#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Impossible[11U];struct Cyc_Core_Impossible_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Not_found[10U];struct Cyc_Core_DynamicRegion;struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 73
extern struct Cyc_List_List*Cyc_List_copy(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 258
extern _Bool Cyc_List_exists_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 344
extern struct Cyc_List_List*Cyc_List_delete(struct Cyc_List_List*,void*);
# 349
extern struct Cyc_List_List*Cyc_List_delete_cmp(const struct _CycFn*,struct Cyc_List_List*,void*);
# 389
extern struct Cyc_List_List*Cyc_List_filter_c(const struct _CycFn*,void*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_PtrLoc;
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_TypeDecl{void*r;unsigned loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1069
int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 1081
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1116
extern void*Cyc_Absyn_heap_rgn_type;
# 1124
extern void*Cyc_Absyn_void_type;
# 1169
void*Cyc_Absyn_cstar_type(void*,struct Cyc_Absyn_Tqual);
# 1307
struct Cyc_Absyn_Decl*Cyc_Absyn_new_decl(void*,unsigned);
# 1353
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_field(struct Cyc_List_List*,struct _fat_ptr*);
# 1359
struct Cyc_Absyn_Decl*Cyc_Absyn_lookup_decl(struct Cyc_List_List*,struct _fat_ptr*);
# 1361
struct _fat_ptr*Cyc_Absyn_decl_name(struct Cyc_Absyn_Decl*);struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};struct Cyc_Warn_Context;
# 126
void Cyc_Warn_note(struct Cyc_Warn_Context*,struct _fat_ptr);
# 138
struct _fat_ptr Cyc_Warn_unmark(struct _fat_ptr);
# 153
void Cyc_Warn_warning(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr,struct _fat_ptr);
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple0*f1;};
# 194
void Cyc_Warn_error2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);
void Cyc_Warn_warning2(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;struct Cyc_List_List*sized_uses;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_Session_Session*sess;struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;_Bool allow_valueof: 1;_Bool in_extern_c_include: 1;_Bool in_tempest: 1;_Bool tempest_generalize: 1;_Bool in_extern_c_inc_repeat: 1;};struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;size_t num_elmts;};struct Cyc_Toc_TocState{struct Cyc_List_List**tuple_types;struct Cyc_List_List**anon_aggr_types;struct Cyc_Dict_Dict*aggrs_so_far;struct Cyc_List_List**abs_struct_types;struct Cyc_Set_Set**datatypes_so_far;struct Cyc_Dict_Dict*xdatatypes_so_far;struct Cyc_Dict_Dict*qvar_tags;struct Cyc_Xarray_Xarray*temp_labels;};struct Cyc_Toc_TocStateWrap{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Toc_TocState*state;};struct Cyc_Toc_TocContext{struct Cyc_Session_Session*sess;struct Cyc_List_List*result_decls;struct Cyc_Hashtable_Table**pop_tables;struct Cyc_Hashtable_Table**fn_pop_table;int tuple_type_counter;int temp_var_counter;int fresh_label_counter;unsigned lower_labels;struct Cyc_Toc_TocStateWrap*toc_state;struct Cyc_List_List*tagged_union_cache;void*void_star_type_cache;void*fat_ptr_type_cache;void*rgn_type_cache;void*aqualt_type_cache;struct Cyc_Absyn_Exp*aliasable_qual_exp_cache;struct Cyc_Absyn_Exp*get_exn_thrown_exp_cache;struct _fat_ptr globals;struct Cyc_List_List*fn_values;_Bool c_fn_ptrs;void*fn_value_type_cache;};
# 127 "cyclone/library/compiler/toc.h"
void*Cyc_Toc_typ_to_c(struct Cyc_Toc_TocContext*,void*);struct Cyc_Tc_TcContext{struct Cyc_Session_Session*sess;_Bool debug;struct _fat_ptr tc_msg;int stmt_temps;int override_tvars;};
# 85 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 90
struct _fat_ptr Cyc_Absynpp_kindbound2string(void*);
# 94
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple0*);
# 96
struct _fat_ptr Cyc_Absynpp_decllist2string(struct Cyc_List_List*);
# 100
struct _fat_ptr Cyc_Absynpp_tvar2string(struct Cyc_Absyn_Tvar*);
# 100 "cyclone/library/compiler/attributes.h"
struct Cyc_List_List*Cyc_Atts_merge_attributes(struct Cyc_List_List*,struct Cyc_List_List*);
# 104 "cyclone/library/compiler/kinds.h"
_Bool Cyc_Kinds_kind_eq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 35 "cyclone/library/compiler/tctyp.h"
void Cyc_Tctyp_check_valid_toplevel_type(struct Cyc_Tc_TcContext*,unsigned,struct Cyc_Tcenv_Tenv*,void*);
# 39 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_function_type(void*);
# 44
_Bool Cyc_Tcutil_is_word_size(enum Cyc_Absyn_Size_of);
# 95
void*Cyc_Tcutil_copy_type(void*);
# 29 "cyclone/library/compiler/unify.h"
_Bool Cyc_Unify_unify(struct Cyc_Session_Session*,void*,void*);
# 44 "cyclone/library/compiler/cifc.cyc"
static _Bool Cyc_Cifc_opt_inst_tvar=(_Bool)0;
# 46
static struct _fat_ptr Cyc_Cifc_get_type_kind(void*t){void*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 3: _T3= 
# 49
_tag_fat("Cvar",sizeof(char),5U);return _T3;case 0: _T4= 
# 51
_tag_fat("AppType",sizeof(char),8U);return _T4;case 1: _T5= 
# 53
_tag_fat("Evar",sizeof(char),5U);return _T5;case 2: _T6= 
# 55
_tag_fat("Vartype",sizeof(char),8U);return _T6;case 4: _T7= 
# 57
_tag_fat("Pointertype",sizeof(char),12U);return _T7;case 5: _T8= 
# 59
_tag_fat("ArrayType",sizeof(char),10U);return _T8;case 6: _T9= 
# 61
_tag_fat("FnType",sizeof(char),7U);return _T9;case 7: _TA= 
# 63
_tag_fat("AnonAggrType",sizeof(char),13U);return _TA;case 8: _TB= 
# 65
_tag_fat("Typedeftype",sizeof(char),12U);return _TB;case 9: _TC= 
# 67
_tag_fat("Valueoftype",sizeof(char),12U);return _TC;case 10: _TD= 
# 69
_tag_fat("Typedecltype",sizeof(char),13U);return _TD;case 11: _TE= 
# 71
_tag_fat("Typeoftype",sizeof(char),11U);return _TE;default: _TF= 
# 73
_tag_fat("Subsettype",sizeof(char),11U);return _TF;};}
# 77
static _Bool Cyc_Cifc_is_concrete(struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;_Bool _T3;struct Cyc_Absyn_Aggrdecl*_T4;struct Cyc_Absyn_AggrdeclImpl*_T5;int _T6;_Bool _T7;struct Cyc_Absyn_Enumdecl*_T8;struct Cyc_Core_Opt*_T9;int _TA;_Bool _TB;_Bool _TC;_T0= d;{
void*_TD=_T0->r;struct Cyc_Absyn_Enumdecl*_TE;struct Cyc_Absyn_Aggrdecl*_TF;_T1= (int*)_TD;_T2= *_T1;switch(_T2){case 1: goto _LL4;case 8: _LL4: _T3= (_Bool)1;
# 81
return _T3;case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T10=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_TD;_TF= _T10->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_TF;_T4= ad;_T5= _T4->impl;_T6= _T5!=0;_T7= (_Bool)_T6;
# 83
return _T7;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T10=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_TD;_TE= _T10->f1;}{struct Cyc_Absyn_Enumdecl*ed=_TE;_T8= ed;_T9= _T8->fields;_TA= _T9!=0;_TB= (_Bool)_TA;
# 85
return _TB;}default: _TC= (_Bool)0;
# 87
return _TC;};}}
# 92
static struct Cyc_Absyn_Decl*Cyc_Cifc_lookup_concrete_decl(struct Cyc_List_List*decls,struct _fat_ptr*name){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;struct _fat_ptr*_T3;uintptr_t _T4;int _T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Decl*_T8;_Bool _T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_Decl*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Decl*_TE;
# 96
struct Cyc_List_List*indecls=decls;
_TL5: if(decls!=0)goto _TL3;else{goto _TL4;}
_TL3: _T0= decls;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{struct _fat_ptr*dname=Cyc_Absyn_decl_name(_T2);_T3= dname;_T4= (uintptr_t)_T3;
if(!_T4)goto _TL6;_T5= Cyc_strptrcmp(dname,name);if(_T5)goto _TL6;else{goto _TL8;}_TL8: _T6= decls;_T7= _T6->hd;_T8= (struct Cyc_Absyn_Decl*)_T7;_T9= Cyc_Cifc_is_concrete(_T8);if(!_T9)goto _TL6;_TA= decls;_TB= _TA->hd;_TC= (struct Cyc_Absyn_Decl*)_TB;
return _TC;_TL6:;}_TD= decls;
# 97
decls= _TD->tl;goto _TL5;_TL4: _TE= 
# 102
Cyc_Absyn_lookup_decl(indecls,name);return _TE;}
# 105
void Cyc_Cifc_set_inst_tvar (void){Cyc_Cifc_opt_inst_tvar= (_Bool)1;}
# 108
struct _fat_ptr Cyc_Cifc_list2string(struct Cyc_List_List*l,const struct _CycFn*tostr){struct _fat_ptr _T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;uintptr_t _T3;struct _fat_ptr _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct _fat_ptr _T7;const struct _CycFn*_T8;void(*_T9)(void);struct _fat_ptr(*_TA)(const struct _CycFn*self,void*);struct Cyc_List_List*_TB;void*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_List_List*_TF;struct _fat_ptr _T10;struct Cyc_String_pa_PrintArg_struct _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;_T0= 
_tag_fat("(",sizeof(char),2U);_T1= _tag_fat(0U,sizeof(void*),0);{struct _fat_ptr ret=Cyc_aprintf(_T0,_T1);
# 111
_TLC: _T2= l;_T3= (uintptr_t)_T2;if(_T3)goto _TLA;else{goto _TLB;}
_TLA:{struct Cyc_String_pa_PrintArg_struct _T14;_T14.tag= 0;_T14.f1= ret;_T5= _T14;}{struct Cyc_String_pa_PrintArg_struct _T14=_T5;{struct Cyc_String_pa_PrintArg_struct _T15;_T15.tag= 0;_T8= tostr;{const struct _CycFn*_T16=_check_null(_T8);_T9= _T16->call;_TA= (struct _fat_ptr(*)(const struct _CycFn*self,void*))_T9;_TB= l;_TC= _TB->hd;_T7= _TA(_T16,_TC);}_T15.f1= _T7;_T6= _T15;}{struct Cyc_String_pa_PrintArg_struct _T15=_T6;void*_T16[2];_T16[0]= & _T14;_T16[1]= & _T15;_TD= _tag_fat("%s %s,",sizeof(char),7U);_TE= _tag_fat(_T16,sizeof(void*),2);_T4= Cyc_aprintf(_TD,_TE);}}ret= _T4;_TF= l;
# 111
l= _TF->tl;goto _TLC;_TLB:{struct Cyc_String_pa_PrintArg_struct _T14;_T14.tag= 0;
# 113
_T14.f1= ret;_T11= _T14;}{struct Cyc_String_pa_PrintArg_struct _T14=_T11;void*_T15[1];_T15[0]= & _T14;_T12= _tag_fat("%s)",sizeof(char),4U);_T13= _tag_fat(_T15,sizeof(void*),1);_T10= Cyc_aprintf(_T12,_T13);}return _T10;}}
# 118
static void Cyc_Cifc_fail_merge(struct Cyc_Session_Session*sess,_Bool warn,unsigned loc,_Bool is_buildlib,struct _tuple0*n,struct _fat_ptr s){_Bool _T0;struct _fat_ptr _T1;_Bool _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct Cyc_String_pa_PrintArg_struct _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;_Bool _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Warn_Qvar_Warn_Warg_struct _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Session_Session*_TE;struct Cyc_Warn_Context*_TF;unsigned _T10;struct _fat_ptr _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_Qvar_Warn_Warg_struct _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Session_Session*_T16;struct Cyc_Warn_Context*_T17;unsigned _T18;struct _fat_ptr _T19;_T0= is_buildlib;
# 120
if(!_T0)goto _TLD;_T2= warn;
if(!_T2)goto _TLF;_T1= _tag_fat("Warning: user-defined",sizeof(char),22U);goto _TL10;_TLF: _T1= _tag_fat("User-defined",sizeof(char),13U);_TL10:{struct _fat_ptr preamble=_T1;{struct Cyc_String_pa_PrintArg_struct _T1A;_T1A.tag= 0;
# 125
_T1A.f1= preamble;_T3= _T1A;}{struct Cyc_String_pa_PrintArg_struct _T1A=_T3;{struct Cyc_String_pa_PrintArg_struct _T1B;_T1B.tag= 0;({__typeof__(Cyc_Absynpp_qvar2string(n))_T1C=Cyc_Absynpp_qvar2string(n);_T1B.f1= _T1C;});_T4= _T1B;}{struct Cyc_String_pa_PrintArg_struct _T1B=_T4;{struct Cyc_String_pa_PrintArg_struct _T1C;_T1C.tag= 0;({__typeof__(Cyc_Warn_unmark(s))_T1D=Cyc_Warn_unmark(s);_T1C.f1= _T1D;});_T5= _T1C;}{struct Cyc_String_pa_PrintArg_struct _T1C=_T5;void*_T1D[3];_T1D[0]= & _T1A;_T1D[1]= & _T1B;_T1D[2]= & _T1C;_T6= Cyc_stderr;_T7= 
# 124
_tag_fat("%s type for %s incompatible with system version %s\n",sizeof(char),52U);_T8= _tag_fat(_T1D,sizeof(void*),3);Cyc_fprintf(_T6,_T7,_T8);}}}}goto _TLE;
# 126
_TLD: _T9= warn;if(!_T9)goto _TL11;{struct Cyc_Warn_String_Warn_Warg_struct _T1A;_T1A.tag= 0;
({__typeof__(_tag_fat("User-defined type for ",sizeof(char),23U))_T1B=_tag_fat("User-defined type for ",sizeof(char),23U);_T1A.f1= _T1B;});_TA= _T1A;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A=_TA;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T1B;_T1B.tag= 1;_T1B.f1= n;_TB= _T1B;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T1B=_TB;{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;
({__typeof__(_tag_fat(" incompatible with system version ",sizeof(char),35U))_T1D=_tag_fat(" incompatible with system version ",sizeof(char),35U);_T1C.f1= _T1D;});_TC= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_TC;{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;_T1D.f1= s;_TD= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_TD;void*_T1E[4];_T1E[0]= & _T1A;_T1E[1]= & _T1B;_T1E[2]= & _T1C;_T1E[3]= & _T1D;_TE= sess;_TF= _TE->diag;_T10= loc;_T11= _tag_fat(_T1E,sizeof(void*),4);Cyc_Warn_warning2(_TF,34U,_T10,_T11);}}}}goto _TL12;
# 130
_TL11:{struct Cyc_Warn_String_Warn_Warg_struct _T1A;_T1A.tag= 0;({__typeof__(_tag_fat("User-defined type for ",sizeof(char),23U))_T1B=_tag_fat("User-defined type for ",sizeof(char),23U);_T1A.f1= _T1B;});_T12= _T1A;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A=_T12;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T1B;_T1B.tag= 1;_T1B.f1= n;_T13= _T1B;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T1B=_T13;{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;({__typeof__(_tag_fat(" incompatible with system version ",sizeof(char),35U))_T1D=_tag_fat(" incompatible with system version ",sizeof(char),35U);_T1C.f1= _T1D;});_T14= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_T14;{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;
_T1D.f1= s;_T15= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_T15;void*_T1E[4];_T1E[0]= & _T1A;_T1E[1]= & _T1B;_T1E[2]= & _T1C;_T1E[3]= & _T1D;_T16= sess;_T17= _T16->diag;_T18= loc;_T19= _tag_fat(_T1E,sizeof(void*),4);Cyc_Warn_error2(_T17,_T18,_T19);}}}}_TL12: _TLE:;}
# 141 "cyclone/library/compiler/cifc.cyc"
static void*Cyc_Cifc_expand_c_type(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Toc_TocContext*ctxt,void*ctyp){void*_T0;int*_T1;unsigned _T2;void*_T3;int*_T4;int _T5;void*_T6;void*_T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Tc_TcContext*_T9;struct Cyc_Session_Session*_TA;struct Cyc_Warn_Context*_TB;unsigned _TC;struct _fat_ptr _TD;void*_TE;void*_TF;void*_T10;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T11;struct Cyc_Absyn_FnInfo*_T12;struct Cyc_Absyn_FnInfo*_T13;struct Cyc_Tc_TcContext*_T14;unsigned _T15;struct Cyc_Tcenv_Tenv*_T16;struct Cyc_Toc_TocContext*_T17;struct Cyc_Toc_TocContext*_T18;struct Cyc_Absyn_FnInfo*_T19;void*_T1A;void*_T1B;struct Cyc_Absyn_FnInfo*_T1C;struct Cyc_List_List*_T1D;uintptr_t _T1E;struct Cyc_List_List*_T1F;void*_T20;void**_T21;void**_T22;struct Cyc_Tc_TcContext*_T23;unsigned _T24;struct Cyc_Tcenv_Tenv*_T25;struct Cyc_Toc_TocContext*_T26;struct Cyc_Toc_TocContext*_T27;void**_T28;void*_T29;void*_T2A;struct Cyc_List_List*_T2B;struct Cyc_Absyn_FnInfo*_T2C;struct Cyc_Absyn_FnInfo*_T2D;void*_T2E;void*_T2F;void*_T30;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T31;struct Cyc_Absyn_PtrInfo*_T32;struct Cyc_Absyn_PtrInfo*_T33;struct Cyc_Tc_TcContext*_T34;unsigned _T35;struct Cyc_Tcenv_Tenv*_T36;struct Cyc_Toc_TocContext*_T37;struct Cyc_Toc_TocContext*_T38;struct Cyc_Absyn_PtrInfo*_T39;void*_T3A;void*_T3B;void*_T3C;void*_T3D;void*_T3E;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T3F;struct Cyc_Absyn_ArrayInfo*_T40;struct Cyc_Absyn_ArrayInfo*_T41;struct Cyc_Tc_TcContext*_T42;unsigned _T43;struct Cyc_Tcenv_Tenv*_T44;struct Cyc_Toc_TocContext*_T45;struct Cyc_Toc_TocContext*_T46;struct Cyc_Absyn_ArrayInfo*_T47;void*_T48;void*_T49;void*_T4A;void*_T4B;_Bool _T4C;struct Cyc_List_List*_T4D;void*_T4E;struct Cyc_Absyn_Aggrfield*_T4F;void**_T50;struct Cyc_Tc_TcContext*_T51;unsigned _T52;struct Cyc_Tcenv_Tenv*_T53;struct Cyc_Toc_TocContext*_T54;struct Cyc_Toc_TocContext*_T55;void**_T56;void*_T57;void*_T58;struct Cyc_List_List*_T59;struct Cyc_List_List*_T5A;void*_T5B;void*_T5C;void*_T5D;void*_T5E;void*_T5F;void*_T60;void*_T61;void*_T62;void*_T63;void*_T64;void*_T65;struct Cyc_Absyn_Vardecl*_T66;struct Cyc_Tc_TcContext*_T67;unsigned _T68;struct Cyc_Tcenv_Tenv*_T69;struct Cyc_Toc_TocContext*_T6A;struct Cyc_Toc_TocContext*_T6B;struct Cyc_Absyn_Vardecl*_T6C;void*_T6D;void*_T6E;void*_T6F;void*_T70;struct Cyc_Absyn_Vardecl*_T71;struct Cyc_Absyn_Exp*_T72;void**_T73;struct Cyc_Absyn_TypeDecl*_T74;struct Cyc_List_List*_T75;_Bool _T76;enum Cyc_Absyn_AggrKind _T77;void*_T78;_T0= ctyp;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 8:
# 150
 Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,ctyp);{void*_T79;_T3= ctyp;_T4= (int*)_T3;_T5= *_T4;if(_T5!=8)goto _TL14;_T6= ctyp;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T7A=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T6;_T79= _T7A->f4;}{void*to=_T79;_T7= 
# 156
_check_null(to);return _T7;}_TL14:{struct Cyc_Warn_String_Warn_Warg_struct _T7A;_T7A.tag= 0;
# 158
({__typeof__(_tag_fat("Impos",sizeof(char),6U))_T7B=_tag_fat("Impos",sizeof(char),6U);_T7A.f1= _T7B;});_T8= _T7A;}{struct Cyc_Warn_String_Warn_Warg_struct _T7A=_T8;void*_T7B[1];_T7B[0]= & _T7A;_T9= _check_null(ctx);_TA= _T9->sess;_TB= _TA->diag;_TC= loc;_TD= _tag_fat(_T7B,sizeof(void*),1);Cyc_Warn_error2(_TB,_TC,_TD);}goto _LL1B;_LL1B:;}_TE= ctyp;
# 161
return _TE;case 6: _TF= ctyp;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T79=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TF;_T10= ctyp;_T11= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T10;_T12= & _T11->f1;_T78= (struct Cyc_Absyn_FnInfo*)_T12;}{struct Cyc_Absyn_FnInfo*finfo=_T78;
# 163
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,ctyp);_T13= finfo;_T14= ctx;_T15= loc;_T16= te;_T17= ctxt;_T18= ctxt;_T19= finfo;_T1A= _T19->ret_type;_T1B= 
# 167
Cyc_Toc_typ_to_c(_T18,_T1A);({__typeof__(Cyc_Cifc_expand_c_type(_T14,_T15,_T16,_T17,_T1B))_T79=Cyc_Cifc_expand_c_type(_T14,_T15,_T16,_T17,_T1B);_T13->ret_type= _T79;});_T1C= finfo;{
struct Cyc_List_List*args=_T1C->args;
_TL16: _T1D= args;_T1E= (uintptr_t)_T1D;if(_T1E)goto _TL17;else{goto _TL18;}
_TL17: _T1F= args;_T20= _T1F->hd;{struct _tuple8*_T79=(struct _tuple8*)_T20;void*_T7A;{struct _tuple8 _T7B=*_T79;_T21= & _T79->f2;_T7A= (void**)_T21;}{void**argType=(void**)_T7A;_T22= argType;_T23= ctx;_T24= loc;_T25= te;_T26= ctxt;_T27= ctxt;_T28= argType;_T29= *_T28;_T2A= 
Cyc_Toc_typ_to_c(_T27,_T29);({__typeof__(Cyc_Cifc_expand_c_type(_T23,_T24,_T25,_T26,_T2A))_T7B=Cyc_Cifc_expand_c_type(_T23,_T24,_T25,_T26,_T2A);*_T22= _T7B;});_T2B= args;
args= _T2B->tl;}}goto _TL16;_TL18: _T2C= finfo;
# 175
_T2C->tvars= 0;_T2D= finfo;
_T2D->effect= 0;_T2E= ctyp;
return _T2E;}}case 4: _T2F= ctyp;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T79=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2F;_T30= ctyp;_T31= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T30;_T32= & _T31->f1;_T78= (struct Cyc_Absyn_PtrInfo*)_T32;}{struct Cyc_Absyn_PtrInfo*pinfo=_T78;_T33= pinfo;_T34= ctx;_T35= loc;_T36= te;_T37= ctxt;_T38= ctxt;_T39= pinfo;_T3A= _T39->elt_type;_T3B= 
# 183
Cyc_Toc_typ_to_c(_T38,_T3A);({__typeof__(Cyc_Cifc_expand_c_type(_T34,_T35,_T36,_T37,_T3B))_T79=Cyc_Cifc_expand_c_type(_T34,_T35,_T36,_T37,_T3B);_T33->elt_type= _T79;});_T3C= ctyp;
return _T3C;}case 5: _T3D= ctyp;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T79=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3D;_T3E= ctyp;_T3F= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3E;_T40= & _T3F->f1;_T78= (struct Cyc_Absyn_ArrayInfo*)_T40;}{struct Cyc_Absyn_ArrayInfo*ainfo=(struct Cyc_Absyn_ArrayInfo*)_T78;
# 186
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,ctyp);_T41= ainfo;_T42= ctx;_T43= loc;_T44= te;_T45= ctxt;_T46= ctxt;_T47= ainfo;_T48= _T47->elt_type;_T49= 
# 190
Cyc_Toc_typ_to_c(_T46,_T48);({__typeof__(Cyc_Cifc_expand_c_type(_T42,_T43,_T44,_T45,_T49))_T79=Cyc_Cifc_expand_c_type(_T42,_T43,_T44,_T45,_T49);_T41->elt_type= _T79;});_T4A= ctyp;
return _T4A;}case 7: _T4B= ctyp;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T79=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T4B;_T77= _T79->f1;_T76= _T79->f2;_T75= _T79->f3;}{enum Cyc_Absyn_AggrKind knd=_T77;_Bool is_tuple=_T76;struct Cyc_List_List*flst=_T75;_T4C= is_tuple;
# 196
if(!_T4C)goto _TL19;
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,ctyp);
_TL1E: if(flst!=0)goto _TL1C;else{goto _TL1D;}
_TL1C: _T4D= flst;_T4E= _T4D->hd;_T4F= (struct Cyc_Absyn_Aggrfield*)_T4E;{void**elt_type=& _T4F->type;_T50= elt_type;_T51= ctx;_T52= loc;_T53= te;_T54= ctxt;_T55= ctxt;_T56= elt_type;_T57= *_T56;_T58= 
Cyc_Toc_typ_to_c(_T55,_T57);({__typeof__(Cyc_Cifc_expand_c_type(_T51,_T52,_T53,_T54,_T58))_T79=Cyc_Cifc_expand_c_type(_T51,_T52,_T53,_T54,_T58);*_T50= _T79;});_T59= flst;
flst= _T59->tl;}_T5A= 
# 198
_check_null(flst);flst= _T5A->tl;goto _TL1E;_TL1D: goto _TL1A;_TL19: _TL1A: _T5B= ctyp;
# 204
return _T5B;}case 10: _T5C= ctyp;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T79=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T5C;_T74= _T79->f1;_T73= _T79->f2;}{struct Cyc_Absyn_TypeDecl*td=_T74;void**tptr=_T73;_T5D= ctyp;
# 209
return _T5D;}case 9: _T5E= ctyp;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T79=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T5E;_T72= _T79->f1;}{struct Cyc_Absyn_Exp*e=_T72;_T5F= ctyp;
# 214
return _T5F;}case 11: _T60= ctyp;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T79=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T60;_T72= _T79->f1;}{struct Cyc_Absyn_Exp*e=_T72;_T61= ctyp;
# 219
return _T61;}case 0: _T62= ctyp;
# 224
return _T62;case 1: _T63= ctyp;
# 229
return _T63;case 2: _T64= ctyp;
# 234
return _T64;case 12: _T65= ctyp;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T79=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T65;_T71= _T79->f1;}{struct Cyc_Absyn_Vardecl*vd=_T71;
# 239
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,ctyp);_T66= vd;_T67= ctx;_T68= loc;_T69= te;_T6A= ctxt;_T6B= ctxt;_T6C= vd;_T6D= _T6C->type;_T6E= 
Cyc_Toc_typ_to_c(_T6B,_T6D);({__typeof__(Cyc_Cifc_expand_c_type(_T67,_T68,_T69,_T6A,_T6E))_T79=Cyc_Cifc_expand_c_type(_T67,_T68,_T69,_T6A,_T6E);_T66->type= _T79;});_T6F= ctyp;
return _T6F;}default: _T70= ctyp;
# 243
return _T70;};}
# 247
static _Bool Cyc_Cifc_is_boxed_kind(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;_Bool _T8;_Bool _T9;_Bool _TA;void*_TB;void*_TC;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD;struct Cyc_Absyn_PtrInfo*_TE;struct Cyc_Absyn_PtrInfo*_TF;struct Cyc_Absyn_PtrAtts _T10;int*_T11;int _T12;void*_T13;int*_T14;int _T15;_Bool _T16;_Bool _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;void*_T1A;_Bool _T1B;_Bool _T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_List_List*_T1E;void*_T1F;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T20=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T1F= _T20->f1;_T1E= _T20->f2;}{void*tc=_T1F;struct Cyc_List_List*ts=_T1E;{enum Cyc_Absyn_Size_of _T20;_T4= tc;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 1: _T7= tc;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T21=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_T20= _T21->f2;}{enum Cyc_Absyn_Size_of sz=_T20;_T8= 
# 253
Cyc_Tcutil_is_word_size(sz);return _T8;}case 4: _T9= (_Bool)1;
# 255
return _T9;default: _TA= (_Bool)0;
# 257
return _TA;};}goto _LL0;}case 4: _TB= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T20=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TB;_TC= t;_TD= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TC;_TE= & _TD->f1;_T1F= (struct Cyc_Absyn_PtrInfo*)_TE;}{struct Cyc_Absyn_PtrInfo*pi=(struct Cyc_Absyn_PtrInfo*)_T1F;_TF= pi;_T10= _TF->ptr_atts;{
# 261
void*_T20=_T10.bounds;void*_T21;_T11= (int*)_T20;_T12= *_T11;if(_T12!=0)goto _TL21;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T22=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T21= _T22->f1;}{void*tc=_T21;_T13= tc;_T14= (int*)_T13;_T15= *_T14;if(_T15!=14)goto _TL23;_T16= (_Bool)0;
# 265
return _T16;_TL23: _T17= (_Bool)1;
# 267
return _T17;;}goto _TL22;_TL21: _T18= 
# 270
_tag_fat("ptrbound_t must have an AppType",sizeof(char),32U);_T19= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T18,_T19);_TL22:;}goto _LL0;}case 9: _T1A= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T20=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T1A;_T1D= _T20->f1;}{struct Cyc_Absyn_Exp*e=_T1D;_T1B= (_Bool)1;
# 274
return _T1B;}default: _T1C= (_Bool)0;
# 276
return _T1C;}_LL0:;}
# 281
static _Bool Cyc_Cifc_check_fntype_kinds(struct Cyc_Tc_TcContext*,unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_Toc_TocContext*,void*,void*);
# 287
static _Bool Cyc_Cifc_c_types_ok(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Toc_TocContext*ctxt,void*ctyp,void*cyctyp){struct Cyc_Tc_TcContext*_T0;struct Cyc_Session_Session*_T1;void*_T2;void*_T3;_Bool _T4;struct Cyc_Tc_TcContext*_T5;struct Cyc_Session_Session*_T6;void*_T7;void*_T8;_Bool _T9;_Bool _TA;_Bool _TB;int _TC;_Bool _TD;_Bool _TE;_Bool _TF;
struct Cyc_Absyn_Tqual tq;
# 290
void*ctyp_cp=Cyc_Tcutil_copy_type(ctyp);
void*utyp_cp=Cyc_Tcutil_copy_type(cyctyp);
# 293
void*c_typ=Cyc_Toc_typ_to_c(ctxt,ctyp_cp);
void*u_typ=Cyc_Toc_typ_to_c(ctxt,utyp_cp);_T0= 
# 301
_check_null(ctx);_T1= _T0->sess;_T2= c_typ;_T3= u_typ;_T4= Cyc_Unify_unify(_T1,_T2,_T3);if(_T4)goto _TL25;else{goto _TL27;}
# 303
_TL27: c_typ= Cyc_Cifc_expand_c_type(ctx,loc,te,ctxt,c_typ);
u_typ= Cyc_Cifc_expand_c_type(ctx,loc,te,ctxt,u_typ);_T5= ctx;_T6= _T5->sess;_T7= c_typ;_T8= u_typ;_T9= 
Cyc_Unify_unify(_T6,_T7,_T8);if(_T9)goto _TL28;else{goto _TL2A;}
# 308
_TL2A: _TA= Cyc_Tcutil_is_function_type(c_typ);if(!_TA)goto _TL2B;_TB= 
Cyc_Cifc_check_fntype_kinds(ctx,loc,te,ctxt,c_typ,u_typ);return _TB;_TL2B: _TD= 
Cyc_Cifc_is_boxed_kind(c_typ);if(!_TD)goto _TL2D;_TC= Cyc_Cifc_is_boxed_kind(u_typ);goto _TL2E;_TL2D: _TC= 0;_TL2E: _TE= (_Bool)_TC;return _TE;_TL28: goto _TL26;_TL25: _TL26: _TF= (_Bool)1;
# 313
return _TF;}
# 329 "cyclone/library/compiler/cifc.cyc"
static _Bool Cyc_Cifc_check_fntype_kinds(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Toc_TocContext*ctxt,void*c_typ,void*u_typ){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;struct Cyc_Tc_TcContext*_T9;unsigned _TA;struct Cyc_Tcenv_Tenv*_TB;struct Cyc_Toc_TocContext*_TC;struct Cyc_Absyn_FnInfo _TD;void*_TE;struct Cyc_Absyn_FnInfo _TF;void*_T10;_Bool _T11;struct Cyc_Absyn_FnInfo _T12;struct Cyc_Absyn_FnInfo _T13;struct Cyc_List_List*_T14;uintptr_t _T15;_Bool _T16;struct Cyc_List_List*_T17;uintptr_t _T18;_Bool _T19;struct Cyc_Tc_TcContext*_T1A;unsigned _T1B;struct Cyc_Tcenv_Tenv*_T1C;struct Cyc_Toc_TocContext*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct _tuple8*_T20;struct _tuple8 _T21;void*_T22;struct Cyc_List_List*_T23;void*_T24;struct _tuple8*_T25;struct _tuple8 _T26;void*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;_Bool _T2A;_Bool _T2B;{struct _tuple13 _T2C;
_T2C.f0= c_typ;_T2C.f1= u_typ;_T0= _T2C;}{struct _tuple13 _T2C=_T0;struct Cyc_Absyn_FnInfo _T2D;struct Cyc_Absyn_FnInfo _T2E;_T1= _T2C.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=6)goto _TL2F;_T4= _T2C.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=6)goto _TL31;_T7= _T2C.f0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2F=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T7;_T2E= _T2F->f1;}_T8= _T2C.f1;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2F=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T8;_T2D= _T2F->f1;}{struct Cyc_Absyn_FnInfo cfi=_T2E;struct Cyc_Absyn_FnInfo ufi=_T2D;_T9= ctx;_TA= loc;_TB= te;_TC= ctxt;_TD= cfi;_TE= _TD.ret_type;_TF= ufi;_T10= _TF.ret_type;{
# 332
_Bool typesOk=Cyc_Cifc_c_types_ok(_T9,_TA,_TB,_TC,_TE,_T10);_T11= typesOk;
if(!_T11)goto _TL33;_T12= cfi;{
struct Cyc_List_List*ca=_T12.args;_T13= ufi;{
struct Cyc_List_List*ua=_T13.args;
_TL35: _T14= ca;_T15= (uintptr_t)_T14;if(_T15)goto _TL38;else{goto _TL37;}_TL38: _T16= typesOk;if(_T16)goto _TL36;else{goto _TL37;}
_TL36: _T17= ua;_T18= (uintptr_t)_T17;if(_T18)goto _TL39;else{goto _TL3B;}
_TL3B: _T19= (_Bool)0;return _T19;_TL39: _T1A= ctx;_T1B= loc;_T1C= te;_T1D= ctxt;_T1E= ca;_T1F= _T1E->hd;_T20= (struct _tuple8*)_T1F;_T21= *_T20;_T22= _T21.f2;_T23= ua;_T24= _T23->hd;_T25= (struct _tuple8*)_T24;_T26= *_T25;_T27= _T26.f2;
typesOk= Cyc_Cifc_c_types_ok(_T1A,_T1B,_T1C,_T1D,_T22,_T27);_T28= ca;
ca= _T28->tl;_T29= ua;
ua= _T29->tl;goto _TL35;_TL37:;}}goto _TL34;_TL33: _TL34: _T2A= typesOk;
# 344
return _T2A;goto _LL0;}}_TL31: goto _LL3;_TL2F: _LL3: _T2B= (_Bool)0;
# 347
return _T2B;_LL0:;}}struct _tuple0;struct _tuple14{struct Cyc_Absyn_AggrdeclImpl*f0;struct Cyc_Absyn_AggrdeclImpl*f1;};
# 354
void Cyc_Cifc_merge_sys_user_decl(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Toc_TocContext*ctxt,_Bool is_buildlib,struct Cyc_Absyn_Decl*user_decl,struct Cyc_Absyn_Decl*c_decl){struct _tuple13 _T0;struct Cyc_Absyn_Decl*_T1;struct Cyc_Absyn_Decl*_T2;void*_T3;int*_T4;unsigned _T5;void*_T6;int*_T7;int _T8;void*_T9;void*_TA;struct Cyc_Tc_TcContext*_TB;unsigned _TC;struct Cyc_Tcenv_Tenv*_TD;struct Cyc_Toc_TocContext*_TE;struct Cyc_Absyn_Vardecl*_TF;void*_T10;struct Cyc_Absyn_Vardecl*_T11;void*_T12;_Bool _T13;struct Cyc_Tc_TcContext*_T14;struct Cyc_Session_Session*_T15;_Bool _T16;unsigned _T17;_Bool _T18;struct Cyc_Absyn_Vardecl*_T19;struct _tuple0*_T1A;struct _fat_ptr _T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct Cyc_Absyn_Vardecl*_T1D;void*_T1E;struct Cyc_String_pa_PrintArg_struct _T1F;struct Cyc_Absyn_Vardecl*_T20;void*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;_Bool _T24;struct Cyc_Absyn_Vardecl*_T25;struct Cyc_List_List*_T26;struct Cyc_Absyn_Vardecl*_T27;struct Cyc_Absyn_Vardecl*_T28;struct Cyc_List_List*_T29;struct Cyc_Absyn_Vardecl*_T2A;struct Cyc_List_List*_T2B;struct Cyc_Absyn_Vardecl*_T2C;struct Cyc_Absyn_Vardecl*_T2D;struct Cyc_Absyn_Vardecl*_T2E;struct Cyc_Absyn_Vardecl*_T2F;void*_T30;int*_T31;int _T32;void*_T33;void*_T34;struct Cyc_Absyn_Vardecl*_T35;void*_T36;_Bool _T37;struct Cyc_Tc_TcContext*_T38;struct Cyc_Session_Session*_T39;_Bool _T3A;unsigned _T3B;_Bool _T3C;struct Cyc_Absyn_Vardecl*_T3D;struct _tuple0*_T3E;struct _fat_ptr _T3F;_Bool _T40;struct Cyc_Absyn_Fndecl*_T41;void*_T42;struct Cyc_Absyn_Fndecl*_T43;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T44;struct Cyc_Absyn_Fndecl*_T45;struct Cyc_Tc_TcContext*_T46;unsigned _T47;struct Cyc_Tcenv_Tenv*_T48;struct Cyc_Toc_TocContext*_T49;void*_T4A;struct Cyc_Absyn_Vardecl*_T4B;void*_T4C;_Bool _T4D;struct Cyc_Tc_TcContext*_T4E;struct Cyc_Session_Session*_T4F;_Bool _T50;unsigned _T51;_Bool _T52;struct Cyc_Absyn_Vardecl*_T53;struct _tuple0*_T54;struct _fat_ptr _T55;struct Cyc_String_pa_PrintArg_struct _T56;struct Cyc_String_pa_PrintArg_struct _T57;struct Cyc_Absyn_Vardecl*_T58;void*_T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;_Bool _T5C;struct Cyc_Absyn_Vardecl*_T5D;int*_T5E;int _T5F;struct Cyc_Absyn_FnInfo _T60;struct Cyc_Tc_TcContext*_T61;unsigned _T62;struct Cyc_Tcenv_Tenv*_T63;struct Cyc_Absyn_Vardecl*_T64;void*_T65;struct Cyc_Absyn_Fndecl*_T66;struct Cyc_Absyn_FnInfo _T67;struct Cyc_List_List*_T68;struct Cyc_Absyn_FnInfo _T69;struct Cyc_List_List*_T6A;struct Cyc_Absyn_Fndecl*_T6B;struct Cyc_Absyn_FnInfo _T6C;struct Cyc_List_List*_T6D;struct Cyc_Absyn_Fndecl*_T6E;struct Cyc_Warn_String_Warn_Warg_struct _T6F;struct Cyc_Tc_TcContext*_T70;struct Cyc_Session_Session*_T71;struct Cyc_Warn_Context*_T72;struct _fat_ptr _T73;void*_T74;int*_T75;int _T76;void*_T77;void*_T78;struct Cyc_Absyn_Aggrdecl*_T79;enum Cyc_Absyn_Scope _T7A;int _T7B;struct Cyc_Absyn_Aggrdecl*_T7C;enum Cyc_Absyn_Scope _T7D;int _T7E;struct Cyc_Tc_TcContext*_T7F;struct Cyc_Session_Session*_T80;_Bool _T81;unsigned _T82;_Bool _T83;struct Cyc_Absyn_Aggrdecl*_T84;struct _tuple0*_T85;struct _fat_ptr _T86;_Bool _T87;struct Cyc_Absyn_Aggrdecl*_T88;struct Cyc_Absyn_AggrdeclImpl*_T89;struct Cyc_Tc_TcContext*_T8A;struct Cyc_Session_Session*_T8B;_Bool _T8C;unsigned _T8D;_Bool _T8E;struct Cyc_Absyn_Aggrdecl*_T8F;struct _tuple0*_T90;struct _fat_ptr _T91;_Bool _T92;struct Cyc_Absyn_Aggrdecl*_T93;struct Cyc_Absyn_AggrdeclImpl*_T94;struct Cyc_Tc_TcContext*_T95;struct Cyc_Session_Session*_T96;_Bool _T97;unsigned _T98;_Bool _T99;struct Cyc_Absyn_Aggrdecl*_T9A;struct _tuple0*_T9B;struct _fat_ptr _T9C;_Bool _T9D;struct Cyc_Absyn_Decl*_T9E;struct Cyc_Absyn_Decl*_T9F;struct _tuple14 _TA0;struct Cyc_Absyn_Aggrdecl*_TA1;struct Cyc_Absyn_Aggrdecl*_TA2;struct Cyc_Absyn_AggrdeclImpl*_TA3;struct Cyc_Absyn_AggrdeclImpl*_TA4;struct Cyc_Absyn_AggrdeclImpl*_TA5;struct Cyc_Absyn_AggrdeclImpl*_TA6;struct Cyc_List_List**_TA7;struct Cyc_Absyn_AggrdeclImpl*_TA8;struct Cyc_List_List**_TA9;struct Cyc_Absyn_AggrdeclImpl*_TAA;struct Cyc_List_List**_TAB;struct Cyc_Absyn_AggrdeclImpl*_TAC;_Bool _TAD;struct Cyc_Tc_TcContext*_TAE;struct Cyc_Session_Session*_TAF;_Bool _TB0;unsigned _TB1;_Bool _TB2;struct Cyc_Absyn_Aggrdecl*_TB3;struct _tuple0*_TB4;struct _fat_ptr _TB5;_Bool _TB6;struct Cyc_List_List*_TB7;void*_TB8;struct Cyc_List_List*_TB9;struct Cyc_Absyn_Aggrfield*_TBA;struct _fat_ptr*_TBB;struct Cyc_Tc_TcContext*_TBC;unsigned _TBD;struct Cyc_Tcenv_Tenv*_TBE;struct Cyc_Toc_TocContext*_TBF;struct Cyc_Absyn_Aggrfield*_TC0;void*_TC1;struct Cyc_Absyn_Aggrfield*_TC2;void*_TC3;_Bool _TC4;struct Cyc_Tc_TcContext*_TC5;struct Cyc_Session_Session*_TC6;_Bool _TC7;unsigned _TC8;_Bool _TC9;struct Cyc_Absyn_Aggrdecl*_TCA;struct _tuple0*_TCB;struct _fat_ptr _TCC;struct Cyc_String_pa_PrintArg_struct _TCD;struct Cyc_Absyn_Aggrfield*_TCE;void*_TCF;struct Cyc_String_pa_PrintArg_struct _TD0;struct Cyc_Absyn_Aggrfield*_TD1;struct _fat_ptr*_TD2;struct Cyc_String_pa_PrintArg_struct _TD3;struct Cyc_Absyn_Aggrfield*_TD4;void*_TD5;struct _fat_ptr _TD6;struct _fat_ptr _TD7;_Bool _TD8;struct Cyc_Absyn_Aggrfield*_TD9;struct Cyc_Absyn_Exp*_TDA;struct Cyc_Tc_TcContext*_TDB;struct Cyc_Session_Session*_TDC;_Bool _TDD;unsigned _TDE;_Bool _TDF;struct Cyc_Absyn_Aggrdecl*_TE0;struct _tuple0*_TE1;struct _fat_ptr _TE2;struct Cyc_String_pa_PrintArg_struct _TE3;struct Cyc_Absyn_Aggrfield*_TE4;void*_TE5;struct _fat_ptr _TE6;struct _fat_ptr _TE7;_Bool _TE8;struct Cyc_Absyn_Aggrfield*_TE9;struct Cyc_List_List*_TEA;struct Cyc_Absyn_Aggrfield*_TEB;struct Cyc_Absyn_Aggrfield*_TEC;struct Cyc_List_List*_TED;struct Cyc_Absyn_Aggrfield*_TEE;struct Cyc_List_List*_TEF;struct Cyc_Absyn_Aggrfield*_TF0;struct Cyc_Absyn_Aggrfield*_TF1;struct Cyc_Absyn_Aggrfield*_TF2;struct Cyc_Absyn_Aggrfield*_TF3;struct Cyc_Absyn_Aggrfield*_TF4;struct Cyc_Absyn_Aggrfield*_TF5;struct Cyc_List_List*_TF6;struct Cyc_Absyn_Aggrdecl*_TF7;struct Cyc_List_List*_TF8;struct Cyc_Absyn_Aggrdecl*_TF9;struct Cyc_Absyn_Aggrdecl*_TFA;struct Cyc_List_List*_TFB;uintptr_t _TFC;struct Cyc_List_List**_TFD;struct Cyc_List_List*_TFE;uintptr_t _TFF;struct Cyc_List_List**_T100;struct Cyc_List_List*_T101;uintptr_t _T102;struct Cyc_List_List**_T103;struct Cyc_List_List*_T104;struct Cyc_List_List*_T105;void*_T106;struct Cyc_Absyn_Aggrfield*_T107;struct _fat_ptr*_T108;struct Cyc_Tc_TcContext*_T109;struct Cyc_Session_Session*_T10A;_Bool _T10B;unsigned _T10C;_Bool _T10D;struct Cyc_Absyn_Aggrdecl*_T10E;struct _tuple0*_T10F;struct _fat_ptr _T110;struct Cyc_String_pa_PrintArg_struct _T111;struct Cyc_List_List*_T112;void*_T113;struct Cyc_Absyn_Aggrfield*_T114;struct _fat_ptr*_T115;struct _fat_ptr _T116;struct _fat_ptr _T117;_Bool _T118;struct Cyc_List_List*_T119;struct Cyc_Core_Impossible_exn_struct*_T11A;void*_T11B;void*_T11C;int*_T11D;int _T11E;void*_T11F;void*_T120;struct Cyc_Tc_TcContext*_T121;struct Cyc_Session_Session*_T122;_Bool _T123;unsigned _T124;_Bool _T125;struct Cyc_Absyn_Enumdecl*_T126;struct _tuple0*_T127;struct _fat_ptr _T128;_Bool _T129;void*_T12A;int*_T12B;int _T12C;void*_T12D;void*_T12E;struct Cyc_Absyn_Typedefdecl*_T12F;void*_T130;struct Cyc_Tc_TcContext*_T131;struct Cyc_Session_Session*_T132;_Bool _T133;unsigned _T134;_Bool _T135;struct Cyc_Absyn_Typedefdecl*_T136;struct _tuple0*_T137;struct _fat_ptr _T138;_Bool _T139;struct Cyc_Absyn_Typedefdecl*_T13A;void*_T13B;struct Cyc_Tc_TcContext*_T13C;struct Cyc_Session_Session*_T13D;_Bool _T13E;unsigned _T13F;_Bool _T140;struct Cyc_Absyn_Typedefdecl*_T141;struct _tuple0*_T142;struct _fat_ptr _T143;_Bool _T144;struct Cyc_Absyn_Decl*_T145;struct Cyc_Absyn_Decl*_T146;struct Cyc_Tc_TcContext*_T147;unsigned _T148;struct Cyc_Tcenv_Tenv*_T149;struct Cyc_Toc_TocContext*_T14A;struct Cyc_Absyn_Typedefdecl*_T14B;void*_T14C;struct Cyc_Absyn_Typedefdecl*_T14D;void*_T14E;_Bool _T14F;struct Cyc_Tc_TcContext*_T150;struct Cyc_Session_Session*_T151;_Bool _T152;unsigned _T153;_Bool _T154;struct Cyc_Absyn_Typedefdecl*_T155;struct _tuple0*_T156;struct _fat_ptr _T157;struct Cyc_String_pa_PrintArg_struct _T158;struct Cyc_Absyn_Typedefdecl*_T159;void*_T15A;struct Cyc_String_pa_PrintArg_struct _T15B;struct Cyc_Absyn_Typedefdecl*_T15C;void*_T15D;struct _fat_ptr _T15E;struct _fat_ptr _T15F;_Bool _T160;struct Cyc_Absyn_Typedefdecl*_T161;struct Cyc_Absyn_Typedefdecl*_T162;struct Cyc_Absyn_Typedefdecl*_T163;struct Cyc_Absyn_Typedefdecl*_T164;struct Cyc_Absyn_Typedefdecl*_T165;struct Cyc_Absyn_Typedefdecl*_T166;struct Cyc_Absyn_Typedefdecl*_T167;struct Cyc_List_List*_T168;struct Cyc_Absyn_Typedefdecl*_T169;struct Cyc_Absyn_Typedefdecl*_T16A;struct Cyc_List_List*_T16B;struct Cyc_Absyn_Typedefdecl*_T16C;struct Cyc_List_List*_T16D;_Bool _T16E;struct Cyc_String_pa_PrintArg_struct _T16F;struct Cyc_List_List*_T170;struct Cyc_Absyn_Decl*_T171;struct _fat_ptr _T172;struct _fat_ptr _T173;struct Cyc___cycFILE*_T174;struct _fat_ptr _T175;struct _fat_ptr _T176;struct Cyc_Warn_String_Warn_Warg_struct _T177;struct Cyc_Warn_String_Warn_Warg_struct _T178;struct Cyc_List_List*_T179;struct Cyc_Absyn_Decl*_T17A;struct _fat_ptr _T17B;struct Cyc_Tc_TcContext*_T17C;struct Cyc_Session_Session*_T17D;struct Cyc_Warn_Context*_T17E;unsigned _T17F;struct _fat_ptr _T180;{struct _tuple13 _T181;_T1= c_decl;
_T181.f0= _T1->r;_T2= user_decl;_T181.f1= _T2->r;_T0= _T181;}{struct _tuple13 _T181=_T0;struct Cyc_Absyn_Typedefdecl*_T182;struct Cyc_Absyn_Typedefdecl*_T183;struct Cyc_Absyn_Enumdecl*_T184;struct Cyc_Absyn_Enumdecl*_T185;struct Cyc_Absyn_Aggrdecl*_T186;struct Cyc_Absyn_Aggrdecl*_T187;struct Cyc_Absyn_Fndecl*_T188;struct Cyc_Absyn_Vardecl*_T189;struct Cyc_Absyn_Vardecl*_T18A;_T3= _T181.f0;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 0: _T6= _T181.f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=0)goto _TL3D;_T9= _T181.f0;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T18B=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T9;_T18A= _T18B->f1;}_TA= _T181.f1;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T18B=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TA;_T189= _T18B->f1;}{struct Cyc_Absyn_Vardecl*cd=_T18A;struct Cyc_Absyn_Vardecl*ud=_T189;_TB= ctx;_TC= loc;_TD= te;_TE= ctxt;_TF= cd;_T10= _TF->type;_T11= ud;_T12= _T11->type;_T13= 
# 357
Cyc_Cifc_c_types_ok(_TB,_TC,_TD,_TE,_T10,_T12);if(_T13)goto _TL3F;else{goto _TL41;}
_TL41: _TL42: _T14= ctx;_T15= _T14->sess;_T16= (_Bool)0;_T17= loc;_T18= is_buildlib;_T19= cd;_T1A= _T19->name;{struct Cyc_String_pa_PrintArg_struct _T18B;_T18B.tag= 0;_T1D= ud;_T1E= _T1D->type;({__typeof__(Cyc_Absynpp_typ2string(_T1E))_T18C=Cyc_Absynpp_typ2string(_T1E);_T18B.f1= _T18C;});_T1C= _T18B;}{struct Cyc_String_pa_PrintArg_struct _T18B=_T1C;{struct Cyc_String_pa_PrintArg_struct _T18C;_T18C.tag= 0;_T20= cd;_T21= _T20->type;({__typeof__(Cyc_Absynpp_typ2string(_T21))_T18D=Cyc_Absynpp_typ2string(_T21);_T18C.f1= _T18D;});_T1F= _T18C;}{struct Cyc_String_pa_PrintArg_struct _T18C=_T1F;void*_T18D[2];_T18D[0]= & _T18B;_T18D[1]= & _T18C;_T22= _tag_fat(": type %s != %s",sizeof(char),16U);_T23= _tag_fat(_T18D,sizeof(void*),2);_T1B= Cyc_aprintf(_T22,_T23);}}Cyc_Cifc_fail_merge(_T15,_T16,_T17,_T18,_T1A,_T1B);_T24= (_Bool)0;if(_T24)goto _TL44;else{goto _TL46;}_TL46: return;_TL44: if(0)goto _TL42;else{goto _TL43;}_TL43: goto _TL40;
# 363
_TL3F: _T25= ud;_T26= _T25->attributes;if(_T26==0)goto _TL47;_T27= cd;_T28= cd;_T29= _T28->attributes;_T2A= ud;_T2B= _T2A->attributes;
({__typeof__(Cyc_Atts_merge_attributes(_T29,_T2B))_T18B=Cyc_Atts_merge_attributes(_T29,_T2B);_T27->attributes= _T18B;});goto _TL48;_TL47: _TL48: _T2C= cd;_T2D= ud;
_T2C->type= _T2D->type;_T2E= cd;_T2F= ud;
_T2E->tq= _T2F->tq;_TL40: goto _LL0;}_TL3D: goto _LLB;case 1: _T30= _T181.f1;_T31= (int*)_T30;_T32= *_T31;if(_T32!=0)goto _TL49;_T33= _T181.f0;{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T18B=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T33;_T188= _T18B->f1;}_T34= _T181.f1;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T18B=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T34;_T18A= _T18B->f1;}{struct Cyc_Absyn_Fndecl*cd=_T188;struct Cyc_Absyn_Vardecl*ud=_T18A;_T35= ud;_T36= _T35->type;_T37= 
# 371
Cyc_Tcutil_is_function_type(_T36);if(_T37)goto _TL4B;else{goto _TL4D;}
_TL4D: _TL4E: _T38= ctx;_T39= _T38->sess;_T3A= (_Bool)0;_T3B= loc;_T3C= is_buildlib;_T3D= ud;_T3E= _T3D->name;_T3F= _tag_fat(": type must be a function type to match decl\n",sizeof(char),46U);Cyc_Cifc_fail_merge(_T39,_T3A,_T3B,_T3C,_T3E,_T3F);_T40= (_Bool)0;if(_T40)goto _TL50;else{goto _TL52;}_TL52: return;_TL50: if(0)goto _TL4E;else{goto _TL4F;}_TL4F: goto _TL4C;_TL4B: _TL4C: {
# 374
void*cdtype;_T41= cd;_T42= _T41->cached_type;
if(_T42==0)goto _TL53;_T43= cd;
cdtype= _T43->cached_type;goto _TL54;
# 378
_TL53:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T18B=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T18B->tag= 6;_T45= cd;_T18B->f1= _T45->i;_T44= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T18B;}cdtype= (void*)_T44;_TL54: _T46= ctx;_T47= loc;_T48= te;_T49= ctxt;_T4A= cdtype;_T4B= ud;_T4C= _T4B->type;_T4D= 
Cyc_Cifc_c_types_ok(_T46,_T47,_T48,_T49,_T4A,_T4C);if(_T4D)goto _TL55;else{goto _TL57;}
_TL57: _TL58: _T4E= ctx;_T4F= _T4E->sess;_T50= (_Bool)0;_T51= loc;_T52= is_buildlib;_T53= ud;_T54= _T53->name;{struct Cyc_String_pa_PrintArg_struct _T18B;_T18B.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(cdtype))_T18C=Cyc_Absynpp_typ2string(cdtype);_T18B.f1= _T18C;});_T56= _T18B;}{struct Cyc_String_pa_PrintArg_struct _T18B=_T56;{struct Cyc_String_pa_PrintArg_struct _T18C;_T18C.tag= 0;_T58= ud;_T59= _T58->type;({__typeof__(Cyc_Absynpp_typ2string(_T59))_T18D=Cyc_Absynpp_typ2string(_T59);_T18C.f1= _T18D;});_T57= _T18C;}{struct Cyc_String_pa_PrintArg_struct _T18C=_T57;void*_T18D[2];_T18D[0]= & _T18B;_T18D[1]= & _T18C;_T5A= _tag_fat(": type %s != %s",sizeof(char),16U);_T5B= _tag_fat(_T18D,sizeof(void*),2);_T55= Cyc_aprintf(_T5A,_T5B);}}Cyc_Cifc_fail_merge(_T4F,_T50,_T51,_T52,_T54,_T55);_T5C= (_Bool)0;if(_T5C)goto _TL5A;else{goto _TL5C;}_TL5C: return;_TL5A: if(0)goto _TL58;else{goto _TL59;}_TL59: goto _TL56;
# 385
_TL55: _T5D= ud;{void*_T18B=_T5D->type;struct Cyc_Absyn_FnInfo _T18C;_T5E= (int*)_T18B;_T5F= *_T5E;if(_T5F!=6)goto _TL5D;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T18D=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T18B;_T18C= _T18D->f1;}{struct Cyc_Absyn_FnInfo fi=_T18C;_T60= fi;{
# 387
struct Cyc_List_List*old_tvars=_T60.tvars;_T61= ctx;_T62= loc;_T63= te;_T64= ud;_T65= _T64->type;
Cyc_Tctyp_check_valid_toplevel_type(_T61,_T62,_T63,_T65);_T66= cd;_T67= _T66->i;_T68= _T67.attributes;
if(_T68==0)goto _TL5F;_T69= fi;_T6A= _T69.attributes;_T6B= cd;_T6C= _T6B->i;_T6D= _T6C.attributes;
({__typeof__(Cyc_Atts_merge_attributes(_T6A,_T6D))_T18D=Cyc_Atts_merge_attributes(_T6A,_T6D);fi.attributes= _T18D;});goto _TL60;_TL5F: _TL60: _T6E= cd;
_T6E->i= fi;goto _LLD;}}_TL5D:{struct Cyc_Warn_String_Warn_Warg_struct _T18D;_T18D.tag= 0;
# 394
({__typeof__(_tag_fat("oops!\n",sizeof(char),7U))_T18E=_tag_fat("oops!\n",sizeof(char),7U);_T18D.f1= _T18E;});_T6F= _T18D;}{struct Cyc_Warn_String_Warn_Warg_struct _T18D=_T6F;void*_T18E[1];_T18E[0]= & _T18D;_T70= _check_null(ctx);_T71= _T70->sess;_T72= _T71->diag;_T73= _tag_fat(_T18E,sizeof(void*),1);Cyc_Warn_error2(_T72,0U,_T73);}_LLD:;}_TL56: goto _LL0;}}_TL49: goto _LLB;case 5: _T74= _T181.f1;_T75= (int*)_T74;_T76= *_T75;if(_T76!=5)goto _TL61;_T77= _T181.f0;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T18B=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T77;_T187= _T18B->f1;}_T78= _T181.f1;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T18B=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T78;_T186= _T18B->f1;}{struct Cyc_Absyn_Aggrdecl*cd=_T187;struct Cyc_Absyn_Aggrdecl*ud=_T186;_T79= ud;_T7A= _T79->sc;_T7B= (int)_T7A;_T7C= cd;_T7D= _T7C->sc;_T7E= (int)_T7D;
# 405
if(_T7B==_T7E)goto _TL63;
_TL65: _T7F= ctx;_T80= _T7F->sess;_T81= (_Bool)1;_T82= loc;_T83= is_buildlib;_T84= cd;_T85= _T84->name;_T86= _tag_fat(": scopes don't match (ignoring)",sizeof(char),32U);Cyc_Cifc_fail_merge(_T80,_T81,_T82,_T83,_T85,_T86);_T87= (_Bool)1;if(_T87)goto _TL67;else{goto _TL69;}_TL69: return;_TL67: if(0)goto _TL65;else{goto _TL66;}_TL66: goto _TL64;_TL63: _TL64: _T88= ud;_T89= _T88->impl;
# 408
if(_T89!=0)goto _TL6A;
_TL6C: _T8A= ctx;_T8B= _T8A->sess;_T8C= (_Bool)0;_T8D= loc;_T8E= is_buildlib;_T8F= cd;_T90= _T8F->name;_T91= _tag_fat(": no user definition",sizeof(char),21U);Cyc_Cifc_fail_merge(_T8B,_T8C,_T8D,_T8E,_T90,_T91);_T92= (_Bool)0;if(_T92)goto _TL6E;else{goto _TL70;}_TL70: return;_TL6E: if(0)goto _TL6C;else{goto _TL6D;}_TL6D: goto _TL6B;_TL6A: _TL6B: _T93= cd;_T94= _T93->impl;
if(_T94!=0)goto _TL71;
_TL73: _T95= ctx;_T96= _T95->sess;_T97= (_Bool)1;_T98= loc;_T99= is_buildlib;_T9A= cd;_T9B= _T9A->name;_T9C= _tag_fat(": no definition for system version",sizeof(char),35U);Cyc_Cifc_fail_merge(_T96,_T97,_T98,_T99,_T9B,_T9C);_T9D= (_Bool)1;if(_T9D)goto _TL75;else{goto _TL77;}_TL77: return;_TL75: if(0)goto _TL73;else{goto _TL74;}_TL74: _T9E= c_decl;_T9F= user_decl;
_T9E->r= _T9F->r;
return;_TL71:{struct _tuple14 _T18B;_TA1= cd;
# 415
_T18B.f0= _TA1->impl;_TA2= ud;_T18B.f1= _TA2->impl;_TA0= _T18B;}{struct _tuple14 _T18B=_TA0;struct Cyc_List_List*_T18C;_Bool _T18D;struct Cyc_List_List*_T18E;struct Cyc_List_List*_T18F;struct Cyc_List_List*_T190;void*_T191;struct Cyc_List_List*_T192;void*_T193;void*_T194;_TA3= _T18B.f0;if(_TA3==0)goto _TL78;_TA4= _T18B.f1;if(_TA4==0)goto _TL7A;_TA5= _T18B.f0;{struct Cyc_Absyn_AggrdeclImpl _T195=*_TA5;_TA6= _T18B.f0;_TA7= & _TA6->exist_vars;_T194= (struct Cyc_List_List**)_TA7;_TA8= _T18B.f0;_TA9= & _TA8->qual_bnd;_T193= (struct Cyc_List_List**)_TA9;_T192= _T195.fields;_TAA= _T18B.f0;_TAB= & _TAA->effconstr;_T191= (struct Cyc_List_List**)_TAB;}_TAC= _T18B.f1;{struct Cyc_Absyn_AggrdeclImpl _T195=*_TAC;_T190= _T195.exist_vars;_T18F= _T195.qual_bnd;_T18E= _T195.fields;_T18D= _T195.tagged;_T18C= _T195.effconstr;}{struct Cyc_List_List**tvarsC=(struct Cyc_List_List**)_T194;struct Cyc_List_List**qbC=(struct Cyc_List_List**)_T193;struct Cyc_List_List*cfields=_T192;struct Cyc_List_List**effcC=(struct Cyc_List_List**)_T191;struct Cyc_List_List*tvars=_T190;struct Cyc_List_List*qb=_T18F;struct Cyc_List_List*ufields=_T18E;_Bool tagged=_T18D;struct Cyc_List_List*effc=_T18C;_TAD= tagged;
# 418
if(!_TAD)goto _TL7C;
_TL7E: _TAE= ctx;_TAF= _TAE->sess;_TB0= (_Bool)0;_TB1= loc;_TB2= is_buildlib;_TB3= cd;_TB4= _TB3->name;_TB5= _tag_fat(": user @tagged annotation not allowed (ignoring)",sizeof(char),49U);Cyc_Cifc_fail_merge(_TAF,_TB0,_TB1,_TB2,_TB4,_TB5);_TB6= (_Bool)0;if(_TB6)goto _TL80;else{goto _TL82;}_TL82: return;_TL80: if(0)goto _TL7E;else{goto _TL7F;}_TL7F: goto _TL7D;_TL7C: _TL7D: {
# 421
struct Cyc_List_List*x=cfields;
# 423
_TL83: if(x!=0)goto _TL84;else{goto _TL85;}
_TL84: _TB7= x;_TB8= _TB7->hd;{struct Cyc_Absyn_Aggrfield*cfield=(struct Cyc_Absyn_Aggrfield*)_TB8;_TB9= ufields;_TBA= cfield;_TBB= _TBA->name;{
struct Cyc_Absyn_Aggrfield*ufield=Cyc_Absyn_lookup_field(_TB9,_TBB);
# 427
if(ufield==0)goto _TL86;_TBC= ctx;_TBD= loc;_TBE= te;_TBF= ctxt;_TC0= cfield;_TC1= _TC0->type;_TC2= ufield;_TC3= _TC2->type;_TC4= 
# 431
Cyc_Cifc_c_types_ok(_TBC,_TBD,_TBE,_TBF,_TC1,_TC3);if(_TC4)goto _TL88;else{goto _TL8A;}
_TL8A: _TL8B: _TC5= ctx;_TC6= _TC5->sess;_TC7= (_Bool)0;_TC8= loc;_TC9= is_buildlib;_TCA= cd;_TCB= _TCA->name;{struct Cyc_String_pa_PrintArg_struct _T195;_T195.tag= 0;_TCE= ufield;_TCF= _TCE->type;({__typeof__(Cyc_Absynpp_typ2string(_TCF))_T196=Cyc_Absynpp_typ2string(_TCF);_T195.f1= _T196;});_TCD= _T195;}{struct Cyc_String_pa_PrintArg_struct _T195=_TCD;{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;_TD1= cfield;_TD2= _TD1->name;_T196.f1= *_TD2;_TD0= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_TD0;{struct Cyc_String_pa_PrintArg_struct _T197;_T197.tag= 0;_TD4= cfield;_TD5= _TD4->type;({__typeof__(Cyc_Absynpp_typ2string(_TD5))_T198=Cyc_Absynpp_typ2string(_TD5);_T197.f1= _T198;});_TD3= _T197;}{struct Cyc_String_pa_PrintArg_struct _T197=_TD3;void*_T198[3];_T198[0]= & _T195;_T198[1]= & _T196;_T198[2]= & _T197;_TD6= _tag_fat(": type %s of user definition of field %s != %s",sizeof(char),47U);_TD7= _tag_fat(_T198,sizeof(void*),3);_TCC= Cyc_aprintf(_TD6,_TD7);}}}Cyc_Cifc_fail_merge(_TC6,_TC7,_TC8,_TC9,_TCB,_TCC);_TD8= (_Bool)0;if(_TD8)goto _TL8D;else{goto _TL8F;}_TL8F: return;_TL8D: if(0)goto _TL8B;else{goto _TL8C;}_TL8C: goto _TL89;
# 438
_TL88: _TD9= ufield;_TDA= _TD9->width;if(_TDA==0)goto _TL90;
_TL92: _TDB= ctx;_TDC= _TDB->sess;_TDD= (_Bool)1;_TDE= loc;_TDF= is_buildlib;_TE0= cd;_TE1= _TE0->name;{struct Cyc_String_pa_PrintArg_struct _T195;_T195.tag= 0;_TE4= ufield;_TE5= _TE4->type;({__typeof__(Cyc_Absynpp_typ2string(_TE5))_T196=Cyc_Absynpp_typ2string(_TE5);_T195.f1= _T196;});_TE3= _T195;}{struct Cyc_String_pa_PrintArg_struct _T195=_TE3;void*_T196[1];_T196[0]= & _T195;_TE6= _tag_fat(": ignoring width of user definition of field %s",sizeof(char),48U);_TE7= _tag_fat(_T196,sizeof(void*),1);_TE2= Cyc_aprintf(_TE6,_TE7);}Cyc_Cifc_fail_merge(_TDC,_TDD,_TDE,_TDF,_TE1,_TE2);_TE8= (_Bool)1;if(_TE8)goto _TL94;else{goto _TL96;}_TL96: return;_TL94: if(0)goto _TL92;else{goto _TL93;}_TL93: goto _TL91;_TL90: _TL91: _TE9= ufield;_TEA= _TE9->attributes;
# 443
if(_TEA==0)goto _TL97;_TEB= cfield;_TEC= cfield;_TED= _TEC->attributes;_TEE= ufield;_TEF= _TEE->attributes;
({__typeof__(
Cyc_Atts_merge_attributes(_TED,_TEF))_T195=Cyc_Atts_merge_attributes(_TED,_TEF);
# 444
_TEB->attributes= _T195;});goto _TL98;_TL97: _TL98: _TF0= cfield;_TF1= ufield;
# 448
_TF0->type= _TF1->type;_TF2= cfield;_TF3= ufield;
_TF2->tq= _TF3->tq;_TF4= cfield;_TF5= ufield;
_TF4->requires_clause= _TF5->requires_clause;_TL89: goto _TL87;_TL86: _TL87: _TF6= x;
# 453
x= _TF6->tl;}}goto _TL83;_TL85: _TF7= ud;_TF8= _TF7->tvs;
# 457
if(_TF8==0)goto _TL99;_TF9= cd;_TFA= ud;
_TF9->tvs= _TFA->tvs;goto _TL9A;_TL99: _TL9A: _TFB= tvars;_TFC= (uintptr_t)_TFB;
if(!_TFC)goto _TL9B;_TFD= tvarsC;
*_TFD= tvars;goto _TL9C;_TL9B: _TL9C: _TFE= effc;_TFF= (uintptr_t)_TFE;
if(!_TFF)goto _TL9D;_T100= effcC;
*_T100= effc;goto _TL9E;_TL9D: _TL9E: _T101= qb;_T102= (uintptr_t)_T101;
if(!_T102)goto _TL9F;_T103= qbC;
*_T103= qb;goto _TLA0;_TL9F: _TLA0:
# 467
 x= ufields;{
_Bool missing_fields=(_Bool)0;
_TLA1: if(x!=0)goto _TLA2;else{goto _TLA3;}
_TLA2: _T104= cfields;_T105= x;_T106= _T105->hd;_T107= (struct Cyc_Absyn_Aggrfield*)_T106;_T108= _T107->name;{struct Cyc_Absyn_Aggrfield*cfield=Cyc_Absyn_lookup_field(_T104,_T108);
if(cfield!=0)goto _TLA4;
missing_fields= (_Bool)1;
_TLA6: _T109= ctx;_T10A= _T109->sess;_T10B= (_Bool)1;_T10C= loc;_T10D= is_buildlib;_T10E= cd;_T10F= _T10E->name;{struct Cyc_String_pa_PrintArg_struct _T195;_T195.tag= 0;_T112= x;_T113= _T112->hd;_T114= (struct Cyc_Absyn_Aggrfield*)_T113;_T115= _T114->name;_T195.f1= *_T115;_T111= _T195;}{struct Cyc_String_pa_PrintArg_struct _T195=_T111;void*_T196[1];_T196[0]= & _T195;_T116= _tag_fat(": no definition of field %s in system version",sizeof(char),46U);_T117= _tag_fat(_T196,sizeof(void*),1);_T110= Cyc_aprintf(_T116,_T117);}Cyc_Cifc_fail_merge(_T10A,_T10B,_T10C,_T10D,_T10F,_T110);_T118= (_Bool)1;if(_T118)goto _TLA8;else{goto _TLAA;}_TLAA: return;_TLA8: if(0)goto _TLA6;else{goto _TLA7;}_TLA7: goto _TLA5;_TLA4: _TLA5: _T119= x;
# 476
x= _T119->tl;}goto _TLA1;_TLA3: goto _LL12;}}}_TL7A: goto _LL15;_TL78: _LL15:{struct Cyc_Core_Impossible_exn_struct*_T195=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T195->tag= Cyc_Core_Impossible;
# 480
({__typeof__(_tag_fat("Internal Error: NULL cases not possible",sizeof(char),40U))_T196=_tag_fat("Internal Error: NULL cases not possible",sizeof(char),40U);_T195->f1= _T196;});_T11A= (struct Cyc_Core_Impossible_exn_struct*)_T195;}_T11B= (void*)_T11A;_rethrow(_T11B);_LL12:;}goto _LL0;}_TL61: goto _LLB;case 7: _T11C= _T181.f1;_T11D= (int*)_T11C;_T11E= *_T11D;if(_T11E!=7)goto _TLAB;_T11F= _T181.f0;{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T18B=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T11F;_T185= _T18B->f1;}_T120= _T181.f1;{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T18B=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T120;_T184= _T18B->f1;}{struct Cyc_Absyn_Enumdecl*cd=_T185;struct Cyc_Absyn_Enumdecl*ud=_T184;
# 485
_TLAD: _T121= ctx;_T122= _T121->sess;_T123= (_Bool)0;_T124= loc;_T125= is_buildlib;_T126= cd;_T127= _T126->name;_T128= _tag_fat(": enum merging not currently supported",sizeof(char),39U);Cyc_Cifc_fail_merge(_T122,_T123,_T124,_T125,_T127,_T128);_T129= (_Bool)0;if(_T129)goto _TLAF;else{goto _TLB1;}_TLB1: return;_TLAF: if(0)goto _TLAD;else{goto _TLAE;}_TLAE:;}goto _TLAC;_TLAB: goto _LLB;_TLAC:;case 8: _T12A= _T181.f1;_T12B= (int*)_T12A;_T12C= *_T12B;if(_T12C!=8)goto _TLB2;_T12D= _T181.f0;{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T18B=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T12D;_T183= _T18B->f1;}_T12E= _T181.f1;{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T18B=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T12E;_T182= _T18B->f1;}{struct Cyc_Absyn_Typedefdecl*cd=_T183;struct Cyc_Absyn_Typedefdecl*ud=_T182;_T12F= ud;_T130= _T12F->defn;
# 488
if(_T130!=0)goto _TLB4;
_TLB6: _T131= ctx;_T132= _T131->sess;_T133= (_Bool)0;_T134= loc;_T135= is_buildlib;_T136= cd;_T137= _T136->name;_T138= _tag_fat(": no user definition",sizeof(char),21U);Cyc_Cifc_fail_merge(_T132,_T133,_T134,_T135,_T137,_T138);_T139= (_Bool)0;if(_T139)goto _TLB8;else{goto _TLBA;}_TLBA: return;_TLB8: if(0)goto _TLB6;else{goto _TLB7;}_TLB7: goto _TLB5;_TLB4: _TLB5: _T13A= cd;_T13B= _T13A->defn;
if(_T13B!=0)goto _TLBB;
_TLBD: _T13C= ctx;_T13D= _T13C->sess;_T13E= (_Bool)1;_T13F= loc;_T140= is_buildlib;_T141= cd;_T142= _T141->name;_T143= _tag_fat(": no definition for system version",sizeof(char),35U);Cyc_Cifc_fail_merge(_T13D,_T13E,_T13F,_T140,_T142,_T143);_T144= (_Bool)1;if(_T144)goto _TLBF;else{goto _TLC1;}_TLC1: return;_TLBF: if(0)goto _TLBD;else{goto _TLBE;}_TLBE: _T145= c_decl;_T146= user_decl;
_T145->r= _T146->r;
return;_TLBB: _T147= ctx;_T148= loc;_T149= te;_T14A= ctxt;_T14B= cd;_T14C= _T14B->defn;_T14D= ud;_T14E= _T14D->defn;_T14F= 
# 496
Cyc_Cifc_c_types_ok(_T147,_T148,_T149,_T14A,_T14C,_T14E);if(_T14F)goto _TLC2;else{goto _TLC4;}
_TLC4: _TLC5: _T150= ctx;_T151= _T150->sess;_T152= (_Bool)0;_T153= loc;_T154= is_buildlib;_T155= cd;_T156= _T155->name;{struct Cyc_String_pa_PrintArg_struct _T18B;_T18B.tag= 0;_T159= ud;_T15A= _T159->defn;({__typeof__(Cyc_Absynpp_typ2string(_T15A))_T18C=Cyc_Absynpp_typ2string(_T15A);_T18B.f1= _T18C;});_T158= _T18B;}{struct Cyc_String_pa_PrintArg_struct _T18B=_T158;{struct Cyc_String_pa_PrintArg_struct _T18C;_T18C.tag= 0;_T15C= cd;_T15D= _T15C->defn;({__typeof__(Cyc_Absynpp_typ2string(_T15D))_T18D=Cyc_Absynpp_typ2string(_T15D);_T18C.f1= _T18D;});_T15B= _T18C;}{struct Cyc_String_pa_PrintArg_struct _T18C=_T15B;void*_T18D[2];_T18D[0]= & _T18B;_T18D[1]= & _T18C;_T15E= _tag_fat(": type definition %s of user definition != %s",sizeof(char),46U);_T15F= _tag_fat(_T18D,sizeof(void*),2);_T157= Cyc_aprintf(_T15E,_T15F);}}Cyc_Cifc_fail_merge(_T151,_T152,_T153,_T154,_T156,_T157);_T160= (_Bool)0;if(_T160)goto _TLC7;else{goto _TLC9;}_TLC9: return;_TLC7: if(0)goto _TLC5;else{goto _TLC6;}_TLC6: goto _TLC3;
# 502
_TLC2: _T161= cd;_T162= ud;_T161->tvs= _T162->tvs;_T163= cd;_T164= ud;
_T163->defn= _T164->defn;_T165= cd;_T166= ud;
_T165->tq= _T166->tq;_T167= ud;_T168= _T167->atts;
if(_T168==0)goto _TLCA;_T169= cd;_T16A= cd;_T16B= _T16A->atts;_T16C= ud;_T16D= _T16C->atts;
({__typeof__(Cyc_Atts_merge_attributes(_T16B,_T16D))_T18B=Cyc_Atts_merge_attributes(_T16B,_T16D);_T169->atts= _T18B;});goto _TLCB;_TLCA: _TLCB: _TLC3: goto _LL0;}_TLB2: goto _LLB;default: _LLB: _T16E= is_buildlib;
# 512
if(!_T16E)goto _TLCC;{struct Cyc_String_pa_PrintArg_struct _T18B;_T18B.tag= 0;{void*_T18C[1];_T171= user_decl;_T18C[0]= (void*)_T171;_T172= _tag_fat(_T18C,sizeof(void*),1);_T170= Cyc_List_list(_T172);}_T173= 
# 514
Cyc_Absynpp_decllist2string(_T170);({__typeof__(Cyc_Warn_unmark(_T173))_T18C=Cyc_Warn_unmark(_T173);_T18B.f1= _T18C;});_T16F= _T18B;}{struct Cyc_String_pa_PrintArg_struct _T18B=_T16F;void*_T18C[1];_T18C[0]= & _T18B;_T174= Cyc_stderr;_T175= 
# 513
_tag_fat("Error in .cys file: bad (or unsupported) user-defined type %s\n",sizeof(char),63U);_T176= _tag_fat(_T18C,sizeof(void*),1);Cyc_fprintf(_T174,_T175,_T176);}goto _TLCD;
# 516
_TLCC:{struct Cyc_Warn_String_Warn_Warg_struct _T18B;_T18B.tag= 0;({__typeof__(_tag_fat("bad (or unsupported) user-defined type ",sizeof(char),40U))_T18C=_tag_fat("bad (or unsupported) user-defined type ",sizeof(char),40U);_T18B.f1= _T18C;});_T177= _T18B;}{struct Cyc_Warn_String_Warn_Warg_struct _T18B=_T177;{struct Cyc_Warn_String_Warn_Warg_struct _T18C;_T18C.tag= 0;{void*_T18D[1];_T17A= user_decl;_T18D[0]= (void*)_T17A;_T17B= _tag_fat(_T18D,sizeof(void*),1);_T179= Cyc_List_list(_T17B);}
({__typeof__(Cyc_Absynpp_decllist2string(_T179))_T18D=Cyc_Absynpp_decllist2string(_T179);_T18C.f1= _T18D;});_T178= _T18C;}{struct Cyc_Warn_String_Warn_Warg_struct _T18C=_T178;void*_T18D[2];_T18D[0]= & _T18B;_T18D[1]= & _T18C;_T17C= 
# 516
_check_null(ctx);_T17D= _T17C->sess;_T17E= _T17D->diag;_T17F= loc;_T180= _tag_fat(_T18D,sizeof(void*),2);Cyc_Warn_error2(_T17E,_T17F,_T180);}}_TLCD:
# 519
 return;}_LL0:;}}
# 523
static _Bool Cyc_Cifc_contains_type_vars(struct Cyc_Absyn_Decl*ud){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;struct Cyc_Absyn_Aggrdecl*_T3;struct Cyc_List_List*_T4;int _T5;_Bool _T6;_Bool _T7;_T0= ud;{
void*_T8=_T0->r;struct Cyc_Absyn_Aggrdecl*_T9;_T1= (int*)_T8;_T2= *_T1;if(_T2!=5)goto _TLCE;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_TA=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T8;_T9= _TA->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T9;_T3= ad;_T4= _T3->tvs;_T5= _T4!=0;_T6= (_Bool)_T5;
# 526
return _T6;}_TLCE: goto _LL0;_LL0:;}_T7= (_Bool)0;
# 530
return _T7;}
# 533
static struct Cyc_Absyn_Decl*Cyc_Cifc_make_abstract_decl(struct Cyc_Absyn_Decl*ud){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;struct Cyc_Absyn_Aggrdecl*_T3;struct Cyc_Absyn_Aggrdecl*_T4;struct Cyc_Absyn_Aggrdecl*_T5;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T6;void*_T7;struct Cyc_Absyn_Decl*_T8;unsigned _T9;struct Cyc_Absyn_Decl*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;_T0= ud;{
void*_TD=_T0->r;struct Cyc_Absyn_Aggrdecl*_TE;_T1= (int*)_TD;_T2= *_T1;if(_T2!=5)goto _TLD0;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_TF=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_TD;_TE= _TF->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_TE;
# 536
struct Cyc_Absyn_Aggrdecl*absad;absad= _cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_T3= absad;_T4= ad;*_T3= *_T4;_T5= absad;
_T5->impl= 0;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_TF=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_TF->tag= 5;
_TF->f1= absad;_T6= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_TF;}_T7= (void*)_T6;_T8= ud;_T9= _T8->loc;{struct Cyc_Absyn_Decl*nd=Cyc_Absyn_new_decl(_T7,_T9);_TA= nd;
return _TA;}}_TLD0: _TB= 
# 541
_tag_fat("Only aggrdecls",sizeof(char),15U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TB,_TC);;}}
# 546
static _Bool Cyc_Cifc_kindbound_subsumed(void*kb1,void*kb2){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;int*_T5;int _T6;void*_T7;_Bool _T8;_Bool _T9;void*_TA;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_TB;struct Cyc_Core_Opt*_TC;void*_TD;struct Cyc_Core_Opt*_TE;void*_TF;int*_T10;int _T11;void*_T12;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T13;struct Cyc_Core_Opt*_T14;void*_T15;struct Cyc_Core_Opt*_T16;_Bool _T17;_Bool _T18;_Bool _T19;void*_T1A;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T1B;struct Cyc_Core_Opt*_T1C;void*_T1D;struct Cyc_Core_Opt*_T1E;void*_T1F;int*_T20;int _T21;void*_T22;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T23;struct Cyc_Core_Opt*_T24;void*_T25;struct Cyc_Core_Opt*_T26;int _T27;_Bool _T28;_Bool _T29;_Bool _T2A;void*_T2B;void*_T2C;int*_T2D;int _T2E;void*_T2F;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T30;struct Cyc_Core_Opt*_T31;void*_T32;_Bool _T33;_Bool _T34;struct Cyc_Absyn_Kind*_T35;void*_T36;_T0= kb1;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= kb1;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T37=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T3;_T36= _T37->f1;}{struct Cyc_Absyn_Kind*k1=_T36;struct Cyc_Absyn_Kind*_T37;_T4= kb2;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TLD3;_T7= kb2;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T38=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T7;_T37= _T38->f1;}{struct Cyc_Absyn_Kind*k2=_T37;_T8= 
# 551
Cyc_Kinds_kind_eq(k1,k2);return _T8;}_TLD3: _T9= (_Bool)0;
# 553
return _T9;;}case 1: _TA= kb1;_TB= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_TA;_TC= _TB->f1;if(_TC==0)goto _TLD5;_TD= kb1;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T37=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_TD;_TE= _T37->f1;{struct Cyc_Core_Opt _T38=*_TE;_T36= _T38.v;}}{void*kbb1=_T36;void*_T37;_TF= kb2;_T10= (int*)_TF;_T11= *_T10;if(_T11!=1)goto _TLD7;_T12= kb2;_T13= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T12;_T14= _T13->f1;if(_T14==0)goto _TLD9;_T15= kb2;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T38=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T15;_T16= _T38->f1;{struct Cyc_Core_Opt _T39=*_T16;_T37= _T39.v;}}{void*kbb2=_T37;_T17= 
# 558
Cyc_Cifc_kindbound_subsumed(kbb1,kbb2);return _T17;}_TLD9: goto _LL13;_TLD7: _LL13: _T18= (_Bool)1;
# 560
return _T18;;}goto _TLD6;_TLD5: _T19= (_Bool)1;
# 563
return _T19;_TLD6:;default: _T1A= kb1;_T1B= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T1A;_T1C= _T1B->f1;if(_T1C==0)goto _TLDB;_T1D= kb1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T37=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T1D;_T1E= _T37->f1;{struct Cyc_Core_Opt _T38=*_T1E;_T36= _T38.v;}_T35= _T37->f2;}{void*kbb1=_T36;struct Cyc_Absyn_Kind*k1=_T35;struct Cyc_Absyn_Kind*_T37;void*_T38;_T1F= kb2;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=2)goto _TLDD;_T22= kb2;_T23= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T22;_T24= _T23->f1;if(_T24==0)goto _TLDF;_T25= kb2;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T39=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T25;_T26= _T39->f1;{struct Cyc_Core_Opt _T3A=*_T26;_T38= _T3A.v;}_T37= _T39->f2;}{void*kbb2=_T38;struct Cyc_Absyn_Kind*k2=_T37;_T28= 
# 567
Cyc_Kinds_kind_eq(k1,k2);if(!_T28)goto _TLE1;_T27= Cyc_Cifc_kindbound_subsumed(kbb1,kbb2);goto _TLE2;_TLE1: _T27= 0;_TLE2: _T29= (_Bool)_T27;return _T29;}_TLDF: goto _LL18;_TLDD: _LL18: _T2A= (_Bool)0;
# 569
return _T2A;;}goto _TLDC;_TLDB: _T2B= kb1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T37=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2B;_T35= _T37->f2;}{struct Cyc_Absyn_Kind*k1=_T35;struct Cyc_Absyn_Kind*_T37;_T2C= kb2;_T2D= (int*)_T2C;_T2E= *_T2D;if(_T2E!=2)goto _TLE3;_T2F= kb2;_T30= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2F;_T31= _T30->f1;if(_T31!=0)goto _TLE5;_T32= kb2;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T38=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T32;_T37= _T38->f2;}{struct Cyc_Absyn_Kind*k2=_T37;_T33= 
# 574
Cyc_Kinds_kind_eq(k1,k2);return _T33;}_TLE5: goto _LL1D;_TLE3: _LL1D: _T34= (_Bool)0;
# 576
return _T34;;}_TLDC:;};}
# 581
static _Bool Cyc_Cifc_find_and_remove(struct Cyc_List_List**lst,void*kind){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;uintptr_t _T2;struct Cyc_List_List*_T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Absyn_Tvar*_T8;void*_T9;void*_TA;_Bool _TB;struct Cyc_List_List*_TC;uintptr_t _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List**_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;_Bool _T13;struct Cyc_String_pa_PrintArg_struct _T14;struct Cyc_String_pa_PrintArg_struct _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_List_List*_T18;_Bool _T19;_T0= lst;{
struct Cyc_List_List*cur=*_T0;
# 584
struct Cyc_List_List*prev=0;
_TLE7: _T1= cur;_T2= (uintptr_t)_T1;if(_T2)goto _TLE8;else{goto _TLE9;}
_TLE8: _T3= cur;{void*t=_T3->hd;{struct Cyc_Absyn_Tvar*_T1A;_T4= t;_T5= (int*)_T4;_T6= *_T5;if(_T6!=2)goto _TLEA;_T7= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T1B=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T7;_T1A= _T1B->f1;}{struct Cyc_Absyn_Tvar*tv=_T1A;_T8= tv;_T9= _T8->kind;_TA= kind;_TB= 
# 589
Cyc_Cifc_kindbound_subsumed(_T9,_TA);if(!_TB)goto _TLEC;_TC= prev;_TD= (uintptr_t)_TC;
if(!_TD)goto _TLEE;_TE= prev;_TF= cur;
_TE->tl= _TF->tl;goto _TLEF;
# 593
_TLEE: _T10= lst;_T11= cur;*_T10= _T11->tl;_TLEF: _T12= cur;
_T12->tl= 0;_T13= (_Bool)1;
return _T13;_TLEC: goto _LL0;}_TLEA:{struct Cyc_String_pa_PrintArg_struct _T1B;_T1B.tag= 0;
# 599
({__typeof__(Cyc_Absynpp_typ2string(t))_T1C=Cyc_Absynpp_typ2string(t);_T1B.f1= _T1C;});_T14= _T1B;}{struct Cyc_String_pa_PrintArg_struct _T1B=_T14;{struct Cyc_String_pa_PrintArg_struct _T1C;_T1C.tag= 0;
({__typeof__(Cyc_Cifc_get_type_kind(t))_T1D=Cyc_Cifc_get_type_kind(t);_T1C.f1= _T1D;});_T15= _T1C;}{struct Cyc_String_pa_PrintArg_struct _T1C=_T15;void*_T1D[2];_T1D[0]= & _T1B;_T1D[1]= & _T1C;_T16= 
# 599
_tag_fat("expects a VarType list only -- got %s(%s)",sizeof(char),42U);_T17= _tag_fat(_T1D,sizeof(void*),2);Cyc_Warn_impos(_T16,_T17);}}_LL0:;}
# 602
prev= cur;_T18= cur;
cur= _T18->tl;}goto _TLE7;_TLE9: _T19= (_Bool)0;
# 605
return _T19;}}
# 608
static struct Cyc_List_List*Cyc_Cifc_get_tvar_difference(struct Cyc_List_List*tvs,struct Cyc_List_List*remove){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List**_T4;struct Cyc_Absyn_Tvar*_T5;void*_T6;_Bool _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;
struct Cyc_List_List*ret=0;
_TLF0: _T0= tvs;_T1= (uintptr_t)_T0;if(_T1)goto _TLF1;else{goto _TLF2;}
_TLF1: _T2= tvs;_T3= _T2->hd;{struct Cyc_Absyn_Tvar*can=(struct Cyc_Absyn_Tvar*)_T3;_T4= & remove;_T5= can;_T6= _T5->kind;_T7= 
Cyc_Cifc_find_and_remove(_T4,_T6);if(_T7)goto _TLF3;else{goto _TLF5;}
_TLF5:{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));_TB->hd= can;_TB->tl= ret;_T8= (struct Cyc_List_List*)_TB;}ret= _T8;goto _TLF4;_TLF3: _TLF4: _T9= tvs;
tvs= _T9->tl;}goto _TLF0;_TLF2: _TA= ret;
# 616
return _TA;}static char Cyc_Cifc_Contains_nontvar[17U]="Contains_nontvar";struct Cyc_Cifc_Contains_nontvar_exn_struct{char*tag;};
# 620
static struct Cyc_Cifc_Contains_nontvar_exn_struct Cyc_Cifc_Contains_nontvar_val={Cyc_Cifc_Contains_nontvar};
# 622
static struct Cyc_List_List*Cyc_Cifc_extract_tvars(struct Cyc_List_List*ts){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_List_List*_T7;struct Cyc_Cifc_Contains_nontvar_exn_struct*_T8;struct Cyc_Cifc_Contains_nontvar_exn_struct*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;
struct Cyc_List_List*res=0;
_TLF6: _T0= ts;_T1= (uintptr_t)_T0;if(_T1)goto _TLF7;else{goto _TLF8;}
_TLF7: _T2= ts;{void*t=_T2->hd;{struct Cyc_Absyn_Tvar*_TC;_T3= t;_T4= (int*)_T3;_T5= *_T4;if(_T5!=2)goto _TLF9;_T6= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T6;_TC= _TD->f1;}{struct Cyc_Absyn_Tvar*tv=_TC;{struct Cyc_List_List*_TD=_cycalloc(sizeof(struct Cyc_List_List));
# 628
_TD->hd= tv;_TD->tl= res;_T7= (struct Cyc_List_List*)_TD;}res= _T7;goto _LL0;}_TLF9: _T8= & Cyc_Cifc_Contains_nontvar_val;_T9= (struct Cyc_Cifc_Contains_nontvar_exn_struct*)_T8;_rethrow(_T9);_LL0:;}_TA= ts;
# 633
ts= _TA->tl;}goto _TLF6;_TLF8: _TB= res;
# 635
return _TB;}
# 638
static void*Cyc_Cifc_instantiate_tvar(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Kind*_T3;enum Cyc_Absyn_KindQual _T4;int _T5;struct Cyc_Absyn_Kind*_T6;enum Cyc_Absyn_KindQual _T7;int _T8;struct Cyc_Absyn_Kind*_T9;enum Cyc_Absyn_KindQual _TA;int _TB;void*_TC;struct Cyc_Absyn_Tqual _TD;void*_TE;struct Cyc_Absyn_Kind*_TF;enum Cyc_Absyn_KindQual _T10;int _T11;void*_T12;void*_T13;struct Cyc_Absyn_Tqual _T14;void*_T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Session_Session*_T18;struct Cyc_Warn_Context*_T19;unsigned _T1A;struct _fat_ptr _T1B;void*_T1C;_T0= tv;{
void*_T1D=_T0->kind;struct Cyc_Absyn_Kind*_T1E;_T1= (int*)_T1D;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T1F=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T1D;_T1E= _T1F->f1;}{struct Cyc_Absyn_Kind*k=_T1E;_T1E= k;goto _LL4;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T1F=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T1D;_T1E= _T1F->f2;}_LL4: {struct Cyc_Absyn_Kind*k=_T1E;_T3= k;_T4= _T3->kind;_T5= (int)_T4;
# 643
if(_T5==3)goto _TLFE;else{goto _TL100;}_TL100: _T6= k;_T7= _T6->kind;_T8= (int)_T7;if(_T8==2)goto _TLFE;else{goto _TLFF;}_TLFF: _T9= k;_TA= _T9->kind;_TB= (int)_TA;if(_TB==0)goto _TLFE;else{goto _TLFC;}
_TLFE: _TC= Cyc_Absyn_void_type;_TD= Cyc_Absyn_empty_tqual(loc);_TE= Cyc_Absyn_cstar_type(_TC,_TD);return _TE;
_TLFC: _TF= k;_T10= _TF->kind;_T11= (int)_T10;if(_T11!=4)goto _TL101;_T12= Cyc_Absyn_heap_rgn_type;
return _T12;_TL101: goto _LL0;}default: _T13= Cyc_Absyn_void_type;_T14= 
# 649
Cyc_Absyn_empty_tqual(loc);_T15= Cyc_Absyn_cstar_type(_T13,_T14);return _T15;}_LL0:;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;
# 651
({__typeof__(_tag_fat("Unable to instantiate tvar ",sizeof(char),28U))_T1E=_tag_fat("Unable to instantiate tvar ",sizeof(char),28U);_T1D.f1= _T1E;});_T16= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_T16;{struct Cyc_Warn_String_Warn_Warg_struct _T1E;_T1E.tag= 0;({__typeof__(Cyc_Absynpp_tvar2string(tv))_T1F=Cyc_Absynpp_tvar2string(tv);_T1E.f1= _T1F;});_T17= _T1E;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E=_T17;void*_T1F[2];_T1F[0]= & _T1D;_T1F[1]= & _T1E;_T18= sess;_T19= _T18->diag;_T1A= loc;_T1B= _tag_fat(_T1F,sizeof(void*),2);Cyc_Warn_error2(_T19,_T1A,_T1B);}}_T1C= Cyc_Absyn_void_type;
return _T1C;}struct _tuple15{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};struct _try_envF4{int exit;struct Cyc_List_List**v0;struct Cyc_List_List***v1;};static void _try_bodyF4(void*env_void){void*_T0;struct _try_envF4*_T1;struct Cyc_List_List**_T2;struct _try_envF4*_T3;struct Cyc_List_List***_T4;struct Cyc_List_List**_T5;struct Cyc_List_List*_T6;_T0= env_void;{struct _try_envF4*env=(struct _try_envF4*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= *_T5;
# 692
({__typeof__(Cyc_Cifc_extract_tvars(_T6))_T7=Cyc_Cifc_extract_tvars(_T6);*_T2= _T7;});_pop_handler();}}struct _tuple15;
# 663
static struct _tuple15*Cyc_Cifc_update_tvars(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*tv_ovrs,void*t,struct Cyc_Absyn_Decl*enclosing_decl,_Bool instantiate){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;struct Cyc_List_List**_T6;void*_T7;int*_T8;int _T9;void*_TA;union Cyc_Absyn_AggrInfo _TB;struct _union_AggrInfo_KnownAggr _TC;unsigned _TD;union Cyc_Absyn_AggrInfo _TE;struct _union_AggrInfo_KnownAggr _TF;struct Cyc_Absyn_Aggrdecl**_T10;struct Cyc_Absyn_Aggrdecl*_T11;struct Cyc_Absyn_Decl*_T12;uintptr_t _T13;struct Cyc_Absyn_Decl*_T14;int*_T15;int _T16;void(*_T17)(void*env_void);struct _try_envF4*_T18;int _T19;void*_T1A;char**_T1B;char*_T1C;char*_T1D;struct Cyc_List_List**_T1E;struct Cyc_Absyn_Aggrdecl*_T1F;struct Cyc_List_List*_T20;uintptr_t _T21;struct Cyc_List_List*_T22;void*_T23;struct Cyc_List_List**_T24;struct Cyc_List_List*_T25;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T26;struct Cyc_List_List**_T27;_Bool _T28;_Bool _T29;struct Cyc_List_List**_T2A;struct Cyc_List_List*_T2B;struct Cyc_Tc_TcContext*_T2C;struct Cyc_Session_Session*_T2D;struct Cyc_Absyn_Decl*_T2E;unsigned _T2F;struct Cyc_Absyn_Tvar*_T30;struct Cyc_List_List**_T31;struct Cyc_Absyn_Tvar*_T32;struct Cyc_Absyn_Tvar*_T33;struct _fat_ptr*_T34;struct _fat_ptr _T35;struct Cyc_Int_pa_PrintArg_struct _T36;struct Cyc_Tc_TcContext*_T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct Cyc_Absyn_Tvar*_T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List**_T3C;struct Cyc_List_List*_T3D;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T3E;struct Cyc_List_List**_T3F;struct Cyc_List_List*_T40;struct Cyc_List_List**_T41;struct Cyc_List_List**_T42;struct Cyc_List_List*_T43;struct _tuple15*_T44;_Bool _T45;_Bool _T46;struct _tuple15*_T47;struct _fat_ptr _T48;struct _fat_ptr _T49;union Cyc_Absyn_AggrInfo _T4A;struct _union_AggrInfo_UnknownAggr _T4B;void*_T4C;void*_T4D;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4E;struct Cyc_Absyn_PtrInfo*_T4F;struct Cyc_Tc_TcContext*_T50;struct Cyc_Tcenv_Tenv*_T51;struct Cyc_List_List*_T52;struct Cyc_Absyn_PtrInfo*_T53;void*_T54;struct Cyc_Absyn_Decl*_T55;_Bool _T56;struct _tuple15*_T57;void*_T58;_Bool _T59;struct Cyc_Tc_TcContext*_T5A;struct Cyc_Tcenv_Tenv*_T5B;struct Cyc_List_List*_T5C;struct Cyc_Absyn_FnInfo _T5D;void*_T5E;struct Cyc_Absyn_Decl*_T5F;_Bool _T60;struct Cyc_Absyn_FnInfo _T61;struct Cyc_List_List*_T62;uintptr_t _T63;struct Cyc_List_List*_T64;void*_T65;struct _tuple15*_T66;uintptr_t _T67;struct _tuple15*_T68;struct _tuple15 _T69;struct Cyc_List_List*_T6A;uintptr_t _T6B;struct _tuple15*_T6C;struct _tuple15 _T6D;struct Cyc_List_List*_T6E;struct Cyc_List_List*_T6F;struct _tuple15*_T70;struct _tuple15 _T71;struct Cyc_List_List*_T72;uintptr_t _T73;struct _tuple15*_T74;struct _tuple15 _T75;struct Cyc_List_List*_T76;struct Cyc_List_List*_T77;struct Cyc_List_List*_T78;struct Cyc_List_List*_T79;uintptr_t _T7A;struct Cyc_List_List*_T7B;uintptr_t _T7C;struct _tuple15*_T7D;void*_T7E;void*_T7F;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T80;struct Cyc_Absyn_ArrayInfo*_T81;struct Cyc_Tc_TcContext*_T82;struct Cyc_Tcenv_Tenv*_T83;struct Cyc_List_List*_T84;struct Cyc_Absyn_ArrayInfo*_T85;void*_T86;struct Cyc_Absyn_Decl*_T87;_Bool _T88;struct _tuple15*_T89;{struct Cyc_Absyn_FnInfo _T8A;void*_T8B;void*_T8C;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T8C= _T8D->f1;_T4= t;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= & _T5->f2;_T8B= (struct Cyc_List_List**)_T6;}{void*tc=_T8C;struct Cyc_List_List**ts=(struct Cyc_List_List**)_T8B;{union Cyc_Absyn_AggrInfo _T8D;_T7= tc;_T8= (int*)_T7;_T9= *_T8;if(_T9!=24)goto _TL104;_TA= tc;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T8E=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TA;_T8D= _T8E->f1;}{union Cyc_Absyn_AggrInfo ai=_T8D;struct _tuple2 _T8E;struct Cyc_Absyn_Aggrdecl*_T8F;_TB= ai;_TC= _TB.KnownAggr;_TD= _TC.tag;if(_TD!=2)goto _TL106;_TE= ai;_TF= _TE.KnownAggr;_T10= _TF.val;{struct Cyc_Absyn_Aggrdecl*_T90=*_T10;_T8F= _T90;}{struct Cyc_Absyn_Aggrdecl*ad=_T8F;_T11= ad;{
# 675
struct _tuple0*_T90=_T11->name;struct _fat_ptr*_T91;union Cyc_Absyn_Nmspace _T92;{struct _tuple0 _T93=*_T90;_T92= _T93.f0;_T91= _T93.f1;}{union Cyc_Absyn_Nmspace ns=_T92;struct _fat_ptr*name=_T91;
# 680
struct Cyc_Absyn_Decl*ovd=Cyc_Absyn_lookup_decl(tv_ovrs,name);_T12= ovd;_T13= (uintptr_t)_T12;
if(!_T13)goto _TL108;_T14= ovd;{
# 687
void*_T93=_T14->r;struct Cyc_Absyn_Aggrdecl*_T94;_T15= (int*)_T93;_T16= *_T15;if(_T16!=5)goto _TL10A;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T95=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T93;_T94= _T95->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T94;
# 689
struct Cyc_List_List*removed_tvars=0;{struct _try_envF4 _T95;_T95.exit= 0;_T95.v0= & removed_tvars;_T95.v1= & ts;_T17= _try_bodyF4;_T18= & _T95;_T19= _cyc_try(_T17,_T18);if(!_T19)goto _TL10C;_T1A= Cyc_Core_get_exn_thrown();{void*_T96=(void*)_T1A;void*_T97;_T1B= (char**)_T96;_T1C= *_T1B;_T1D= Cyc_Cifc_Contains_nontvar;if(_T1C!=_T1D)goto _TL10E;
# 697
return 0;_TL10E: _T97= _T96;{void*exn=_T97;_rethrow(exn);};}goto _TL10D;_TL10C: _TL10D:;}_T1E= ts;
# 699
*_T1E= 0;{
struct Cyc_List_List*added_tvars=0;_T1F= ad;{
struct Cyc_List_List*tvs=_T1F->tvs;
_TL110: _T20= tvs;_T21= (uintptr_t)_T20;if(_T21)goto _TL111;else{goto _TL112;}
_TL111: _T22= tvs;_T23= _T22->hd;{struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T23;
if(enclosing_decl!=ovd)goto _TL113;_T24= ts;{struct Cyc_List_List*_T95=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T96=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T96->tag= 2;
# 706
_T96->f1= tv;_T26= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T96;}_T95->hd= (void*)_T26;_T27= ts;_T95->tl= *_T27;_T25= (struct Cyc_List_List*)_T95;}*_T24= _T25;goto _TL114;
# 708
_TL113: _T28= instantiate;if(_T28)goto _TL117;else{goto _TL118;}_TL118: _T29= Cyc_Cifc_opt_inst_tvar;if(_T29)goto _TL117;else{goto _TL115;}
# 711
_TL117: _T2A= ts;{struct Cyc_List_List*_T95=_cycalloc(sizeof(struct Cyc_List_List));_T2C= _check_null(ctx);_T2D= _T2C->sess;_T2E= enclosing_decl;_T2F= _T2E->loc;_T30= tv;({__typeof__(Cyc_Cifc_instantiate_tvar(_T2D,_T2F,_T30))_T96=Cyc_Cifc_instantiate_tvar(_T2D,_T2F,_T30);_T95->hd= _T96;});_T31= ts;_T95->tl= *_T31;_T2B= (struct Cyc_List_List*)_T95;}*_T2A= _T2B;goto _TL116;
# 714
_TL115:{struct Cyc_Absyn_Tvar*tvcpy;tvcpy= _cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T32= tvcpy;_T33= tv;*_T32= *_T33;{
struct _fat_ptr*tvn;tvn= _cycalloc(sizeof(struct _fat_ptr));_T34= tvn;{struct Cyc_Int_pa_PrintArg_struct _T95;_T95.tag= 1;_T37= ctx;_T37->override_tvars= _T37->override_tvars + 1;_T95.f1= _T37->override_tvars;_T36= _T95;}{struct Cyc_Int_pa_PrintArg_struct _T95=_T36;void*_T96[1];_T96[0]= & _T95;_T38= _tag_fat("`ovr_%d",sizeof(char),8U);_T39= _tag_fat(_T96,sizeof(void*),1);_T35= Cyc_aprintf(_T38,_T39);}*_T34= _T35;_T3A= tvcpy;
_T3A->name= tvn;{struct Cyc_List_List*_T95=_cycalloc(sizeof(struct Cyc_List_List));
_T95->hd= tvcpy;_T95->tl= added_tvars;_T3B= (struct Cyc_List_List*)_T95;}added_tvars= _T3B;_T3C= ts;{struct Cyc_List_List*_T95=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T96=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T96->tag= 2;
_T96->f1= tvcpy;_T3E= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T96;}_T95->hd= (void*)_T3E;_T3F= ts;_T95->tl= *_T3F;_T3D= (struct Cyc_List_List*)_T95;}*_T3C= _T3D;}}_TL116: _TL114: _T40= tvs;
# 721
tvs= _T40->tl;}goto _TL110;_TL112: _T41= ts;_T42= ts;_T43= *_T42;
# 723
({__typeof__(Cyc_List_imp_rev(_T43))_T95=Cyc_List_imp_rev(_T43);*_T41= _T95;});
# 725
if(enclosing_decl==ovd)goto _TL11B;else{goto _TL11D;}_TL11D: _T45= Cyc_Cifc_opt_inst_tvar;if(_T45)goto _TL11B;else{goto _TL11C;}_TL11C: _T46= instantiate;if(_T46)goto _TL11B;else{goto _TL119;}_TL11B: _T44= 0;goto _TL11A;_TL119:{struct _tuple15*_T95=_cycalloc(sizeof(struct _tuple15));
# 727
_T95->f0= added_tvars;_T95->f1= removed_tvars;_T47= (struct _tuple15*)_T95;}_T44= _T47;_TL11A:
# 725
 return _T44;}}}_TL10A: _T48= 
# 729
_tag_fat("ovd must be an aggr type",sizeof(char),25U);_T49= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T48,_T49);;}goto _TL109;
# 732
_TL108: return 0;_TL109:;}}}goto _TL107;_TL106: _T4A= ai;_T4B= _T4A.UnknownAggr;_T8E= _T4B.val;{struct _tuple2 ua=_T8E;
# 734
return 0;}_TL107:;}goto _TL105;_TL104: goto _LLB;_TL105: _LLB:;}
# 739
return 0;}case 4: _T4C= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4C;_T4D= t;_T4E= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4D;_T4F= & _T4E->f1;_T8C= (struct Cyc_Absyn_PtrInfo*)_T4F;}{struct Cyc_Absyn_PtrInfo*pi=_T8C;_T50= ctx;_T51= te;_T52= tv_ovrs;_T53= pi;_T54= _T53->elt_type;_T55= enclosing_decl;_T56= instantiate;_T57= 
# 741
Cyc_Cifc_update_tvars(_T50,_T51,_T52,_T54,_T55,_T56);return _T57;}case 6: _T58= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T8D=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T58;_T8A= _T8D->f1;}{struct Cyc_Absyn_FnInfo fi=_T8A;
# 744
struct Cyc_List_List*added_tvars=0;
struct Cyc_List_List*removed_tvars=0;_T59= Cyc_Cifc_opt_inst_tvar;
# 747
if(!_T59)goto _TL11E;_T5A= ctx;_T5B= te;_T5C= tv_ovrs;_T5D= fi;_T5E= _T5D.ret_type;_T5F= enclosing_decl;_T60= instantiate;
Cyc_Cifc_update_tvars(_T5A,_T5B,_T5C,_T5E,_T5F,_T60);goto _TL11F;_TL11E: _TL11F: _T61= fi;{
struct Cyc_List_List*argit=_T61.args;
_TL120: _T62= argit;_T63= (uintptr_t)_T62;if(_T63)goto _TL121;else{goto _TL122;}
_TL121: _T64= argit;_T65= _T64->hd;{struct _tuple8*_T8D=(struct _tuple8*)_T65;void*_T8E;{struct _tuple8 _T8F=*_T8D;_T8E= _T8F.f2;}{void*at=_T8E;
struct _tuple15*ar_tup=Cyc_Cifc_update_tvars(ctx,te,tv_ovrs,at,enclosing_decl,instantiate);_T66= ar_tup;_T67= (uintptr_t)_T66;
if(!_T67)goto _TL123;_T68= ar_tup;_T69= *_T68;_T6A= _T69.f0;_T6B= (uintptr_t)_T6A;
if(!_T6B)goto _TL125;_T6C= ar_tup;_T6D= *_T6C;_T6E= _T6D.f0;_T6F= added_tvars;
added_tvars= Cyc_List_append(_T6E,_T6F);goto _TL126;_TL125: _TL126: _T70= ar_tup;_T71= *_T70;_T72= _T71.f1;_T73= (uintptr_t)_T72;
if(!_T73)goto _TL127;_T74= ar_tup;_T75= *_T74;_T76= _T75.f1;_T77= removed_tvars;
removed_tvars= Cyc_List_append(_T76,_T77);goto _TL128;_TL127: _TL128: goto _TL124;_TL123: _TL124: _T78= argit;
# 759
argit= _T78->tl;}}goto _TL120;_TL122: _T79= added_tvars;_T7A= (uintptr_t)_T79;
# 761
if(_T7A)goto _TL12B;else{goto _TL12C;}_TL12C: _T7B= removed_tvars;_T7C= (uintptr_t)_T7B;if(_T7C)goto _TL12B;else{goto _TL129;}
_TL12B:{struct _tuple15*_T8D=_cycalloc(sizeof(struct _tuple15));_T8D->f0= added_tvars;_T8D->f1= removed_tvars;_T7D= (struct _tuple15*)_T8D;}return _T7D;_TL129:
 return 0;}}case 5: _T7E= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T8D=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T7E;_T7F= t;_T80= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T7F;_T81= & _T80->f1;_T8C= (struct Cyc_Absyn_ArrayInfo*)_T81;}{struct Cyc_Absyn_ArrayInfo*ai=(struct Cyc_Absyn_ArrayInfo*)_T8C;_T82= ctx;_T83= te;_T84= tv_ovrs;_T85= ai;_T86= _T85->elt_type;_T87= enclosing_decl;_T88= instantiate;_T89= 
# 765
Cyc_Cifc_update_tvars(_T82,_T83,_T84,_T86,_T87,_T88);return _T89;}default:
# 767
 return 0;};}
# 769
return 0;}struct _try_env104{int exit;struct Cyc_Absyn_FnInfo**v0;struct Cyc_Absyn_Tvar**v1;};static void _try_body104(void*env_void){void*_T0;struct _try_env104*_T1;struct Cyc_Absyn_FnInfo**_T2;struct Cyc_Absyn_FnInfo*_T3;struct _try_env104*_T4;struct Cyc_Absyn_FnInfo**_T5;struct Cyc_Absyn_FnInfo*_T6;struct Cyc_List_List*_T7;struct _try_env104*_T8;struct Cyc_Absyn_Tvar**_T9;struct Cyc_Absyn_Tvar*_TA;void*_TB;_T0= env_void;{struct _try_env104*env=(struct _try_env104*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v0;_T6= *_T5;_T7= _T6->tvars;_T8= env;_T9= _T8->v1;_TA= *_T9;_TB= (void*)_TA;
# 794
({__typeof__(Cyc_List_delete(_T7,_TB))_TC=Cyc_List_delete(_T7,_TB);_T3->tvars= _TC;});_pop_handler();}}
# 772
static _Bool Cyc_Cifc_update_fninfo_usage(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*tv_ovrs,struct Cyc_Absyn_FnInfo*fi,struct Cyc_Absyn_Decl*enclosing_decl){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_List_List*_T2;struct Cyc_Absyn_FnInfo*_T3;void*_T4;struct Cyc_Absyn_Decl*_T5;_Bool _T6;struct Cyc_Absyn_FnInfo*_T7;struct Cyc_List_List*_T8;struct _tuple15*_T9;uintptr_t _TA;struct _tuple15*_TB;struct _tuple15 _TC;struct Cyc_List_List*_TD;struct _tuple15*_TE;uintptr_t _TF;struct _tuple15*_T10;struct _tuple15 _T11;struct Cyc_List_List*_T12;uintptr_t _T13;struct Cyc_List_List*_T14;void*_T15;void**_T16;struct Cyc_Tc_TcContext*_T17;struct Cyc_Tcenv_Tenv*_T18;struct Cyc_List_List*_T19;void**_T1A;void*_T1B;struct Cyc_Absyn_Decl*_T1C;_Bool _T1D;struct _tuple15*_T1E;uintptr_t _T1F;struct _tuple15*_T20;struct _tuple15 _T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;struct _tuple15*_T24;struct _tuple15 _T25;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;uintptr_t _T2A;struct Cyc_List_List*_T2B;void*_T2C;void(*_T2D)(void*env_void);struct _try_env104*_T2E;int _T2F;void*_T30;char**_T31;char*_T32;char*_T33;struct Cyc_String_pa_PrintArg_struct _T34;struct Cyc_Tc_TcContext*_T35;struct Cyc_Session_Session*_T36;struct Cyc_Warn_Context*_T37;unsigned _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;uintptr_t _T3D;struct Cyc_Absyn_FnInfo*_T3E;struct Cyc_List_List*_T3F;struct Cyc_Absyn_FnInfo*_T40;struct Cyc_List_List*_T41;struct Cyc_Absyn_FnInfo*_T42;_Bool _T43;_T0= ctx;_T1= te;_T2= tv_ovrs;_T3= 
# 774
_check_null(fi);_T4= _T3->ret_type;_T5= enclosing_decl;_T6= (_Bool)0;{struct _tuple15*ad=Cyc_Cifc_update_tvars(_T0,_T1,_T2,_T4,_T5,_T6);_T7= fi;{
# 776
struct Cyc_List_List*argit=_T7->args;_T9= ad;_TA= (uintptr_t)_T9;
# 778
if(!_TA)goto _TL12D;_TB= ad;_TC= *_TB;_T8= _TC.f0;goto _TL12E;_TL12D: _T8= 0;_TL12E: {struct Cyc_List_List*added_tvars=_T8;_TE= ad;_TF= (uintptr_t)_TE;
if(!_TF)goto _TL12F;_T10= ad;_T11= *_T10;_TD= _T11.f1;goto _TL130;_TL12F: _TD= 0;_TL130: {struct Cyc_List_List*removed_tvars=_TD;
_Bool change=(_Bool)0;
_TL131: _T12= argit;_T13= (uintptr_t)_T12;if(_T13)goto _TL132;else{goto _TL133;}
_TL132: _T14= argit;_T15= _T14->hd;{struct _tuple8*_T44=(struct _tuple8*)_T15;void*_T45;{struct _tuple8 _T46=*_T44;_T16= & _T44->f2;_T45= (void**)_T16;}{void**at=(void**)_T45;_T17= ctx;_T18= te;_T19= tv_ovrs;_T1A= at;_T1B= *_T1A;_T1C= enclosing_decl;_T1D= (_Bool)0;{
struct _tuple15*ad=Cyc_Cifc_update_tvars(_T17,_T18,_T19,_T1B,_T1C,_T1D);_T1E= ad;_T1F= (uintptr_t)_T1E;
if(!_T1F)goto _TL134;_T20= ad;_T21= *_T20;_T22= _T21.f0;_T23= added_tvars;
added_tvars= Cyc_List_append(_T22,_T23);_T24= ad;_T25= *_T24;_T26= _T25.f1;_T27= removed_tvars;
removed_tvars= Cyc_List_append(_T26,_T27);goto _TL135;_TL134: _TL135: _T28= argit;
# 788
argit= _T28->tl;}}}goto _TL131;_TL133:
# 790
 _TL136: _T29= removed_tvars;_T2A= (uintptr_t)_T29;if(_T2A)goto _TL137;else{goto _TL138;}
_TL137: change= (_Bool)1;_T2B= removed_tvars;_T2C= _T2B->hd;{
struct Cyc_Absyn_Tvar*rtv=(struct Cyc_Absyn_Tvar*)_T2C;{struct _try_env104 _T44;_T44.exit= 0;_T44.v0= & fi;_T44.v1= & rtv;_T2D= _try_body104;_T2E= & _T44;_T2F= _cyc_try(_T2D,_T2E);if(!_T2F)goto _TL139;_T30= Cyc_Core_get_exn_thrown();{void*_T45=(void*)_T30;void*_T46;_T31= (char**)_T45;_T32= *_T31;_T33= Cyc_Core_Not_found;if(_T32!=_T33)goto _TL13B;{struct Cyc_String_pa_PrintArg_struct _T47;_T47.tag= 0;
# 798
({__typeof__(Cyc_Absynpp_tvar2string(rtv))_T48=Cyc_Absynpp_tvar2string(rtv);_T47.f1= _T48;});_T34= _T47;}{struct Cyc_String_pa_PrintArg_struct _T47=_T34;void*_T48[1];_T48[0]= & _T47;_T35= 
# 797
_check_null(ctx);_T36= _T35->sess;_T37= _T36->diag;_T38= loc;_T39= _tag_fat("Removed tvar %s not found",sizeof(char),26U);_T3A= _tag_fat(_T48,sizeof(void*),1);Cyc_Warn_warning(_T37,34U,_T38,_T39,_T3A);}goto _LL3;_TL13B: _T46= _T45;{void*exn=_T46;_rethrow(exn);}_LL3:;}goto _TL13A;_TL139: _TL13A:;}_T3B= removed_tvars;
# 801
removed_tvars= _T3B->tl;}goto _TL136;_TL138: _T3C= added_tvars;_T3D= (uintptr_t)_T3C;
# 803
if(!_T3D)goto _TL13D;
change= (_Bool)1;_T3E= fi;_T3F= added_tvars;_T40= fi;_T41= _T40->tvars;
({__typeof__(Cyc_List_append(_T3F,_T41))_T44=Cyc_List_append(_T3F,_T41);_T3E->tvars= _T44;});goto _TL13E;_TL13D: _TL13E: _T42= fi;
# 808
_T42->effect= 0;_T43= change;
return _T43;}}}}}
# 812
static struct Cyc_List_List*Cyc_Cifc_remove_cur(struct Cyc_List_List*head,struct Cyc_List_List*cur,struct Cyc_List_List*prev){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;_T0= prev;_T1= (uintptr_t)_T0;
# 814
if(!_T1)goto _TL13F;_T2= prev;_T3= 
_check_null(cur);_T2->tl= _T3->tl;goto _TL140;
# 817
_TL13F: _T4= _check_null(cur);head= _T4->tl;_TL140: _T5= head;
# 821
return _T5;}
# 824
static int Cyc_Cifc_decl_name_cmp(struct Cyc_Absyn_Decl*a,struct Cyc_Absyn_Decl*b){int _T0;int _T1;struct _fat_ptr*_T2;uintptr_t _T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;int _T8;
struct _fat_ptr*na=Cyc_Absyn_decl_name(a);
struct _fat_ptr*nb=Cyc_Absyn_decl_name(b);_T0= na==0;_T1= nb==0;
# 828
if(!(_T0 ^ _T1))goto _TL141;
return 1;_TL141: _T2= na;_T3= (uintptr_t)_T2;
if(!_T3)goto _TL143;_T4= na;_T5= *_T4;_T6= 
_check_null(nb);_T7= *_T6;_T8= Cyc_strcmp(_T5,_T7);return _T8;_TL143:
 return 1;}
# 835
static void Cyc_Cifc_deconstruct_type(void*t){struct Cyc_String_pa_PrintArg_struct _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;struct Cyc___cycFILE*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct Cyc_List_List*_TB;uintptr_t _TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_List_List*_TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc___cycFILE*_T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc___cycFILE*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;void*_T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct Cyc_Absyn_Tvar*_T1B;void*_T1C;struct Cyc___cycFILE*_T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;void*_T20;void*_T21;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T22;struct Cyc_Absyn_PtrInfo*_T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc_Absyn_PtrInfo*_T27;void*_T28;struct Cyc___cycFILE*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;void*_T2C;void*_T2D;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2E;struct Cyc_Absyn_FnInfo*_T2F;struct Cyc___cycFILE*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc_Absyn_FnInfo*_T33;struct Cyc_List_List*_T34;uintptr_t _T35;struct Cyc_String_pa_PrintArg_struct _T36;struct Cyc_List_List*_T37;void*_T38;struct Cyc_Absyn_Tvar*_T39;struct Cyc___cycFILE*_T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;struct Cyc_List_List*_T3D;struct Cyc_Absyn_FnInfo*_T3E;struct Cyc_List_List*_T3F;uintptr_t _T40;struct Cyc_List_List*_T41;void*_T42;struct Cyc___cycFILE*_T43;struct _fat_ptr _T44;struct _fat_ptr _T45;struct Cyc_List_List*_T46;struct Cyc___cycFILE*_T47;struct _fat_ptr _T48;struct _fat_ptr _T49;void*_T4A;struct Cyc___cycFILE*_T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct Cyc_List_List*_T4E;uintptr_t _T4F;struct Cyc_String_pa_PrintArg_struct _T50;struct Cyc_List_List*_T51;void*_T52;struct Cyc___cycFILE*_T53;struct _fat_ptr _T54;struct _fat_ptr _T55;struct Cyc_List_List*_T56;void*_T57;uintptr_t _T58;struct Cyc_String_pa_PrintArg_struct _T59;struct Cyc___cycFILE*_T5A;struct _fat_ptr _T5B;struct _fat_ptr _T5C;struct Cyc___cycFILE*_T5D;struct _fat_ptr _T5E;struct _fat_ptr _T5F;struct Cyc___cycFILE*_T60;struct _fat_ptr _T61;struct _fat_ptr _T62;struct Cyc___cycFILE*_T63;struct _fat_ptr _T64;struct _fat_ptr _T65;struct Cyc___cycFILE*_T66;struct _fat_ptr _T67;struct _fat_ptr _T68;{struct Cyc_String_pa_PrintArg_struct _T69;_T69.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t))_T6A=Cyc_Absynpp_typ2string(t);_T69.f1= _T6A;});_T0= _T69;}{struct Cyc_String_pa_PrintArg_struct _T69=_T0;void*_T6A[1];_T6A[0]= & _T69;_T1= Cyc_stderr;_T2= _tag_fat("Type is %s\n",sizeof(char),12U);_T3= _tag_fat(_T6A,sizeof(void*),1);Cyc_fprintf(_T1,_T2,_T3);}{struct Cyc_Absyn_Typedefdecl*_T69;struct _tuple0*_T6A;struct Cyc_List_List*_T6B;void*_T6C;_T4= t;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 0: _T7= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7;_T6C= _T6D->f1;_T6B= _T6D->f2;}{void*tc=_T6C;struct Cyc_List_List*ts=_T6B;_T8= Cyc_stderr;_T9= 
# 839
_tag_fat("Got AppType ... <\n",sizeof(char),19U);_TA= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T8,_T9,_TA);
# 841
_TL146: _TB= ts;_TC= (uintptr_t)_TB;if(_TC)goto _TL147;else{goto _TL148;}
_TL147: _TD= ts;_TE= _TD->hd;Cyc_Cifc_deconstruct_type(_TE);_TF= ts;
ts= _TF->tl;goto _TL146;_TL148: _T10= Cyc_stderr;_T11= 
# 845
_tag_fat(">\n",sizeof(char),3U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T10,_T11,_T12);goto _LL0;}case 3: _T13= Cyc_stderr;_T14= 
# 848
_tag_fat("Got Cvar\n",sizeof(char),10U);_T15= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T13,_T14,_T15);goto _LL0;case 1: _T16= Cyc_stderr;_T17= 
# 851
_tag_fat("Got Evar\n",sizeof(char),10U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T16,_T17,_T18);goto _LL0;case 2: _T19= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T19;_T6C= _T6D->f1;}{struct Cyc_Absyn_Tvar*tv=_T6C;{struct Cyc_String_pa_PrintArg_struct _T6D;_T6D.tag= 0;_T1B= tv;_T1C= _T1B->kind;
# 854
({__typeof__(Cyc_Absynpp_kindbound2string(_T1C))_T6E=Cyc_Absynpp_kindbound2string(_T1C);_T6D.f1= _T6E;});_T1A= _T6D;}{struct Cyc_String_pa_PrintArg_struct _T6D=_T1A;void*_T6E[1];_T6E[0]= & _T6D;_T1D= Cyc_stderr;_T1E= _tag_fat("Got VarType -- kindbnd is %s\n",sizeof(char),30U);_T1F= _tag_fat(_T6E,sizeof(void*),1);Cyc_fprintf(_T1D,_T1E,_T1F);}goto _LL0;}case 4: _T20= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T20;_T21= t;_T22= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T21;_T23= & _T22->f1;_T6C= (struct Cyc_Absyn_PtrInfo*)_T23;}{struct Cyc_Absyn_PtrInfo*pi=_T6C;_T24= Cyc_stderr;_T25= 
# 857
_tag_fat("Got PointerType\n",sizeof(char),17U);_T26= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T24,_T25,_T26);_T27= pi;_T28= _T27->elt_type;
Cyc_Cifc_deconstruct_type(_T28);goto _LL0;}case 5: _T29= Cyc_stderr;_T2A= 
# 861
_tag_fat("Got ArrayType\n",sizeof(char),15U);_T2B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T29,_T2A,_T2B);goto _LL0;case 6: _T2C= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T2C;_T2D= t;_T2E= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T2D;_T2F= & _T2E->f1;_T6C= (struct Cyc_Absyn_FnInfo*)_T2F;}{struct Cyc_Absyn_FnInfo*fi=_T6C;_T30= Cyc_stderr;_T31= 
# 864
_tag_fat("Got FnType\n",sizeof(char),12U);_T32= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T30,_T31,_T32);_T33= fi;{
struct Cyc_List_List*tvit=_T33->tvars;
_TL149: _T34= tvit;_T35= (uintptr_t)_T34;if(_T35)goto _TL14A;else{goto _TL14B;}
_TL14A:{struct Cyc_String_pa_PrintArg_struct _T6D;_T6D.tag= 0;_T37= tvit;_T38= _T37->hd;_T39= (struct Cyc_Absyn_Tvar*)_T38;({__typeof__(Cyc_Absynpp_tvar2string(_T39))_T6E=Cyc_Absynpp_tvar2string(_T39);_T6D.f1= _T6E;});_T36= _T6D;}{struct Cyc_String_pa_PrintArg_struct _T6D=_T36;void*_T6E[1];_T6E[0]= & _T6D;_T3A= Cyc_stderr;_T3B= _tag_fat("tvar(%s), ",sizeof(char),11U);_T3C= _tag_fat(_T6E,sizeof(void*),1);Cyc_fprintf(_T3A,_T3B,_T3C);}_T3D= tvit;
tvit= _T3D->tl;goto _TL149;_TL14B: _T3E= fi;{
# 870
struct Cyc_List_List*argit=_T3E->args;
_TL14C: _T3F= argit;_T40= (uintptr_t)_T3F;if(_T40)goto _TL14D;else{goto _TL14E;}
_TL14D: _T41= argit;_T42= _T41->hd;{struct _tuple8*_T6D=(struct _tuple8*)_T42;void*_T6E;{struct _tuple8 _T6F=*_T6D;_T6E= _T6F.f2;}{void*t=_T6E;_T43= Cyc_stderr;_T44= 
_tag_fat("Arg::",sizeof(char),6U);_T45= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T43,_T44,_T45);
Cyc_Cifc_deconstruct_type(t);_T46= argit;
argit= _T46->tl;}}goto _TL14C;_TL14E: goto _LL0;}}}case 7: _T47= Cyc_stderr;_T48= 
# 879
_tag_fat("Got AnonAggrType\n",sizeof(char),18U);_T49= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T47,_T48,_T49);goto _LL0;case 8: _T4A= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T4A;_T6A= _T6D->f1;_T6B= _T6D->f2;_T69= _T6D->f3;_T6C= _T6D->f4;}{struct _tuple0*n=_T6A;struct Cyc_List_List*ts=_T6B;struct Cyc_Absyn_Typedefdecl*d=_T69;void*topt=_T6C;_T4B= Cyc_stderr;_T4C= 
# 882
_tag_fat("Got TypedefType\n",sizeof(char),17U);_T4D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4B,_T4C,_T4D);
_TL14F: _T4E= ts;_T4F= (uintptr_t)_T4E;if(_T4F)goto _TL150;else{goto _TL151;}
_TL150:{struct Cyc_String_pa_PrintArg_struct _T6D;_T6D.tag= 0;_T51= ts;_T52= _T51->hd;({__typeof__(Cyc_Absynpp_typ2string(_T52))_T6E=Cyc_Absynpp_typ2string(_T52);_T6D.f1= _T6E;});_T50= _T6D;}{struct Cyc_String_pa_PrintArg_struct _T6D=_T50;void*_T6E[1];_T6E[0]= & _T6D;_T53= Cyc_stderr;_T54= _tag_fat("Types(i) = %s\n",sizeof(char),15U);_T55= _tag_fat(_T6E,sizeof(void*),1);Cyc_fprintf(_T53,_T54,_T55);}_T56= ts;
ts= _T56->tl;goto _TL14F;_TL151: _T57= topt;_T58= (uintptr_t)_T57;
# 887
if(!_T58)goto _TL152;{struct Cyc_String_pa_PrintArg_struct _T6D;_T6D.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(topt))_T6E=Cyc_Absynpp_typ2string(topt);_T6D.f1= _T6E;});_T59= _T6D;}{struct Cyc_String_pa_PrintArg_struct _T6D=_T59;void*_T6E[1];_T6E[0]= & _T6D;_T5A= Cyc_stderr;_T5B= _tag_fat("topt = %s\n",sizeof(char),11U);_T5C= _tag_fat(_T6E,sizeof(void*),1);Cyc_fprintf(_T5A,_T5B,_T5C);}goto _TL153;_TL152: _TL153: goto _LL0;}case 9: _T5D= Cyc_stderr;_T5E= 
# 891
_tag_fat("Got ValueofType\n",sizeof(char),17U);_T5F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5D,_T5E,_T5F);goto _LL0;case 10: _T60= Cyc_stderr;_T61= 
# 894
_tag_fat("Got TypeDeclType\n",sizeof(char),18U);_T62= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T60,_T61,_T62);goto _LL0;case 11: _T63= Cyc_stderr;_T64= 
# 897
_tag_fat("Got TypeofType\n",sizeof(char),16U);_T65= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T63,_T64,_T65);goto _LL0;default: _T66= Cyc_stderr;_T67= 
# 900
_tag_fat("Got SubsetType\n",sizeof(char),16U);_T68= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T66,_T67,_T68);goto _LL0;}_LL0:;}}
# 905
static struct _tuple15*Cyc_Cifc_add_tvars_to_type(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Decl*encloser,void*t,struct Cyc_List_List*tv_ovrs){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Decl*_T8;_Bool _T9;struct _tuple15*_TA;void*_TB;void*_TC;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD;struct Cyc_Absyn_PtrInfo*_TE;struct Cyc_Tc_TcContext*_TF;struct Cyc_Tcenv_Tenv*_T10;struct Cyc_Absyn_Decl*_T11;struct Cyc_Absyn_PtrInfo*_T12;void*_T13;struct Cyc_List_List*_T14;struct _tuple15*_T15;void*_T16;void*_T17;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T18;struct Cyc_Absyn_FnInfo*_T19;struct Cyc_Absyn_FnInfo*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Tc_TcContext*_T1C;struct Cyc_Absyn_Decl*_T1D;unsigned _T1E;struct Cyc_Tcenv_Tenv*_T1F;struct Cyc_List_List*_T20;struct Cyc_Absyn_FnInfo*_T21;struct Cyc_Absyn_Decl*_T22;_Bool _T23;struct _tuple15*_T24;struct Cyc_Absyn_FnInfo*_T25;void*_T26;void*_T27;{struct Cyc_Absyn_Typedefdecl*_T28;struct _tuple0*_T29;_Bool _T2A;enum Cyc_Absyn_AggrKind _T2B;struct Cyc_List_List*_T2C;void*_T2D;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2E=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T2D= _T2E->f1;_T2C= _T2E->f2;}{void*tc=_T2D;struct Cyc_List_List*ts=_T2C;_T4= ctx;_T5= te;_T6= tv_ovrs;_T7= t;_T8= encloser;_T9= (_Bool)0;_TA= 
# 910
Cyc_Cifc_update_tvars(_T4,_T5,_T6,_T7,_T8,_T9);return _TA;}case 4: _TB= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TB;_TC= t;_TD= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TC;_TE= & _TD->f1;_T2D= (struct Cyc_Absyn_PtrInfo*)_TE;}{struct Cyc_Absyn_PtrInfo*pi=_T2D;_TF= ctx;_T10= te;_T11= encloser;_T12= pi;_T13= _T12->elt_type;_T14= tv_ovrs;_T15= 
# 912
Cyc_Cifc_add_tvars_to_type(_TF,_T10,_T11,_T13,_T14);return _T15;}case 5: goto _LL0;case 6: _T16= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2E=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T16;_T17= t;_T18= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T17;_T19= & _T18->f1;_T2D= (struct Cyc_Absyn_FnInfo*)_T19;}{struct Cyc_Absyn_FnInfo*fi=_T2D;_T1A= fi;_T1B= _T1A->tvars;{
# 916
struct Cyc_List_List*old_tvars=Cyc_List_copy(_T1B);_T1C= ctx;_T1D= encloser;_T1E= _T1D->loc;_T1F= te;_T20= tv_ovrs;_T21= fi;_T22= encloser;{
_Bool changed=Cyc_Cifc_update_fninfo_usage(_T1C,_T1E,_T1F,_T20,_T21,_T22);_T23= changed;
if(!_T23)goto _TL155;{struct _tuple15*_T2E=_cycalloc(sizeof(struct _tuple15));_T25= fi;
_T2E->f0= _T25->tvars;_T2E->f1= old_tvars;_T24= (struct _tuple15*)_T2E;}return _T24;_TL155: goto _LL0;}}}case 7: _T26= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T2E=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T26;_T2B= _T2E->f1;_T2A= _T2E->f2;_T2C= _T2E->f3;}{enum Cyc_Absyn_AggrKind knd=_T2B;_Bool is_tuple=_T2A;struct Cyc_List_List*flst=_T2C;goto _LL0;}case 8: _T27= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T2E=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T27;_T29= _T2E->f1;_T2C= _T2E->f2;_T28= _T2E->f3;_T2D= _T2E->f4;}{struct _tuple0*n=_T29;struct Cyc_List_List*ts=_T2C;struct Cyc_Absyn_Typedefdecl*d=_T28;void*topt=_T2D;goto _LL0;}case 10: goto _LL0;default:
# 939 "cyclone/library/compiler/cifc.cyc"
 return 0;}_LL0:;}
# 941
return 0;}extern int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Absyn_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1));}const struct _CycFn Cyc_Absyn_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_tvar_cmp__entry,(void(*)(void))Cyc_Absyn_tvar_cmp};
# 944
static _Bool Cyc_Cifc_update_typedef_decl(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Decl*encloser,struct Cyc_List_List*tv_ovrs){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;struct Cyc_Tc_TcContext*_T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Absyn_Decl*_T5;struct Cyc_Absyn_Typedefdecl*_T6;void*_T7;void*_T8;struct Cyc_List_List*_T9;struct _tuple15*_TA;struct Cyc_List_List*_TB;uintptr_t _TC;struct Cyc_Absyn_Typedefdecl*_TD;const struct _CycFn*_TE;struct Cyc_Absyn_Typedefdecl*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_Absyn_Tvar*_T13;void*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Typedefdecl*_T16;struct Cyc_Absyn_Typedefdecl*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;_Bool _T1C;
# 946
_Bool opt_inst_tvar_sav=Cyc_Cifc_opt_inst_tvar;
# 948
Cyc_Cifc_opt_inst_tvar= (_Bool)0;{
_Bool changed=(_Bool)0;_T0= encloser;{
void*_T1D=_T0->r;struct Cyc_Absyn_Typedefdecl*_T1E;_T1= (int*)_T1D;_T2= *_T1;if(_T2!=8)goto _TL157;{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T1F=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T1D;_T1E= _T1F->f1;}{struct Cyc_Absyn_Typedefdecl*td_decl=_T1E;_T3= ctx;_T4= te;_T5= encloser;_T6= td_decl;_T7= _T6->defn;_T8= 
# 952
_check_null(_T7);_T9= tv_ovrs;{struct _tuple15*new_old_tvars=Cyc_Cifc_add_tvars_to_type(_T3,_T4,_T5,_T8,_T9);{struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;if(new_old_tvars==0)goto _TL159;_TA= new_old_tvars;{struct _tuple15 _T21=*_TA;_T20= _T21.f0;_T1F= _T21.f1;}{struct Cyc_List_List*nt=_T20;struct Cyc_List_List*ot=_T1F;
# 955
_TL15B: _TB= ot;_TC= (uintptr_t)_TB;if(_TC)goto _TL15C;else{goto _TL15D;}
_TL15C: _TD= td_decl;_TE= & Cyc_Absyn_tvar_cmp__fn;_TF= td_decl;_T10= _TF->tvs;_T11= ot;_T12= _T11->hd;_T13= (struct Cyc_Absyn_Tvar*)_T12;_T14= (void*)_T13;({__typeof__(Cyc_List_delete_cmp(_TE,_T10,_T14))_T21=Cyc_List_delete_cmp(_TE,_T10,_T14);_TD->tvs= _T21;});_T15= ot;
ot= _T15->tl;goto _TL15B;_TL15D: _T16= td_decl;_T17= td_decl;_T18= _T17->tvs;_T19= nt;
# 959
({__typeof__(Cyc_List_append(_T18,_T19))_T21=Cyc_List_append(_T18,_T19);_T16->tvs= _T21;});
changed= (_Bool)1;goto _LL5;}_TL159: goto _LL5;_LL5:;}goto _LL0;}}_TL157: _T1A= 
# 967
_tag_fat("expect only a typedef_d",sizeof(char),24U);_T1B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1A,_T1B);_LL0:;}
# 969
Cyc_Cifc_opt_inst_tvar= opt_inst_tvar_sav;_T1C= changed;
return _T1C;}}struct _try_env16B{int exit;struct Cyc_Absyn_Aggrdecl**v0;struct Cyc_Absyn_Tvar**v1;};static void _try_body16B(void*env_void){void*_T0;struct _try_env16B*_T1;struct Cyc_Absyn_Aggrdecl**_T2;struct Cyc_Absyn_Aggrdecl*_T3;struct _try_env16B*_T4;struct Cyc_Absyn_Aggrdecl**_T5;struct Cyc_Absyn_Aggrdecl*_T6;struct Cyc_List_List*_T7;struct _try_env16B*_T8;struct Cyc_Absyn_Tvar**_T9;struct Cyc_Absyn_Tvar*_TA;void*_TB;_T0= env_void;{struct _try_env16B*env=(struct _try_env16B*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v0;_T6= *_T5;_T7= _T6->tvs;_T8= env;_T9= _T8->v1;_TA= *_T9;_TB= (void*)_TA;
# 1057 "cyclone/library/compiler/cifc.cyc"
({__typeof__(Cyc_List_delete(_T7,_TB))_TC=Cyc_List_delete(_T7,_TB);_T3->tvs= _TC;});_pop_handler();}}static int Cyc_Cifc_decl_name_cmp(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Decl*);static void*Cyc_Cifc_decl_name_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Cifc_decl_name_cmp((struct Cyc_Absyn_Decl*)a0,(struct Cyc_Absyn_Decl*)a1));}static const struct _CycFn Cyc_Cifc_decl_name_cmp__fn={(void(*)(void))Cyc_Cifc_decl_name_cmp__entry,(void(*)(void))Cyc_Cifc_decl_name_cmp};struct _try_env16F{int exit;struct Cyc_List_List**v0;struct Cyc_Absyn_Decl**v1;};static void _try_body16F(void*env_void){void*_T0;struct _try_env16F*_T1;struct Cyc_List_List**_T2;const struct _CycFn*_T3;struct _try_env16F*_T4;struct Cyc_List_List**_T5;struct Cyc_List_List*_T6;struct _try_env16F*_T7;struct Cyc_Absyn_Decl**_T8;struct Cyc_Absyn_Decl*_T9;void*_TA;_T0= env_void;{struct _try_env16F*env=(struct _try_env16F*)_T0;_T1= env;_T2= _T1->v0;_T3= & Cyc_Cifc_decl_name_cmp__fn;_T4= env;_T5= _T4->v0;_T6= *_T5;_T7= env;_T8= _T7->v1;_T9= *_T8;_TA= (void*)_T9;
# 1070
({__typeof__(Cyc_List_delete_cmp(_T3,_T6,_TA))_TB=Cyc_List_delete_cmp(_T3,_T6,_TA);*_T2= _TB;});_pop_handler();}}
# 978 "cyclone/library/compiler/cifc.cyc"
static struct Cyc_List_List*Cyc_Cifc_update_usages(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*in_tv_ovrs,struct Cyc_List_List*dsmm){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Decl*_T4;int*_T5;unsigned _T6;struct Cyc_Absyn_Vardecl*_T7;int*_T8;unsigned _T9;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TA;struct Cyc_Absyn_FnInfo*_TB;struct Cyc_Tc_TcContext*_TC;struct Cyc_Tcenv_Tenv*_TD;struct Cyc_List_List*_TE;struct Cyc_Absyn_Vardecl*_TF;void*_T10;struct Cyc_Absyn_Decl*_T11;_Bool _T12;struct _tuple15*_T13;int _T14;struct Cyc_Absyn_PtrInfo _T15;struct Cyc_Absyn_ArrayInfo _T16;struct Cyc_Tc_TcContext*_T17;struct Cyc_Tcenv_Tenv*_T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_Absyn_Decl*_T1B;_Bool _T1C;struct _tuple15*_T1D;int _T1E;struct Cyc_Tc_TcContext*_T1F;unsigned _T20;struct Cyc_Tcenv_Tenv*_T21;struct Cyc_List_List*_T22;struct Cyc_Absyn_Fndecl*_T23;struct Cyc_Absyn_FnInfo*_T24;struct Cyc_Absyn_FnInfo*_T25;struct Cyc_Absyn_Decl*_T26;struct Cyc_Absyn_Aggrdecl*_T27;struct Cyc_Absyn_AggrdeclImpl*_T28;uintptr_t _T29;struct Cyc_Absyn_Aggrdecl*_T2A;struct Cyc_Absyn_AggrdeclImpl*_T2B;struct Cyc_List_List*_T2C;uintptr_t _T2D;struct Cyc_List_List*_T2E;void*_T2F;struct Cyc_Tc_TcContext*_T30;struct Cyc_Tcenv_Tenv*_T31;struct Cyc_List_List*_T32;struct Cyc_Absyn_Aggrfield*_T33;void*_T34;struct Cyc_Absyn_Decl*_T35;_Bool _T36;struct _tuple15*_T37;uintptr_t _T38;struct _tuple15*_T39;struct _tuple15 _T3A;struct Cyc_List_List*_T3B;uintptr_t _T3C;struct _tuple15*_T3D;struct _tuple15 _T3E;struct Cyc_List_List*_T3F;uintptr_t _T40;struct Cyc_List_List*_T41;struct Cyc_List_List*_T42;uintptr_t _T43;struct Cyc_List_List*_T44;void*_T45;void(*_T46)(void*env_void);struct _try_env16B*_T47;int _T48;void*_T49;char**_T4A;char*_T4B;char*_T4C;struct Cyc_String_pa_PrintArg_struct _T4D;struct Cyc_Tc_TcContext*_T4E;struct Cyc_Session_Session*_T4F;struct Cyc_Warn_Context*_T50;unsigned _T51;struct _fat_ptr _T52;struct _fat_ptr _T53;struct Cyc_List_List*_T54;struct Cyc_List_List*_T55;uintptr_t _T56;struct Cyc_Absyn_Aggrdecl*_T57;struct Cyc_List_List*_T58;struct Cyc_Absyn_Aggrdecl*_T59;struct Cyc_List_List*_T5A;void(*_T5B)(void*env_void);struct _try_env16F*_T5C;int _T5D;void*_T5E;char**_T5F;char*_T60;char*_T61;struct Cyc_List_List*_T62;_Bool _T63;struct Cyc_List_List*_T64;struct Cyc_Absyn_Aggrdecl*_T65;struct Cyc_Absyn_Decl*_T66;uintptr_t _T67;struct Cyc_Absyn_Decl*_T68;int*_T69;int _T6A;struct Cyc_Absyn_Aggrdecl*_T6B;struct Cyc_List_List*_T6C;uintptr_t _T6D;struct Cyc_List_List*_T6E;void*_T6F;struct Cyc_Absyn_Tvar*_T70;struct Cyc_Absyn_Tvar*_T71;struct _fat_ptr*_T72;struct _fat_ptr _T73;struct Cyc_Int_pa_PrintArg_struct _T74;struct Cyc_Tc_TcContext*_T75;struct _fat_ptr _T76;struct _fat_ptr _T77;struct Cyc_Absyn_Tvar*_T78;struct Cyc_Absyn_Aggrdecl*_T79;struct Cyc_List_List*_T7A;struct Cyc_Absyn_Aggrdecl*_T7B;struct Cyc_List_List*_T7C;struct Cyc_Absyn_Aggrdecl*_T7D;struct Cyc_Absyn_Aggrdecl*_T7E;struct Cyc_List_List*_T7F;struct _fat_ptr _T80;struct _fat_ptr _T81;struct Cyc_List_List*_T82;_Bool _T83;_Bool _T84;unsigned _T85;struct Cyc_Warn_String_Warn_Warg_struct _T86;struct Cyc_Tc_TcContext*_T87;struct Cyc_Session_Session*_T88;struct Cyc_Warn_Context*_T89;unsigned _T8A;struct _fat_ptr _T8B;struct Cyc_Tc_TcContext*_T8C;struct Cyc_Session_Session*_T8D;struct Cyc_Warn_Context*_T8E;struct _fat_ptr _T8F;struct Cyc_String_pa_PrintArg_struct _T90;struct _fat_ptr _T91;struct _fat_ptr _T92;struct Cyc_List_List*_T93;
# 980
unsigned niter=0U;
# 982
struct Cyc_List_List*abs_decls=0;
_Bool some_change=(_Bool)0;
struct Cyc_List_List*tv_ovrs=in_tv_ovrs;
struct Cyc_List_List*dsm=Cyc_List_copy(dsmm);
struct Cyc_List_List*changed_decls=0;
# 988
_TL15E: changed_decls= 0;{
struct Cyc_List_List*ds=dsm;
struct Cyc_List_List*prev=0;
some_change= (_Bool)0;
_TL160: _T0= ds;_T1= (uintptr_t)_T0;if(_T1)goto _TL161;else{goto _TL162;}
_TL161:{_Bool changed=(_Bool)0;_T2= ds;_T3= _T2->hd;{
struct Cyc_Absyn_Decl*d=(struct Cyc_Absyn_Decl*)_T3;
struct _fat_ptr*dname=Cyc_Absyn_decl_name(d);_T4= d;{
# 1000
void*_T94=_T4->r;struct Cyc_Absyn_Typedefdecl*_T95;struct Cyc_Absyn_Aggrdecl*_T96;struct Cyc_Absyn_Fndecl*_T97;struct Cyc_Absyn_Vardecl*_T98;_T5= (int*)_T94;_T6= *_T5;switch(_T6){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T94;_T98= _T99->f1;}{struct Cyc_Absyn_Vardecl*vd=_T98;_T7= vd;{
# 1002
void*_T99=_T7->type;struct Cyc_List_List*_T9A;void*_T9B;_T8= (int*)_T99;_T9= *_T8;switch(_T9){case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T9C=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T99;_TA= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T99;_TB= & _TA->f1;_T9B= (struct Cyc_Absyn_FnInfo*)_TB;}{struct Cyc_Absyn_FnInfo*fi=_T9B;
# 1004
changed= Cyc_Cifc_update_fninfo_usage(ctx,loc,te,tv_ovrs,fi,d);goto _LLB;}case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T99;_T9B= _T9C->f1;_T9A= _T9C->f2;}{void*tc=_T9B;struct Cyc_List_List*ts=_T9A;_TC= ctx;_TD= te;_TE= tv_ovrs;_TF= vd;_T10= _TF->type;_T11= d;_T12= (_Bool)1;_T13= 
# 1016 "cyclone/library/compiler/cifc.cyc"
Cyc_Cifc_update_tvars(_TC,_TD,_TE,_T10,_T11,_T12);_T14= _T13!=0;changed= (_Bool)_T14;goto _LLB;}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T9C=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T99;_T15= _T9C->f1;_T9B= _T15.elt_type;}{void*et=_T9B;_T9B= et;goto _LL13;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T9C=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T99;_T16= _T9C->f1;_T9B= _T16.elt_type;}_LL13: {void*et=_T9B;_T17= ctx;_T18= te;_T19= tv_ovrs;_T1A= et;_T1B= d;_T1C= (_Bool)1;_T1D= 
# 1021
Cyc_Cifc_update_tvars(_T17,_T18,_T19,_T1A,_T1B,_T1C);_T1E= _T1D!=0;changed= (_Bool)_T1E;goto _LLB;}default: goto _LLB;}_LLB:;}goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T94;_T97= _T99->f1;}{struct Cyc_Absyn_Fndecl*fd=_T97;_T1F= ctx;_T20= loc;_T21= te;_T22= tv_ovrs;_T23= fd;_T24= & _T23->i;_T25= (struct Cyc_Absyn_FnInfo*)_T24;_T26= d;
# 1028
changed= Cyc_Cifc_update_fninfo_usage(_T1F,_T20,_T21,_T22,_T25,_T26);goto _LL0;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T94;_T96= _T99->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T96;_T27= ad;_T28= _T27->impl;_T29= (uintptr_t)_T28;
# 1036
if(!_T29)goto _TL165;_T2A= ad;_T2B= _T2A->impl;{
struct Cyc_List_List*fit=_T2B->fields;
struct Cyc_List_List*added_tvars=0;
struct Cyc_List_List*removed_tvars=0;
_TL167: _T2C= fit;_T2D= (uintptr_t)_T2C;if(_T2D)goto _TL168;else{goto _TL169;}
_TL168: _T2E= fit;_T2F= _T2E->hd;{struct Cyc_Absyn_Aggrfield*fld=(struct Cyc_Absyn_Aggrfield*)_T2F;_T30= ctx;_T31= te;_T32= tv_ovrs;_T33= fld;_T34= _T33->type;_T35= d;_T36= (_Bool)0;{
struct _tuple15*tvtup=Cyc_Cifc_update_tvars(_T30,_T31,_T32,_T34,_T35,_T36);_T37= tvtup;_T38= (uintptr_t)_T37;
if(!_T38)goto _TL16A;
changed= (_Bool)1;_T39= tvtup;_T3A= *_T39;{
struct Cyc_List_List*ad=_T3A.f0;_T3B= ad;_T3C= (uintptr_t)_T3B;
if(!_T3C)goto _TL16C;
added_tvars= Cyc_List_append(ad,added_tvars);goto _TL16D;_TL16C: _TL16D: _T3D= tvtup;_T3E= *_T3D;{
struct Cyc_List_List*rm=_T3E.f1;_T3F= rm;_T40= (uintptr_t)_T3F;
if(!_T40)goto _TL16E;
removed_tvars= Cyc_List_append(rm,removed_tvars);goto _TL16F;_TL16E: _TL16F:;}}goto _TL16B;_TL16A: _TL16B: _T41= fit;
# 1052
fit= _T41->tl;}}goto _TL167;_TL169:
# 1054
 _TL170: _T42= removed_tvars;_T43= (uintptr_t)_T42;if(_T43)goto _TL171;else{goto _TL172;}
_TL171: _T44= removed_tvars;_T45= _T44->hd;{struct Cyc_Absyn_Tvar*rtv=(struct Cyc_Absyn_Tvar*)_T45;{struct _try_env16B _T99;_T99.exit= 0;_T99.v0= & ad;_T99.v1= & rtv;_T46= _try_body16B;_T47= & _T99;_T48= _cyc_try(_T46,_T47);if(!_T48)goto _TL173;_T49= Cyc_Core_get_exn_thrown();{void*_T9A=(void*)_T49;void*_T9B;_T4A= (char**)_T9A;_T4B= *_T4A;_T4C= Cyc_Core_Not_found;if(_T4B!=_T4C)goto _TL175;{struct Cyc_String_pa_PrintArg_struct _T9C;_T9C.tag= 0;
# 1061
({__typeof__(Cyc_Absynpp_tvar2string(rtv))_T9D=Cyc_Absynpp_tvar2string(rtv);_T9C.f1= _T9D;});_T4D= _T9C;}{struct Cyc_String_pa_PrintArg_struct _T9C=_T4D;void*_T9D[1];_T9D[0]= & _T9C;_T4E= 
# 1060
_check_null(ctx);_T4F= _T4E->sess;_T50= _T4F->diag;_T51= loc;_T52= _tag_fat("Removed tvar %s not found",sizeof(char),26U);_T53= _tag_fat(_T9D,sizeof(void*),1);Cyc_Warn_warning(_T50,34U,_T51,_T52,_T53);}goto _LL16;_TL175: _T9B= _T9A;{void*exn=_T9B;_rethrow(exn);}_LL16:;}goto _TL174;_TL173: _TL174:;}_T54= removed_tvars;
# 1064
removed_tvars= _T54->tl;}goto _TL170;_TL172: _T55= added_tvars;_T56= (uintptr_t)_T55;
# 1066
if(!_T56)goto _TL177;_T57= ad;_T58= added_tvars;_T59= ad;_T5A= _T59->tvs;
({__typeof__(Cyc_List_append(_T58,_T5A))_T99=Cyc_List_append(_T58,_T5A);_T57->tvs= _T99;});{
struct Cyc_Absyn_Decl*absdecl=Cyc_Cifc_make_abstract_decl(d);{struct _try_env16F _T99;_T99.exit= 0;_T99.v0= & abs_decls;_T99.v1= & absdecl;_T5B= _try_body16F;_T5C= & _T99;_T5D= _cyc_try(_T5B,_T5C);if(!_T5D)goto _TL179;_T5E= Cyc_Core_get_exn_thrown();{void*_T9A=(void*)_T5E;void*_T9B;_T5F= (char**)_T9A;_T60= *_T5F;_T61= Cyc_Core_Not_found;if(_T60!=_T61)goto _TL17B;goto _LL1B;_TL17B: _T9B= _T9A;{void*exn=_T9B;_rethrow(exn);}_LL1B:;}goto _TL17A;_TL179: _TL17A:;}{struct Cyc_List_List*_T99=_cycalloc(sizeof(struct Cyc_List_List));
# 1075
_T99->hd= absdecl;_T99->tl= abs_decls;_T62= (struct Cyc_List_List*)_T99;}abs_decls= _T62;}goto _TL178;_TL177: _TL178: _T63= changed;
# 1077
if(!_T63)goto _TL17D;{struct Cyc_List_List*_T99=_cycalloc(sizeof(struct Cyc_List_List));
_T99->hd= d;_T99->tl= changed_decls;_T64= (struct Cyc_List_List*)_T99;}changed_decls= _T64;goto _TL17E;_TL17D: _TL17E:;}goto _TL166;
# 1081
_TL165: _T65= ad;{struct _tuple0*_T99=_T65->name;struct _fat_ptr*_T9A;{struct _tuple0 _T9B=*_T99;_T9A= _T9B.f1;}{struct _fat_ptr*name=_T9A;
struct Cyc_Absyn_Decl*ovd=Cyc_Absyn_lookup_decl(tv_ovrs,name);_T66= ovd;_T67= (uintptr_t)_T66;
if(!_T67)goto _TL17F;
changed= (_Bool)1;_T68= ovd;{
void*_T9B=_T68->r;struct Cyc_Absyn_Aggrdecl*_T9C;_T69= (int*)_T9B;_T6A= *_T69;if(_T6A!=5)goto _TL181;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T9D=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T9B;_T9C= _T9D->f1;}{struct Cyc_Absyn_Aggrdecl*ovd_ad=_T9C;
# 1087
struct Cyc_List_List*added_tvars=0;_T6B= ovd_ad;{
struct Cyc_List_List*tvs=_T6B->tvs;
_TL183: _T6C= tvs;_T6D= (uintptr_t)_T6C;if(_T6D)goto _TL184;else{goto _TL185;}
_TL184: _T6E= tvs;_T6F= _T6E->hd;{struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T6F;
struct Cyc_Absyn_Tvar*tvcpy;tvcpy= _cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T70= tvcpy;_T71= tv;*_T70= *_T71;{
struct _fat_ptr*tvn;tvn= _cycalloc(sizeof(struct _fat_ptr));_T72= tvn;{struct Cyc_Int_pa_PrintArg_struct _T9D;_T9D.tag= 1;_T75= ctx;_T75->override_tvars= _T75->override_tvars + 1;_T9D.f1= _T75->override_tvars;_T74= _T9D;}{struct Cyc_Int_pa_PrintArg_struct _T9D=_T74;void*_T9E[1];_T9E[0]= & _T9D;_T76= _tag_fat("`ovr_%d",sizeof(char),8U);_T77= _tag_fat(_T9E,sizeof(void*),1);_T73= Cyc_aprintf(_T76,_T77);}*_T72= _T73;_T78= tvcpy;
_T78->name= tvn;_T79= ad;{struct Cyc_List_List*_T9D=_cycalloc(sizeof(struct Cyc_List_List));
_T9D->hd= tvcpy;_T7B= ad;_T9D->tl= _T7B->tvs;_T7A= (struct Cyc_List_List*)_T9D;}_T79->tvs= _T7A;_T7C= tvs;
tvs= _T7C->tl;}}goto _TL183;_TL185: _T7D= ad;_T7E= ad;_T7F= _T7E->tvs;
# 1097
({__typeof__(Cyc_List_imp_rev(_T7F))_T9D=Cyc_List_imp_rev(_T7F);_T7D->tvs= _T9D;});goto _LL23;}}_TL181: _T80= 
# 1100
_tag_fat("ovd must be an aggr type",sizeof(char),25U);_T81= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T80,_T81);_LL23:;}goto _TL180;_TL17F: _TL180:;}}_TL166: goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T94;_T95= _T99->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T95;
# 1121 "cyclone/library/compiler/cifc.cyc"
changed= Cyc_Cifc_update_typedef_decl(ctx,te,d,tv_ovrs);goto _LL0;}default: goto _LL0;}_LL0:;}
# 1127
prev= ds;_T82= ds;
ds= _T82->tl;_T83= changed;
if(!_T83)goto _TL186;
some_change= (_Bool)1;goto _TL187;_TL186: _TL187:;}}goto _TL160;_TL162:
# 1132
 tv_ovrs= changed_decls;}_T84= some_change;
# 987 "cyclone/library/compiler/cifc.cyc"
if(_T84)goto _TL188;else{goto _TL15F;}_TL188:
# 1133 "cyclone/library/compiler/cifc.cyc"
 niter= niter + 1;_T85= niter;
# 987 "cyclone/library/compiler/cifc.cyc"
if(_T85 < 10U)goto _TL15E;else{goto _TL15F;}_TL15F:
# 1135 "cyclone/library/compiler/cifc.cyc"
 if(niter < 10U)goto _TL189;{struct Cyc_Warn_String_Warn_Warg_struct _T94;_T94.tag= 0;
({__typeof__(_tag_fat("Suspected mutually recursive structs -- abandoning cifc",sizeof(char),56U))_T95=_tag_fat("Suspected mutually recursive structs -- abandoning cifc",sizeof(char),56U);_T94.f1= _T95;});_T86= _T94;}{struct Cyc_Warn_String_Warn_Warg_struct _T94=_T86;void*_T95[1];_T95[0]= & _T94;_T87= _check_null(ctx);_T88= _T87->sess;_T89= _T88->diag;_T8A= loc;_T8B= _tag_fat(_T95,sizeof(void*),1);Cyc_Warn_error2(_T89,_T8A,_T8B);}_T8C= ctx;_T8D= _T8C->sess;_T8E= _T8D->diag;{struct Cyc_String_pa_PrintArg_struct _T94;_T94.tag= 0;
# 1139
({__typeof__(Cyc_Absynpp_decllist2string(changed_decls))_T95=Cyc_Absynpp_decllist2string(changed_decls);_T94.f1= _T95;});_T90= _T94;}{struct Cyc_String_pa_PrintArg_struct _T94=_T90;void*_T95[1];_T95[0]= & _T94;_T91= 
# 1138
_tag_fat("Suspected mutually recursive structs involving the following decls\n %s\n",sizeof(char),72U);_T92= _tag_fat(_T95,sizeof(void*),1);_T8F= Cyc_aprintf(_T91,_T92);}
# 1137
Cyc_Warn_note(_T8E,_T8F);goto _TL18A;_TL189: _TL18A: _T93= abs_decls;
# 1142
return _T93;}
# 1145
static void Cyc_Cifc_i_clear_vartype_ids(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Tvar*_T4;void*_T5;struct Cyc_List_List*_T6;uintptr_t _T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_PtrInfo _TC;void*_TD;void*_TE;struct Cyc_Absyn_ArrayInfo _TF;void*_T10;void*_T11;struct Cyc_Absyn_FnInfo _T12;void*_T13;struct Cyc_Absyn_FnInfo _T14;struct Cyc_List_List*_T15;uintptr_t _T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_List_List*_T1B;uintptr_t _T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_List_List*_T1F;struct Cyc_Absyn_FnInfo _T20;struct Cyc_Absyn_ArrayInfo _T21;struct Cyc_Absyn_PtrInfo _T22;struct Cyc_List_List*_T23;void*_T24;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T25=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3;_T24= _T25->f1;}{struct Cyc_Absyn_Tvar*tv=_T24;_T4= tv;
# 1148
_T4->identity= - 1;goto _LL0;}case 0: _T5= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T25=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5;_T23= _T25->f2;}{struct Cyc_List_List*ts=_T23;
# 1151
_TL18C: _T6= ts;_T7= (uintptr_t)_T6;if(_T7)goto _TL18D;else{goto _TL18E;}
_TL18D: _T8= ts;_T9= _T8->hd;Cyc_Cifc_i_clear_vartype_ids(_T9);_TA= ts;
ts= _TA->tl;goto _TL18C;_TL18E: goto _LL0;}case 4: _TB= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T25=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TB;_T22= _T25->f1;}{struct Cyc_Absyn_PtrInfo pi=_T22;_TC= pi;_TD= _TC.elt_type;
# 1157
Cyc_Cifc_i_clear_vartype_ids(_TD);goto _LL0;}case 5: _TE= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T25=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TE;_T21= _T25->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T21;_TF= ai;_T10= _TF.elt_type;
# 1160
Cyc_Cifc_i_clear_vartype_ids(_T10);goto _LL0;}case 6: _T11= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T25=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T11;_T20= _T25->f1;}{struct Cyc_Absyn_FnInfo fi=_T20;_T12= fi;_T13= _T12.ret_type;
# 1163
Cyc_Cifc_i_clear_vartype_ids(_T13);_T14= fi;{
struct Cyc_List_List*argit=_T14.args;
_TL18F: _T15= argit;_T16= (uintptr_t)_T15;if(_T16)goto _TL190;else{goto _TL191;}
_TL190: _T17= argit;_T18= _T17->hd;{struct _tuple8*_T25=(struct _tuple8*)_T18;void*_T26;{struct _tuple8 _T27=*_T25;_T26= _T27.f2;}{void*at=_T26;
Cyc_Cifc_i_clear_vartype_ids(at);_T19= argit;
argit= _T19->tl;}}goto _TL18F;_TL191: goto _LL0;}}case 8: _T1A= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T25=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T1A;_T23= _T25->f2;_T24= _T25->f4;}{struct Cyc_List_List*ts=_T23;void*to=_T24;
# 1178
_TL192: _T1B= ts;_T1C= (uintptr_t)_T1B;if(_T1C)goto _TL193;else{goto _TL194;}
_TL193: _T1D= ts;_T1E= _T1D->hd;Cyc_Cifc_i_clear_vartype_ids(_T1E);_T1F= ts;
ts= _T1F->tl;goto _TL192;_TL194: goto _LL0;}default: goto _LL0;}_LL0:;}
# 1193
static void Cyc_Cifc_clear_vartype_ids(struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Vardecl*_T3;void*_T4;struct Cyc_Absyn_Fndecl*_T5;struct Cyc_Absyn_FnInfo _T6;void*_T7;struct Cyc_Absyn_Fndecl*_T8;struct Cyc_Absyn_FnInfo _T9;struct Cyc_List_List*_TA;uintptr_t _TB;struct Cyc_List_List*_TC;void*_TD;struct _tuple8*_TE;struct _tuple8 _TF;void*_T10;struct Cyc_Absyn_Fndecl*_T11;_T0= d;{
void*_T12=_T0->r;struct Cyc_Absyn_Typedefdecl*_T13;struct Cyc_Absyn_Aggrdecl*_T14;struct Cyc_Absyn_Fndecl*_T15;struct Cyc_Absyn_Vardecl*_T16;_T1= (int*)_T12;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T17=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T12;_T16= _T17->f1;}{struct Cyc_Absyn_Vardecl*vd=_T16;_T3= vd;_T4= _T3->type;
# 1196
Cyc_Cifc_i_clear_vartype_ids(_T4);goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T17=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T12;_T15= _T17->f1;}{struct Cyc_Absyn_Fndecl*fd=_T15;_T5= fd;_T6= _T5->i;_T7= _T6.ret_type;
# 1199
Cyc_Cifc_i_clear_vartype_ids(_T7);_T8= fd;_T9= _T8->i;{
struct Cyc_List_List*ai=_T9.args;
_TL196: _TA= ai;_TB= (uintptr_t)_TA;if(_TB)goto _TL197;else{goto _TL198;}
_TL197: _TC= ai;_TD= _TC->hd;_TE= (struct _tuple8*)_TD;_TF= *_TE;_T10= _TF.f2;Cyc_Cifc_i_clear_vartype_ids(_T10);goto _TL196;_TL198: _T11= fd;
_T11->i.tvars= 0;goto _LL0;}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T17=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T12;_T14= _T17->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T14;goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T17=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T12;_T13= _T17->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T13;goto _LL0;}default: goto _LL0;}_LL0:;}}
# 1218
static _Bool Cyc_Cifc_eq(void*a,void*b){int _T0;_Bool _T1;_T0= a==b;_T1= (_Bool)_T0;return _T1;}static _Bool Cyc_Cifc_eq(void*,void*);static void*Cyc_Cifc_eq__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Cifc_eq(a0,a1));}static const struct _CycFn Cyc_Cifc_eq__fn={(void(*)(void))Cyc_Cifc_eq__entry,(void(*)(void))Cyc_Cifc_eq};
# 1220
static _Bool Cyc_Cifc_decl_not_present(struct Cyc_List_List*l,struct Cyc_Absyn_Decl*a){const struct _CycFn*_T0;struct Cyc_Absyn_Decl*_T1;void*_T2;struct Cyc_List_List*_T3;_Bool _T4;int _T5;_Bool _T6;_T0= & Cyc_Cifc_eq__fn;_T1= a;_T2= (void*)_T1;_T3= l;_T4= Cyc_List_exists_c(_T0,_T2,_T3);_T5= !_T4;_T6= (_Bool)_T5;return _T6;}static _Bool Cyc_Cifc_decl_not_present(struct Cyc_List_List*,struct Cyc_Absyn_Decl*);static void*Cyc_Cifc_decl_not_present__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Cifc_decl_not_present((struct Cyc_List_List*)a0,(struct Cyc_Absyn_Decl*)a1));}static const struct _CycFn Cyc_Cifc_decl_not_present__fn={(void(*)(void))Cyc_Cifc_decl_not_present__entry,(void(*)(void))Cyc_Cifc_decl_not_present};
# 1222
void Cyc_Cifc_user_overrides(struct Cyc_Tc_TcContext*ctx,struct Cyc_Toc_TocContext*ctxt,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List**ds,struct Cyc_List_List*ovrs){struct Cyc_List_List*_T0;void*_T1;struct _fat_ptr*_T2;uintptr_t _T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Session_Session*_T5;struct Cyc_Warn_Context*_T6;struct Cyc_Absyn_Decl*_T7;unsigned _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct Cyc_List_List**_TB;struct Cyc_List_List*_TC;struct _fat_ptr*_TD;struct Cyc_Absyn_Decl*_TE;uintptr_t _TF;struct Cyc_String_pa_PrintArg_struct _T10;struct _fat_ptr*_T11;struct Cyc_Tc_TcContext*_T12;struct Cyc_Session_Session*_T13;struct Cyc_Warn_Context*_T14;struct Cyc_Absyn_Decl*_T15;unsigned _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct Cyc_List_List*_T19;struct Cyc_Tc_TcContext*_T1A;unsigned _T1B;struct Cyc_Tcenv_Tenv*_T1C;struct Cyc_Toc_TocContext*_T1D;_Bool _T1E;struct Cyc_Absyn_Decl*_T1F;struct Cyc_Absyn_Decl*_T20;_Bool _T21;_Bool _T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;const struct _CycFn*_T26;struct Cyc_List_List*_T27;void*_T28;struct Cyc_List_List**_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;uintptr_t _T2E;struct Cyc_List_List**_T2F;struct Cyc_List_List*_T30;struct Cyc_List_List**_T31;struct Cyc_List_List*_T32;
struct Cyc_List_List*type_overrides=0;
struct Cyc_List_List*overriden_decls=0;
struct Cyc_List_List*abs_decls=0;{
struct Cyc_List_List*x=ovrs;_TL19C: if(x!=0)goto _TL19A;else{goto _TL19B;}
_TL19A: _T0= x;_T1= _T0->hd;{struct Cyc_Absyn_Decl*ud=(struct Cyc_Absyn_Decl*)_T1;
struct _fat_ptr*un=Cyc_Absyn_decl_name(ud);_T2= un;_T3= (uintptr_t)_T2;
if(_T3)goto _TL19D;else{goto _TL19F;}
_TL19F: _T4= _check_null(ctx);_T5= _T4->sess;_T6= _T5->diag;_T7= ud;_T8= _T7->loc;_T9= _tag_fat("Overriding decl without a name\n",sizeof(char),32U);_TA= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warning(_T6,34U,_T8,_T9,_TA);goto _TL19E;
# 1232
_TL19D: _TB= _check_null(ds);_TC= *_TB;_TD= un;{struct Cyc_Absyn_Decl*d=Cyc_Cifc_lookup_concrete_decl(_TC,_TD);_TE= d;_TF= (uintptr_t)_TE;
if(_TF)goto _TL1A0;else{goto _TL1A2;}
_TL1A2:{struct Cyc_String_pa_PrintArg_struct _T33;_T33.tag= 0;_T11= un;
_T33.f1= *_T11;_T10= _T33;}{struct Cyc_String_pa_PrintArg_struct _T33=_T10;void*_T34[1];_T34[0]= & _T33;_T12= 
# 1234
_check_null(ctx);_T13= _T12->sess;_T14= _T13->diag;_T15= ud;_T16= _T15->loc;_T17= _tag_fat("%s is overridden but not defined",sizeof(char),33U);_T18= _tag_fat(_T34,sizeof(void*),1);Cyc_Warn_warning(_T14,34U,_T16,_T17,_T18);}goto _TL1A1;
# 1237
_TL1A0:{struct Cyc_List_List*_T33=_cycalloc(sizeof(struct Cyc_List_List));_T33->hd= d;_T33->tl= overriden_decls;_T19= (struct Cyc_List_List*)_T33;}overriden_decls= _T19;{
_Bool pre_tvars_d=Cyc_Cifc_contains_type_vars(d);_T1A= ctx;_T1B= loc;_T1C= te;_T1D= ctxt;_T1E= (_Bool)0;_T1F= ud;_T20= d;
Cyc_Cifc_merge_sys_user_decl(_T1A,_T1B,_T1C,_T1D,_T1E,_T1F,_T20);
Cyc_Cifc_clear_vartype_ids(ud);_T21= 
Cyc_Cifc_contains_type_vars(ud);if(!_T21)goto _TL1A3;_T22= pre_tvars_d;if(_T22)goto _TL1A3;else{goto _TL1A5;}
_TL1A5:{struct Cyc_List_List*_T33=_cycalloc(sizeof(struct Cyc_List_List));({__typeof__(Cyc_Cifc_make_abstract_decl(ud))_T34=Cyc_Cifc_make_abstract_decl(ud);_T33->hd= _T34;});_T33->tl= abs_decls;_T23= (struct Cyc_List_List*)_T33;}abs_decls= _T23;{struct Cyc_List_List*_T33=_cycalloc(sizeof(struct Cyc_List_List));
_T33->hd= d;_T33->tl= type_overrides;_T24= (struct Cyc_List_List*)_T33;}type_overrides= _T24;goto _TL1A4;_TL1A3: _TL1A4:;}_TL1A1:;}_TL19E:;}_T25= x;
# 1226
x= _T25->tl;goto _TL19C;_TL19B:;}_T26= & Cyc_Cifc_decl_not_present__fn;_T27= overriden_decls;_T28= (void*)_T27;_T29= 
# 1251
_check_null(ds);_T2A= *_T29;{struct Cyc_List_List*unoverriden_decls=Cyc_List_filter_c(_T26,_T28,_T2A);_T2B= abs_decls;_T2C= 
# 1253
Cyc_Cifc_update_usages(ctx,loc,te,type_overrides,unoverriden_decls);
# 1252
abs_decls= 
Cyc_List_append(_T2B,_T2C);_T2D= abs_decls;_T2E= (uintptr_t)_T2D;
if(!_T2E)goto _TL1A6;_T2F= ds;_T30= abs_decls;_T31= ds;_T32= *_T31;
({__typeof__(Cyc_List_append(_T30,_T32))_T33=Cyc_List_append(_T30,_T32);*_T2F= _T33;});goto _TL1A7;_TL1A6: _TL1A7:;}}
