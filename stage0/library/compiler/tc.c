#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 183 "./cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc_Core_DynamicRegion;struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 173
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 314
extern _Bool Cyc_List_memq(struct Cyc_List_List*,void*);
# 317
extern _Bool Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 389
extern struct Cyc_List_List*Cyc_List_filter_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;struct Cyc_Absyn_ArrayInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_PtrLoc;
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct{int tag;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;_Bool f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;_Bool f3;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple0*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct _tuple10{unsigned f0;struct Cyc_List_List*f1;};struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct _tuple10*f4;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1066
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1077
union Cyc_Absyn_Nmspace Cyc_Absyn_Abs_n(struct Cyc_List_List*,_Bool);
# 1080
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(unsigned);
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1087
void*Cyc_Absyn_compress(void*);
# 1100
void*Cyc_Absyn_new_evar(struct Cyc_Session_Session*,struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1118
extern void*Cyc_Absyn_al_qual_type;
# 1122
extern void*Cyc_Absyn_false_type;
# 1145
void*Cyc_Absyn_string_type(void*,void*);
void*Cyc_Absyn_const_string_type(void*,void*);
# 1171
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1179
void*Cyc_Absyn_array_type(void*,struct Cyc_Absyn_Tqual,struct Cyc_Absyn_Exp*,void*,unsigned);
# 1211
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1274
struct _tuple0*Cyc_Absyn_uniqueaqual_qvar (void);
# 85 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 94
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple0*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];struct Cyc_Dict_Absent_exn_struct{char*tag;};
# 87 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 108
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);
# 120
extern void**Cyc_Dict_lookup_opt(struct Cyc_Dict_Dict,void*);
# 257
extern struct Cyc_Dict_Dict Cyc_Dict_delete(struct Cyc_Dict_Dict,void*);struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_AssnDef_False_AssnDef_Assn_struct{int tag;};
# 254 "cyclone/library/compiler/assndef.h"
extern struct _fat_ptr Cyc_AssnDef_assn2string(struct Cyc_Session_Session*,void*);
# 256
extern struct Cyc_AssnDef_False_AssnDef_Assn_struct Cyc_AssnDef_false_assn;
# 260
extern void*Cyc_AssnDef_not(struct Cyc_Session_Session*,void*);struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_AssnMap{void*assn;struct Cyc_Dict_Dict map;};struct Cyc_AssnDef_Tables;struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 20 "cyclone/library/compiler/bounds.h"
void*Cyc_Bounds_many_constraint(void*);
# 24
_Bool Cyc_Bounds_add_constraint(struct Cyc_Session_Session*,unsigned,void*);
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};
# 85
_Bool Cyc_Warn_enabled(enum Cyc_Warn_WarningName);struct Cyc_Warn_Context;
# 151
void Cyc_Warn_error(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple0*f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Aggrdecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Warn_Tvar_Warn_Warg_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Warn_Kind_Warn_Warg_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Warn_Vardecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};
# 194
void Cyc_Warn_error2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);
void Cyc_Warn_warning2(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 46 "cyclone/library/compiler/attributes.h"
extern struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct Cyc_Atts_No_throw_att_val;
# 80
struct Cyc_List_List*Cyc_Atts_transfer_fn_type_atts(void*,struct Cyc_List_List*);
# 88
void Cyc_Atts_check_fndecl_atts(struct Cyc_Session_Session*,unsigned,struct Cyc_List_List*,_Bool);
void Cyc_Atts_check_variable_atts(struct Cyc_Session_Session*,unsigned,struct Cyc_Absyn_Vardecl*,struct Cyc_List_List*);
void Cyc_Atts_check_field_atts(struct Cyc_Session_Session*,unsigned,struct _fat_ptr*,struct Cyc_List_List*);
# 92
void Cyc_Atts_fnTypeAttsOK(struct Cyc_Session_Session*,unsigned,void*);
# 97
int Cyc_Atts_attribute_cmp(void*,void*);extern char Cyc_Tcenv_Env_error[10U];struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;struct Cyc_List_List*sized_uses;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_Session_Session*sess;struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;_Bool allow_valueof: 1;_Bool in_extern_c_include: 1;_Bool in_tempest: 1;_Bool tempest_generalize: 1;_Bool in_extern_c_inc_repeat: 1;};
# 74 "cyclone/library/compiler/tcenv.h"
struct Cyc_Tcenv_Fenv*Cyc_Tcenv_new_fenv(struct Cyc_Session_Session*,unsigned,struct Cyc_Absyn_Fndecl*);
# 84
struct Cyc_Absyn_Datatypedecl***Cyc_Tcenv_lookup_xdatatypedecl(struct _RegionHandle*,struct Cyc_Tcenv_Tenv*,unsigned,struct _tuple0*);
# 88
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_allow_valueof(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_extern_c_include(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_tempest(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_tempest(struct Cyc_Tcenv_Tenv*);
# 147
struct Cyc_List_List*Cyc_Tcenv_curr_aquals_bounds(struct Cyc_Tcenv_Tenv*);
# 158
void Cyc_Tcenv_check_delayed_effects(struct Cyc_Tcenv_Tenv*);
void Cyc_Tcenv_check_delayed_constraints(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_copy_tenv_dicts(struct Cyc_Tcenv_Tenv*);struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;size_t num_elmts;};struct Cyc_Toc_TocState{struct Cyc_List_List**tuple_types;struct Cyc_List_List**anon_aggr_types;struct Cyc_Dict_Dict*aggrs_so_far;struct Cyc_List_List**abs_struct_types;struct Cyc_Set_Set**datatypes_so_far;struct Cyc_Dict_Dict*xdatatypes_so_far;struct Cyc_Dict_Dict*qvar_tags;struct Cyc_Xarray_Xarray*temp_labels;};struct Cyc_Toc_TocStateWrap{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Toc_TocState*state;};struct Cyc_Toc_TocContext{struct Cyc_Session_Session*sess;struct Cyc_List_List*result_decls;struct Cyc_Hashtable_Table**pop_tables;struct Cyc_Hashtable_Table**fn_pop_table;int tuple_type_counter;int temp_var_counter;int fresh_label_counter;unsigned lower_labels;struct Cyc_Toc_TocStateWrap*toc_state;struct Cyc_List_List*tagged_union_cache;void*void_star_type_cache;void*fat_ptr_type_cache;void*rgn_type_cache;void*aqualt_type_cache;struct Cyc_Absyn_Exp*aliasable_qual_exp_cache;struct Cyc_Absyn_Exp*get_exn_thrown_exp_cache;struct _fat_ptr globals;struct Cyc_List_List*fn_values;_Bool c_fn_ptrs;void*fn_value_type_cache;};
# 143 "cyclone/library/compiler/toc.h"
struct Cyc_Toc_TocContext*Cyc_Toc_Toc_Ctx_create(struct Cyc_Session_Session*);
void Cyc_Toc_Toc_Ctx_destroy(struct Cyc_Toc_TocContext*);struct Cyc_Tc_TcContext{struct Cyc_Session_Session*sess;_Bool debug;struct _fat_ptr tc_msg;int stmt_temps;int override_tvars;};
# 36 "cyclone/library/compiler/cifc.h"
void Cyc_Cifc_user_overrides(struct Cyc_Tc_TcContext*,struct Cyc_Toc_TocContext*,unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List**,struct Cyc_List_List*);struct _tuple14{unsigned f0;_Bool f1;};
# 31 "cyclone/library/compiler/evexp.h"
extern struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 40 "cyclone/library/compiler/flags.h"
extern _Bool Cyc_Flags_interproc;
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
# 34
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ik;
# 87 "cyclone/library/compiler/kinds.h"
void*Cyc_Kinds_kind_to_bound(struct Cyc_Absyn_Kind*);
# 99
void*Cyc_Kinds_compress_kb(void*);
# 103
_Bool Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 7 "cyclone/library/compiler/pratt_prover.h"
_Bool Cyc_PrattProver_constraint_prove(struct Cyc_Session_Session*,void*,void*);
# 54 "cyclone/library/compiler/tcdecl.h"
struct Cyc_Absyn_Aggrdecl*Cyc_Tcdecl_merge_aggrdecl(struct Cyc_Session_Session*,struct Cyc_Absyn_Aggrdecl*,struct Cyc_Absyn_Aggrdecl*,unsigned,struct _fat_ptr*);
# 57
struct Cyc_Absyn_Datatypedecl*Cyc_Tcdecl_merge_datatypedecl(struct Cyc_Session_Session*,struct Cyc_Absyn_Datatypedecl*,struct Cyc_Absyn_Datatypedecl*,unsigned,struct _fat_ptr*);
# 59
struct Cyc_Absyn_Enumdecl*Cyc_Tcdecl_merge_enumdecl(struct Cyc_Session_Session*,struct Cyc_Absyn_Enumdecl*,struct Cyc_Absyn_Enumdecl*,unsigned,struct _fat_ptr*);
# 63
struct Cyc_Absyn_Typedefdecl*Cyc_Tcdecl_merge_typedefdecl(struct Cyc_Session_Session*,struct Cyc_Absyn_Typedefdecl*,struct Cyc_Absyn_Typedefdecl*,unsigned,struct _fat_ptr*);
# 66
void*Cyc_Tcdecl_merge_binding(struct Cyc_Session_Session*,void*,void*,unsigned,struct _fat_ptr*);
# 74
struct Cyc_List_List*Cyc_Tcdecl_sort_xdatatype_fields(struct Cyc_Session_Session*,struct Cyc_List_List*,_Bool*,struct _fat_ptr*,unsigned,struct _fat_ptr*);
# 27 "cyclone/library/compiler/tcexp.h"
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
void*Cyc_Tcexp_tcExpInitializer(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
# 30 "cyclone/library/compiler/tcstmt.h"
void Cyc_Tcstmt_tcStmt(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Stmt*,_Bool);
# 32
_Bool Cyc_Tcstmt_ensure_no_throw_stmt(struct Cyc_Absyn_Stmt*);
# 35 "cyclone/library/compiler/tctyp.h"
void Cyc_Tctyp_check_valid_toplevel_type(struct Cyc_Tc_TcContext*,unsigned,struct Cyc_Tcenv_Tenv*,void*);
# 39
void Cyc_Tctyp_settle_by_reference(struct Cyc_Session_Session*,unsigned,struct Cyc_List_List*);
void Cyc_Tctyp_clear_by_reference(struct Cyc_Session_Session*);
void Cyc_Tctyp_check_fndecl_valid_type(struct Cyc_Tc_TcContext*,unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Fndecl*);
# 44
void Cyc_Tctyp_check_aligned_atts(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*);
# 56
void Cyc_Tctyp_check_type(struct Cyc_Tc_TcContext*,unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,struct Cyc_Absyn_Kind*,_Bool,_Bool,void*);
# 59
void Cyc_Tctyp_check_type_with_bounds(struct Cyc_Tc_TcContext*,unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,struct Cyc_List_List**,struct Cyc_Absyn_Kind*,_Bool,_Bool,void*);
# 39 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_function_type(void*);
# 42
_Bool Cyc_Tcutil_is_array_type(void*);
# 57
_Bool Cyc_Tcutil_is_bits_only_type(struct Cyc_Session_Session*,void*);
# 88
_Bool Cyc_Tcutil_is_integral(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 102
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(struct Cyc_Session_Session*,void*);
# 109
_Bool Cyc_Tcutil_coerce_assign(struct Cyc_Session_Session*,struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*);
# 161
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*);
# 171
void Cyc_Tcutil_check_bitfield(struct Cyc_Session_Session*,unsigned,void*,struct Cyc_Absyn_Exp*,struct _fat_ptr*);
# 175
void Cyc_Tcutil_check_unique_tvars(struct Cyc_Session_Session*,unsigned,struct Cyc_List_List*);
# 206
_Bool Cyc_Tcutil_is_noalias_pointer_or_aggr(struct Cyc_Session_Session*,struct Cyc_List_List*,void*);
# 221
void Cyc_Tcutil_add_tvar_identities(struct Cyc_Session_Session*,struct Cyc_List_List*);
# 227
_Bool Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 233
_Bool Cyc_Tcutil_extract_const_from_typedef(struct Cyc_Session_Session*,unsigned,_Bool,void*);
# 250
_Bool Cyc_Tcutil_zeroable_type(struct Cyc_Session_Session*,void*);
# 257
void*Cyc_Tcutil_any_bool(struct Cyc_Session_Session*,struct Cyc_List_List*);struct _tuple15{struct Cyc_Absyn_Tvar*f0;_Bool f1;};
# 274
struct _tuple15*Cyc_Tcutil_tvar_bool_pair(_Bool,struct Cyc_Absyn_Tvar*);
# 276
struct Cyc_Absyn_Tvar*Cyc_Tcutil_pair_tvar(struct _tuple15*);
# 282
_Bool Cyc_Tcutil_is_cvar_type(void*);
# 285
_Bool Cyc_Tcutil_is_main(struct _tuple0*);
# 27 "cyclone/library/compiler/unify.h"
void Cyc_Unify_explain_failure(struct Cyc_Session_Session*);
# 29
_Bool Cyc_Unify_unify(struct Cyc_Session_Session*,void*,void*);
# 40 "cyclone/library/compiler/vcgen.h"
extern struct Cyc_AssnDef_AssnMap Cyc_Vcgen_clause2assn(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 49 "cyclone/library/compiler/tc.cyc"
struct Cyc_Tc_TcContext*Cyc_Tc_tc_init(struct Cyc_Session_Session*sess){void*_T0;struct Cyc_Tc_TcContext*_T1;struct Cyc_Tc_TcContext*_T2;struct Cyc_Tc_TcContext*_T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tc_TcContext*_T5;struct Cyc_Tc_TcContext*_T6;_T0= _cycalloc(sizeof(struct Cyc_Tc_TcContext));{
struct Cyc_Tc_TcContext*ctx=(struct Cyc_Tc_TcContext*)_T0;_T1= ctx;
_T1->sess= sess;_T2= ctx;
_T2->debug= (_Bool)0;_T3= ctx;
({__typeof__(_tag_fat("",sizeof(char),1U))_T7=_tag_fat("",sizeof(char),1U);_T3->tc_msg= _T7;});_T4= ctx;
_T4->stmt_temps= 0;_T5= ctx;
_T5->override_tvars= 0;_T6= ctx;
return _T6;}}struct _tuple16{unsigned f0;struct _tuple0*f1;_Bool f2;};
# 59
static _Bool Cyc_Tc_export_member(struct _tuple0*x,struct Cyc_List_List*exports){struct Cyc_List_List*_T0;void*_T1;struct _tuple0*_T2;struct _tuple16*_T3;struct _tuple16 _T4;struct _tuple0*_T5;int _T6;struct _tuple16*_T7;_Bool _T8;struct Cyc_List_List*_T9;_Bool _TA;
_TL3: if(exports!=0)goto _TL1;else{goto _TL2;}
_TL1: _T0= exports;_T1= _T0->hd;{struct _tuple16*p=(struct _tuple16*)_T1;_T2= x;_T3= p;_T4= *_T3;_T5= _T4.f1;_T6= 
Cyc_Absyn_qvar_cmp(_T2,_T5);if(_T6==0)goto _TL4;goto _TL0;_TL4: _T7= p;
# 66
(*_T7).f2= (_Bool)1;_T8= (_Bool)1;
return _T8;}_TL0: _T9= exports;
# 60
exports= _T9->tl;goto _TL3;_TL2: _TA= (_Bool)0;
# 69
return _TA;}struct _try_env40{int exit;void**v0;struct Cyc_Tc_TcContext**v1;struct Cyc_Tcenv_Tenv**v2;struct Cyc_Absyn_Exp**v3;struct Cyc_Absyn_Vardecl**v4;unsigned*v5;};static void _try_body40(void*env_void){void*_T0;struct _try_env40*_T1;void**_T2;struct _try_env40*_T3;struct Cyc_Tc_TcContext**_T4;struct Cyc_Tc_TcContext*_T5;struct _try_env40*_T6;struct Cyc_Tcenv_Tenv**_T7;struct Cyc_Tcenv_Tenv*_T8;void**_T9;struct _try_env40*_TA;struct Cyc_Absyn_Exp**_TB;struct Cyc_Absyn_Exp*_TC;struct _try_env40*_TD;struct Cyc_Tc_TcContext**_TE;struct Cyc_Tc_TcContext*_TF;struct Cyc_Session_Session*_T10;struct _try_env40*_T11;struct Cyc_Tcenv_Tenv**_T12;struct Cyc_Tcenv_Tenv*_T13;struct Cyc_List_List*_T14;struct _try_env40*_T15;struct Cyc_Absyn_Exp**_T16;struct Cyc_Absyn_Exp*_T17;void*_T18;_Bool _T19;struct _try_env40*_T1A;struct Cyc_Absyn_Vardecl**_T1B;struct Cyc_Absyn_Vardecl*_T1C;struct _tuple0*_T1D;size_t _T1E;const char*_T1F;struct _fat_ptr _T20;size_t _T21;size_t _T22;size_t _T23;size_t _T24;const char*_T25;struct _fat_ptr _T26;size_t _T27;size_t _T28;size_t _T29;size_t _T2A;size_t _T2B;struct Cyc_String_pa_PrintArg_struct _T2C;struct Cyc_String_pa_PrintArg_struct _T2D;const char*_T2E;struct Cyc_String_pa_PrintArg_struct _T2F;struct Cyc_String_pa_PrintArg_struct _T30;const char*_T31;struct Cyc_String_pa_PrintArg_struct _T32;struct _try_env40*_T33;struct Cyc_Tc_TcContext**_T34;struct Cyc_Tc_TcContext*_T35;struct Cyc_Session_Session*_T36;struct Cyc_Warn_Context*_T37;struct _try_env40*_T38;unsigned*_T39;unsigned _T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;struct Cyc_String_pa_PrintArg_struct _T3D;struct Cyc_String_pa_PrintArg_struct _T3E;const char*_T3F;struct Cyc_String_pa_PrintArg_struct _T40;struct Cyc_String_pa_PrintArg_struct _T41;const char*_T42;struct Cyc_String_pa_PrintArg_struct _T43;struct _try_env40*_T44;struct Cyc_Tc_TcContext**_T45;struct Cyc_Tc_TcContext*_T46;struct Cyc_Session_Session*_T47;struct Cyc_Warn_Context*_T48;struct _try_env40*_T49;unsigned*_T4A;unsigned _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct _try_env40*_T4E;struct Cyc_Tc_TcContext**_T4F;struct Cyc_Tc_TcContext*_T50;struct Cyc_Session_Session*_T51;struct _try_env40*_T52;struct Cyc_Absyn_Exp**_T53;struct Cyc_Absyn_Exp*_T54;_Bool _T55;struct Cyc_Warn_String_Warn_Warg_struct _T56;struct _try_env40*_T57;struct Cyc_Tc_TcContext**_T58;struct Cyc_Tc_TcContext*_T59;struct Cyc_Session_Session*_T5A;struct Cyc_Warn_Context*_T5B;struct _try_env40*_T5C;unsigned*_T5D;unsigned _T5E;struct _fat_ptr _T5F;_T0= env_void;{struct _try_env40*env=(struct _try_env40*)_T0;_T1= env;_T2= _T1->v0;{
# 140
void*t1=*_T2;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;_T9= & t1;_TA= env;_TB= _TA->v3;_TC= *_TB;{
void*t2=Cyc_Tcexp_tcExpInitializer(_T5,_T8,_T9,_TC);_TD= env;_TE= _TD->v1;_TF= *_TE;_T10= _TF->sess;_T11= env;_T12= _T11->v2;_T13= *_T12;_T14= 
Cyc_Tcenv_curr_aquals_bounds(_T13);_T15= env;_T16= _T15->v3;_T17= *_T16;_T18= t1;_T19= Cyc_Tcutil_coerce_assign(_T10,_T14,_T17,_T18);if(_T19)goto _TL6;else{goto _TL8;}
_TL8: _T1A= env;_T1B= _T1A->v4;_T1C= *_T1B;_T1D= _T1C->name;{struct _fat_ptr s0=Cyc_Absynpp_qvar2string(_T1D);
const char*s1=" declared with type ";
struct _fat_ptr s2=Cyc_Absynpp_typ2string(t1);
const char*s3=" but initialized with type ";
struct _fat_ptr s4=Cyc_Absynpp_typ2string(t2);_T1E= 
Cyc_strlen(s0);_T1F= s1;_T20= _tag_fat(_T1F,sizeof(char),21U);_T21= Cyc_strlen(_T20);_T22= _T1E + _T21;_T23= Cyc_strlen(s2);_T24= _T22 + _T23;_T25= s3;_T26= _tag_fat(_T25,sizeof(char),28U);_T27= Cyc_strlen(_T26);_T28= _T24 + _T27;_T29= Cyc_strlen(s4);_T2A= _T28 + _T29;_T2B= (size_t)70;if(_T2A <= _T2B)goto _TL9;{struct Cyc_String_pa_PrintArg_struct _T60;_T60.tag= 0;
_T60.f1= s0;_T2C= _T60;}{struct Cyc_String_pa_PrintArg_struct _T60=_T2C;{struct Cyc_String_pa_PrintArg_struct _T61;_T61.tag= 0;_T2E= s1;({__typeof__(_tag_fat(_T2E,sizeof(char),21U))_T62=_tag_fat(_T2E,sizeof(char),21U);_T61.f1= _T62;});_T2D= _T61;}{struct Cyc_String_pa_PrintArg_struct _T61=_T2D;{struct Cyc_String_pa_PrintArg_struct _T62;_T62.tag= 0;_T62.f1= s2;_T2F= _T62;}{struct Cyc_String_pa_PrintArg_struct _T62=_T2F;{struct Cyc_String_pa_PrintArg_struct _T63;_T63.tag= 0;_T31= s3;({__typeof__(_tag_fat(_T31,sizeof(char),28U))_T64=_tag_fat(_T31,sizeof(char),28U);_T63.f1= _T64;});_T30= _T63;}{struct Cyc_String_pa_PrintArg_struct _T63=_T30;{struct Cyc_String_pa_PrintArg_struct _T64;_T64.tag= 0;_T64.f1= s4;_T32= _T64;}{struct Cyc_String_pa_PrintArg_struct _T64=_T32;void*_T65[5];_T65[0]= & _T60;_T65[1]= & _T61;_T65[2]= & _T62;_T65[3]= & _T63;_T65[4]= & _T64;_T33= env;_T34= _T33->v1;_T35= *_T34;_T36= _T35->sess;_T37= _T36->diag;_T38= env;_T39= _T38->v5;_T3A= *_T39;_T3B= _tag_fat("%s%s\n\t%s\n%s\n\t%s",sizeof(char),16U);_T3C= _tag_fat(_T65,sizeof(void*),5);Cyc_Warn_error(_T37,_T3A,_T3B,_T3C);}}}}}goto _TLA;
# 151
_TL9:{struct Cyc_String_pa_PrintArg_struct _T60;_T60.tag= 0;_T60.f1= s0;_T3D= _T60;}{struct Cyc_String_pa_PrintArg_struct _T60=_T3D;{struct Cyc_String_pa_PrintArg_struct _T61;_T61.tag= 0;_T3F= s1;({__typeof__(_tag_fat(_T3F,sizeof(char),21U))_T62=_tag_fat(_T3F,sizeof(char),21U);_T61.f1= _T62;});_T3E= _T61;}{struct Cyc_String_pa_PrintArg_struct _T61=_T3E;{struct Cyc_String_pa_PrintArg_struct _T62;_T62.tag= 0;_T62.f1= s2;_T40= _T62;}{struct Cyc_String_pa_PrintArg_struct _T62=_T40;{struct Cyc_String_pa_PrintArg_struct _T63;_T63.tag= 0;_T42= s3;({__typeof__(_tag_fat(_T42,sizeof(char),28U))_T64=_tag_fat(_T42,sizeof(char),28U);_T63.f1= _T64;});_T41= _T63;}{struct Cyc_String_pa_PrintArg_struct _T63=_T41;{struct Cyc_String_pa_PrintArg_struct _T64;_T64.tag= 0;_T64.f1= s4;_T43= _T64;}{struct Cyc_String_pa_PrintArg_struct _T64=_T43;void*_T65[5];_T65[0]= & _T60;_T65[1]= & _T61;_T65[2]= & _T62;_T65[3]= & _T63;_T65[4]= & _T64;_T44= env;_T45= _T44->v1;_T46= *_T45;_T47= _T46->sess;_T48= _T47->diag;_T49= env;_T4A= _T49->v5;_T4B= *_T4A;_T4C= _tag_fat("%s%s%s%s%s",sizeof(char),11U);_T4D= _tag_fat(_T65,sizeof(void*),5);Cyc_Warn_error(_T48,_T4B,_T4C,_T4D);}}}}}_TLA: _T4E= env;_T4F= _T4E->v1;_T50= *_T4F;_T51= _T50->sess;
Cyc_Unify_explain_failure(_T51);}goto _TL7;_TL6: _TL7: _T52= env;_T53= _T52->v3;_T54= *_T53;_T55= 
# 155
Cyc_Tcutil_is_const_exp(_T54);if(_T55)goto _TLB;else{goto _TLD;}
_TLD:{struct Cyc_Warn_String_Warn_Warg_struct _T60;_T60.tag= 0;({__typeof__(_tag_fat("initializer is not a constant expression",sizeof(char),41U))_T61=_tag_fat("initializer is not a constant expression",sizeof(char),41U);_T60.f1= _T61;});_T56= _T60;}{struct Cyc_Warn_String_Warn_Warg_struct _T60=_T56;void*_T61[1];_T61[0]= & _T60;_T57= env;_T58= _T57->v1;_T59= *_T58;_T5A= _T59->sess;_T5B= _T5A->diag;_T5C= env;_T5D= _T5C->v5;_T5E= *_T5D;_T5F= _tag_fat(_T61,sizeof(void*),1);Cyc_Warn_error2(_T5B,_T5E,_T5F);}goto _TLC;_TLB: _TLC:;}}_pop_handler();}}struct _tuple17{void*f0;_Bool f1;};struct _tuple0;struct _tuple17;struct _try_env44{int exit;struct Cyc_Tcenv_Tenv**v0;struct _tuple0**v1;struct Cyc_Absyn_Vardecl**v2;struct Cyc_Tc_TcContext**v3;unsigned*v4;struct Cyc_List_List***v5;};static void _try_body44(void*env_void){void*_T0;struct _try_env44*_T1;struct Cyc_Tcenv_Tenv**_T2;struct Cyc_Tcenv_Tenv*_T3;struct Cyc_Tcenv_Genv*_T4;struct Cyc_Dict_Dict _T5;struct _try_env44*_T6;struct _tuple0**_T7;struct _tuple0*_T8;void*_T9;void*_TA;struct _tuple17*_TB;struct _tuple17 _TC;struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TD;struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TE;struct _try_env44*_TF;struct Cyc_Absyn_Vardecl**_T10;struct _try_env44*_T11;struct Cyc_Tc_TcContext**_T12;struct Cyc_Tc_TcContext*_T13;struct Cyc_Session_Session*_T14;void*_T15;struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T16;void*_T17;struct _try_env44*_T18;unsigned*_T19;unsigned _T1A;struct _try_env44*_T1B;struct Cyc_Tc_TcContext**_T1C;struct Cyc_Tc_TcContext*_T1D;struct _fat_ptr*_T1E;struct _fat_ptr*_T1F;struct _try_env44*_T20;struct _try_env44*_T21;struct Cyc_List_List***_T22;struct Cyc_List_List**_T23;struct _try_env44*_T24;struct Cyc_Absyn_Vardecl**_T25;struct Cyc_Absyn_Vardecl*_T26;struct _tuple0*_T27;struct _try_env44*_T28;struct Cyc_List_List***_T29;struct Cyc_List_List**_T2A;struct Cyc_List_List*_T2B;_Bool _T2C;struct _tuple17*_T2D;struct _tuple17 _T2E;_Bool _T2F;struct _try_env44*_T30;struct Cyc_Tcenv_Tenv**_T31;struct Cyc_Tcenv_Tenv*_T32;struct Cyc_Tcenv_Genv*_T33;struct _try_env44*_T34;struct Cyc_Tcenv_Tenv**_T35;struct Cyc_Tcenv_Tenv*_T36;struct Cyc_Tcenv_Genv*_T37;struct Cyc_Dict_Dict _T38;struct _try_env44*_T39;struct _tuple0**_T3A;struct _tuple0*_T3B;void*_T3C;struct _tuple17*_T3D;struct _tuple17*_T3E;struct _tuple17 _T3F;void*_T40;struct _try_env44*_T41;_T0= env_void;{struct _try_env44*env=(struct _try_env44*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->ae;_T5= _T4->ordinaries;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= (void*)_T8;_TA= Cyc_Dict_lookup(_T5,_T9);{
# 168
struct _tuple17*ans=(struct _tuple17*)_TA;_TB= ans;_TC= *_TB;{
void*b0=_TC.f0;
struct Cyc_Absyn_Global_b_Absyn_Binding_struct*b1;b1= _cycalloc(sizeof(struct Cyc_Absyn_Global_b_Absyn_Binding_struct));_TD= b1;_TD->tag= 1;_TE= b1;_TF= env;_T10= _TF->v2;_TE->f1= *_T10;_T11= env;_T12= _T11->v3;_T13= *_T12;_T14= _T13->sess;_T15= b0;_T16= b1;_T17= (void*)_T16;_T18= env;_T19= _T18->v4;_T1A= *_T19;_T1B= env;_T1C= _T1B->v3;_T1D= *_T1C;_T1E= & _T1D->tc_msg;_T1F= (struct _fat_ptr*)_T1E;{
void*b=Cyc_Tcdecl_merge_binding(_T14,_T15,_T17,_T1A,_T1F);
if(b!=0)goto _TLE;_npop_handler(0);_T20= env;_T20->exit= 1;return;_TLE: _T21= env;_T22= _T21->v5;_T23= *_T22;
# 175
if(_T23==0)goto _TL12;else{goto _TL13;}_TL13: _T24= env;_T25= _T24->v2;_T26= *_T25;_T27= _T26->name;_T28= env;_T29= _T28->v5;_T2A= *_T29;_T2B= *_T2A;_T2C= Cyc_Tc_export_member(_T27,_T2B);if(_T2C)goto _TL12;else{goto _TL10;}
_TL12: if(b!=b0)goto _TL16;else{goto _TL17;}_TL17: _T2D= ans;_T2E= *_T2D;_T2F= _T2E.f1;if(_T2F)goto _TL16;else{goto _TL14;}
# 178
_TL16: _T30= env;_T31= _T30->v0;_T32= *_T31;_T33= _T32->ae;_T34= env;_T35= _T34->v0;_T36= *_T35;_T37= _T36->ae;_T38= _T37->ordinaries;_T39= env;_T3A= _T39->v1;_T3B= *_T3A;_T3C= (void*)_T3B;{struct _tuple17*_T42=_cycalloc(sizeof(struct _tuple17));_T42->f0= b;_T3E= ans;_T3F= *_T3E;_T42->f1= _T3F.f1;_T3D= (struct _tuple17*)_T42;}_T40= (void*)_T3D;({__typeof__(Cyc_Dict_insert(_T38,_T3C,_T40))_T42=Cyc_Dict_insert(_T38,_T3C,_T40);_T33->ordinaries= _T42;});goto _TL15;_TL14: _TL15: goto _TL11;_TL10: _TL11: _npop_handler(0);_T41= env;_T41->exit= 2;return;}}}_pop_handler();}}
# 72
static void Cyc_Tc_tcVardecl(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Vardecl*vd,_Bool check_var_init,_Bool in_cinclude,struct Cyc_List_List**exports){struct Cyc_Absyn_Vardecl*_T0;struct Cyc_Absyn_Vardecl*_T1;_Bool*_T2;struct Cyc_Tc_TcContext*_T3;_Bool _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct _tuple0*_T6;struct _tuple0 _T7;struct _fat_ptr*_T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc_Absyn_Vardecl*_TA;void*_TB;struct Cyc___cycFILE*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;int*_TF;int _T10;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T11;struct Cyc_Absyn_ArrayInfo _T12;struct Cyc_Absyn_Exp*_T13;struct Cyc_Absyn_ArrayInfo _T14;struct Cyc_Absyn_ArrayInfo _T15;struct Cyc_Absyn_ArrayInfo _T16;struct Cyc_Absyn_ArrayInfo _T17;struct Cyc_Absyn_Exp*_T18;int*_T19;unsigned _T1A;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1B;union Cyc_Absyn_Cnst _T1C;struct _union_Cnst_Wstring_c _T1D;unsigned _T1E;union Cyc_Absyn_Cnst _T1F;struct _union_Cnst_String_c _T20;struct Cyc_Absyn_Vardecl*_T21;void*_T22;struct Cyc_Absyn_Tqual _T23;struct _fat_ptr _T24;size_t _T25;unsigned _T26;struct Cyc_Absyn_Exp*_T27;void*_T28;unsigned _T29;union Cyc_Absyn_Cnst _T2A;struct _union_Cnst_Wstring_c _T2B;struct Cyc_Absyn_Vardecl*_T2C;void*_T2D;struct Cyc_Absyn_Tqual _T2E;struct Cyc_Absyn_Exp*_T2F;void*_T30;unsigned _T31;struct Cyc_Absyn_Vardecl*_T32;struct Cyc_Absyn_Vardecl*_T33;void*_T34;struct Cyc_Absyn_Tqual _T35;int _T36;unsigned _T37;struct Cyc_Absyn_Exp*_T38;void*_T39;unsigned _T3A;struct Cyc_Absyn_Vardecl*_T3B;struct Cyc_Tc_TcContext*_T3C;struct Cyc_Session_Session*_T3D;unsigned _T3E;struct Cyc_Absyn_Vardecl*_T3F;struct Cyc_Absyn_Tqual _T40;_Bool _T41;void*_T42;struct Cyc_Absyn_Vardecl*_T43;_Bool _T44;int _T45;_Bool _T46;_Bool*_T47;struct Cyc_Tc_TcContext*_T48;struct Cyc_Session_Session*_T49;unsigned _T4A;void*_T4B;enum Cyc_Absyn_Scope _T4C;int _T4D;enum Cyc_Absyn_Scope _T4E;int _T4F;_Bool _T50;struct Cyc_Warn_String_Warn_Warg_struct _T51;struct Cyc_Tc_TcContext*_T52;struct Cyc_Session_Session*_T53;struct Cyc_Warn_Context*_T54;unsigned _T55;struct _fat_ptr _T56;_Bool _T57;struct Cyc_Tc_TcContext*_T58;struct Cyc_Session_Session*_T59;unsigned _T5A;struct Cyc_Absyn_Vardecl*_T5B;struct Cyc_List_List*_T5C;_Bool _T5D;_Bool _T5E;_Bool _T5F;struct Cyc_Tc_TcContext*_T60;struct Cyc_Session_Session*_T61;void*_T62;_Bool _T63;struct Cyc_Warn_String_Warn_Warg_struct _T64;struct Cyc_Warn_Vardecl_Warn_Warg_struct _T65;struct Cyc_Warn_String_Warn_Warg_struct _T66;struct Cyc_Warn_Typ_Warn_Warg_struct _T67;struct Cyc_Tc_TcContext*_T68;struct Cyc_Session_Session*_T69;struct Cyc_Warn_Context*_T6A;unsigned _T6B;struct _fat_ptr _T6C;void(*_T6D)(void*env_void);struct _try_env40*_T6E;int _T6F;void*_T70;char**_T71;char*_T72;char*_T73;struct Cyc_Warn_String_Warn_Warg_struct _T74;struct Cyc_Tc_TcContext*_T75;struct Cyc_Session_Session*_T76;struct Cyc_Warn_Context*_T77;unsigned _T78;struct _fat_ptr _T79;struct Cyc_Tc_TcContext*_T7A;struct Cyc_Session_Session*_T7B;unsigned _T7C;struct Cyc_List_List*_T7D;_Bool _T7E;void(*_T7F)(void*env_void);struct _try_env44*_T80;int _T81;void*_T82;char**_T83;char*_T84;char*_T85;int _T86;int _T87;struct Cyc_Absyn_Vardecl*_T88;struct _tuple0*_T89;struct Cyc_List_List**_T8A;struct Cyc_List_List*_T8B;_Bool _T8C;struct Cyc_Tcenv_Tenv*_T8D;struct Cyc_Tcenv_Genv*_T8E;struct Cyc_Tcenv_Tenv*_T8F;struct Cyc_Tcenv_Genv*_T90;struct Cyc_Dict_Dict _T91;struct _tuple0*_T92;void*_T93;struct _tuple17*_T94;struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T95;void*_T96;void*_T97;struct Cyc_List_List*_T98;struct Cyc_Absyn_Exp*_T99;void*_T9A;struct _tuple0*_T9B;enum Cyc_Absyn_Scope _T9C;_T0= vd;{struct Cyc_Absyn_Vardecl _T9D=*_T0;_T9C= _T9D.sc;_T9B= _T9D.name;_T9A= _T9D.type;_T99= _T9D.initializer;_T98= _T9D.attributes;_T1= vd;_T2= & _T1->is_proto;_T97= (_Bool*)_T2;}{enum Cyc_Absyn_Scope sc=_T9C;struct _tuple0*q=_T9B;void*t=_T9A;struct Cyc_Absyn_Exp*initializer=_T99;struct Cyc_List_List*atts=_T98;_Bool*is_proto=(_Bool*)_T97;_T3= 
# 75
_check_null(ctx);_T4= _T3->debug;if(!_T4)goto _TL18;{struct Cyc_String_pa_PrintArg_struct _T9D;_T9D.tag= 0;_T6= q;_T7= *_T6;_T8= _T7.f1;
_T9D.f1= *_T8;_T5= _T9D;}{struct Cyc_String_pa_PrintArg_struct _T9D=_T5;{struct Cyc_String_pa_PrintArg_struct _T9E;_T9E.tag= 0;_TA= vd;_TB= _TA->type;
({__typeof__(Cyc_Absynpp_typ2string(_TB))_T9F=Cyc_Absynpp_typ2string(_TB);_T9E.f1= _T9F;});_T9= _T9E;}{struct Cyc_String_pa_PrintArg_struct _T9E=_T9;void*_T9F[2];_T9F[0]= & _T9D;_T9F[1]= & _T9E;_TC= Cyc_stderr;_TD= 
# 76
_tag_fat("type-checking vardecl_t %s, type %s\n",sizeof(char),37U);_TE= _tag_fat(_T9F,sizeof(void*),2);Cyc_fprintf(_TC,_TD,_TE);}}goto _TL19;_TL18: _TL19:{
# 81
void*_T9D=Cyc_Absyn_compress(t);unsigned _T9E;void*_T9F;struct Cyc_Absyn_Tqual _TA0;void*_TA1;_TF= (int*)_T9D;_T10= *_TF;if(_T10!=5)goto _TL1A;_T11= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T9D;_T12= _T11->f1;_T13= _T12.num_elts;if(_T13!=0)goto _TL1C;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TA2=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T9D;_T14= _TA2->f1;_TA1= _T14.elt_type;_T15= _TA2->f1;_TA0= _T15.tq;_T16= _TA2->f1;_T9F= _T16.zero_term;_T17= _TA2->f1;_T9E= _T17.zt_loc;}if(initializer==0)goto _TL1E;{void*telt=_TA1;struct Cyc_Absyn_Tqual tq=_TA0;void*zt=_T9F;unsigned ztl=_T9E;_T18= initializer;{
# 83
void*_TA2=_T18->r;struct Cyc_List_List*_TA3;struct Cyc_Absyn_Exp*_TA4;struct _fat_ptr _TA5;_T19= (int*)_TA2;_T1A= *_T19;switch(_T1A){case 0: _T1B= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TA2;_T1C= _T1B->f1;_T1D= _T1C.Wstring_c;_T1E= _T1D.tag;switch(_T1E){case 10:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TA6=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TA2;_T1F= _TA6->f1;_T20= _T1F.String_c;_TA5= _T20.val;}{struct _fat_ptr s=_TA5;_T21= vd;_T22= telt;_T23= tq;_T24= s;_T25= 
# 85
_get_fat_size(_T24,sizeof(char));_T26= (unsigned)_T25;_T27= Cyc_Absyn_uint_exp(_T26,0U);_T28= zt;_T29= ztl;({__typeof__(Cyc_Absyn_array_type(_T22,_T23,_T27,_T28,_T29))_TA6=Cyc_Absyn_array_type(_T22,_T23,_T27,_T28,_T29);_T21->type= _TA6;});t= _T21->type;goto _LL8;}case 11:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TA6=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TA2;_T2A= _TA6->f1;_T2B= _T2A.Wstring_c;_TA5= _T2B.val;}{struct _fat_ptr s=_TA5;_T2C= vd;_T2D= telt;_T2E= tq;_T2F= 
# 88
Cyc_Absyn_uint_exp(1U,0U);_T30= zt;_T31= ztl;({__typeof__(Cyc_Absyn_array_type(_T2D,_T2E,_T2F,_T30,_T31))_TA6=Cyc_Absyn_array_type(_T2D,_T2E,_T2F,_T30,_T31);_T2C->type= _TA6;});t= _T2C->type;goto _LL8;}default: goto _LL15;};case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_TA6=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_TA2;_TA4= _TA6->f2;}{struct Cyc_Absyn_Exp*e=_TA4;_TA4= e;goto _LL10;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_TA6=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_TA2;_TA4= _TA6->f1;}_LL10: {struct Cyc_Absyn_Exp*e=_TA4;_T32= vd;
# 93
({__typeof__(Cyc_Absyn_array_type(telt,tq,e,zt,ztl))_TA6=Cyc_Absyn_array_type(telt,tq,e,zt,ztl);_T32->type= _TA6;});t= _T32->type;goto _LL8;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_TA6=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_TA2;_TA3= _TA6->f2;}{struct Cyc_List_List*es=_TA3;_TA3= es;goto _LL14;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_TA6=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TA2;_TA3= _TA6->f1;}_LL14: {struct Cyc_List_List*es=_TA3;_T33= vd;_T34= telt;_T35= tq;_T36= 
# 98
Cyc_List_length(es);_T37= (unsigned)_T36;_T38= Cyc_Absyn_uint_exp(_T37,0U);_T39= zt;_T3A= ztl;({__typeof__(Cyc_Absyn_array_type(_T34,_T35,_T38,_T39,_T3A))_TA6=Cyc_Absyn_array_type(_T34,_T35,_T38,_T39,_T3A);_T33->type= _TA6;});t= _T33->type;goto _LL8;}default: _LL15: goto _LL8;}_LL8:;}goto _LL3;}_TL1E: goto _LL6;_TL1C: goto _LL6;_TL1A: _LL6: goto _LL3;_LL3:;}
# 108
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,t);_T3B= vd;_T3C= ctx;_T3D= _T3C->sess;_T3E= loc;_T3F= vd;_T40= _T3F->tq;_T41= _T40.print_const;_T42= t;
# 110
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T3D,_T3E,_T41,_T42))_T9D=Cyc_Tcutil_extract_const_from_typedef(_T3D,_T3E,_T41,_T42);_T3B->tq.real_const= _T9D;});_T43= vd;_T44= 
# 113
Cyc_Tcutil_is_array_type(t);_T45= !_T44;_T43->escapes= (_Bool)_T45;_T46= 
# 115
Cyc_Tcutil_is_function_type(t);if(!_T46)goto _TL22;_T47= is_proto;
*_T47= (_Bool)0;
# 118
atts= Cyc_Atts_transfer_fn_type_atts(t,atts);_T48= ctx;_T49= _T48->sess;_T4A= loc;_T4B= t;
Cyc_Atts_fnTypeAttsOK(_T49,_T4A,_T4B);goto _TL23;_TL22: _TL23:
# 121
 Cyc_Tctyp_check_aligned_atts(ctx,te,atts);_T4C= sc;_T4D= (int)_T4C;
# 123
if(_T4D==3)goto _TL26;else{goto _TL27;}_TL27: _T4E= sc;_T4F= (int)_T4E;if(_T4F==4)goto _TL26;else{goto _TL24;}
_TL26: if(initializer==0)goto _TL28;_T50= in_cinclude;if(_T50)goto _TL28;else{goto _TL2A;}
_TL2A:{struct Cyc_Warn_String_Warn_Warg_struct _T9D;_T9D.tag= 0;({__typeof__(_tag_fat("extern declaration should not have initializer",sizeof(char),47U))_T9E=_tag_fat("extern declaration should not have initializer",sizeof(char),47U);_T9D.f1= _T9E;});_T51= _T9D;}{struct Cyc_Warn_String_Warn_Warg_struct _T9D=_T51;void*_T9E[1];_T9E[0]= & _T9D;_T52= ctx;_T53= _T52->sess;_T54= _T53->diag;_T55= loc;_T56= _tag_fat(_T9E,sizeof(void*),1);Cyc_Warn_error2(_T54,_T55,_T56);}goto _TL29;_TL28: _TL29: goto _TL25;
_TL24: _T57= Cyc_Tcutil_is_function_type(t);if(_T57)goto _TL2B;else{goto _TL2D;}
# 130
_TL2D: _T58= ctx;_T59= _T58->sess;_T5A= loc;_T5B= vd;_T5C= atts;Cyc_Atts_check_variable_atts(_T59,_T5A,_T5B,_T5C);
if(initializer==0)goto _TL30;else{goto _TL31;}_TL31: _T5D= in_cinclude;if(_T5D)goto _TL30;else{goto _TL2E;}
_TL30: _T5E= check_var_init;if(!_T5E)goto _TL32;_T5F= in_cinclude;if(_T5F)goto _TL32;else{goto _TL34;}_TL34: _T60= ctx;_T61= _T60->sess;_T62= t;_T63= Cyc_Tcutil_zeroable_type(_T61,_T62);if(_T63)goto _TL32;else{goto _TL35;}
_TL35:{struct Cyc_Warn_String_Warn_Warg_struct _T9D;_T9D.tag= 0;({__typeof__(_tag_fat("initializer required for variable ",sizeof(char),35U))_T9E=_tag_fat("initializer required for variable ",sizeof(char),35U);_T9D.f1= _T9E;});_T64= _T9D;}{struct Cyc_Warn_String_Warn_Warg_struct _T9D=_T64;{struct Cyc_Warn_Vardecl_Warn_Warg_struct _T9E;_T9E.tag= 11;_T9E.f1= vd;_T65= _T9E;}{struct Cyc_Warn_Vardecl_Warn_Warg_struct _T9E=_T65;{struct Cyc_Warn_String_Warn_Warg_struct _T9F;_T9F.tag= 0;({__typeof__(_tag_fat(" of type ",sizeof(char),10U))_TA0=_tag_fat(" of type ",sizeof(char),10U);_T9F.f1= _TA0;});_T66= _T9F;}{struct Cyc_Warn_String_Warn_Warg_struct _T9F=_T66;{struct Cyc_Warn_Typ_Warn_Warg_struct _TA0;_TA0.tag= 2;
_TA0.f1= t;_T67= _TA0;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TA0=_T67;void*_TA1[4];_TA1[0]= & _T9D;_TA1[1]= & _T9E;_TA1[2]= & _T9F;_TA1[3]= & _TA0;_T68= ctx;_T69= _T68->sess;_T6A= _T69->diag;_T6B= loc;_T6C= _tag_fat(_TA1,sizeof(void*),4);Cyc_Warn_error2(_T6A,_T6B,_T6C);}}}}goto _TL33;_TL32: _TL33: goto _TL2F;
# 139
_TL2E:{struct _try_env40 _T9D;_T9D.exit= 0;_T9D.v0= & t;_T9D.v1= & ctx;_T9D.v2= & te;_T9D.v3= & initializer;_T9D.v4= & vd;_T9D.v5= & loc;_T6D= _try_body40;_T6E= & _T9D;_T6F= _cyc_try(_T6D,_T6E);if(!_T6F)goto _TL36;_T70= Cyc_Core_get_exn_thrown();{void*_T9E=(void*)_T70;void*_T9F;_T71= (char**)_T9E;_T72= *_T71;_T73= Cyc_Tcenv_Env_error;if(_T72!=_T73)goto _TL38;{struct Cyc_Warn_String_Warn_Warg_struct _TA0;_TA0.tag= 0;
# 159
({__typeof__(_tag_fat("initializer is not a constant expression",sizeof(char),41U))_TA1=_tag_fat("initializer is not a constant expression",sizeof(char),41U);_TA0.f1= _TA1;});_T74= _TA0;}{struct Cyc_Warn_String_Warn_Warg_struct _TA0=_T74;void*_TA1[1];_TA1[0]= & _TA0;_T75= ctx;_T76= _T75->sess;_T77= _T76->diag;_T78= loc;_T79= _tag_fat(_TA1,sizeof(void*),1);Cyc_Warn_error2(_T77,_T78,_T79);}goto _LL17;_TL38: _T9F= _T9E;{void*exn=_T9F;_rethrow(exn);}_LL17:;}goto _TL37;_TL36: _TL37:;}_TL2F: goto _TL2C;
# 164
_TL2B: _T7A= ctx;_T7B= _T7A->sess;_T7C= loc;_T7D= atts;_T7E= (_Bool)0;Cyc_Atts_check_fndecl_atts(_T7B,_T7C,_T7D,_T7E);_TL2C: _TL25:{struct _try_env44 _T9D;_T9D.exit= 0;_T9D.v0= & te;_T9D.v1= & q;_T9D.v2= & vd;_T9D.v3= & ctx;_T9D.v4= & loc;_T9D.v5= & exports;_T7F= _try_body44;_T80= & _T9D;_T81= _cyc_try(_T7F,_T80);if(!_T81)goto _TL3A;_T82= Cyc_Core_get_exn_thrown();{void*_T9E=(void*)_T82;void*_T9F;_T83= (char**)_T9E;_T84= *_T83;_T85= Cyc_Dict_Absent;if(_T84!=_T85)goto _TL3C;goto _LL1C;_TL3C: _T9F= _T9E;{void*exn=_T9F;_rethrow(exn);}_LL1C:;}goto _TL3B;_TL3A: _T86= _T9D.exit;if(_T86!=1)goto _TL3E;return;_TL3E: _T87= _T9D.exit;if(_T87!=2)goto _TL40;return;_TL40: _TL3B:;}
# 184
if(exports==0)goto _TL44;else{goto _TL45;}_TL45: _T88= vd;_T89= _T88->name;_T8A= exports;_T8B= *_T8A;_T8C= Cyc_Tc_export_member(_T89,_T8B);if(_T8C)goto _TL44;else{goto _TL42;}
_TL44: _T8D= te;_T8E= _T8D->ae;_T8F= te;_T90= _T8F->ae;_T91= _T90->ordinaries;_T92= q;_T93= (void*)_T92;{struct _tuple17*_T9D=_cycalloc(sizeof(struct _tuple17));{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T9E=_cycalloc(sizeof(struct Cyc_Absyn_Global_b_Absyn_Binding_struct));_T9E->tag= 1;_T9E->f1= vd;_T95= (struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T9E;}_T9D->f0= (void*)_T95;_T9D->f1= (_Bool)0;_T94= (struct _tuple17*)_T9D;}_T96= (void*)_T94;({__typeof__(Cyc_Dict_insert(_T91,_T93,_T96))_T9D=Cyc_Dict_insert(_T91,_T93,_T96);_T8E->ordinaries= _T9D;});goto _TL43;_TL42: _TL43:;}}
# 191
static void Cyc_Tc_params_may_be_many(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Absyn_Fndecl*fd){_Bool _T0;struct Cyc_Absyn_Fndecl*_T1;enum Cyc_Absyn_Scope _T2;int _T3;struct Cyc_Absyn_Fndecl*_T4;struct Cyc_Absyn_FnInfo _T5;struct Cyc_List_List*_T6;void*_T7;struct _tuple8*_T8;struct _tuple8 _T9;void*_TA;int*_TB;int _TC;struct Cyc_Absyn_PtrInfo _TD;struct Cyc_Absyn_PtrAtts _TE;_Bool _TF;struct Cyc_Tc_TcContext*_T10;struct Cyc_Session_Session*_T11;unsigned _T12;void*_T13;struct Cyc_List_List*_T14;_T0= Cyc_Flags_interproc;
if(_T0)goto _TL49;else{goto _TL48;}_TL49: _T1= fd;_T2= _T1->sc;_T3= (int)_T2;if(_T3==0)goto _TL48;else{goto _TL46;}
_TL48: return;_TL46: _T4= fd;_T5= _T4->i;{
struct Cyc_List_List*args=_T5.args;_TL4D: if(args!=0)goto _TL4B;else{goto _TL4C;}
_TL4B: _T6= args;_T7= _T6->hd;_T8= (struct _tuple8*)_T7;_T9= *_T8;_TA= _T9.f2;{void*_T15=Cyc_Absyn_compress(_TA);void*_T16;_TB= (int*)_T15;_TC= *_TB;if(_TC!=4)goto _TL4E;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T17=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T15;_TD= _T17->f1;_TE= _TD.ptr_atts;_T16= _TE.bounds;}{void*b=_T16;_TF= 
# 197
Cyc_Tcutil_is_cvar_type(b);if(!_TF)goto _TL50;_T10= 
_check_null(ctx);_T11= _T10->sess;_T12= loc;_T13= Cyc_Bounds_many_constraint(b);Cyc_Bounds_add_constraint(_T11,_T12,_T13);goto _TL51;_TL50: _TL51: goto _LL0;}_TL4E: goto _LL0;_LL0:;}_T14= args;
# 194
args= _T14->tl;goto _TL4D;_TL4C:;}}struct _try_env50{int exit;struct Cyc_Tcenv_Tenv**v0;struct _tuple0**v1;struct Cyc_Absyn_Fndecl**v2;struct Cyc_Tc_TcContext**v3;unsigned*v4;struct Cyc_List_List***v5;};static void _try_body50(void*env_void){void*_T0;struct _try_env50*_T1;struct Cyc_Tcenv_Tenv**_T2;struct Cyc_Tcenv_Tenv*_T3;struct Cyc_Tcenv_Genv*_T4;struct Cyc_Dict_Dict _T5;struct _try_env50*_T6;struct _tuple0**_T7;struct _tuple0*_T8;void*_T9;void*_TA;struct _tuple17*_TB;struct _tuple17 _TC;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_TD;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_TE;struct _try_env50*_TF;struct Cyc_Absyn_Fndecl**_T10;struct _try_env50*_T11;struct Cyc_Tc_TcContext**_T12;struct Cyc_Tc_TcContext*_T13;struct Cyc_Session_Session*_T14;void*_T15;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T16;void*_T17;struct _try_env50*_T18;unsigned*_T19;unsigned _T1A;struct _try_env50*_T1B;struct Cyc_Tc_TcContext**_T1C;struct Cyc_Tc_TcContext*_T1D;struct _fat_ptr*_T1E;struct _fat_ptr*_T1F;struct _try_env50*_T20;struct Cyc_List_List***_T21;struct Cyc_List_List**_T22;struct _try_env50*_T23;struct _tuple0**_T24;struct _tuple0*_T25;struct _try_env50*_T26;struct Cyc_List_List***_T27;struct Cyc_List_List**_T28;struct Cyc_List_List*_T29;_Bool _T2A;struct _tuple17*_T2B;struct _tuple17 _T2C;_Bool _T2D;struct _try_env50*_T2E;struct Cyc_Tcenv_Tenv**_T2F;struct Cyc_Tcenv_Tenv*_T30;struct Cyc_Tcenv_Genv*_T31;struct _try_env50*_T32;struct Cyc_Tcenv_Tenv**_T33;struct Cyc_Tcenv_Tenv*_T34;struct Cyc_Tcenv_Genv*_T35;struct Cyc_Dict_Dict _T36;struct _try_env50*_T37;struct _tuple0**_T38;struct _tuple0*_T39;void*_T3A;struct _tuple17*_T3B;struct _tuple17*_T3C;struct _tuple17 _T3D;void*_T3E;_T0= env_void;{struct _try_env50*env=(struct _try_env50*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->ae;_T5= _T4->ordinaries;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= (void*)_T8;_TA= Cyc_Dict_lookup(_T5,_T9);{
# 229
struct _tuple17*ans=(struct _tuple17*)_TA;_TB= ans;_TC= *_TB;{
void*b0=_TC.f0;
struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*b1;b1= _cycalloc(sizeof(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct));_TD= b1;_TD->tag= 2;_TE= b1;_TF= env;_T10= _TF->v2;_TE->f1= *_T10;_T11= env;_T12= _T11->v3;_T13= *_T12;_T14= _T13->sess;_T15= b0;_T16= b1;_T17= (void*)_T16;_T18= env;_T19= _T18->v4;_T1A= *_T19;_T1B= env;_T1C= _T1B->v3;_T1D= *_T1C;_T1E= & _T1D->tc_msg;_T1F= (struct _fat_ptr*)_T1E;{
void*b=Cyc_Tcdecl_merge_binding(_T14,_T15,_T17,_T1A,_T1F);
if(b==0)goto _TL52;_T20= env;_T21= _T20->v5;_T22= *_T21;
# 235
if(_T22==0)goto _TL56;else{goto _TL57;}_TL57: _T23= env;_T24= _T23->v1;_T25= *_T24;_T26= env;_T27= _T26->v5;_T28= *_T27;_T29= *_T28;_T2A= Cyc_Tc_export_member(_T25,_T29);if(_T2A)goto _TL56;else{goto _TL54;}
_TL56: if(b==b0)goto _TL5B;else{goto _TL5A;}_TL5B: _T2B= ans;_T2C= *_T2B;_T2D= _T2C.f1;if(_T2D)goto _TL58;else{goto _TL5A;}
_TL5A: _T2E= env;_T2F= _T2E->v0;_T30= *_T2F;_T31= _T30->ae;_T32= env;_T33= _T32->v0;_T34= *_T33;_T35= _T34->ae;_T36= _T35->ordinaries;_T37= env;_T38= _T37->v1;_T39= *_T38;_T3A= (void*)_T39;{struct _tuple17*_T3F=_cycalloc(sizeof(struct _tuple17));_T3F->f0= b;_T3C= ans;_T3D= *_T3C;_T3F->f1= _T3D.f1;_T3B= (struct _tuple17*)_T3F;}_T3E= (void*)_T3B;({__typeof__(Cyc_Dict_insert(_T36,_T3A,_T3E))_T3F=Cyc_Dict_insert(_T36,_T3A,_T3E);_T31->ordinaries= _T3F;});goto _TL59;_TL58: _TL59: goto _TL55;_TL54: _TL55: goto _TL53;_TL52: _TL53:;}}}_pop_handler();}}extern int Cyc_Atts_attribute_cmp(void*,void*);void* __attribute__((weak )) Cyc_Atts_attribute_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Atts_attribute_cmp(a0,a1));}const struct _CycFn Cyc_Atts_attribute_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Atts_attribute_cmp__entry,(void(*)(void))Cyc_Atts_attribute_cmp};
# 205
static void Cyc_Tc_tcFndecl(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Fndecl*fd,struct Cyc_List_List**exports){struct Cyc_Absyn_Fndecl*_T0;struct Cyc_Tc_TcContext*_T1;_Bool _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct _tuple0*_T4;struct _tuple0 _T5;struct _fat_ptr*_T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_Absyn_Fndecl*_TA;enum Cyc_Absyn_Scope _TB;int _TC;struct Cyc_Tcenv_Tenv*_TD;_Bool _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Tc_TcContext*_T10;struct Cyc_Session_Session*_T11;struct Cyc_Warn_Context*_T12;unsigned _T13;struct _fat_ptr _T14;struct Cyc_Tc_TcContext*_T15;struct Cyc_Session_Session*_T16;unsigned _T17;struct Cyc_Absyn_Fndecl*_T18;struct Cyc_Absyn_FnInfo _T19;struct Cyc_List_List*_T1A;_Bool _T1B;struct Cyc_Tcenv_Tenv*_T1C;_Bool _T1D;struct Cyc_Absyn_Fndecl*_T1E;const struct _CycFn*_T1F;struct Cyc_Absyn_Fndecl*_T20;struct Cyc_Absyn_FnInfo _T21;struct Cyc_List_List*_T22;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_T23;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_T24;void*_T25;struct Cyc_Absyn_Fndecl*_T26;void*_T27;struct Cyc_Absyn_Fndecl*_T28;struct Cyc_Absyn_FnInfo _T29;struct Cyc_List_List*_T2A;struct Cyc_Tc_TcContext*_T2B;struct Cyc_Session_Session*_T2C;unsigned _T2D;void*_T2E;void(*_T2F)(void*env_void);struct _try_env50*_T30;int _T31;void*_T32;char**_T33;char*_T34;char*_T35;struct Cyc_Absyn_Fndecl*_T36;struct _tuple0*_T37;struct Cyc_List_List**_T38;struct Cyc_List_List*_T39;_Bool _T3A;struct Cyc_Tcenv_Tenv*_T3B;struct Cyc_Tcenv_Genv*_T3C;struct Cyc_Tcenv_Tenv*_T3D;struct Cyc_Tcenv_Genv*_T3E;struct Cyc_Dict_Dict _T3F;struct _tuple0*_T40;void*_T41;struct _tuple17*_T42;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T43;void*_T44;struct Cyc_Tcenv_Tenv*_T45;_Bool _T46;struct Cyc_Absyn_Fndecl*_T47;enum Cyc_Absyn_Scope _T48;int _T49;struct Cyc_Tc_TcContext*_T4A;struct Cyc_Session_Session*_T4B;unsigned _T4C;struct Cyc_Absyn_Fndecl*_T4D;struct Cyc_Tcenv_Tenv*_T4E;struct Cyc_Tcenv_Tenv*_T4F;struct Cyc_Tcenv_Tenv*_T50;struct Cyc_Tcenv_Tenv*_T51;struct Cyc_Tcenv_Tenv*_T52;struct Cyc_Tc_TcContext*_T53;struct Cyc_Tcenv_Tenv*_T54;struct Cyc_Absyn_Fndecl*_T55;struct Cyc_Absyn_Stmt*_T56;_Bool _T57;struct Cyc_Tcenv_Tenv*_T58;_Bool _T59;struct Cyc_Tcenv_Tenv*_T5A;struct Cyc_Tcenv_Tenv*_T5B;_Bool _T5C;struct Cyc_Absyn_Fndecl*_T5D;struct Cyc_Absyn_Stmt*_T5E;_Bool _T5F;struct Cyc_Warn_String_Warn_Warg_struct _T60;struct Cyc_Warn_Qvar_Warn_Warg_struct _T61;struct Cyc_Absyn_Fndecl*_T62;struct Cyc_Warn_String_Warn_Warg_struct _T63;struct Cyc_Tc_TcContext*_T64;struct Cyc_Session_Session*_T65;struct Cyc_Warn_Context*_T66;unsigned _T67;struct _fat_ptr _T68;_Bool _T69;struct Cyc_Absyn_Fndecl*_T6A;struct Cyc_Absyn_FnInfo _T6B;struct Cyc_Absyn_Exp*_T6C;struct Cyc_Warn_String_Warn_Warg_struct _T6D;struct Cyc_Tc_TcContext*_T6E;struct Cyc_Session_Session*_T6F;struct Cyc_Warn_Context*_T70;unsigned _T71;struct _fat_ptr _T72;struct Cyc_Absyn_Fndecl*_T73;struct Cyc_Absyn_FnInfo _T74;struct Cyc_Absyn_Exp*_T75;struct Cyc_Warn_String_Warn_Warg_struct _T76;struct Cyc_Tc_TcContext*_T77;struct Cyc_Session_Session*_T78;struct Cyc_Warn_Context*_T79;unsigned _T7A;struct _fat_ptr _T7B;struct Cyc_Absyn_Fndecl*_T7C;struct Cyc_Absyn_FnInfo _T7D;void*_T7E;int*_T7F;int _T80;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T81;void*_T82;int*_T83;unsigned _T84;struct Cyc_Warn_String_Warn_Warg_struct _T85;struct Cyc_Tc_TcContext*_T86;struct Cyc_Session_Session*_T87;struct Cyc_Warn_Context*_T88;unsigned _T89;struct _fat_ptr _T8A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8B;void*_T8C;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T8D;enum Cyc_Absyn_Size_of _T8E;int _T8F;struct Cyc_Warn_String_Warn_Warg_struct _T90;struct Cyc_Warn_Typ_Warn_Warg_struct _T91;struct Cyc_Absyn_Fndecl*_T92;struct Cyc_Absyn_FnInfo _T93;struct Cyc_Warn_String_Warn_Warg_struct _T94;struct Cyc_Tc_TcContext*_T95;struct Cyc_Session_Session*_T96;struct Cyc_Warn_Context*_T97;unsigned _T98;struct _fat_ptr _T99;struct Cyc_Absyn_Fndecl*_T9A;struct Cyc_Absyn_FnInfo _T9B;_Bool _T9C;struct Cyc_Absyn_Fndecl*_T9D;struct Cyc_Absyn_FnInfo _T9E;struct Cyc_Absyn_VarargInfo*_T9F;struct Cyc_Warn_String_Warn_Warg_struct _TA0;struct Cyc_Tc_TcContext*_TA1;struct Cyc_Session_Session*_TA2;struct Cyc_Warn_Context*_TA3;unsigned _TA4;struct _fat_ptr _TA5;struct Cyc_Absyn_Fndecl*_TA6;struct Cyc_Absyn_FnInfo _TA7;struct Cyc_List_List*_TA8;void*_TA9;int*_TAA;int _TAB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAC;void*_TAD;int*_TAE;int _TAF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB0;void*_TB1;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TB2;enum Cyc_Absyn_Size_of _TB3;int _TB4;struct Cyc_Warn_String_Warn_Warg_struct _TB5;struct Cyc_Warn_Typ_Warn_Warg_struct _TB6;struct Cyc_Warn_String_Warn_Warg_struct _TB7;struct Cyc_Tc_TcContext*_TB8;struct Cyc_Session_Session*_TB9;struct Cyc_Warn_Context*_TBA;unsigned _TBB;struct _fat_ptr _TBC;struct Cyc_List_List*_TBD;struct Cyc_List_List*_TBE;void*_TBF;struct Cyc_List_List*_TC0;struct Cyc_Warn_String_Warn_Warg_struct _TC1;struct Cyc_Tc_TcContext*_TC2;struct Cyc_Session_Session*_TC3;struct Cyc_Warn_Context*_TC4;unsigned _TC5;struct _fat_ptr _TC6;struct Cyc_Core_Opt*_TC7;struct Cyc_Absyn_Fndecl*_TC8;struct Cyc_Absyn_FnInfo _TC9;struct Cyc_Tc_TcContext*_TCA;struct Cyc_Session_Session*_TCB;void*_TCC;struct Cyc_Tc_TcContext*_TCD;struct Cyc_Session_Session*_TCE;struct Cyc_Core_Opt*_TCF;struct Cyc_Absyn_Kind*_TD0;struct Cyc_Core_Opt*_TD1;void*_TD2;void*_TD3;void*_TD4;struct Cyc_Tc_TcContext*_TD5;struct Cyc_Session_Session*_TD6;struct Cyc_Core_Opt*_TD7;struct Cyc_Absyn_Kind*_TD8;struct Cyc_Core_Opt*_TD9;void*_TDA;void*_TDB;struct Cyc_Absyn_Tqual _TDC;struct Cyc_Tc_TcContext*_TDD;struct Cyc_Session_Session*_TDE;struct Cyc_Core_Opt*_TDF;void*_TE0;struct Cyc_List_List*_TE1;void*_TE2;void*_TE3;void*_TE4;_Bool _TE5;struct Cyc_Tc_TcContext*_TE6;struct Cyc_Session_Session*_TE7;void*_TE8;struct Cyc_Tc_TcContext*_TE9;struct Cyc_Session_Session*_TEA;struct Cyc_Core_Opt*_TEB;struct Cyc_Absyn_Kind*_TEC;struct Cyc_Core_Opt*_TED;void*_TEE;void*_TEF;void*_TF0;struct Cyc_Tc_TcContext*_TF1;struct Cyc_Session_Session*_TF2;struct Cyc_Core_Opt*_TF3;struct Cyc_Absyn_Kind*_TF4;struct Cyc_Core_Opt*_TF5;void*_TF6;void*_TF7;struct Cyc_Absyn_Tqual _TF8;struct Cyc_Tc_TcContext*_TF9;struct Cyc_Session_Session*_TFA;struct Cyc_Core_Opt*_TFB;void*_TFC;struct Cyc_List_List*_TFD;void*_TFE;void*_TFF;void*_T100;_Bool _T101;struct Cyc_Tc_TcContext*_T102;struct Cyc_Session_Session*_T103;void*_T104;struct Cyc_Tc_TcContext*_T105;struct Cyc_Session_Session*_T106;struct Cyc_Core_Opt*_T107;struct Cyc_Absyn_Kind*_T108;struct Cyc_Core_Opt*_T109;void*_T10A;void*_T10B;void*_T10C;struct Cyc_Tc_TcContext*_T10D;struct Cyc_Session_Session*_T10E;struct Cyc_Core_Opt*_T10F;struct Cyc_Absyn_Kind*_T110;struct Cyc_Core_Opt*_T111;void*_T112;void*_T113;struct Cyc_Absyn_Tqual _T114;struct Cyc_Tc_TcContext*_T115;struct Cyc_Session_Session*_T116;struct Cyc_Core_Opt*_T117;void*_T118;struct Cyc_List_List*_T119;void*_T11A;void*_T11B;void*_T11C;_Bool _T11D;struct Cyc_Tc_TcContext*_T11E;struct Cyc_Session_Session*_T11F;void*_T120;struct Cyc_Tc_TcContext*_T121;struct Cyc_Session_Session*_T122;struct Cyc_Core_Opt*_T123;struct Cyc_Absyn_Kind*_T124;struct Cyc_Core_Opt*_T125;void*_T126;void*_T127;void*_T128;struct Cyc_Tc_TcContext*_T129;struct Cyc_Session_Session*_T12A;struct Cyc_Core_Opt*_T12B;struct Cyc_Absyn_Kind*_T12C;struct Cyc_Core_Opt*_T12D;void*_T12E;void*_T12F;struct Cyc_Absyn_Tqual _T130;struct Cyc_Tc_TcContext*_T131;struct Cyc_Session_Session*_T132;struct Cyc_Core_Opt*_T133;void*_T134;struct Cyc_List_List*_T135;void*_T136;void*_T137;void*_T138;_Bool _T139;struct Cyc_Warn_String_Warn_Warg_struct _T13A;struct Cyc_Warn_Typ_Warn_Warg_struct _T13B;struct Cyc_Warn_String_Warn_Warg_struct _T13C;struct Cyc_Tc_TcContext*_T13D;struct Cyc_Session_Session*_T13E;struct Cyc_Warn_Context*_T13F;unsigned _T140;struct _fat_ptr _T141;_T0= fd;{
struct _tuple0*q=_T0->name;_T1= 
_check_null(ctx);_T2= _T1->debug;if(!_T2)goto _TL5C;{struct Cyc_String_pa_PrintArg_struct _T142;_T142.tag= 0;_T4= q;_T5= *_T4;_T6= _T5.f1;
_T142.f1= *_T6;_T3= _T142;}{struct Cyc_String_pa_PrintArg_struct _T142=_T3;void*_T143[1];_T143[0]= & _T142;_T7= Cyc_stderr;_T8= _tag_fat("type-checking fndecl %s\n",sizeof(char),25U);_T9= _tag_fat(_T143,sizeof(void*),1);Cyc_fprintf(_T7,_T8,_T9);}goto _TL5D;_TL5C: _TL5D: _TA= fd;_TB= _TA->sc;_TC= (int)_TB;
# 210
if(_TC!=4)goto _TL5E;_TD= te;_TE= _TD->in_extern_c_include;if(_TE)goto _TL5E;else{goto _TL60;}
_TL60:{struct Cyc_Warn_String_Warn_Warg_struct _T142;_T142.tag= 0;({__typeof__(_tag_fat("extern \"C\" functions cannot be implemented in Cyclone",sizeof(char),54U))_T143=_tag_fat("extern \"C\" functions cannot be implemented in Cyclone",sizeof(char),54U);_T142.f1= _T143;});_TF= _T142;}{struct Cyc_Warn_String_Warn_Warg_struct _T142=_TF;void*_T143[1];_T143[0]= & _T142;_T10= ctx;_T11= _T10->sess;_T12= _T11->diag;_T13= loc;_T14= _tag_fat(_T143,sizeof(void*),1);Cyc_Warn_error2(_T12,_T13,_T14);}goto _TL5F;_TL5E: _TL5F: _T15= ctx;_T16= _T15->sess;_T17= loc;_T18= fd;_T19= _T18->i;_T1A= _T19.attributes;_T1B= (_Bool)1;
# 214
Cyc_Atts_check_fndecl_atts(_T16,_T17,_T1A,_T1B);_T1C= te;_T1D= _T1C->in_extern_c_inc_repeat;
# 217
if(!_T1D)goto _TL61;_T1E= fd;
_T1E->cached_type= 0;goto _TL62;_TL61: _TL62:
 Cyc_Tctyp_check_fndecl_valid_type(ctx,loc,te,fd);
Cyc_Tc_params_may_be_many(ctx,loc,fd);{
void*t=Cyc_Tcutil_fndecl2type(fd);_T1F= & Cyc_Atts_attribute_cmp__fn;_T20= fd;_T21= _T20->i;_T22= _T21.attributes;_T23= & Cyc_Atts_No_throw_att_val;_T24= (struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*)_T23;_T25= (void*)_T24;{
# 223
_Bool nothrow=Cyc_List_mem(_T1F,_T22,_T25);_T26= fd;_T27= t;_T28= fd;_T29= _T28->i;_T2A= _T29.attributes;
({__typeof__(Cyc_Atts_transfer_fn_type_atts(_T27,_T2A))_T142=Cyc_Atts_transfer_fn_type_atts(_T27,_T2A);_T26->i.attributes= _T142;});_T2B= ctx;_T2C= _T2B->sess;_T2D= loc;_T2E= t;
Cyc_Atts_fnTypeAttsOK(_T2C,_T2D,_T2E);{struct _try_env50 _T142;_T142.exit= 0;_T142.v0= & te;_T142.v1= & q;_T142.v2= & fd;_T142.v3= & ctx;_T142.v4= & loc;_T142.v5= & exports;_T2F= _try_body50;_T30= & _T142;_T31= _cyc_try(_T2F,_T30);if(!_T31)goto _TL63;_T32= Cyc_Core_get_exn_thrown();{void*_T143=(void*)_T32;void*_T144;_T33= (char**)_T143;_T34= *_T33;_T35= Cyc_Dict_Absent;if(_T34!=_T35)goto _TL65;
# 240
if(exports==0)goto _TL69;else{goto _TL6A;}_TL6A: _T36= fd;_T37= _T36->name;_T38= exports;_T39= *_T38;_T3A= Cyc_Tc_export_member(_T37,_T39);if(_T3A)goto _TL69;else{goto _TL67;}
_TL69: _T3B= te;_T3C= _T3B->ae;_T3D= te;_T3E= _T3D->ae;_T3F= _T3E->ordinaries;_T40= q;_T41= (void*)_T40;{struct _tuple17*_T145=_cycalloc(sizeof(struct _tuple17));{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T146=_cycalloc(sizeof(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct));_T146->tag= 2;_T146->f1= fd;_T43= (struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T146;}_T145->f0= (void*)_T43;_T145->f1= (_Bool)0;_T42= (struct _tuple17*)_T145;}_T44= (void*)_T42;({__typeof__(Cyc_Dict_insert(_T3F,_T41,_T44))_T145=Cyc_Dict_insert(_T3F,_T41,_T44);_T3C->ordinaries= _T145;});goto _TL68;_TL67: _TL68: goto _LL0;_TL65: _T144= _T143;{void*exn=_T144;_rethrow(exn);}_LL0:;}goto _TL64;_TL63: _TL64:;}_T45= te;_T46= _T45->in_extern_c_include;
# 246
if(!_T46)goto _TL6B;
return;_TL6B: _T47= fd;_T48= _T47->sc;_T49= (int)_T48;
# 249
if(_T49!=4)goto _TL6D;
return;_TL6D: _T4A= ctx;_T4B= _T4A->sess;_T4C= loc;_T4D= fd;{
# 255
struct Cyc_Tcenv_Fenv*fenv=Cyc_Tcenv_new_fenv(_T4B,_T4C,_T4D);
struct Cyc_Tcenv_Tenv*_T142;_T142= _cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T4E= te;
_T142->sess= _T4E->sess;_T4F= te;_T142->ns= _T4F->ns;_T50= te;_T142->ae= _T50->ae;_T142->le= fenv;_T142->allow_valueof= (_Bool)0;_T142->in_extern_c_include= (_Bool)0;_T51= te;_T142->in_tempest= _T51->in_tempest;_T52= te;_T142->tempest_generalize= _T52->tempest_generalize;
_T142->in_extern_c_inc_repeat= (_Bool)0;{
# 256
struct Cyc_Tcenv_Tenv*te=_T142;_T53= ctx;_T54= te;_T55= fd;_T56= _T55->body;_T57= (_Bool)0;
# 260
Cyc_Tcstmt_tcStmt(_T53,_T54,_T56,_T57);
# 263
Cyc_Tcenv_check_delayed_effects(te);
Cyc_Tcenv_check_delayed_constraints(te);_T58= te;_T59= _T58->in_tempest;
# 266
if(!_T59)goto _TL6F;_T5A= te;
_T5A->tempest_generalize= (_Bool)1;
Cyc_Tctyp_check_fndecl_valid_type(ctx,loc,te,fd);_T5B= te;
_T5B->tempest_generalize= (_Bool)0;goto _TL70;_TL6F: _TL70: _T5C= nothrow;
# 271
if(!_T5C)goto _TL71;_T5D= fd;_T5E= _T5D->body;_T5F= Cyc_Tcstmt_ensure_no_throw_stmt(_T5E);if(_T5F)goto _TL71;else{goto _TL73;}
_TL73:{struct Cyc_Warn_String_Warn_Warg_struct _T143;_T143.tag= 0;({__typeof__(_tag_fat("Function ",sizeof(char),10U))_T144=_tag_fat("Function ",sizeof(char),10U);_T143.f1= _T144;});_T60= _T143;}{struct Cyc_Warn_String_Warn_Warg_struct _T143=_T60;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T144;_T144.tag= 1;_T62= fd;_T144.f1= _T62->name;_T61= _T144;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T144=_T61;{struct Cyc_Warn_String_Warn_Warg_struct _T145;_T145.tag= 0;
({__typeof__(_tag_fat(" has attribute no_throw but may throw an exception",sizeof(char),51U))_T146=_tag_fat(" has attribute no_throw but may throw an exception",sizeof(char),51U);_T145.f1= _T146;});_T63= _T145;}{struct Cyc_Warn_String_Warn_Warg_struct _T145=_T63;void*_T146[3];_T146[0]= & _T143;_T146[1]= & _T144;_T146[2]= & _T145;_T64= ctx;_T65= _T64->sess;_T66= _T65->diag;_T67= loc;_T68= _tag_fat(_T146,sizeof(void*),3);Cyc_Warn_error2(_T66,_T67,_T68);}}}goto _TL72;_TL71: _TL72: _T69= 
# 275
Cyc_Tcutil_is_main(q);if(!_T69)goto _TL74;_T6A= fd;_T6B= _T6A->i;_T6C= _T6B.checks_clause;
# 277
if(_T6C==0)goto _TL76;{struct Cyc_Warn_String_Warn_Warg_struct _T143;_T143.tag= 0;
({__typeof__(_tag_fat("main declared with a @check clause",sizeof(char),35U))_T144=_tag_fat("main declared with a @check clause",sizeof(char),35U);_T143.f1= _T144;});_T6D= _T143;}{struct Cyc_Warn_String_Warn_Warg_struct _T143=_T6D;void*_T144[1];_T144[0]= & _T143;_T6E= ctx;_T6F= _T6E->sess;_T70= _T6F->diag;_T71= loc;_T72= _tag_fat(_T144,sizeof(void*),1);Cyc_Warn_error2(_T70,_T71,_T72);}goto _TL77;_TL76: _TL77: _T73= fd;_T74= _T73->i;_T75= _T74.requires_clause;
if(_T75==0)goto _TL78;{struct Cyc_Warn_String_Warn_Warg_struct _T143;_T143.tag= 0;
({__typeof__(_tag_fat("main declared with a @requires clause",sizeof(char),38U))_T144=_tag_fat("main declared with a @requires clause",sizeof(char),38U);_T143.f1= _T144;});_T76= _T143;}{struct Cyc_Warn_String_Warn_Warg_struct _T143=_T76;void*_T144[1];_T144[0]= & _T143;_T77= ctx;_T78= _T77->sess;_T79= _T78->diag;_T7A= loc;_T7B= _tag_fat(_T144,sizeof(void*),1);Cyc_Warn_error2(_T79,_T7A,_T7B);}goto _TL79;_TL78: _TL79: _T7C= fd;_T7D= _T7C->i;_T7E= _T7D.ret_type;{
# 282
void*_T143=Cyc_Absyn_compress(_T7E);_T7F= (int*)_T143;_T80= *_T7F;if(_T80!=0)goto _TL7A;_T81= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T143;_T82= _T81->f1;_T83= (int*)_T82;_T84= *_T83;switch(_T84){case 0:{struct Cyc_Warn_String_Warn_Warg_struct _T144;_T144.tag= 0;
# 285
({__typeof__(_tag_fat("main declared with return type void",sizeof(char),36U))_T145=_tag_fat("main declared with return type void",sizeof(char),36U);_T144.f1= _T145;});_T85= _T144;}{struct Cyc_Warn_String_Warn_Warg_struct _T144=_T85;void*_T145[1];_T145[0]= & _T144;_T86= ctx;_T87= _T86->sess;_T88= _T87->diag;_T89= loc;_T8A= _tag_fat(_T145,sizeof(void*),1);Cyc_Warn_warning2(_T88,18U,_T89,_T8A);}goto _LL5;case 1: _T8B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T143;_T8C= _T8B->f1;_T8D= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T8C;_T8E= _T8D->f2;_T8F= (int)_T8E;switch(_T8F){case Cyc_Absyn_Int_sz: goto _LLB;case Cyc_Absyn_Long_sz: _LLB: goto _LL5;default: goto _LLC;};default: goto _LLC;}goto _TL7B;_TL7A: _LLC:{struct Cyc_Warn_String_Warn_Warg_struct _T144;_T144.tag= 0;
# 291
({__typeof__(_tag_fat("main declared with return type ",sizeof(char),32U))_T145=_tag_fat("main declared with return type ",sizeof(char),32U);_T144.f1= _T145;});_T90= _T144;}{struct Cyc_Warn_String_Warn_Warg_struct _T144=_T90;{struct Cyc_Warn_Typ_Warn_Warg_struct _T145;_T145.tag= 2;_T92= fd;_T93= _T92->i;_T145.f1= _T93.ret_type;_T91= _T145;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T145=_T91;{struct Cyc_Warn_String_Warn_Warg_struct _T146;_T146.tag= 0;
({__typeof__(_tag_fat(" instead of int or void",sizeof(char),24U))_T147=_tag_fat(" instead of int or void",sizeof(char),24U);_T146.f1= _T147;});_T94= _T146;}{struct Cyc_Warn_String_Warn_Warg_struct _T146=_T94;void*_T147[3];_T147[0]= & _T144;_T147[1]= & _T145;_T147[2]= & _T146;_T95= ctx;_T96= _T95->sess;_T97= _T96->diag;_T98= loc;_T99= _tag_fat(_T147,sizeof(void*),3);Cyc_Warn_error2(_T97,_T98,_T99);}}}_TL7B: _LL5:;}_T9A= fd;_T9B= _T9A->i;_T9C= _T9B.c_varargs;
# 294
if(_T9C)goto _TL80;else{goto _TL81;}_TL81: _T9D= fd;_T9E= _T9D->i;_T9F= _T9E.cyc_varargs;if(_T9F!=0)goto _TL80;else{goto _TL7E;}
_TL80:{struct Cyc_Warn_String_Warn_Warg_struct _T143;_T143.tag= 0;({__typeof__(_tag_fat("main declared with varargs",sizeof(char),27U))_T144=_tag_fat("main declared with varargs",sizeof(char),27U);_T143.f1= _T144;});_TA0= _T143;}{struct Cyc_Warn_String_Warn_Warg_struct _T143=_TA0;void*_T144[1];_T144[0]= & _T143;_TA1= ctx;_TA2= _TA1->sess;_TA3= _TA2->diag;_TA4= loc;_TA5= _tag_fat(_T144,sizeof(void*),1);Cyc_Warn_error2(_TA3,_TA4,_TA5);}goto _TL7F;_TL7E: _TL7F: _TA6= fd;_TA7= _TA6->i;{
struct Cyc_List_List*args=_TA7.args;
if(args==0)goto _TL82;_TA8= args;_TA9= _TA8->hd;{
struct _tuple8*_T143=(struct _tuple8*)_TA9;void*_T144;{struct _tuple8 _T145=*_T143;_T144= _T145.f2;}{void*t1=_T144;{
void*_T145=Cyc_Absyn_compress(t1);_TAA= (int*)_T145;_TAB= *_TAA;if(_TAB!=0)goto _TL84;_TAC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T145;_TAD= _TAC->f1;_TAE= (int*)_TAD;_TAF= *_TAE;if(_TAF!=1)goto _TL86;_TB0= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T145;_TB1= _TB0->f1;_TB2= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TB1;_TB3= _TB2->f2;_TB4= (int)_TB3;switch(_TB4){case Cyc_Absyn_Int_sz: goto _LL15;case Cyc_Absyn_Long_sz: _LL15: goto _LL11;default: goto _LL16;}goto _TL87;_TL86: goto _LL16;_TL87: goto _TL85;_TL84: _LL16:{struct Cyc_Warn_String_Warn_Warg_struct _T146;_T146.tag= 0;
# 304
({__typeof__(_tag_fat("main declared with first argument of type ",sizeof(char),43U))_T147=_tag_fat("main declared with first argument of type ",sizeof(char),43U);_T146.f1= _T147;});_TB5= _T146;}{struct Cyc_Warn_String_Warn_Warg_struct _T146=_TB5;{struct Cyc_Warn_Typ_Warn_Warg_struct _T147;_T147.tag= 2;_T147.f1= t1;_TB6= _T147;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T147=_TB6;{struct Cyc_Warn_String_Warn_Warg_struct _T148;_T148.tag= 0;
({__typeof__(_tag_fat(" instead of int",sizeof(char),16U))_T149=_tag_fat(" instead of int",sizeof(char),16U);_T148.f1= _T149;});_TB7= _T148;}{struct Cyc_Warn_String_Warn_Warg_struct _T148=_TB7;void*_T149[3];_T149[0]= & _T146;_T149[1]= & _T147;_T149[2]= & _T148;_TB8= ctx;_TB9= _TB8->sess;_TBA= _TB9->diag;_TBB= loc;_TBC= _tag_fat(_T149,sizeof(void*),3);Cyc_Warn_error2(_TBA,_TBB,_TBC);}}}_TL85: _LL11:;}_TBD= args;
# 307
args= _TBD->tl;
if(args==0)goto _TL89;_TBE= args;_TBF= _TBE->hd;{
struct _tuple8*_T145=(struct _tuple8*)_TBF;void*_T146;{struct _tuple8 _T147=*_T145;_T146= _T147.f2;}{void*t2=_T146;_TC0= args;
args= _TC0->tl;
if(args==0)goto _TL8B;{struct Cyc_Warn_String_Warn_Warg_struct _T147;_T147.tag= 0;
({__typeof__(_tag_fat("main declared with too many arguments",sizeof(char),38U))_T148=_tag_fat("main declared with too many arguments",sizeof(char),38U);_T147.f1= _T148;});_TC1= _T147;}{struct Cyc_Warn_String_Warn_Warg_struct _T147=_TC1;void*_T148[1];_T148[0]= & _T147;_TC2= ctx;_TC3= _TC2->sess;_TC4= _TC3->diag;_TC5= loc;_TC6= _tag_fat(_T148,sizeof(void*),1);Cyc_Warn_error2(_TC4,_TC5,_TC6);}goto _TL8C;_TL8B: _TL8C: {
struct Cyc_Core_Opt*tvs;tvs= _cycalloc(sizeof(struct Cyc_Core_Opt));_TC7= tvs;_TC8= fd;_TC9= _TC8->i;_TC7->v= _TC9.tvars;_TCA= ctx;_TCB= _TCA->sess;_TCC= t2;_TCD= ctx;_TCE= _TCD->sess;{struct Cyc_Core_Opt*_T147=_cycalloc(sizeof(struct Cyc_Core_Opt));_TD0= & Cyc_Kinds_ek;
# 316
_T147->v= (struct Cyc_Absyn_Kind*)_TD0;_TCF= (struct Cyc_Core_Opt*)_T147;}_TD1= tvs;_TD2= Cyc_Absyn_new_evar(_TCE,_TCF,_TD1);_TD3= Cyc_Absyn_al_qual_type;_TD4= Cyc_Absyn_string_type(_TD2,_TD3);_TD5= ctx;_TD6= _TD5->sess;{struct Cyc_Core_Opt*_T147=_cycalloc(sizeof(struct Cyc_Core_Opt));_TD8= & Cyc_Kinds_ek;
_T147->v= (struct Cyc_Absyn_Kind*)_TD8;_TD7= (struct Cyc_Core_Opt*)_T147;}_TD9= tvs;_TDA= Cyc_Absyn_new_evar(_TD6,_TD7,_TD9);_TDB= Cyc_Absyn_al_qual_type;_TDC= Cyc_Absyn_empty_tqual(0U);_TDD= ctx;_TDE= _TDD->sess;_TDF= tvs;_TE0= _TDF->v;_TE1= (struct Cyc_List_List*)_TE0;_TE2= 
Cyc_Tcutil_any_bool(_TDE,_TE1);_TE3= Cyc_Absyn_false_type;_TE4= 
# 315
Cyc_Absyn_fatptr_type(_TD4,_TDA,_TDB,_TDC,_TE2,_TE3);_TE5= 
# 314
Cyc_Unify_unify(_TCB,_TCC,_TE4);if(_TE5)goto _TL8D;else{goto _TL8F;}_TL8F: _TE6= ctx;_TE7= _TE6->sess;_TE8= t2;_TE9= ctx;_TEA= _TE9->sess;{struct Cyc_Core_Opt*_T147=_cycalloc(sizeof(struct Cyc_Core_Opt));_TEC= & Cyc_Kinds_ek;
# 320
_T147->v= (struct Cyc_Absyn_Kind*)_TEC;_TEB= (struct Cyc_Core_Opt*)_T147;}_TED= tvs;_TEE= Cyc_Absyn_new_evar(_TEA,_TEB,_TED);_TEF= Cyc_Absyn_al_qual_type;_TF0= Cyc_Absyn_const_string_type(_TEE,_TEF);_TF1= ctx;_TF2= _TF1->sess;{struct Cyc_Core_Opt*_T147=_cycalloc(sizeof(struct Cyc_Core_Opt));_TF4= & Cyc_Kinds_ek;
# 322
_T147->v= (struct Cyc_Absyn_Kind*)_TF4;_TF3= (struct Cyc_Core_Opt*)_T147;}_TF5= tvs;_TF6= Cyc_Absyn_new_evar(_TF2,_TF3,_TF5);_TF7= Cyc_Absyn_al_qual_type;_TF8= 
Cyc_Absyn_empty_tqual(0U);_TF9= ctx;_TFA= _TF9->sess;_TFB= tvs;_TFC= _TFB->v;_TFD= (struct Cyc_List_List*)_TFC;_TFE= Cyc_Tcutil_any_bool(_TFA,_TFD);_TFF= Cyc_Absyn_false_type;_T100= 
# 320
Cyc_Absyn_fatptr_type(_TF0,_TF6,_TF7,_TF8,_TFE,_TFF);_T101= 
# 319
Cyc_Unify_unify(_TE7,_TE8,_T100);
# 314
if(_T101)goto _TL8D;else{goto _TL90;}_TL90: _T102= ctx;_T103= _T102->sess;_T104= t2;_T105= ctx;_T106= _T105->sess;{struct Cyc_Core_Opt*_T147=_cycalloc(sizeof(struct Cyc_Core_Opt));_T108= & Cyc_Kinds_ek;
# 326
_T147->v= (struct Cyc_Absyn_Kind*)_T108;_T107= (struct Cyc_Core_Opt*)_T147;}_T109= tvs;_T10A= Cyc_Absyn_new_evar(_T106,_T107,_T109);_T10B= Cyc_Absyn_al_qual_type;_T10C= Cyc_Absyn_string_type(_T10A,_T10B);_T10D= ctx;_T10E= _T10D->sess;{struct Cyc_Core_Opt*_T147=_cycalloc(sizeof(struct Cyc_Core_Opt));_T110= & Cyc_Kinds_ek;
_T147->v= (struct Cyc_Absyn_Kind*)_T110;_T10F= (struct Cyc_Core_Opt*)_T147;}_T111= tvs;_T112= Cyc_Absyn_new_evar(_T10E,_T10F,_T111);_T113= Cyc_Absyn_al_qual_type;_T114= Cyc_Absyn_const_tqual(0U);_T115= ctx;_T116= _T115->sess;_T117= tvs;_T118= _T117->v;_T119= (struct Cyc_List_List*)_T118;_T11A= 
Cyc_Tcutil_any_bool(_T116,_T119);_T11B= Cyc_Absyn_false_type;_T11C= 
# 325
Cyc_Absyn_fatptr_type(_T10C,_T112,_T113,_T114,_T11A,_T11B);_T11D= 
# 324
Cyc_Unify_unify(_T103,_T104,_T11C);
# 314
if(_T11D)goto _TL8D;else{goto _TL91;}_TL91: _T11E= ctx;_T11F= _T11E->sess;_T120= t2;_T121= ctx;_T122= _T121->sess;{struct Cyc_Core_Opt*_T147=_cycalloc(sizeof(struct Cyc_Core_Opt));_T124= & Cyc_Kinds_ek;
# 330
_T147->v= (struct Cyc_Absyn_Kind*)_T124;_T123= (struct Cyc_Core_Opt*)_T147;}_T125= tvs;_T126= Cyc_Absyn_new_evar(_T122,_T123,_T125);_T127= Cyc_Absyn_al_qual_type;_T128= Cyc_Absyn_const_string_type(_T126,_T127);_T129= ctx;_T12A= _T129->sess;{struct Cyc_Core_Opt*_T147=_cycalloc(sizeof(struct Cyc_Core_Opt));_T12C= & Cyc_Kinds_ek;
# 332
_T147->v= (struct Cyc_Absyn_Kind*)_T12C;_T12B= (struct Cyc_Core_Opt*)_T147;}_T12D= tvs;_T12E= Cyc_Absyn_new_evar(_T12A,_T12B,_T12D);_T12F= Cyc_Absyn_al_qual_type;_T130= 
Cyc_Absyn_const_tqual(0U);_T131= ctx;_T132= _T131->sess;_T133= tvs;_T134= _T133->v;_T135= (struct Cyc_List_List*)_T134;_T136= Cyc_Tcutil_any_bool(_T132,_T135);_T137= Cyc_Absyn_false_type;_T138= 
# 330
Cyc_Absyn_fatptr_type(_T128,_T12E,_T12F,_T130,_T136,_T137);_T139= 
# 329
Cyc_Unify_unify(_T11F,_T120,_T138);
# 314
if(_T139)goto _TL8D;else{goto _TL92;}
# 334
_TL92:{struct Cyc_Warn_String_Warn_Warg_struct _T147;_T147.tag= 0;({__typeof__(_tag_fat("second argument of main has type ",sizeof(char),34U))_T148=_tag_fat("second argument of main has type ",sizeof(char),34U);_T147.f1= _T148;});_T13A= _T147;}{struct Cyc_Warn_String_Warn_Warg_struct _T147=_T13A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T148;_T148.tag= 2;_T148.f1= t2;_T13B= _T148;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T148=_T13B;{struct Cyc_Warn_String_Warn_Warg_struct _T149;_T149.tag= 0;
({__typeof__(_tag_fat(" instead of char??",sizeof(char),19U))_T14A=_tag_fat(" instead of char??",sizeof(char),19U);_T149.f1= _T14A;});_T13C= _T149;}{struct Cyc_Warn_String_Warn_Warg_struct _T149=_T13C;void*_T14A[3];_T14A[0]= & _T147;_T14A[1]= & _T148;_T14A[2]= & _T149;_T13D= ctx;_T13E= _T13D->sess;_T13F= _T13E->diag;_T140= loc;_T141= _tag_fat(_T14A,sizeof(void*),3);Cyc_Warn_error2(_T13F,_T140,_T141);}}}goto _TL8E;_TL8D: _TL8E:;}}}goto _TL8A;_TL89: _TL8A:;}}goto _TL83;_TL82: _TL83:;}goto _TL75;_TL74: _TL75:;}}}}}}
# 343
static void Cyc_Tc_tcOneTypedef(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Typedefdecl*td){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Typedefdecl*_T2;struct Cyc_List_List*_T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Session_Session*_T5;unsigned _T6;struct Cyc_Absyn_Typedefdecl*_T7;struct Cyc_List_List*_T8;struct Cyc_Tc_TcContext*_T9;struct Cyc_Session_Session*_TA;struct Cyc_Absyn_Typedefdecl*_TB;struct Cyc_List_List*_TC;struct Cyc_Absyn_Typedefdecl*_TD;void*_TE;struct Cyc_Tc_TcContext*_TF;unsigned _T10;struct Cyc_Tcenv_Tenv*_T11;struct Cyc_Absyn_Typedefdecl*_T12;struct Cyc_List_List*_T13;struct Cyc_Absyn_Kind*_T14;struct Cyc_Absyn_Kind*_T15;_Bool _T16;_Bool _T17;struct Cyc_Absyn_Typedefdecl*_T18;void*_T19;struct Cyc_Absyn_Typedefdecl*_T1A;struct Cyc_Tc_TcContext*_T1B;struct Cyc_Session_Session*_T1C;unsigned _T1D;struct Cyc_Absyn_Typedefdecl*_T1E;struct Cyc_Absyn_Tqual _T1F;_Bool _T20;struct Cyc_Absyn_Typedefdecl*_T21;void*_T22;void*_T23;struct Cyc_Absyn_Typedefdecl*_T24;struct Cyc_List_List*_T25;void*_T26;struct Cyc_Absyn_Tvar*_T27;void*_T28;int*_T29;unsigned _T2A;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T2B;struct Cyc_Core_Opt**_T2C;struct Cyc_Absyn_Typedefdecl*_T2D;void*_T2E;struct Cyc_Warn_String_Warn_Warg_struct _T2F;struct Cyc_Warn_Tvar_Warn_Warg_struct _T30;struct Cyc_List_List*_T31;void*_T32;struct Cyc_Warn_String_Warn_Warg_struct _T33;struct Cyc_Tc_TcContext*_T34;struct Cyc_Session_Session*_T35;struct Cyc_Warn_Context*_T36;unsigned _T37;struct _fat_ptr _T38;struct Cyc_Core_Opt**_T39;struct Cyc_Core_Opt*_T3A;struct Cyc_Absyn_Kind*_T3B;struct Cyc_Absyn_Kind*_T3C;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3D;struct Cyc_Core_Opt**_T3E;struct Cyc_Core_Opt**_T3F;struct Cyc_Core_Opt*_T40;struct Cyc_List_List*_T41;_T0= ctx;_T1= te;_T2= td;_T3= _T2->atts;
Cyc_Tctyp_check_aligned_atts(_T0,_T1,_T3);_T4= 
_check_null(ctx);_T5= _T4->sess;_T6= loc;_T7= td;_T8= _T7->tvs;Cyc_Tcutil_check_unique_tvars(_T5,_T6,_T8);_T9= ctx;_TA= _T9->sess;_TB= td;_TC= _TB->tvs;
Cyc_Tcutil_add_tvar_identities(_TA,_TC);_TD= td;_TE= _TD->defn;
if(_TE==0)goto _TL93;_TF= ctx;_T10= loc;_T11= te;_T12= td;_T13= _T12->tvs;_T14= & Cyc_Kinds_ak;_T15= (struct Cyc_Absyn_Kind*)_T14;_T16= (_Bool)0;_T17= (_Bool)1;_T18= td;_T19= _T18->defn;
Cyc_Tctyp_check_type(_TF,_T10,_T11,_T13,_T15,_T16,_T17,_T19);_T1A= td;_T1B= ctx;_T1C= _T1B->sess;_T1D= loc;_T1E= td;_T1F= _T1E->tq;_T20= _T1F.print_const;_T21= td;_T22= _T21->defn;_T23= 
# 350
_check_null(_T22);
# 349
({__typeof__(
Cyc_Tcutil_extract_const_from_typedef(_T1C,_T1D,_T20,_T23))_T42=Cyc_Tcutil_extract_const_from_typedef(_T1C,_T1D,_T20,_T23);
# 349
_T1A->tq.real_const= _T42;});goto _TL94;_TL93: _TL94: _T24= td;{
# 354
struct Cyc_List_List*tvs=_T24->tvs;_TL98: if(tvs!=0)goto _TL96;else{goto _TL97;}
_TL96: _T25= tvs;_T26= _T25->hd;_T27= (struct Cyc_Absyn_Tvar*)_T26;_T28= _T27->kind;{void*_T42=Cyc_Kinds_compress_kb(_T28);struct Cyc_Absyn_Kind*_T43;void*_T44;_T29= (int*)_T42;_T2A= *_T29;switch(_T2A){case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T45=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T42;_T2B= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T42;_T2C= & _T2B->f1;_T44= (struct Cyc_Core_Opt**)_T2C;}{struct Cyc_Core_Opt**f=_T44;_T2D= td;_T2E= _T2D->defn;
# 357
if(_T2E==0)goto _TL9A;{struct Cyc_Warn_String_Warn_Warg_struct _T45;_T45.tag= 0;
({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T46=_tag_fat("type variable ",sizeof(char),15U);_T45.f1= _T46;});_T2F= _T45;}{struct Cyc_Warn_String_Warn_Warg_struct _T45=_T2F;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T46;_T46.tag= 7;_T31= tvs;_T32= _T31->hd;_T46.f1= (struct Cyc_Absyn_Tvar*)_T32;_T30= _T46;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T46=_T30;{struct Cyc_Warn_String_Warn_Warg_struct _T47;_T47.tag= 0;
({__typeof__(_tag_fat(" is not used in typedef",sizeof(char),24U))_T48=_tag_fat(" is not used in typedef",sizeof(char),24U);_T47.f1= _T48;});_T33= _T47;}{struct Cyc_Warn_String_Warn_Warg_struct _T47=_T33;void*_T48[3];_T48[0]= & _T45;_T48[1]= & _T46;_T48[2]= & _T47;_T34= ctx;_T35= _T34->sess;_T36= _T35->diag;_T37= loc;_T38= _tag_fat(_T48,sizeof(void*),3);Cyc_Warn_warning2(_T36,19U,_T37,_T38);}}}goto _TL9B;_TL9A: _TL9B: _T39= f;{struct Cyc_Core_Opt*_T45=_cycalloc(sizeof(struct Cyc_Core_Opt));_T3B= & Cyc_Kinds_bk;_T3C= (struct Cyc_Absyn_Kind*)_T3B;
({__typeof__(Cyc_Kinds_kind_to_bound(_T3C))_T46=Cyc_Kinds_kind_to_bound(_T3C);_T45->v= _T46;});_T3A= (struct Cyc_Core_Opt*)_T45;}*_T39= _T3A;goto _LL0;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T45=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T42;_T3D= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T42;_T3E= & _T3D->f1;_T44= (struct Cyc_Core_Opt**)_T3E;_T43= _T45->f2;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T44;struct Cyc_Absyn_Kind*k=_T43;_T3F= f;{struct Cyc_Core_Opt*_T45=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 363
({__typeof__(Cyc_Kinds_kind_to_bound(k))_T46=Cyc_Kinds_kind_to_bound(k);_T45->v= _T46;});_T40= (struct Cyc_Core_Opt*)_T45;}*_T3F= _T40;goto _LL0;}default: goto _TL95;}_LL0:;}_TL95: _T41= tvs;
# 354
tvs= _T41->tl;goto _TL98;_TL97:;}}
# 416
static void Cyc_Tc_tcTypedefdecl(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Typedefdecl*td){struct Cyc_Absyn_Typedefdecl*_T0;struct Cyc_Tc_TcContext*_T1;_Bool _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct _tuple0*_T4;struct _tuple0 _T5;struct _fat_ptr*_T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_Tcenv_Tenv*_TA;struct Cyc_Tcenv_Genv*_TB;struct Cyc_Dict_Dict _TC;struct _tuple0*_TD;void*_TE;void**_TF;struct Cyc_Tcenv_Tenv*_T10;struct Cyc_Tcenv_Genv*_T11;struct Cyc_Tcenv_Tenv*_T12;struct Cyc_Tcenv_Genv*_T13;struct Cyc_Dict_Dict _T14;struct _tuple0*_T15;void*_T16;struct Cyc_Absyn_Typedefdecl*_T17;void*_T18;struct Cyc_Tcenv_Tenv*_T19;struct Cyc_Tcenv_Genv*_T1A;struct Cyc_Tcenv_Tenv*_T1B;struct Cyc_Tcenv_Genv*_T1C;struct Cyc_Dict_Dict _T1D;struct _tuple0*_T1E;void*_T1F;struct Cyc_Tc_TcContext*_T20;struct Cyc_Session_Session*_T21;struct Cyc_Absyn_Typedefdecl*_T22;struct Cyc_Absyn_Typedefdecl**_T23;struct Cyc_Absyn_Typedefdecl*_T24;unsigned _T25;struct _fat_ptr*_T26;struct _fat_ptr*_T27;struct Cyc_Absyn_Typedefdecl*_T28;uintptr_t _T29;struct Cyc_Tcenv_Tenv*_T2A;struct Cyc_Tcenv_Genv*_T2B;struct Cyc_Tcenv_Tenv*_T2C;struct Cyc_Tcenv_Genv*_T2D;struct Cyc_Dict_Dict _T2E;struct _tuple0*_T2F;void*_T30;struct Cyc_Absyn_Typedefdecl*_T31;void*_T32;_T0= td;{
struct _tuple0*q=_T0->name;_T1= 
_check_null(ctx);_T2= _T1->debug;if(!_T2)goto _TL9C;{struct Cyc_String_pa_PrintArg_struct _T33;_T33.tag= 0;_T4= q;_T5= *_T4;_T6= _T5.f1;
_T33.f1= *_T6;_T3= _T33;}{struct Cyc_String_pa_PrintArg_struct _T33=_T3;void*_T34[1];_T34[0]= & _T33;_T7= Cyc_stderr;_T8= _tag_fat("type-checking typedefdecl %s",sizeof(char),29U);_T9= _tag_fat(_T34,sizeof(void*),1);Cyc_fprintf(_T7,_T8,_T9);}goto _TL9D;_TL9C: _TL9D: _TA= te;_TB= _TA->ae;_TC= _TB->typedefs;_TD= q;_TE= (void*)_TD;_TF= Cyc_Dict_lookup_opt(_TC,_TE);{
# 423
struct Cyc_Absyn_Typedefdecl**_T33=(struct Cyc_Absyn_Typedefdecl**)_TF;struct Cyc_Absyn_Typedefdecl**_T34;if(_T33!=0)goto _TL9E;
# 426
Cyc_Tc_tcOneTypedef(ctx,te,loc,td);_T10= te;_T11= _T10->ae;_T12= te;_T13= _T12->ae;_T14= _T13->typedefs;_T15= q;_T16= (void*)_T15;_T17= td;_T18= (void*)_T17;
# 428
({__typeof__(Cyc_Dict_insert(_T14,_T16,_T18))_T35=Cyc_Dict_insert(_T14,_T16,_T18);_T11->typedefs= _T35;});goto _LL0;_TL9E: _T34= _T33;{struct Cyc_Absyn_Typedefdecl**tdold=_T34;_T19= te;_T1A= _T19->ae;_T1B= te;_T1C= _T1B->ae;_T1D= _T1C->typedefs;_T1E= q;_T1F= (void*)_T1E;
# 431
({__typeof__(Cyc_Dict_delete(_T1D,_T1F))_T35=Cyc_Dict_delete(_T1D,_T1F);_T1A->typedefs= _T35;});
Cyc_Tc_tcOneTypedef(ctx,te,loc,td);{
struct _fat_ptr msg=_tag_fat("Typedef redeclaration",sizeof(char),22U);_T20= ctx;_T21= _T20->sess;_T22= td;_T23= tdold;_T24= *_T23;_T25= loc;_T26= & msg;_T27= (struct _fat_ptr*)_T26;{
struct Cyc_Absyn_Typedefdecl*td2=Cyc_Tcdecl_merge_typedefdecl(_T21,_T22,_T24,_T25,_T27);_T28= td2;_T29= (uintptr_t)_T28;
if(!_T29)goto _TLA0;_T2A= te;_T2B= _T2A->ae;_T2C= te;_T2D= _T2C->ae;_T2E= _T2D->typedefs;_T2F= q;_T30= (void*)_T2F;_T31= td2;_T32= (void*)_T31;
({__typeof__(Cyc_Dict_insert(_T2E,_T30,_T32))_T35=Cyc_Dict_insert(_T2E,_T30,_T32);_T2B->typedefs= _T35;});goto _TLA1;_TLA0: _TLA1: goto _LL0;}}}_LL0:;}}}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};extern struct Cyc_Absyn_Tvar*Cyc_Tcutil_pair_tvar(struct _tuple15*);void* __attribute__((weak )) Cyc_Tcutil_pair_tvar__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_pair_tvar((struct _tuple15*)a0);}const struct _CycFn Cyc_Tcutil_pair_tvar__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_pair_tvar__entry,(void(*)(void))Cyc_Tcutil_pair_tvar};
# 442
static void Cyc_Tc_tcAggrImpl(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,enum Cyc_Absyn_AggrKind str_or_union,struct Cyc_List_List*flagged_tvs,struct Cyc_List_List*effc,struct Cyc_List_List**qb,struct Cyc_List_List*fields){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;int*_T3;unsigned _T4;struct Cyc_Tc_TcContext*_T5;unsigned _T6;struct Cyc_Tcenv_Tenv*_T7;struct Cyc_List_List*_T8;struct Cyc_Absyn_Kind*_T9;struct Cyc_Absyn_Kind*_TA;_Bool _TB;_Bool _TC;void*_TD;struct Cyc_Tc_TcContext*_TE;unsigned _TF;struct Cyc_Tcenv_Tenv*_T10;struct Cyc_List_List*_T11;struct Cyc_Absyn_Kind*_T12;struct Cyc_Absyn_Kind*_T13;_Bool _T14;_Bool _T15;void*_T16;struct Cyc_Tc_TcContext*_T17;unsigned _T18;struct Cyc_Tcenv_Tenv*_T19;struct Cyc_List_List*_T1A;struct Cyc_Absyn_Kind*_T1B;struct Cyc_Absyn_Kind*_T1C;_Bool _T1D;_Bool _T1E;void*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;void*_T22;const struct _CycFn*_T23;struct Cyc_List_List*_T24;struct _fat_ptr*_T25;void*_T26;_Bool _T27;struct Cyc_Warn_String_Warn_Warg_struct _T28;struct Cyc_Warn_String_Warn_Warg_struct _T29;struct _fat_ptr*_T2A;struct Cyc_Tc_TcContext*_T2B;struct Cyc_Session_Session*_T2C;struct Cyc_Warn_Context*_T2D;unsigned _T2E;struct _fat_ptr _T2F;struct _fat_ptr*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;int _T33;struct Cyc_List_List*_T34;struct _RegionHandle*_T35;struct Cyc_Absyn_Kind*_T36;enum Cyc_Absyn_AggrKind _T37;int _T38;struct Cyc_List_List*_T39;struct Cyc_List_List*_T3A;enum Cyc_Absyn_AggrKind _T3B;int _T3C;struct Cyc_Absyn_Kind*_T3D;struct Cyc_Tc_TcContext*_T3E;unsigned _T3F;struct Cyc_Tcenv_Tenv*_T40;struct Cyc_List_List*_T41;struct Cyc_List_List**_T42;struct Cyc_Absyn_Kind*_T43;_Bool _T44;_Bool _T45;void*_T46;struct Cyc_List_List*_T47;void*_T48;struct Cyc_Absyn_Aggrfield*_T49;struct Cyc_Tc_TcContext*_T4A;struct Cyc_Session_Session*_T4B;unsigned _T4C;struct Cyc_List_List*_T4D;void*_T4E;struct Cyc_Absyn_Aggrfield*_T4F;struct Cyc_Absyn_Tqual _T50;_Bool _T51;void*_T52;struct Cyc_Tc_TcContext*_T53;struct Cyc_Session_Session*_T54;unsigned _T55;void*_T56;struct Cyc_Absyn_Exp*_T57;struct _fat_ptr*_T58;struct Cyc_Absyn_Exp*_T59;uintptr_t _T5A;enum Cyc_Absyn_AggrKind _T5B;int _T5C;struct Cyc_Warn_String_Warn_Warg_struct _T5D;struct Cyc_Tc_TcContext*_T5E;struct Cyc_Session_Session*_T5F;struct Cyc_Warn_Context*_T60;unsigned _T61;struct _fat_ptr _T62;struct Cyc_Tc_TcContext*_T63;struct Cyc_Session_Session*_T64;struct Cyc_Absyn_Exp*_T65;_Bool _T66;struct Cyc_Warn_String_Warn_Warg_struct _T67;struct Cyc_Warn_Typ_Warn_Warg_struct _T68;struct Cyc_Absyn_Exp*_T69;void*_T6A;struct Cyc_Warn_String_Warn_Warg_struct _T6B;struct Cyc_Tc_TcContext*_T6C;struct Cyc_Session_Session*_T6D;struct Cyc_Warn_Context*_T6E;struct Cyc_Absyn_Exp*_T6F;unsigned _T70;struct _fat_ptr _T71;struct Cyc_Tc_TcContext*_T72;struct Cyc_Absyn_Exp*_T73;unsigned _T74;struct Cyc_Tcenv_Tenv*_T75;struct Cyc_List_List*_T76;struct Cyc_List_List**_T77;struct Cyc_Absyn_Kind*_T78;struct Cyc_Absyn_Kind*_T79;_Bool _T7A;_Bool _T7B;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T7C;void*_T7D;struct Cyc_Tc_TcContext*_T7E;struct Cyc_Session_Session*_T7F;struct Cyc_Absyn_Exp*_T80;struct Cyc_AssnDef_AssnMap _T81;struct Cyc_Tc_TcContext*_T82;struct Cyc_Session_Session*_T83;void*_T84;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T85;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T86;void*_T87;_Bool _T88;struct Cyc_Warn_String_Warn_Warg_struct _T89;struct Cyc_Tc_TcContext*_T8A;struct Cyc_Session_Session*_T8B;struct Cyc_Warn_Context*_T8C;struct Cyc_Absyn_Exp*_T8D;unsigned _T8E;struct _fat_ptr _T8F;struct Cyc_Tc_TcContext*_T90;struct Cyc_Session_Session*_T91;void*_T92;struct Cyc_Tc_TcContext*_T93;struct Cyc_Session_Session*_T94;struct Cyc_List_List*_T95;void*_T96;void*_T97;_Bool _T98;struct Cyc_Warn_String_Warn_Warg_struct _T99;struct Cyc_Warn_String_Warn_Warg_struct _T9A;struct Cyc_Tc_TcContext*_T9B;struct Cyc_Session_Session*_T9C;void*_T9D;struct Cyc_Warn_String_Warn_Warg_struct _T9E;struct Cyc_Warn_String_Warn_Warg_struct _T9F;struct Cyc_Tc_TcContext*_TA0;struct Cyc_Session_Session*_TA1;struct Cyc_List_List*_TA2;void*_TA3;struct Cyc_Tc_TcContext*_TA4;struct Cyc_Session_Session*_TA5;struct Cyc_Warn_Context*_TA6;struct Cyc_Absyn_Exp*_TA7;unsigned _TA8;struct _fat_ptr _TA9;struct Cyc_List_List*_TAA;struct Cyc_List_List*_TAB;struct _RegionHandle*_TAC;struct Cyc_Warn_String_Warn_Warg_struct _TAD;struct Cyc_Tc_TcContext*_TAE;struct Cyc_Session_Session*_TAF;struct Cyc_Warn_Context*_TB0;unsigned _TB1;struct _fat_ptr _TB2;struct Cyc_List_List*_TB3;struct _RegionHandle _TB4=_new_region(0U,"uprev_rgn");struct _RegionHandle*uprev_rgn=& _TB4;_push_region(uprev_rgn);_T0= & Cyc_Tcutil_pair_tvar__fn;_T1= flagged_tvs;{
# 448
struct Cyc_List_List*tvs=Cyc_List_map(_T0,_T1);
_TLA5: if(effc!=0)goto _TLA3;else{goto _TLA4;}
_TLA3: _T2= effc;{void*_TB5=_T2->hd;void*_TB6;void*_TB7;_T3= (int*)_TB5;_T4= *_T3;switch(_T4){case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_TB8=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_TB5;_TB7= _TB8->f1;_TB6= _TB8->f2;}{void*e1=_TB7;void*e2=_TB6;_TB7= e1;_TB6= e2;goto _LL4;}case 2:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_TB8=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_TB5;_TB7= _TB8->f1;_TB6= _TB8->f2;}_LL4: {void*e1=_TB7;void*e2=_TB6;_T5= ctx;_T6= loc;_T7= te;_T8= tvs;_T9= & Cyc_Kinds_ek;_TA= (struct Cyc_Absyn_Kind*)_T9;_TB= (_Bool)0;_TC= (_Bool)0;_TD= e1;
# 454
Cyc_Tctyp_check_type(_T5,_T6,_T7,_T8,_TA,_TB,_TC,_TD);_TE= ctx;_TF= loc;_T10= te;_T11= tvs;_T12= & Cyc_Kinds_ek;_T13= (struct Cyc_Absyn_Kind*)_T12;_T14= (_Bool)0;_T15= (_Bool)0;_T16= e2;
Cyc_Tctyp_check_type(_TE,_TF,_T10,_T11,_T13,_T14,_T15,_T16);goto _LL0;}default:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_TB8=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_TB5;_TB7= _TB8->f1;}{void*e1=_TB7;_T17= ctx;_T18= loc;_T19= te;_T1A= tvs;_T1B= & Cyc_Kinds_ek;_T1C= (struct Cyc_Absyn_Kind*)_T1B;_T1D= (_Bool)0;_T1E= (_Bool)0;_T1F= e1;
# 458
Cyc_Tctyp_check_type(_T17,_T18,_T19,_T1A,_T1C,_T1D,_T1E,_T1F);goto _LL0;}}_LL0:;}_T20= effc;
# 449
effc= _T20->tl;goto _TLA5;_TLA4: {
# 463
struct Cyc_List_List*prev_fields=0;
struct Cyc_List_List*prev_requires=0;
struct Cyc_List_List*fs=fields;_TLAA: if(fs!=0)goto _TLA8;else{goto _TLA9;}
_TLA8: _T21= fs;_T22= _T21->hd;{struct Cyc_Absyn_Aggrfield*_TB5=(struct Cyc_Absyn_Aggrfield*)_T22;struct Cyc_Absyn_Exp*_TB6;struct Cyc_List_List*_TB7;struct Cyc_Absyn_Exp*_TB8;void*_TB9;struct Cyc_Absyn_Tqual _TBA;struct _fat_ptr*_TBB;{struct Cyc_Absyn_Aggrfield _TBC=*_TB5;_TBB= _TBC.name;_TBA= _TBC.tq;_TB9= _TBC.type;_TB8= _TBC.width;_TB7= _TBC.attributes;_TB6= _TBC.requires_clause;}{struct _fat_ptr*fn=_TBB;struct Cyc_Absyn_Tqual tq=_TBA;void*t=_TB9;struct Cyc_Absyn_Exp*width=_TB8;struct Cyc_List_List*atts=_TB7;struct Cyc_Absyn_Exp*requires_clause=_TB6;
# 468
Cyc_Tctyp_check_aligned_atts(ctx,te,atts);_T23= & Cyc_strptrcmp__fn;_T24= prev_fields;_T25= fn;_T26= (void*)_T25;_T27= 
Cyc_List_mem(_T23,_T24,_T26);if(!_T27)goto _TLAB;{struct Cyc_Warn_String_Warn_Warg_struct _TBC;_TBC.tag= 0;
({__typeof__(_tag_fat("duplicate member ",sizeof(char),18U))_TBD=_tag_fat("duplicate member ",sizeof(char),18U);_TBC.f1= _TBD;});_T28= _TBC;}{struct Cyc_Warn_String_Warn_Warg_struct _TBC=_T28;{struct Cyc_Warn_String_Warn_Warg_struct _TBD;_TBD.tag= 0;_T2A= fn;_TBD.f1= *_T2A;_T29= _TBD;}{struct Cyc_Warn_String_Warn_Warg_struct _TBD=_T29;void*_TBE[2];_TBE[0]= & _TBC;_TBE[1]= & _TBD;_T2B= _check_null(ctx);_T2C= _T2B->sess;_T2D= _T2C->diag;_T2E= loc;_T2F= _tag_fat(_TBE,sizeof(void*),2);Cyc_Warn_error2(_T2D,_T2E,_T2F);}}goto _TLAC;_TLAB: _TLAC: _T30= fn;_T31= *_T30;_T32= 
# 473
_tag_fat("",sizeof(char),1U);_T33= Cyc_strcmp(_T31,_T32);if(_T33==0)goto _TLAD;_T35= uprev_rgn;{struct Cyc_List_List*_TBC=_region_malloc(_T35,0U,sizeof(struct Cyc_List_List));
_TBC->hd= fn;_TBC->tl= prev_fields;_T34= (struct Cyc_List_List*)_TBC;}prev_fields= _T34;goto _TLAE;_TLAD: _TLAE: _T36= & Cyc_Kinds_mk;{
# 476
struct Cyc_Absyn_Kind*field_kind=(struct Cyc_Absyn_Kind*)_T36;_T37= str_or_union;_T38= (int)_T37;
# 480
if(_T38==1)goto _TLB1;else{goto _TLB2;}_TLB2: _T39= fs;_T3A= _T39->tl;if(_T3A==0)goto _TLB3;else{goto _TLAF;}_TLB3: _T3B= str_or_union;_T3C= (int)_T3B;if(_T3C==0)goto _TLB1;else{goto _TLAF;}
_TLB1: _T3D= & Cyc_Kinds_ak;field_kind= (struct Cyc_Absyn_Kind*)_T3D;goto _TLB0;_TLAF: _TLB0: _T3E= ctx;_T3F= loc;_T40= te;_T41= flagged_tvs;_T42= qb;_T43= field_kind;_T44= (_Bool)0;_T45= (_Bool)0;_T46= t;
Cyc_Tctyp_check_type_with_bounds(_T3E,_T3F,_T40,_T41,_T42,_T43,_T44,_T45,_T46);_T47= fs;_T48= _T47->hd;_T49= (struct Cyc_Absyn_Aggrfield*)_T48;_T4A= 
# 485
_check_null(ctx);_T4B= _T4A->sess;_T4C= loc;_T4D= fs;_T4E= _T4D->hd;_T4F= (struct Cyc_Absyn_Aggrfield*)_T4E;_T50= _T4F->tq;_T51= _T50.print_const;_T52= t;
# 484
({__typeof__(
Cyc_Tcutil_extract_const_from_typedef(_T4B,_T4C,_T51,_T52))_TBC=Cyc_Tcutil_extract_const_from_typedef(_T4B,_T4C,_T51,_T52);
# 484
_T49->tq.real_const= _TBC;});
# 489
if(width==0)goto _TLB4;
Cyc_Tcexp_tcExp(ctx,te,0,width);goto _TLB5;_TLB4: _TLB5: _T53= ctx;_T54= _T53->sess;_T55= loc;_T56= t;_T57= width;_T58= fn;
# 492
Cyc_Tcutil_check_bitfield(_T54,_T55,_T56,_T57,_T58);_T59= requires_clause;_T5A= (uintptr_t)_T59;
# 494
if(!_T5A)goto _TLB6;_T5B= str_or_union;_T5C= (int)_T5B;
if(_T5C==1)goto _TLB8;{struct Cyc_Warn_String_Warn_Warg_struct _TBC;_TBC.tag= 0;
({__typeof__(_tag_fat("@requires clauses are allowed only on union members",sizeof(char),52U))_TBD=_tag_fat("@requires clauses are allowed only on union members",sizeof(char),52U);_TBC.f1= _TBD;});_T5D= _TBC;}{struct Cyc_Warn_String_Warn_Warg_struct _TBC=_T5D;void*_TBD[1];_TBD[0]= & _TBC;_T5E= ctx;_T5F= _T5E->sess;_T60= _T5F->diag;_T61= loc;_T62= _tag_fat(_TBD,sizeof(void*),1);Cyc_Warn_error2(_T60,_T61,_T62);}goto _TLB9;_TLB8: _TLB9:{
struct Cyc_Tcenv_Tenv*te2=Cyc_Tcenv_allow_valueof(te);
Cyc_Tcexp_tcExp(ctx,te2,0,requires_clause);_T63= ctx;_T64= _T63->sess;_T65= requires_clause;_T66= 
Cyc_Tcutil_is_integral(_T64,_T65);if(_T66)goto _TLBA;else{goto _TLBC;}
_TLBC:{struct Cyc_Warn_String_Warn_Warg_struct _TBC;_TBC.tag= 0;({__typeof__(_tag_fat("@requires clause has type ",sizeof(char),27U))_TBD=_tag_fat("@requires clause has type ",sizeof(char),27U);_TBC.f1= _TBD;});_T67= _TBC;}{struct Cyc_Warn_String_Warn_Warg_struct _TBC=_T67;{struct Cyc_Warn_Typ_Warn_Warg_struct _TBD;_TBD.tag= 2;_T69= requires_clause;_T6A= _T69->topt;
({__typeof__(_check_null(_T6A))_TBE=_check_null(_T6A);_TBD.f1= _TBE;});_T68= _TBD;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TBD=_T68;{struct Cyc_Warn_String_Warn_Warg_struct _TBE;_TBE.tag= 0;({__typeof__(_tag_fat(" instead of integral type",sizeof(char),26U))_TBF=_tag_fat(" instead of integral type",sizeof(char),26U);_TBE.f1= _TBF;});_T6B= _TBE;}{struct Cyc_Warn_String_Warn_Warg_struct _TBE=_T6B;void*_TBF[3];_TBF[0]= & _TBC;_TBF[1]= & _TBD;_TBF[2]= & _TBE;_T6C= ctx;_T6D= _T6C->sess;_T6E= _T6D->diag;_T6F= requires_clause;_T70= _T6F->loc;_T71= _tag_fat(_TBF,sizeof(void*),3);Cyc_Warn_error2(_T6E,_T70,_T71);}}}goto _TLBB;
# 503
_TLBA: _T72= ctx;_T73= requires_clause;_T74= _T73->loc;_T75= te;_T76= flagged_tvs;_T77= qb;_T78= & Cyc_Kinds_ik;_T79= (struct Cyc_Absyn_Kind*)_T78;_T7A= (_Bool)0;_T7B= (_Bool)0;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TBC=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TBC->tag= 9;
_TBC->f1= requires_clause;_T7C= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TBC;}_T7D= (void*)_T7C;
# 503
Cyc_Tctyp_check_type_with_bounds(_T72,_T74,_T75,_T76,_T77,_T79,_T7A,_T7B,_T7D);_T7E= ctx;_T7F= _T7E->sess;_T80= requires_clause;{
# 506
struct Cyc_AssnDef_AssnMap assnmap=Cyc_Vcgen_clause2assn(_T7F,_T80);_T81= assnmap;{
void*req_assn=_T81.assn;_T82= ctx;_T83= _T82->sess;_T84= req_assn;_T85= & Cyc_AssnDef_false_assn;_T86= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T85;_T87= (void*)_T86;_T88= 
# 509
Cyc_PrattProver_constraint_prove(_T83,_T84,_T87);if(!_T88)goto _TLBD;{struct Cyc_Warn_String_Warn_Warg_struct _TBC;_TBC.tag= 0;
# 511
({__typeof__(_tag_fat("@requires clause may be unsatisfiable",sizeof(char),38U))_TBD=_tag_fat("@requires clause may be unsatisfiable",sizeof(char),38U);_TBC.f1= _TBD;});_T89= _TBC;}{struct Cyc_Warn_String_Warn_Warg_struct _TBC=_T89;void*_TBD[1];_TBD[0]= & _TBC;_T8A= ctx;_T8B= _T8A->sess;_T8C= _T8B->diag;_T8D= requires_clause;_T8E= _T8D->loc;_T8F= _tag_fat(_TBD,sizeof(void*),1);Cyc_Warn_error2(_T8C,_T8E,_T8F);}goto _TLBE;_TLBD: _TLBE:{
# 516
struct Cyc_List_List*p=prev_requires;_TLC2: if(p!=0)goto _TLC0;else{goto _TLC1;}
_TLC0: _T90= ctx;_T91= _T90->sess;_T92= req_assn;_T93= ctx;_T94= _T93->sess;_T95= p;_T96= _T95->hd;_T97= Cyc_AssnDef_not(_T94,_T96);_T98= Cyc_PrattProver_constraint_prove(_T91,_T92,_T97);if(_T98)goto _TLC3;else{goto _TLC5;}
_TLC5:{struct Cyc_Warn_String_Warn_Warg_struct _TBC;_TBC.tag= 0;({__typeof__(_tag_fat("@requires clause ",sizeof(char),18U))_TBD=_tag_fat("@requires clause ",sizeof(char),18U);_TBC.f1= _TBD;});_T99= _TBC;}{struct Cyc_Warn_String_Warn_Warg_struct _TBC=_T99;{struct Cyc_Warn_String_Warn_Warg_struct _TBD;_TBD.tag= 0;_T9B= ctx;_T9C= _T9B->sess;_T9D= req_assn;
({__typeof__(Cyc_AssnDef_assn2string(_T9C,_T9D))_TBE=Cyc_AssnDef_assn2string(_T9C,_T9D);_TBD.f1= _TBE;});_T9A= _TBD;}{struct Cyc_Warn_String_Warn_Warg_struct _TBD=_T9A;{struct Cyc_Warn_String_Warn_Warg_struct _TBE;_TBE.tag= 0;
({__typeof__(_tag_fat(" may overlap with previous clauses ",sizeof(char),36U))_TBF=_tag_fat(" may overlap with previous clauses ",sizeof(char),36U);_TBE.f1= _TBF;});_T9E= _TBE;}{struct Cyc_Warn_String_Warn_Warg_struct _TBE=_T9E;{struct Cyc_Warn_String_Warn_Warg_struct _TBF;_TBF.tag= 0;_TA0= ctx;_TA1= _TA0->sess;_TA2= p;_TA3= _TA2->hd;
({__typeof__(Cyc_AssnDef_assn2string(_TA1,_TA3))_TC0=Cyc_AssnDef_assn2string(_TA1,_TA3);_TBF.f1= _TC0;});_T9F= _TBF;}{struct Cyc_Warn_String_Warn_Warg_struct _TBF=_T9F;void*_TC0[4];_TC0[0]= & _TBC;_TC0[1]= & _TBD;_TC0[2]= & _TBE;_TC0[3]= & _TBF;_TA4= ctx;_TA5= _TA4->sess;_TA6= _TA5->diag;_TA7= requires_clause;_TA8= _TA7->loc;_TA9= _tag_fat(_TC0,sizeof(void*),4);Cyc_Warn_error2(_TA6,_TA8,_TA9);}}}}goto _TLC4;_TLC3: _TLC4: _TAA= p;
# 516
p= _TAA->tl;goto _TLC2;_TLC1:;}_TAC= uprev_rgn;{struct Cyc_List_List*_TBC=_region_malloc(_TAC,0U,sizeof(struct Cyc_List_List));
# 523
_TBC->hd= req_assn;_TBC->tl= prev_requires;_TAB= (struct Cyc_List_List*)_TBC;}prev_requires= _TAB;}}_TLBB:;}goto _TLB7;
# 526
_TLB6: if(prev_requires==0)goto _TLC6;{struct Cyc_Warn_String_Warn_Warg_struct _TBC;_TBC.tag= 0;
({__typeof__(_tag_fat("if one field has a @requires clause, they all must",sizeof(char),51U))_TBD=_tag_fat("if one field has a @requires clause, they all must",sizeof(char),51U);_TBC.f1= _TBD;});_TAD= _TBC;}{struct Cyc_Warn_String_Warn_Warg_struct _TBC=_TAD;void*_TBD[1];_TBD[0]= & _TBC;_TAE= ctx;_TAF= _TAE->sess;_TB0= _TAF->diag;_TB1= loc;_TB2= _tag_fat(_TBD,sizeof(void*),1);Cyc_Warn_error2(_TB0,_TB1,_TB2);}goto _TLC7;_TLC6: _TLC7: _TLB7:;}}}_TB3= fs;
# 465
fs= _TB3->tl;goto _TLAA;_TLA9:;}}_pop_region();}
# 531
static void Cyc_Tc_rule_out_memkind(struct Cyc_Session_Session*sess,unsigned loc,struct _tuple0*n,struct Cyc_List_List*tvs){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Tvar*_T2;void*_T3;int*_T4;unsigned _T5;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T6;struct Cyc_Core_Opt**_T7;struct Cyc_Core_Opt**_T8;struct Cyc_Core_Opt*_T9;struct Cyc_Absyn_Kind*_TA;struct Cyc_Absyn_Kind*_TB;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TC;struct Cyc_Absyn_Kind*_TD;struct Cyc_Absyn_Kind*_TE;enum Cyc_Absyn_KindQual _TF;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T10;struct Cyc_Core_Opt**_T11;struct Cyc_Absyn_Kind*_T12;struct Cyc_Core_Opt**_T13;struct Cyc_Core_Opt*_T14;struct Cyc_Absyn_Kind*_T15;struct Cyc_Absyn_Kind*_T16;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T17;struct Cyc_Core_Opt**_T18;struct Cyc_Core_Opt**_T19;struct Cyc_Core_Opt*_T1A;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T1B;struct Cyc_Absyn_Kind*_T1C;struct Cyc_Absyn_Kind*_T1D;enum Cyc_Absyn_KindQual _T1E;struct Cyc_Absyn_Kind*_T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;struct Cyc_Warn_Qvar_Warn_Warg_struct _T21;struct Cyc_Warn_String_Warn_Warg_struct _T22;struct Cyc_Warn_Tvar_Warn_Warg_struct _T23;struct Cyc_List_List*_T24;void*_T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct Cyc_Warn_Kind_Warn_Warg_struct _T27;struct Cyc_Absyn_Kind*_T28;struct Cyc_Session_Session*_T29;struct Cyc_Warn_Context*_T2A;unsigned _T2B;struct _fat_ptr _T2C;struct Cyc_List_List*_T2D;
Cyc_Tctyp_settle_by_reference(sess,loc,tvs);{
struct Cyc_List_List*tvs2=tvs;_TLCB: if(tvs2!=0)goto _TLC9;else{goto _TLCA;}
_TLC9: _T0= tvs2;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Tvar*)_T1;_T3= _T2->kind;{void*_T2E=Cyc_Kinds_compress_kb(_T3);struct Cyc_Absyn_Kind*_T2F;enum Cyc_Absyn_AliasHint _T30;void*_T31;_T4= (int*)_T2E;_T5= *_T4;switch(_T5){case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T32=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T2E;_T6= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T2E;_T7= & _T6->f1;_T31= (struct Cyc_Core_Opt**)_T7;}{struct Cyc_Core_Opt**f=_T31;_T8= f;{struct Cyc_Core_Opt*_T32=_cycalloc(sizeof(struct Cyc_Core_Opt));_TA= & Cyc_Kinds_bk;_TB= (struct Cyc_Absyn_Kind*)_TA;
# 536
({__typeof__(Cyc_Kinds_kind_to_bound(_TB))_T33=Cyc_Kinds_kind_to_bound(_TB);_T32->v= _T33;});_T9= (struct Cyc_Core_Opt*)_T32;}*_T8= _T9;goto _TLC8;}case 2: _TC= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2E;_TD= _TC->f2;_TE= (struct Cyc_Absyn_Kind*)_TD;_TF= _TE->kind;if(_TF!=Cyc_Absyn_MemKind)goto _TLCD;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T32=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2E;_T10= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2E;_T11= & _T10->f1;_T31= (struct Cyc_Core_Opt**)_T11;_T12= _T32->f2;{struct Cyc_Absyn_Kind _T33=*_T12;_T30= _T33.aliashint;}}{struct Cyc_Core_Opt**f=_T31;enum Cyc_Absyn_AliasHint a=_T30;_T13= f;{struct Cyc_Core_Opt*_T32=_cycalloc(sizeof(struct Cyc_Core_Opt));_T15= & Cyc_Kinds_bk;_T16= (struct Cyc_Absyn_Kind*)_T15;
# 543
({__typeof__(Cyc_Kinds_kind_to_bound(_T16))_T33=Cyc_Kinds_kind_to_bound(_T16);_T32->v= _T33;});_T14= (struct Cyc_Core_Opt*)_T32;}*_T13= _T14;goto _TLC8;}_TLCD:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T32=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2E;_T17= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2E;_T18= & _T17->f1;_T31= (struct Cyc_Core_Opt**)_T18;_T2F= _T32->f2;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T31;struct Cyc_Absyn_Kind*k=_T2F;_T19= f;{struct Cyc_Core_Opt*_T32=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 550
({__typeof__(Cyc_Kinds_kind_to_bound(k))_T33=Cyc_Kinds_kind_to_bound(k);_T32->v= _T33;});_T1A= (struct Cyc_Core_Opt*)_T32;}*_T19= _T1A;goto _TLC8;}default: _T1B= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T2E;_T1C= _T1B->f1;_T1D= (struct Cyc_Absyn_Kind*)_T1C;_T1E= _T1D->kind;if(_T1E!=Cyc_Absyn_MemKind)goto _TLCF;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T32=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T2E;_T1F= _T32->f1;{struct Cyc_Absyn_Kind _T33=*_T1F;_T30= _T33.aliashint;}}{enum Cyc_Absyn_AliasHint a=_T30;{struct Cyc_Warn_String_Warn_Warg_struct _T32;_T32.tag= 0;
# 553
({__typeof__(_tag_fat("type ",sizeof(char),6U))_T33=_tag_fat("type ",sizeof(char),6U);_T32.f1= _T33;});_T20= _T32;}{struct Cyc_Warn_String_Warn_Warg_struct _T32=_T20;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T33;_T33.tag= 1;_T33.f1= n;_T21= _T33;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T33=_T21;{struct Cyc_Warn_String_Warn_Warg_struct _T34;_T34.tag= 0;({__typeof__(_tag_fat(" attempts to abstract type variable ",sizeof(char),37U))_T35=_tag_fat(" attempts to abstract type variable ",sizeof(char),37U);_T34.f1= _T35;});_T22= _T34;}{struct Cyc_Warn_String_Warn_Warg_struct _T34=_T22;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T35;_T35.tag= 7;_T24= tvs2;_T25= _T24->hd;_T35.f1= (struct Cyc_Absyn_Tvar*)_T25;_T23= _T35;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T35=_T23;{struct Cyc_Warn_String_Warn_Warg_struct _T36;_T36.tag= 0;
({__typeof__(_tag_fat(" of kind ",sizeof(char),10U))_T37=_tag_fat(" of kind ",sizeof(char),10U);_T36.f1= _T37;});_T26= _T36;}{struct Cyc_Warn_String_Warn_Warg_struct _T36=_T26;{struct Cyc_Warn_Kind_Warn_Warg_struct _T37;_T37.tag= 9;{struct Cyc_Absyn_Kind*_T38=_cycalloc(sizeof(struct Cyc_Absyn_Kind));_T38->kind= 1U;_T38->aliashint= a;_T28= (struct Cyc_Absyn_Kind*)_T38;}_T37.f1= _T28;_T27= _T37;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T37=_T27;void*_T38[6];_T38[0]= & _T32;_T38[1]= & _T33;_T38[2]= & _T34;_T38[3]= & _T35;_T38[4]= & _T36;_T38[5]= & _T37;_T29= sess;_T2A= _T29->diag;_T2B= loc;_T2C= _tag_fat(_T38,sizeof(void*),6);Cyc_Warn_error2(_T2A,_T2B,_T2C);}}}}}}goto _TLC8;}_TLCF: goto _TLC8;};}_TLC8: _T2D= tvs2;
# 533
tvs2= _T2D->tl;goto _TLCB;_TLCA:;}}
# 561
static void Cyc_Tc_rule_out_mem_and_qual(struct Cyc_Session_Session*sess,unsigned loc,struct _tuple0*q,struct Cyc_List_List*tvs){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Tvar*_T2;void*_T3;int*_T4;unsigned _T5;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T6;struct Cyc_Core_Opt**_T7;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T8;struct Cyc_Absyn_Kind*_T9;struct Cyc_Absyn_Kind*_TA;enum Cyc_Absyn_KindQual _TB;int _TC;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TD;struct Cyc_Core_Opt**_TE;struct Cyc_Core_Opt**_TF;struct Cyc_Core_Opt*_T10;struct Cyc_Absyn_Kind*_T11;struct Cyc_Absyn_Kind*_T12;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T13;struct Cyc_Core_Opt**_T14;struct Cyc_Core_Opt**_T15;struct Cyc_Core_Opt*_T16;struct Cyc_Absyn_Kind*_T17;struct Cyc_Absyn_Kind*_T18;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T19;struct Cyc_Core_Opt**_T1A;struct Cyc_Core_Opt**_T1B;struct Cyc_Core_Opt*_T1C;struct Cyc_Absyn_Kind*_T1D;struct Cyc_Absyn_Kind*_T1E;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T1F;struct Cyc_Absyn_Kind*_T20;struct Cyc_Absyn_Kind*_T21;enum Cyc_Absyn_KindQual _T22;int _T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct Cyc_Warn_Qvar_Warn_Warg_struct _T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct Cyc_Warn_Tvar_Warn_Warg_struct _T27;struct Cyc_List_List*_T28;void*_T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;struct Cyc_Session_Session*_T2B;struct Cyc_Warn_Context*_T2C;unsigned _T2D;struct _fat_ptr _T2E;struct Cyc_Absyn_Kind*_T2F;struct Cyc_Warn_String_Warn_Warg_struct _T30;struct Cyc_Warn_Qvar_Warn_Warg_struct _T31;struct Cyc_Warn_String_Warn_Warg_struct _T32;struct Cyc_Warn_Tvar_Warn_Warg_struct _T33;struct Cyc_List_List*_T34;void*_T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;struct Cyc_Warn_Kind_Warn_Warg_struct _T37;struct Cyc_Absyn_Kind*_T38;struct Cyc_Session_Session*_T39;struct Cyc_Warn_Context*_T3A;unsigned _T3B;struct _fat_ptr _T3C;struct Cyc_List_List*_T3D;
# 563
Cyc_Tctyp_settle_by_reference(sess,loc,tvs);{
struct Cyc_List_List*tvs2=tvs;_TLD4: if(tvs2!=0)goto _TLD2;else{goto _TLD3;}
_TLD2: _T0= tvs2;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Tvar*)_T1;_T3= _T2->kind;{void*_T3E=Cyc_Kinds_compress_kb(_T3);enum Cyc_Absyn_AliasHint _T3F;void*_T40;_T4= (int*)_T3E;_T5= *_T4;switch(_T5){case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T41=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T3E;_T6= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T3E;_T7= & _T6->f1;_T40= (struct Cyc_Core_Opt**)_T7;}{struct Cyc_Core_Opt**f=_T40;_T40= f;goto _LL4;}case 2: _T8= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3E;_T9= _T8->f2;_TA= (struct Cyc_Absyn_Kind*)_T9;_TB= _TA->kind;_TC= (int)_TB;switch(_TC){case Cyc_Absyn_MemKind:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T41=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3E;_TD= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3E;_TE= & _TD->f1;_T40= (struct Cyc_Core_Opt**)_TE;}_LL4: {struct Cyc_Core_Opt**f=_T40;_TF= f;{struct Cyc_Core_Opt*_T41=_cycalloc(sizeof(struct Cyc_Core_Opt));_T11= & Cyc_Kinds_bk;_T12= (struct Cyc_Absyn_Kind*)_T11;
# 570
({__typeof__(Cyc_Kinds_kind_to_bound(_T12))_T42=Cyc_Kinds_kind_to_bound(_T12);_T41->v= _T42;});_T10= (struct Cyc_Core_Opt*)_T41;}*_TF= _T10;goto _LL0;}case Cyc_Absyn_AnyKind:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T41=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3E;_T13= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3E;_T14= & _T13->f1;_T40= (struct Cyc_Core_Opt**)_T14;}{struct Cyc_Core_Opt**f=_T40;_T15= f;{struct Cyc_Core_Opt*_T41=_cycalloc(sizeof(struct Cyc_Core_Opt));_T17= & Cyc_Kinds_ak;_T18= (struct Cyc_Absyn_Kind*)_T17;
# 573
({__typeof__(Cyc_Kinds_kind_to_bound(_T18))_T42=Cyc_Kinds_kind_to_bound(_T18);_T41->v= _T42;});_T16= (struct Cyc_Core_Opt*)_T41;}*_T15= _T16;goto _LL0;}case Cyc_Absyn_EffKind:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T41=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3E;_T19= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3E;_T1A= & _T19->f1;_T40= (struct Cyc_Core_Opt**)_T1A;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T40;_T1B= f;{struct Cyc_Core_Opt*_T41=_cycalloc(sizeof(struct Cyc_Core_Opt));_T1D= & Cyc_Kinds_ek;_T1E= (struct Cyc_Absyn_Kind*)_T1D;
# 576
({__typeof__(Cyc_Kinds_kind_to_bound(_T1E))_T42=Cyc_Kinds_kind_to_bound(_T1E);_T41->v= _T42;});_T1C= (struct Cyc_Core_Opt*)_T41;}*_T1B= _T1C;goto _LL0;}default: goto _LLD;};default: _T1F= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T3E;_T20= _T1F->f1;_T21= (struct Cyc_Absyn_Kind*)_T20;_T22= _T21->kind;_T23= (int)_T22;switch(_T23){case Cyc_Absyn_AqualKind:{struct Cyc_Warn_String_Warn_Warg_struct _T41;_T41.tag= 0;
# 579
({__typeof__(_tag_fat("type ",sizeof(char),6U))_T42=_tag_fat("type ",sizeof(char),6U);_T41.f1= _T42;});_T24= _T41;}{struct Cyc_Warn_String_Warn_Warg_struct _T41=_T24;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T42;_T42.tag= 1;_T42.f1= q;_T25= _T42;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T42=_T25;{struct Cyc_Warn_String_Warn_Warg_struct _T43;_T43.tag= 0;({__typeof__(_tag_fat(" attempts to abstract type variable ",sizeof(char),37U))_T44=_tag_fat(" attempts to abstract type variable ",sizeof(char),37U);_T43.f1= _T44;});_T26= _T43;}{struct Cyc_Warn_String_Warn_Warg_struct _T43=_T26;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T44;_T44.tag= 7;_T28= tvs2;_T29= _T28->hd;_T44.f1= (struct Cyc_Absyn_Tvar*)_T29;_T27= _T44;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T44=_T27;{struct Cyc_Warn_String_Warn_Warg_struct _T45;_T45.tag= 0;
({__typeof__(_tag_fat(" of kind Q",sizeof(char),11U))_T46=_tag_fat(" of kind Q",sizeof(char),11U);_T45.f1= _T46;});_T2A= _T45;}{struct Cyc_Warn_String_Warn_Warg_struct _T45=_T2A;void*_T46[5];_T46[0]= & _T41;_T46[1]= & _T42;_T46[2]= & _T43;_T46[3]= & _T44;_T46[4]= & _T45;_T2B= sess;_T2C= _T2B->diag;_T2D= loc;_T2E= _tag_fat(_T46,sizeof(void*),5);Cyc_Warn_error2(_T2C,_T2D,_T2E);}}}}}goto _LL0;case Cyc_Absyn_MemKind:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T41=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T3E;_T2F= _T41->f1;{struct Cyc_Absyn_Kind _T42=*_T2F;_T3F= _T42.aliashint;}}{enum Cyc_Absyn_AliasHint a=_T3F;{struct Cyc_Warn_String_Warn_Warg_struct _T41;_T41.tag= 0;
# 583
({__typeof__(_tag_fat("type ",sizeof(char),6U))_T42=_tag_fat("type ",sizeof(char),6U);_T41.f1= _T42;});_T30= _T41;}{struct Cyc_Warn_String_Warn_Warg_struct _T41=_T30;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T42;_T42.tag= 1;_T42.f1= q;_T31= _T42;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T42=_T31;{struct Cyc_Warn_String_Warn_Warg_struct _T43;_T43.tag= 0;({__typeof__(_tag_fat(" attempts to abstract type variable ",sizeof(char),37U))_T44=_tag_fat(" attempts to abstract type variable ",sizeof(char),37U);_T43.f1= _T44;});_T32= _T43;}{struct Cyc_Warn_String_Warn_Warg_struct _T43=_T32;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T44;_T44.tag= 7;_T34= tvs2;_T35= _T34->hd;_T44.f1= (struct Cyc_Absyn_Tvar*)_T35;_T33= _T44;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T44=_T33;{struct Cyc_Warn_String_Warn_Warg_struct _T45;_T45.tag= 0;
({__typeof__(_tag_fat(" of kind ",sizeof(char),10U))_T46=_tag_fat(" of kind ",sizeof(char),10U);_T45.f1= _T46;});_T36= _T45;}{struct Cyc_Warn_String_Warn_Warg_struct _T45=_T36;{struct Cyc_Warn_Kind_Warn_Warg_struct _T46;_T46.tag= 9;{struct Cyc_Absyn_Kind*_T47=_cycalloc(sizeof(struct Cyc_Absyn_Kind));_T47->kind= 1U;_T47->aliashint= a;_T38= (struct Cyc_Absyn_Kind*)_T47;}_T46.f1= _T38;_T37= _T46;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T46=_T37;void*_T47[6];_T47[0]= & _T41;_T47[1]= & _T42;_T47[2]= & _T43;_T47[3]= & _T44;_T47[4]= & _T45;_T47[5]= & _T46;_T39= sess;_T3A= _T39->diag;_T3B= loc;_T3C= _tag_fat(_T47,sizeof(void*),6);Cyc_Warn_error2(_T3A,_T3B,_T3C);}}}}}}goto _LL0;}default: _LLD: goto _LL0;};}_LL0:;}_T3D= tvs2;
# 564
tvs2= _T3D->tl;goto _TLD4;_TLD3:;}}struct _tuple18{struct Cyc_Absyn_AggrdeclImpl*f0;struct Cyc_Absyn_Aggrdecl***f1;};extern struct _tuple15*Cyc_Tcutil_tvar_bool_pair(_Bool,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_tvar_bool_pair__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_tvar_bool_pair((_Bool)((intptr_t)a0),(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_tvar_bool_pair__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_tvar_bool_pair__entry,(void(*)(void))Cyc_Tcutil_tvar_bool_pair};
# 592
void Cyc_Tc_tcAggrdecl(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Aggrdecl*ad){struct Cyc_Absyn_Aggrdecl*_T0;struct Cyc_Tc_TcContext*_T1;_Bool _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct _tuple0*_T4;struct _tuple0 _T5;struct _fat_ptr*_T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_Tc_TcContext*_TA;struct Cyc_Session_Session*_TB;unsigned _TC;struct _tuple0*_TD;struct _tuple0 _TE;struct _fat_ptr*_TF;struct Cyc_Absyn_Aggrdecl*_T10;struct Cyc_List_List*_T11;struct Cyc_Tc_TcContext*_T12;struct Cyc_Tcenv_Tenv*_T13;struct Cyc_Absyn_Aggrdecl*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Aggrdecl*_T16;struct Cyc_Tc_TcContext*_T17;struct Cyc_Session_Session*_T18;unsigned _T19;struct Cyc_Absyn_Aggrdecl*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Tc_TcContext*_T1C;struct Cyc_Session_Session*_T1D;struct Cyc_Absyn_Aggrdecl*_T1E;struct Cyc_List_List*_T1F;struct _tuple18 _T20;struct Cyc_Absyn_Aggrdecl*_T21;struct Cyc_Tcenv_Tenv*_T22;struct Cyc_Tcenv_Genv*_T23;struct Cyc_Dict_Dict _T24;struct _tuple0*_T25;void*_T26;void**_T27;struct Cyc_Absyn_AggrdeclImpl*_T28;struct Cyc_Absyn_Aggrdecl***_T29;struct Cyc_Tc_TcContext*_T2A;struct Cyc_Session_Session*_T2B;unsigned _T2C;struct _tuple0*_T2D;struct Cyc_List_List*_T2E;struct Cyc_Tcenv_Tenv*_T2F;struct Cyc_Tcenv_Genv*_T30;struct Cyc_Tcenv_Tenv*_T31;struct Cyc_Tcenv_Genv*_T32;struct Cyc_Dict_Dict _T33;struct _tuple0*_T34;void*_T35;struct Cyc_Absyn_Aggrdecl**_T36;void*_T37;struct Cyc_Absyn_Aggrdecl***_T38;struct Cyc_Tc_TcContext*_T39;struct Cyc_Session_Session*_T3A;struct Cyc_Absyn_Aggrdecl**_T3B;struct Cyc_Absyn_Aggrdecl*_T3C;struct Cyc_Absyn_Aggrdecl*_T3D;unsigned _T3E;struct Cyc_Tc_TcContext*_T3F;struct _fat_ptr*_T40;struct _fat_ptr*_T41;struct Cyc_Tc_TcContext*_T42;struct Cyc_Session_Session*_T43;unsigned _T44;struct _tuple0*_T45;struct Cyc_List_List*_T46;struct Cyc_Absyn_Aggrdecl**_T47;struct Cyc_Absyn_Aggrdecl***_T48;struct Cyc_Absyn_AggrdeclImpl*_T49;struct Cyc_Absyn_AggrdeclImpl*_T4A;struct Cyc_List_List**_T4B;struct Cyc_Absyn_Aggrdecl**_T4C;struct Cyc_Absyn_Aggrdecl*_T4D;struct Cyc_Absyn_Aggrdecl*_T4E;struct Cyc_Absyn_Aggrdecl*_T4F;struct Cyc_Absyn_Aggrdecl*_T50;struct Cyc_Tcenv_Tenv*_T51;struct Cyc_Tcenv_Genv*_T52;struct Cyc_Tcenv_Tenv*_T53;struct Cyc_Tcenv_Genv*_T54;struct Cyc_Dict_Dict _T55;struct _tuple0*_T56;void*_T57;struct Cyc_Absyn_Aggrdecl**_T58;void*_T59;struct Cyc_Tc_TcContext*_T5A;struct Cyc_Session_Session*_T5B;unsigned _T5C;struct Cyc_List_List*_T5D;struct Cyc_Tc_TcContext*_T5E;struct Cyc_Session_Session*_T5F;struct Cyc_List_List*_T60;_Bool _T61;struct Cyc_Absyn_Aggrdecl*_T62;enum Cyc_Absyn_AggrKind _T63;int _T64;struct Cyc_Warn_String_Warn_Warg_struct _T65;struct Cyc_Tc_TcContext*_T66;struct Cyc_Session_Session*_T67;struct Cyc_Warn_Context*_T68;unsigned _T69;struct _fat_ptr _T6A;const struct _CycFn*_T6B;_Bool _T6C;intptr_t _T6D;void*_T6E;struct Cyc_List_List*_T6F;struct Cyc_List_List*_T70;const struct _CycFn*_T71;_Bool _T72;intptr_t _T73;void*_T74;struct Cyc_List_List*_T75;struct Cyc_List_List*_T76;struct Cyc_Tc_TcContext*_T77;struct Cyc_Tcenv_Tenv*_T78;unsigned _T79;struct Cyc_Absyn_Aggrdecl*_T7A;enum Cyc_Absyn_AggrKind _T7B;struct Cyc_List_List*_T7C;struct Cyc_List_List*_T7D;struct Cyc_List_List**_T7E;struct Cyc_List_List*_T7F;struct Cyc_Tc_TcContext*_T80;struct Cyc_Session_Session*_T81;unsigned _T82;struct _tuple0*_T83;struct Cyc_List_List*_T84;struct Cyc_Tc_TcContext*_T85;struct Cyc_Session_Session*_T86;unsigned _T87;struct _tuple0*_T88;struct Cyc_List_List*_T89;struct Cyc_Absyn_Aggrdecl*_T8A;enum Cyc_Absyn_AggrKind _T8B;int _T8C;_Bool _T8D;_Bool _T8E;struct Cyc_Tc_TcContext*_T8F;struct Cyc_Session_Session*_T90;struct Cyc_List_List*_T91;void*_T92;struct Cyc_Absyn_Aggrfield*_T93;void*_T94;_Bool _T95;struct Cyc_List_List*_T96;void*_T97;struct Cyc_Absyn_Aggrfield*_T98;struct Cyc_Absyn_Exp*_T99;struct Cyc_Warn_String_Warn_Warg_struct _T9A;struct Cyc_Warn_String_Warn_Warg_struct _T9B;struct Cyc_List_List*_T9C;void*_T9D;struct Cyc_Absyn_Aggrfield*_T9E;struct _fat_ptr*_T9F;struct Cyc_Warn_String_Warn_Warg_struct _TA0;struct Cyc_Warn_Qvar_Warn_Warg_struct _TA1;struct Cyc_Warn_String_Warn_Warg_struct _TA2;struct Cyc_Warn_Typ_Warn_Warg_struct _TA3;struct Cyc_List_List*_TA4;void*_TA5;struct Cyc_Absyn_Aggrfield*_TA6;struct Cyc_Warn_String_Warn_Warg_struct _TA7;struct Cyc_Tc_TcContext*_TA8;struct Cyc_Session_Session*_TA9;struct Cyc_Warn_Context*_TAA;unsigned _TAB;struct _fat_ptr _TAC;struct Cyc_List_List*_TAD;struct Cyc_Absyn_Aggrdecl**_TAE;struct Cyc_Absyn_AggrdeclImpl*_TAF;struct Cyc_Absyn_AggrdeclImpl*_TB0;struct Cyc_List_List**_TB1;struct Cyc_Absyn_Aggrdecl***_TB2;struct Cyc_Absyn_Aggrdecl*_TB3;enum Cyc_Absyn_AggrKind _TB4;int _TB5;struct Cyc_Absyn_Aggrdecl**_TB6;struct Cyc_Absyn_Aggrdecl*_TB7;enum Cyc_Absyn_AggrKind _TB8;int _TB9;struct Cyc_Warn_String_Warn_Warg_struct _TBA;struct Cyc_Tc_TcContext*_TBB;struct Cyc_Session_Session*_TBC;struct Cyc_Warn_Context*_TBD;unsigned _TBE;struct _fat_ptr _TBF;struct Cyc_Absyn_Aggrdecl**_TC0;struct Cyc_Absyn_Aggrdecl**_TC1;struct Cyc_Absyn_Aggrdecl*_TC2;struct Cyc_Absyn_Aggrdecl*_TC3;struct Cyc_Absyn_Aggrdecl*_TC4;struct Cyc_Absyn_Aggrdecl*_TC5;struct Cyc_Tc_TcContext*_TC6;struct Cyc_Session_Session*_TC7;unsigned _TC8;struct Cyc_List_List*_TC9;struct Cyc_Tc_TcContext*_TCA;struct Cyc_Session_Session*_TCB;struct Cyc_List_List*_TCC;_Bool _TCD;struct Cyc_Absyn_Aggrdecl*_TCE;enum Cyc_Absyn_AggrKind _TCF;int _TD0;struct Cyc_Warn_String_Warn_Warg_struct _TD1;struct Cyc_Tc_TcContext*_TD2;struct Cyc_Session_Session*_TD3;struct Cyc_Warn_Context*_TD4;unsigned _TD5;struct _fat_ptr _TD6;const struct _CycFn*_TD7;_Bool _TD8;intptr_t _TD9;void*_TDA;struct Cyc_List_List*_TDB;struct Cyc_List_List*_TDC;const struct _CycFn*_TDD;_Bool _TDE;intptr_t _TDF;void*_TE0;struct Cyc_List_List*_TE1;struct Cyc_List_List*_TE2;struct Cyc_Tc_TcContext*_TE3;struct Cyc_Tcenv_Tenv*_TE4;unsigned _TE5;struct Cyc_Absyn_Aggrdecl*_TE6;enum Cyc_Absyn_AggrKind _TE7;struct Cyc_List_List*_TE8;struct Cyc_List_List*_TE9;struct Cyc_List_List**_TEA;struct Cyc_List_List*_TEB;struct Cyc_Absyn_Aggrdecl**_TEC;_T0= ad;{
struct _tuple0*q=_T0->name;_T1= 
_check_null(ctx);_T2= _T1->debug;if(!_T2)goto _TLD8;{struct Cyc_String_pa_PrintArg_struct _TED;_TED.tag= 0;_T4= q;_T5= *_T4;_T6= _T5.f1;
_TED.f1= *_T6;_T3= _TED;}{struct Cyc_String_pa_PrintArg_struct _TED=_T3;void*_TEE[1];_TEE[0]= & _TED;_T7= Cyc_stderr;_T8= _tag_fat("type-checking type decl %s\n",sizeof(char),28U);_T9= _tag_fat(_TEE,sizeof(void*),1);Cyc_fprintf(_T7,_T8,_T9);}goto _TLD9;_TLD8: _TLD9: _TA= ctx;_TB= _TA->sess;_TC= loc;_TD= q;_TE= *_TD;_TF= _TE.f1;_T10= ad;_T11= _T10->attributes;
# 598
Cyc_Atts_check_field_atts(_TB,_TC,_TF,_T11);_T12= ctx;_T13= te;_T14= ad;_T15= _T14->attributes;
Cyc_Tctyp_check_aligned_atts(_T12,_T13,_T15);_T16= ad;{
# 601
struct Cyc_List_List*tvs=_T16->tvs;_T17= ctx;_T18= _T17->sess;_T19= loc;_T1A= ad;_T1B= _T1A->tvs;
# 604
Cyc_Tcutil_check_unique_tvars(_T18,_T19,_T1B);_T1C= ctx;_T1D= _T1C->sess;_T1E= ad;_T1F= _T1E->tvs;
Cyc_Tcutil_add_tvar_identities(_T1D,_T1F);{struct _tuple18 _TED;_T21= ad;
# 609
_TED.f0= _T21->impl;_T22= te;_T23= _T22->ae;_T24= _T23->aggrdecls;_T25= q;_T26= (void*)_T25;_T27= Cyc_Dict_lookup_opt(_T24,_T26);_TED.f1= (struct Cyc_Absyn_Aggrdecl***)_T27;_T20= _TED;}{struct _tuple18 _TED=_T20;struct Cyc_Absyn_Aggrdecl**_TEE;struct Cyc_List_List*_TEF;_Bool _TF0;struct Cyc_List_List*_TF1;struct Cyc_List_List*_TF2;void*_TF3;_T28= _TED.f0;if(_T28!=0)goto _TLDA;_T29= _TED.f1;if(_T29!=0)goto _TLDC;_T2A= ctx;_T2B= _T2A->sess;_T2C= loc;_T2D= q;_T2E= tvs;
# 612
Cyc_Tc_rule_out_memkind(_T2B,_T2C,_T2D,_T2E);_T2F= te;_T30= _T2F->ae;_T31= te;_T32= _T31->ae;_T33= _T32->aggrdecls;_T34= q;_T35= (void*)_T34;{struct Cyc_Absyn_Aggrdecl**_TF4=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
# 614
*_TF4= ad;_T36= (struct Cyc_Absyn_Aggrdecl**)_TF4;}_T37= (void*)_T36;({__typeof__(Cyc_Dict_insert(_T33,_T35,_T37))_TF4=Cyc_Dict_insert(_T33,_T35,_T37);_T30->aggrdecls= _TF4;});goto _LL0;_TLDC: _T38= _TED.f1;{struct Cyc_Absyn_Aggrdecl**_TF4=*_T38;_TF3= _TF4;}_LL8:{struct Cyc_Absyn_Aggrdecl**adp=_TF3;_T39= ctx;_T3A= _T39->sess;_T3B= adp;_T3C= *_T3B;_T3D= ad;_T3E= loc;_T3F= ctx;_T40= & _T3F->tc_msg;_T41= (struct _fat_ptr*)_T40;{
# 680
struct Cyc_Absyn_Aggrdecl*ad2=Cyc_Tcdecl_merge_aggrdecl(_T3A,_T3C,_T3D,_T3E,_T41);
if(ad2!=0)goto _TLDE;
return;_TLDE: _T42= ctx;_T43= _T42->sess;_T44= loc;_T45= q;_T46= tvs;
Cyc_Tc_rule_out_memkind(_T43,_T44,_T45,_T46);_T47= adp;
# 688
*_T47= ad2;}}goto _TLDB;_TLDA: _T48= _TED.f1;if(_T48!=0)goto _TLE0;_T49= _TED.f0;{struct Cyc_Absyn_AggrdeclImpl _TF4=*_T49;_TF2= _TF4.exist_vars;_T4A= _TED.f0;_T4B= & _T4A->qual_bnd;_TF3= (struct Cyc_List_List**)_T4B;_TF1= _TF4.fields;_TF0= _TF4.tagged;_TEF= _TF4.effconstr;}{struct Cyc_List_List*exist_vars=_TF2;struct Cyc_List_List**qb=_TF3;struct Cyc_List_List*fs=_TF1;_Bool tagged=_TF0;struct Cyc_List_List*effconstr=_TEF;
# 621
struct Cyc_Absyn_Aggrdecl**adp;adp= _cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));_T4C= adp;{struct Cyc_Absyn_Aggrdecl*_TF4=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_T4E= ad;_TF4->kind= _T4E->kind;_TF4->sc= 3U;_T4F= ad;_TF4->name= _T4F->name;_TF4->tvs= tvs;_TF4->impl= 0;_T50= ad;_TF4->attributes= _T50->attributes;_TF4->expected_mem_kind= (_Bool)0;_T4D= (struct Cyc_Absyn_Aggrdecl*)_TF4;}*_T4C= _T4D;_T51= te;_T52= _T51->ae;_T53= te;_T54= _T53->ae;_T55= _T54->aggrdecls;_T56= q;_T57= (void*)_T56;_T58= adp;_T59= (void*)_T58;
({__typeof__(Cyc_Dict_insert(_T55,_T57,_T59))_TF4=Cyc_Dict_insert(_T55,_T57,_T59);_T52->aggrdecls= _TF4;});_T5A= ctx;_T5B= _T5A->sess;_T5C= loc;_T5D= exist_vars;
# 627
Cyc_Tcutil_check_unique_tvars(_T5B,_T5C,_T5D);_T5E= ctx;_T5F= _T5E->sess;_T60= exist_vars;
Cyc_Tcutil_add_tvar_identities(_T5F,_T60);_T61= tagged;
# 631
if(!_T61)goto _TLE2;_T62= ad;_T63= _T62->kind;_T64= (int)_T63;if(_T64!=0)goto _TLE2;{struct Cyc_Warn_String_Warn_Warg_struct _TF4;_TF4.tag= 0;
({__typeof__(_tag_fat("@tagged is allowed only on union declarations",sizeof(char),46U))_TF5=_tag_fat("@tagged is allowed only on union declarations",sizeof(char),46U);_TF4.f1= _TF5;});_T65= _TF4;}{struct Cyc_Warn_String_Warn_Warg_struct _TF4=_T65;void*_TF5[1];_TF5[0]= & _TF4;_T66= ctx;_T67= _T66->sess;_T68= _T67->diag;_T69= loc;_T6A= _tag_fat(_TF5,sizeof(void*),1);Cyc_Warn_error2(_T68,_T69,_T6A);}goto _TLE3;_TLE2: _TLE3: _T6B= & Cyc_Tcutil_tvar_bool_pair__fn;_T6C= (_Bool)0;_T6D= (intptr_t)_T6C;_T6E= (void*)_T6D;_T6F= tvs;_T70= 
Cyc_List_map_c(_T6B,_T6E,_T6F);_T71= & Cyc_Tcutil_tvar_bool_pair__fn;_T72= (_Bool)1;_T73= (intptr_t)_T72;_T74= (void*)_T73;_T75= exist_vars;_T76= 
Cyc_List_map_c(_T71,_T74,_T75);{
# 633
struct Cyc_List_List*btvs=Cyc_List_append(_T70,_T76);_T77= ctx;_T78= te;_T79= loc;_T7A= ad;_T7B= _T7A->kind;_T7C= btvs;_T7D= effconstr;_T7E= qb;_T7F= fs;
# 635
Cyc_Tc_tcAggrImpl(_T77,_T78,_T79,_T7B,_T7C,_T7D,_T7E,_T7F);_T80= ctx;_T81= _T80->sess;_T82= loc;_T83= q;_T84= tvs;
# 637
Cyc_Tc_rule_out_memkind(_T81,_T82,_T83,_T84);_T85= ctx;_T86= _T85->sess;_T87= loc;_T88= q;_T89= exist_vars;
# 640
Cyc_Tc_rule_out_memkind(_T86,_T87,_T88,_T89);_T8A= ad;_T8B= _T8A->kind;_T8C= (int)_T8B;
# 643
if(_T8C!=1)goto _TLE4;_T8D= tagged;if(_T8D)goto _TLE4;else{goto _TLE6;}
# 646
_TLE6:{struct Cyc_List_List*f=fs;_TLEA: if(f!=0)goto _TLE8;else{goto _TLE9;}
_TLE8: _T8E= Cyc_Warn_enabled(20U);if(!_T8E)goto _TLEB;_T8F= ctx;_T90= _T8F->sess;_T91= f;_T92= _T91->hd;_T93= (struct Cyc_Absyn_Aggrfield*)_T92;_T94= _T93->type;_T95= Cyc_Tcutil_is_bits_only_type(_T90,_T94);if(_T95)goto _TLEB;else{goto _TLED;}_TLED: _T96= f;_T97= _T96->hd;_T98= (struct Cyc_Absyn_Aggrfield*)_T97;_T99= _T98->requires_clause;if(_T99!=0)goto _TLEB;{struct Cyc_Warn_String_Warn_Warg_struct _TF4;_TF4.tag= 0;
# 649
({__typeof__(_tag_fat("member ",sizeof(char),8U))_TF5=_tag_fat("member ",sizeof(char),8U);_TF4.f1= _TF5;});_T9A= _TF4;}{struct Cyc_Warn_String_Warn_Warg_struct _TF4=_T9A;{struct Cyc_Warn_String_Warn_Warg_struct _TF5;_TF5.tag= 0;_T9C= f;_T9D= _T9C->hd;_T9E= (struct Cyc_Absyn_Aggrfield*)_T9D;_T9F= _T9E->name;_TF5.f1= *_T9F;_T9B= _TF5;}{struct Cyc_Warn_String_Warn_Warg_struct _TF5=_T9B;{struct Cyc_Warn_String_Warn_Warg_struct _TF6;_TF6.tag= 0;
({__typeof__(_tag_fat(" of union ",sizeof(char),11U))_TF7=_tag_fat(" of union ",sizeof(char),11U);_TF6.f1= _TF7;});_TA0= _TF6;}{struct Cyc_Warn_String_Warn_Warg_struct _TF6=_TA0;{struct Cyc_Warn_Qvar_Warn_Warg_struct _TF7;_TF7.tag= 1;_TF7.f1= q;_TA1= _TF7;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TF7=_TA1;{struct Cyc_Warn_String_Warn_Warg_struct _TF8;_TF8.tag= 0;({__typeof__(_tag_fat(" has type ",sizeof(char),11U))_TF9=_tag_fat(" has type ",sizeof(char),11U);_TF8.f1= _TF9;});_TA2= _TF8;}{struct Cyc_Warn_String_Warn_Warg_struct _TF8=_TA2;{struct Cyc_Warn_Typ_Warn_Warg_struct _TF9;_TF9.tag= 2;_TA4= f;_TA5= _TA4->hd;_TA6= (struct Cyc_Absyn_Aggrfield*)_TA5;_TF9.f1= _TA6->type;_TA3= _TF9;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TF9=_TA3;{struct Cyc_Warn_String_Warn_Warg_struct _TFA;_TFA.tag= 0;
({__typeof__(_tag_fat(" so it can only be written and not read",sizeof(char),40U))_TFB=_tag_fat(" so it can only be written and not read",sizeof(char),40U);_TFA.f1= _TFB;});_TA7= _TFA;}{struct Cyc_Warn_String_Warn_Warg_struct _TFA=_TA7;void*_TFB[7];_TFB[0]= & _TF4;_TFB[1]= & _TF5;_TFB[2]= & _TF6;_TFB[3]= & _TF7;_TFB[4]= & _TF8;_TFB[5]= & _TF9;_TFB[6]= & _TFA;_TA8= ctx;_TA9= _TA8->sess;_TAA= _TA9->diag;_TAB= loc;_TAC= _tag_fat(_TFB,sizeof(void*),7);Cyc_Warn_warning2(_TAA,20U,_TAB,_TAC);}}}}}}}goto _TLEC;_TLEB: _TLEC: _TAD= f;
# 646
f= _TAD->tl;goto _TLEA;_TLE9:;}goto _TLE5;_TLE4: _TLE5: _TAE= adp;
# 652
*_TAE= ad;goto _LL0;}}_TLE0: _TAF= _TED.f0;{struct Cyc_Absyn_AggrdeclImpl _TF4=*_TAF;_TF2= _TF4.exist_vars;_TB0= _TED.f0;_TB1= & _TB0->qual_bnd;_TF3= (struct Cyc_List_List**)_TB1;_TF1= _TF4.fields;_TF0= _TF4.tagged;_TEF= _TF4.effconstr;}_TB2= _TED.f1;{struct Cyc_Absyn_Aggrdecl**_TF4=*_TB2;_TEE= _TF4;}{struct Cyc_List_List*exist_vars=_TF2;struct Cyc_List_List**qb=(struct Cyc_List_List**)_TF3;struct Cyc_List_List*fs=_TF1;_Bool tagged=_TF0;struct Cyc_List_List*effconstr=_TEF;struct Cyc_Absyn_Aggrdecl**adp=_TEE;_TB3= ad;_TB4= _TB3->kind;_TB5= (int)_TB4;_TB6= adp;_TB7= *_TB6;_TB8= _TB7->kind;_TB9= (int)_TB8;
# 656
if(_TB5==_TB9)goto _TLEE;{struct Cyc_Warn_String_Warn_Warg_struct _TF4;_TF4.tag= 0;
({__typeof__(_tag_fat("cannot reuse struct names for unions and vice-versa",sizeof(char),52U))_TF5=_tag_fat("cannot reuse struct names for unions and vice-versa",sizeof(char),52U);_TF4.f1= _TF5;});_TBA= _TF4;}{struct Cyc_Warn_String_Warn_Warg_struct _TF4=_TBA;void*_TF5[1];_TF5[0]= & _TF4;_TBB= ctx;_TBC= _TBB->sess;_TBD= _TBC->diag;_TBE= loc;_TBF= _tag_fat(_TF5,sizeof(void*),1);Cyc_Warn_error2(_TBD,_TBE,_TBF);}goto _TLEF;_TLEE: _TLEF: _TC0= adp;{
# 659
struct Cyc_Absyn_Aggrdecl*ad0=*_TC0;_TC1= adp;{struct Cyc_Absyn_Aggrdecl*_TF4=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_TC3= ad;
# 661
_TF4->kind= _TC3->kind;_TF4->sc= 3U;_TC4= ad;_TF4->name= _TC4->name;_TF4->tvs= tvs;_TF4->impl= 0;_TC5= ad;_TF4->attributes= _TC5->attributes;_TF4->expected_mem_kind= (_Bool)0;_TC2= (struct Cyc_Absyn_Aggrdecl*)_TF4;}*_TC1= _TC2;_TC6= ctx;_TC7= _TC6->sess;_TC8= loc;_TC9= exist_vars;
# 666
Cyc_Tcutil_check_unique_tvars(_TC7,_TC8,_TC9);_TCA= ctx;_TCB= _TCA->sess;_TCC= exist_vars;
Cyc_Tcutil_add_tvar_identities(_TCB,_TCC);_TCD= tagged;
# 669
if(!_TCD)goto _TLF0;_TCE= ad;_TCF= _TCE->kind;_TD0= (int)_TCF;if(_TD0!=0)goto _TLF0;{struct Cyc_Warn_String_Warn_Warg_struct _TF4;_TF4.tag= 0;
({__typeof__(_tag_fat("@tagged is allowed only on union declarations",sizeof(char),46U))_TF5=_tag_fat("@tagged is allowed only on union declarations",sizeof(char),46U);_TF4.f1= _TF5;});_TD1= _TF4;}{struct Cyc_Warn_String_Warn_Warg_struct _TF4=_TD1;void*_TF5[1];_TF5[0]= & _TF4;_TD2= ctx;_TD3= _TD2->sess;_TD4= _TD3->diag;_TD5= loc;_TD6= _tag_fat(_TF5,sizeof(void*),1);Cyc_Warn_error2(_TD4,_TD5,_TD6);}goto _TLF1;_TLF0: _TLF1: _TD7= & Cyc_Tcutil_tvar_bool_pair__fn;_TD8= (_Bool)0;_TD9= (intptr_t)_TD8;_TDA= (void*)_TD9;_TDB= tvs;_TDC= 
Cyc_List_map_c(_TD7,_TDA,_TDB);_TDD= & Cyc_Tcutil_tvar_bool_pair__fn;_TDE= (_Bool)1;_TDF= (intptr_t)_TDE;_TE0= (void*)_TDF;_TE1= exist_vars;_TE2= 
Cyc_List_map_c(_TDD,_TE0,_TE1);{
# 671
struct Cyc_List_List*btvs=Cyc_List_append(_TDC,_TE2);_TE3= ctx;_TE4= te;_TE5= loc;_TE6= ad;_TE7= _TE6->kind;_TE8= btvs;_TE9= effconstr;_TEA= qb;_TEB= fs;
# 673
Cyc_Tc_tcAggrImpl(_TE3,_TE4,_TE5,_TE7,_TE8,_TE9,_TEA,_TEB);_TEC= adp;
# 675
*_TEC= ad0;_TF3= adp;goto _LL8;}}}_TLDB: _LL0:;}}}}struct _tuple19{struct Cyc_Absyn_Tqual f0;void*f1;};
# 692
static struct Cyc_List_List*Cyc_Tc_tcDatatypeFields(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct _fat_ptr obj,_Bool is_extensible,struct _tuple0*name,struct Cyc_List_List*fields,struct Cyc_List_List*tvs,struct Cyc_Absyn_Datatypedecl*tudres){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Datatypefield*_T2;struct Cyc_Tc_TcContext*_T3;struct Cyc_Absyn_Datatypefield*_T4;unsigned _T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_List_List*_T7;struct Cyc_Absyn_Kind*_T8;struct Cyc_Absyn_Kind*_T9;_Bool _TA;_Bool _TB;struct Cyc_List_List*_TC;void*_TD;struct _tuple19*_TE;struct _tuple19 _TF;void*_T10;struct Cyc_Tc_TcContext*_T11;struct Cyc_Session_Session*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;void*_T15;struct _tuple19*_T16;struct _tuple19 _T17;void*_T18;_Bool _T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct Cyc_Warn_Qvar_Warn_Warg_struct _T1B;struct Cyc_Absyn_Datatypefield*_T1C;struct Cyc_Tc_TcContext*_T1D;struct Cyc_Session_Session*_T1E;struct Cyc_Warn_Context*_T1F;struct Cyc_Absyn_Datatypefield*_T20;unsigned _T21;struct _fat_ptr _T22;struct Cyc_List_List*_T23;void*_T24;struct _tuple19*_T25;struct Cyc_Tc_TcContext*_T26;struct Cyc_Session_Session*_T27;struct Cyc_Absyn_Datatypefield*_T28;unsigned _T29;struct Cyc_List_List*_T2A;void*_T2B;struct _tuple19*_T2C;struct _tuple19 _T2D;struct Cyc_Absyn_Tqual _T2E;_Bool _T2F;struct Cyc_List_List*_T30;void*_T31;struct _tuple19*_T32;struct _tuple19 _T33;void*_T34;struct Cyc_List_List*_T35;struct Cyc_List_List*_T36;_Bool _T37;struct Cyc_Tc_TcContext*_T38;struct Cyc_Session_Session*_T39;struct Cyc_List_List*_T3A;_Bool*_T3B;struct _tuple0*_T3C;struct _tuple0 _T3D;struct _fat_ptr*_T3E;unsigned _T3F;struct Cyc_Tc_TcContext*_T40;struct _fat_ptr*_T41;struct _fat_ptr*_T42;struct Cyc_List_List*_T43;_Bool _T44;struct Cyc_List_List*_T45;void*_T46;const struct _CycFn*_T47;struct Cyc_List_List*_T48;struct Cyc_Absyn_Datatypefield*_T49;struct _tuple0*_T4A;struct _tuple0 _T4B;struct _fat_ptr*_T4C;void*_T4D;_Bool _T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;struct Cyc_Warn_Qvar_Warn_Warg_struct _T50;struct Cyc_Absyn_Datatypefield*_T51;struct Cyc_Warn_String_Warn_Warg_struct _T52;struct Cyc_Warn_String_Warn_Warg_struct _T53;struct Cyc_Tc_TcContext*_T54;struct Cyc_Session_Session*_T55;struct Cyc_Warn_Context*_T56;struct Cyc_Absyn_Datatypefield*_T57;unsigned _T58;struct _fat_ptr _T59;struct Cyc_List_List*_T5A;struct _RegionHandle*_T5B;struct Cyc_Absyn_Datatypefield*_T5C;struct _tuple0*_T5D;struct _tuple0 _T5E;struct Cyc_Absyn_Datatypefield*_T5F;enum Cyc_Absyn_Scope _T60;int _T61;struct Cyc_Warn_String_Warn_Warg_struct _T62;struct Cyc_Warn_Qvar_Warn_Warg_struct _T63;struct Cyc_Absyn_Datatypefield*_T64;struct Cyc_Tc_TcContext*_T65;struct Cyc_Session_Session*_T66;struct Cyc_Warn_Context*_T67;unsigned _T68;struct _fat_ptr _T69;struct Cyc_Absyn_Datatypefield*_T6A;struct Cyc_List_List*_T6B;{
# 697
struct Cyc_List_List*fs=fields;_TLF5: if(fs!=0)goto _TLF3;else{goto _TLF4;}
_TLF3: _T0= fs;_T1= _T0->hd;{struct Cyc_Absyn_Datatypefield*f=(struct Cyc_Absyn_Datatypefield*)_T1;_T2= f;{
struct Cyc_List_List*typs=_T2->typs;_TLF9: if(typs!=0)goto _TLF7;else{goto _TLF8;}
_TLF7: _T3= ctx;_T4= f;_T5= _T4->loc;_T6= te;_T7= tvs;_T8= & Cyc_Kinds_mk;_T9= (struct Cyc_Absyn_Kind*)_T8;_TA= (_Bool)0;_TB= (_Bool)0;_TC= typs;_TD= _TC->hd;_TE= (struct _tuple19*)_TD;_TF= *_TE;_T10= _TF.f1;Cyc_Tctyp_check_type(_T3,_T5,_T6,_T7,_T9,_TA,_TB,_T10);_T11= 
# 702
_check_null(ctx);_T12= _T11->sess;_T13= Cyc_Tcenv_curr_aquals_bounds(te);_T14= typs;_T15= _T14->hd;_T16= (struct _tuple19*)_T15;_T17= *_T16;_T18= _T17.f1;_T19= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T12,_T13,_T18);if(!_T19)goto _TLFA;{struct Cyc_Warn_String_Warn_Warg_struct _T6C;_T6C.tag= 0;
({__typeof__(_tag_fat("noalias pointers in datatypes are not allowed: ",sizeof(char),48U))_T6D=_tag_fat("noalias pointers in datatypes are not allowed: ",sizeof(char),48U);_T6C.f1= _T6D;});_T1A= _T6C;}{struct Cyc_Warn_String_Warn_Warg_struct _T6C=_T1A;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T6D;_T6D.tag= 1;_T1C= f;
_T6D.f1= _T1C->name;_T1B= _T6D;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T6D=_T1B;void*_T6E[2];_T6E[0]= & _T6C;_T6E[1]= & _T6D;_T1D= ctx;_T1E= _T1D->sess;_T1F= _T1E->diag;_T20= f;_T21= _T20->loc;_T22= _tag_fat(_T6E,sizeof(void*),2);Cyc_Warn_error2(_T1F,_T21,_T22);}}goto _TLFB;_TLFA: _TLFB: _T23= typs;_T24= _T23->hd;_T25= (struct _tuple19*)_T24;_T26= ctx;_T27= _T26->sess;_T28= f;_T29= _T28->loc;_T2A= typs;_T2B= _T2A->hd;_T2C= (struct _tuple19*)_T2B;_T2D= *_T2C;_T2E= _T2D.f0;_T2F= _T2E.print_const;_T30= typs;_T31= _T30->hd;_T32= (struct _tuple19*)_T31;_T33= *_T32;_T34= _T33.f1;
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T27,_T29,_T2F,_T34))_T6C=Cyc_Tcutil_extract_const_from_typedef(_T27,_T29,_T2F,_T34);(*_T25).f0.real_const= _T6C;});_T35= typs;
# 699
typs= _T35->tl;goto _TLF9;_TLF8:;}}_T36= fs;
# 697
fs= _T36->tl;goto _TLF5;_TLF4:;}_T37= is_extensible;
# 710
if(!_T37)goto _TLFC;{
# 712
_Bool res=(_Bool)1;_T38= 
_check_null(ctx);_T39= _T38->sess;_T3A= fields;_T3B= & res;_T3C= name;_T3D= *_T3C;_T3E= _T3D.f1;_T3F= loc;_T40= ctx;_T41= & _T40->tc_msg;_T42= (struct _fat_ptr*)_T41;{struct Cyc_List_List*fs=Cyc_Tcdecl_sort_xdatatype_fields(_T39,_T3A,_T3B,_T3E,_T3F,_T42);_T44= res;
# 715
if(!_T44)goto _TLFE;_T43= fs;goto _TLFF;_TLFE: _T43= 0;_TLFF: return _T43;}}_TLFC: {struct _RegionHandle _T6C=_new_region(0U,"uprev_rgn");struct _RegionHandle*uprev_rgn=& _T6C;_push_region(uprev_rgn);{
# 719
struct Cyc_List_List*prev_fields=0;{
struct Cyc_List_List*fs=fields;_TL103: if(fs!=0)goto _TL101;else{goto _TL102;}
_TL101: _T45= fs;_T46= _T45->hd;{struct Cyc_Absyn_Datatypefield*f=(struct Cyc_Absyn_Datatypefield*)_T46;_T47= & Cyc_strptrcmp__fn;_T48= prev_fields;_T49= f;_T4A= _T49->name;_T4B= *_T4A;_T4C= _T4B.f1;_T4D= (void*)_T4C;_T4E= 
Cyc_List_mem(_T47,_T48,_T4D);if(!_T4E)goto _TL104;{struct Cyc_Warn_String_Warn_Warg_struct _T6D;_T6D.tag= 0;
({__typeof__(_tag_fat("duplicate field ",sizeof(char),17U))_T6E=_tag_fat("duplicate field ",sizeof(char),17U);_T6D.f1= _T6E;});_T4F= _T6D;}{struct Cyc_Warn_String_Warn_Warg_struct _T6D=_T4F;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T6E;_T6E.tag= 1;_T51= f;_T6E.f1= _T51->name;_T50= _T6E;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T6E=_T50;{struct Cyc_Warn_String_Warn_Warg_struct _T6F;_T6F.tag= 0;({__typeof__(_tag_fat(" in ",sizeof(char),5U))_T70=_tag_fat(" in ",sizeof(char),5U);_T6F.f1= _T70;});_T52= _T6F;}{struct Cyc_Warn_String_Warn_Warg_struct _T6F=_T52;{struct Cyc_Warn_String_Warn_Warg_struct _T70;_T70.tag= 0;_T70.f1= obj;_T53= _T70;}{struct Cyc_Warn_String_Warn_Warg_struct _T70=_T53;void*_T71[4];_T71[0]= & _T6D;_T71[1]= & _T6E;_T71[2]= & _T6F;_T71[3]= & _T70;_T54= _check_null(ctx);_T55= _T54->sess;_T56= _T55->diag;_T57= f;_T58= _T57->loc;_T59= _tag_fat(_T71,sizeof(void*),4);Cyc_Warn_error2(_T56,_T58,_T59);}}}}goto _TL105;
# 725
_TL104: _T5B= uprev_rgn;{struct Cyc_List_List*_T6D=_region_malloc(_T5B,0U,sizeof(struct Cyc_List_List));_T5C= f;_T5D= _T5C->name;_T5E= *_T5D;_T6D->hd= _T5E.f1;_T6D->tl= prev_fields;_T5A= (struct Cyc_List_List*)_T6D;}prev_fields= _T5A;_TL105: _T5F= f;_T60= _T5F->sc;_T61= (int)_T60;
# 727
if(_T61==2)goto _TL106;{struct Cyc_Warn_String_Warn_Warg_struct _T6D;_T6D.tag= 0;
({__typeof__(_tag_fat("ignoring scope of field ",sizeof(char),25U))_T6E=_tag_fat("ignoring scope of field ",sizeof(char),25U);_T6D.f1= _T6E;});_T62= _T6D;}{struct Cyc_Warn_String_Warn_Warg_struct _T6D=_T62;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T6E;_T6E.tag= 1;_T64= f;_T6E.f1= _T64->name;_T63= _T6E;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T6E=_T63;void*_T6F[2];_T6F[0]= & _T6D;_T6F[1]= & _T6E;_T65= _check_null(ctx);_T66= _T65->sess;_T67= _T66->diag;_T68= loc;_T69= _tag_fat(_T6F,sizeof(void*),2);Cyc_Warn_warning2(_T67,14U,_T68,_T69);}}_T6A= f;
_T6A->sc= 2U;goto _TL107;_TL106: _TL107:;}_T6B= fs;
# 720
fs= _T6B->tl;goto _TL103;_TL102:;}{struct Cyc_List_List*_T6D=fields;_npop_handler(0);return _T6D;}}_pop_region();}}struct _try_env12A{int exit;struct Cyc_Absyn_Datatypedecl****v0;struct Cyc_Tcenv_Tenv**v1;unsigned*v2;struct Cyc_Absyn_Datatypedecl**v3;};static void _try_body12A(void*env_void){void*_T0;struct _try_env12A*_T1;struct Cyc_Absyn_Datatypedecl****_T2;struct _RegionHandle*_T3;struct _try_env12A*_T4;struct Cyc_Tcenv_Tenv**_T5;struct Cyc_Tcenv_Tenv*_T6;struct _try_env12A*_T7;unsigned*_T8;unsigned _T9;struct _try_env12A*_TA;struct Cyc_Absyn_Datatypedecl**_TB;struct Cyc_Absyn_Datatypedecl*_TC;struct _tuple0*_TD;struct _try_env12A*_TE;struct Cyc_Absyn_Datatypedecl****_TF;struct Cyc_Absyn_Datatypedecl***_T10;struct _try_env12A*_T11;struct Cyc_Absyn_Datatypedecl**_T12;struct Cyc_Absyn_Datatypedecl*_T13;_Bool _T14;struct Cyc_Dict_Absent_exn_struct*_T15;void*_T16;struct _try_env12A*_T17;struct Cyc_Absyn_Datatypedecl****_T18;struct Cyc_Absyn_Datatypedecl***_T19;struct _try_env12A*_T1A;struct Cyc_Absyn_Datatypedecl**_T1B;struct Cyc_Absyn_Datatypedecl*_T1C;struct _try_env12A*_T1D;struct Cyc_Absyn_Datatypedecl****_T1E;struct Cyc_Absyn_Datatypedecl***_T1F;struct Cyc_Absyn_Datatypedecl**_T20;struct Cyc_Absyn_Datatypedecl*_T21;struct _try_env12A*_T22;struct Cyc_Absyn_Datatypedecl**_T23;struct Cyc_Absyn_Datatypedecl*_T24;struct _tuple0*_T25;struct _try_env12A*_T26;struct Cyc_Tcenv_Tenv**_T27;struct Cyc_Tcenv_Tenv*_T28;struct Cyc_List_List*_T29;_Bool _T2A;_T0= env_void;{struct _try_env12A*env=(struct _try_env12A*)_T0;_T1= env;_T2= _T1->v0;_T3= Cyc_Core_heap_region;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;_TA= env;_TB= _TA->v3;_TC= *_TB;_TD= _TC->name;
# 761
({__typeof__(Cyc_Tcenv_lookup_xdatatypedecl(_T3,_T6,_T9,_TD))_T2B=Cyc_Tcenv_lookup_xdatatypedecl(_T3,_T6,_T9,_TD);*_T2= _T2B;});_TE= env;_TF= _TE->v0;_T10= *_TF;
if(_T10!=0)goto _TL108;_T11= env;_T12= _T11->v3;_T13= *_T12;_T14= _T13->is_extensible;if(_T14)goto _TL108;else{goto _TL10A;}
_TL10A:{struct Cyc_Dict_Absent_exn_struct*_T2B=_cycalloc(sizeof(struct Cyc_Dict_Absent_exn_struct));_T2B->tag= Cyc_Dict_Absent;_T15= (struct Cyc_Dict_Absent_exn_struct*)_T2B;}_T16= (void*)_T15;_rethrow(_T16);goto _TL109;_TL108: _TL109: _T17= env;_T18= _T17->v0;_T19= *_T18;
if(_T19==0)goto _TL10B;_T1A= env;_T1B= _T1A->v3;_T1C= *_T1B;_T1D= env;_T1E= _T1D->v0;_T1F= *_T1E;_T20= *_T1F;_T21= *_T20;
_T1C->name= _T21->name;goto _TL10C;
# 767
_TL10B: _T22= env;_T23= _T22->v3;_T24= *_T23;_T25= _T24->name;_T26= env;_T27= _T26->v1;_T28= *_T27;_T29= _T28->ns;_T2A= (_Bool)0;({__typeof__(Cyc_Absyn_Abs_n(_T29,_T2A))_T2B=Cyc_Absyn_Abs_n(_T29,_T2A);(*_T25).f0= _T2B;});_TL10C: _pop_handler();}}struct _tuple20{struct Cyc_Core_Opt*f0;struct Cyc_Absyn_Datatypedecl***f1;};
# 735
void Cyc_Tc_tcDatatypedecl(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Datatypedecl*tud){struct Cyc_Absyn_Datatypedecl*_T0;struct _fat_ptr _T1;struct Cyc_Absyn_Datatypedecl*_T2;_Bool _T3;struct Cyc_Tc_TcContext*_T4;_Bool _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct Cyc_String_pa_PrintArg_struct _T7;struct _tuple0*_T8;struct _tuple0 _T9;struct _fat_ptr*_TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_Absyn_Datatypedecl*_TE;struct Cyc_Tc_TcContext*_TF;struct Cyc_Session_Session*_T10;unsigned _T11;struct Cyc_List_List*_T12;struct Cyc_Tc_TcContext*_T13;struct Cyc_Session_Session*_T14;struct Cyc_List_List*_T15;void(*_T16)(void*env_void);struct _try_env12A*_T17;int _T18;void*_T19;char**_T1A;char*_T1B;char*_T1C;struct Cyc_Tcenv_Tenv*_T1D;struct Cyc_Tcenv_Genv*_T1E;struct Cyc_Dict_Dict _T1F;struct _tuple0*_T20;void*_T21;void**_T22;struct Cyc_Absyn_Datatypedecl***_T23;struct Cyc_Absyn_Datatypedecl***_T24;uintptr_t _T25;struct Cyc_Absyn_Datatypedecl***_T26;struct Cyc_Absyn_Datatypedecl***_T27;struct _tuple20 _T28;struct Cyc_Absyn_Datatypedecl*_T29;struct Cyc_Core_Opt*_T2A;struct Cyc_Absyn_Datatypedecl***_T2B;struct Cyc_Tc_TcContext*_T2C;struct Cyc_Session_Session*_T2D;unsigned _T2E;struct _tuple0*_T2F;struct Cyc_List_List*_T30;struct Cyc_Tcenv_Tenv*_T31;struct Cyc_Tcenv_Genv*_T32;struct Cyc_Tcenv_Tenv*_T33;struct Cyc_Tcenv_Genv*_T34;struct Cyc_Dict_Dict _T35;struct _tuple0*_T36;void*_T37;struct Cyc_Absyn_Datatypedecl**_T38;void*_T39;struct Cyc_Absyn_Datatypedecl***_T3A;struct Cyc_Tc_TcContext*_T3B;struct Cyc_Session_Session*_T3C;struct Cyc_Absyn_Datatypedecl**_T3D;struct Cyc_Absyn_Datatypedecl*_T3E;struct Cyc_Absyn_Datatypedecl*_T3F;unsigned _T40;struct Cyc_Tc_TcContext*_T41;struct _fat_ptr*_T42;struct _fat_ptr*_T43;struct Cyc_Tc_TcContext*_T44;struct Cyc_Session_Session*_T45;unsigned _T46;struct _tuple0*_T47;struct Cyc_List_List*_T48;struct Cyc_Absyn_Datatypedecl**_T49;struct Cyc_Absyn_Datatypedecl***_T4A;struct Cyc_Core_Opt*_T4B;struct Cyc_Core_Opt*_T4C;void**_T4D;struct Cyc_Absyn_Datatypedecl**_T4E;struct Cyc_Absyn_Datatypedecl*_T4F;struct Cyc_Absyn_Datatypedecl*_T50;struct Cyc_Absyn_Datatypedecl*_T51;struct Cyc_Tcenv_Tenv*_T52;struct Cyc_Tcenv_Genv*_T53;struct Cyc_Tcenv_Tenv*_T54;struct Cyc_Tcenv_Genv*_T55;struct Cyc_Dict_Dict _T56;struct _tuple0*_T57;void*_T58;struct Cyc_Absyn_Datatypedecl**_T59;void*_T5A;struct Cyc_List_List**_T5B;struct Cyc_Tc_TcContext*_T5C;struct Cyc_Tcenv_Tenv*_T5D;unsigned _T5E;struct _fat_ptr _T5F;struct Cyc_Absyn_Datatypedecl*_T60;_Bool _T61;struct Cyc_Absyn_Datatypedecl*_T62;struct _tuple0*_T63;struct Cyc_List_List**_T64;struct Cyc_List_List*_T65;struct Cyc_List_List*_T66;struct Cyc_Absyn_Datatypedecl*_T67;struct Cyc_Tc_TcContext*_T68;struct Cyc_Session_Session*_T69;unsigned _T6A;struct _tuple0*_T6B;struct Cyc_List_List*_T6C;struct Cyc_Absyn_Datatypedecl**_T6D;struct Cyc_Core_Opt*_T6E;struct Cyc_Core_Opt*_T6F;void**_T70;struct Cyc_Absyn_Datatypedecl***_T71;struct Cyc_Absyn_Datatypedecl**_T72;struct Cyc_Absyn_Datatypedecl*_T73;_Bool _T74;struct Cyc_Absyn_Datatypedecl*_T75;uintptr_t _T76;struct Cyc_Absyn_Datatypedecl*_T77;_Bool _T78;struct Cyc_Absyn_Datatypedecl*_T79;struct Cyc_Absyn_Datatypedecl**_T7A;struct Cyc_Absyn_Datatypedecl*_T7B;struct Cyc_Absyn_Datatypedecl*_T7C;struct Cyc_Absyn_Datatypedecl*_T7D;struct Cyc_List_List**_T7E;struct Cyc_Tc_TcContext*_T7F;struct Cyc_Tcenv_Tenv*_T80;unsigned _T81;struct _fat_ptr _T82;struct Cyc_Absyn_Datatypedecl*_T83;_Bool _T84;struct Cyc_Absyn_Datatypedecl*_T85;struct _tuple0*_T86;struct Cyc_List_List**_T87;struct Cyc_List_List*_T88;struct Cyc_List_List*_T89;struct Cyc_Absyn_Datatypedecl*_T8A;struct Cyc_Absyn_Datatypedecl**_T8B;_T0= tud;{
struct _tuple0*q=_T0->name;_T2= tud;_T3= _T2->is_extensible;
if(!_T3)goto _TL10D;_T1= _tag_fat("@extensible datatype",sizeof(char),21U);goto _TL10E;_TL10D: _T1= _tag_fat("datatype",sizeof(char),9U);_TL10E: {struct _fat_ptr obj=_T1;_T4= 
_check_null(ctx);_T5= _T4->debug;if(!_T5)goto _TL10F;{struct Cyc_String_pa_PrintArg_struct _T8C;_T8C.tag= 0;
_T8C.f1= obj;_T6= _T8C;}{struct Cyc_String_pa_PrintArg_struct _T8C=_T6;{struct Cyc_String_pa_PrintArg_struct _T8D;_T8D.tag= 0;_T8= q;_T9= *_T8;_TA= _T9.f1;_T8D.f1= *_TA;_T7= _T8D;}{struct Cyc_String_pa_PrintArg_struct _T8D=_T7;void*_T8E[2];_T8E[0]= & _T8C;_T8E[1]= & _T8D;_TB= Cyc_stderr;_TC= _tag_fat("type-checking %sdecl %s\n",sizeof(char),25U);_TD= _tag_fat(_T8E,sizeof(void*),2);Cyc_fprintf(_TB,_TC,_TD);}}goto _TL110;_TL10F: _TL110: _TE= tud;{
# 741
struct Cyc_List_List*tvs=_TE->tvs;_TF= ctx;_T10= _TF->sess;_T11= loc;_T12= tvs;
# 744
Cyc_Tcutil_check_unique_tvars(_T10,_T11,_T12);_T13= ctx;_T14= _T13->sess;_T15= tvs;
Cyc_Tcutil_add_tvar_identities(_T14,_T15);{
# 750
struct Cyc_Absyn_Datatypedecl***tud_opt;{struct _try_env12A _T8C;_T8C.exit= 0;_T8C.v0= & tud_opt;_T8C.v1= & te;_T8C.v2= & loc;_T8C.v3= & tud;_T16= _try_body12A;_T17= & _T8C;_T18= _cyc_try(_T16,_T17);if(!_T18)goto _TL111;_T19= Cyc_Core_get_exn_thrown();{void*_T8D=(void*)_T19;void*_T8E;_T1A= (char**)_T8D;_T1B= *_T1A;_T1C= Cyc_Dict_Absent;if(_T1B!=_T1C)goto _TL113;_T1D= te;_T1E= _T1D->ae;_T1F= _T1E->datatypedecls;_T20= q;_T21= (void*)_T20;_T22= Cyc_Dict_lookup_opt(_T1F,_T21);{
# 770
struct Cyc_Absyn_Datatypedecl***tdopt=(struct Cyc_Absyn_Datatypedecl***)_T22;_T24= tdopt;_T25= (uintptr_t)_T24;
if(!_T25)goto _TL115;{struct Cyc_Absyn_Datatypedecl***_T8F=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl**));_T27= tdopt;*_T8F= *_T27;_T26= (struct Cyc_Absyn_Datatypedecl***)_T8F;}_T23= _T26;goto _TL116;_TL115: _T23= 0;_TL116: tud_opt= _T23;goto _LL0;}_TL113: _T8E= _T8D;{void*exn=_T8E;_rethrow(exn);}_LL0:;}goto _TL112;_TL111: _TL112:;}{struct _tuple20 _T8C;_T29= tud;
# 777
_T8C.f0= _T29->fields;_T8C.f1= tud_opt;_T28= _T8C;}{struct _tuple20 _T8C=_T28;struct Cyc_Absyn_Datatypedecl**_T8D;void*_T8E;_T2A= _T8C.f0;if(_T2A!=0)goto _TL117;_T2B= _T8C.f1;if(_T2B!=0)goto _TL119;_T2C= ctx;_T2D= _T2C->sess;_T2E= loc;_T2F= q;_T30= tvs;
# 781
Cyc_Tc_rule_out_mem_and_qual(_T2D,_T2E,_T2F,_T30);_T31= te;_T32= _T31->ae;_T33= te;_T34= _T33->ae;_T35= _T34->datatypedecls;_T36= q;_T37= (void*)_T36;{struct Cyc_Absyn_Datatypedecl**_T8F=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl*));
*_T8F= tud;_T38= (struct Cyc_Absyn_Datatypedecl**)_T8F;}_T39= (void*)_T38;({__typeof__(Cyc_Dict_insert(_T35,_T37,_T39))_T8F=Cyc_Dict_insert(_T35,_T37,_T39);_T32->datatypedecls= _T8F;});goto _LL5;_TL119: _T3A= _T8C.f1;{struct Cyc_Absyn_Datatypedecl**_T8F=*_T3A;_T8E= _T8F;}_LLD:{struct Cyc_Absyn_Datatypedecl**tudp=_T8E;_T3B= ctx;_T3C= _T3B->sess;_T3D= tudp;_T3E= *_T3D;_T3F= tud;_T40= loc;_T41= ctx;_T42= & _T41->tc_msg;_T43= (struct _fat_ptr*)_T42;{
# 811
struct Cyc_Absyn_Datatypedecl*tud2=Cyc_Tcdecl_merge_datatypedecl(_T3C,_T3E,_T3F,_T40,_T43);_T44= ctx;_T45= _T44->sess;_T46= loc;_T47= q;_T48= tvs;
Cyc_Tc_rule_out_mem_and_qual(_T45,_T46,_T47,_T48);
if(tud2==0)goto _TL11B;_T49= tudp;
*_T49= tud2;goto _TL11C;_TL11B: _TL11C: goto _LL5;}}_TL117: _T4A= _T8C.f1;if(_T4A!=0)goto _TL11D;_T4B= _T8C.f0;{struct Cyc_Core_Opt _T8F=*_T4B;_T4C= _T8C.f0;_T4D= & _T4C->v;_T8E= (struct Cyc_List_List**)_T4D;}{struct Cyc_List_List**fs=_T8E;
# 786
struct Cyc_Absyn_Datatypedecl**tudp;tudp= _cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl*));_T4E= tudp;{struct Cyc_Absyn_Datatypedecl*_T8F=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl));_T8F->sc= 3U;_T50= tud;_T8F->name= _T50->name;_T8F->tvs= tvs;_T8F->fields= 0;_T51= tud;_T8F->is_extensible= _T51->is_extensible;_T4F= (struct Cyc_Absyn_Datatypedecl*)_T8F;}*_T4E= _T4F;_T52= te;_T53= _T52->ae;_T54= te;_T55= _T54->ae;_T56= _T55->datatypedecls;_T57= q;_T58= (void*)_T57;_T59= tudp;_T5A= (void*)_T59;
({__typeof__(Cyc_Dict_insert(_T56,_T58,_T5A))_T8F=Cyc_Dict_insert(_T56,_T58,_T5A);_T53->datatypedecls= _T8F;});_T5B= fs;_T5C= ctx;_T5D= te;_T5E= loc;_T5F= obj;_T60= tud;_T61= _T60->is_extensible;_T62= tud;_T63= _T62->name;_T64= fs;_T65= *_T64;_T66= tvs;_T67= tud;
# 790
({__typeof__(Cyc_Tc_tcDatatypeFields(_T5C,_T5D,_T5E,_T5F,_T61,_T63,_T65,_T66,_T67))_T8F=Cyc_Tc_tcDatatypeFields(_T5C,_T5D,_T5E,_T5F,_T61,_T63,_T65,_T66,_T67);*_T5B= _T8F;});_T68= ctx;_T69= _T68->sess;_T6A= loc;_T6B= q;_T6C= tvs;
Cyc_Tc_rule_out_mem_and_qual(_T69,_T6A,_T6B,_T6C);_T6D= tudp;
*_T6D= tud;goto _LL5;}_TL11D: _T6E= _T8C.f0;{struct Cyc_Core_Opt _T8F=*_T6E;_T6F= _T8C.f0;_T70= & _T6F->v;_T8E= (struct Cyc_List_List**)_T70;}_T71= _T8C.f1;{struct Cyc_Absyn_Datatypedecl**_T8F=*_T71;_T8D= _T8F;}{struct Cyc_List_List**fs=(struct Cyc_List_List**)_T8E;struct Cyc_Absyn_Datatypedecl**tudp=_T8D;_T72= tudp;{
# 795
struct Cyc_Absyn_Datatypedecl*tud0=*_T72;_T73= tud;_T74= _T73->is_extensible;
# 798
if(_T74)goto _TL11F;else{goto _TL121;}_TL121: _T75= tud0;_T76= (uintptr_t)_T75;if(!_T76)goto _TL11F;_T77= tud0;_T78= _T77->is_extensible;if(!_T78)goto _TL11F;_T79= tud;
_T79->is_extensible= (_Bool)1;goto _TL120;_TL11F: _TL120: _T7A= tudp;{struct Cyc_Absyn_Datatypedecl*_T8F=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl));
# 801
_T8F->sc= 3U;_T7C= tud;_T8F->name= _T7C->name;_T8F->tvs= tvs;_T8F->fields= 0;_T7D= tud;_T8F->is_extensible= _T7D->is_extensible;_T7B= (struct Cyc_Absyn_Datatypedecl*)_T8F;}*_T7A= _T7B;_T7E= fs;_T7F= ctx;_T80= te;_T81= loc;_T82= obj;_T83= tud;_T84= _T83->is_extensible;_T85= tud;_T86= _T85->name;_T87= fs;_T88= *_T87;_T89= tvs;_T8A= tud;
# 804
({__typeof__(Cyc_Tc_tcDatatypeFields(_T7F,_T80,_T81,_T82,_T84,_T86,_T88,_T89,_T8A))_T8F=Cyc_Tc_tcDatatypeFields(_T7F,_T80,_T81,_T82,_T84,_T86,_T88,_T89,_T8A);*_T7E= _T8F;});_T8B= tudp;
# 806
*_T8B= tud0;_T8E= tudp;goto _LLD;}}_LL5:;}}}}}}struct _try_env146{int exit;struct Cyc_Tcenv_Tenv**v0;struct _tuple0**v1;struct Cyc_Tc_TcContext**v2;struct Cyc_Absyn_Enumdecl**v3;unsigned*v4;};static void _try_body146(void*env_void){void*_T0;struct _try_env146*_T1;struct Cyc_Tcenv_Tenv**_T2;struct Cyc_Tcenv_Tenv*_T3;struct Cyc_Tcenv_Genv*_T4;struct Cyc_Dict_Dict _T5;struct _try_env146*_T6;struct _tuple0**_T7;struct _tuple0*_T8;void*_T9;void*_TA;struct _try_env146*_TB;struct Cyc_Tc_TcContext**_TC;struct Cyc_Tc_TcContext*_TD;struct Cyc_Session_Session*_TE;struct Cyc_Absyn_Enumdecl**_TF;struct Cyc_Absyn_Enumdecl*_T10;struct _try_env146*_T11;struct Cyc_Absyn_Enumdecl**_T12;struct Cyc_Absyn_Enumdecl*_T13;struct _try_env146*_T14;unsigned*_T15;unsigned _T16;struct _try_env146*_T17;struct Cyc_Tc_TcContext**_T18;struct Cyc_Tc_TcContext*_T19;struct _fat_ptr*_T1A;struct _fat_ptr*_T1B;struct _try_env146*_T1C;struct Cyc_Absyn_Enumdecl**_T1D;_T0= env_void;{struct _try_env146*env=(struct _try_env146*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->ae;_T5= _T4->enumdecls;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= (void*)_T8;_TA= Cyc_Dict_lookup(_T5,_T9);{
# 852
struct Cyc_Absyn_Enumdecl**edp=(struct Cyc_Absyn_Enumdecl**)_TA;_TB= env;_TC= _TB->v2;_TD= *_TC;_TE= _TD->sess;_TF= edp;_T10= *_TF;_T11= env;_T12= _T11->v3;_T13= *_T12;_T14= env;_T15= _T14->v4;_T16= *_T15;_T17= env;_T18= _T17->v2;_T19= *_T18;_T1A= & _T19->tc_msg;_T1B= (struct _fat_ptr*)_T1A;{
struct Cyc_Absyn_Enumdecl*ed2=Cyc_Tcdecl_merge_enumdecl(_TE,_T10,_T13,_T16,_T1B);
if(ed2!=0)goto _TL122;_npop_handler(0);_T1C= env;_T1C->exit= 1;return;_TL122: _T1D= edp;
# 856
*_T1D= ed2;}}_pop_handler();}}
# 819
void Cyc_Tc_tcEnumdecl(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Enumdecl*ed){struct Cyc_Absyn_Enumdecl*_T0;struct Cyc_Tc_TcContext*_T1;_Bool _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct _tuple0*_T4;struct _tuple0 _T5;struct _fat_ptr*_T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_Absyn_Enumdecl*_TA;struct Cyc_Core_Opt*_TB;struct Cyc_Absyn_Enumdecl*_TC;struct Cyc_Core_Opt*_TD;void*_TE;struct Cyc_List_List*_TF;void*_T10;const struct _CycFn*_T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_Enumfield*_T13;struct _tuple0*_T14;struct _tuple0 _T15;struct _fat_ptr*_T16;void*_T17;_Bool _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Warn_Qvar_Warn_Warg_struct _T1A;struct Cyc_Absyn_Enumfield*_T1B;struct Cyc_Tc_TcContext*_T1C;struct Cyc_Session_Session*_T1D;struct Cyc_Warn_Context*_T1E;struct Cyc_Absyn_Enumfield*_T1F;unsigned _T20;struct _fat_ptr _T21;struct Cyc_List_List*_T22;struct _RegionHandle*_T23;struct Cyc_Absyn_Enumfield*_T24;struct _tuple0*_T25;struct _tuple0 _T26;struct Cyc_Tcenv_Tenv*_T27;struct Cyc_Tcenv_Genv*_T28;struct Cyc_Dict_Dict _T29;struct Cyc_Absyn_Enumfield*_T2A;struct _tuple0*_T2B;void*_T2C;void**_T2D;struct _tuple17**_T2E;struct Cyc_Warn_String_Warn_Warg_struct _T2F;struct Cyc_Warn_Qvar_Warn_Warg_struct _T30;struct Cyc_Absyn_Enumfield*_T31;struct Cyc_Warn_String_Warn_Warg_struct _T32;struct Cyc_Tc_TcContext*_T33;struct Cyc_Session_Session*_T34;struct Cyc_Warn_Context*_T35;struct Cyc_Absyn_Enumfield*_T36;unsigned _T37;struct _fat_ptr _T38;struct Cyc_Absyn_Enumfield*_T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_Absyn_Enumfield*_T3B;unsigned _T3C;unsigned _T3D;struct Cyc_Absyn_Enumfield*_T3E;unsigned _T3F;struct Cyc_Absyn_Enumfield*_T40;struct Cyc_Absyn_Exp*_T41;_Bool _T42;struct Cyc_Tc_TcContext*_T43;struct Cyc_Session_Session*_T44;struct Cyc_Absyn_Enumfield*_T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Absyn_Exp*_T47;_Bool _T48;struct Cyc_List_List*_T49;void(*_T4A)(void*env_void);struct _try_env146*_T4B;int _T4C;void*_T4D;char**_T4E;char*_T4F;char*_T50;struct Cyc_Absyn_Enumdecl**_T51;struct Cyc_Tcenv_Tenv*_T52;struct Cyc_Tcenv_Genv*_T53;struct Cyc_Tcenv_Tenv*_T54;struct Cyc_Tcenv_Genv*_T55;struct Cyc_Dict_Dict _T56;struct _tuple0*_T57;void*_T58;struct Cyc_Absyn_Enumdecl**_T59;void*_T5A;int _T5B;struct Cyc_Absyn_Enumdecl*_T5C;struct Cyc_Core_Opt*_T5D;struct Cyc_Absyn_Enumdecl*_T5E;struct Cyc_Core_Opt*_T5F;void*_T60;struct Cyc_List_List*_T61;void*_T62;struct Cyc_Tc_TcContext*_T63;struct Cyc_Tcenv_Tenv*_T64;struct Cyc_Absyn_Enumfield*_T65;struct Cyc_Absyn_Exp*_T66;struct Cyc_Absyn_Exp*_T67;struct Cyc_Absyn_Enumfield*_T68;struct Cyc_Absyn_Exp*_T69;struct Cyc_Absyn_Exp*_T6A;_Bool _T6B;struct Cyc_Warn_String_Warn_Warg_struct _T6C;struct Cyc_Warn_Qvar_Warn_Warg_struct _T6D;struct Cyc_Warn_String_Warn_Warg_struct _T6E;struct Cyc_Warn_Qvar_Warn_Warg_struct _T6F;struct Cyc_Absyn_Enumfield*_T70;struct Cyc_Warn_String_Warn_Warg_struct _T71;struct Cyc_Tc_TcContext*_T72;struct Cyc_Session_Session*_T73;struct Cyc_Warn_Context*_T74;unsigned _T75;struct _fat_ptr _T76;struct Cyc_List_List*_T77;_T0= ed;{
struct _tuple0*q=_T0->name;_T1= 
_check_null(ctx);_T2= _T1->debug;if(!_T2)goto _TL124;{struct Cyc_String_pa_PrintArg_struct _T78;_T78.tag= 0;_T4= q;_T5= *_T4;_T6= _T5.f1;
_T78.f1= *_T6;_T3= _T78;}{struct Cyc_String_pa_PrintArg_struct _T78=_T3;void*_T79[1];_T79[0]= & _T78;_T7= Cyc_stderr;_T8= _tag_fat("type-checking enumdecl %s",sizeof(char),26U);_T9= _tag_fat(_T79,sizeof(void*),1);Cyc_fprintf(_T7,_T8,_T9);}goto _TL125;_TL124: _TL125: _TA= ed;_TB= _TA->fields;
# 825
if(_TB==0)goto _TL126;{struct _RegionHandle _T78=_new_region(0U,"uprev_rgn");struct _RegionHandle*uprev_rgn=& _T78;_push_region(uprev_rgn);{
# 827
struct Cyc_List_List*prev_fields=0;
unsigned tag_count=0U;_TC= ed;_TD= _TC->fields;_TE= _TD->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_TE;_TL12B: if(fs!=0)goto _TL129;else{goto _TL12A;}
_TL129: _TF= fs;_T10= _TF->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_T10;_T11= & Cyc_strptrcmp__fn;_T12= prev_fields;_T13= f;_T14= _T13->name;_T15= *_T14;_T16= _T15.f1;_T17= (void*)_T16;_T18= 
# 832
Cyc_List_mem(_T11,_T12,_T17);if(!_T18)goto _TL12C;{struct Cyc_Warn_String_Warn_Warg_struct _T79;_T79.tag= 0;
({__typeof__(_tag_fat("duplicate enum constructor ",sizeof(char),28U))_T7A=_tag_fat("duplicate enum constructor ",sizeof(char),28U);_T79.f1= _T7A;});_T19= _T79;}{struct Cyc_Warn_String_Warn_Warg_struct _T79=_T19;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T7A;_T7A.tag= 1;_T1B= f;_T7A.f1= _T1B->name;_T1A= _T7A;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T7A=_T1A;void*_T7B[2];_T7B[0]= & _T79;_T7B[1]= & _T7A;_T1C= ctx;_T1D= _T1C->sess;_T1E= _T1D->diag;_T1F= f;_T20= _T1F->loc;_T21= _tag_fat(_T7B,sizeof(void*),2);Cyc_Warn_error2(_T1E,_T20,_T21);}}goto _TL12D;
# 835
_TL12C: _T23= uprev_rgn;{struct Cyc_List_List*_T79=_region_malloc(_T23,0U,sizeof(struct Cyc_List_List));_T24= f;_T25= _T24->name;_T26= *_T25;_T79->hd= _T26.f1;_T79->tl= prev_fields;_T22= (struct Cyc_List_List*)_T79;}prev_fields= _T22;_TL12D: _T27= te;_T28= _T27->ae;_T29= _T28->ordinaries;_T2A= f;_T2B= _T2A->name;_T2C= (void*)_T2B;_T2D= Cyc_Dict_lookup_opt(_T29,_T2C);_T2E= (struct _tuple17**)_T2D;
# 837
if(_T2E==0)goto _TL12E;{struct Cyc_Warn_String_Warn_Warg_struct _T79;_T79.tag= 0;
({__typeof__(_tag_fat("enum field name ",sizeof(char),17U))_T7A=_tag_fat("enum field name ",sizeof(char),17U);_T79.f1= _T7A;});_T2F= _T79;}{struct Cyc_Warn_String_Warn_Warg_struct _T79=_T2F;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T7A;_T7A.tag= 1;_T31= f;_T7A.f1= _T31->name;_T30= _T7A;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T7A=_T30;{struct Cyc_Warn_String_Warn_Warg_struct _T7B;_T7B.tag= 0;({__typeof__(_tag_fat(" shadows global name",sizeof(char),21U))_T7C=_tag_fat(" shadows global name",sizeof(char),21U);_T7B.f1= _T7C;});_T32= _T7B;}{struct Cyc_Warn_String_Warn_Warg_struct _T7B=_T32;void*_T7C[3];_T7C[0]= & _T79;_T7C[1]= & _T7A;_T7C[2]= & _T7B;_T33= ctx;_T34= _T33->sess;_T35= _T34->diag;_T36= f;_T37= _T36->loc;_T38= _tag_fat(_T7C,sizeof(void*),3);Cyc_Warn_error2(_T35,_T37,_T38);}}}goto _TL12F;_TL12E: _TL12F: _T39= f;_T3A= _T39->tag;
if(_T3A!=0)goto _TL130;_T3B= f;_T3C= tag_count;
tag_count= _T3C + 1;_T3D= _T3C;_T3E= f;_T3F= _T3E->loc;({__typeof__(Cyc_Absyn_uint_exp(_T3D,_T3F))_T79=Cyc_Absyn_uint_exp(_T3D,_T3F);_T3B->tag= _T79;});goto _TL131;
# 842
_TL130: _T40= f;_T41= _T40->tag;_T42= Cyc_Tcutil_is_const_exp(_T41);if(!_T42)goto _TL132;_T43= ctx;_T44= _T43->sess;_T45= f;_T46= _T45->tag;_T47= 
_check_null(_T46);{struct _tuple14 _T79=Cyc_Evexp_eval_const_uint_exp(_T44,_T47);_Bool _T7A;unsigned _T7B;_T7B= _T79.f0;_T7A= _T79.f1;{unsigned t1=_T7B;_Bool known=_T7A;_T48= known;
if(!_T48)goto _TL134;
tag_count= t1 + 1U;goto _TL135;_TL134: _TL135:;}}goto _TL133;_TL132: _TL133: _TL131:;}_T49= fs;
# 829
fs= _T49->tl;goto _TL12B;_TL12A:;}}_pop_region();}goto _TL127;_TL126: _TL127:{struct _try_env146 _T78;_T78.exit= 0;_T78.v0= & te;_T78.v1= & q;_T78.v2= & ctx;_T78.v3= & ed;_T78.v4= & loc;_T4A= _try_body146;_T4B= & _T78;_T4C= _cyc_try(_T4A,_T4B);if(!_T4C)goto _TL136;_T4D= Cyc_Core_get_exn_thrown();{void*_T79=(void*)_T4D;void*_T7A;_T4E= (char**)_T79;_T4F= *_T4E;_T50= Cyc_Dict_Absent;if(_T4F!=_T50)goto _TL138;{
# 859
struct Cyc_Absyn_Enumdecl**edp;edp= _cycalloc(sizeof(struct Cyc_Absyn_Enumdecl*));_T51= edp;*_T51= ed;_T52= te;_T53= _T52->ae;_T54= te;_T55= _T54->ae;_T56= _T55->enumdecls;_T57= q;_T58= (void*)_T57;_T59= edp;_T5A= (void*)_T59;
({__typeof__(Cyc_Dict_insert(_T56,_T58,_T5A))_T7B=Cyc_Dict_insert(_T56,_T58,_T5A);_T53->enumdecls= _T7B;});goto _LL3;}_TL138: _T7A= _T79;{void*exn=_T7A;_rethrow(exn);}_LL3:;}goto _TL137;_TL136: _T5B= _T78.exit;if(_T5B!=1)goto _TL13A;return;_TL13A: _TL137:;}_T5C= ed;_T5D= _T5C->fields;
# 865
if(_T5D==0)goto _TL13C;_T5E= ed;_T5F= _T5E->fields;_T60= _T5F->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T60;_TL141: if(fs!=0)goto _TL13F;else{goto _TL140;}
_TL13F: _T61= fs;_T62= _T61->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_T62;_T63= ctx;_T64= te;_T65= f;_T66= _T65->tag;_T67= 
_check_null(_T66);Cyc_Tcexp_tcExp(_T63,_T64,0,_T67);_T68= f;_T69= _T68->tag;_T6A= 
_check_null(_T69);_T6B= Cyc_Tcutil_is_const_exp(_T6A);if(_T6B)goto _TL142;else{goto _TL144;}
_TL144:{struct Cyc_Warn_String_Warn_Warg_struct _T78;_T78.tag= 0;({__typeof__(_tag_fat("enum ",sizeof(char),6U))_T79=_tag_fat("enum ",sizeof(char),6U);_T78.f1= _T79;});_T6C= _T78;}{struct Cyc_Warn_String_Warn_Warg_struct _T78=_T6C;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T79;_T79.tag= 1;_T79.f1= q;_T6D= _T79;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T79=_T6D;{struct Cyc_Warn_String_Warn_Warg_struct _T7A;_T7A.tag= 0;({__typeof__(_tag_fat(", field ",sizeof(char),9U))_T7B=_tag_fat(", field ",sizeof(char),9U);_T7A.f1= _T7B;});_T6E= _T7A;}{struct Cyc_Warn_String_Warn_Warg_struct _T7A=_T6E;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T7B;_T7B.tag= 1;_T70= f;_T7B.f1= _T70->name;_T6F= _T7B;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T7B=_T6F;{struct Cyc_Warn_String_Warn_Warg_struct _T7C;_T7C.tag= 0;
({__typeof__(_tag_fat(": expression is not constant",sizeof(char),29U))_T7D=_tag_fat(": expression is not constant",sizeof(char),29U);_T7C.f1= _T7D;});_T71= _T7C;}{struct Cyc_Warn_String_Warn_Warg_struct _T7C=_T71;void*_T7D[5];_T7D[0]= & _T78;_T7D[1]= & _T79;_T7D[2]= & _T7A;_T7D[3]= & _T7B;_T7D[4]= & _T7C;_T72= ctx;_T73= _T72->sess;_T74= _T73->diag;_T75= loc;_T76= _tag_fat(_T7D,sizeof(void*),5);Cyc_Warn_error2(_T74,_T75,_T76);}}}}}goto _TL143;_TL142: _TL143:;}_T77= fs;
# 866
fs= _T77->tl;goto _TL141;_TL140:;}goto _TL13D;_TL13C: _TL13D:;}}
# 875
static _Bool Cyc_Tc_okay_externC(struct Cyc_Session_Session*sess,unsigned loc,enum Cyc_Absyn_Scope sc,_Bool in_include,_Bool in_inc_rep){enum Cyc_Absyn_Scope _T0;int _T1;_Bool _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Session_Session*_T4;struct Cyc_Warn_Context*_T5;unsigned _T6;struct _fat_ptr _T7;_Bool _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Session_Session*_TA;struct Cyc_Warn_Context*_TB;unsigned _TC;struct _fat_ptr _TD;_Bool _TE;_Bool _TF;_Bool _T10;struct Cyc_Warn_String_Warn_Warg_struct _T11;struct Cyc_Session_Session*_T12;struct Cyc_Warn_Context*_T13;unsigned _T14;struct _fat_ptr _T15;_Bool _T16;_T0= sc;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Static: _T2= in_include;
# 879
if(_T2)goto _TL146;else{goto _TL148;}
_TL148:{struct Cyc_Warn_String_Warn_Warg_struct _T17;_T17.tag= 0;({__typeof__(_tag_fat("static declaration within extern \"C\"",sizeof(char),37U))_T18=_tag_fat("static declaration within extern \"C\"",sizeof(char),37U);_T17.f1= _T18;});_T3= _T17;}{struct Cyc_Warn_String_Warn_Warg_struct _T17=_T3;void*_T18[1];_T18[0]= & _T17;_T4= sess;_T5= _T4->diag;_T6= loc;_T7= _tag_fat(_T18,sizeof(void*),1);Cyc_Warn_warning2(_T5,17U,_T6,_T7);}goto _TL147;_TL146: _TL147: _T8= (_Bool)0;
return _T8;case Cyc_Absyn_Abstract:{struct Cyc_Warn_String_Warn_Warg_struct _T17;_T17.tag= 0;
# 883
({__typeof__(_tag_fat("abstract declaration within extern \"C\"",sizeof(char),39U))_T18=_tag_fat("abstract declaration within extern \"C\"",sizeof(char),39U);_T17.f1= _T18;});_T9= _T17;}{struct Cyc_Warn_String_Warn_Warg_struct _T17=_T9;void*_T18[1];_T18[0]= & _T17;_TA= sess;_TB= _TA->diag;_TC= loc;_TD= _tag_fat(_T18,sizeof(void*),1);Cyc_Warn_warning2(_TB,17U,_TC,_TD);}_TE= (_Bool)0;
return _TE;case Cyc_Absyn_Public: goto _LL8;case Cyc_Absyn_Register: _LL8: goto _LLA;case Cyc_Absyn_Extern: _LLA: _TF= (_Bool)1;
# 888
return _TF;case Cyc_Absyn_ExternC: goto _LLE;default: _LLE: _T10= in_inc_rep;
# 891
if(_T10)goto _TL149;else{goto _TL14B;}
_TL14B:{struct Cyc_Warn_String_Warn_Warg_struct _T17;_T17.tag= 0;({__typeof__(_tag_fat("nested extern \"C\" declaration",sizeof(char),30U))_T18=_tag_fat("nested extern \"C\" declaration",sizeof(char),30U);_T17.f1= _T18;});_T11= _T17;}{struct Cyc_Warn_String_Warn_Warg_struct _T17=_T11;void*_T18[1];_T18[0]= & _T17;_T12= sess;_T13= _T12->diag;_T14= loc;_T15= _tag_fat(_T18,sizeof(void*),1);Cyc_Warn_warning2(_T13,17U,_T14,_T15);}goto _TL14A;_TL149: _TL14A: _T16= (_Bool)1;
return _T16;};}
# 897
static void Cyc_Tc_set_scopes(struct Cyc_List_List*ovrs,enum Cyc_Absyn_Scope sc){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;struct Cyc_Absyn_Vardecl*_T5;struct Cyc_Absyn_Fndecl*_T6;struct Cyc_Absyn_Aggrdecl*_T7;struct Cyc_Absyn_Datatypedecl*_T8;struct Cyc_Absyn_Enumdecl*_T9;struct Cyc_List_List*_TA;
_TL14F: if(ovrs!=0)goto _TL14D;else{goto _TL14E;}
_TL14D: _T0= ovrs;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{void*_TB=_T2->r;struct Cyc_Absyn_Enumdecl*_TC;struct Cyc_Absyn_Datatypedecl*_TD;struct Cyc_Absyn_Aggrdecl*_TE;struct Cyc_Absyn_Fndecl*_TF;struct Cyc_Absyn_Vardecl*_T10;_T3= (int*)_TB;_T4= *_T3;switch(_T4){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T11=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TB;_T10= _T11->f1;}{struct Cyc_Absyn_Vardecl*vd=_T10;_T5= vd;
# 901
_T5->sc= sc;goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T11=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_TB;_TF= _T11->f1;}{struct Cyc_Absyn_Fndecl*fd=_TF;_T6= fd;
# 904
_T6->sc= sc;goto _LL0;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T11=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_TB;_TE= _T11->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_TE;_T7= ad;
# 907
_T7->sc= sc;goto _LL0;}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T11=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_TB;_TD= _T11->f1;}{struct Cyc_Absyn_Datatypedecl*tud=_TD;_T8= tud;
# 910
_T8->sc= sc;goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T11=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_TB;_TC= _T11->f1;}{struct Cyc_Absyn_Enumdecl*ed=_TC;_T9= ed;
# 913
_T9->sc= sc;goto _LL0;}default: goto _LL0;}_LL0:;}_TA= ovrs;
# 898
ovrs= _TA->tl;goto _TL14F;_TL14E:;}
# 925
static void Cyc_Tc_tc_decls(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*ds0,_Bool in_externC,_Bool check_var_init,struct Cyc_List_List**exports){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;struct Cyc_Tc_TcContext*_T3;struct Cyc_Session_Session*_T4;struct Cyc_Absyn_Decl*_T5;int*_T6;unsigned _T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Tc_TcContext*_T9;struct Cyc_Session_Session*_TA;struct Cyc_Warn_Context*_TB;unsigned _TC;struct _fat_ptr _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Tc_TcContext*_TF;struct Cyc_Session_Session*_T10;struct Cyc_Warn_Context*_T11;unsigned _T12;struct _fat_ptr _T13;_Bool _T14;struct Cyc_Tc_TcContext*_T15;struct Cyc_Session_Session*_T16;struct Cyc_Absyn_Decl*_T17;unsigned _T18;struct Cyc_Absyn_Vardecl*_T19;enum Cyc_Absyn_Scope _T1A;struct Cyc_Tcenv_Tenv*_T1B;_Bool _T1C;struct Cyc_Tcenv_Tenv*_T1D;_Bool _T1E;_Bool _T1F;struct Cyc_Absyn_Vardecl*_T20;struct Cyc_Tc_TcContext*_T21;struct Cyc_Tcenv_Tenv*_T22;unsigned _T23;struct Cyc_Absyn_Vardecl*_T24;_Bool _T25;struct Cyc_Tcenv_Tenv*_T26;_Bool _T27;struct Cyc_List_List**_T28;_Bool _T29;struct Cyc_Tc_TcContext*_T2A;struct Cyc_Session_Session*_T2B;struct Cyc_Absyn_Decl*_T2C;unsigned _T2D;struct Cyc_Absyn_Fndecl*_T2E;enum Cyc_Absyn_Scope _T2F;struct Cyc_Tcenv_Tenv*_T30;_Bool _T31;struct Cyc_Tcenv_Tenv*_T32;_Bool _T33;_Bool _T34;struct Cyc_Absyn_Fndecl*_T35;struct Cyc_Tcenv_Tenv*_T36;_Bool _T37;struct Cyc_Absyn_Fndecl*_T38;struct Cyc_Absyn_Typedefdecl*_T39;struct Cyc_Tcenv_Tenv*_T3A;_Bool _T3B;struct Cyc_Tc_TcContext*_T3C;struct Cyc_Session_Session*_T3D;struct Cyc_Absyn_Decl*_T3E;unsigned _T3F;struct Cyc_Absyn_Aggrdecl*_T40;enum Cyc_Absyn_Scope _T41;struct Cyc_Tcenv_Tenv*_T42;_Bool _T43;struct Cyc_Tcenv_Tenv*_T44;_Bool _T45;_Bool _T46;struct Cyc_Absyn_Aggrdecl*_T47;_Bool _T48;struct Cyc_Tc_TcContext*_T49;struct Cyc_Session_Session*_T4A;struct Cyc_Absyn_Decl*_T4B;unsigned _T4C;struct Cyc_Absyn_Datatypedecl*_T4D;enum Cyc_Absyn_Scope _T4E;struct Cyc_Tcenv_Tenv*_T4F;_Bool _T50;struct Cyc_Tcenv_Tenv*_T51;_Bool _T52;_Bool _T53;struct Cyc_Absyn_Datatypedecl*_T54;_Bool _T55;struct Cyc_Tc_TcContext*_T56;struct Cyc_Session_Session*_T57;struct Cyc_Absyn_Decl*_T58;unsigned _T59;struct Cyc_Absyn_Enumdecl*_T5A;enum Cyc_Absyn_Scope _T5B;struct Cyc_Tcenv_Tenv*_T5C;_Bool _T5D;struct Cyc_Tcenv_Tenv*_T5E;_Bool _T5F;_Bool _T60;struct Cyc_Absyn_Enumdecl*_T61;struct Cyc_Warn_String_Warn_Warg_struct _T62;struct Cyc_Tc_TcContext*_T63;struct Cyc_Session_Session*_T64;struct Cyc_Warn_Context*_T65;struct Cyc_Absyn_Decl*_T66;unsigned _T67;struct _fat_ptr _T68;struct Cyc_Tcenv_Tenv*_T69;struct Cyc_Tcenv_Tenv*_T6A;struct Cyc_List_List*_T6B;struct Cyc_List_List*_T6C;struct Cyc_Tcenv_Tenv*_T6D;struct Cyc_Tc_TcContext*_T6E;struct Cyc_Tcenv_Tenv*_T6F;struct Cyc_List_List*_T70;_Bool _T71;_Bool _T72;struct Cyc_List_List**_T73;struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T74;struct Cyc_List_List**_T75;struct Cyc_List_List*_T76;uintptr_t _T77;struct Cyc_Tcenv_Tenv*_T78;struct Cyc_Tc_TcContext*_T79;struct Cyc_Tcenv_Tenv*_T7A;struct Cyc_List_List**_T7B;struct Cyc_List_List*_T7C;_Bool _T7D;_Bool _T7E;struct Cyc_Tc_TcContext*_T7F;struct Cyc_Session_Session*_T80;struct Cyc_Tc_TcContext*_T81;struct Cyc_Toc_TocContext*_T82;struct Cyc_Absyn_Decl*_T83;unsigned _T84;struct Cyc_Tcenv_Tenv*_T85;struct Cyc_List_List**_T86;struct Cyc_List_List*_T87;struct Cyc_List_List*_T88;struct Cyc_List_List*_T89;struct Cyc_List_List**_T8A;uintptr_t _T8B;struct Cyc_List_List**_T8C;struct Cyc_Tcenv_Tenv*_T8D;int _T8E;struct Cyc_Tc_TcContext*_T8F;struct Cyc_Tcenv_Tenv*_T90;struct Cyc_List_List**_T91;struct Cyc_List_List*_T92;_Bool _T93;_Bool _T94;struct Cyc_List_List**_T95;struct Cyc_List_List*_T96;void*_T97;struct _tuple16*_T98;struct _tuple16 _T99;_Bool _T9A;struct Cyc_Warn_Qvar_Warn_Warg_struct _T9B;struct _tuple16*_T9C;struct _tuple16 _T9D;struct Cyc_Warn_String_Warn_Warg_struct _T9E;struct Cyc_Tc_TcContext*_T9F;struct Cyc_Session_Session*_TA0;struct Cyc_Warn_Context*_TA1;struct _tuple16*_TA2;struct _tuple16 _TA3;unsigned _TA4;struct _fat_ptr _TA5;struct Cyc_List_List*_TA6;struct Cyc_List_List*_TA7;
# 927
struct Cyc_List_List*ds=ds0;_TL154: if(ds!=0)goto _TL152;else{goto _TL153;}
_TL152: _T0= ds;_T1= _T0->hd;{struct Cyc_Absyn_Decl*d=(struct Cyc_Absyn_Decl*)_T1;_T2= d;{
unsigned loc=_T2->loc;_T3= 
_check_null(ctx);_T4= _T3->sess;Cyc_Tctyp_clear_by_reference(_T4);_T5= d;{
void*_TA8=_T5->r;struct _tuple10*_TA9;struct Cyc_List_List*_TAA;struct Cyc_List_List*_TAB;void*_TAC;_T6= (int*)_TA8;_T7= *_T6;switch(_T7){case 2: goto _LL4;case 3: _LL4:{struct Cyc_Warn_String_Warn_Warg_struct _TAD;_TAD.tag= 0;
# 934
({__typeof__(_tag_fat("top level let-declarations are not implemented",sizeof(char),47U))_TAE=_tag_fat("top level let-declarations are not implemented",sizeof(char),47U);_TAD.f1= _TAE;});_T8= _TAD;}{struct Cyc_Warn_String_Warn_Warg_struct _TAD=_T8;void*_TAE[1];_TAE[0]= & _TAD;_T9= ctx;_TA= _T9->sess;_TB= _TA->diag;_TC= loc;_TD= _tag_fat(_TAE,sizeof(void*),1);Cyc_Warn_error2(_TB,_TC,_TD);}goto _LL0;case 4:{struct Cyc_Warn_String_Warn_Warg_struct _TAD;_TAD.tag= 0;
# 937
({__typeof__(_tag_fat("top level region declarations are not implemented",sizeof(char),50U))_TAE=_tag_fat("top level region declarations are not implemented",sizeof(char),50U);_TAD.f1= _TAE;});_TE= _TAD;}{struct Cyc_Warn_String_Warn_Warg_struct _TAD=_TE;void*_TAE[1];_TAE[0]= & _TAD;_TF= ctx;_T10= _TF->sess;_T11= _T10->diag;_T12= loc;_T13= _tag_fat(_TAE,sizeof(void*),1);Cyc_Warn_error2(_T11,_T12,_T13);}goto _LL0;case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TAD=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TA8;_TAC= _TAD->f1;}{struct Cyc_Absyn_Vardecl*vd=_TAC;_T14= in_externC;
# 940
if(!_T14)goto _TL156;_T15= ctx;_T16= _T15->sess;_T17= d;_T18= _T17->loc;_T19= vd;_T1A= _T19->sc;_T1B= te;_T1C= _T1B->in_extern_c_include;_T1D= te;_T1E= _T1D->in_extern_c_inc_repeat;_T1F= Cyc_Tc_okay_externC(_T16,_T18,_T1A,_T1C,_T1E);if(!_T1F)goto _TL156;_T20= vd;
# 942
_T20->sc= 4U;goto _TL157;_TL156: _TL157: _T21= ctx;_T22= te;_T23= loc;_T24= vd;_T25= check_var_init;_T26= te;_T27= _T26->in_extern_c_include;_T28= exports;
Cyc_Tc_tcVardecl(_T21,_T22,_T23,_T24,_T25,_T27,_T28);goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_TAD=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_TA8;_TAC= _TAD->f1;}{struct Cyc_Absyn_Fndecl*fd=_TAC;_T29= in_externC;
# 946
if(!_T29)goto _TL158;_T2A= ctx;_T2B= _T2A->sess;_T2C= d;_T2D= _T2C->loc;_T2E= fd;_T2F= _T2E->sc;_T30= te;_T31= _T30->in_extern_c_include;_T32= te;_T33= _T32->in_extern_c_inc_repeat;_T34= Cyc_Tc_okay_externC(_T2B,_T2D,_T2F,_T31,_T33);if(!_T34)goto _TL158;_T35= fd;
# 948
_T35->sc= 4U;goto _TL159;_TL158: _TL159: _T36= te;_T37= _T36->in_extern_c_include;
if(!_T37)goto _TL15A;_T38= fd;
_T38->orig_scope= 4U;goto _TL15B;_TL15A: _TL15B:
 Cyc_Tc_tcFndecl(ctx,te,loc,fd,exports);goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_TAD=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_TA8;_TAC= _TAD->f1;}{struct Cyc_Absyn_Typedefdecl*td=_TAC;_T39= td;_T3A= te;
# 954
_T39->extern_c= _T3A->in_extern_c_include;
# 958
Cyc_Tc_tcTypedefdecl(ctx,te,loc,td);goto _LL0;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_TAD=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_TA8;_TAC= _TAD->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_TAC;_T3B= in_externC;
# 961
if(!_T3B)goto _TL15C;_T3C= ctx;_T3D= _T3C->sess;_T3E= d;_T3F= _T3E->loc;_T40= ad;_T41= _T40->sc;_T42= te;_T43= _T42->in_extern_c_include;_T44= te;_T45= _T44->in_extern_c_inc_repeat;_T46= Cyc_Tc_okay_externC(_T3D,_T3F,_T41,_T43,_T45);if(!_T46)goto _TL15C;_T47= ad;
# 963
_T47->sc= 4U;goto _TL15D;_TL15C: _TL15D:
 Cyc_Tc_tcAggrdecl(ctx,te,loc,ad);goto _LL0;}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_TAD=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_TA8;_TAC= _TAD->f1;}{struct Cyc_Absyn_Datatypedecl*tud=_TAC;_T48= in_externC;
# 967
if(!_T48)goto _TL15E;_T49= ctx;_T4A= _T49->sess;_T4B= d;_T4C= _T4B->loc;_T4D= tud;_T4E= _T4D->sc;_T4F= te;_T50= _T4F->in_extern_c_include;_T51= te;_T52= _T51->in_extern_c_inc_repeat;_T53= Cyc_Tc_okay_externC(_T4A,_T4C,_T4E,_T50,_T52);if(!_T53)goto _TL15E;_T54= tud;
# 969
_T54->sc= 4U;goto _TL15F;_TL15E: _TL15F:
 Cyc_Tc_tcDatatypedecl(ctx,te,loc,tud);goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_TAD=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_TA8;_TAC= _TAD->f1;}{struct Cyc_Absyn_Enumdecl*ed=_TAC;_T55= in_externC;
# 973
if(!_T55)goto _TL160;_T56= ctx;_T57= _T56->sess;_T58= d;_T59= _T58->loc;_T5A= ed;_T5B= _T5A->sc;_T5C= te;_T5D= _T5C->in_extern_c_include;_T5E= te;_T5F= _T5E->in_extern_c_inc_repeat;_T60= Cyc_Tc_okay_externC(_T57,_T59,_T5B,_T5D,_T5F);if(!_T60)goto _TL160;_T61= ed;
# 975
_T61->sc= 4U;goto _TL161;_TL160: _TL161:
 Cyc_Tc_tcEnumdecl(ctx,te,loc,ed);goto _LL0;}case 13:{struct Cyc_Warn_String_Warn_Warg_struct _TAD;_TAD.tag= 0;
# 979
({__typeof__(_tag_fat("spurious __cyclone_port_on__",sizeof(char),29U))_TAE=_tag_fat("spurious __cyclone_port_on__",sizeof(char),29U);_TAD.f1= _TAE;});_T62= _TAD;}{struct Cyc_Warn_String_Warn_Warg_struct _TAD=_T62;void*_TAE[1];_TAE[0]= & _TAD;_T63= ctx;_T64= _T63->sess;_T65= _T64->diag;_T66= d;_T67= _T66->loc;_T68= _tag_fat(_TAE,sizeof(void*),1);Cyc_Warn_warning2(_T65,22U,_T67,_T68);}goto _LL0;case 14: goto _LL0;case 15:
# 984
 te= Cyc_Tcenv_enter_tempest(te);goto _LL0;case 16:
# 987
 te= Cyc_Tcenv_clear_tempest(te);goto _LL0;case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_TAD=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_TA8;_TAC= _TAD->f1;_TAB= _TAD->f2;}{struct _fat_ptr*v=_TAC;struct Cyc_List_List*ds2=_TAB;_T69= te;{
# 991
struct Cyc_List_List*ns=_T69->ns;_T6A= te;_T6B= ns;{struct Cyc_List_List*_TAD=_cycalloc(sizeof(struct Cyc_List_List));
_TAD->hd= v;_TAD->tl= 0;_T6C= (struct Cyc_List_List*)_TAD;}({__typeof__(Cyc_List_append(_T6B,_T6C))_TAD=Cyc_List_append(_T6B,_T6C);_T6A->ns= _TAD;});
Cyc_Tc_tc_decls(ctx,te,ds2,in_externC,check_var_init,exports);_T6D= te;
_T6D->ns= ns;goto _LL0;}}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_TAD=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_TA8;_TAC= _TAD->f2;}{struct Cyc_List_List*ds2=_TAC;
# 998
Cyc_Tc_tc_decls(ctx,te,ds2,in_externC,check_var_init,exports);goto _LL0;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_TAD=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_TA8;_TAC= _TAD->f1;}{struct Cyc_List_List*ds2=_TAC;_T6E= ctx;_T6F= te;_T70= ds2;_T71= (_Bool)1;_T72= check_var_init;_T73= exports;
# 1002
Cyc_Tc_tc_decls(_T6E,_T6F,_T70,_T71,_T72,_T73);goto _LL0;}default:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_TAD=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_TA8;_T74= (struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_TA8;_T75= & _T74->f1;_TAC= (struct Cyc_List_List**)_T75;_TAB= _TAD->f2;_TAA= _TAD->f3;_TA9= _TAD->f4;}{struct Cyc_List_List**ds2=(struct Cyc_List_List**)_TAC;struct Cyc_List_List*ovrs=_TAB;struct Cyc_List_List*exports2=_TAA;struct _tuple10*wc=_TA9;_T76= ovrs;_T77= (uintptr_t)_T76;
# 1008
if(!_T77)goto _TL162;{
struct Cyc_Tcenv_Tenv*tecpy=Cyc_Tcenv_copy_tenv_dicts(te);_T78= tecpy;
_T78->in_extern_c_include= (_Bool)1;_T79= ctx;_T7A= tecpy;_T7B= ds2;_T7C= *_T7B;_T7D= (_Bool)1;_T7E= check_var_init;
Cyc_Tc_tc_decls(_T79,_T7A,_T7C,_T7D,_T7E,0);_T7F= ctx;_T80= _T7F->sess;{
struct Cyc_Toc_TocContext*toc_ctxt=
Cyc_Toc_Toc_Ctx_create(_T80);
Cyc_Tc_set_scopes(ovrs,4U);_T81= ctx;_T82= toc_ctxt;_T83= d;_T84= _T83->loc;_T85= tecpy;_T86= ds2;_T87= ovrs;
# 1016
Cyc_Cifc_user_overrides(_T81,_T82,_T84,_T85,_T86,_T87);
Cyc_Toc_Toc_Ctx_destroy(toc_ctxt);}}goto _TL163;_TL162: _TL163: _T88= exports2;_T8A= exports;_T8B= (uintptr_t)_T8A;
# 1019
if(!_T8B)goto _TL164;_T8C= exports;_T89= *_T8C;goto _TL165;_TL164: _T89= 0;_TL165: {struct Cyc_List_List*newexs=Cyc_List_append(_T88,_T89);struct Cyc_Tcenv_Tenv*te2=Cyc_Tcenv_enter_extern_c_include(te);_T8D= te2;_T8E= ovrs!=0;
_T8D->in_extern_c_inc_repeat= (_Bool)_T8E;_T8F= ctx;_T90= te2;_T91= ds2;_T92= *_T91;_T93= (_Bool)1;_T94= check_var_init;_T95= & newexs;
Cyc_Tc_tc_decls(_T8F,_T90,_T92,_T93,_T94,_T95);
# 1024
_TL169: if(exports2!=0)goto _TL167;else{goto _TL168;}
_TL167: _T96= exports2;_T97= _T96->hd;{struct _tuple16*exp=(struct _tuple16*)_T97;_T98= exp;_T99= *_T98;_T9A= _T99.f2;
if(_T9A)goto _TL16A;else{goto _TL16C;}
_TL16C:{struct Cyc_Warn_Qvar_Warn_Warg_struct _TAD;_TAD.tag= 1;_T9C= exp;_T9D= *_T9C;_TAD.f1= _T9D.f1;_T9B= _TAD;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TAD=_T9B;{struct Cyc_Warn_String_Warn_Warg_struct _TAE;_TAE.tag= 0;
({__typeof__(_tag_fat(" is exported but not defined",sizeof(char),29U))_TAF=_tag_fat(" is exported but not defined",sizeof(char),29U);_TAE.f1= _TAF;});_T9E= _TAE;}{struct Cyc_Warn_String_Warn_Warg_struct _TAE=_T9E;void*_TAF[2];_TAF[0]= & _TAD;_TAF[1]= & _TAE;_T9F= ctx;_TA0= _T9F->sess;_TA1= _TA0->diag;_TA2= exp;_TA3= *_TA2;_TA4= _TA3.f0;_TA5= _tag_fat(_TAF,sizeof(void*),2);Cyc_Warn_warning2(_TA1,21U,_TA4,_TA5);}}goto _TL16B;_TL16A: _TL16B:;}_TA6= exports2;
# 1024
exports2= _TA6->tl;goto _TL169;_TL168: goto _LL0;}}}_LL0:;}}}_TA7= ds;
# 927
ds= _TA7->tl;goto _TL154;_TL153:;}
# 1035
static _Bool Cyc_Tc_last_field_is_abstract(struct Cyc_Session_Session*sess,struct Cyc_List_List*fields){_Bool _T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_Absyn_Kind*_T4;struct Cyc_Absyn_Kind*_T5;struct Cyc_Session_Session*_T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_Absyn_Aggrfield*_T9;void*_TA;struct Cyc_Absyn_Kind*_TB;_Bool _TC;
if(fields!=0)goto _TL16D;_T0= (_Bool)0;
return _T0;_TL16D:
 _TL172: _T1= _check_null(fields);_T2= _T1->tl;if(_T2!=0)goto _TL170;else{goto _TL171;}
_TL170: _T3= fields;
# 1038
fields= _T3->tl;goto _TL172;_TL171: _T4= & Cyc_Kinds_ak;_T5= (struct Cyc_Absyn_Kind*)_T4;_T6= sess;_T7= fields;_T8= _T7->hd;_T9= (struct Cyc_Absyn_Aggrfield*)_T8;_TA= _T9->type;_TB= 
# 1040
Cyc_Tcutil_type_kind(_T6,_TA);_TC= Cyc_Kinds_kind_leq(_T5,_TB);return _TC;}struct _tuple21{unsigned f0;struct Cyc_Absyn_Aggrdecl**f1;};
# 1045
static void Cyc_Tc_check_sized_uses(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Genv*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Aggrdecl**_T5;struct Cyc_List_List*_T6;struct Cyc_Absyn_Aggrdecl*_T7;void*_T8;_Bool _T9;struct Cyc_Absyn_Aggrdecl*_TA;struct Cyc_Absyn_AggrdeclImpl*_TB;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Tcenv_Tenv*_TE;struct Cyc_Session_Session*_TF;struct Cyc_Warn_Context*_T10;unsigned _T11;struct _fat_ptr _T12;struct Cyc_Tcenv_Tenv*_T13;struct Cyc_Session_Session*_T14;struct Cyc_Absyn_Aggrdecl*_T15;struct Cyc_Absyn_AggrdeclImpl*_T16;struct Cyc_List_List*_T17;_Bool _T18;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct Cyc_Tcenv_Tenv*_T1B;struct Cyc_Session_Session*_T1C;struct Cyc_Warn_Context*_T1D;unsigned _T1E;struct _fat_ptr _T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;struct Cyc_Tcenv_Tenv*_T22;struct Cyc_Tcenv_Genv*_T23;
struct Cyc_List_List*warned=0;_T0= te;_T1= _T0->ae;_T2= _T1->sized_uses;{
struct Cyc_List_List*uses=Cyc_List_rev(_T2);_TL176: if(uses!=0)goto _TL174;else{goto _TL175;}
_TL174: _T3= uses;_T4= _T3->hd;{struct _tuple21*_T24=(struct _tuple21*)_T4;struct Cyc_Absyn_Aggrdecl**_T25;unsigned _T26;{struct _tuple21 _T27=*_T24;_T26= _T27.f0;_T25= _T27.f1;}{unsigned loc=_T26;struct Cyc_Absyn_Aggrdecl**adp=_T25;_T5= adp;{
struct Cyc_Absyn_Aggrdecl*ad=*_T5;_T6= warned;_T7= ad;_T8= (void*)_T7;_T9= 
Cyc_List_memq(_T6,_T8);if(!_T9)goto _TL177;goto _TL173;_TL177: _TA= ad;_TB= _TA->impl;
# 1052
if(_TB!=0)goto _TL179;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T27;_T27.tag= 6;
_T27.f1= ad;_TC= _T27;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T27=_TC;{struct Cyc_Warn_String_Warn_Warg_struct _T28;_T28.tag= 0;({__typeof__(_tag_fat(" was never defined.",sizeof(char),20U))_T29=_tag_fat(" was never defined.",sizeof(char),20U);_T28.f1= _T29;});_TD= _T28;}{struct Cyc_Warn_String_Warn_Warg_struct _T28=_TD;void*_T29[2];_T29[0]= & _T27;_T29[1]= & _T28;_TE= te;_TF= _TE->sess;_T10= _TF->diag;_T11= loc;_T12= _tag_fat(_T29,sizeof(void*),2);Cyc_Warn_warning2(_T10,23U,_T11,_T12);}}goto _TL17A;
_TL179: _T13= te;_T14= _T13->sess;_T15= ad;_T16= _T15->impl;_T17= _T16->fields;_T18= Cyc_Tc_last_field_is_abstract(_T14,_T17);if(!_T18)goto _TL17B;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T27;_T27.tag= 6;
_T27.f1= ad;_T19= _T27;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T27=_T19;{struct Cyc_Warn_String_Warn_Warg_struct _T28;_T28.tag= 0;({__typeof__(_tag_fat(" ended up being abstract.",sizeof(char),26U))_T29=_tag_fat(" ended up being abstract.",sizeof(char),26U);_T28.f1= _T29;});_T1A= _T28;}{struct Cyc_Warn_String_Warn_Warg_struct _T28=_T1A;void*_T29[2];_T29[0]= & _T27;_T29[1]= & _T28;_T1B= te;_T1C= _T1B->sess;_T1D= _T1C->diag;_T1E= loc;_T1F= _tag_fat(_T29,sizeof(void*),2);Cyc_Warn_warning2(_T1D,23U,_T1E,_T1F);}}goto _TL17C;
# 1057
_TL17B: goto _TL173;_TL17C: _TL17A:{struct Cyc_List_List*_T27=_cycalloc(sizeof(struct Cyc_List_List));
_T27->hd= ad;_T27->tl= warned;_T20= (struct Cyc_List_List*)_T27;}warned= _T20;}}}_TL173: _T21= uses;
# 1047
uses= _T21->tl;goto _TL176;_TL175:;}_T22= te;_T23= _T22->ae;
# 1060
_T23->sized_uses= 0;}
# 1063
void Cyc_Tc_tc(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,_Bool check_var_init,struct Cyc_List_List*ds){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_List_List*_T2;_Bool _T3;_Bool _T4;_T0= ctx;_T1= te;_T2= ds;_T3= (_Bool)0;_T4= check_var_init;
Cyc_Tc_tc_decls(_T0,_T1,_T2,_T3,_T4,0);
Cyc_Tc_check_sized_uses(te);}struct Cyc_Tc_TreeshakeEnv{_Bool in_cinclude;struct Cyc_Dict_Dict ordinaries;};
# 1083
static _Bool Cyc_Tc_vardecl_needed(struct Cyc_Tc_TreeshakeEnv*,struct Cyc_Absyn_Decl*);static _Bool Cyc_Tc_vardecl_needed(struct Cyc_Tc_TreeshakeEnv*,struct Cyc_Absyn_Decl*);static void*Cyc_Tc_vardecl_needed__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tc_vardecl_needed((struct Cyc_Tc_TreeshakeEnv*)a0,(struct Cyc_Absyn_Decl*)a1));}static const struct _CycFn Cyc_Tc_vardecl_needed__fn={(void(*)(void))Cyc_Tc_vardecl_needed__entry,(void(*)(void))Cyc_Tc_vardecl_needed};
# 1085
static struct Cyc_List_List*Cyc_Tc_treeshake_f(struct Cyc_Tc_TreeshakeEnv*env,struct Cyc_List_List*ds){const struct _CycFn*_T0;struct Cyc_Tc_TreeshakeEnv*_T1;void*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;_T0= & Cyc_Tc_vardecl_needed__fn;_T1= env;_T2= (void*)_T1;_T3= ds;_T4= 
Cyc_List_filter_c(_T0,_T2,_T3);return _T4;}
# 1089
static _Bool Cyc_Tc_is_extern(struct Cyc_Absyn_Vardecl*vd){struct Cyc_Absyn_Vardecl*_T0;enum Cyc_Absyn_Scope _T1;int _T2;struct Cyc_Absyn_Vardecl*_T3;enum Cyc_Absyn_Scope _T4;int _T5;_Bool _T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;int*_T9;int _TA;_Bool _TB;_Bool _TC;_T0= vd;_T1= _T0->sc;_T2= (int)_T1;
if(_T2==3)goto _TL17F;else{goto _TL180;}_TL180: _T3= vd;_T4= _T3->sc;_T5= (int)_T4;if(_T5==4)goto _TL17F;else{goto _TL17D;}
_TL17F: _T6= (_Bool)1;return _T6;_TL17D: _T7= vd;_T8= _T7->type;{
void*_TD=Cyc_Absyn_compress(_T8);_T9= (int*)_TD;_TA= *_T9;if(_TA!=6)goto _TL181;_TB= (_Bool)1;
# 1094
return _TB;_TL181: _TC= (_Bool)0;
# 1096
return _TC;;}}
# 1100
static _Bool Cyc_Tc_vardecl_needed(struct Cyc_Tc_TreeshakeEnv*env,struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Tc_TreeshakeEnv*_T3;_Bool _T4;_Bool _T5;struct Cyc_Absyn_Vardecl*_T6;struct _tuple0*_T7;struct _tuple0*_T8;int _T9;_Bool _TA;struct Cyc_Tc_TreeshakeEnv*_TB;struct Cyc_Dict_Dict _TC;struct Cyc_Absyn_Vardecl*_TD;struct _tuple0*_TE;void*_TF;void*_T10;struct _tuple17*_T11;struct _tuple17 _T12;_Bool _T13;struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T14;struct Cyc_List_List**_T15;struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T16;struct Cyc_List_List**_T17;struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T18;struct Cyc_List_List**_T19;struct Cyc_List_List**_T1A;struct Cyc_Tc_TreeshakeEnv*_T1B;struct Cyc_List_List**_T1C;struct Cyc_List_List*_T1D;_Bool _T1E;struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T1F;struct Cyc_List_List**_T20;struct Cyc_Tc_TreeshakeEnv*_T21;struct Cyc_Tc_TreeshakeEnv*_T22;struct Cyc_List_List**_T23;struct Cyc_Tc_TreeshakeEnv*_T24;struct Cyc_List_List**_T25;struct Cyc_List_List*_T26;struct Cyc_Tc_TreeshakeEnv*_T27;_Bool _T28;_Bool _T29;_T0= d;{
void*_T2A=_T0->r;void*_T2B;_T1= (int*)_T2A;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T2C=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T2A;_T2B= _T2C->f1;}{struct Cyc_Absyn_Vardecl*vd=_T2B;_T3= env;_T4= _T3->in_cinclude;
# 1104
if(_T4)goto _TL186;else{goto _TL188;}_TL188: _T5= Cyc_Tc_is_extern(vd);if(_T5)goto _TL187;else{goto _TL186;}_TL187: _T6= vd;_T7= _T6->name;_T8= Cyc_Absyn_uniqueaqual_qvar();_T9= Cyc_Absyn_qvar_cmp(_T7,_T8);if(_T9)goto _TL184;else{goto _TL186;}
_TL186: _TA= (_Bool)1;return _TA;_TL184: _TB= env;_TC= _TB->ordinaries;_TD= vd;_TE= _TD->name;_TF= (void*)_TE;_T10= Cyc_Dict_lookup(_TC,_TF);_T11= (struct _tuple17*)_T10;_T12= *_T11;_T13= _T12.f1;
return _T13;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T2C=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T2A;_T14= (struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T2A;_T15= & _T14->f1;_T2B= (struct Cyc_List_List**)_T15;}{struct Cyc_List_List**ds2p=_T2B;_T2B= ds2p;goto _LL6;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T2C=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T2A;_T16= (struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T2A;_T17= & _T16->f2;_T2B= (struct Cyc_List_List**)_T17;}_LL6: {struct Cyc_List_List**ds2p=_T2B;_T2B= ds2p;goto _LL8;}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T2C=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T2A;_T18= (struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T2A;_T19= & _T18->f2;_T2B= (struct Cyc_List_List**)_T19;}_LL8: {struct Cyc_List_List**ds2p=_T2B;_T1A= ds2p;_T1B= env;_T1C= ds2p;_T1D= *_T1C;
# 1112
({__typeof__(Cyc_Tc_treeshake_f(_T1B,_T1D))_T2C=Cyc_Tc_treeshake_f(_T1B,_T1D);*_T1A= _T2C;});_T1E= (_Bool)1;
return _T1E;}case 12:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T2C=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T2A;_T1F= (struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T2A;_T20= & _T1F->f1;_T2B= (struct Cyc_List_List**)_T20;}{struct Cyc_List_List**ds2p=(struct Cyc_List_List**)_T2B;_T21= env;{
# 1115
_Bool in_cinclude=_T21->in_cinclude;_T22= env;
_T22->in_cinclude= (_Bool)1;_T23= ds2p;_T24= env;_T25= ds2p;_T26= *_T25;
({__typeof__(Cyc_Tc_treeshake_f(_T24,_T26))_T2C=Cyc_Tc_treeshake_f(_T24,_T26);*_T23= _T2C;});_T27= env;
_T27->in_cinclude= in_cinclude;_T28= (_Bool)1;
return _T28;}}default: _T29= (_Bool)1;
# 1121
return _T29;};}}
# 1125
struct Cyc_List_List*Cyc_Tc_treeshake(struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*ds){struct Cyc_Tc_TreeshakeEnv _T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Genv*_T2;struct Cyc_Tc_TreeshakeEnv*_T3;struct Cyc_Tc_TreeshakeEnv*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;{struct Cyc_Tc_TreeshakeEnv _T7;
_T7.in_cinclude= (_Bool)0;_T1= te;_T2= _T1->ae;_T7.ordinaries= _T2->ordinaries;_T0= _T7;}{struct Cyc_Tc_TreeshakeEnv env=_T0;_T3= & env;_T4= (struct Cyc_Tc_TreeshakeEnv*)_T3;_T5= ds;_T6= 
Cyc_Tc_treeshake_f(_T4,_T5);return _T6;}}
