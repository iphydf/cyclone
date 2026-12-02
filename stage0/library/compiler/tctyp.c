#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 106 "./cyclone/library/std/core.h"
void*Cyc_Core_fst(struct _tuple0*);
# 112
void*Cyc_Core_identity(void*);extern char Cyc_Core_Not_found[10U];struct Cyc_Core_Not_found_exn_struct{char*tag;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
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
# 255
extern long Cyc_List_exists(const struct _CycFn*,struct Cyc_List_List*);
# 258
extern long Cyc_List_exists_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 317
extern long Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 331
extern void*Cyc_List_assoc_cmp(const struct _CycFn*,struct Cyc_List_List*,void*);
# 386
extern struct Cyc_List_List*Cyc_List_filter(const struct _CycFn*,struct Cyc_List_List*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{long print_const: 1;long q_volatile: 1;long q_restrict: 1;long real_const: 1;unsigned loc;};
# 186
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 210 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 217
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;long inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;long c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple1*name;long is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};
# 350
union Cyc_Absyn_DatatypeInfo Cyc_Absyn_KnownDatatype(struct Cyc_Absyn_Datatypedecl**);struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple1*datatype_name;struct _tuple1*field_name;long is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple2{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple2 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};
# 365
union Cyc_Absyn_DatatypeFieldInfo Cyc_Absyn_KnownDatatypefield(struct Cyc_Absyn_Datatypedecl*,struct Cyc_Absyn_Datatypefield*);struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 373
union Cyc_Absyn_AggrInfo Cyc_Absyn_KnownAggr(struct Cyc_Absyn_Aggrdecl**);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;unsigned loc;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple1*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;void*f4;const char*f5;const char*f6;long f7;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};
# 493
enum Cyc_Absyn_Format_Type{Cyc_Absyn_Printf_ft =0U,Cyc_Absyn_Scanf_ft =1U};struct Cyc_Absyn_Format_att_Absyn_Attribute_struct{int tag;enum Cyc_Absyn_Format_Type f1;int f2;int f3;};
# 660
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;long f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;long escapes;long is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;long is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;long escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;long tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;long expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;long is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple1*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;long extern_c;};
# 1049
int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);
# 1052
int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 1070
void*Cyc_Absyn_compress(void*);
# 1074
long Cyc_Absyn_type2bool(long,void*);
# 1083
void*Cyc_Absyn_new_evar(struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1097
extern void*Cyc_Absyn_heap_rgn_type;
# 1099
extern void*Cyc_Absyn_al_qual_type;extern void*Cyc_Absyn_un_qual_type;extern void*Cyc_Absyn_rc_qual_type;extern void*Cyc_Absyn_rtd_qual_type;
# 1103
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1105
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);extern void*Cyc_Absyn_aqual_var_type(void*,void*);extern void*Cyc_Absyn_join_eff(struct Cyc_List_List*);extern void*Cyc_Absyn_regionsof_eff(void*);
# 1123
struct _tuple1*Cyc_Absyn_datatype_print_arg_qvar (void);
struct _tuple1*Cyc_Absyn_datatype_scanf_arg_qvar (void);
# 1133
void*Cyc_Absyn_bounds_one (void);
# 1136
void*Cyc_Absyn_fatconst (void);
void*Cyc_Absyn_thinconst (void);
# 1168
void*Cyc_Absyn_aqualsof_type(void*);
# 1192
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1360
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);
# 82 "cyclone/library/compiler/attributes.h"
long Cyc_Atts_fntype_att(void*);
# 86
void Cyc_Atts_check_field_atts(unsigned,struct _fat_ptr*,struct Cyc_List_List*);
# 20 "cyclone/library/compiler/bansheeif.h"
void*Cyc_BansheeIf_equality_constraint(void*,void*);
# 32
long Cyc_BansheeIf_add_constraint(unsigned,void*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];struct Cyc_Dict_Absent_exn_struct{char*tag;};struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;long allow_valueof: 1;long in_extern_c_include: 1;long in_tempest: 1;long tempest_generalize: 1;long in_extern_c_inc_repeat: 1;};
# 72 "cyclone/library/compiler/tcenv.h"
struct Cyc_Tcenv_Fenv*Cyc_Tcenv_bogus_fenv(void*,struct Cyc_List_List*);
# 76
struct Cyc_Absyn_Aggrdecl**Cyc_Tcenv_lookup_aggrdecl(struct Cyc_Tcenv_Tenv*,unsigned,struct _tuple1*);
struct Cyc_Absyn_Datatypedecl**Cyc_Tcenv_lookup_datatypedecl(struct Cyc_Tcenv_Tenv*,unsigned,struct _tuple1*);
# 79
struct Cyc_Absyn_Enumdecl**Cyc_Tcenv_lookup_enumdecl(struct Cyc_Tcenv_Tenv*,unsigned,struct _tuple1*);
struct Cyc_Absyn_Typedefdecl*Cyc_Tcenv_lookup_typedefdecl(struct Cyc_Tcenv_Tenv*,unsigned,struct _tuple1*);
# 82
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_allow_valueof(struct Cyc_Tcenv_Tenv*);
# 98
struct Cyc_List_List*Cyc_Tcenv_lookup_type_vars(struct Cyc_Tcenv_Tenv*);
# 141
struct Cyc_List_List*Cyc_Tcenv_curr_aquals_bounds(struct Cyc_Tcenv_Tenv*);
# 29 "cyclone/library/compiler/currgn.h"
extern struct _fat_ptr Cyc_CurRgn_curr_rgn_name;
# 35
long Cyc_CurRgn_is_curr_rgn(struct Cyc_Absyn_Tvar*);
long Cyc_CurRgn_is_not_curr_rgn(struct Cyc_Absyn_Tvar*);struct _tuple14{unsigned f0;long f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ik;
extern struct Cyc_Absyn_Kind Cyc_Kinds_boolk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ptrbk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_aqk;
# 66 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_aqko;
# 84 "cyclone/library/compiler/kinds.h"
struct Cyc_Core_Opt*Cyc_Kinds_kind_to_opt(struct Cyc_Absyn_Kind*);
# 91
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
struct Cyc_Core_Opt Cyc_Kinds_tvar_kind_opt(struct Cyc_Absyn_Tvar*);
# 97
void*Cyc_Kinds_compress_kb(void*);
# 101
long Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
long Cyc_Kinds_kind_eq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 105
struct Cyc_Core_Opt*Cyc_Kinds_kind_to_bound_opt(struct Cyc_Absyn_Kind*);
long Cyc_Kinds_constrain_kinds(void*,void*);struct Cyc_Tc_TcContext{long debug;struct _fat_ptr tc_msg;};
# 44 "cyclone/library/compiler/tc.h"
void Cyc_Tc_tcAggrdecl(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,unsigned,struct Cyc_Absyn_Aggrdecl*);
void Cyc_Tc_tcDatatypedecl(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,unsigned,struct Cyc_Absyn_Datatypedecl*);
void Cyc_Tc_tcEnumdecl(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,unsigned,struct Cyc_Absyn_Enumdecl*);
# 27 "cyclone/library/compiler/tcexp.h"
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
# 31 "cyclone/library/compiler/tcutil.h"
long Cyc_Tcutil_is_char_type(void*);
# 39
long Cyc_Tcutil_is_function_type(void*);
# 42
long Cyc_Tcutil_is_array_type(void*);
# 59
void*Cyc_Tcutil_pointer_elt_type(void*);
# 69
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(void*,void*);
# 82
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(void*,void*);
# 85
long Cyc_Tcutil_is_integral(struct Cyc_Absyn_Exp*);
# 92
void*Cyc_Tcutil_copy_type(void*);
# 99
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*);
# 101
long Cyc_Tcutil_coerce_uint_type(struct Cyc_Absyn_Exp*);
# 128
int Cyc_Tcutil_typecmp(void*,void*);
# 131
void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);
# 155
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*);
# 164
void Cyc_Tcutil_check_bitfield(unsigned,void*,struct Cyc_Absyn_Exp*,struct _fat_ptr*);
# 166
void Cyc_Tcutil_check_unique_vars(struct Cyc_List_List*,unsigned,struct _fat_ptr);
void Cyc_Tcutil_check_unique_tvars(unsigned,struct Cyc_List_List*);
# 205
void*Cyc_Tcutil_normalize_effect(void*);
# 208
struct Cyc_Absyn_Tvar*Cyc_Tcutil_new_tvar(void*);
# 210
int Cyc_Tcutil_new_tvar_id (void);
# 219
long Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 225
long Cyc_Tcutil_extract_const_from_typedef(unsigned,long,void*);
# 228
void Cyc_Tcutil_check_no_qual(unsigned,void*);
# 239
void*Cyc_Tcutil_promote_array(void*,void*,void*,long);
# 246
long Cyc_Tcutil_force_type2bool(long,void*);
# 254
long Cyc_Tcutil_admits_zero(void*);
int Cyc_Tcutil_fast_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 262
void*Cyc_Tcutil_lookup_aquals_opt(struct Cyc_List_List*,void*);struct _tuple15{struct Cyc_Absyn_Tvar*f0;long f1;};
# 266
struct _tuple15*Cyc_Tcutil_tvar_bool_pair(long,struct Cyc_Absyn_Tvar*);
# 268
long Cyc_Tcutil_type_in_effect(long,void*,void*);
# 270
long Cyc_Tcutil_is_cvar_type(void*);
void*Cyc_Tcutil_ptrbnd_cvar_equivalent(void*);
# 29 "cyclone/library/compiler/unify.h"
long Cyc_Unify_unify(void*,void*);struct Cyc_Set_Set;
# 152 "cyclone/library/compiler/assndef.h"
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_memory;
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_pre_memory;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_AssnMap{void*assn;struct Cyc_Dict_Dict map;};
# 286
extern struct Cyc_AssnDef_ExistAssnFn*Cyc_AssnDef_assnmap2existassnfn(struct Cyc_AssnDef_AssnMap,struct Cyc_List_List*);
# 296
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_true_assnmap (void);
# 40 "cyclone/library/compiler/vcgen.h"
extern struct Cyc_AssnDef_AssnMap Cyc_Vcgen_clause2assn(struct Cyc_Absyn_Exp*);
# 56 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos_loc(unsigned,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple1*f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_TypOpt_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Tvar_Warn_Warg_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Warn_KindBound_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Kind_Warn_Warg_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Warn_Attribute_Warn_Warg_struct{int tag;void*f1;};
# 79
void Cyc_Warn_err2(unsigned,struct _fat_ptr);
void Cyc_Warn_warn2(unsigned,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);struct Cyc_Tctyp_CVTEnv{struct Cyc_Tc_TcContext*ctx;unsigned loc;struct Cyc_Tcenv_Tenv*te;struct Cyc_List_List*kind_env;long fn_result;long def_aliasable;long inst_type_evar;long generalize_evars;long allow_aqual_bounds;struct Cyc_List_List*free_vars;struct Cyc_List_List*free_evars;struct Cyc_List_List*free_qualvars;};
# 98 "cyclone/library/compiler/tctyp.cyc"
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_type(struct Cyc_Tctyp_CVTEnv,struct Cyc_Absyn_Kind*,void*,long,long);struct _tuple16{void*f0;long f1;};
# 104
static struct Cyc_List_List*Cyc_Tctyp_add_free_evar(struct Cyc_List_List*es,void*e,long b){int*_T0;int _T1;struct Cyc_List_List*_T2;void*_T3;long*_T4;int*_T5;int _T6;long _T7;long*_T8;long _T9;long*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct _tuple16*_TE;struct Cyc_List_List*_TF;
void*_T10=Cyc_Absyn_compress(e);int _T11;_T0= (int*)_T10;_T1= *_T0;if(_T1!=1)goto _TL0;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T12=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T10;_T11= _T12->f3;}{int i=_T11;{
# 107
struct Cyc_List_List*es2=es;_TL5: if(es2!=0)goto _TL3;else{goto _TL4;}
_TL3: _T2= es2;_T3= _T2->hd;{struct _tuple16*_T12=(struct _tuple16*)_T3;void*_T13;void*_T14;{struct _tuple16 _T15=*_T12;_T14= _T15.f0;_T4= & _T12->f1;_T13= (long*)_T4;}{void*t=_T14;long*b2=(long*)_T13;
void*_T15=Cyc_Absyn_compress(t);int _T16;_T5= (int*)_T15;_T6= *_T5;if(_T6!=1)goto _TL6;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T17=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T15;_T16= _T17->f3;}{int j=_T16;
# 111
if(i!=j)goto _TL8;_T7= b;_T8= b2;_T9= *_T8;
if(_T7==_T9)goto _TLA;_TA= b2;
*_TA= 1;goto _TLB;_TLA: _TLB: _TB= es;
return _TB;_TL8: goto _LL8;}_TL6: goto _LL8;_LL8:;}}_TC= es2;
# 107
es2= _TC->tl;goto _TL5;_TL4:;}{struct Cyc_List_List*_T12=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple16*_T13=_cycalloc(sizeof(struct _tuple16));
# 121
_T13->f0= e;_T13->f1= b;_TE= (struct _tuple16*)_T13;}_T12->hd= _TE;_T12->tl= es;_TD= (struct Cyc_List_List*)_T12;}return _TD;}_TL0: _TF= es;
# 123
return _TF;;}
# 128
static struct Cyc_List_List*Cyc_Tctyp_add_bound_tvar(struct Cyc_List_List*tvs,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;int _T1;int _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Tvar_Warn_Warg_struct _T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct _fat_ptr _T6;struct Cyc_List_List*_T7;_T0= tv;_T1= _T0->identity;_T2= - 1;
if(_T1!=_T2)goto _TLC;{struct Cyc_Warn_String_Warn_Warg_struct _T8;_T8.tag= 0;
({__typeof__(_tag_fat("bound tvar id for ",sizeof(char),19U))_T9=_tag_fat("bound tvar id for ",sizeof(char),19U);_T8.f1= _T9;});_T3= _T8;}{struct Cyc_Warn_String_Warn_Warg_struct _T8=_T3;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T9;_T9.tag= 7;_T9.f1= tv;_T4= _T9;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T9=_T4;{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;({__typeof__(_tag_fat(" is NULL",sizeof(char),9U))_TB=_tag_fat(" is NULL",sizeof(char),9U);_TA.f1= _TB;});_T5= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T5;void*_TB[3];_TB[0]= & _T8;_TB[1]= & _T9;_TB[2]= & _TA;_T6= _tag_fat(_TB,sizeof(void*),3);Cyc_Warn_impos2(_T6);}}}goto _TLD;_TLC: _TLD:{struct Cyc_List_List*_T8=_cycalloc(sizeof(struct Cyc_List_List));
_T8->hd= tv;_T8->tl= tvs;_T7= (struct Cyc_List_List*)_T8;}return _T7;}
# 133
static struct Cyc_List_List*Cyc_Tctyp_remove_bound_tvars(struct Cyc_List_List*tvs,struct Cyc_List_List*btvs,const struct _CycFn*get){struct Cyc_Absyn_Tvar*_T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*);struct Cyc_List_List*_T3;void*_T4;void*_T5;int _T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_Absyn_Tvar*_T9;int _TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;
struct Cyc_List_List*r=0;
_TL11: if(tvs!=0)goto _TLF;else{goto _TL10;}
_TLF:{struct Cyc_List_List*b=btvs;
_TL15: if(b!=0)goto _TL13;else{goto _TL14;}
_TL13:{const struct _CycFn*_T10=get;_T1= _T10->call;_T2= (void*(*)(const struct _CycFn*self,void*))_T1;_T3= tvs;_T4= _T3->hd;_T5= _T2(_T10,_T4);_T0= (struct Cyc_Absyn_Tvar*)_T5;}_T6= _T0->identity;_T7= b;_T8= _T7->hd;_T9= (struct Cyc_Absyn_Tvar*)_T8;_TA= _T9->identity;if(_T6!=_TA)goto _TL16;goto _TL14;_TL16: _TB= b;
# 137
b= _TB->tl;goto _TL15;_TL14:
# 140
 if(b!=0)goto _TL18;{struct Cyc_List_List*_T10=_cycalloc(sizeof(struct Cyc_List_List));_TD= tvs;
_T10->hd= _TD->hd;_T10->tl= r;_TC= (struct Cyc_List_List*)_T10;}r= _TC;goto _TL19;_TL18: _TL19:;}_TE= tvs;
# 135
tvs= _TE->tl;goto _TL11;_TL10:
# 143
 r= Cyc_List_imp_rev(r);_TF= r;
return _TF;}
# 151
static void Cyc_Tctyp_check_free_evars(struct Cyc_List_List*free_evars,void*in_typ,unsigned loc){struct Cyc_List_List*_T0;void*_T1;struct _tuple16*_T2;struct _tuple16 _T3;int*_T4;int _T5;struct Cyc_Absyn_Kind*_T6;enum Cyc_Absyn_KindQual _T7;int _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Warn_Typ_Warn_Warg_struct _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_Typ_Warn_Warg_struct _TC;unsigned _TD;struct _fat_ptr _TE;long _TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct Cyc_Warn_Typ_Warn_Warg_struct _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct _fat_ptr _T15;struct Cyc_List_List*_T16;
_TL1D: if(free_evars!=0)goto _TL1B;else{goto _TL1C;}
_TL1B: _T0= free_evars;_T1= _T0->hd;_T2= (struct _tuple16*)_T1;_T3= *_T2;{void*e=_T3.f0;{
void*_T17=Cyc_Absyn_compress(e);_T4= (int*)_T17;_T5= *_T4;if(_T5!=1)goto _TL1E;goto _LL0;_TL1E: goto _TL1A;_LL0:;}{
# 160
void*t;
struct _fat_ptr s;{
struct Cyc_Absyn_Kind*_T17=Cyc_Tcutil_type_kind(e);_T6= (struct Cyc_Absyn_Kind*)_T17;_T7= _T6->kind;_T8= (int)_T7;switch(_T8){case Cyc_Absyn_EffKind:
# 170
 t= Cyc_Absyn_heap_rgn_type;
s= _tag_fat("{`H}",sizeof(char),5U);goto _LL5;case Cyc_Absyn_BoolKind:
# 174
 t= Cyc_Absyn_false_type;
s= _tag_fat("@false",sizeof(char),7U);goto _LL5;case Cyc_Absyn_PtrBndKind:
# 178
 t= Cyc_Absyn_bounds_one();
s= _tag_fat("bounds_one",sizeof(char),11U);goto _LL5;case Cyc_Absyn_AqualKind:
# 182
 t= Cyc_Absyn_al_qual_type;
s= _tag_fat("aliasable",sizeof(char),10U);goto _LL5;default:{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;
# 186
({__typeof__(_tag_fat("hidden type variable ",sizeof(char),22U))_T19=_tag_fat("hidden type variable ",sizeof(char),22U);_T18.f1= _T19;});_T9= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_T9;{struct Cyc_Warn_Typ_Warn_Warg_struct _T19;_T19.tag= 2;_T19.f1= e;_TA= _T19;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T19=_TA;{struct Cyc_Warn_String_Warn_Warg_struct _T1A;_T1A.tag= 0;({__typeof__(_tag_fat(" isn't abstracted in type ",sizeof(char),27U))_T1B=_tag_fat(" isn't abstracted in type ",sizeof(char),27U);_T1A.f1= _T1B;});_TB= _T1A;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A=_TB;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1B;_T1B.tag= 2;_T1B.f1= in_typ;_TC= _T1B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1B=_TC;void*_T1C[4];_T1C[0]= & _T18;_T1C[1]= & _T19;_T1C[2]= & _T1A;_T1C[3]= & _T1B;_TD= loc;_TE= _tag_fat(_T1C,sizeof(void*),4);Cyc_Warn_err2(_TD,_TE);}}}}
return;}_LL5:;}_TF= 
# 189
Cyc_Unify_unify(e,t);if(_TF)goto _TL21;else{goto _TL23;}
_TL23:{struct Cyc_Warn_String_Warn_Warg_struct _T17;_T17.tag= 0;({__typeof__(_tag_fat("can't unify evar ",sizeof(char),18U))_T18=_tag_fat("can't unify evar ",sizeof(char),18U);_T17.f1= _T18;});_T10= _T17;}{struct Cyc_Warn_String_Warn_Warg_struct _T17=_T10;{struct Cyc_Warn_Typ_Warn_Warg_struct _T18;_T18.tag= 2;_T18.f1= e;_T11= _T18;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T18=_T11;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;({__typeof__(_tag_fat(" with ",sizeof(char),7U))_T1A=_tag_fat(" with ",sizeof(char),7U);_T19.f1= _T1A;});_T12= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T12;{struct Cyc_Warn_String_Warn_Warg_struct _T1A;_T1A.tag= 0;_T1A.f1= s;_T13= _T1A;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A=_T13;{struct Cyc_Warn_String_Warn_Warg_struct _T1B;_T1B.tag= 0;({__typeof__(_tag_fat("!",sizeof(char),2U))_T1C=_tag_fat("!",sizeof(char),2U);_T1B.f1= _T1C;});_T14= _T1B;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B=_T14;void*_T1C[5];_T1C[0]= & _T17;_T1C[1]= & _T18;_T1C[2]= & _T19;_T1C[3]= & _T1A;_T1C[4]= & _T1B;_T15= _tag_fat(_T1C,sizeof(void*),5);Cyc_Warn_impos2(_T15);}}}}}goto _TL22;_TL21: _TL22:;}}_TL1A: _T16= free_evars;
# 152
free_evars= _T16->tl;goto _TL1D;_TL1C:;}
# 199
static struct Cyc_List_List*Cyc_Tctyp_add_free_tvar(unsigned loc,struct Cyc_List_List*tvs,struct Cyc_Absyn_Tvar*tv,long allow_aqual_bounds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Tvar*_T2;struct _fat_ptr*_T3;struct Cyc_Absyn_Tvar*_T4;struct _fat_ptr*_T5;int _T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_Absyn_Tvar*_T9;struct Cyc_Absyn_Tvar*_TA;long _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Warn_Tvar_Warn_Warg_struct _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Warn_KindBound_Warn_Warg_struct _TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct Cyc_Warn_KindBound_Warn_Warg_struct _T11;unsigned _T12;struct _fat_ptr _T13;struct Cyc_Absyn_Tvar*_T14;void*_T15;long _T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Warn_Tvar_Warn_Warg_struct _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;unsigned _T1A;struct _fat_ptr _T1B;struct Cyc_List_List*_T1C;void*_T1D;struct Cyc_Absyn_Tvar*_T1E;void*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Tvar*_T22;struct Cyc_Absyn_Tvar*_T23;struct Cyc_Absyn_Tvar*_T24;void*_T25;struct Cyc_Absyn_Tvar*_T26;void*_T27;struct Cyc_List_List*_T28;void*_T29;struct Cyc_Absyn_Tvar*_T2A;void*_T2B;int _T2C;struct Cyc_Warn_String_Warn_Warg_struct _T2D;struct Cyc_Warn_Tvar_Warn_Warg_struct _T2E;struct Cyc_Warn_String_Warn_Warg_struct _T2F;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T30;struct Cyc_Absyn_Tvar*_T31;struct Cyc_Warn_String_Warn_Warg_struct _T32;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T33;struct Cyc_List_List*_T34;void*_T35;struct Cyc_Absyn_Tvar*_T36;unsigned _T37;struct _fat_ptr _T38;struct Cyc_Absyn_Tvar*_T39;int _T3A;int _T3B;struct Cyc_Absyn_Tvar*_T3C;struct Cyc_List_List*_T3D;void*_T3E;struct Cyc_Absyn_Tvar*_T3F;struct Cyc_Absyn_Tvar*_T40;int _T41;struct Cyc_List_List*_T42;void*_T43;struct Cyc_Absyn_Tvar*_T44;int _T45;struct Cyc_Warn_String_Warn_Warg_struct _T46;struct _fat_ptr _T47;struct Cyc_List_List*_T48;struct Cyc_List_List*_T49;struct Cyc_Absyn_Tvar*_T4A;struct Cyc_List_List*_T4B;{
# 201
struct Cyc_List_List*tvs2=tvs;_TL27: if(tvs2!=0)goto _TL25;else{goto _TL26;}
_TL25: _T0= tvs2;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Tvar*)_T1;_T3= _T2->name;_T4= tv;_T5= _T4->name;_T6= Cyc_strptrcmp(_T3,_T5);if(_T6!=0)goto _TL28;_T7= tvs2;_T8= _T7->hd;_T9= (struct Cyc_Absyn_Tvar*)_T8;{
void*k1=_T9->kind;_TA= tv;{
void*k2=_TA->kind;_TB= 
Cyc_Kinds_constrain_kinds(k1,k2);if(_TB)goto _TL2A;else{goto _TL2C;}
_TL2C:{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T4D=_tag_fat("type variable ",sizeof(char),15U);_T4C.f1= _T4D;});_TC= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_TC;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T4D;_T4D.tag= 7;_T4D.f1= tv;_TD= _T4D;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T4D=_TD;{struct Cyc_Warn_String_Warn_Warg_struct _T4E;_T4E.tag= 0;({__typeof__(_tag_fat(" used with inconsistent kinds ",sizeof(char),31U))_T4F=_tag_fat(" used with inconsistent kinds ",sizeof(char),31U);_T4E.f1= _T4F;});_TE= _T4E;}{struct Cyc_Warn_String_Warn_Warg_struct _T4E=_TE;{struct Cyc_Warn_KindBound_Warn_Warg_struct _T4F;_T4F.tag= 8;_T4F.f1= k1;_TF= _T4F;}{struct Cyc_Warn_KindBound_Warn_Warg_struct _T4F=_TF;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;({__typeof__(_tag_fat(" and ",sizeof(char),6U))_T51=_tag_fat(" and ",sizeof(char),6U);_T50.f1= _T51;});_T10= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T10;{struct Cyc_Warn_KindBound_Warn_Warg_struct _T51;_T51.tag= 8;_T51.f1= k2;_T11= _T51;}{struct Cyc_Warn_KindBound_Warn_Warg_struct _T51=_T11;void*_T52[6];_T52[0]= & _T4C;_T52[1]= & _T4D;_T52[2]= & _T4E;_T52[3]= & _T4F;_T52[4]= & _T50;_T52[5]= & _T51;_T12= loc;_T13= _tag_fat(_T52,sizeof(void*),6);Cyc_Warn_err2(_T12,_T13);}}}}}}goto _TL2B;_TL2A: _TL2B: _T14= tv;_T15= _T14->aquals_bound;
if(_T15==0)goto _TL2D;_T16= allow_aqual_bounds;if(_T16)goto _TL2D;else{goto _TL2F;}
_TL2F:{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;({__typeof__(_tag_fat("alias bound appears on type variable ",sizeof(char),38U))_T4D=_tag_fat("alias bound appears on type variable ",sizeof(char),38U);_T4C.f1= _T4D;});_T17= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T17;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T4D;_T4D.tag= 7;_T4D.f1= tv;_T18= _T4D;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T4D=_T18;{struct Cyc_Warn_String_Warn_Warg_struct _T4E;_T4E.tag= 0;
({__typeof__(_tag_fat(" which is not in a function declaration or aggregate field",sizeof(char),59U))_T4F=_tag_fat(" which is not in a function declaration or aggregate field",sizeof(char),59U);_T4E.f1= _T4F;});_T19= _T4E;}{struct Cyc_Warn_String_Warn_Warg_struct _T4E=_T19;void*_T4F[3];_T4F[0]= & _T4C;_T4F[1]= & _T4D;_T4F[2]= & _T4E;_T1A= loc;_T1B= _tag_fat(_T4F,sizeof(void*),3);Cyc_Warn_err2(_T1A,_T1B);}}}goto _TL2E;_TL2D: _TL2E: _T1C= tvs2;_T1D= _T1C->hd;_T1E= (struct Cyc_Absyn_Tvar*)_T1D;_T1F= _T1E->aquals_bound;
if(_T1F!=0)goto _TL30;_T20= tvs2;_T21= _T20->hd;_T22= (struct Cyc_Absyn_Tvar*)_T21;_T23= tv;
_T22->aquals_bound= _T23->aquals_bound;goto _TL31;
_TL30: _T24= tv;_T25= _T24->aquals_bound;if(_T25==0)goto _TL32;_T26= tv;_T27= _T26->aquals_bound;_T28= tvs2;_T29= _T28->hd;_T2A= (struct Cyc_Absyn_Tvar*)_T29;_T2B= _T2A->aquals_bound;_T2C= 
Cyc_Tcutil_typecmp(_T27,_T2B);
# 212
if(!_T2C)goto _TL32;{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;
# 214
({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T4D=_tag_fat("type variable ",sizeof(char),15U);_T4C.f1= _T4D;});_T2D= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T2D;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T4D;_T4D.tag= 7;_T4D.f1= tv;_T2E= _T4D;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T4D=_T2E;{struct Cyc_Warn_String_Warn_Warg_struct _T4E;_T4E.tag= 0;({__typeof__(_tag_fat(" used with inconsistent alias qualifier bounds ",sizeof(char),48U))_T4F=_tag_fat(" used with inconsistent alias qualifier bounds ",sizeof(char),48U);_T4E.f1= _T4F;});_T2F= _T4E;}{struct Cyc_Warn_String_Warn_Warg_struct _T4E=_T2F;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T4F;_T4F.tag= 3;_T31= tv;
_T4F.f1= _T31->aquals_bound;_T30= _T4F;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T4F=_T30;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;({__typeof__(_tag_fat(" and ",sizeof(char),6U))_T51=_tag_fat(" and ",sizeof(char),6U);_T50.f1= _T51;});_T32= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T32;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T51;_T51.tag= 3;_T34= tvs2;_T35= _T34->hd;_T36= (struct Cyc_Absyn_Tvar*)_T35;_T51.f1= _T36->aquals_bound;_T33= _T51;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T51=_T33;void*_T52[6];_T52[0]= & _T4C;_T52[1]= & _T4D;_T52[2]= & _T4E;_T52[3]= & _T4F;_T52[4]= & _T50;_T52[5]= & _T51;_T37= loc;_T38= _tag_fat(_T52,sizeof(void*),6);Cyc_Warn_err2(_T37,_T38);}}}}}}goto _TL33;_TL32: _TL33: _TL31: _T39= tv;_T3A= _T39->identity;_T3B= - 1;
if(_T3A!=_T3B)goto _TL34;_T3C= tv;_T3D= tvs2;_T3E= _T3D->hd;_T3F= (struct Cyc_Absyn_Tvar*)_T3E;
_T3C->identity= _T3F->identity;goto _TL35;
_TL34: _T40= tv;_T41= _T40->identity;_T42= tvs2;_T43= _T42->hd;_T44= (struct Cyc_Absyn_Tvar*)_T43;_T45= _T44->identity;if(_T41==_T45)goto _TL36;{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;
({__typeof__(_tag_fat("same type variable has different identity!",sizeof(char),43U))_T4D=_tag_fat("same type variable has different identity!",sizeof(char),43U);_T4C.f1= _T4D;});_T46= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T46;void*_T4D[1];_T4D[0]= & _T4C;_T47= _tag_fat(_T4D,sizeof(void*),1);Cyc_Warn_impos2(_T47);}goto _TL37;_TL36: _TL37: _TL35: _T48= tvs;
return _T48;}}_TL28: _T49= tvs2;
# 201
tvs2= _T49->tl;goto _TL27;_TL26:;}_T4A= tv;
# 222
({__typeof__(Cyc_Tcutil_new_tvar_id())_T4C=Cyc_Tcutil_new_tvar_id();_T4A->identity= _T4C;});{struct Cyc_List_List*_T4C=_cycalloc(sizeof(struct Cyc_List_List));
_T4C->hd= tv;_T4C->tl= tvs;_T4B= (struct Cyc_List_List*)_T4C;}return _T4B;}
# 226
static long Cyc_Tctyp_cmp_fqv(struct _tuple16*te1,struct _tuple16*te2){struct _tuple16*_T0;struct _tuple16 _T1;struct _tuple16*_T2;struct _tuple16 _T3;int _T4;int _T5;_T0= te1;_T1= *_T0;{
void*t1=_T1.f0;_T2= te2;_T3= *_T2;{
void*t2=_T3.f0;_T4= 
Cyc_Tcutil_typecmp(t1,t2);_T5= _T4==0;return _T5;}}}
# 233
static struct Cyc_List_List*Cyc_Tctyp_fast_add_free_tvar(struct Cyc_List_List*tvs,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;int _T1;int _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct _fat_ptr _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Tvar*_T7;int _T8;int _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct _fat_ptr _TB;struct Cyc_Absyn_Tvar*_TC;int _TD;struct Cyc_Absyn_Tvar*_TE;int _TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;_T0= tv;_T1= _T0->identity;_T2= - 1;
if(_T1!=_T2)goto _TL38;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;
({__typeof__(_tag_fat("fast_add_free_tvar: bad identity in tv",sizeof(char),39U))_T14=_tag_fat("fast_add_free_tvar: bad identity in tv",sizeof(char),39U);_T13.f1= _T14;});_T3= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_T3;void*_T14[1];_T14[0]= & _T13;_T4= _tag_fat(_T14,sizeof(void*),1);Cyc_Warn_impos2(_T4);}goto _TL39;_TL38: _TL39:{
struct Cyc_List_List*tvs2=tvs;_TL3D: if(tvs2!=0)goto _TL3B;else{goto _TL3C;}
_TL3B: _T5= tvs2;_T6= _T5->hd;{struct Cyc_Absyn_Tvar*tv2=(struct Cyc_Absyn_Tvar*)_T6;_T7= tv2;_T8= _T7->identity;_T9= - 1;
if(_T8!=_T9)goto _TL3E;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;
({__typeof__(_tag_fat("fast_add_free_tvar: bad identity in tvs2",sizeof(char),41U))_T14=_tag_fat("fast_add_free_tvar: bad identity in tvs2",sizeof(char),41U);_T13.f1= _T14;});_TA= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_TA;void*_T14[1];_T14[0]= & _T13;_TB= _tag_fat(_T14,sizeof(void*),1);Cyc_Warn_impos2(_TB);}goto _TL3F;_TL3E: _TL3F: _TC= tv2;_TD= _TC->identity;_TE= tv;_TF= _TE->identity;
if(_TD!=_TF)goto _TL40;_T10= tvs;
return _T10;_TL40:;}_T11= tvs2;
# 236
tvs2= _T11->tl;goto _TL3D;_TL3C:;}{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));
# 243
_T13->hd= tv;_T13->tl= tvs;_T12= (struct Cyc_List_List*)_T13;}return _T12;}
# 249
static struct Cyc_List_List*Cyc_Tctyp_fast_add_free_tvar_bool(struct Cyc_List_List*tvs,struct Cyc_Absyn_Tvar*tv,long b){struct Cyc_Absyn_Tvar*_T0;int _T1;int _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct _fat_ptr _T4;struct Cyc_List_List*_T5;void*_T6;long*_T7;struct Cyc_Absyn_Tvar*_T8;int _T9;int _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct _fat_ptr _TC;struct Cyc_Absyn_Tvar*_TD;int _TE;struct Cyc_Absyn_Tvar*_TF;int _T10;long*_T11;int _T12;long*_T13;long _T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct _tuple15*_T18;_T0= tv;_T1= _T0->identity;_T2= - 1;
if(_T1!=_T2)goto _TL42;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
({__typeof__(_tag_fat("fast_add_free_tvar_bool: bad identity in tv",sizeof(char),44U))_T1A=_tag_fat("fast_add_free_tvar_bool: bad identity in tv",sizeof(char),44U);_T19.f1= _T1A;});_T3= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T3;void*_T1A[1];_T1A[0]= & _T19;_T4= _tag_fat(_T1A,sizeof(void*),1);Cyc_Warn_impos2(_T4);}goto _TL43;_TL42: _TL43:{
struct Cyc_List_List*tvs2=tvs;_TL47: if(tvs2!=0)goto _TL45;else{goto _TL46;}
_TL45: _T5= tvs2;_T6= _T5->hd;{struct _tuple15*_T19=(struct _tuple15*)_T6;void*_T1A;struct Cyc_Absyn_Tvar*_T1B;{struct _tuple15 _T1C=*_T19;_T1B= _T1C.f0;_T7= & _T19->f1;_T1A= (long*)_T7;}{struct Cyc_Absyn_Tvar*tv2=_T1B;long*b2=(long*)_T1A;_T8= tv2;_T9= _T8->identity;_TA= - 1;
if(_T9!=_TA)goto _TL48;{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;
({__typeof__(_tag_fat("fast_add_free_tvar_bool: bad identity in tvs2",sizeof(char),46U))_T1D=_tag_fat("fast_add_free_tvar_bool: bad identity in tvs2",sizeof(char),46U);_T1C.f1= _T1D;});_TB= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_TB;void*_T1D[1];_T1D[0]= & _T1C;_TC= _tag_fat(_T1D,sizeof(void*),1);Cyc_Warn_impos2(_TC);}goto _TL49;_TL48: _TL49: _TD= tv2;_TE= _TD->identity;_TF= tv;_T10= _TF->identity;
if(_TE!=_T10)goto _TL4A;_T11= b2;_T13= b2;_T14= *_T13;
if(!_T14)goto _TL4C;_T12= 1;goto _TL4D;_TL4C: _T12= b;_TL4D:*_T11= _T12;_T15= tvs;
return _T15;_TL4A:;}}_T16= tvs2;
# 252
tvs2= _T16->tl;goto _TL47;_TL46:;}{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple15*_T1A=_cycalloc(sizeof(struct _tuple15));
# 261
_T1A->f0= tv;_T1A->f1= b;_T18= (struct _tuple15*)_T1A;}_T19->hd= _T18;_T19->tl= tvs;_T17= (struct Cyc_List_List*)_T19;}return _T17;}
# 268
static long Cyc_Tctyp_check_type_visit_f1(struct Cyc_Tctyp_CVTEnv*env,struct Cyc_Absyn_Exp*e){struct Cyc_Tctyp_CVTEnv*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Exp*_T2;int*_T3;unsigned _T4;void*_T5;struct Cyc_Tctyp_CVTEnv*_T6;struct Cyc_Tctyp_CVTEnv*_T7;struct Cyc_Tctyp_CVTEnv _T8;struct Cyc_Absyn_Kind*_T9;struct Cyc_Absyn_Kind*_TA;void*_TB;void*_TC;void*_TD;struct Cyc_Tctyp_CVTEnv*_TE;struct Cyc_Tctyp_CVTEnv*_TF;struct Cyc_Tctyp_CVTEnv _T10;struct Cyc_Absyn_Kind*_T11;struct Cyc_Absyn_Kind*_T12;void*_T13;void*_T14;struct Cyc_Tctyp_CVTEnv*_T15;struct Cyc_Tctyp_CVTEnv*_T16;struct Cyc_Tctyp_CVTEnv _T17;struct Cyc_Absyn_Kind*_T18;struct Cyc_Absyn_Kind*_T19;void*_T1A;_T0= env;_T1= e;
# 271
_T0->loc= _T1->loc;_T2= e;{
void*_T1B=_T2->r;void*_T1C;_T3= (int*)_T1B;_T4= *_T3;switch(_T4){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T1D=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1B;_T5= _T1D->f1;_T1C= (void*)_T5;}{void*t=_T1C;_T6= env;_T7= env;_T8= *_T7;_T9= & Cyc_Kinds_ak;_TA= (struct Cyc_Absyn_Kind*)_T9;_TB= t;
# 274
({__typeof__(Cyc_Tctyp_i_check_type(_T8,_TA,_TB,1,0))_T1D=Cyc_Tctyp_i_check_type(_T8,_TA,_TB,1,0);*_T6= _T1D;});goto _LL0;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T1D=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T1B;_TC= _T1D->f1;_T1C= (void*)_TC;}{void*t=_T1C;_T1C= t;goto _LL6;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T1D=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T1B;_TD= _T1D->f1;_T1C= (void*)_TD;}_LL6: {void*t=_T1C;_TE= env;_TF= env;_T10= *_TF;_T11= & Cyc_Kinds_ak;_T12= (struct Cyc_Absyn_Kind*)_T11;_T13= t;
# 279
({__typeof__(Cyc_Tctyp_i_check_type(_T10,_T12,_T13,1,0))_T1D=Cyc_Tctyp_i_check_type(_T10,_T12,_T13,1,0);*_TE= _T1D;});goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T1D=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T1B;_T14= _T1D->f1;_T1C= (void*)_T14;}{void*t=_T1C;_T15= env;_T16= env;_T17= *_T16;_T18= & Cyc_Kinds_ik;_T19= (struct Cyc_Absyn_Kind*)_T18;_T1A= t;
# 282
({__typeof__(Cyc_Tctyp_i_check_type(_T17,_T19,_T1A,1,0))_T1D=Cyc_Tctyp_i_check_type(_T17,_T19,_T1A,1,0);*_T15= _T1D;});goto _LL0;}default: goto _LL0;}_LL0:;}
# 287
return 1;}
# 289
static long Cyc_Tctyp_check_type_visit_f2(struct Cyc_Tctyp_CVTEnv*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;unsigned _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;_T0= s;_T1= _T0->loc;_T2= 
_tag_fat("statement inside expression inside type",sizeof(char),40U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos_loc(_T1,_T2,_T3);}static long Cyc_Tctyp_check_type_visit_f1(struct Cyc_Tctyp_CVTEnv*,struct Cyc_Absyn_Exp*);static void*Cyc_Tctyp_check_type_visit_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tctyp_check_type_visit_f1((struct Cyc_Tctyp_CVTEnv*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Tctyp_check_type_visit_f1__fn={(void(*)(void))Cyc_Tctyp_check_type_visit_f1__entry,(void(*)(void))Cyc_Tctyp_check_type_visit_f1};static long Cyc_Tctyp_check_type_visit_f2(struct Cyc_Tctyp_CVTEnv*,struct Cyc_Absyn_Stmt*);static void*Cyc_Tctyp_check_type_visit_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tctyp_check_type_visit_f2((struct Cyc_Tctyp_CVTEnv*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Tctyp_check_type_visit_f2__fn={(void(*)(void))Cyc_Tctyp_check_type_visit_f2__entry,(void(*)(void))Cyc_Tctyp_check_type_visit_f2};
# 292
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_type_level_exp(struct Cyc_Absyn_Exp*e,struct Cyc_Tctyp_CVTEnv env){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Tctyp_CVTEnv*_T2;struct Cyc_Tctyp_CVTEnv*_T3;void*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Tctyp_CVTEnv _T6;_T0= & Cyc_Tctyp_check_type_visit_f1__fn;_T1= & Cyc_Tctyp_check_type_visit_f2__fn;_T2= & env;_T3= (struct Cyc_Tctyp_CVTEnv*)_T2;_T4= (void*)_T3;_T5= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T4,_T5);_T6= env;
return _T6;}
# 336
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_check_type_inst(struct Cyc_Tctyp_CVTEnv env,struct Cyc_List_List**targsp,struct Cyc_List_List*tvs,struct Cyc_Absyn_Kind*expected_kind,long allow_abs_aggr,struct _tuple1*typname,struct Cyc_Absyn_Typedefdecl*td){struct Cyc_List_List**_T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tctyp_CVTEnv _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;void*_T5;struct _tuple0 _T6;struct Cyc_Absyn_Tvar*_T7;void*_T8;void*_T9;int*_TA;unsigned _TB;void*_TC;int*_TD;int _TE;void*_TF;struct Cyc_Tctyp_CVTEnv _T10;unsigned _T11;struct Cyc_Tctyp_CVTEnv _T12;struct Cyc_List_List*_T13;struct Cyc_Absyn_Tvar*_T14;struct Cyc_Tctyp_CVTEnv _T15;long _T16;struct Cyc_Tctyp_CVTEnv _T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Tvar*_T19;void*_T1A;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T1B;struct Cyc_Absyn_Kind*_T1C;struct Cyc_Absyn_Kind*_T1D;enum Cyc_Absyn_KindQual _T1E;void*_T1F;int*_T20;int _T21;void*_T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_Tctyp_CVTEnv _T25;struct Cyc_Absyn_Kind*_T26;struct Cyc_Absyn_Kind*_T27;struct Cyc_List_List*_T28;void*_T29;long _T2A;struct Cyc_Absyn_Tvar*_T2B;struct Cyc_Absyn_Kind*_T2C;struct Cyc_Absyn_Kind*_T2D;struct Cyc_Tctyp_CVTEnv _T2E;unsigned _T2F;void*_T30;struct Cyc_List_List*_T31;struct Cyc_List_List*_T32;struct Cyc_Warn_String_Warn_Warg_struct _T33;struct Cyc_Warn_Qvar_Warn_Warg_struct _T34;struct Cyc_Tctyp_CVTEnv _T35;unsigned _T36;struct _fat_ptr _T37;struct Cyc_List_List*_T38;struct Cyc_List_List*_T39;void*_T3A;struct Cyc_Absyn_Tvar*_T3B;struct Cyc_Absyn_Kind*_T3C;struct Cyc_Absyn_Kind*_T3D;struct Cyc_List_List*_T3E;struct Cyc_List_List**_T3F;struct Cyc_List_List**_T40;struct Cyc_List_List*_T41;struct Cyc_List_List*_T42;struct Cyc_Tctyp_CVTEnv _T43;_T0= targsp;{
# 340
struct Cyc_List_List*targs=*_T0;_T1= env;{
long old_inst_evar=_T1.inst_type_evar;_T2= env;
env.inst_type_evar= _T2.generalize_evars;
_TL52: if(targs!=0)goto _TL53;else{goto _TL51;}_TL53: if(tvs!=0)goto _TL50;else{goto _TL51;}
_TL50: _T3= targs;{void*t=_T3->hd;_T4= tvs;_T5= _T4->hd;{
struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T5;{struct _tuple0 _T44;_T7= tv;_T8= _T7->kind;
# 348
({__typeof__(Cyc_Kinds_compress_kb(_T8))_T45=Cyc_Kinds_compress_kb(_T8);_T44.f0= _T45;});_T44.f1= t;_T6= _T44;}{struct _tuple0 _T44=_T6;struct Cyc_Absyn_Tvar*_T45;_T9= _T44.f0;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 1: _TC= _T44.f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=2)goto _TL55;_TF= _T44.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T46=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TF;_T45= _T46->f1;}{struct Cyc_Absyn_Tvar*tv2=_T45;_T10= env;_T11= _T10.loc;_T12= env;_T13= _T12.kind_env;_T14= tv2;_T15= env;_T16= _T15.allow_aqual_bounds;
# 350
({__typeof__(Cyc_Tctyp_add_free_tvar(_T11,_T13,_T14,_T16))_T46=Cyc_Tctyp_add_free_tvar(_T11,_T13,_T14,_T16);env.kind_env= _T46;});_T17= env;_T18= _T17.free_vars;_T19= tv2;
({__typeof__(Cyc_Tctyp_fast_add_free_tvar_bool(_T18,_T19,1))_T46=Cyc_Tctyp_fast_add_free_tvar_bool(_T18,_T19,1);env.free_vars= _T46;});goto _TL4F;}_TL55: goto _LL5;case 0: _T1A= _T44.f0;_T1B= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T1A;_T1C= _T1B->f1;_T1D= (struct Cyc_Absyn_Kind*)_T1C;_T1E= _T1D->kind;if(_T1E!=Cyc_Absyn_AqualKind)goto _TL57;_T1F= _T44.f1;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=2)goto _TL59;_T22= _T44.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T46=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T22;_T45= _T46->f1;}{struct Cyc_Absyn_Tvar*tv2=_T45;_T23= targs;_T24= 
# 355
Cyc_Absyn_aqual_var_type(t,Cyc_Absyn_al_qual_type);_T23->hd= (void*)_T24;_T25= env;_T26= & Cyc_Kinds_aqk;_T27= (struct Cyc_Absyn_Kind*)_T26;_T28= targs;_T29= _T28->hd;_T2A= allow_abs_aggr;
env= Cyc_Tctyp_i_check_type(_T25,_T27,_T29,1,_T2A);goto _TL4F;}_TL59: goto _LL5;_TL57: goto _LL5;default: _LL5: goto _LL0;}_LL0:;}_T2B= tv;_T2C= & Cyc_Kinds_bk;_T2D= (struct Cyc_Absyn_Kind*)_T2C;{
# 361
struct Cyc_Absyn_Kind*k=Cyc_Kinds_tvar_kind(_T2B,_T2D);
env= Cyc_Tctyp_i_check_type(env,k,t,1,allow_abs_aggr);_T2E= env;_T2F= _T2E.loc;_T30= t;
Cyc_Tcutil_check_no_qual(_T2F,_T30);}}}_TL4F: _T31= targs;
# 343
targs= _T31->tl;_T32= tvs;tvs= _T32->tl;goto _TL52;_TL51:
# 365
 if(targs==0)goto _TL5B;{struct Cyc_Warn_String_Warn_Warg_struct _T44;_T44.tag= 0;
({__typeof__(_tag_fat("too many type arguments for ",sizeof(char),29U))_T45=_tag_fat("too many type arguments for ",sizeof(char),29U);_T44.f1= _T45;});_T33= _T44;}{struct Cyc_Warn_String_Warn_Warg_struct _T44=_T33;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T45;_T45.tag= 1;_T45.f1= typname;_T34= _T45;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T45=_T34;void*_T46[2];_T46[0]= & _T44;_T46[1]= & _T45;_T35= env;_T36= _T35.loc;_T37= _tag_fat(_T46,sizeof(void*),2);Cyc_Warn_err2(_T36,_T37);}}goto _TL5C;_TL5B: _TL5C: {
# 368
struct Cyc_List_List*hidden_ts=0;
_TL60: if(tvs!=0)goto _TL5E;else{goto _TL5F;}
_TL5E:{void*e=Cyc_Absyn_new_evar(0,0);{struct Cyc_List_List*_T44=_cycalloc(sizeof(struct Cyc_List_List));
_T44->hd= e;_T44->tl= hidden_ts;_T38= (struct Cyc_List_List*)_T44;}hidden_ts= _T38;_T39= tvs;_T3A= _T39->hd;_T3B= (struct Cyc_Absyn_Tvar*)_T3A;_T3C= & Cyc_Kinds_bk;_T3D= (struct Cyc_Absyn_Kind*)_T3C;{
# 373
struct Cyc_Absyn_Kind*k=Cyc_Kinds_tvar_kind(_T3B,_T3D);
env= Cyc_Tctyp_i_check_type(env,k,e,1,allow_abs_aggr);}}_T3E= tvs;
# 369
tvs= _T3E->tl;goto _TL60;_TL5F: _T3F= targsp;_T40= targsp;_T41= *_T40;_T42= 
# 376
Cyc_List_imp_rev(hidden_ts);({__typeof__(Cyc_List_imp_append(_T41,_T42))_T44=Cyc_List_imp_append(_T41,_T42);*_T3F= _T44;});
env.inst_type_evar= old_inst_evar;_T43= env;
return _T43;}}}}struct _tuple17{struct Cyc_Tctyp_CVTEnv f0;struct Cyc_AssnDef_AssnMap f1;};
# 382
static struct _tuple17 Cyc_Tctyp_check_clause(struct Cyc_Tctyp_CVTEnv env,struct _fat_ptr clause_name,struct Cyc_Absyn_Exp*clause){struct _tuple17 _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tc_TcContext*_T2;struct Cyc_Tctyp_CVTEnv _T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Absyn_Exp*_T5;long _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Tctyp_CVTEnv _TC;unsigned _TD;struct _fat_ptr _TE;struct _tuple17 _TF;
# 384
if(clause!=0)goto _TL61;{struct _tuple17 _T10;
_T10.f0= env;({__typeof__(Cyc_AssnDef_true_assnmap())_T11=Cyc_AssnDef_true_assnmap();_T10.f1= _T11;});_T0= _T10;}return _T0;_TL61: _T1= env;_T2= _T1.ctx;_T3= env;_T4= _T3.te;_T5= clause;
Cyc_Tcexp_tcExp(_T2,_T4,0,_T5);_T6= 
Cyc_Tcutil_is_integral(clause);if(_T6)goto _TL63;else{goto _TL65;}
_TL65:{struct Cyc_Warn_String_Warn_Warg_struct _T10;_T10.tag= 0;_T10.f1= clause_name;_T7= _T10;}{struct Cyc_Warn_String_Warn_Warg_struct _T10=_T7;{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;({__typeof__(_tag_fat(" clause has type ",sizeof(char),18U))_T12=_tag_fat(" clause has type ",sizeof(char),18U);_T11.f1= _T12;});_T8= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_T8;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T12;_T12.tag= 3;_TA= clause;_T12.f1= _TA->topt;_T9= _T12;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T12=_T9;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;({__typeof__(_tag_fat(" instead of integral type",sizeof(char),26U))_T14=_tag_fat(" instead of integral type",sizeof(char),26U);_T13.f1= _T14;});_TB= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_TB;void*_T14[4];_T14[0]= & _T10;_T14[1]= & _T11;_T14[2]= & _T12;_T14[3]= & _T13;_TC= env;_TD= _TC.loc;_TE= _tag_fat(_T14,sizeof(void*),4);Cyc_Warn_err2(_TD,_TE);}}}}goto _TL64;_TL63: _TL64:
 env= Cyc_Tctyp_i_check_type_level_exp(clause,env);{
struct Cyc_AssnDef_AssnMap assnmap=Cyc_Vcgen_clause2assn(clause);{struct _tuple17 _T10;
_T10.f0= env;_T10.f1= assnmap;_TF= _T10;}return _TF;}}
# 395
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_aggr(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*expected_kind,union Cyc_Absyn_AggrInfo*info,struct Cyc_List_List**targs,long allow_abs_aggr){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tctyp_CVTEnv _T2;union Cyc_Absyn_AggrInfo*_T3;struct _union_AggrInfo_UnknownAggr _T4;unsigned _T5;struct _union_AggrInfo_UnknownAggr _T6;struct _tuple3 _T7;struct _union_AggrInfo_UnknownAggr _T8;struct _tuple3 _T9;struct _union_AggrInfo_UnknownAggr _TA;struct _tuple3 _TB;struct _handler_cons*_TC;int _TD;struct Cyc_Absyn_Aggrdecl**_TE;struct Cyc_Absyn_Aggrdecl*_TF;enum Cyc_Absyn_AggrKind _T10;int _T11;enum Cyc_Absyn_AggrKind _T12;int _T13;struct Cyc_Absyn_Aggrdecl*_T14;enum Cyc_Absyn_AggrKind _T15;int _T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Warn_Qvar_Warn_Warg_struct _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Warn_Qvar_Warn_Warg_struct _T1A;unsigned _T1B;struct _fat_ptr _T1C;struct Cyc_Warn_String_Warn_Warg_struct _T1D;struct Cyc_Warn_Qvar_Warn_Warg_struct _T1E;struct Cyc_Warn_String_Warn_Warg_struct _T1F;struct Cyc_Warn_Qvar_Warn_Warg_struct _T20;unsigned _T21;struct _fat_ptr _T22;struct Cyc_Core_Opt*_T23;unsigned long long _T24;struct Cyc_Core_Opt*_T25;void*_T26;long _T27;struct Cyc_Absyn_Aggrdecl*_T28;struct Cyc_Absyn_AggrdeclImpl*_T29;unsigned long long _T2A;struct Cyc_Absyn_Aggrdecl*_T2B;struct Cyc_Absyn_AggrdeclImpl*_T2C;long _T2D;struct Cyc_Warn_String_Warn_Warg_struct _T2E;struct Cyc_Warn_Qvar_Warn_Warg_struct _T2F;unsigned _T30;struct _fat_ptr _T31;union Cyc_Absyn_AggrInfo*_T32;void*_T33;struct Cyc_Dict_Absent_exn_struct*_T34;char*_T35;char*_T36;struct Cyc_Tc_TcContext*_T37;struct Cyc_Tcenv_Tenv*_T38;unsigned _T39;struct Cyc_Absyn_Aggrdecl*_T3A;union Cyc_Absyn_AggrInfo*_T3B;struct Cyc_List_List**_T3C;struct Cyc_List_List*_T3D;struct Cyc_Warn_String_Warn_Warg_struct _T3E;struct Cyc_Warn_Qvar_Warn_Warg_struct _T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;unsigned _T41;struct _fat_ptr _T42;struct Cyc_Tctyp_CVTEnv _T43;struct Cyc_Absyn_Aggrdecl**_T44;struct _union_AggrInfo_KnownAggr _T45;struct Cyc_Absyn_Aggrdecl**_T46;struct Cyc_Tctyp_CVTEnv _T47;struct Cyc_List_List**_T48;struct Cyc_Absyn_Aggrdecl*_T49;struct Cyc_List_List*_T4A;struct Cyc_Absyn_Kind*_T4B;long _T4C;struct Cyc_Absyn_Aggrdecl*_T4D;struct _tuple1*_T4E;long _T4F;struct Cyc_Absyn_Aggrdecl*_T50;struct Cyc_Absyn_AggrdeclImpl*_T51;struct Cyc_Absyn_Kind*_T52;struct Cyc_Absyn_Kind*_T53;struct Cyc_Absyn_Kind*_T54;long _T55;struct Cyc_Absyn_Aggrdecl*_T56;struct Cyc_Tctyp_CVTEnv _T57;struct Cyc_Tcenv_Tenv*_T58;unsigned _T59;struct Cyc_Tc_TcContext*_T5A;_T0= env;_T5A= _T0.ctx;_T1= env;_T59= _T1.loc;_T2= env;_T58= _T2.te;{struct Cyc_Tc_TcContext*ctx=_T5A;unsigned loc=_T59;struct Cyc_Tcenv_Tenv*te=_T58;_T3= info;{
# 398
union Cyc_Absyn_AggrInfo _T5B=*_T3;struct Cyc_Absyn_Aggrdecl*_T5C;struct Cyc_Core_Opt*_T5D;struct _tuple1*_T5E;enum Cyc_Absyn_AggrKind _T5F;_T4= _T5B.UnknownAggr;_T5= _T4.tag;if(_T5!=1)goto _TL66;_T6= _T5B.UnknownAggr;_T7= _T6.val;_T5F= _T7.f0;_T8= _T5B.UnknownAggr;_T9= _T8.val;_T5E= _T9.f1;_TA= _T5B.UnknownAggr;_TB= _TA.val;_T5D= _TB.f2;{enum Cyc_Absyn_AggrKind k=_T5F;struct _tuple1*n=_T5E;struct Cyc_Core_Opt*tgd=_T5D;
# 400
struct Cyc_Absyn_Aggrdecl**volatile adp;{struct _handler_cons _T60;_TC= & _T60;_push_handler(_TC);{int _T61=0;_TD= setjmp(_T60.handler);if(!_TD)goto _TL68;_T61= 1;goto _TL69;_TL68: _TL69: if(_T61)goto _TL6A;else{goto _TL6C;}_TL6C:
# 402
 adp= Cyc_Tcenv_lookup_aggrdecl(te,loc,n);_TE= adp;{
struct Cyc_Absyn_Aggrdecl*ad=*_TE;_TF= ad;_T10= _TF->kind;_T11= (int)_T10;_T12= k;_T13= (int)_T12;
if(_T11==_T13)goto _TL6D;_T14= ad;_T15= _T14->kind;_T16= (int)_T15;
if(_T16!=0)goto _TL6F;{struct Cyc_Warn_String_Warn_Warg_struct _T62;_T62.tag= 0;
({__typeof__(_tag_fat("expecting struct ",sizeof(char),18U))_T63=_tag_fat("expecting struct ",sizeof(char),18U);_T62.f1= _T63;});_T17= _T62;}{struct Cyc_Warn_String_Warn_Warg_struct _T62=_T17;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T63;_T63.tag= 1;_T63.f1= n;_T18= _T63;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T63=_T18;{struct Cyc_Warn_String_Warn_Warg_struct _T64;_T64.tag= 0;({__typeof__(_tag_fat("instead of union ",sizeof(char),18U))_T65=_tag_fat("instead of union ",sizeof(char),18U);_T64.f1= _T65;});_T19= _T64;}{struct Cyc_Warn_String_Warn_Warg_struct _T64=_T19;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T65;_T65.tag= 1;_T65.f1= n;_T1A= _T65;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T65=_T1A;void*_T66[4];_T66[0]= & _T62;_T66[1]= & _T63;_T66[2]= & _T64;_T66[3]= & _T65;_T1B= loc;_T1C= _tag_fat(_T66,sizeof(void*),4);Cyc_Warn_err2(_T1B,_T1C);}}}}goto _TL70;
# 408
_TL6F:{struct Cyc_Warn_String_Warn_Warg_struct _T62;_T62.tag= 0;({__typeof__(_tag_fat("expecting union ",sizeof(char),17U))_T63=_tag_fat("expecting union ",sizeof(char),17U);_T62.f1= _T63;});_T1D= _T62;}{struct Cyc_Warn_String_Warn_Warg_struct _T62=_T1D;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T63;_T63.tag= 1;_T63.f1= n;_T1E= _T63;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T63=_T1E;{struct Cyc_Warn_String_Warn_Warg_struct _T64;_T64.tag= 0;({__typeof__(_tag_fat("instead of struct ",sizeof(char),19U))_T65=_tag_fat("instead of struct ",sizeof(char),19U);_T64.f1= _T65;});_T1F= _T64;}{struct Cyc_Warn_String_Warn_Warg_struct _T64=_T1F;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T65;_T65.tag= 1;_T65.f1= n;_T20= _T65;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T65=_T20;void*_T66[4];_T66[0]= & _T62;_T66[1]= & _T63;_T66[2]= & _T64;_T66[3]= & _T65;_T21= loc;_T22= _tag_fat(_T66,sizeof(void*),4);Cyc_Warn_err2(_T21,_T22);}}}}_TL70: goto _TL6E;_TL6D: _TL6E: _T23= tgd;_T24= (unsigned long long)_T23;
# 410
if(!_T24)goto _TL71;_T25= tgd;_T26= _T25->v;_T27= (long)_T26;if(!_T27)goto _TL71;_T28= ad;_T29= _T28->impl;_T2A= (unsigned long long)_T29;if(_T2A)goto _TL74;else{goto _TL73;}_TL74: _T2B= ad;_T2C= _T2B->impl;_T2D= _T2C->tagged;if(_T2D)goto _TL71;else{goto _TL73;}
_TL73:{struct Cyc_Warn_String_Warn_Warg_struct _T62;_T62.tag= 0;({__typeof__(_tag_fat("@tagged qualfiers don't agree on union ",sizeof(char),40U))_T63=_tag_fat("@tagged qualfiers don't agree on union ",sizeof(char),40U);_T62.f1= _T63;});_T2E= _T62;}{struct Cyc_Warn_String_Warn_Warg_struct _T62=_T2E;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T63;_T63.tag= 1;_T63.f1= n;_T2F= _T63;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T63=_T2F;void*_T64[2];_T64[0]= & _T62;_T64[1]= & _T63;_T30= loc;_T31= _tag_fat(_T64,sizeof(void*),2);Cyc_Warn_err2(_T30,_T31);}}goto _TL72;_TL71: _TL72: _T32= info;
# 413
({__typeof__(Cyc_Absyn_KnownAggr(adp))_T62=Cyc_Absyn_KnownAggr(adp);*_T32= _T62;});}_pop_handler();goto _TL6B;_TL6A: _T33= Cyc_Core_get_exn_thrown();{void*_T62=(void*)_T33;void*_T63;_T34= (struct Cyc_Dict_Absent_exn_struct*)_T62;_T35= _T34->tag;_T36= Cyc_Dict_Absent;if(_T35!=_T36)goto _TL75;_T37= ctx;_T38= te;_T39= loc;{struct Cyc_Absyn_Aggrdecl*_T64=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));
# 418
_T64->kind= k;_T64->sc= 3U;_T64->name= n;_T64->tvs= 0;_T64->impl= 0;_T64->attributes= 0;_T64->expected_mem_kind= 0;_T3A= (struct Cyc_Absyn_Aggrdecl*)_T64;}Cyc_Tc_tcAggrdecl(_T37,_T38,_T39,_T3A);
adp= Cyc_Tcenv_lookup_aggrdecl(te,loc,n);_T3B= info;
({__typeof__(Cyc_Absyn_KnownAggr(adp))_T64=Cyc_Absyn_KnownAggr(adp);*_T3B= _T64;});_T3C= targs;_T3D= *_T3C;
# 422
if(_T3D==0)goto _TL77;{struct Cyc_Warn_String_Warn_Warg_struct _T64;_T64.tag= 0;
({__typeof__(_tag_fat("declare parameterized type ",sizeof(char),28U))_T65=_tag_fat("declare parameterized type ",sizeof(char),28U);_T64.f1= _T65;});_T3E= _T64;}{struct Cyc_Warn_String_Warn_Warg_struct _T64=_T3E;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T65;_T65.tag= 1;_T65.f1= n;_T3F= _T65;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T65=_T3F;{struct Cyc_Warn_String_Warn_Warg_struct _T66;_T66.tag= 0;({__typeof__(_tag_fat(" before using",sizeof(char),14U))_T67=_tag_fat(" before using",sizeof(char),14U);_T66.f1= _T67;});_T40= _T66;}{struct Cyc_Warn_String_Warn_Warg_struct _T66=_T40;void*_T67[3];_T67[0]= & _T64;_T67[1]= & _T65;_T67[2]= & _T66;_T41= loc;_T42= _tag_fat(_T67,sizeof(void*),3);Cyc_Warn_err2(_T41,_T42);}}}_T43= env;
return _T43;_TL77: goto _LL8;_TL75: _T63= _T62;{void*exn=_T63;_rethrow(exn);}_LL8:;}_TL6B:;}}_T44= adp;_T5C= *_T44;goto _LL7;}_TL66: _T45= _T5B.KnownAggr;_T46= _T45.val;{struct Cyc_Absyn_Aggrdecl*_T60=*_T46;_T5C= _T60;}_LL7:{struct Cyc_Absyn_Aggrdecl*ad=_T5C;_T47= env;_T48= targs;_T49= ad;_T4A= _T49->tvs;_T4B= expected_kind;_T4C= allow_abs_aggr;_T4D= ad;_T4E= _T4D->name;
# 430
env= Cyc_Tctyp_check_type_inst(_T47,_T48,_T4A,_T4B,_T4C,_T4E,0);_T4F= allow_abs_aggr;
if(!_T4F)goto _TL79;_T50= ad;_T51= _T50->impl;if(_T51!=0)goto _TL79;_T52= & Cyc_Kinds_ak;_T53= (struct Cyc_Absyn_Kind*)_T52;_T54= expected_kind;_T55= Cyc_Kinds_kind_leq(_T53,_T54);if(_T55)goto _TL79;else{goto _TL7B;}
# 435
_TL7B: _T56= ad;_T56->expected_mem_kind= 1;goto _TL7A;_TL79: _TL7A: _T57= env;
return _T57;};}}}
# 441
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_datatype(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*expected_kind,union Cyc_Absyn_DatatypeInfo*info,struct Cyc_List_List**targsp,long allow_abs_aggr){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tctyp_CVTEnv _T2;struct Cyc_List_List**_T3;union Cyc_Absyn_DatatypeInfo*_T4;struct _union_DatatypeInfo_UnknownDatatype _T5;unsigned _T6;struct _union_DatatypeInfo_UnknownDatatype _T7;struct Cyc_Absyn_UnknownDatatypeInfo _T8;struct _union_DatatypeInfo_UnknownDatatype _T9;struct Cyc_Absyn_UnknownDatatypeInfo _TA;struct _handler_cons*_TB;int _TC;void*_TD;struct Cyc_Dict_Absent_exn_struct*_TE;char*_TF;char*_T10;struct Cyc_Tc_TcContext*_T11;struct Cyc_Tcenv_Tenv*_T12;unsigned _T13;struct Cyc_Absyn_Datatypedecl*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_Qvar_Warn_Warg_struct _T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;unsigned _T18;struct _fat_ptr _T19;struct Cyc_Tctyp_CVTEnv _T1A;long _T1B;struct Cyc_Absyn_Datatypedecl**_T1C;struct Cyc_Absyn_Datatypedecl*_T1D;long _T1E;struct Cyc_Warn_String_Warn_Warg_struct _T1F;struct Cyc_Warn_Qvar_Warn_Warg_struct _T20;struct Cyc_Warn_String_Warn_Warg_struct _T21;unsigned _T22;struct _fat_ptr _T23;union Cyc_Absyn_DatatypeInfo*_T24;struct Cyc_Absyn_Datatypedecl**_T25;struct _union_DatatypeInfo_KnownDatatype _T26;struct Cyc_Absyn_Datatypedecl**_T27;struct Cyc_Tctyp_CVTEnv _T28;struct Cyc_List_List**_T29;struct Cyc_Absyn_Datatypedecl*_T2A;struct Cyc_List_List*_T2B;struct Cyc_Absyn_Kind*_T2C;long _T2D;struct Cyc_Absyn_Datatypedecl*_T2E;struct _tuple1*_T2F;struct Cyc_Tctyp_CVTEnv _T30;struct Cyc_Tcenv_Tenv*_T31;unsigned _T32;struct Cyc_Tc_TcContext*_T33;_T0= env;_T33= _T0.ctx;_T1= env;_T32= _T1.loc;_T2= env;_T31= _T2.te;{struct Cyc_Tc_TcContext*ctx=_T33;unsigned loc=_T32;struct Cyc_Tcenv_Tenv*te=_T31;_T3= targsp;{
# 444
struct Cyc_List_List*targs=*_T3;_T4= info;{
union Cyc_Absyn_DatatypeInfo _T34=*_T4;struct Cyc_Absyn_Datatypedecl*_T35;long _T36;struct _tuple1*_T37;_T5= _T34.UnknownDatatype;_T6= _T5.tag;if(_T6!=1)goto _TL7C;_T7= _T34.UnknownDatatype;_T8= _T7.val;_T37= _T8.name;_T9= _T34.UnknownDatatype;_TA= _T9.val;_T36= _TA.is_extensible;{struct _tuple1*n=_T37;long is_x=_T36;
# 447
struct Cyc_Absyn_Datatypedecl**volatile tudp;{struct _handler_cons _T38;_TB= & _T38;_push_handler(_TB);{int _T39=0;_TC= setjmp(_T38.handler);if(!_TC)goto _TL7E;_T39= 1;goto _TL7F;_TL7E: _TL7F: if(_T39)goto _TL80;else{goto _TL82;}_TL82:
# 449
 tudp= Cyc_Tcenv_lookup_datatypedecl(te,loc,n);_pop_handler();goto _TL81;_TL80: _TD= Cyc_Core_get_exn_thrown();{void*_T3A=(void*)_TD;void*_T3B;_TE= (struct Cyc_Dict_Absent_exn_struct*)_T3A;_TF= _TE->tag;_T10= Cyc_Dict_Absent;if(_TF!=_T10)goto _TL83;_T11= ctx;_T12= te;_T13= loc;{struct Cyc_Absyn_Datatypedecl*_T3C=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl));
# 454
_T3C->sc= 3U;_T3C->name= n;_T3C->tvs= 0;_T3C->fields= 0;_T3C->is_extensible= is_x;_T14= (struct Cyc_Absyn_Datatypedecl*)_T3C;}Cyc_Tc_tcDatatypedecl(_T11,_T12,_T13,_T14);
tudp= Cyc_Tcenv_lookup_datatypedecl(te,loc,n);
# 457
if(targs==0)goto _TL85;{struct Cyc_Warn_String_Warn_Warg_struct _T3C;_T3C.tag= 0;
({__typeof__(_tag_fat("declare parameterized datatype ",sizeof(char),32U))_T3D=_tag_fat("declare parameterized datatype ",sizeof(char),32U);_T3C.f1= _T3D;});_T15= _T3C;}{struct Cyc_Warn_String_Warn_Warg_struct _T3C=_T15;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3D;_T3D.tag= 1;_T3D.f1= n;_T16= _T3D;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3D=_T16;{struct Cyc_Warn_String_Warn_Warg_struct _T3E;_T3E.tag= 0;({__typeof__(_tag_fat(" before using",sizeof(char),14U))_T3F=_tag_fat(" before using",sizeof(char),14U);_T3E.f1= _T3F;});_T17= _T3E;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E=_T17;void*_T3F[3];_T3F[0]= & _T3C;_T3F[1]= & _T3D;_T3F[2]= & _T3E;_T18= loc;_T19= _tag_fat(_T3F,sizeof(void*),3);Cyc_Warn_err2(_T18,_T19);}}}_T1A= env;
return _T1A;_TL85: goto _LL8;_TL83: _T3B= _T3A;{void*exn=_T3B;_rethrow(exn);}_LL8:;}_TL81:;}}_T1B= is_x;
# 465
if(!_T1B)goto _TL87;_T1C= tudp;_T1D= *_T1C;_T1E= _T1D->is_extensible;if(_T1E)goto _TL87;else{goto _TL89;}
_TL89:{struct Cyc_Warn_String_Warn_Warg_struct _T38;_T38.tag= 0;({__typeof__(_tag_fat("datatype ",sizeof(char),10U))_T39=_tag_fat("datatype ",sizeof(char),10U);_T38.f1= _T39;});_T1F= _T38;}{struct Cyc_Warn_String_Warn_Warg_struct _T38=_T1F;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T39;_T39.tag= 1;_T39.f1= n;_T20= _T39;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T39=_T20;{struct Cyc_Warn_String_Warn_Warg_struct _T3A;_T3A.tag= 0;({__typeof__(_tag_fat(" was not declared @extensible",sizeof(char),30U))_T3B=_tag_fat(" was not declared @extensible",sizeof(char),30U);_T3A.f1= _T3B;});_T21= _T3A;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A=_T21;void*_T3B[3];_T3B[0]= & _T38;_T3B[1]= & _T39;_T3B[2]= & _T3A;_T22= loc;_T23= _tag_fat(_T3B,sizeof(void*),3);Cyc_Warn_err2(_T22,_T23);}}}goto _TL88;_TL87: _TL88: _T24= info;
({__typeof__(Cyc_Absyn_KnownDatatype(tudp))_T38=Cyc_Absyn_KnownDatatype(tudp);*_T24= _T38;});_T25= tudp;_T35= *_T25;goto _LL7;}_TL7C: _T26= _T34.KnownDatatype;_T27= _T26.val;{struct Cyc_Absyn_Datatypedecl*_T38=*_T27;_T35= _T38;}_LL7:{struct Cyc_Absyn_Datatypedecl*tud=_T35;_T28= env;_T29= targsp;_T2A= tud;_T2B= _T2A->tvs;_T2C= expected_kind;_T2D= allow_abs_aggr;_T2E= tud;_T2F= _T2E->name;_T30= 
# 470
Cyc_Tctyp_check_type_inst(_T28,_T29,_T2B,_T2C,_T2D,_T2F,0);return _T30;};}}}}
# 475
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_datatype_field(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*expected_kind,union Cyc_Absyn_DatatypeFieldInfo*info,struct Cyc_List_List**targsp,long allow_abs_aggr){union Cyc_Absyn_DatatypeFieldInfo*_T0;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T1;unsigned _T2;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T3;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T4;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T5;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T6;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T7;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T8;struct Cyc_Tctyp_CVTEnv _T9;struct Cyc_Tcenv_Tenv*_TA;struct Cyc_Tctyp_CVTEnv _TB;unsigned _TC;struct _tuple1*_TD;struct Cyc_Absyn_Datatypedecl**_TE;struct Cyc_Absyn_Datatypedecl*_TF;struct Cyc_Core_Opt*_T10;struct Cyc_Core_Opt*_T11;void*_T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct _fat_ptr _T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Datatypefield*_T17;struct _tuple1*_T18;struct _tuple1*_T19;int _T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_List_List*_T1D;union Cyc_Absyn_DatatypeFieldInfo*_T1E;struct _union_DatatypeFieldInfo_KnownDatatypefield _T1F;struct _tuple2 _T20;struct _union_DatatypeFieldInfo_KnownDatatypefield _T21;struct _tuple2 _T22;struct Cyc_Tctyp_CVTEnv _T23;struct Cyc_List_List**_T24;struct Cyc_Absyn_Datatypedecl*_T25;struct Cyc_List_List*_T26;struct Cyc_Absyn_Kind*_T27;long _T28;struct Cyc_Absyn_Datatypefield*_T29;struct _tuple1*_T2A;struct Cyc_Tctyp_CVTEnv _T2B;_T0= info;{
# 478
union Cyc_Absyn_DatatypeFieldInfo _T2C=*_T0;struct Cyc_Absyn_Datatypefield*_T2D;struct Cyc_Absyn_Datatypedecl*_T2E;long _T2F;struct _tuple1*_T30;struct _tuple1*_T31;_T1= _T2C.UnknownDatatypefield;_T2= _T1.tag;if(_T2!=1)goto _TL8A;_T3= _T2C.UnknownDatatypefield;_T4= _T3.val;_T31= _T4.datatype_name;_T5= _T2C.UnknownDatatypefield;_T6= _T5.val;_T30= _T6.field_name;_T7= _T2C.UnknownDatatypefield;_T8= _T7.val;_T2F= _T8.is_extensible;{struct _tuple1*tname=_T31;struct _tuple1*fname=_T30;long is_x=_T2F;_T9= env;_TA= _T9.te;_TB= env;_TC= _TB.loc;_TD= tname;_TE= 
# 481
Cyc_Tcenv_lookup_datatypedecl(_TA,_TC,_TD);{struct Cyc_Absyn_Datatypedecl*tud=*_TE;
struct Cyc_Absyn_Datatypefield*tuf;_TF= tud;_T10= _TF->fields;_T11= 
# 486
_check_null(_T10);_T12= _T11->v;{struct Cyc_List_List*fs=(struct Cyc_List_List*)_T12;_TL8F: if(1)goto _TL8D;else{goto _TL8E;}
_TL8D: if(fs!=0)goto _TL90;{struct Cyc_Warn_String_Warn_Warg_struct _T32;_T32.tag= 0;
({__typeof__(_tag_fat("Tcutil found a bad datatypefield",sizeof(char),33U))_T33=_tag_fat("Tcutil found a bad datatypefield",sizeof(char),33U);_T32.f1= _T33;});_T13= _T32;}{struct Cyc_Warn_String_Warn_Warg_struct _T32=_T13;void*_T33[1];_T33[0]= & _T32;_T14= _tag_fat(_T33,sizeof(void*),1);Cyc_Warn_impos2(_T14);}goto _TL91;_TL90: _TL91: _T15= fs;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Datatypefield*)_T16;_T18= _T17->name;_T19= fname;_T1A= 
Cyc_Absyn_qvar_cmp(_T18,_T19);if(_T1A!=0)goto _TL92;_T1B= fs;_T1C= _T1B->hd;
tuf= (struct Cyc_Absyn_Datatypefield*)_T1C;goto _TL8E;_TL92: _T1D= fs;
# 486
fs= _T1D->tl;goto _TL8F;_TL8E:;}_T1E= info;
# 494
({__typeof__(Cyc_Absyn_KnownDatatypefield(tud,tuf))_T32=Cyc_Absyn_KnownDatatypefield(tud,tuf);*_T1E= _T32;});_T2E= tud;_T2D= tuf;goto _LL4;}}_TL8A: _T1F= _T2C.KnownDatatypefield;_T20= _T1F.val;_T2E= _T20.f0;_T21= _T2C.KnownDatatypefield;_T22= _T21.val;_T2D= _T22.f1;_LL4:{struct Cyc_Absyn_Datatypedecl*tud=_T2E;struct Cyc_Absyn_Datatypefield*tuf=_T2D;_T23= env;_T24= targsp;_T25= tud;_T26= _T25->tvs;_T27= expected_kind;_T28= allow_abs_aggr;_T29= tuf;_T2A= _T29->name;_T2B= 
# 497
Cyc_Tctyp_check_type_inst(_T23,_T24,_T26,_T27,_T28,_T2A,0);return _T2B;};}}
# 502
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_unary_app(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*k,struct Cyc_List_List*ts,long put_in_effect,struct _fat_ptr s){int _T0;struct Cyc_Warn_String_Warn_Warg_struct _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct _fat_ptr _T3;struct Cyc_Tctyp_CVTEnv _T4;struct Cyc_Absyn_Kind*_T5;struct Cyc_List_List*_T6;void*_T7;long _T8;struct Cyc_Tctyp_CVTEnv _T9;_T0= 
# 504
Cyc_List_length(ts);if(_T0==1)goto _TL94;{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
_TA.f1= s;_T1= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T1;{struct Cyc_Warn_String_Warn_Warg_struct _TB;_TB.tag= 0;({__typeof__(_tag_fat(" has wrong number of arguments",sizeof(char),31U))_TC=_tag_fat(" has wrong number of arguments",sizeof(char),31U);_TB.f1= _TC;});_T2= _TB;}{struct Cyc_Warn_String_Warn_Warg_struct _TB=_T2;void*_TC[2];_TC[0]= & _TA;_TC[1]= & _TB;_T3= _tag_fat(_TC,sizeof(void*),2);Cyc_Warn_impos2(_T3);}}goto _TL95;_TL94: _TL95: _T4= env;_T5= k;_T6= 
_check_null(ts);_T7= _T6->hd;_T8= put_in_effect;_T9= Cyc_Tctyp_i_check_type(_T4,_T5,_T7,_T8,1);return _T9;}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};
# 509
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_type_app(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*expected_kind,void*c,struct Cyc_List_List**targsp,long put_in_effect,long allow_abs_aggr,void*apptype){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tctyp_CVTEnv _T2;struct Cyc_List_List**_T3;void*_T4;int*_T5;unsigned _T6;struct Cyc_Warn_Typ_Warn_Warg_struct _T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct _fat_ptr _TA;struct Cyc_Tctyp_CVTEnv _TB;struct Cyc_Warn_Typ_Warn_Warg_struct _TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct _fat_ptr _TF;struct Cyc_Absyn_Kind*_T10;struct Cyc_Absyn_Kind*_T11;struct Cyc_Absyn_Kind*_T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct Cyc_Warn_Kind_Warn_Warg_struct _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;unsigned _T16;struct _fat_ptr _T17;struct Cyc_Tctyp_CVTEnv _T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_Warn_String_Warn_Warg_struct _T1B;struct _fat_ptr _T1C;struct Cyc_Tctyp_CVTEnv _T1D;struct Cyc_Absyn_Kind*_T1E;struct Cyc_Absyn_Kind*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Tctyp_CVTEnv _T22;int _T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct _fat_ptr _T25;struct Cyc_Tctyp_CVTEnv _T26;struct Cyc_Absyn_Kind*_T27;struct Cyc_Absyn_Kind*_T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc_Tctyp_CVTEnv _T2B;struct Cyc_Tcenv_Tenv*_T2C;struct Cyc_List_List*_T2D;struct Cyc_List_List*_T2E;void*_T2F;void*_T30;unsigned long long _T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;struct Cyc_List_List*_T34;void*_T35;struct Cyc_Tctyp_CVTEnv _T36;struct Cyc_Absyn_Kind*_T37;struct Cyc_Absyn_Kind*_T38;struct Cyc_List_List*_T39;struct Cyc_List_List*_T3A;struct Cyc_List_List*_T3B;void*_T3C;struct Cyc_List_List*_T3D;struct _tuple16*_T3E;struct Cyc_Tctyp_CVTEnv _T3F;struct Cyc_Tctyp_CVTEnv _T40;struct Cyc_Tctyp_CVTEnv _T41;struct Cyc_Absyn_Kind*_T42;struct Cyc_Absyn_Kind*_T43;struct Cyc_List_List*_T44;void*_T45;struct Cyc_List_List*_T46;struct Cyc_Tctyp_CVTEnv _T47;struct Cyc_Tctyp_CVTEnv _T48;struct Cyc_Absyn_Kind*_T49;struct Cyc_Absyn_Kind*_T4A;struct Cyc_List_List*_T4B;void*_T4C;struct Cyc_List_List*_T4D;struct Cyc_Tctyp_CVTEnv _T4E;void*_T4F;void*_T50;struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T51;struct Cyc_Absyn_Enumdecl**_T52;struct Cyc_Warn_String_Warn_Warg_struct _T53;struct _fat_ptr _T54;struct Cyc_Absyn_Enumdecl**_T55;struct Cyc_Absyn_Enumdecl*_T56;struct Cyc_Absyn_Enumdecl**_T57;struct Cyc_Absyn_Enumdecl*_T58;struct Cyc_Core_Opt*_T59;struct _handler_cons*_T5A;int _T5B;struct Cyc_Absyn_Enumdecl**_T5C;struct Cyc_Absyn_Enumdecl**_T5D;void*_T5E;struct Cyc_Dict_Absent_exn_struct*_T5F;char*_T60;char*_T61;struct Cyc_Tc_TcContext*_T62;struct Cyc_Tcenv_Tenv*_T63;unsigned _T64;struct Cyc_Absyn_Enumdecl*_T65;struct Cyc_Absyn_Enumdecl**_T66;struct Cyc_Absyn_Enumdecl**_T67;struct Cyc_Tctyp_CVTEnv _T68;void*_T69;struct Cyc_Warn_String_Warn_Warg_struct _T6A;struct _fat_ptr _T6B;struct Cyc_List_List*_T6C;void*_T6D;const struct _CycFn*_T6E;struct Cyc_List_List*_T6F;struct Cyc_Absyn_Enumfield*_T70;struct _tuple1*_T71;struct _tuple1 _T72;struct _fat_ptr*_T73;void*_T74;long _T75;struct Cyc_Warn_String_Warn_Warg_struct _T76;struct Cyc_Warn_Qvar_Warn_Warg_struct _T77;struct Cyc_Absyn_Enumfield*_T78;struct Cyc_Absyn_Enumfield*_T79;unsigned _T7A;struct _fat_ptr _T7B;struct Cyc_List_List*_T7C;struct Cyc_Absyn_Enumfield*_T7D;struct _tuple1*_T7E;struct _tuple1 _T7F;struct Cyc_Absyn_Enumfield*_T80;struct Cyc_Absyn_Exp*_T81;struct Cyc_Absyn_Enumfield*_T82;unsigned _T83;struct Cyc_Absyn_Enumfield*_T84;unsigned _T85;struct Cyc_Absyn_Enumfield*_T86;struct Cyc_Absyn_Exp*_T87;long _T88;struct Cyc_Warn_String_Warn_Warg_struct _T89;struct Cyc_Warn_Qvar_Warn_Warg_struct _T8A;struct Cyc_Absyn_Enumfield*_T8B;struct Cyc_Warn_String_Warn_Warg_struct _T8C;unsigned _T8D;struct _fat_ptr _T8E;struct Cyc_Absyn_Enumfield*_T8F;struct Cyc_Absyn_Exp*_T90;struct Cyc_Absyn_Exp*_T91;struct _tuple14 _T92;unsigned _T93;struct Cyc_List_List*_T94;struct Cyc_Tctyp_CVTEnv _T95;struct Cyc_Tctyp_CVTEnv _T96;struct Cyc_Absyn_Kind*_T97;struct Cyc_Absyn_Kind*_T98;struct Cyc_List_List*_T99;struct _fat_ptr _T9A;struct Cyc_Tctyp_CVTEnv _T9B;struct Cyc_Tctyp_CVTEnv _T9C;struct Cyc_Absyn_Kind*_T9D;struct Cyc_Absyn_Kind*_T9E;struct Cyc_List_List*_T9F;struct _fat_ptr _TA0;struct Cyc_Tctyp_CVTEnv _TA1;struct Cyc_Tctyp_CVTEnv _TA2;struct Cyc_Absyn_Kind*_TA3;struct Cyc_Absyn_Kind*_TA4;struct Cyc_List_List*_TA5;struct _fat_ptr _TA6;struct Cyc_Tctyp_CVTEnv _TA7;struct Cyc_Tctyp_CVTEnv _TA8;struct Cyc_Absyn_Kind*_TA9;struct Cyc_Absyn_Kind*_TAA;struct Cyc_List_List*_TAB;struct _fat_ptr _TAC;struct Cyc_Tctyp_CVTEnv _TAD;struct Cyc_Tctyp_CVTEnv _TAE;struct Cyc_Absyn_Kind*_TAF;struct Cyc_Absyn_Kind*_TB0;struct Cyc_List_List*_TB1;struct _fat_ptr _TB2;struct Cyc_Tctyp_CVTEnv _TB3;void*_TB4;void*_TB5;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TB6;union Cyc_Absyn_AggrInfo*_TB7;struct Cyc_Tctyp_CVTEnv _TB8;void*_TB9;void*_TBA;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TBB;union Cyc_Absyn_DatatypeInfo*_TBC;struct Cyc_Tctyp_CVTEnv _TBD;void*_TBE;void*_TBF;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_TC0;union Cyc_Absyn_DatatypeFieldInfo*_TC1;struct Cyc_Tctyp_CVTEnv _TC2;struct Cyc_Tcenv_Tenv*_TC3;unsigned _TC4;struct Cyc_Tc_TcContext*_TC5;_T0= env;_TC5= _T0.ctx;_T1= env;_TC4= _T1.loc;_T2= env;_TC3= _T2.te;{struct Cyc_Tc_TcContext*ctx=_TC5;unsigned loc=_TC4;struct Cyc_Tcenv_Tenv*te=_TC3;_T3= targsp;{
# 512
struct Cyc_List_List*ts=*_T3;void*_TC6;void*_TC7;_T4= c;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 1: goto _LL7;case 2: _LL7: goto _LL9;case 0: _LL9: goto _LLB;case 8: _LLB: goto _LLD;case 7: _LLD: goto _LLF;case 6: _LLF: goto _LL11;case 12: _LL11: goto _LL13;case 11: _LL13: goto _LL15;case 14: _LL15: goto _LL17;case 21: _LL17:
# 525
 if(ts==0)goto _TL97;{struct Cyc_Warn_Typ_Warn_Warg_struct _TC8;_TC8.tag= 2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC9=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_TC9->tag= 0;
_TC9->f1= c;_TC9->f2= ts;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC9;}_TC8.f1= (void*)_T8;_T7= _TC8;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TC8=_T7;{struct Cyc_Warn_String_Warn_Warg_struct _TC9;_TC9.tag= 0;({__typeof__(_tag_fat(" applied to argument(s)",sizeof(char),24U))_TCA=_tag_fat(" applied to argument(s)",sizeof(char),24U);_TC9.f1= _TCA;});_T9= _TC9;}{struct Cyc_Warn_String_Warn_Warg_struct _TC9=_T9;void*_TCA[2];_TCA[0]= & _TC8;_TCA[1]= & _TC9;_TA= _tag_fat(_TCA,sizeof(void*),2);Cyc_Warn_impos2(_TA);}}goto _TL98;_TL97: _TL98: _TB= env;
return _TB;case 16:
# 529
 if(ts==0)goto _TL99;{struct Cyc_Warn_Typ_Warn_Warg_struct _TC8;_TC8.tag= 2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC9=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_TC9->tag= 0;
_TC9->f1= c;_TC9->f2= ts;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC9;}_TC8.f1= (void*)_TD;_TC= _TC8;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TC8=_TC;{struct Cyc_Warn_String_Warn_Warg_struct _TC9;_TC9.tag= 0;({__typeof__(_tag_fat(" applied to argument(s)",sizeof(char),24U))_TCA=_tag_fat(" applied to argument(s)",sizeof(char),24U);_TC9.f1= _TCA;});_TE= _TC9;}{struct Cyc_Warn_String_Warn_Warg_struct _TC9=_TE;void*_TCA[2];_TCA[0]= & _TC8;_TCA[1]= & _TC9;_TF= _tag_fat(_TCA,sizeof(void*),2);Cyc_Warn_impos2(_TF);}}goto _TL9A;_TL99: _TL9A: _T10= expected_kind;_T11= & Cyc_Kinds_aqk;_T12= (struct Cyc_Absyn_Kind*)_T11;
if(_T10==_T12)goto _TL9B;{struct Cyc_Warn_String_Warn_Warg_struct _TC8;_TC8.tag= 0;
({__typeof__(_tag_fat("Kind Q used where kind ",sizeof(char),24U))_TC9=_tag_fat("Kind Q used where kind ",sizeof(char),24U);_TC8.f1= _TC9;});_T13= _TC8;}{struct Cyc_Warn_String_Warn_Warg_struct _TC8=_T13;{struct Cyc_Warn_Kind_Warn_Warg_struct _TC9;_TC9.tag= 9;_TC9.f1= expected_kind;_T14= _TC9;}{struct Cyc_Warn_Kind_Warn_Warg_struct _TC9=_T14;{struct Cyc_Warn_String_Warn_Warg_struct _TCA;_TCA.tag= 0;({__typeof__(_tag_fat(" was expected",sizeof(char),14U))_TCB=_tag_fat(" was expected",sizeof(char),14U);_TCA.f1= _TCB;});_T15= _TCA;}{struct Cyc_Warn_String_Warn_Warg_struct _TCA=_T15;void*_TCB[3];_TCB[0]= & _TC8;_TCB[1]= & _TC9;_TCB[2]= & _TCA;_T16= loc;_T17= _tag_fat(_TCB,sizeof(void*),3);Cyc_Warn_err2(_T16,_T17);}}}goto _TL9C;_TL9B: _TL9C: _T18= env;
return _T18;case 15:
# 535
 if(ts==0)goto _TL9F;else{goto _TLA0;}_TLA0: _T19= ts;_T1A= _T19->tl;if(_T1A!=0)goto _TL9F;else{goto _TL9D;}
_TL9F:{struct Cyc_Warn_String_Warn_Warg_struct _TC8;_TC8.tag= 0;({__typeof__(_tag_fat("aquals expects a single argument",sizeof(char),33U))_TC9=_tag_fat("aquals expects a single argument",sizeof(char),33U);_TC8.f1= _TC9;});_T1B= _TC8;}{struct Cyc_Warn_String_Warn_Warg_struct _TC8=_T1B;void*_TC9[1];_TC9[0]= & _TC8;_T1C= _tag_fat(_TC9,sizeof(void*),1);Cyc_Warn_impos2(_T1C);}goto _TL9E;_TL9D: _TL9E: _T1D= env;_T1E= & Cyc_Kinds_ak;_T1F= (struct Cyc_Absyn_Kind*)_T1E;_T20= ts;_T21= _T20->hd;_T22= 
Cyc_Tctyp_i_check_type(_T1D,_T1F,_T21,0,0);return _T22;case 17: _T23= 
# 539
Cyc_List_length(ts);if(_T23==2)goto _TLA1;{struct Cyc_Warn_String_Warn_Warg_struct _TC8;_TC8.tag= 0;
({__typeof__(_tag_fat("aquals expects two arguments",sizeof(char),29U))_TC9=_tag_fat("aquals expects two arguments",sizeof(char),29U);_TC8.f1= _TC9;});_T24= _TC8;}{struct Cyc_Warn_String_Warn_Warg_struct _TC8=_T24;void*_TC9[1];_TC9[0]= & _TC8;_T25= _tag_fat(_TC9,sizeof(void*),1);Cyc_Warn_impos2(_T25);}goto _TLA2;_TLA1: _TLA2: _T26= env;_T27= & Cyc_Kinds_aqk;_T28= (struct Cyc_Absyn_Kind*)_T27;_T29= 
_check_null(ts);_T2A= _T29->hd;env= Cyc_Tctyp_i_check_type(_T26,_T28,_T2A,0,0);_T2B= env;_T2C= _T2B.te;_T2D= 
Cyc_Tcenv_curr_aquals_bounds(_T2C);_T2E= ts;_T2F= _T2E->hd;{void*ctx_bnd=Cyc_Tcutil_lookup_aquals_opt(_T2D,_T2F);_T30= ctx_bnd;_T31= (unsigned long long)_T30;
if(!_T31)goto _TLA3;_T32= ts;_T33= _T32->tl;_T34= 
_check_null(_T33);_T35= ctx_bnd;_T34->hd= (void*)_T35;goto _TLA4;
# 546
_TLA3: _T36= env;_T37= & Cyc_Kinds_aqk;_T38= (struct Cyc_Absyn_Kind*)_T37;_T39= ts;_T3A= _T39->tl;_T3B= _check_null(_T3A);_T3C= _T3B->hd;env= Cyc_Tctyp_i_check_type(_T36,_T38,_T3C,0,0);_TLA4:{struct Cyc_List_List*_TC8=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple16*_TC9=_cycalloc(sizeof(struct _tuple16));
# 548
_TC9->f0= apptype;_TC9->f1= 0;_T3E= (struct _tuple16*)_TC9;}_TC8->hd= _T3E;_T3F= env;
_TC8->tl= _T3F.free_qualvars;_T3D= (struct Cyc_List_List*)_TC8;}
# 548
env.free_qualvars= _T3D;_T40= env;
# 550
return _T40;}case 3:
# 552
 _TLA8: if(ts!=0)goto _TLA6;else{goto _TLA7;}
_TLA6: _T41= env;_T42= & Cyc_Kinds_mk;_T43= (struct Cyc_Absyn_Kind*)_T42;_T44= ts;_T45= _T44->hd;env= Cyc_Tctyp_i_check_type(_T41,_T43,_T45,1,1);_T46= ts;
# 552
ts= _T46->tl;goto _TLA8;_TLA7: _T47= env;
# 554
return _T47;case 9:
# 556
 _TLAC: if(ts!=0)goto _TLAA;else{goto _TLAB;}
_TLAA: _T48= env;_T49= & Cyc_Kinds_ek;_T4A= (struct Cyc_Absyn_Kind*)_T49;_T4B= ts;_T4C= _T4B->hd;env= Cyc_Tctyp_i_check_type(_T48,_T4A,_T4C,1,1);_T4D= ts;
# 556
ts= _T4D->tl;goto _TLAC;_TLAB: _T4E= env;
# 558
return _T4E;case 19: _T4F= c;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_TC8=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T4F;_TC7= _TC8->f1;_T50= c;_T51= (struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T50;_T52= & _T51->f2;_TC6= (struct Cyc_Absyn_Enumdecl**)_T52;}{struct _tuple1*n=_TC7;struct Cyc_Absyn_Enumdecl**edp=(struct Cyc_Absyn_Enumdecl**)_TC6;
# 560
if(ts==0)goto _TLAD;{struct Cyc_Warn_String_Warn_Warg_struct _TC8;_TC8.tag= 0;
({__typeof__(_tag_fat("enum applied to argument(s)",sizeof(char),28U))_TC9=_tag_fat("enum applied to argument(s)",sizeof(char),28U);_TC8.f1= _TC9;});_T53= _TC8;}{struct Cyc_Warn_String_Warn_Warg_struct _TC8=_T53;void*_TC9[1];_TC9[0]= & _TC8;_T54= _tag_fat(_TC9,sizeof(void*),1);Cyc_Warn_impos2(_T54);}goto _TLAE;_TLAD: _TLAE: _T55= edp;_T56= *_T55;
if(_T56==0)goto _TLB1;else{goto _TLB2;}_TLB2: _T57= edp;_T58= *_T57;_T59= _T58->fields;if(_T59==0)goto _TLB1;else{goto _TLAF;}
_TLB1:{struct _handler_cons _TC8;_T5A= & _TC8;_push_handler(_T5A);{int _TC9=0;_T5B= setjmp(_TC8.handler);if(!_T5B)goto _TLB3;_TC9= 1;goto _TLB4;_TLB3: _TLB4: if(_TC9)goto _TLB5;else{goto _TLB7;}_TLB7: _T5C= edp;_T5D= 
Cyc_Tcenv_lookup_enumdecl(te,loc,n);*_T5C= *_T5D;_pop_handler();goto _TLB6;_TLB5: _T5E= Cyc_Core_get_exn_thrown();{void*_TCA=(void*)_T5E;void*_TCB;_T5F= (struct Cyc_Dict_Absent_exn_struct*)_TCA;_T60= _T5F->tag;_T61= Cyc_Dict_Absent;if(_T60!=_T61)goto _TLB8;_T62= ctx;_T63= te;_T64= loc;{struct Cyc_Absyn_Enumdecl*_TCC=_cycalloc(sizeof(struct Cyc_Absyn_Enumdecl));
# 567
_TCC->sc= 3U;_TCC->name= n;_TCC->fields= 0;_T65= (struct Cyc_Absyn_Enumdecl*)_TCC;}Cyc_Tc_tcEnumdecl(_T62,_T63,_T64,_T65);_T66= edp;_T67= 
Cyc_Tcenv_lookup_enumdecl(te,loc,n);*_T66= *_T67;goto _LL36;_TLB8: _TCB= _TCA;{void*exn=_TCB;_rethrow(exn);}_LL36:;}_TLB6:;}}goto _TLB0;_TLAF: _TLB0: _T68= env;
# 572
return _T68;}case 20: _T69= c;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_TC8=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T69;_TC7= _TC8->f1;}{struct Cyc_List_List*fs=_TC7;
# 574
if(ts==0)goto _TLBA;{struct Cyc_Warn_String_Warn_Warg_struct _TC8;_TC8.tag= 0;
({__typeof__(_tag_fat("enum applied to argument(s)",sizeof(char),28U))_TC9=_tag_fat("enum applied to argument(s)",sizeof(char),28U);_TC8.f1= _TC9;});_T6A= _TC8;}{struct Cyc_Warn_String_Warn_Warg_struct _TC8=_T6A;void*_TC9[1];_TC9[0]= & _TC8;_T6B= _tag_fat(_TC9,sizeof(void*),1);Cyc_Warn_impos2(_T6B);}goto _TLBB;_TLBA: _TLBB: {
# 577
struct Cyc_List_List*prev_fields=0;
unsigned tag_count=0U;
_TLBF: if(fs!=0)goto _TLBD;else{goto _TLBE;}
_TLBD: _T6C= fs;_T6D= _T6C->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_T6D;_T6E= & Cyc_strptrcmp__fn;_T6F= prev_fields;_T70= f;_T71= _T70->name;_T72= *_T71;_T73= _T72.f1;_T74= (void*)_T73;_T75= 
Cyc_List_mem(_T6E,_T6F,_T74);if(!_T75)goto _TLC0;{struct Cyc_Warn_String_Warn_Warg_struct _TC8;_TC8.tag= 0;
({__typeof__(_tag_fat("duplicate enum field name ",sizeof(char),27U))_TC9=_tag_fat("duplicate enum field name ",sizeof(char),27U);_TC8.f1= _TC9;});_T76= _TC8;}{struct Cyc_Warn_String_Warn_Warg_struct _TC8=_T76;{struct Cyc_Warn_Qvar_Warn_Warg_struct _TC9;_TC9.tag= 1;_T78= f;_TC9.f1= _T78->name;_T77= _TC9;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TC9=_T77;void*_TCA[2];_TCA[0]= & _TC8;_TCA[1]= & _TC9;_T79= f;_T7A= _T79->loc;_T7B= _tag_fat(_TCA,sizeof(void*),2);Cyc_Warn_err2(_T7A,_T7B);}}goto _TLC1;
# 584
_TLC0:{struct Cyc_List_List*_TC8=_cycalloc(sizeof(struct Cyc_List_List));_T7D= f;_T7E= _T7D->name;_T7F= *_T7E;_TC8->hd= _T7F.f1;_TC8->tl= prev_fields;_T7C= (struct Cyc_List_List*)_TC8;}prev_fields= _T7C;_TLC1: _T80= f;_T81= _T80->tag;
if(_T81!=0)goto _TLC2;_T82= f;_T83= tag_count;_T84= f;_T85= _T84->loc;
({__typeof__(Cyc_Absyn_uint_exp(_T83,_T85))_TC8=Cyc_Absyn_uint_exp(_T83,_T85);_T82->tag= _TC8;});goto _TLC3;
_TLC2: _T86= f;_T87= _T86->tag;_T88= Cyc_Tcutil_is_const_exp(_T87);if(_T88)goto _TLC4;else{goto _TLC6;}
_TLC6:{struct Cyc_Warn_String_Warn_Warg_struct _TC8;_TC8.tag= 0;({__typeof__(_tag_fat("enum field ",sizeof(char),12U))_TC9=_tag_fat("enum field ",sizeof(char),12U);_TC8.f1= _TC9;});_T89= _TC8;}{struct Cyc_Warn_String_Warn_Warg_struct _TC8=_T89;{struct Cyc_Warn_Qvar_Warn_Warg_struct _TC9;_TC9.tag= 1;_T8B= f;_TC9.f1= _T8B->name;_T8A= _TC9;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TC9=_T8A;{struct Cyc_Warn_String_Warn_Warg_struct _TCA;_TCA.tag= 0;({__typeof__(_tag_fat(": expression is not constant",sizeof(char),29U))_TCB=_tag_fat(": expression is not constant",sizeof(char),29U);_TCA.f1= _TCB;});_T8C= _TCA;}{struct Cyc_Warn_String_Warn_Warg_struct _TCA=_T8C;void*_TCB[3];_TCB[0]= & _TC8;_TCB[1]= & _TC9;_TCB[2]= & _TCA;_T8D= loc;_T8E= _tag_fat(_TCB,sizeof(void*),3);Cyc_Warn_err2(_T8D,_T8E);}}}goto _TLC5;_TLC4: _TLC5: _TLC3: _T8F= f;_T90= _T8F->tag;_T91= 
_check_null(_T90);_T92= Cyc_Evexp_eval_const_uint_exp(_T91);_T93= _T92.f0;tag_count= 1U + _T93;}_T94= fs;
# 579
fs= _T94->tl;goto _TLBF;_TLBE: _T95= env;
# 591
return _T95;}}case 10: _T96= env;_T97= & Cyc_Kinds_ak;_T98= (struct Cyc_Absyn_Kind*)_T97;_T99= ts;_T9A= 
# 593
_tag_fat("regions",sizeof(char),8U);_T9B= Cyc_Tctyp_i_check_unary_app(_T96,_T98,_T99,1,_T9A);return _T9B;case 4: _T9C= env;_T9D= & Cyc_Kinds_ek;_T9E= (struct Cyc_Absyn_Kind*)_T9D;_T9F= ts;_TA0= 
# 595
_tag_fat("region_t",sizeof(char),9U);_TA1= Cyc_Tctyp_i_check_unary_app(_T9C,_T9E,_T9F,1,_TA0);return _TA1;case 18: _TA2= env;_TA3= & Cyc_Kinds_aqk;_TA4= (struct Cyc_Absyn_Kind*)_TA3;_TA5= ts;_TA6= 
# 598
_tag_fat("aqual_t",sizeof(char),8U);_TA7= Cyc_Tctyp_i_check_unary_app(_TA2,_TA4,_TA5,1,_TA6);return _TA7;case 5: _TA8= env;_TA9= & Cyc_Kinds_ik;_TAA= (struct Cyc_Absyn_Kind*)_TA9;_TAB= ts;_TAC= 
# 602
_tag_fat("tag_t",sizeof(char),6U);_TAD= Cyc_Tctyp_i_check_unary_app(_TA8,_TAA,_TAB,0,_TAC);return _TAD;case 13: _TAE= env;_TAF= & Cyc_Kinds_ik;_TB0= (struct Cyc_Absyn_Kind*)_TAF;_TB1= ts;_TB2= 
# 604
_tag_fat("@thin",sizeof(char),6U);_TB3= Cyc_Tctyp_i_check_unary_app(_TAE,_TB0,_TB1,0,_TB2);return _TB3;case 24: _TB4= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TC8=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TB4;_TB5= c;_TB6= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TB5;_TB7= & _TB6->f1;_TC7= (union Cyc_Absyn_AggrInfo*)_TB7;}{union Cyc_Absyn_AggrInfo*info=_TC7;_TB8= 
# 606
Cyc_Tctyp_i_check_aggr(env,expected_kind,info,targsp,allow_abs_aggr);return _TB8;}case 22: _TB9= c;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TC8=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TB9;_TBA= c;_TBB= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TBA;_TBC= & _TBB->f1;_TC7= (union Cyc_Absyn_DatatypeInfo*)_TBC;}{union Cyc_Absyn_DatatypeInfo*info=_TC7;_TBD= 
# 608
Cyc_Tctyp_i_check_datatype(env,expected_kind,info,targsp,allow_abs_aggr);return _TBD;}default: _TBE= c;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_TC8=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TBE;_TBF= c;_TC0= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TBF;_TC1= & _TC0->f1;_TC7= (union Cyc_Absyn_DatatypeFieldInfo*)_TC1;}{union Cyc_Absyn_DatatypeFieldInfo*info=(union Cyc_Absyn_DatatypeFieldInfo*)_TC7;_TC2= 
# 610
Cyc_Tctyp_i_check_datatype_field(env,expected_kind,info,targsp,allow_abs_aggr);return _TC2;}};}}}
# 614
static int Cyc_Tctyp_bnd_qual_cmp(void*tvt1,void*tvt2){struct _tuple0 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;int _T9;void*_TA;int*_TB;unsigned _TC;void*_TD;void*_TE;int _TF;struct Cyc_Core_Opt*_T10;void*_T11;struct Cyc_Absyn_Kind*_T12;struct Cyc_Core_Opt*_T13;void*_T14;struct Cyc_Absyn_Kind*_T15;long _T16;void*_T17;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18;void*_T19;int*_T1A;int _T1B;void*_T1C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1D;struct Cyc_List_List*_T1E;void*_T1F;int*_T20;unsigned _T21;void*_T22;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T23;void*_T24;int*_T25;int _T26;void*_T27;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc_List_List*_T2B;void*_T2C;void*_T2D;struct Cyc_List_List*_T2E;void*_T2F;int _T30;void*_T31;int*_T32;unsigned _T33;void*_T34;int*_T35;unsigned _T36;struct Cyc_Warn_String_Warn_Warg_struct _T37;struct Cyc_Warn_Typ_Warn_Warg_struct _T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct Cyc_Warn_Typ_Warn_Warg_struct _T3A;struct _fat_ptr _T3B;{struct _tuple0 _T3C;
({__typeof__(Cyc_Absyn_compress(tvt1))_T3D=Cyc_Absyn_compress(tvt1);_T3C.f0= _T3D;});({__typeof__(Cyc_Absyn_compress(tvt2))_T3D=Cyc_Absyn_compress(tvt2);_T3C.f1= _T3D;});_T0= _T3C;}{struct _tuple0 _T3C=_T0;int _T3D;int _T3E;void*_T3F;void*_T40;_T1= _T3C.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 2: _T4= _T3C.f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 2: _T7= _T3C.f0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T41=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T7;_T40= _T41->f1;}_T8= _T3C.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T41=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T8;_T3F= _T41->f1;}{struct Cyc_Absyn_Tvar*tv1=_T40;struct Cyc_Absyn_Tvar*tv2=_T3F;_T9= 
# 617
Cyc_Absyn_tvar_cmp(tv1,tv2);return _T9;}case 1: goto _LLA;case 0: _LL10: goto _LL12;default: goto _LL13;};case 1: _TA= _T3C.f1;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 1: _TD= _T3C.f0;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T41=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TD;_T40= _T41->f1;_T3E= _T41->f3;}_TE= _T3C.f1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T41=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TE;_T3F= _T41->f1;_T3D= _T41->f3;}{struct Cyc_Core_Opt*k1=_T40;int i1=_T3E;struct Cyc_Core_Opt*k2=_T3F;int i2=_T3D;
# 619
if(i1!=i2)goto _TLCA;_T10= _check_null(k1);_T11= _T10->v;_T12= (struct Cyc_Absyn_Kind*)_T11;_T13= _check_null(k2);_T14= _T13->v;_T15= (struct Cyc_Absyn_Kind*)_T14;_T16= Cyc_Kinds_kind_eq(_T12,_T15);if(!_T16)goto _TLCA;_TF= 0;goto _TLCB;_TLCA: _TF= 1;_TLCB: return _TF;}case 2: _LLA: goto _LLC;case 0: _LLC: goto _LLE;default: goto _LL13;};case 0: _T17= _T3C.f0;_T18= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_T19= _T18->f1;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=15)goto _TLCC;_T1C= _T3C.f0;_T1D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1C;_T1E= _T1D->f2;if(_T1E==0)goto _TLCE;_T1F= _T3C.f1;_T20= (int*)_T1F;_T21= *_T20;switch(_T21){case 0: _T22= _T3C.f1;_T23= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T22;_T24= _T23->f1;_T25= (int*)_T24;_T26= *_T25;if(_T26!=15)goto _TLD1;_T27= _T3C.f1;_T28= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_T29= _T28->f2;if(_T29==0)goto _TLD3;_T2A= _T3C.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T41=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T2B= _T41->f2;{struct Cyc_List_List _T42=*_T2B;_T2C= _T42.hd;_T40= (void*)_T2C;}}_T2D= _T3C.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T41=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2D;_T2E= _T41->f2;{struct Cyc_List_List _T42=*_T2E;_T2F= _T42.hd;_T3F= (void*)_T2F;}}{void*tv11=_T40;void*tv21=_T3F;_T30= 
# 621
Cyc_Tctyp_bnd_qual_cmp(tv11,tv21);return _T30;}_TLD3: goto _LL13;_TLD1: goto _LL13;case 1: goto _LLD;case 2: goto _LL11;default: goto _LL13;}goto _TLCF;_TLCE: _T31= _T3C.f1;_T32= (int*)_T31;_T33= *_T32;switch(_T33){case 1: goto _LLD;case 2: goto _LL11;default: goto _LL13;}_TLCF: goto _TLCD;_TLCC: _T34= _T3C.f1;_T35= (int*)_T34;_T36= *_T35;switch(_T36){case 1: _LLD: _LLE: goto _LL10;case 2: _LL11: _LL12:
# 628
 return 1;default: goto _LL13;}_TLCD:;default: _LL13:{struct Cyc_Warn_String_Warn_Warg_struct _T41;_T41.tag= 0;
# 630
({__typeof__(_tag_fat("Expect only tvars, evars or aquals in qualifier bounds: ",sizeof(char),57U))_T42=_tag_fat("Expect only tvars, evars or aquals in qualifier bounds: ",sizeof(char),57U);_T41.f1= _T42;});_T37= _T41;}{struct Cyc_Warn_String_Warn_Warg_struct _T41=_T37;{struct Cyc_Warn_Typ_Warn_Warg_struct _T42;_T42.tag= 2;_T42.f1= tvt1;_T38= _T42;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T42=_T38;{struct Cyc_Warn_String_Warn_Warg_struct _T43;_T43.tag= 0;({__typeof__(_tag_fat(",",sizeof(char),2U))_T44=_tag_fat(",",sizeof(char),2U);_T43.f1= _T44;});_T39= _T43;}{struct Cyc_Warn_String_Warn_Warg_struct _T43=_T39;{struct Cyc_Warn_Typ_Warn_Warg_struct _T44;_T44.tag= 2;_T44.f1= tvt2;_T3A= _T44;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T44=_T3A;void*_T45[4];_T45[0]= & _T41;_T45[1]= & _T42;_T45[2]= & _T43;_T45[3]= & _T44;_T3B= _tag_fat(_T45,sizeof(void*),4);Cyc_Warn_impos2(_T3B);}}}}};}}
# 635
static long Cyc_Tctyp_aqualvar_unconstrained(struct _tuple16*t){struct _tuple16*_T0;struct _tuple16 _T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Warn_Typ_Warn_Warg_struct _TA;struct _tuple16*_TB;struct _tuple16 _TC;struct _fat_ptr _TD;_T0= t;_T1= *_T0;_T2= _T1.f0;{
void*_TE=Cyc_Absyn_compress(_T2);_T3= (int*)_TE;_T4= *_T3;if(_T4!=0)goto _TLD7;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 16:
# 638
 return 0;case 17:
# 640
 return 1;default: goto _LL5;}goto _TLD8;_TLD7: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _TF;_TF.tag= 0;
# 642
({__typeof__(_tag_fat("Expect only Aqual types -- got ",sizeof(char),32U))_T10=_tag_fat("Expect only Aqual types -- got ",sizeof(char),32U);_TF.f1= _T10;});_T9= _TF;}{struct Cyc_Warn_String_Warn_Warg_struct _TF=_T9;{struct Cyc_Warn_Typ_Warn_Warg_struct _T10;_T10.tag= 2;_TB= t;_TC= *_TB;_T10.f1= _TC.f0;_TA= _T10;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T10=_TA;void*_T11[2];_T11[0]= & _TF;_T11[1]= & _T10;_TD= _tag_fat(_T11,sizeof(void*),2);Cyc_Warn_impos2(_TD);}}_TLD8:;}}
# 646
static int Cyc_Tctyp_aqualsof_var_bnd(void*bndv,void*var){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_List_List*_TC;void*_TD;int _TE;void*_TF;_T0= bndv;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TLDA;_T3= bndv;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=15)goto _TLDC;_T8= bndv;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f2;if(_TA==0)goto _TLDE;_TB= bndv;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_TC= _T10->f2;{struct Cyc_List_List _T11=*_TC;_TD= _T11.hd;_TF= (void*)_TD;}}{void*vv=_TF;_TE= 
# 649
Cyc_Tcutil_typecmp(var,vv);return _TE;}_TLDE: goto _LL3;_TLDC: goto _LL3;_TLDA: _LL3:
# 651
 return 1;;}static int Cyc_Tctyp_aqualsof_var_bnd(void*,void*);static void*Cyc_Tctyp_aqualsof_var_bnd__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tctyp_aqualsof_var_bnd(a0,a1));}static const struct _CycFn Cyc_Tctyp_aqualsof_var_bnd__fn={(void(*)(void))Cyc_Tctyp_aqualsof_var_bnd__entry,(void(*)(void))Cyc_Tctyp_aqualsof_var_bnd};static int Cyc_Tctyp_bnd_qual_cmp(void*,void*);static void*Cyc_Tctyp_bnd_qual_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tctyp_bnd_qual_cmp(a0,a1));}static const struct _CycFn Cyc_Tctyp_bnd_qual_cmp__fn={(void(*)(void))Cyc_Tctyp_bnd_qual_cmp__entry,(void(*)(void))Cyc_Tctyp_bnd_qual_cmp};
# 657
static void Cyc_Tctyp_constrain_vars(unsigned loc,struct Cyc_Tctyp_CVTEnv env,struct Cyc_List_List*vars,struct Cyc_List_List**qb,void*def,long make_ex_aliasable){struct Cyc_List_List*_T0;void*_T1;long _T2;void*_T3;int*_T4;unsigned _T5;void*_T6;struct Cyc_Absyn_Tvar*_T7;void*_T8;struct Cyc_Absyn_Tvar*_T9;struct Cyc_Absyn_Kind*_TA;struct Cyc_Core_Opt _TB;void*_TC;struct Cyc_Absyn_Kind*_TD;unsigned long long _TE;struct Cyc_Core_Opt _TF;void*_T10;struct Cyc_Absyn_Kind*_T11;void*_T12;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T13;struct Cyc_Core_Opt*_T14;void*_T15;struct Cyc_Core_Opt*_T16;void*_T17;struct Cyc_Absyn_Kind*_T18;enum Cyc_Absyn_KindQual _T19;int _T1A;struct Cyc_Absyn_Kind*_T1B;enum Cyc_Absyn_KindQual _T1C;int _T1D;struct Cyc_Absyn_Kind*_T1E;enum Cyc_Absyn_KindQual _T1F;int _T20;struct _handler_cons*_T21;int _T22;const struct _CycFn*_T23;struct Cyc_List_List**_T24;struct Cyc_List_List*_T25;void*_T26;long _T27;int _T28;struct Cyc_Warn_String_Warn_Warg_struct _T29;struct Cyc_Warn_Typ_Warn_Warg_struct _T2A;unsigned _T2B;struct _fat_ptr _T2C;void*_T2D;struct Cyc_Core_Not_found_exn_struct*_T2E;char*_T2F;char*_T30;long _T31;long _T32;struct Cyc_List_List**_T33;struct Cyc_List_List*_T34;struct _tuple0*_T35;struct Cyc_List_List**_T36;struct Cyc_List_List**_T37;struct Cyc_List_List*_T38;struct _tuple0*_T39;struct Cyc_List_List**_T3A;struct Cyc_Absyn_Kind*_T3B;enum Cyc_Absyn_KindQual _T3C;int _T3D;struct _handler_cons*_T3E;int _T3F;const struct _CycFn*_T40;struct Cyc_List_List**_T41;struct Cyc_List_List*_T42;void*_T43;long _T44;int _T45;struct Cyc_Warn_String_Warn_Warg_struct _T46;struct Cyc_Warn_Typ_Warn_Warg_struct _T47;unsigned _T48;struct _fat_ptr _T49;void*_T4A;struct Cyc_Core_Not_found_exn_struct*_T4B;char*_T4C;char*_T4D;long _T4E;long _T4F;struct Cyc_List_List**_T50;struct Cyc_List_List*_T51;struct _tuple0*_T52;struct Cyc_List_List**_T53;struct Cyc_List_List**_T54;struct Cyc_List_List*_T55;struct _tuple0*_T56;struct Cyc_List_List**_T57;void*_T58;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T59;void*_T5A;int*_T5B;int _T5C;void*_T5D;struct Cyc_List_List*_T5E;void*_T5F;int*_T60;int _T61;void*_T62;struct Cyc_Absyn_Tvar*_T63;void*_T64;unsigned long long _T65;struct Cyc_Absyn_Tvar*_T66;struct _handler_cons*_T67;int _T68;const struct _CycFn*_T69;struct Cyc_List_List**_T6A;struct Cyc_List_List*_T6B;void*_T6C;long _T6D;int _T6E;struct Cyc_Warn_String_Warn_Warg_struct _T6F;struct Cyc_Warn_Typ_Warn_Warg_struct _T70;unsigned _T71;struct _fat_ptr _T72;struct Cyc_List_List*_T73;struct Cyc_List_List*_T74;struct Cyc_List_List*_T75;void*_T76;void*_T77;struct Cyc_Core_Not_found_exn_struct*_T78;char*_T79;char*_T7A;int*_T7B;unsigned _T7C;long _T7D;long _T7E;struct Cyc_List_List**_T7F;struct Cyc_List_List*_T80;struct _tuple0*_T81;struct Cyc_List_List**_T82;struct Cyc_List_List*_T83;struct Cyc_List_List*_T84;struct Cyc_List_List*_T85;void*_T86;struct Cyc_List_List**_T87;struct Cyc_List_List*_T88;struct _tuple0*_T89;struct Cyc_List_List**_T8A;struct Cyc_List_List*_T8B;struct Cyc_List_List*_T8C;struct Cyc_List_List*_T8D;void*_T8E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8F;void*_T90;int*_T91;int _T92;struct Cyc_Warn_String_Warn_Warg_struct _T93;struct _fat_ptr _T94;struct Cyc_Warn_String_Warn_Warg_struct _T95;struct Cyc_Warn_Typ_Warn_Warg_struct _T96;struct _fat_ptr _T97;struct Cyc_List_List*_T98;
# 660
_TLE3: if(vars!=0)goto _TLE1;else{goto _TLE2;}
_TLE1: _T0= vars;_T1= _T0->hd;{struct _tuple16*_T99=(struct _tuple16*)_T1;long _T9A;void*_T9B;{struct _tuple16 _T9C=*_T99;_T9B= _T9C.f0;_T9A= _T9C.f1;}{void*v=_T9B;long existential=_T9A;_T2= make_ex_aliasable;
if(_T2)goto _TLE4;else{goto _TLE6;}
_TLE6: existential= 0;goto _TLE5;_TLE4: _TLE5: {
void*adef=def;
long explicit_bound_set=0;struct Cyc_List_List*_T9C;struct Cyc_Absyn_Kind*_T9D;struct Cyc_Absyn_Tvar*_T9E;_T3= v;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 2: _T6= v;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T9F=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T6;_T9E= _T9F->f1;}{struct Cyc_Absyn_Tvar*tv=_T9E;_T7= tv;_T8= _T7->aquals_bound;
# 668
if(_T8==0)goto _TLE8;_T9= tv;
adef= _T9->aquals_bound;
explicit_bound_set= 1;goto _TLE9;_TLE8: _TLE9: {
# 672
struct Cyc_Core_Opt ko=Cyc_Kinds_tvar_kind_opt(tv);_TB= ko;_TC= _TB.v;_TD= (struct Cyc_Absyn_Kind*)_TC;_TE= (unsigned long long)_TD;
if(!_TE)goto _TLEA;_TF= ko;_T10= _TF.v;_TA= (struct Cyc_Absyn_Kind*)_T10;goto _TLEB;_TLEA: _T11= & Cyc_Kinds_ek;_TA= (struct Cyc_Absyn_Kind*)_T11;_TLEB: _T9D= _TA;goto _LL7;}}case 1: _T12= v;_T13= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T12;_T14= _T13->f1;if(_T14==0)goto _TLEC;_T15= v;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T9F=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T15;_T16= _T9F->f1;{struct Cyc_Core_Opt _TA0=*_T16;_T17= _TA0.v;_T9D= (struct Cyc_Absyn_Kind*)_T17;}}_LL7:{struct Cyc_Absyn_Kind*k=_T9D;_T18= k;_T19= _T18->kind;_T1A= (int)_T19;
# 676
if(_T1A==2)goto _TLF0;else{goto _TLF2;}_TLF2: _T1B= k;_T1C= _T1B->kind;_T1D= (int)_T1C;if(_T1D==0)goto _TLF0;else{goto _TLF1;}_TLF1: _T1E= k;_T1F= _T1E->kind;_T20= (int)_T1F;if(_T20==1)goto _TLF0;else{goto _TLEE;}
_TLF0:{struct _handler_cons _T9F;_T21= & _T9F;_push_handler(_T21);{int _TA0=0;_T22= setjmp(_T9F.handler);if(!_T22)goto _TLF3;_TA0= 1;goto _TLF4;_TLF3: _TLF4: if(_TA0)goto _TLF5;else{goto _TLF7;}_TLF7: _T23= & Cyc_Tctyp_aqualsof_var_bnd__fn;_T24= qb;_T25= *_T24;_T26= v;{
void*xbnd=Cyc_List_assoc_cmp(_T23,_T25,_T26);_T27= explicit_bound_set;
if(!_T27)goto _TLF8;_T28= Cyc_Tcutil_typecmp(adef,xbnd);if(!_T28)goto _TLF8;{struct Cyc_Warn_String_Warn_Warg_struct _TA1;_TA1.tag= 0;
({__typeof__(_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U))_TA2=_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U);_TA1.f1= _TA2;});_T29= _TA1;}{struct Cyc_Warn_String_Warn_Warg_struct _TA1=_T29;{struct Cyc_Warn_Typ_Warn_Warg_struct _TA2;_TA2.tag= 2;_TA2.f1= v;_T2A= _TA2;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TA2=_T2A;void*_TA3[2];_TA3[0]= & _TA1;_TA3[1]= & _TA2;_T2B= loc;_T2C= _tag_fat(_TA3,sizeof(void*),2);Cyc_Warn_warn2(_T2B,_T2C);}}goto _TLF9;_TLF8: _TLF9:;}_pop_handler();goto _TLF6;_TLF5: _T2D= Cyc_Core_get_exn_thrown();{void*_TA1=(void*)_T2D;void*_TA2;_T2E= (struct Cyc_Core_Not_found_exn_struct*)_TA1;_T2F= _T2E->tag;_T30= Cyc_Core_Not_found;if(_T2F!=_T30)goto _TLFA;{
# 683
void*aqt=Cyc_Absyn_aqualsof_type(v);_T31= existential;
if(!_T31)goto _TLFC;_T32= explicit_bound_set;if(_T32)goto _TLFC;else{goto _TLFE;}
_TLFE: _T33= qb;{struct Cyc_List_List*_TA3=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_TA4=_cycalloc(sizeof(struct _tuple0));_TA4->f0= aqt;_TA4->f1= Cyc_Absyn_al_qual_type;_T35= (struct _tuple0*)_TA4;}_TA3->hd= _T35;_T36= qb;_TA3->tl= *_T36;_T34= (struct Cyc_List_List*)_TA3;}*_T33= _T34;goto _TLFD;
# 687
_TLFC: _T37= qb;{struct Cyc_List_List*_TA3=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_TA4=_cycalloc(sizeof(struct _tuple0));_TA4->f0= aqt;_TA4->f1= adef;_T39= (struct _tuple0*)_TA4;}_TA3->hd= _T39;_T3A= qb;_TA3->tl= *_T3A;_T38= (struct Cyc_List_List*)_TA3;}*_T37= _T38;_TLFD: goto _LLC;}_TLFA: _TA2= _TA1;{void*exn=_TA2;_rethrow(exn);}_LLC:;}_TLF6:;}}goto _TLEF;
# 690
_TLEE: _T3B= k;_T3C= _T3B->kind;_T3D= (int)_T3C;if(_T3D!=7)goto _TLFF;{struct _handler_cons _T9F;_T3E= & _T9F;_push_handler(_T3E);{int _TA0=0;_T3F= setjmp(_T9F.handler);if(!_T3F)goto _TL101;_TA0= 1;goto _TL102;_TL101: _TL102: if(_TA0)goto _TL103;else{goto _TL105;}_TL105: _T40= & Cyc_Tctyp_bnd_qual_cmp__fn;_T41= qb;_T42= *_T41;_T43= v;{
# 692
void*xbnd=Cyc_List_assoc_cmp(_T40,_T42,_T43);_T44= explicit_bound_set;
if(!_T44)goto _TL106;_T45= Cyc_Tcutil_typecmp(adef,xbnd);if(!_T45)goto _TL106;{struct Cyc_Warn_String_Warn_Warg_struct _TA1;_TA1.tag= 0;
({__typeof__(_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U))_TA2=_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U);_TA1.f1= _TA2;});_T46= _TA1;}{struct Cyc_Warn_String_Warn_Warg_struct _TA1=_T46;{struct Cyc_Warn_Typ_Warn_Warg_struct _TA2;_TA2.tag= 2;_TA2.f1= v;_T47= _TA2;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TA2=_T47;void*_TA3[2];_TA3[0]= & _TA1;_TA3[1]= & _TA2;_T48= loc;_T49= _tag_fat(_TA3,sizeof(void*),2);Cyc_Warn_warn2(_T48,_T49);}}goto _TL107;_TL106: _TL107:;}_pop_handler();goto _TL104;_TL103: _T4A= Cyc_Core_get_exn_thrown();{void*_TA1=(void*)_T4A;void*_TA2;_T4B= (struct Cyc_Core_Not_found_exn_struct*)_TA1;_T4C= _T4B->tag;_T4D= Cyc_Core_Not_found;if(_T4C!=_T4D)goto _TL108;_T4E= existential;
# 697
if(!_T4E)goto _TL10A;_T4F= explicit_bound_set;if(_T4F)goto _TL10A;else{goto _TL10C;}
_TL10C: _T50= qb;{struct Cyc_List_List*_TA3=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_TA4=_cycalloc(sizeof(struct _tuple0));_TA4->f0= v;_TA4->f1= Cyc_Absyn_al_qual_type;_T52= (struct _tuple0*)_TA4;}_TA3->hd= _T52;_T53= qb;_TA3->tl= *_T53;_T51= (struct Cyc_List_List*)_TA3;}*_T50= _T51;goto _TL10B;
# 700
_TL10A: _T54= qb;{struct Cyc_List_List*_TA3=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_TA4=_cycalloc(sizeof(struct _tuple0));_TA4->f0= v;_TA4->f1= adef;_T56= (struct _tuple0*)_TA4;}_TA3->hd= _T56;_T57= qb;_TA3->tl= *_T57;_T55= (struct Cyc_List_List*)_TA3;}*_T54= _T55;_TL10B: goto _LL11;_TL108: _TA2= _TA1;{void*exn=_TA2;_rethrow(exn);}_LL11:;}_TL104:;}}goto _TL100;_TLFF: _TL100: _TLEF: goto _LL3;}_TLEC: goto _LLA;case 0: _T58= v;_T59= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T58;_T5A= _T59->f1;_T5B= (int*)_T5A;_T5C= *_T5B;if(_T5C!=17)goto _TL10D;_T5D= v;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5D;_T9C= _T9F->f2;}{struct Cyc_List_List*tv_bnd=_T9C;_T5E= 
# 706
_check_null(tv_bnd);{void*tv=_T5E->hd;{struct Cyc_Absyn_Tvar*_T9F;_T5F= tv;_T60= (int*)_T5F;_T61= *_T60;if(_T61!=2)goto _TL10F;_T62= tv;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TA0=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T62;_T9F= _TA0->f1;}{struct Cyc_Absyn_Tvar*tv=_T9F;_T63= tv;_T64= _T63->aquals_bound;_T65= (unsigned long long)_T64;
# 709
if(!_T65)goto _TL111;_T66= tv;
adef= _T66->aquals_bound;
explicit_bound_set= 1;goto _TL112;_TL111: _TL112: goto _LL16;}_TL10F: goto _LL16;_LL16:;}{struct _handler_cons _T9F;_T67= & _T9F;_push_handler(_T67);{int _TA0=0;_T68= setjmp(_T9F.handler);if(!_T68)goto _TL113;_TA0= 1;goto _TL114;_TL113: _TL114: if(_TA0)goto _TL115;else{goto _TL117;}_TL117: _T69= & Cyc_Tctyp_bnd_qual_cmp__fn;_T6A= qb;_T6B= *_T6A;_T6C= tv;{
# 718
void*x_bnd=Cyc_List_assoc_cmp(_T69,_T6B,_T6C);_T6D= explicit_bound_set;
if(!_T6D)goto _TL118;_T6E= Cyc_Tcutil_typecmp(x_bnd,adef);if(!_T6E)goto _TL118;{struct Cyc_Warn_String_Warn_Warg_struct _TA1;_TA1.tag= 0;
({__typeof__(_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U))_TA2=_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U);_TA1.f1= _TA2;});_T6F= _TA1;}{struct Cyc_Warn_String_Warn_Warg_struct _TA1=_T6F;{struct Cyc_Warn_Typ_Warn_Warg_struct _TA2;_TA2.tag= 2;_TA2.f1= v;_T70= _TA2;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TA2=_T70;void*_TA3[2];_TA3[0]= & _TA1;_TA3[1]= & _TA2;_T71= loc;_T72= _tag_fat(_TA3,sizeof(void*),2);Cyc_Warn_warn2(_T71,_T72);}}goto _TL119;_TL118: _TL119: _T73= tv_bnd;_T74= _T73->tl;_T75= 
_check_null(_T74);_T76= x_bnd;_T75->hd= (void*)_T76;}_pop_handler();goto _TL116;_TL115: _T77= Cyc_Core_get_exn_thrown();{void*_TA1=(void*)_T77;void*_TA2;_T78= (struct Cyc_Core_Not_found_exn_struct*)_TA1;_T79= _T78->tag;_T7A= Cyc_Core_Not_found;if(_T79!=_T7A)goto _TL11A;{
# 725
void*_TA3=Cyc_Absyn_compress(tv);_T7B= (int*)_TA3;_T7C= *_T7B;switch(_T7C){case 1: goto _LL24;case 2: _LL24: _T7D= existential;
# 728
if(!_T7D)goto _TL11D;_T7E= explicit_bound_set;if(_T7E)goto _TL11D;else{goto _TL11F;}
_TL11F: _T7F= qb;{struct Cyc_List_List*_TA4=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_TA5=_cycalloc(sizeof(struct _tuple0));_TA5->f0= tv;_TA5->f1= Cyc_Absyn_al_qual_type;_T81= (struct _tuple0*)_TA5;}_TA4->hd= _T81;_T82= qb;_TA4->tl= *_T82;_T80= (struct Cyc_List_List*)_TA4;}*_T7F= _T80;_T83= tv_bnd;_T84= _T83->tl;_T85= 
_check_null(_T84);_T86= Cyc_Absyn_al_qual_type;_T85->hd= (void*)_T86;goto _TL11E;
# 732
_TL11D: _T87= qb;{struct Cyc_List_List*_TA4=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_TA5=_cycalloc(sizeof(struct _tuple0));_TA5->f0= tv;_TA5->f1= adef;_T89= (struct _tuple0*)_TA5;}_TA4->hd= _T89;_T8A= qb;_TA4->tl= *_T8A;_T88= (struct Cyc_List_List*)_TA4;}*_T87= _T88;_T8B= tv_bnd;_T8C= _T8B->tl;_T8D= 
_check_null(_T8C);_T8E= adef;_T8D->hd= (void*)_T8E;_TL11E: goto _LL20;case 0: _T8F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA3;_T90= _T8F->f1;_T91= (int*)_T90;_T92= *_T91;if(_T92!=15)goto _TL120;{struct Cyc_Warn_String_Warn_Warg_struct _TA4;_TA4.tag= 0;
# 737
({__typeof__(_tag_fat("aquals bounds must be present",sizeof(char),30U))_TA5=_tag_fat("aquals bounds must be present",sizeof(char),30U);_TA4.f1= _TA5;});_T93= _TA4;}{struct Cyc_Warn_String_Warn_Warg_struct _TA4=_T93;void*_TA5[1];_TA5[0]= & _TA4;_T94= _tag_fat(_TA5,sizeof(void*),1);Cyc_Warn_impos2(_T94);}goto _TL121;_TL120: goto _LL27;_TL121:;default: _LL27: goto _LL20;}_LL20:;}goto _LL1B;_TL11A: _TA2= _TA1;{void*exn=_TA2;_rethrow(exn);}_LL1B:;}_TL116:;}}goto _LL3;}}_TL10D: goto _LLA;default: _LLA:{struct Cyc_Warn_String_Warn_Warg_struct _T9F;_T9F.tag= 0;
# 746
({__typeof__(_tag_fat("Expect only tvars, evars and aqual_vars -- got ",sizeof(char),48U))_TA0=_tag_fat("Expect only tvars, evars and aqual_vars -- got ",sizeof(char),48U);_T9F.f1= _TA0;});_T95= _T9F;}{struct Cyc_Warn_String_Warn_Warg_struct _T9F=_T95;{struct Cyc_Warn_Typ_Warn_Warg_struct _TA0;_TA0.tag= 2;_TA0.f1= v;_T96= _TA0;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TA0=_T96;void*_TA1[2];_TA1[0]= & _T9F;_TA1[1]= & _TA0;_T97= _tag_fat(_TA1,sizeof(void*),2);Cyc_Warn_impos2(_T97);}}goto _LL3;}_LL3:;}}}_T98= vars;
# 660
vars= _T98->tl;goto _TLE3;_TLE2:;}
# 752
static struct _tuple16*Cyc_Tctyp_tvar2type(struct _tuple15*in){struct _tuple15*_T0;struct _tuple16*_T1;long _T2;struct Cyc_Absyn_Tvar*_T3;_T0= in;{struct _tuple15 _T4=*_T0;_T3= _T4.f0;_T2= _T4.f1;}{struct Cyc_Absyn_Tvar*tv=_T3;long b=_T2;
# 754
void*t=Cyc_Absyn_var_type(tv);{struct _tuple16*_T4=_cycalloc(sizeof(struct _tuple16));
_T4->f0= t;_T4->f1= b;_T1= (struct _tuple16*)_T4;}return _T1;}}
# 758
static long Cyc_Tctyp_evar_unconstrained(struct _tuple16*evb){struct _tuple16*_T0;struct _tuple16 _T1;void*_T2;int*_T3;int _T4;_T0= evb;_T1= *_T0;_T2= _T1.f0;{
void*_T5=Cyc_Absyn_compress(_T2);_T3= (int*)_T5;_T4= *_T3;if(_T4!=1)goto _TL122;
# 761
return 1;_TL122:
# 763
 return 0;;}}static struct _tuple16*Cyc_Tctyp_tvar2type(struct _tuple15*);static void*Cyc_Tctyp_tvar2type__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tctyp_tvar2type((struct _tuple15*)a0);}static const struct _CycFn Cyc_Tctyp_tvar2type__fn={(void(*)(void))Cyc_Tctyp_tvar2type__entry,(void(*)(void))Cyc_Tctyp_tvar2type};static long Cyc_Tctyp_evar_unconstrained(struct _tuple16*);static void*Cyc_Tctyp_evar_unconstrained__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Tctyp_evar_unconstrained((struct _tuple16*)a0));}static const struct _CycFn Cyc_Tctyp_evar_unconstrained__fn={(void(*)(void))Cyc_Tctyp_evar_unconstrained__entry,(void(*)(void))Cyc_Tctyp_evar_unconstrained};static long Cyc_Tctyp_aqualvar_unconstrained(struct _tuple16*);static void*Cyc_Tctyp_aqualvar_unconstrained__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Tctyp_aqualvar_unconstrained((struct _tuple16*)a0));}static const struct _CycFn Cyc_Tctyp_aqualvar_unconstrained__fn={(void(*)(void))Cyc_Tctyp_aqualvar_unconstrained__entry,(void(*)(void))Cyc_Tctyp_aqualvar_unconstrained};
# 768
static void Cyc_Tctyp_update_qualifier_bounds(unsigned loc,struct Cyc_Tctyp_CVTEnv env,struct Cyc_List_List*flagged_tvars,struct Cyc_List_List**qb,void*def){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;unsigned _T2;struct Cyc_Tctyp_CVTEnv _T3;const struct _CycFn*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List**_T7;void*_T8;unsigned _T9;struct Cyc_Tctyp_CVTEnv _TA;const struct _CycFn*_TB;struct Cyc_Tctyp_CVTEnv _TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List**_TF;void*_T10;unsigned _T11;struct Cyc_Tctyp_CVTEnv _T12;const struct _CycFn*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List**_T16;void*_T17;unsigned _T18;struct Cyc_Tctyp_CVTEnv _T19;const struct _CycFn*_T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List**_T1D;void*_T1E;_T0= env;{
# 771
struct Cyc_List_List*freeqvs=_T0.free_qualvars;_T1= env;{
struct Cyc_List_List*freeevs=_T1.free_evars;_T2= loc;_T3= env;_T4= & Cyc_Tctyp_tvar2type__fn;_T5= flagged_tvars;_T6= 
Cyc_List_map(_T4,_T5);_T7= qb;_T8= def;Cyc_Tctyp_constrain_vars(_T2,_T3,_T6,_T7,_T8,1);_T9= loc;_TA= env;_TB= & Cyc_Tctyp_tvar2type__fn;_TC= env;_TD= _TC.free_vars;_TE= 
Cyc_List_map(_TB,_TD);_TF= qb;_T10= def;Cyc_Tctyp_constrain_vars(_T9,_TA,_TE,_TF,_T10,0);_T11= loc;_T12= env;_T13= & Cyc_Tctyp_evar_unconstrained__fn;_T14= freeevs;_T15= 
# 776
Cyc_List_filter(_T13,_T14);_T16= qb;_T17= def;Cyc_Tctyp_constrain_vars(_T11,_T12,_T15,_T16,_T17,0);_T18= loc;_T19= env;_T1A= & Cyc_Tctyp_aqualvar_unconstrained__fn;_T1B= freeqvs;_T1C= 
Cyc_List_filter(_T1A,_T1B);_T1D= qb;_T1E= def;Cyc_Tctyp_constrain_vars(_T18,_T19,_T1C,_T1D,_T1E,0);}}}
# 780
static long Cyc_Tctyp_ok_as_assn_exp(long*ok,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;long*_T3;long*_T4;long _T5;_T0= e;{
void*_T6=_T0->r;_T1= (int*)_T6;_T2= *_T1;switch(_T2){case 4: goto _LL4;case 5: _LL4: goto _LL6;case 10: _LL6: goto _LL8;case 11: _LL8: goto _LLA;case 16: _LLA: goto _LLC;case 20: _LLC: goto _LLE;case 22: _LLE: goto _LL10;case 23: _LL10: goto _LL12;case 33: _LL12: goto _LL14;case 34: _LL14: goto _LL16;case 39: _LL16: _T3= ok;
# 793
*_T3= 0;
return 0;default: _T4= ok;_T5= *_T4;
# 796
return _T5;};}}
# 799
static long Cyc_Tctyp_ok_as_assn_stmt(long*ok,struct Cyc_Absyn_Stmt*s){long*_T0;_T0= ok;
*_T0= 0;
return 0;}static long Cyc_Tctyp_ok_as_assn_exp(long*,struct Cyc_Absyn_Exp*);static void*Cyc_Tctyp_ok_as_assn_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tctyp_ok_as_assn_exp((long*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Tctyp_ok_as_assn_exp__fn={(void(*)(void))Cyc_Tctyp_ok_as_assn_exp__entry,(void(*)(void))Cyc_Tctyp_ok_as_assn_exp};static long Cyc_Tctyp_ok_as_assn_stmt(long*,struct Cyc_Absyn_Stmt*);static void*Cyc_Tctyp_ok_as_assn_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tctyp_ok_as_assn_stmt((long*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Tctyp_ok_as_assn_stmt__fn={(void(*)(void))Cyc_Tctyp_ok_as_assn_stmt__entry,(void(*)(void))Cyc_Tctyp_ok_as_assn_stmt};
# 805
static long Cyc_Tctyp_ok_as_assn(struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;long*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;long _T5;
long ok=1;_T0= & Cyc_Tctyp_ok_as_assn_exp__fn;_T1= & Cyc_Tctyp_ok_as_assn_stmt__fn;_T2= & ok;_T3= (void*)_T2;_T4= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);_T5= ok;
return _T5;}
# 813
static void Cyc_Tctyp_check_constrain_ptrbnd(unsigned loc,void*t,struct Cyc_Absyn_Kind*expected_kind){struct Cyc_Absyn_Kind*_T0;enum Cyc_Absyn_KindQual _T1;int _T2;int*_T3;int _T4;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T5;void**_T6;void**_T7;void*_T8;long _T9;unsigned _TA;void**_TB;void*_TC;void*_TD;void*_TE;long _TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct Cyc_Warn_Typ_Warn_Warg_struct _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_Kind_Warn_Warg_struct _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_Kind_Warn_Warg_struct _T15;unsigned _T16;struct _fat_ptr _T17;void**_T18;void*_T19;void*_T1A;void*_T1B;_T0= expected_kind;_T1= _T0->kind;_T2= (int)_T1;
if(_T2!=2)goto _TL125;{
void*_T1C=Cyc_Absyn_compress(t);void*_T1D;_T3= (int*)_T1C;_T4= *_T3;if(_T4!=4)goto _TL127;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1C;_T5= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1C;_T6= & _T5->f1.ptr_atts.bounds;_T1D= (void**)_T6;}{void**b=(void**)_T1D;_T7= b;_T8= *_T7;_T9= 
# 819
Cyc_Tcutil_is_cvar_type(_T8);if(!_T9)goto _TL129;_TA= loc;_TB= b;_TC= *_TB;_TD= 
Cyc_Absyn_thinconst();_TE= Cyc_BansheeIf_equality_constraint(_TC,_TD);_TF= Cyc_BansheeIf_add_constraint(_TA,_TE);if(_TF)goto _TL12B;else{goto _TL12D;}
_TL12D:{struct Cyc_Warn_String_Warn_Warg_struct _T1E;_T1E.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_T1F=_tag_fat("type ",sizeof(char),6U);_T1E.f1= _T1F;});_T10= _T1E;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E=_T10;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1F;_T1F.tag= 2;_T1F.f1= t;_T11= _T1F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1F=_T11;{struct Cyc_Warn_String_Warn_Warg_struct _T20;_T20.tag= 0;({__typeof__(_tag_fat(" has kind ",sizeof(char),11U))_T21=_tag_fat(" has kind ",sizeof(char),11U);_T20.f1= _T21;});_T12= _T20;}{struct Cyc_Warn_String_Warn_Warg_struct _T20=_T12;{struct Cyc_Warn_Kind_Warn_Warg_struct _T21;_T21.tag= 9;({__typeof__(Cyc_Tcutil_type_kind(t))_T22=Cyc_Tcutil_type_kind(t);_T21.f1= _T22;});_T13= _T21;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T21=_T13;{struct Cyc_Warn_String_Warn_Warg_struct _T22;_T22.tag= 0;({__typeof__(_tag_fat(" but as used here needs kind ",sizeof(char),30U))_T23=_tag_fat(" but as used here needs kind ",sizeof(char),30U);_T22.f1= _T23;});_T14= _T22;}{struct Cyc_Warn_String_Warn_Warg_struct _T22=_T14;{struct Cyc_Warn_Kind_Warn_Warg_struct _T23;_T23.tag= 9;
_T23.f1= expected_kind;_T15= _T23;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T23=_T15;void*_T24[6];_T24[0]= & _T1E;_T24[1]= & _T1F;_T24[2]= & _T20;_T24[3]= & _T21;_T24[4]= & _T22;_T24[5]= & _T23;_T16= loc;_T17= _tag_fat(_T24,sizeof(void*),6);Cyc_Warn_err2(_T16,_T17);}}}}}}goto _TL12C;
# 824
_TL12B: _T18= b;_T19= *_T18;_T1A= Cyc_Absyn_compress(_T19);_T1B= Cyc_Absyn_bounds_one();if(_T1A!=_T1B)goto _TL12E;goto _TL12F;_TL12E: _throw_assert();_TL12F: _TL12C: goto _TL12A;_TL129: _TL12A: goto _LL0;}_TL127: goto _LL0;_LL0:;}goto _TL126;_TL125: _TL126:;}struct _tuple18{enum Cyc_Absyn_Format_Type f0;void*f1;};extern void*Cyc_Core_identity(void*);void* __attribute__((weak )) Cyc_Core_identity__entry(const struct _CycFn*self,void*a0){return Cyc_Core_identity(a0);}const struct _CycFn Cyc_Core_identity__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_identity__entry,(void(*)(void))Cyc_Core_identity};extern void*Cyc_Core_fst(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_fst__entry(const struct _CycFn*self,void*a0){return Cyc_Core_fst((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_fst__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_fst__entry,(void(*)(void))Cyc_Core_fst};static long Cyc_Tctyp_cmp_fqv(struct _tuple16*,struct _tuple16*);static void*Cyc_Tctyp_cmp_fqv__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tctyp_cmp_fqv((struct _tuple16*)a0,(struct _tuple16*)a1));}static const struct _CycFn Cyc_Tctyp_cmp_fqv__fn={(void(*)(void))Cyc_Tctyp_cmp_fqv__entry,(void(*)(void))Cyc_Tctyp_cmp_fqv};struct _tuple19{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 834
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_type(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*expected_kind,void*t,long put_in_effect,long allow_abs_aggr){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tctyp_CVTEnv _T2;int*_T3;unsigned _T4;void*_T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;struct Cyc_List_List**_T7;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T8;struct Cyc_Core_Opt**_T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Warn_Typ_Warn_Warg_struct _TB;unsigned _TC;struct _fat_ptr _TD;struct Cyc_Core_Opt**_TE;struct Cyc_Core_Opt*_TF;struct Cyc_Absyn_Kind*_T10;struct Cyc_Core_Opt**_T11;struct Cyc_Core_Opt*_T12;void*_T13;struct Cyc_Absyn_Kind*_T14;long _T15;struct Cyc_Core_Opt**_T16;struct Cyc_Core_Opt*_T17;struct Cyc_Core_Opt*_T18;void*_T19;struct Cyc_Absyn_Kind*_T1A;struct Cyc_Absyn_Kind*_T1B;long _T1C;struct Cyc_Core_Opt**_T1D;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1E;struct Cyc_Core_Opt**_T1F;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T20;void**_T21;struct Cyc_Core_Opt**_T22;struct Cyc_Core_Opt*_T23;struct Cyc_Absyn_Kind*_T24;struct Cyc_Core_Opt**_T25;struct Cyc_Core_Opt*_T26;void*_T27;struct Cyc_Absyn_Kind*_T28;long _T29;struct Cyc_Core_Opt**_T2A;struct Cyc_Core_Opt*_T2B;struct Cyc_Core_Opt*_T2C;void*_T2D;struct Cyc_Absyn_Kind*_T2E;struct Cyc_Absyn_Kind*_T2F;long _T30;struct Cyc_Core_Opt**_T31;struct Cyc_Tctyp_CVTEnv _T32;long _T33;struct Cyc_Tctyp_CVTEnv _T34;long _T35;struct Cyc_Absyn_Kind*_T36;enum Cyc_Absyn_KindQual _T37;int _T38;struct Cyc_Tcenv_Tenv*_T39;long _T3A;void**_T3B;struct Cyc_Absyn_Kind*_T3C;enum Cyc_Absyn_KindQual _T3D;int _T3E;struct Cyc_Tcenv_Tenv*_T3F;long _T40;void**_T41;struct Cyc_Tctyp_CVTEnv _T42;long _T43;struct Cyc_Absyn_Kind*_T44;enum Cyc_Absyn_KindQual _T45;int _T46;struct Cyc_Tcenv_Tenv*_T47;long _T48;void**_T49;struct Cyc_Tctyp_CVTEnv _T4A;long _T4B;struct Cyc_Absyn_Kind*_T4C;enum Cyc_Absyn_KindQual _T4D;int _T4E;struct Cyc_Absyn_Kind*_T4F;enum Cyc_Absyn_KindQual _T50;int _T51;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T52;void*_T53;void**_T54;struct Cyc_Tctyp_CVTEnv _T55;struct Cyc_List_List*_T56;void*_T57;long _T58;struct Cyc_Absyn_Tvar*_T59;void*_T5A;int*_T5B;int _T5C;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T5D;struct Cyc_Core_Opt**_T5E;struct Cyc_Core_Opt**_T5F;struct Cyc_Core_Opt*_T60;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T61;unsigned _T62;struct Cyc_Tctyp_CVTEnv _T63;struct Cyc_List_List*_T64;struct Cyc_Absyn_Tvar*_T65;struct Cyc_Tctyp_CVTEnv _T66;long _T67;struct Cyc_Tctyp_CVTEnv _T68;struct Cyc_List_List*_T69;struct Cyc_Absyn_Tvar*_T6A;long _T6B;struct Cyc_Absyn_Tvar*_T6C;void*_T6D;int*_T6E;int _T6F;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T70;struct Cyc_Core_Opt**_T71;long _T72;struct Cyc_Core_Opt**_T73;struct Cyc_Core_Opt*_T74;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T75;struct Cyc_Absyn_TypeDecl*_T76;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T77;void***_T78;void*_T79;void*_T7A;int*_T7B;unsigned _T7C;void*_T7D;struct Cyc_Tctyp_CVTEnv _T7E;struct Cyc_Tcenv_Tenv*_T7F;long _T80;struct Cyc_Absyn_Aggrdecl*_T81;void*_T82;struct Cyc_Tctyp_CVTEnv _T83;struct Cyc_Tcenv_Tenv*_T84;long _T85;struct Cyc_Absyn_Enumdecl*_T86;void*_T87;void***_T88;void**_T89;struct Cyc_Tctyp_CVTEnv _T8A;struct Cyc_Absyn_PtrInfo _T8B;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8C;struct Cyc_Absyn_Tqual*_T8D;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8E;void**_T8F;struct Cyc_Absyn_PtrInfo _T90;struct Cyc_Absyn_PtrAtts _T91;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T92;void**_T93;struct Cyc_Absyn_PtrInfo _T94;struct Cyc_Absyn_PtrAtts _T95;struct Cyc_Absyn_PtrInfo _T96;struct Cyc_Absyn_PtrAtts _T97;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T98;void**_T99;void**_T9A;void**_T9B;int*_T9C;int _T9D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9E;void*_T9F;int*_TA0;unsigned _TA1;void**_TA2;void**_TA3;void*_TA4;void**_TA5;void*_TA6;void**_TA7;int*_TA8;int _TA9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAA;void*_TAB;int*_TAC;int _TAD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAE;struct Cyc_List_List*_TAF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB0;struct Cyc_List_List*_TB1;struct Cyc_List_List*_TB2;void*_TB3;int*_TB4;int _TB5;struct Cyc_List_List*_TB6;struct Cyc_Warn_String_Warn_Warg_struct _TB7;unsigned _TB8;struct _fat_ptr _TB9;void**_TBA;struct Cyc_Tctyp_CVTEnv _TBB;struct Cyc_Absyn_Kind*_TBC;struct Cyc_Absyn_Kind*_TBD;void*_TBE;struct Cyc_Tctyp_CVTEnv _TBF;struct Cyc_Absyn_Kind*_TC0;struct Cyc_Absyn_Kind*_TC1;void**_TC2;void*_TC3;struct Cyc_Tctyp_CVTEnv _TC4;struct Cyc_Absyn_Kind*_TC5;struct Cyc_Absyn_Kind*_TC6;void*_TC7;struct Cyc_Tctyp_CVTEnv _TC8;struct Cyc_Absyn_Kind*_TC9;struct Cyc_Absyn_Kind*_TCA;void*_TCB;struct Cyc_Tctyp_CVTEnv _TCC;struct Cyc_Absyn_Kind*_TCD;struct Cyc_Absyn_Kind*_TCE;void**_TCF;void*_TD0;long _TD1;struct Cyc_Tctyp_CVTEnv _TD2;struct Cyc_Absyn_Kind*_TD3;struct Cyc_Absyn_Kind*_TD4;void*_TD5;void**_TD6;int*_TD7;int _TD8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD9;void*_TDA;int*_TDB;int _TDC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TDD;struct Cyc_List_List*_TDE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TDF;struct Cyc_List_List*_TE0;struct Cyc_List_List*_TE1;void*_TE2;int*_TE3;int _TE4;struct Cyc_List_List*_TE5;struct Cyc_Tctyp_CVTEnv _TE6;long _TE7;void**_TE8;struct Cyc_List_List*_TE9;void*_TEA;struct Cyc_Tctyp_CVTEnv _TEB;struct Cyc_Absyn_Kind*_TEC;struct Cyc_Absyn_Kind*_TED;void**_TEE;void*_TEF;struct Cyc_Absyn_Tqual*_TF0;struct Cyc_Tctyp_CVTEnv _TF1;unsigned _TF2;struct Cyc_Absyn_Tqual*_TF3;long _TF4;void*_TF5;void*_TF6;void*_TF7;long _TF8;long _TF9;long _TFA;struct Cyc_Warn_String_Warn_Warg_struct _TFB;struct Cyc_Warn_Typ_Warn_Warg_struct _TFC;struct Cyc_Warn_String_Warn_Warg_struct _TFD;unsigned _TFE;struct _fat_ptr _TFF;void**_T100;void*_T101;long _T102;void*_T103;void**_T104;void*_T105;long _T106;long _T107;struct Cyc_Warn_String_Warn_Warg_struct _T108;unsigned _T109;struct _fat_ptr _T10A;struct Cyc_Tc_TcContext*_T10B;struct Cyc_Tcenv_Tenv*_T10C;struct Cyc_Absyn_Exp*_T10D;long _T10E;struct Cyc_Warn_String_Warn_Warg_struct _T10F;unsigned _T110;struct _fat_ptr _T111;struct Cyc_Tc_TcContext*_T112;struct Cyc_Tcenv_Tenv*_T113;struct Cyc_Absyn_Exp*_T114;struct Cyc_Absyn_ArrayInfo _T115;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T116;struct Cyc_Absyn_Tqual*_T117;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T118;struct Cyc_Absyn_Exp**_T119;struct Cyc_Absyn_ArrayInfo _T11A;struct Cyc_Absyn_ArrayInfo _T11B;struct Cyc_Absyn_Exp**_T11C;struct Cyc_Tctyp_CVTEnv _T11D;struct Cyc_Absyn_Kind*_T11E;struct Cyc_Absyn_Kind*_T11F;void*_T120;long _T121;struct Cyc_Absyn_Tqual*_T122;unsigned _T123;struct Cyc_Absyn_Tqual*_T124;long _T125;void*_T126;long _T127;long _T128;struct Cyc_Warn_String_Warn_Warg_struct _T129;struct Cyc_Warn_Typ_Warn_Warg_struct _T12A;struct Cyc_Warn_String_Warn_Warg_struct _T12B;unsigned _T12C;struct _fat_ptr _T12D;long _T12E;struct Cyc_Warn_String_Warn_Warg_struct _T12F;unsigned _T130;struct _fat_ptr _T131;struct Cyc_Absyn_Exp**_T132;struct Cyc_Tc_TcContext*_T133;struct Cyc_Tcenv_Tenv*_T134;struct Cyc_Absyn_Exp*_T135;long _T136;struct Cyc_Warn_String_Warn_Warg_struct _T137;unsigned _T138;struct _fat_ptr _T139;long _T13A;long _T13B;struct Cyc_Warn_String_Warn_Warg_struct _T13C;unsigned _T13D;struct _fat_ptr _T13E;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T13F;struct Cyc_List_List**_T140;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T141;void**_T142;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T143;struct Cyc_Absyn_Tqual*_T144;struct Cyc_Absyn_FnInfo _T145;struct Cyc_Absyn_FnInfo _T146;struct Cyc_Absyn_FnInfo _T147;struct Cyc_Absyn_FnInfo _T148;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T149;struct Cyc_List_List**_T14A;struct Cyc_Absyn_FnInfo _T14B;struct Cyc_Absyn_FnInfo _T14C;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T14D;struct Cyc_AssnDef_ExistAssnFn**_T14E;struct Cyc_Absyn_FnInfo _T14F;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T150;struct Cyc_AssnDef_ExistAssnFn**_T151;struct Cyc_Absyn_FnInfo _T152;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T153;struct Cyc_AssnDef_ExistAssnFn**_T154;struct Cyc_Absyn_FnInfo _T155;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T156;struct Cyc_AssnDef_ExistAssnFn**_T157;struct Cyc_Absyn_FnInfo _T158;struct Cyc_Absyn_FnInfo _T159;struct Cyc_Absyn_FnInfo _T15A;struct Cyc_List_List*_T15B;int*_T15C;unsigned _T15D;struct Cyc_List_List*_T15E;void*_T15F;long _T160;struct Cyc_Warn_String_Warn_Warg_struct _T161;struct Cyc_Warn_Attribute_Warn_Warg_struct _T162;struct Cyc_List_List*_T163;unsigned _T164;struct _fat_ptr _T165;struct Cyc_List_List*_T166;int _T167;int _T168;int _T169;struct Cyc_Warn_String_Warn_Warg_struct _T16A;unsigned _T16B;struct _fat_ptr _T16C;struct Cyc_Warn_String_Warn_Warg_struct _T16D;unsigned _T16E;struct _fat_ptr _T16F;unsigned _T170;struct Cyc_List_List**_T171;struct Cyc_List_List*_T172;struct Cyc_List_List**_T173;struct Cyc_List_List*_T174;void*_T175;struct Cyc_Absyn_Tvar*_T176;struct Cyc_Tctyp_CVTEnv _T177;struct Cyc_List_List*_T178;struct Cyc_List_List*_T179;void*_T17A;struct Cyc_Absyn_Tvar*_T17B;struct Cyc_List_List*_T17C;void*_T17D;struct Cyc_Absyn_Tvar*_T17E;void*_T17F;int*_T180;int _T181;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T182;struct Cyc_Absyn_Kind*_T183;struct Cyc_Absyn_Kind*_T184;enum Cyc_Absyn_KindQual _T185;struct Cyc_Warn_String_Warn_Warg_struct _T186;struct Cyc_Warn_Tvar_Warn_Warg_struct _T187;struct Cyc_List_List*_T188;void*_T189;unsigned _T18A;struct _fat_ptr _T18B;struct Cyc_List_List*_T18C;struct Cyc_Tctyp_CVTEnv _T18D;struct Cyc_Tctyp_CVTEnv _T18E;struct Cyc_Tctyp_CVTEnv _T18F;struct Cyc_Tctyp_CVTEnv _T190;struct Cyc_Tctyp_CVTEnv _T191;struct Cyc_Absyn_Kind*_T192;struct Cyc_Absyn_Kind*_T193;void*_T194;struct Cyc_Absyn_Tqual*_T195;unsigned _T196;struct Cyc_Absyn_Tqual*_T197;long _T198;void*_T199;struct Cyc_List_List*_T19A;void*_T19B;struct _tuple9*_T19C;struct _tuple9 _T19D;struct Cyc_Tctyp_CVTEnv _T19E;struct Cyc_Absyn_Kind*_T19F;struct Cyc_Absyn_Kind*_T1A0;void*_T1A1;unsigned _T1A2;struct _tuple9*_T1A3;struct _tuple9 _T1A4;struct Cyc_Absyn_Tqual _T1A5;long _T1A6;void*_T1A7;struct _tuple9*_T1A8;long _T1A9;struct Cyc_Tctyp_CVTEnv _T1AA;struct Cyc_Absyn_Kind*_T1AB;struct Cyc_Absyn_Kind*_T1AC;void*_T1AD;struct Cyc_Core_Opt*_T1AE;struct Cyc_Core_Opt*_T1AF;void*_T1B0;void*_T1B1;struct Cyc_Tctyp_CVTEnv _T1B2;struct Cyc_Absyn_Kind*_T1B3;struct Cyc_Absyn_Kind*_T1B4;void*_T1B5;struct _tuple9*_T1B6;struct Cyc_List_List*_T1B7;long _T1B8;struct Cyc_Warn_String_Warn_Warg_struct _T1B9;struct _fat_ptr _T1BA;struct Cyc_Absyn_VarargInfo*_T1BB;struct Cyc_Tctyp_CVTEnv _T1BC;struct Cyc_Absyn_Kind*_T1BD;struct Cyc_Absyn_Kind*_T1BE;void*_T1BF;struct Cyc_Absyn_VarargInfo*_T1C0;unsigned _T1C1;struct Cyc_Absyn_VarargInfo*_T1C2;struct Cyc_Absyn_Tqual _T1C3;long _T1C4;void*_T1C5;long _T1C6;int*_T1C7;int _T1C8;struct Cyc_Absyn_PtrInfo _T1C9;struct Cyc_Absyn_PtrInfo _T1CA;struct Cyc_Absyn_PtrAtts _T1CB;struct Cyc_Absyn_PtrInfo _T1CC;struct Cyc_Absyn_PtrAtts _T1CD;int*_T1CE;int _T1CF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1D0;void*_T1D1;int*_T1D2;int _T1D3;long _T1D4;struct Cyc_Warn_String_Warn_Warg_struct _T1D5;unsigned _T1D6;struct _fat_ptr _T1D7;void*_T1D8;void*_T1D9;long _T1DA;long _T1DB;unsigned _T1DC;void*_T1DD;void*_T1DE;void*_T1DF;long _T1E0;struct Cyc_Warn_String_Warn_Warg_struct _T1E1;unsigned _T1E2;struct _fat_ptr _T1E3;struct Cyc_Warn_String_Warn_Warg_struct _T1E4;unsigned _T1E5;struct _fat_ptr _T1E6;struct Cyc_Warn_String_Warn_Warg_struct _T1E7;unsigned _T1E8;struct _fat_ptr _T1E9;long _T1EA;long _T1EB;int _T1EC;int _T1ED;struct Cyc_Warn_String_Warn_Warg_struct _T1EE;unsigned _T1EF;struct _fat_ptr _T1F0;struct Cyc_List_List*_T1F1;int _T1F2;void*_T1F3;struct _tuple9*_T1F4;int*_T1F5;int _T1F6;struct Cyc_Absyn_PtrInfo _T1F7;struct Cyc_Absyn_PtrInfo _T1F8;struct Cyc_Absyn_PtrAtts _T1F9;long _T1FA;struct Cyc_Warn_String_Warn_Warg_struct _T1FB;unsigned _T1FC;struct _fat_ptr _T1FD;long _T1FE;void*_T1FF;void*_T200;long _T201;struct Cyc_Warn_String_Warn_Warg_struct _T202;unsigned _T203;struct _fat_ptr _T204;long _T205;struct Cyc_Warn_String_Warn_Warg_struct _T206;unsigned _T207;struct _fat_ptr _T208;long _T209;unsigned _T20A;void*_T20B;void*_T20C;void*_T20D;void*_T20E;long _T20F;struct Cyc_Warn_String_Warn_Warg_struct _T210;unsigned _T211;struct _fat_ptr _T212;unsigned _T213;void*_T214;void*_T215;void*_T216;void*_T217;long _T218;struct Cyc_Warn_String_Warn_Warg_struct _T219;unsigned _T21A;struct _fat_ptr _T21B;struct Cyc_Warn_String_Warn_Warg_struct _T21C;unsigned _T21D;struct _fat_ptr _T21E;long _T21F;struct _tuple18 _T220;struct Cyc_Absyn_VarargInfo*_T221;void*_T222;void*_T223;enum Cyc_Absyn_Format_Type _T224;int _T225;void*_T226;int*_T227;int _T228;void*_T229;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T22A;void*_T22B;int*_T22C;int _T22D;void*_T22E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T22F;void*_T230;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T231;union Cyc_Absyn_DatatypeInfo _T232;struct _union_DatatypeInfo_KnownDatatype _T233;unsigned _T234;void*_T235;void*_T236;union Cyc_Absyn_DatatypeInfo _T237;struct _union_DatatypeInfo_KnownDatatype _T238;struct Cyc_Absyn_Datatypedecl**_T239;struct Cyc_Absyn_Datatypedecl*_T23A;struct _tuple1*_T23B;struct _tuple1*_T23C;int _T23D;void*_T23E;int*_T23F;int _T240;void*_T241;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T242;void*_T243;int*_T244;int _T245;void*_T246;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T247;void*_T248;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T249;union Cyc_Absyn_DatatypeInfo _T24A;struct _union_DatatypeInfo_KnownDatatype _T24B;unsigned _T24C;void*_T24D;void*_T24E;union Cyc_Absyn_DatatypeInfo _T24F;struct _union_DatatypeInfo_KnownDatatype _T250;struct Cyc_Absyn_Datatypedecl**_T251;struct Cyc_Absyn_Datatypedecl*_T252;struct _tuple1*_T253;struct _tuple1*_T254;int _T255;long _T256;struct Cyc_Warn_String_Warn_Warg_struct _T257;unsigned _T258;struct _fat_ptr _T259;struct Cyc_List_List**_T25A;struct Cyc_List_List*_T25B;void*_T25C;struct Cyc_Tctyp_CVTEnv _T25D;struct Cyc_Absyn_Kind*_T25E;struct Cyc_Absyn_Kind*_T25F;void*_T260;struct Cyc_Tctyp_CVTEnv _T261;struct Cyc_Absyn_Kind*_T262;struct Cyc_Absyn_Kind*_T263;void*_T264;struct Cyc_List_List*_T265;struct Cyc_List_List*_T266;int*_T267;unsigned _T268;void*_T269;struct Cyc_Tctyp_CVTEnv _T26A;struct Cyc_Absyn_Kind*_T26B;struct Cyc_Absyn_Kind*_T26C;void*_T26D;void*_T26E;void*_T26F;void*_T270;void*_T271;struct Cyc_Tctyp_CVTEnv _T272;struct Cyc_Absyn_Kind*_T273;struct Cyc_Absyn_Kind*_T274;void*_T275;struct Cyc_Tctyp_CVTEnv _T276;struct Cyc_Absyn_Kind*_T277;struct Cyc_Absyn_Kind*_T278;void*_T279;struct Cyc_List_List*_T27A;struct Cyc_Tctyp_CVTEnv _T27B;struct Cyc_Tcenv_Tenv*_T27C;struct Cyc_Tcenv_Tenv*_T27D;struct Cyc_Tcenv_Tenv*_T27E;struct Cyc_Tcenv_Tenv*_T27F;struct Cyc_Tcenv_Tenv*_T280;struct Cyc_Tcenv_Tenv*_T281;struct Cyc_Tcenv_Tenv*_T282;struct Cyc_List_List*_T283;struct Cyc_List_List*_T284;long _T285;struct Cyc_Absyn_VarargInfo*_T286;unsigned long long _T287;struct Cyc_Warn_String_Warn_Warg_struct _T288;unsigned _T289;struct _fat_ptr _T28A;struct Cyc_Tctyp_CVTEnv _T28B;struct _fat_ptr _T28C;struct Cyc_Absyn_Exp*_T28D;struct Cyc_AssnDef_ExistAssnFn**_T28E;struct Cyc_Tctyp_CVTEnv _T28F;struct _fat_ptr _T290;struct Cyc_Absyn_Exp*_T291;struct Cyc_AssnDef_ExistAssnFn**_T292;struct Cyc_List_List*_T293;struct Cyc_List_List*_T294;struct Cyc_List_List*_T295;struct Cyc_Tctyp_CVTEnv _T296;struct _fat_ptr _T297;struct Cyc_Absyn_Exp*_T298;struct Cyc_AssnDef_ExistAssnFn**_T299;struct Cyc_AssnDef_AssnMap _T29A;struct Cyc_List_List*_T29B;struct Cyc_Tctyp_CVTEnv _T29C;struct _fat_ptr _T29D;struct Cyc_Absyn_Exp*_T29E;struct Cyc_AssnDef_ExistAssnFn**_T29F;void**_T2A0;void*_T2A1;struct Cyc_Tctyp_CVTEnv _T2A2;struct Cyc_Absyn_Kind*_T2A3;struct Cyc_Absyn_Kind*_T2A4;void**_T2A5;void*_T2A6;void*_T2A7;void**_T2A8;void*_T2A9;void*_T2AA;long _T2AB;void**_T2AC;struct Cyc_List_List*_T2AD;void**_T2AE;void*_T2AF;struct _fat_ptr _T2B0;void*_T2B1;struct Cyc_List_List*_T2B2;struct Cyc_List_List*_T2B3;struct Cyc_Tctyp_CVTEnv _T2B4;struct Cyc_List_List*_T2B5;void*_T2B6;struct _tuple15*_T2B7;long _T2B8;struct Cyc_Absyn_Tvar*_T2B9;void*_T2BA;int*_T2BB;unsigned _T2BC;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T2BD;struct Cyc_Absyn_Kind*_T2BE;struct Cyc_Absyn_Kind*_T2BF;enum Cyc_Absyn_KindQual _T2C0;int _T2C1;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T2C2;struct Cyc_Core_Opt**_T2C3;struct Cyc_Core_Opt**_T2C4;struct Cyc_Absyn_Kind*_T2C5;struct Cyc_Absyn_Kind*_T2C6;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T2C7;struct Cyc_Absyn_Kind*_T2C8;struct Cyc_Absyn_Kind*_T2C9;enum Cyc_Absyn_KindQual _T2CA;int _T2CB;struct Cyc_List_List*_T2CC;struct Cyc_List_List*_T2CD;void*_T2CE;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T2CF;struct Cyc_Core_Opt**_T2D0;struct Cyc_Core_Opt**_T2D1;struct Cyc_Core_Opt*_T2D2;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T2D3;struct Cyc_Absyn_Kind*_T2D4;struct Cyc_List_List*_T2D5;struct Cyc_Tctyp_CVTEnv _T2D6;struct Cyc_List_List*_T2D7;void*_T2D8;struct _tuple16*_T2D9;long _T2DA;struct Cyc_Absyn_Kind*_T2DB;enum Cyc_Absyn_KindQual _T2DC;int _T2DD;struct Cyc_List_List*_T2DE;struct Cyc_List_List*_T2DF;struct Cyc_List_List*_T2E0;void**_T2E1;struct Cyc_List_List**_T2E2;struct Cyc_List_List*_T2E3;struct Cyc_List_List**_T2E4;struct Cyc_List_List*_T2E5;void*_T2E6;struct Cyc_Absyn_Tvar*_T2E7;void*_T2E8;int*_T2E9;unsigned _T2EA;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T2EB;struct Cyc_Core_Opt**_T2EC;struct Cyc_Warn_String_Warn_Warg_struct _T2ED;struct Cyc_Warn_Tvar_Warn_Warg_struct _T2EE;struct Cyc_List_List*_T2EF;void*_T2F0;struct Cyc_Warn_String_Warn_Warg_struct _T2F1;unsigned _T2F2;struct _fat_ptr _T2F3;struct Cyc_Core_Opt**_T2F4;struct Cyc_Absyn_Kind*_T2F5;struct Cyc_Absyn_Kind*_T2F6;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T2F7;struct Cyc_Core_Opt**_T2F8;struct Cyc_Absyn_Kind*_T2F9;struct Cyc_Absyn_Kind*_T2FA;enum Cyc_Absyn_KindQual _T2FB;int _T2FC;struct Cyc_Core_Opt**_T2FD;struct Cyc_Absyn_Kind*_T2FE;struct Cyc_Absyn_Kind*_T2FF;struct Cyc_Core_Opt**_T300;struct Cyc_Absyn_Kind*_T301;struct Cyc_Absyn_Kind*_T302;struct Cyc_Core_Opt**_T303;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T304;struct Cyc_Absyn_Kind*_T305;struct Cyc_Absyn_Kind*_T306;enum Cyc_Absyn_KindQual _T307;struct Cyc_Warn_String_Warn_Warg_struct _T308;unsigned _T309;struct _fat_ptr _T30A;struct Cyc_List_List*_T30B;struct Cyc_Tctyp_CVTEnv _T30C;struct Cyc_List_List*_T30D;struct Cyc_List_List**_T30E;struct Cyc_List_List*_T30F;const struct _CycFn*_T310;struct Cyc_Tctyp_CVTEnv _T311;struct Cyc_List_List*_T312;struct Cyc_List_List**_T313;struct Cyc_List_List*_T314;const struct _CycFn*_T315;struct Cyc_Tctyp_CVTEnv _T316;struct Cyc_List_List*_T317;void*_T318;struct _tuple15*_T319;struct Cyc_Tctyp_CVTEnv _T31A;struct Cyc_List_List*_T31B;struct Cyc_Absyn_Tvar*_T31C;long _T31D;struct Cyc_List_List*_T31E;struct Cyc_Tctyp_CVTEnv _T31F;struct Cyc_List_List*_T320;void*_T321;struct _tuple16*_T322;struct Cyc_Tctyp_CVTEnv _T323;struct Cyc_List_List*_T324;void*_T325;long _T326;struct Cyc_List_List*_T327;struct Cyc_Tctyp_CVTEnv _T328;struct Cyc_List_List*_T329;unsigned long long _T32A;struct Cyc_Tctyp_CVTEnv _T32B;const struct _CycFn*_T32C;struct Cyc_List_List*_T32D;void*_T32E;struct _tuple16*_T32F;void*_T330;struct Cyc_Tctyp_CVTEnv _T331;struct Cyc_List_List*_T332;long _T333;struct Cyc_List_List*_T334;struct Cyc_List_List*_T335;void*_T336;struct Cyc_Tctyp_CVTEnv _T337;struct Cyc_List_List*_T338;struct Cyc_Tctyp_CVTEnv _T339;struct Cyc_List_List*_T33A;void*_T33B;struct Cyc_Absyn_Tqual*_T33C;const struct _CycFn*_T33D;struct Cyc_List_List*_T33E;struct _fat_ptr*_T33F;void*_T340;long _T341;struct Cyc_Warn_String_Warn_Warg_struct _T342;struct Cyc_Warn_String_Warn_Warg_struct _T343;struct _fat_ptr*_T344;unsigned _T345;struct _fat_ptr _T346;struct _fat_ptr*_T347;struct _fat_ptr _T348;struct _fat_ptr _T349;int _T34A;struct Cyc_List_List*_T34B;struct Cyc_Tctyp_CVTEnv _T34C;struct Cyc_Absyn_Kind*_T34D;struct Cyc_Absyn_Kind*_T34E;void*_T34F;struct Cyc_Absyn_Tqual*_T350;unsigned _T351;struct Cyc_Absyn_Tqual*_T352;long _T353;void*_T354;enum Cyc_Absyn_AggrKind _T355;int _T356;struct Cyc_Warn_String_Warn_Warg_struct _T357;unsigned _T358;struct _fat_ptr _T359;struct Cyc_Tc_TcContext*_T35A;struct Cyc_Tcenv_Tenv*_T35B;struct Cyc_Absyn_Exp*_T35C;long _T35D;struct Cyc_Warn_String_Warn_Warg_struct _T35E;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T35F;struct Cyc_Absyn_Exp*_T360;struct Cyc_Warn_String_Warn_Warg_struct _T361;unsigned _T362;struct _fat_ptr _T363;struct Cyc_List_List*_T364;struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T365;struct Cyc_AssnDef_ExistAssnFn**_T366;struct Cyc_Tctyp_CVTEnv _T367;struct Cyc_Absyn_Kind*_T368;struct Cyc_Absyn_Vardecl*_T369;void*_T36A;long _T36B;long _T36C;struct Cyc_List_List*_T36D;struct _tuple9*_T36E;struct Cyc_Absyn_Vardecl*_T36F;struct _tuple1*_T370;struct Cyc_Absyn_Vardecl*_T371;struct Cyc_Absyn_Vardecl*_T372;struct Cyc_List_List*_T373;struct Cyc_Tctyp_CVTEnv _T374;struct Cyc_Tcenv_Tenv*_T375;struct Cyc_Tcenv_Tenv*_T376;struct Cyc_Tcenv_Tenv*_T377;struct Cyc_Tcenv_Tenv*_T378;struct Cyc_Tcenv_Tenv*_T379;struct Cyc_Tcenv_Tenv*_T37A;struct Cyc_Tcenv_Tenv*_T37B;struct Cyc_List_List*_T37C;struct Cyc_List_List*_T37D;long _T37E;struct Cyc_Warn_String_Warn_Warg_struct _T37F;struct Cyc_Absyn_Exp*_T380;unsigned _T381;struct _fat_ptr _T382;struct Cyc_Tctyp_CVTEnv _T383;struct _fat_ptr _T384;struct Cyc_Absyn_Exp*_T385;struct Cyc_AssnDef_ExistAssnFn**_T386;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T387;struct Cyc_List_List**_T388;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T389;struct Cyc_Absyn_Typedefdecl**_T38A;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T38B;void**_T38C;struct _handler_cons*_T38D;int _T38E;void*_T38F;struct Cyc_Dict_Absent_exn_struct*_T390;char*_T391;char*_T392;struct Cyc_Warn_String_Warn_Warg_struct _T393;struct Cyc_Warn_Qvar_Warn_Warg_struct _T394;unsigned _T395;struct _fat_ptr _T396;struct Cyc_Tctyp_CVTEnv _T397;struct Cyc_Absyn_Typedefdecl**_T398;struct Cyc_Tctyp_CVTEnv _T399;struct Cyc_List_List**_T39A;struct Cyc_Absyn_Typedefdecl*_T39B;struct Cyc_List_List*_T39C;struct Cyc_Absyn_Kind*_T39D;long _T39E;struct _tuple1*_T39F;struct Cyc_Absyn_Typedefdecl*_T3A0;struct Cyc_Absyn_Typedefdecl*_T3A1;void*_T3A2;unsigned _T3A3;struct Cyc_Absyn_Typedefdecl*_T3A4;void*_T3A5;struct Cyc_Absyn_Kind*_T3A6;struct Cyc_Absyn_Typedefdecl*_T3A7;struct Cyc_List_List**_T3A8;struct Cyc_List_List*_T3A9;struct _tuple19*_T3AA;struct Cyc_List_List*_T3AB;void*_T3AC;struct Cyc_List_List*_T3AD;struct Cyc_List_List*_T3AE;struct Cyc_List_List*_T3AF;void**_T3B0;struct Cyc_List_List*_T3B1;struct Cyc_Absyn_Typedefdecl*_T3B2;void*_T3B3;void*_T3B4;struct Cyc_Absyn_Kind*_T3B5;struct Cyc_Absyn_Kind*_T3B6;long _T3B7;struct Cyc_Warn_String_Warn_Warg_struct _T3B8;struct Cyc_Warn_Typ_Warn_Warg_struct _T3B9;struct Cyc_Warn_String_Warn_Warg_struct _T3BA;struct Cyc_Warn_Kind_Warn_Warg_struct _T3BB;struct Cyc_Warn_String_Warn_Warg_struct _T3BC;struct Cyc_Warn_Kind_Warn_Warg_struct _T3BD;unsigned _T3BE;struct _fat_ptr _T3BF;struct Cyc_Tctyp_CVTEnv _T3C0;struct Cyc_Tcenv_Tenv*_T3C1;unsigned _T3C2;struct Cyc_Tc_TcContext*_T3C3;_T0= env;_T3C3= _T0.ctx;_T1= env;_T3C2= _T1.loc;_T2= env;_T3C1= _T2.te;{struct Cyc_Tc_TcContext*ctx=_T3C3;unsigned loc=_T3C2;struct Cyc_Tcenv_Tenv*te=_T3C1;{
# 837
void*_T3C4=Cyc_Absyn_compress(t);struct _tuple1*_T3C5;enum Cyc_Absyn_AggrKind _T3C6;struct Cyc_List_List*_T3C7;struct Cyc_List_List*_T3C8;struct Cyc_Absyn_Vardecl*_T3C9;void*_T3CA;struct Cyc_Absyn_Exp*_T3CB;struct Cyc_Absyn_Exp*_T3CC;struct Cyc_Absyn_Exp*_T3CD;struct Cyc_Absyn_Exp*_T3CE;struct Cyc_List_List*_T3CF;struct Cyc_Absyn_VarargInfo*_T3D0;long _T3D1;struct Cyc_List_List*_T3D2;unsigned _T3D3;void*_T3D4;void*_T3D5;void*_T3D6;void*_T3D7;void*_T3D8;void*_T3D9;const char*_T3DA;void*_T3DB;void*_T3DC;_T3= (int*)_T3C4;_T4= *_T3;switch(_T4){case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3DD=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3C4;_T5= _T3DD->f1;_T3DC= (void*)_T5;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3C4;_T7= & _T6->f2;_T3DB= (struct Cyc_List_List**)_T7;}{void*c=_T3DC;struct Cyc_List_List**targsp=_T3DB;
# 839
env= Cyc_Tctyp_i_check_type_app(env,expected_kind,c,targsp,put_in_effect,allow_abs_aggr,t);goto _LL3;}case 3:{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T3DD=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3C4;_T8= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3C4;_T9= & _T8->f1;_T3DC= (struct Cyc_Core_Opt**)_T9;_T3DA= _T3DD->f5;}{struct Cyc_Core_Opt**k=_T3DC;const char*name=_T3DA;
# 843
if(name!=0)goto _TL131;{struct Cyc_Warn_String_Warn_Warg_struct _T3DD;_T3DD.tag= 0;
({__typeof__(_tag_fat("Unnamed Cvar ",sizeof(char),14U))_T3DE=_tag_fat("Unnamed Cvar ",sizeof(char),14U);_T3DD.f1= _T3DE;});_TA= _T3DD;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DD=_TA;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3DE;_T3DE.tag= 2;_T3DE.f1= t;_TB= _T3DE;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3DE=_TB;void*_T3DF[2];_T3DF[0]= & _T3DD;_T3DF[1]= & _T3DE;_TC= loc;_TD= _tag_fat(_T3DF,sizeof(void*),2);Cyc_Warn_err2(_TC,_TD);}}goto _TL132;_TL131: _TL132: _TE= k;_TF= *_TE;
# 846
if(_TF==0)goto _TL135;else{goto _TL136;}_TL136: _T10= expected_kind;_T11= k;_T12= *_T11;_T13= _T12->v;_T14= (struct Cyc_Absyn_Kind*)_T13;_T15= 
Cyc_Kinds_kind_leq(_T10,_T14);
# 846
if(_T15)goto _TL137;else{goto _TL133;}_TL137: _T16= k;_T17= *_T16;_T18= 
_check_null(_T17);_T19= _T18->v;_T1A= (struct Cyc_Absyn_Kind*)_T19;_T1B= expected_kind;_T1C= Cyc_Kinds_kind_leq(_T1A,_T1B);
# 846
if(_T1C)goto _TL133;else{goto _TL135;}
# 848
_TL135: _T1D= k;({__typeof__(Cyc_Kinds_kind_to_opt(expected_kind))_T3DD=Cyc_Kinds_kind_to_opt(expected_kind);*_T1D= _T3DD;});goto _TL134;_TL133: _TL134: goto _LL3;}case 1:{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T3DD=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3C4;_T1E= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3C4;_T1F= & _T1E->f1;_T3DC= (struct Cyc_Core_Opt**)_T1F;_T20= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3C4;_T21= & _T20->f2;_T3DB= (void**)_T21;}{struct Cyc_Core_Opt**k=_T3DC;void**ref=_T3DB;_T22= k;_T23= *_T22;
# 852
if(_T23==0)goto _TL13A;else{goto _TL13B;}_TL13B: _T24= expected_kind;_T25= k;_T26= *_T25;_T27= _T26->v;_T28= (struct Cyc_Absyn_Kind*)_T27;_T29= 
Cyc_Kinds_kind_leq(_T24,_T28);
# 852
if(_T29)goto _TL13C;else{goto _TL138;}_TL13C: _T2A= k;_T2B= *_T2A;_T2C= 
_check_null(_T2B);_T2D= _T2C->v;_T2E= (struct Cyc_Absyn_Kind*)_T2D;_T2F= expected_kind;_T30= Cyc_Kinds_kind_leq(_T2E,_T2F);
# 852
if(_T30)goto _TL138;else{goto _TL13A;}
# 854
_TL13A: _T31= k;({__typeof__(Cyc_Kinds_kind_to_opt(expected_kind))_T3DD=Cyc_Kinds_kind_to_opt(expected_kind);*_T31= _T3DD;});goto _TL139;_TL138: _TL139: _T32= env;_T33= _T32.fn_result;
# 856
if(!_T33)goto _TL13D;_T34= env;_T35= _T34.generalize_evars;if(!_T35)goto _TL13D;_T36= expected_kind;_T37= _T36->kind;_T38= (int)_T37;
if(_T38!=3)goto _TL13F;_T39= te;_T3A= _T39->tempest_generalize;if(_T3A)goto _TL13F;else{goto _TL141;}
_TL141: _T3B= ref;*_T3B= Cyc_Absyn_heap_rgn_type;goto _LL3;
# 860
_TL13F: _T3C= expected_kind;_T3D= _T3C->kind;_T3E= (int)_T3D;if(_T3E!=7)goto _TL142;_T3F= te;_T40= _T3F->tempest_generalize;if(_T40)goto _TL142;else{goto _TL144;}
_TL144: _T41= ref;*_T41= Cyc_Absyn_al_qual_type;goto _LL3;_TL142: goto _TL13E;_TL13D: _TL13E: _T42= env;_T43= _T42.inst_type_evar;
# 866
if(!_T43)goto _TL145;_T44= expected_kind;_T45= _T44->kind;_T46= (int)_T45;if(_T46!=7)goto _TL145;_T47= te;_T48= _T47->tempest_generalize;if(_T48)goto _TL145;else{goto _TL147;}
_TL147: _T49= ref;*_T49= Cyc_Absyn_al_qual_type;goto _LL3;_TL145: _T4A= env;_T4B= _T4A.generalize_evars;
# 871
if(!_T4B)goto _TL148;_T4C= expected_kind;_T4D= _T4C->kind;_T4E= (int)_T4D;if(_T4E==5)goto _TL148;_T4F= expected_kind;_T50= _T4F->kind;_T51= (int)_T50;if(_T51==6)goto _TL148;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3DD=_cycalloc(sizeof(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct));_T3DD->tag= 2;
# 874
_T3DD->f1= 0;_T3DD->f2= expected_kind;_T52= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3DD;}_T53= (void*)_T52;{struct Cyc_Absyn_Tvar*v=Cyc_Tcutil_new_tvar(_T53);_T54= ref;
({__typeof__(Cyc_Absyn_var_type(v))_T3DD=Cyc_Absyn_var_type(v);*_T54= _T3DD;});_T3DC= v;goto _LLB;}_TL148: _T55= env;_T56= _T55.free_evars;_T57= t;_T58= put_in_effect;
# 878
({__typeof__(Cyc_Tctyp_add_free_evar(_T56,_T57,_T58))_T3DD=Cyc_Tctyp_add_free_evar(_T56,_T57,_T58);env.free_evars= _T3DD;});goto _LL3;}case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T3DD=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3C4;_T3DC= _T3DD->f1;}_LLB: {struct Cyc_Absyn_Tvar*v=_T3DC;_T59= v;_T5A= _T59->kind;{
# 881
void*_T3DD=Cyc_Kinds_compress_kb(_T5A);void*_T3DE;_T5B= (int*)_T3DD;_T5C= *_T5B;if(_T5C!=1)goto _TL14A;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T3DF=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T3DD;_T5D= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T3DD;_T5E= & _T5D->f1;_T3DE= (struct Cyc_Core_Opt**)_T5E;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T3DE;_T5F= f;{struct Cyc_Core_Opt*_T3DF=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3E0=_cycalloc(sizeof(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct));_T3E0->tag= 2;
# 883
_T3E0->f1= 0;_T3E0->f2= expected_kind;_T61= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3E0;}_T3DF->v= (void*)_T61;_T60= (struct Cyc_Core_Opt*)_T3DF;}*_T5F= _T60;goto _LL1E;}_TL14A: goto _LL1E;_LL1E:;}_T62= loc;_T63= env;_T64= _T63.kind_env;_T65= v;_T66= env;_T67= _T66.allow_aqual_bounds;
# 890
({__typeof__(Cyc_Tctyp_add_free_tvar(_T62,_T64,_T65,_T67))_T3DD=Cyc_Tctyp_add_free_tvar(_T62,_T64,_T65,_T67);env.kind_env= _T3DD;});_T68= env;_T69= _T68.free_vars;_T6A= v;_T6B= put_in_effect;
# 893
({__typeof__(Cyc_Tctyp_fast_add_free_tvar_bool(_T69,_T6A,_T6B))_T3DD=Cyc_Tctyp_fast_add_free_tvar_bool(_T69,_T6A,_T6B);env.free_vars= _T3DD;});_T6C= v;_T6D= _T6C->kind;{
# 895
void*_T3DD=Cyc_Kinds_compress_kb(_T6D);struct Cyc_Absyn_Kind*_T3DE;void*_T3DF;_T6E= (int*)_T3DD;_T6F= *_T6E;if(_T6F!=2)goto _TL14C;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3E0=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3DD;_T70= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3DD;_T71= & _T70->f1;_T3DF= (struct Cyc_Core_Opt**)_T71;_T3DE= _T3E0->f2;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T3DF;struct Cyc_Absyn_Kind*k=_T3DE;_T72= 
# 897
Cyc_Kinds_kind_leq(expected_kind,k);if(!_T72)goto _TL14E;_T73= f;{struct Cyc_Core_Opt*_T3E0=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3E1=_cycalloc(sizeof(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct));_T3E1->tag= 2;
_T3E1->f1= 0;_T3E1->f2= expected_kind;_T75= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3E1;}_T3E0->v= (void*)_T75;_T74= (struct Cyc_Core_Opt*)_T3E0;}*_T73= _T74;goto _TL14F;_TL14E: _TL14F: goto _LL23;}_TL14C: goto _LL23;_LL23:;}goto _LL3;}case 10:{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T3DD=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T3C4;_T76= _T3DD->f1;{struct Cyc_Absyn_TypeDecl _T3DE=*_T76;_T3DC= _T3DE.r;}_T77= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T3C4;_T78= & _T77->f2;_T3DB= (void***)_T78;}{void*td=_T3DC;void***topt=_T3DB;_T79= 
# 908
Cyc_Absyn_compress(t);{void*new_typ=Cyc_Tcutil_copy_type(_T79);{struct Cyc_Absyn_Datatypedecl*_T3DD;struct Cyc_Absyn_Enumdecl*_T3DE;struct Cyc_Absyn_Aggrdecl*_T3DF;_T7A= td;_T7B= (int*)_T7A;_T7C= *_T7B;switch(_T7C){case 0: _T7D= td;{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T3E0=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T7D;_T3DF= _T3E0->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T3DF;_T7E= env;_T7F= _T7E.te;_T80= _T7F->in_extern_c_include;
# 911
if(!_T80)goto _TL151;_T81= ad;
_T81->sc= 4U;goto _TL152;_TL151: _TL152:
 Cyc_Tc_tcAggrdecl(ctx,te,loc,ad);goto _LL28;}case 1: _T82= td;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T3E0=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T82;_T3DE= _T3E0->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T3DE;_T83= env;_T84= _T83.te;_T85= _T84->in_extern_c_include;
# 916
if(!_T85)goto _TL153;_T86= ed;
_T86->sc= 4U;goto _TL154;_TL153: _TL154:
 Cyc_Tc_tcEnumdecl(ctx,te,loc,ed);goto _LL28;}default: _T87= td;{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T3E0=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T87;_T3DD= _T3E0->f1;}{struct Cyc_Absyn_Datatypedecl*dd=_T3DD;
# 921
Cyc_Tc_tcDatatypedecl(ctx,te,loc,dd);goto _LL28;}}_LL28:;}_T88= topt;{void**_T3DD=_cycalloc(sizeof(void*));
# 924
*_T3DD= new_typ;_T89= (void**)_T3DD;}*_T88= _T89;_T8A= 
Cyc_Tctyp_i_check_type(env,expected_kind,new_typ,put_in_effect,allow_abs_aggr);return _T8A;}}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3DD=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3C4;_T8B= _T3DD->f1;_T3DC= _T8B.elt_type;_T8C= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3C4;_T8D= & _T8C->f1.elt_tq;_T3DB= (struct Cyc_Absyn_Tqual*)_T8D;_T8E= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3C4;_T8F= & _T8E->f1.ptr_atts.eff;_T3D9= (void**)_T8F;_T90= _T3DD->f1;_T91= _T90.ptr_atts;_T3D8= _T91.nullable;_T92= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3C4;_T93= & _T92->f1.ptr_atts.bounds;_T3D7= (void**)_T93;_T94= _T3DD->f1;_T95= _T94.ptr_atts;_T3D6= _T95.zero_term;_T96= _T3DD->f1;_T97= _T96.ptr_atts;_T3D5= _T97.autoreleased;_T98= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3C4;_T99= & _T98->f1.ptr_atts.aqual;_T3D4= (void**)_T99;}{void*t1=_T3DC;struct Cyc_Absyn_Tqual*tqp=_T3DB;void**eff_type=_T3D9;void*nullable=_T3D8;void**b=_T3D7;void*zt=_T3D6;void*rel=_T3D5;void**aq=_T3D4;_T9A= aq;{
# 931
void*override_aq=*_T9A;_T9B= eff_type;{
void*_T3DD=*_T9B;_T9C= (int*)_T3DD;_T9D= *_T9C;if(_T9D!=0)goto _TL155;_T9E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3DD;_T9F= _T9E->f1;_TA0= (int*)_T9F;_TA1= *_TA0;switch(_TA1){case 7: _TA2= eff_type;
# 934
*_TA2= Cyc_Absyn_heap_rgn_type;
override_aq= Cyc_Absyn_un_qual_type;goto _LL2F;case 8: _TA3= eff_type;
# 938
*_TA3= Cyc_Absyn_heap_rgn_type;
override_aq= Cyc_Absyn_rc_qual_type;goto _LL2F;default: goto _LL34;}goto _TL156;_TL155: _LL34: goto _LL2F;_TL156: _LL2F:;}_TA4= override_aq;_TA5= aq;_TA6= *_TA5;
# 944
if(_TA4==_TA6)goto _TL158;_TA7= aq;{
void*_T3DD=*_TA7;struct Cyc_List_List*_T3DE;_TA8= (int*)_T3DD;_TA9= *_TA8;if(_TA9!=0)goto _TL15A;_TAA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3DD;_TAB= _TAA->f1;_TAC= (int*)_TAB;_TAD= *_TAC;if(_TAD!=17)goto _TL15C;_TAE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3DD;_TAF= _TAE->f2;if(_TAF==0)goto _TL15E;_TB0= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3DD;_TB1= _TB0->f2;_TB2= (struct Cyc_List_List*)_TB1;_TB3= _TB2->hd;_TB4= (int*)_TB3;_TB5= *_TB4;if(_TB5!=1)goto _TL160;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3DF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3DD;_TB6= _T3DF->f2;{struct Cyc_List_List _T3E0=*_TB6;_T3DE= _T3E0.tl;}}{struct Cyc_List_List*bnd=_T3DE;goto _LL36;}_TL160: goto _LL39;_TL15E: goto _LL39;_TL15C: goto _LL39;_TL15A: _LL39:{struct Cyc_Warn_String_Warn_Warg_struct _T3DF;_T3DF.tag= 0;
# 949
({__typeof__(_tag_fat("`U and `RC shorthands override explicit aqual",sizeof(char),46U))_T3E0=_tag_fat("`U and `RC shorthands override explicit aqual",sizeof(char),46U);_T3DF.f1= _T3E0;});_TB7= _T3DF;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DF=_TB7;void*_T3E0[1];_T3E0[0]= & _T3DF;_TB8= loc;_TB9= _tag_fat(_T3E0,sizeof(void*),1);Cyc_Warn_warn2(_TB8,_TB9);}_LL36:;}_TBA= aq;
# 951
*_TBA= override_aq;goto _TL159;_TL158: _TL159:
# 953
 Cyc_Tctyp_check_constrain_ptrbnd(loc,t,expected_kind);_TBB= env;_TBC= & Cyc_Kinds_ak;_TBD= (struct Cyc_Absyn_Kind*)_TBC;_TBE= t1;
env= Cyc_Tctyp_i_check_type(_TBB,_TBD,_TBE,1,1);_TBF= env;_TC0= & Cyc_Kinds_ek;_TC1= (struct Cyc_Absyn_Kind*)_TC0;_TC2= eff_type;_TC3= *_TC2;
# 956
env= Cyc_Tctyp_i_check_type(_TBF,_TC1,_TC3,1,1);_TC4= env;_TC5= & Cyc_Kinds_boolk;_TC6= (struct Cyc_Absyn_Kind*)_TC5;_TC7= zt;
env= Cyc_Tctyp_i_check_type(_TC4,_TC6,_TC7,0,1);_TC8= env;_TC9= & Cyc_Kinds_boolk;_TCA= (struct Cyc_Absyn_Kind*)_TC9;_TCB= nullable;
env= Cyc_Tctyp_i_check_type(_TC8,_TCA,_TCB,0,1);_TCC= env;_TCD= & Cyc_Kinds_ptrbk;_TCE= (struct Cyc_Absyn_Kind*)_TCD;_TCF= b;_TD0= *_TCF;_TD1= allow_abs_aggr;
env= Cyc_Tctyp_i_check_type(_TCC,_TCE,_TD0,0,_TD1);_TD2= env;_TD3= & Cyc_Kinds_boolk;_TD4= (struct Cyc_Absyn_Kind*)_TD3;_TD5= rel;
env= Cyc_Tctyp_i_check_type(_TD2,_TD4,_TD5,0,1);_TD6= aq;{
void*_T3DD=*_TD6;struct Cyc_List_List*_T3DE;_TD7= (int*)_T3DD;_TD8= *_TD7;if(_TD8!=0)goto _TL162;_TD9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3DD;_TDA= _TD9->f1;_TDB= (int*)_TDA;_TDC= *_TDB;if(_TDC!=17)goto _TL164;_TDD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3DD;_TDE= _TDD->f2;if(_TDE==0)goto _TL166;_TDF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3DD;_TE0= _TDF->f2;_TE1= (struct Cyc_List_List*)_TE0;_TE2= _TE1->hd;_TE3= (int*)_TE2;_TE4= *_TE3;if(_TE4!=1)goto _TL168;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3DF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3DD;_TE5= _T3DF->f2;{struct Cyc_List_List _T3E0=*_TE5;_T3DE= _T3E0.tl;}}{struct Cyc_List_List*bnd=_T3DE;_TE6= env;_TE7= _TE6.def_aliasable;
# 965
if(!_TE7)goto _TL16A;_TE8= aq;
*_TE8= Cyc_Absyn_al_qual_type;goto _TL16B;
# 968
_TL16A: _TE9= _check_null(bnd);_TEA= Cyc_Absyn_rtd_qual_type;_TE9->hd= (void*)_TEA;_TL16B: goto _LL3B;}_TL168: goto _LL3E;_TL166: goto _LL3E;_TL164: goto _LL3E;_TL162: _LL3E: goto _LL3B;_LL3B:;}_TEB= env;_TEC= & Cyc_Kinds_aqk;_TED= (struct Cyc_Absyn_Kind*)_TEC;_TEE= aq;_TEF= *_TEE;
# 975
env= Cyc_Tctyp_i_check_type(_TEB,_TED,_TEF,0,1);_TF0= tqp;_TF1= env;_TF2= _TF1.loc;_TF3= tqp;_TF4= _TF3->print_const;_TF5= t1;
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_TF2,_TF4,_TF5))_T3DD=Cyc_Tcutil_extract_const_from_typedef(_TF2,_TF4,_TF5);_TF0->real_const= _T3DD;});_TF6= zt;_TF8= 
# 980
Cyc_Tcutil_is_char_type(t1);if(!_TF8)goto _TL16C;_TF7= Cyc_Absyn_true_type;goto _TL16D;_TL16C: _TF7= Cyc_Absyn_false_type;_TL16D: Cyc_Unify_unify(_TF6,_TF7);{
long is_zero_terminated=Cyc_Absyn_type2bool(0,zt);_TF9= is_zero_terminated;
if(!_TF9)goto _TL16E;_TFA= Cyc_Tcutil_admits_zero(t1);if(_TFA)goto _TL16E;else{goto _TL170;}
_TL170:{struct Cyc_Warn_String_Warn_Warg_struct _T3DD;_T3DD.tag= 0;({__typeof__(_tag_fat("cannot have a pointer to zero-terminated ",sizeof(char),42U))_T3DE=_tag_fat("cannot have a pointer to zero-terminated ",sizeof(char),42U);_T3DD.f1= _T3DE;});_TFB= _T3DD;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DD=_TFB;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3DE;_T3DE.tag= 2;_T3DE.f1= t1;_TFC= _T3DE;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3DE=_TFC;{struct Cyc_Warn_String_Warn_Warg_struct _T3DF;_T3DF.tag= 0;({__typeof__(_tag_fat(" elements",sizeof(char),10U))_T3E0=_tag_fat(" elements",sizeof(char),10U);_T3DF.f1= _T3E0;});_TFD= _T3DF;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DF=_TFD;void*_T3E0[3];_T3E0[0]= & _T3DD;_T3E0[1]= & _T3DE;_T3E0[2]= & _T3DF;_TFE= loc;_TFF= _tag_fat(_T3E0,sizeof(void*),3);Cyc_Warn_err2(_TFE,_TFF);}}}goto _TL16F;_TL16E: _TL16F: _T100= b;_T101= *_T100;_T102= 
# 986
Cyc_Tcutil_is_cvar_type(_T101);if(_T102)goto _TL171;else{goto _TL173;}
_TL173: _T103= Cyc_Absyn_bounds_one();_T104= b;_T105= *_T104;{struct Cyc_Absyn_Exp*e=Cyc_Tcutil_get_bounds_exp(_T103,_T105);
if(e==0)goto _TL174;{
struct _tuple14 _T3DD=Cyc_Evexp_eval_const_uint_exp(e);long _T3DE;unsigned _T3DF;_T3DF= _T3DD.f0;_T3DE= _T3DD.f1;{unsigned sz=_T3DF;long known=_T3DE;_T106= is_zero_terminated;
if(!_T106)goto _TL176;_T107= known;if(_T107)goto _TL179;else{goto _TL178;}_TL179: if(sz < 1U)goto _TL178;else{goto _TL176;}
_TL178:{struct Cyc_Warn_String_Warn_Warg_struct _T3E0;_T3E0.tag= 0;({__typeof__(_tag_fat("zero-terminated pointer cannot point to empty sequence",sizeof(char),55U))_T3E1=_tag_fat("zero-terminated pointer cannot point to empty sequence",sizeof(char),55U);_T3E0.f1= _T3E1;});_T108= _T3E0;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E0=_T108;void*_T3E1[1];_T3E1[0]= & _T3E0;_T109= loc;_T10A= _tag_fat(_T3E1,sizeof(void*),1);Cyc_Warn_err2(_T109,_T10A);}goto _TL177;_TL176: _TL177:;}}goto _TL175;_TL174: _TL175:;}goto _TL172;_TL171: _TL172: goto _LL3;}}}case 9:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T3DD=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T3C4;_T3DC= _T3DD->f1;}{struct Cyc_Absyn_Exp*e=_T3DC;_T10B= ctx;_T10C= 
# 999
Cyc_Tcenv_allow_valueof(te);_T10D= e;Cyc_Tcexp_tcExp(_T10B,_T10C,0,_T10D);_T10E= 
Cyc_Tcutil_coerce_uint_type(e);if(_T10E)goto _TL17A;else{goto _TL17C;}
_TL17C:{struct Cyc_Warn_String_Warn_Warg_struct _T3DD;_T3DD.tag= 0;({__typeof__(_tag_fat("valueof_t requires an int expression",sizeof(char),37U))_T3DE=_tag_fat("valueof_t requires an int expression",sizeof(char),37U);_T3DD.f1= _T3DE;});_T10F= _T3DD;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DD=_T10F;void*_T3DE[1];_T3DE[0]= & _T3DD;_T110= loc;_T111= _tag_fat(_T3DE,sizeof(void*),1);Cyc_Warn_err2(_T110,_T111);}goto _TL17B;_TL17A: _TL17B:
 env= Cyc_Tctyp_i_check_type_level_exp(e,env);goto _LL3;}case 11:{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T3DD=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T3C4;_T3DC= _T3DD->f1;}{struct Cyc_Absyn_Exp*e=_T3DC;_T112= ctx;_T113= 
# 1008
Cyc_Tcenv_allow_valueof(te);_T114= e;Cyc_Tcexp_tcExp(_T112,_T113,0,_T114);goto _LL3;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T3DD=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3C4;_T115= _T3DD->f1;_T3DC= _T115.elt_type;_T116= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3C4;_T117= & _T116->f1.tq;_T3DB= (struct Cyc_Absyn_Tqual*)_T117;_T118= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3C4;_T119= & _T118->f1.num_elts;_T3D9= (struct Cyc_Absyn_Exp**)_T119;_T11A= _T3DD->f1;_T3D8= _T11A.zero_term;_T11B= _T3DD->f1;_T3D3= _T11B.zt_loc;}{void*t1=_T3DC;struct Cyc_Absyn_Tqual*tqp=_T3DB;struct Cyc_Absyn_Exp**eptr=_T3D9;void*zt=_T3D8;unsigned ztl=_T3D3;_T11C= eptr;{
# 1013
struct Cyc_Absyn_Exp*e=*_T11C;_T11D= env;_T11E= & Cyc_Kinds_mk;_T11F= (struct Cyc_Absyn_Kind*)_T11E;_T120= t1;_T121= allow_abs_aggr;
env= Cyc_Tctyp_i_check_type(_T11D,_T11F,_T120,1,_T121);_T122= tqp;_T123= loc;_T124= tqp;_T125= _T124->print_const;_T126= t1;
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T123,_T125,_T126))_T3DD=Cyc_Tcutil_extract_const_from_typedef(_T123,_T125,_T126);_T122->real_const= _T3DD;});{
# 1017
long is_zero_terminated=Cyc_Tcutil_force_type2bool(0,zt);_T127= is_zero_terminated;
if(!_T127)goto _TL17D;_T128= 
# 1020
Cyc_Tcutil_admits_zero(t1);if(_T128)goto _TL17F;else{goto _TL181;}
_TL181:{struct Cyc_Warn_String_Warn_Warg_struct _T3DD;_T3DD.tag= 0;({__typeof__(_tag_fat("cannot have a zero-terminated array of ",sizeof(char),40U))_T3DE=_tag_fat("cannot have a zero-terminated array of ",sizeof(char),40U);_T3DD.f1= _T3DE;});_T129= _T3DD;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DD=_T129;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3DE;_T3DE.tag= 2;_T3DE.f1= t1;_T12A= _T3DE;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3DE=_T12A;{struct Cyc_Warn_String_Warn_Warg_struct _T3DF;_T3DF.tag= 0;({__typeof__(_tag_fat(" elements",sizeof(char),10U))_T3E0=_tag_fat(" elements",sizeof(char),10U);_T3DF.f1= _T3E0;});_T12B= _T3DF;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DF=_T12B;void*_T3E0[3];_T3E0[0]= & _T3DD;_T3E0[1]= & _T3DE;_T3E0[2]= & _T3DF;_T12C= loc;_T12D= _tag_fat(_T3E0,sizeof(void*),3);Cyc_Warn_err2(_T12C,_T12D);}}}goto _TL180;_TL17F: _TL180: goto _TL17E;_TL17D: _TL17E:
# 1025
 if(e!=0)goto _TL182;_T12E= is_zero_terminated;
# 1028
if(_T12E)goto _TL184;else{goto _TL186;}
# 1030
_TL186:{struct Cyc_Warn_String_Warn_Warg_struct _T3DD;_T3DD.tag= 0;({__typeof__(_tag_fat("array bound defaults to 1 here",sizeof(char),31U))_T3DE=_tag_fat("array bound defaults to 1 here",sizeof(char),31U);_T3DD.f1= _T3DE;});_T12F= _T3DD;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DD=_T12F;void*_T3DE[1];_T3DE[0]= & _T3DD;_T130= loc;_T131= _tag_fat(_T3DE,sizeof(void*),1);Cyc_Warn_warn2(_T130,_T131);}goto _TL185;_TL184: _TL185: _T132= eptr;
e= Cyc_Absyn_uint_exp(1U,0U);*_T132= e;goto _TL183;_TL182: _TL183: _T133= ctx;_T134= 
# 1033
Cyc_Tcenv_allow_valueof(te);_T135= e;Cyc_Tcexp_tcExp(_T133,_T134,0,_T135);_T136= 
Cyc_Tcutil_coerce_uint_type(e);if(_T136)goto _TL187;else{goto _TL189;}
_TL189:{struct Cyc_Warn_String_Warn_Warg_struct _T3DD;_T3DD.tag= 0;({__typeof__(_tag_fat("array bounds expression is not an unsigned int",sizeof(char),47U))_T3DE=_tag_fat("array bounds expression is not an unsigned int",sizeof(char),47U);_T3DD.f1= _T3DE;});_T137= _T3DD;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DD=_T137;void*_T3DE[1];_T3DE[0]= & _T3DD;_T138= loc;_T139= _tag_fat(_T3DE,sizeof(void*),1);Cyc_Warn_err2(_T138,_T139);}goto _TL188;_TL187: _TL188:
 env= Cyc_Tctyp_i_check_type_level_exp(e,env);{
struct _tuple14 _T3DD=Cyc_Evexp_eval_const_uint_exp(e);long _T3DE;unsigned _T3DF;_T3DF= _T3DD.f0;_T3DE= _T3DD.f1;{unsigned sz=_T3DF;long known=_T3DE;_T13A= is_zero_terminated;
# 1039
if(!_T13A)goto _TL18A;_T13B= known;if(!_T13B)goto _TL18A;if(sz >= 1U)goto _TL18A;{struct Cyc_Warn_String_Warn_Warg_struct _T3E0;_T3E0.tag= 0;
({__typeof__(_tag_fat("zero terminated array cannot have zero elements",sizeof(char),48U))_T3E1=_tag_fat("zero terminated array cannot have zero elements",sizeof(char),48U);_T3E0.f1= _T3E1;});_T13C= _T3E0;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E0=_T13C;void*_T3E1[1];_T3E1[0]= & _T3E0;_T13D= loc;_T13E= _tag_fat(_T3E1,sizeof(void*),1);Cyc_Warn_warn2(_T13D,_T13E);}goto _TL18B;_TL18A: _TL18B: goto _LL3;}}}}}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T3DD=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3C4;_T13F= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3C4;_T140= & _T13F->f1.tvars;_T3DC= (struct Cyc_List_List**)_T140;_T141= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3C4;_T142= & _T141->f1.effect;_T3DB= (void**)_T142;_T143= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3C4;_T144= & _T143->f1.ret_tqual;_T3D9= (struct Cyc_Absyn_Tqual*)_T144;_T145= _T3DD->f1;_T3D8= _T145.ret_type;_T146= _T3DD->f1;_T3D2= _T146.args;_T147= _T3DD->f1;_T3D1= _T147.c_varargs;_T148= _T3DD->f1;_T3D0= _T148.cyc_varargs;_T149= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3C4;_T14A= & _T149->f1.qual_bnd;_T3D7= (struct Cyc_List_List**)_T14A;_T14B= _T3DD->f1;_T3CF= _T14B.attributes;_T14C= _T3DD->f1;_T3CE= _T14C.checks_clause;_T14D= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3C4;_T14E= & _T14D->f1.checks_assn;_T3D6= (struct Cyc_AssnDef_ExistAssnFn**)_T14E;_T14F= _T3DD->f1;_T3CD= _T14F.requires_clause;_T150= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3C4;_T151= & _T150->f1.requires_assn;_T3D5= (struct Cyc_AssnDef_ExistAssnFn**)_T151;_T152= _T3DD->f1;_T3CC= _T152.ensures_clause;_T153= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3C4;_T154= & _T153->f1.ensures_assn;_T3D4= (struct Cyc_AssnDef_ExistAssnFn**)_T154;_T155= _T3DD->f1;_T3CB= _T155.throws_clause;_T156= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3C4;_T157= & _T156->f1.throws_assn;_T3CA= (struct Cyc_AssnDef_ExistAssnFn**)_T157;_T158= _T3DD->f1;_T3C9= _T158.return_value;_T159= _T3DD->f1;_T3C8= _T159.arg_vardecls;_T15A= _T3DD->f1;_T3C7= _T15A.effconstr;}{struct Cyc_List_List**btvs=_T3DC;void**eff=_T3DB;struct Cyc_Absyn_Tqual*rtq=_T3D9;void*tr=_T3D8;struct Cyc_List_List*args=_T3D2;long c_vararg=_T3D1;struct Cyc_Absyn_VarargInfo*cyc_vararg=_T3D0;struct Cyc_List_List**qb=(struct Cyc_List_List**)_T3D7;struct Cyc_List_List*atts=_T3CF;struct Cyc_Absyn_Exp*chk=_T3CE;struct Cyc_AssnDef_ExistAssnFn**chk_relns=(struct Cyc_AssnDef_ExistAssnFn**)_T3D6;struct Cyc_Absyn_Exp*req=_T3CD;struct Cyc_AssnDef_ExistAssnFn**req_relns=(struct Cyc_AssnDef_ExistAssnFn**)_T3D5;struct Cyc_Absyn_Exp*ens=_T3CC;struct Cyc_AssnDef_ExistAssnFn**ens_relns=(struct Cyc_AssnDef_ExistAssnFn**)_T3D4;struct Cyc_Absyn_Exp*thrws=_T3CB;struct Cyc_AssnDef_ExistAssnFn**thrws_relns=(struct Cyc_AssnDef_ExistAssnFn**)_T3CA;struct Cyc_Absyn_Vardecl*return_vd=_T3C9;struct Cyc_List_List*arg_vds=_T3C8;struct Cyc_List_List*effc=_T3C7;
# 1053
int num_formats=0;
int is_cdecl=0;
int is_stdcall=0;
int is_fastcall=0;
enum Cyc_Absyn_Format_Type ft=0U;
int fmt_desc_arg=- 1;
int fmt_arg_start=- 1;
_TL18F: if(atts!=0)goto _TL18D;else{goto _TL18E;}
_TL18D: _T15B= atts;{void*_T3DD=_T15B->hd;int _T3DE;int _T3DF;enum Cyc_Absyn_Format_Type _T3E0;_T15C= (int*)_T3DD;_T15D= *_T15C;switch(_T15D){case 1:
# 1063
 is_stdcall= 1;goto _LL46;case 2:
# 1066
 is_cdecl= 1;goto _LL46;case 3:
# 1069
 is_fastcall= 1;goto _LL46;case 20:{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T3E1=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T3DD;_T3E0= _T3E1->f1;_T3DF= _T3E1->f2;_T3DE= _T3E1->f3;}{enum Cyc_Absyn_Format_Type fmttype=_T3E0;int i=_T3DF;int j=_T3DE;
# 1072
num_formats= num_formats + 1;
ft= fmttype;
fmt_desc_arg= i;
fmt_arg_start= j;goto _LL46;}default: _T15E= atts;_T15F= _T15E->hd;_T160= 
# 1078
Cyc_Atts_fntype_att(_T15F);if(_T160)goto _TL191;else{goto _TL193;}
_TL193:{struct Cyc_Warn_String_Warn_Warg_struct _T3E1;_T3E1.tag= 0;({__typeof__(_tag_fat("bad function type attribute ",sizeof(char),29U))_T3E2=_tag_fat("bad function type attribute ",sizeof(char),29U);_T3E1.f1= _T3E2;});_T161= _T3E1;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E1=_T161;{struct Cyc_Warn_Attribute_Warn_Warg_struct _T3E2;_T3E2.tag= 10;_T163= atts;_T3E2.f1= _T163->hd;_T162= _T3E2;}{struct Cyc_Warn_Attribute_Warn_Warg_struct _T3E2=_T162;void*_T3E3[2];_T3E3[0]= & _T3E1;_T3E3[1]= & _T3E2;_T164= loc;_T165= _tag_fat(_T3E3,sizeof(void*),2);Cyc_Warn_err2(_T164,_T165);}}goto _TL192;_TL191: _TL192:;}_LL46:;}_T166= atts;
# 1060
atts= _T166->tl;goto _TL18F;_TL18E: _T167= is_stdcall + is_cdecl;_T168= is_fastcall;_T169= _T167 + _T168;
# 1081
if(_T169 <= 1)goto _TL194;{struct Cyc_Warn_String_Warn_Warg_struct _T3DD;_T3DD.tag= 0;
({__typeof__(_tag_fat("function can't have multiple calling conventions",sizeof(char),49U))_T3DE=_tag_fat("function can't have multiple calling conventions",sizeof(char),49U);_T3DD.f1= _T3DE;});_T16A= _T3DD;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DD=_T16A;void*_T3DE[1];_T3DE[0]= & _T3DD;_T16B= loc;_T16C= _tag_fat(_T3DE,sizeof(void*),1);Cyc_Warn_err2(_T16B,_T16C);}goto _TL195;_TL194: _TL195:
 if(num_formats <= 1)goto _TL196;{struct Cyc_Warn_String_Warn_Warg_struct _T3DD;_T3DD.tag= 0;
({__typeof__(_tag_fat("function can't have multiple format attributes",sizeof(char),47U))_T3DE=_tag_fat("function can't have multiple format attributes",sizeof(char),47U);_T3DD.f1= _T3DE;});_T16D= _T3DD;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DD=_T16D;void*_T3DE[1];_T3DE[0]= & _T3DD;_T16E= loc;_T16F= _tag_fat(_T3DE,sizeof(void*),1);Cyc_Warn_err2(_T16E,_T16F);}goto _TL197;_TL196: _TL197: _T170= loc;_T171= btvs;_T172= *_T171;
# 1088
Cyc_Tcutil_check_unique_tvars(_T170,_T172);_T173= btvs;{
struct Cyc_List_List*b=*_T173;_TL19B: if(b!=0)goto _TL199;else{goto _TL19A;}
_TL199: _T174= b;_T175= _T174->hd;_T176= (struct Cyc_Absyn_Tvar*)_T175;({__typeof__(Cyc_Tcutil_new_tvar_id())_T3DD=Cyc_Tcutil_new_tvar_id();_T176->identity= _T3DD;});_T177= env;_T178= _T177.kind_env;_T179= b;_T17A= _T179->hd;_T17B= (struct Cyc_Absyn_Tvar*)_T17A;
({__typeof__(Cyc_Tctyp_add_bound_tvar(_T178,_T17B))_T3DD=Cyc_Tctyp_add_bound_tvar(_T178,_T17B);env.kind_env= _T3DD;});_T17C= b;_T17D= _T17C->hd;_T17E= (struct Cyc_Absyn_Tvar*)_T17D;_T17F= _T17E->kind;{
void*_T3DD=Cyc_Kinds_compress_kb(_T17F);_T180= (int*)_T3DD;_T181= *_T180;if(_T181!=0)goto _TL19C;_T182= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T3DD;_T183= _T182->f1;_T184= (struct Cyc_Absyn_Kind*)_T183;_T185= _T184->kind;if(_T185!=Cyc_Absyn_MemKind)goto _TL19E;{struct Cyc_Warn_String_Warn_Warg_struct _T3DE;_T3DE.tag= 0;
# 1094
({__typeof__(_tag_fat("function abstracts Mem type variable ",sizeof(char),38U))_T3DF=_tag_fat("function abstracts Mem type variable ",sizeof(char),38U);_T3DE.f1= _T3DF;});_T186= _T3DE;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DE=_T186;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T3DF;_T3DF.tag= 7;_T188= b;_T189= _T188->hd;_T3DF.f1= (struct Cyc_Absyn_Tvar*)_T189;_T187= _T3DF;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T3DF=_T187;void*_T3E0[2];_T3E0[0]= & _T3DE;_T3E0[1]= & _T3DF;_T18A= loc;_T18B= _tag_fat(_T3E0,sizeof(void*),2);Cyc_Warn_err2(_T18A,_T18B);}}goto _LL51;_TL19E: goto _LL54;_TL19C: _LL54: goto _LL51;_LL51:;}_T18C= b;
# 1089
b= _T18C->tl;goto _TL19B;_TL19A:;}{struct Cyc_Tctyp_CVTEnv _T3DD;_T18E= env;
# 1102
_T3DD.ctx= _T18E.ctx;_T3DD.loc= loc;_T3DD.te= te;_T18F= env;_T3DD.kind_env= _T18F.kind_env;_T3DD.fn_result= 1;_T3DD.def_aliasable= 1;_T3DD.inst_type_evar= 0;_T190= env;_T3DD.generalize_evars= _T190.generalize_evars;
_T3DD.allow_aqual_bounds= 1;_T3DD.free_vars= 0;_T3DD.free_evars= 0;_T3DD.free_qualvars= 0;_T18D= _T3DD;}{
# 1102
struct Cyc_Tctyp_CVTEnv new_env=_T18D;_T191= new_env;_T192= & Cyc_Kinds_mk;_T193= (struct Cyc_Absyn_Kind*)_T192;_T194= tr;
# 1104
new_env= Cyc_Tctyp_i_check_type(_T191,_T193,_T194,1,1);_T195= rtq;_T196= loc;_T197= rtq;_T198= _T197->print_const;_T199= tr;
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T196,_T198,_T199))_T3DD=Cyc_Tcutil_extract_const_from_typedef(_T196,_T198,_T199);_T195->real_const= _T3DD;});
new_env.fn_result= 0;{
# 1111
struct Cyc_List_List*a=args;_TL1A3: if(a!=0)goto _TL1A1;else{goto _TL1A2;}
_TL1A1: _T19A= a;_T19B= _T19A->hd;{struct _tuple9*trip=(struct _tuple9*)_T19B;_T19C= trip;_T19D= *_T19C;{
void*t=_T19D.f2;_T19E= new_env;_T19F= & Cyc_Kinds_mk;_T1A0= (struct Cyc_Absyn_Kind*)_T19F;_T1A1= t;
new_env= Cyc_Tctyp_i_check_type(_T19E,_T1A0,_T1A1,1,1);_T1A2= loc;_T1A3= trip;_T1A4= *_T1A3;_T1A5= _T1A4.f1;_T1A6= _T1A5.print_const;_T1A7= t;{
long ec=Cyc_Tcutil_extract_const_from_typedef(_T1A2,_T1A6,_T1A7);_T1A8= trip;
(*_T1A8).f1.real_const= ec;_T1A9= 
# 1119
Cyc_Tcutil_is_array_type(t);if(!_T1A9)goto _TL1A4;{
# 1121
void*ptr_rgn=Cyc_Absyn_new_evar(0,0);_T1AA= new_env;_T1AB= & Cyc_Kinds_ek;_T1AC= (struct Cyc_Absyn_Kind*)_T1AB;_T1AD= ptr_rgn;
new_env= Cyc_Tctyp_i_check_type(_T1AA,_T1AC,_T1AD,1,1);_T1AE= & Cyc_Kinds_aqko;_T1AF= (struct Cyc_Core_Opt*)_T1AE;_T1B0= 
Cyc_Absyn_new_evar(_T1AF,0);_T1B1= Cyc_Absyn_al_qual_type;{void*aqt=Cyc_Absyn_aqual_var_type(_T1B0,_T1B1);_T1B2= new_env;_T1B3= & Cyc_Kinds_aqk;_T1B4= (struct Cyc_Absyn_Kind*)_T1B3;_T1B5= aqt;
# 1125
new_env= Cyc_Tctyp_i_check_type(_T1B2,_T1B4,_T1B5,1,1);_T1B6= trip;
({__typeof__(Cyc_Tcutil_promote_array(t,ptr_rgn,aqt,0))_T3DD=Cyc_Tcutil_promote_array(t,ptr_rgn,aqt,0);(*_T1B6).f2= _T3DD;});}}goto _TL1A5;_TL1A4: _TL1A5:;}}}_T1B7= a;
# 1111
a= _T1B7->tl;goto _TL1A3;_TL1A2:;}
# 1130
if(cyc_vararg==0)goto _TL1A6;_T1B8= c_vararg;
if(!_T1B8)goto _TL1A8;{struct Cyc_Warn_String_Warn_Warg_struct _T3DD;_T3DD.tag= 0;
({__typeof__(_tag_fat("both c_vararg and cyc_vararg",sizeof(char),29U))_T3DE=_tag_fat("both c_vararg and cyc_vararg",sizeof(char),29U);_T3DD.f1= _T3DE;});_T1B9= _T3DD;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DD=_T1B9;void*_T3DE[1];_T3DE[0]= & _T3DD;_T1BA= _tag_fat(_T3DE,sizeof(void*),1);Cyc_Warn_impos2(_T1BA);}goto _TL1A9;_TL1A8: _TL1A9: _T1BB= cyc_vararg;{
struct Cyc_Absyn_VarargInfo _T3DD=*_T1BB;long _T3DE;void*_T3DF;_T3DF= _T3DD.type;_T3DE= _T3DD.inject;{void*vt=_T3DF;long vi=_T3DE;_T1BC= new_env;_T1BD= & Cyc_Kinds_mk;_T1BE= (struct Cyc_Absyn_Kind*)_T1BD;_T1BF= vt;
new_env= Cyc_Tctyp_i_check_type(_T1BC,_T1BE,_T1BF,1,1);_T1C0= cyc_vararg;_T1C1= loc;_T1C2= cyc_vararg;_T1C3= _T1C2->tq;_T1C4= _T1C3.print_const;_T1C5= vt;
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T1C1,_T1C4,_T1C5))_T3E0=Cyc_Tcutil_extract_const_from_typedef(_T1C1,_T1C4,_T1C5);_T1C0->tq.real_const= _T3E0;});_T1C6= vi;
# 1137
if(!_T1C6)goto _TL1AA;{
void*_T3E0=Cyc_Absyn_compress(vt);void*_T3E1;void*_T3E2;void*_T3E3;_T1C7= (int*)_T3E0;_T1C8= *_T1C7;if(_T1C8!=4)goto _TL1AC;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3E4=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3E0;_T1C9= _T3E4->f1;_T3E3= _T1C9.elt_type;_T1CA= _T3E4->f1;_T1CB= _T1CA.ptr_atts;_T3E2= _T1CB.bounds;_T1CC= _T3E4->f1;_T1CD= _T1CC.ptr_atts;_T3E1= _T1CD.zero_term;}{void*et=_T3E3;void*bs=_T3E2;void*zt=_T3E1;{
# 1140
void*_T3E4=Cyc_Absyn_compress(et);_T1CE= (int*)_T3E4;_T1CF= *_T1CE;if(_T1CF!=0)goto _TL1AE;_T1D0= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3E4;_T1D1= _T1D0->f1;_T1D2= (int*)_T1D1;_T1D3= *_T1D2;if(_T1D3!=22)goto _TL1B0;_T1D4= 
# 1142
Cyc_Tcutil_force_type2bool(0,zt);if(!_T1D4)goto _TL1B2;{struct Cyc_Warn_String_Warn_Warg_struct _T3E5;_T3E5.tag= 0;
({__typeof__(_tag_fat("can't inject into a zeroterm pointer",sizeof(char),37U))_T3E6=_tag_fat("can't inject into a zeroterm pointer",sizeof(char),37U);_T3E5.f1= _T3E6;});_T1D5= _T3E5;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E5=_T1D5;void*_T3E6[1];_T3E6[0]= & _T3E5;_T1D6= loc;_T1D7= _tag_fat(_T3E6,sizeof(void*),1);Cyc_Warn_err2(_T1D6,_T1D7);}goto _TL1B3;_TL1B2: _TL1B3: _T1D8= 
Cyc_Absyn_bounds_one();_T1D9= bs;_T1DA= Cyc_Unify_unify(_T1D8,_T1D9);if(_T1DA)goto _TL1B4;else{goto _TL1B6;}
_TL1B6: _T1DB= Cyc_Tcutil_is_cvar_type(bs);if(_T1DB)goto _TL1BA;else{goto _TL1B9;}_TL1BA: _T1DC= loc;_T1DD= bs;_T1DE= 
# 1147
Cyc_Absyn_thinconst();_T1DF= Cyc_BansheeIf_equality_constraint(_T1DD,_T1DE);_T1E0= 
# 1146
Cyc_BansheeIf_add_constraint(_T1DC,_T1DF);
# 1145
if(_T1E0)goto _TL1B7;else{goto _TL1B9;}
# 1148
_TL1B9:{struct Cyc_Warn_String_Warn_Warg_struct _T3E5;_T3E5.tag= 0;({__typeof__(_tag_fat("can't inject into a fat pointer to datatype",sizeof(char),44U))_T3E6=_tag_fat("can't inject into a fat pointer to datatype",sizeof(char),44U);_T3E5.f1= _T3E6;});_T1E1= _T3E5;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E5=_T1E1;void*_T3E6[1];_T3E6[0]= & _T3E5;_T1E2= loc;_T1E3= _tag_fat(_T3E6,sizeof(void*),1);Cyc_Warn_err2(_T1E2,_T1E3);}goto _TL1B8;_TL1B7: _TL1B8: goto _TL1B5;_TL1B4: _TL1B5: goto _LL5E;_TL1B0: goto _LL61;_TL1AE: _LL61:{struct Cyc_Warn_String_Warn_Warg_struct _T3E5;_T3E5.tag= 0;
# 1153
({__typeof__(_tag_fat("can't inject a non-datatype type",sizeof(char),33U))_T3E6=_tag_fat("can't inject a non-datatype type",sizeof(char),33U);_T3E5.f1= _T3E6;});_T1E4= _T3E5;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E5=_T1E4;void*_T3E6[1];_T3E6[0]= & _T3E5;_T1E5= loc;_T1E6= _tag_fat(_T3E6,sizeof(void*),1);Cyc_Warn_err2(_T1E5,_T1E6);}goto _LL5E;_LL5E:;}goto _LL59;}_TL1AC:{struct Cyc_Warn_String_Warn_Warg_struct _T3E4;_T3E4.tag= 0;
# 1158
({__typeof__(_tag_fat("expecting a datatype pointer type",sizeof(char),34U))_T3E5=_tag_fat("expecting a datatype pointer type",sizeof(char),34U);_T3E4.f1= _T3E5;});_T1E7= _T3E4;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E4=_T1E7;void*_T3E5[1];_T3E5[0]= & _T3E4;_T1E8= loc;_T1E9= _tag_fat(_T3E5,sizeof(void*),1);Cyc_Warn_err2(_T1E8,_T1E9);}goto _LL59;_LL59:;}goto _TL1AB;_TL1AA: _TL1AB:;}}goto _TL1A7;_TL1A6: _TL1A7:
# 1163
 if(num_formats <= 0)goto _TL1BB;{
int num_args=Cyc_List_length(args);
if(fmt_desc_arg < 0)goto _TL1BF;else{goto _TL1C3;}_TL1C3: if(fmt_desc_arg > num_args)goto _TL1BF;else{goto _TL1C2;}_TL1C2: if(fmt_arg_start < 0)goto _TL1BF;else{goto _TL1C1;}_TL1C1: if(cyc_vararg==0)goto _TL1C5;else{goto _TL1C0;}_TL1C5: _T1EA= c_vararg;if(_T1EA)goto _TL1C0;else{goto _TL1C4;}_TL1C4: if(fmt_arg_start!=0)goto _TL1BF;else{goto _TL1C0;}_TL1C0: if(cyc_vararg!=0)goto _TL1C6;else{goto _TL1C7;}_TL1C7: _T1EB= c_vararg;if(_T1EB)goto _TL1C6;else{goto _TL1BD;}_TL1C6: _T1EC= fmt_arg_start;_T1ED= num_args + 1;if(_T1EC!=_T1ED)goto _TL1BF;else{goto _TL1BD;}
# 1169
_TL1BF:{struct Cyc_Warn_String_Warn_Warg_struct _T3DD;_T3DD.tag= 0;({__typeof__(_tag_fat("bad format descriptor",sizeof(char),22U))_T3DE=_tag_fat("bad format descriptor",sizeof(char),22U);_T3DD.f1= _T3DE;});_T1EE= _T3DD;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DD=_T1EE;void*_T3DE[1];_T3DE[0]= & _T3DD;_T1EF= loc;_T1F0= _tag_fat(_T3DE,sizeof(void*),1);Cyc_Warn_err2(_T1EF,_T1F0);}goto _TL1BE;
# 1172
_TL1BD: _T1F1= args;_T1F2= fmt_desc_arg - 1;_T1F3= Cyc_List_nth(_T1F1,_T1F2);_T1F4= (struct _tuple9*)_T1F3;{struct _tuple9 _T3DD=*_T1F4;void*_T3DE;_T3DE= _T3DD.f2;{void*t=_T3DE;{
# 1175
void*_T3DF=Cyc_Absyn_compress(t);void*_T3E0;void*_T3E1;_T1F5= (int*)_T3DF;_T1F6= *_T1F5;if(_T1F6!=4)goto _TL1C8;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3E2=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3DF;_T1F7= _T3E2->f1;_T3E1= _T1F7.elt_type;_T1F8= _T3E2->f1;_T1F9= _T1F8.ptr_atts;_T3E0= _T1F9.bounds;}{void*et=_T3E1;void*b=_T3E0;_T1FA= 
# 1178
Cyc_Tcutil_is_char_type(et);if(_T1FA)goto _TL1CA;else{goto _TL1CC;}
_TL1CC:{struct Cyc_Warn_String_Warn_Warg_struct _T3E2;_T3E2.tag= 0;({__typeof__(_tag_fat("format descriptor is not a string",sizeof(char),34U))_T3E3=_tag_fat("format descriptor is not a string",sizeof(char),34U);_T3E2.f1= _T3E3;});_T1FB= _T3E2;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E2=_T1FB;void*_T3E3[1];_T3E3[0]= & _T3E2;_T1FC= loc;_T1FD= _tag_fat(_T3E3,sizeof(void*),1);Cyc_Warn_err2(_T1FC,_T1FD);}goto _TL1CB;
# 1181
_TL1CA: _T1FE= Cyc_Tcutil_is_cvar_type(b);if(_T1FE)goto _TL1CD;else{goto _TL1CF;}
_TL1CF: _T1FF= Cyc_Absyn_bounds_one();_T200= b;{struct Cyc_Absyn_Exp*e=Cyc_Tcutil_get_bounds_exp(_T1FF,_T200);
if(e!=0)goto _TL1D0;_T201= c_vararg;if(!_T201)goto _TL1D0;{struct Cyc_Warn_String_Warn_Warg_struct _T3E2;_T3E2.tag= 0;
({__typeof__(_tag_fat("format descriptor is not a char * type",sizeof(char),39U))_T3E3=_tag_fat("format descriptor is not a char * type",sizeof(char),39U);_T3E2.f1= _T3E3;});_T202= _T3E2;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E2=_T202;void*_T3E3[1];_T3E3[0]= & _T3E2;_T203= loc;_T204= _tag_fat(_T3E3,sizeof(void*),1);Cyc_Warn_err2(_T203,_T204);}goto _TL1D1;
_TL1D0: if(e==0)goto _TL1D2;_T205= c_vararg;if(_T205)goto _TL1D2;else{goto _TL1D4;}
_TL1D4:{struct Cyc_Warn_String_Warn_Warg_struct _T3E2;_T3E2.tag= 0;({__typeof__(_tag_fat("format descriptor is not a char ? type",sizeof(char),39U))_T3E3=_tag_fat("format descriptor is not a char ? type",sizeof(char),39U);_T3E2.f1= _T3E3;});_T206= _T3E2;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E2=_T206;void*_T3E3[1];_T3E3[0]= & _T3E2;_T207= loc;_T208= _tag_fat(_T3E3,sizeof(void*),1);Cyc_Warn_err2(_T207,_T208);}goto _TL1D3;_TL1D2: _TL1D3: _TL1D1:;}goto _TL1CE;
# 1188
_TL1CD: _T209= c_vararg;if(!_T209)goto _TL1D5;_T20A= loc;_T20B= 
Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T20C= _check_null(_T20B);_T20D= 
Cyc_Absyn_thinconst();_T20E= 
# 1189
Cyc_BansheeIf_equality_constraint(_T20C,_T20D);_T20F= Cyc_BansheeIf_add_constraint(_T20A,_T20E);if(_T20F)goto _TL1D7;else{goto _TL1D9;}
# 1191
_TL1D9:{struct Cyc_Warn_String_Warn_Warg_struct _T3E2;_T3E2.tag= 0;({__typeof__(_tag_fat("format descriptor is not a char ? type",sizeof(char),39U))_T3E3=_tag_fat("format descriptor is not a char ? type",sizeof(char),39U);_T3E2.f1= _T3E3;});_T210= _T3E2;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E2=_T210;void*_T3E3[1];_T3E3[0]= & _T3E2;_T211= loc;_T212= _tag_fat(_T3E3,sizeof(void*),1);Cyc_Warn_err2(_T211,_T212);}goto _TL1D8;_TL1D7: _TL1D8: goto _TL1D6;
# 1194
_TL1D5: _T213= loc;_T214= Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T215= _check_null(_T214);_T216= 
Cyc_Absyn_fatconst();_T217= 
# 1194
Cyc_BansheeIf_equality_constraint(_T215,_T216);_T218= Cyc_BansheeIf_add_constraint(_T213,_T217);if(_T218)goto _TL1DA;else{goto _TL1DC;}
# 1196
_TL1DC:{struct Cyc_Warn_String_Warn_Warg_struct _T3E2;_T3E2.tag= 0;({__typeof__(_tag_fat("format descriptor is not a char * type",sizeof(char),39U))_T3E3=_tag_fat("format descriptor is not a char * type",sizeof(char),39U);_T3E2.f1= _T3E3;});_T219= _T3E2;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E2=_T219;void*_T3E3[1];_T3E3[0]= & _T3E2;_T21A= loc;_T21B= _tag_fat(_T3E3,sizeof(void*),1);Cyc_Warn_err2(_T21A,_T21B);}goto _TL1DB;_TL1DA: _TL1DB: _TL1D6: _TL1CE: _TL1CB: goto _LL66;}_TL1C8:{struct Cyc_Warn_String_Warn_Warg_struct _T3E2;_T3E2.tag= 0;
# 1203
({__typeof__(_tag_fat("format descriptor is not a string type",sizeof(char),39U))_T3E3=_tag_fat("format descriptor is not a string type",sizeof(char),39U);_T3E2.f1= _T3E3;});_T21C= _T3E2;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E2=_T21C;void*_T3E3[1];_T3E3[0]= & _T3E2;_T21D= loc;_T21E= _tag_fat(_T3E3,sizeof(void*),1);Cyc_Warn_err2(_T21D,_T21E);}goto _LL66;_LL66:;}
# 1206
if(fmt_arg_start==0)goto _TL1DD;_T21F= c_vararg;if(_T21F)goto _TL1DD;else{goto _TL1DF;}
# 1210
_TL1DF:{long problem;{struct _tuple18 _T3DF;
_T3DF.f0= ft;_T221= _check_null(cyc_vararg);_T222= _T221->type;_T223= Cyc_Tcutil_pointer_elt_type(_T222);({__typeof__(Cyc_Absyn_compress(_T223))_T3E0=Cyc_Absyn_compress(_T223);_T3DF.f1= _T3E0;});_T220= _T3DF;}{struct _tuple18 _T3DF=_T220;struct Cyc_Absyn_Datatypedecl*_T3E0;_T224= _T3DF.f0;_T225= (int)_T224;switch(_T225){case Cyc_Absyn_Printf_ft: _T226= _T3DF.f1;_T227= (int*)_T226;_T228= *_T227;if(_T228!=0)goto _TL1E1;_T229= _T3DF.f1;_T22A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T229;_T22B= _T22A->f1;_T22C= (int*)_T22B;_T22D= *_T22C;if(_T22D!=22)goto _TL1E3;_T22E= _T3DF.f1;_T22F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T22E;_T230= _T22F->f1;_T231= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T230;_T232= _T231->f1;_T233= _T232.KnownDatatype;_T234= _T233.tag;if(_T234!=2)goto _TL1E5;_T235= _T3DF.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3E1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T235;_T236= _T3E1->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T3E2=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T236;_T237= _T3E2->f1;_T238= _T237.KnownDatatype;_T239= _T238.val;{struct Cyc_Absyn_Datatypedecl*_T3E3=*_T239;_T3E0= _T3E3;}}}{struct Cyc_Absyn_Datatypedecl*tud=_T3E0;_T23A= tud;_T23B= _T23A->name;_T23C= 
# 1213
Cyc_Absyn_datatype_print_arg_qvar();_T23D= Cyc_Absyn_qvar_cmp(_T23B,_T23C);problem= _T23D!=0;goto _LL6B;}_TL1E5: goto _LL70;_TL1E3: goto _LL70;_TL1E1: goto _LL70;case Cyc_Absyn_Scanf_ft: _T23E= _T3DF.f1;_T23F= (int*)_T23E;_T240= *_T23F;if(_T240!=0)goto _TL1E7;_T241= _T3DF.f1;_T242= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T241;_T243= _T242->f1;_T244= (int*)_T243;_T245= *_T244;if(_T245!=22)goto _TL1E9;_T246= _T3DF.f1;_T247= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T246;_T248= _T247->f1;_T249= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T248;_T24A= _T249->f1;_T24B= _T24A.KnownDatatype;_T24C= _T24B.tag;if(_T24C!=2)goto _TL1EB;_T24D= _T3DF.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3E1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T24D;_T24E= _T3E1->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T3E2=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T24E;_T24F= _T3E2->f1;_T250= _T24F.KnownDatatype;_T251= _T250.val;{struct Cyc_Absyn_Datatypedecl*_T3E3=*_T251;_T3E0= _T3E3;}}}{struct Cyc_Absyn_Datatypedecl*tud=_T3E0;_T252= tud;_T253= _T252->name;_T254= 
# 1216
Cyc_Absyn_datatype_scanf_arg_qvar();_T255= Cyc_Absyn_qvar_cmp(_T253,_T254);problem= _T255!=0;goto _LL6B;}_TL1EB: goto _LL70;_TL1E9: goto _LL70;_TL1E7: goto _LL70;default: _LL70:
# 1219
 problem= 1;goto _LL6B;}_LL6B:;}_T256= problem;
# 1222
if(!_T256)goto _TL1ED;{struct Cyc_Warn_String_Warn_Warg_struct _T3DF;_T3DF.tag= 0;
({__typeof__(_tag_fat("format attribute and vararg types don't match",sizeof(char),46U))_T3E0=_tag_fat("format attribute and vararg types don't match",sizeof(char),46U);_T3DF.f1= _T3E0;});_T257= _T3DF;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DF=_T257;void*_T3E0[1];_T3E0[0]= & _T3DF;_T258= loc;_T259= _tag_fat(_T3E0,sizeof(void*),1);Cyc_Warn_err2(_T258,_T259);}goto _TL1EE;_TL1ED: _TL1EE:;}goto _TL1DE;_TL1DD: _TL1DE:;}}_TL1BE:;}goto _TL1BC;_TL1BB: _TL1BC: _T25A= qb;{
# 1228
struct Cyc_List_List*qbit=*_T25A;_TL1F2: if(qbit!=0)goto _TL1F0;else{goto _TL1F1;}
# 1231
_TL1F0: _T25B= qbit;_T25C= _T25B->hd;{struct _tuple0*_T3DD=(struct _tuple0*)_T25C;void*_T3DE;void*_T3DF;{struct _tuple0 _T3E0=*_T3DD;_T3DF= _T3E0.f0;_T3DE= _T3E0.f1;}{void*tv=_T3DF;void*bnd=_T3DE;_T25D= new_env;_T25E= & Cyc_Kinds_aqk;_T25F= (struct Cyc_Absyn_Kind*)_T25E;_T260= bnd;
new_env= Cyc_Tctyp_i_check_type(_T25D,_T25F,_T260,0,0);_T261= new_env;_T262= & Cyc_Kinds_aqk;_T263= (struct Cyc_Absyn_Kind*)_T262;_T264= tv;
# 1235
new_env= Cyc_Tctyp_i_check_type(_T261,_T263,_T264,0,0);}}_T265= qbit;
# 1229
qbit= _T265->tl;goto _TL1F2;_TL1F1:;}{
# 1239
struct Cyc_List_List*ec=effc;_TL1F6: if(ec!=0)goto _TL1F4;else{goto _TL1F5;}
_TL1F4: _T266= ec;{void*_T3DD=_T266->hd;void*_T3DE;void*_T3DF;_T267= (int*)_T3DD;_T268= *_T267;switch(_T268){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T3E0=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T3DD;_T269= _T3E0->f1;_T3DF= (void*)_T269;}{void*t=_T3DF;_T26A= new_env;_T26B= & Cyc_Kinds_ek;_T26C= (struct Cyc_Absyn_Kind*)_T26B;_T26D= t;
# 1242
new_env= Cyc_Tctyp_i_check_type(_T26A,_T26C,_T26D,1,1);goto _LL75;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T3E0=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T3DD;_T26E= _T3E0->f1;_T3DF= (void*)_T26E;_T26F= _T3E0->f2;_T3DE= (void*)_T26F;}{void*t1=_T3DF;void*t2=_T3DE;_T3DF= t1;_T3DE= t2;goto _LL7B;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T3E0=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T3DD;_T270= _T3E0->f1;_T3DF= (void*)_T270;_T271= _T3E0->f2;_T3DE= (void*)_T271;}_LL7B: {void*t1=_T3DF;void*t2=_T3DE;_T272= new_env;_T273= & Cyc_Kinds_ek;_T274= (struct Cyc_Absyn_Kind*)_T273;_T275= t1;
# 1247
new_env= Cyc_Tctyp_i_check_type(_T272,_T274,_T275,1,1);_T276= new_env;_T277= & Cyc_Kinds_ek;_T278= (struct Cyc_Absyn_Kind*)_T277;_T279= t2;
new_env= Cyc_Tctyp_i_check_type(_T276,_T278,_T279,1,1);goto _LL75;}}_LL75:;}_T27A= ec;
# 1239
ec= _T27A->tl;goto _TL1F6;_TL1F5:;}{
# 1256
struct Cyc_Tcenv_Fenv*fenv=Cyc_Tcenv_bogus_fenv(tr,args);_T27B= new_env;{
struct Cyc_Tcenv_Tenv*old_te=_T27B.te;{struct Cyc_Tcenv_Tenv*_T3DD=_cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T27D= te;
_T3DD->ns= _T27D->ns;_T27E= te;
_T3DD->ae= _T27E->ae;
_T3DD->le= fenv;
_T3DD->allow_valueof= 1;_T27F= te;
_T3DD->in_extern_c_include= _T27F->in_extern_c_include;_T280= te;
_T3DD->in_tempest= _T280->in_tempest;_T281= te;
_T3DD->tempest_generalize= _T281->tempest_generalize;_T282= te;
_T3DD->in_extern_c_inc_repeat= _T282->in_extern_c_inc_repeat;_T27C= (struct Cyc_Tcenv_Tenv*)_T3DD;}
# 1258
new_env.te= _T27C;{
# 1266
struct Cyc_List_List*vds;vds= _cycalloc(sizeof(struct Cyc_List_List));_T283= vds;_T283->hd= Cyc_AssnDef_memory;_T284= vds;_T284->tl= arg_vds;
if(chk==0)goto _TL1F8;_T285= c_vararg;
if(_T285)goto _TL1FC;else{goto _TL1FD;}_TL1FD: _T286= cyc_vararg;_T287= (unsigned long long)_T286;if(_T287)goto _TL1FC;else{goto _TL1FA;}
_TL1FC:{struct Cyc_Warn_String_Warn_Warg_struct _T3DD;_T3DD.tag= 0;({__typeof__(_tag_fat("we do not yet support @checks on vararg functions",sizeof(char),50U))_T3DE=_tag_fat("we do not yet support @checks on vararg functions",sizeof(char),50U);_T3DD.f1= _T3DE;});_T288= _T3DD;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DD=_T288;void*_T3DE[1];_T3DE[0]= & _T3DD;_T289= loc;_T28A= _tag_fat(_T3DE,sizeof(void*),1);Cyc_Warn_err2(_T289,_T28A);}goto _TL1FB;_TL1FA: _TL1FB: _T28B= new_env;_T28C= 
_tag_fat("@checks",sizeof(char),8U);_T28D= chk;{struct _tuple17 _T3DD=Cyc_Tctyp_check_clause(_T28B,_T28C,_T28D);struct Cyc_AssnDef_AssnMap _T3DE;struct Cyc_Tctyp_CVTEnv _T3DF;_T3DF= _T3DD.f0;_T3DE= _T3DD.f1;{struct Cyc_Tctyp_CVTEnv nenv=_T3DF;struct Cyc_AssnDef_AssnMap chk_assn=_T3DE;
new_env= nenv;_T28E= chk_relns;
({__typeof__(Cyc_AssnDef_assnmap2existassnfn(chk_assn,vds))_T3E0=Cyc_AssnDef_assnmap2existassnfn(chk_assn,vds);*_T28E= _T3E0;});}}goto _TL1F9;_TL1F8: _TL1F9:
# 1274
 if(req==0)goto _TL1FE;_T28F= new_env;_T290= 
_tag_fat("@requires",sizeof(char),10U);_T291= req;{struct _tuple17 _T3DD=Cyc_Tctyp_check_clause(_T28F,_T290,_T291);struct Cyc_AssnDef_AssnMap _T3DE;struct Cyc_Tctyp_CVTEnv _T3DF;_T3DF= _T3DD.f0;_T3DE= _T3DD.f1;{struct Cyc_Tctyp_CVTEnv nenv=_T3DF;struct Cyc_AssnDef_AssnMap req_assn=_T3DE;
new_env= nenv;_T292= req_relns;
({__typeof__(Cyc_AssnDef_assnmap2existassnfn(req_assn,vds))_T3E0=Cyc_AssnDef_assnmap2existassnfn(req_assn,vds);*_T292= _T3E0;});}}goto _TL1FF;_TL1FE: _TL1FF: {
# 1280
struct Cyc_List_List*vds;vds= _cycalloc(sizeof(struct Cyc_List_List));_T293= vds;_T293->hd= Cyc_AssnDef_memory;_T294= vds;{struct Cyc_List_List*_T3DD=_cycalloc(sizeof(struct Cyc_List_List));
_T3DD->hd= Cyc_AssnDef_pre_memory;_T3DD->tl= arg_vds;_T295= (struct Cyc_List_List*)_T3DD;}_T294->tl= _T295;
if(ens==0)goto _TL200;_T296= new_env;_T297= 
_tag_fat("@ensures",sizeof(char),9U);_T298= ens;{struct _tuple17 _T3DD=Cyc_Tctyp_check_clause(_T296,_T297,_T298);struct Cyc_AssnDef_AssnMap _T3DE;struct Cyc_Tctyp_CVTEnv _T3DF;_T3DF= _T3DD.f0;_T3DE= _T3DD.f1;{struct Cyc_Tctyp_CVTEnv nenv=_T3DF;struct Cyc_AssnDef_AssnMap ens_assn=_T3DE;
new_env= nenv;_T299= ens_relns;_T29A= ens_assn;{struct Cyc_List_List*_T3E0=_cycalloc(sizeof(struct Cyc_List_List));
_T3E0->hd= return_vd;_T3E0->tl= vds;_T29B= (struct Cyc_List_List*)_T3E0;}({__typeof__(Cyc_AssnDef_assnmap2existassnfn(_T29A,_T29B))_T3E0=Cyc_AssnDef_assnmap2existassnfn(_T29A,_T29B);*_T299= _T3E0;});}}goto _TL201;_TL200: _TL201:
# 1287
 if(thrws==0)goto _TL202;_T29C= new_env;_T29D= 
_tag_fat("@throws",sizeof(char),8U);_T29E= thrws;{struct _tuple17 _T3DD=Cyc_Tctyp_check_clause(_T29C,_T29D,_T29E);struct Cyc_AssnDef_AssnMap _T3DE;struct Cyc_Tctyp_CVTEnv _T3DF;_T3DF= _T3DD.f0;_T3DE= _T3DD.f1;{struct Cyc_Tctyp_CVTEnv nenv=_T3DF;struct Cyc_AssnDef_AssnMap thrws_assn=_T3DE;
new_env= nenv;_T29F= thrws_relns;
({__typeof__(Cyc_AssnDef_assnmap2existassnfn(thrws_assn,vds))_T3E0=Cyc_AssnDef_assnmap2existassnfn(thrws_assn,vds);*_T29F= _T3E0;});}}goto _TL203;_TL202: _TL203:
# 1292
 new_env.te= old_te;_T2A0= eff;_T2A1= *_T2A0;
# 1294
if(_T2A1==0)goto _TL204;_T2A2= new_env;_T2A3= & Cyc_Kinds_ek;_T2A4= (struct Cyc_Absyn_Kind*)_T2A3;_T2A5= eff;_T2A6= *_T2A5;
new_env= Cyc_Tctyp_i_check_type(_T2A2,_T2A4,_T2A6,1,1);_T2A7= Cyc_Absyn_heap_rgn_type;_T2A8= eff;_T2A9= *_T2A8;_T2AA= 
_check_null(_T2A9);_T2AB= Cyc_Tcutil_type_in_effect(0,_T2A7,_T2AA);if(_T2AB)goto _TL206;else{goto _TL208;}
_TL208: _T2AC= eff;{void*_T3DD[2];_T3DD[0]= Cyc_Absyn_heap_rgn_type;_T2AE= eff;_T2AF= *_T2AE;({__typeof__(_check_null(_T2AF))_T3DE=_check_null(_T2AF);_T3DD[1]= _T3DE;});_T2B0= _tag_fat(_T3DD,sizeof(void*),2);_T2AD= Cyc_List_list(_T2B0);}_T2B1= Cyc_Absyn_join_eff(_T2AD);({__typeof__(Cyc_Tcutil_normalize_effect(_T2B1))_T3DD=Cyc_Tcutil_normalize_effect(_T2B1);*_T2AC= _T3DD;});goto _TL207;_TL206: _TL207: goto _TL205;
# 1300
_TL204:{struct Cyc_List_List*effect;effect= _cycalloc(sizeof(struct Cyc_List_List));_T2B2= effect;_T2B2->hd= Cyc_Absyn_heap_rgn_type;_T2B3= effect;_T2B3->tl= 0;_T2B4= new_env;{
# 1305
struct Cyc_List_List*tvs=_T2B4.free_vars;_TL20C: if(tvs!=0)goto _TL20A;else{goto _TL20B;}
_TL20A: _T2B5= tvs;_T2B6= _T2B5->hd;_T2B7= (struct _tuple15*)_T2B6;{struct _tuple15 _T3DD=*_T2B7;long _T3DE;struct Cyc_Absyn_Tvar*_T3DF;_T3DF= _T3DD.f0;_T3DE= _T3DD.f1;{struct Cyc_Absyn_Tvar*tv=_T3DF;long put_in_eff=_T3DE;_T2B8= put_in_eff;
if(_T2B8)goto _TL20D;else{goto _TL20F;}
_TL20F: goto _TL209;_TL20D: _T2B9= tv;_T2BA= _T2B9->kind;{
void*_T3E0=Cyc_Kinds_compress_kb(_T2BA);void*_T3E1;_T2BB= (int*)_T3E0;_T2BC= *_T2BB;switch(_T2BC){case 2: _T2BD= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3E0;_T2BE= _T2BD->f2;_T2BF= (struct Cyc_Absyn_Kind*)_T2BE;_T2C0= _T2BF->kind;_T2C1= (int)_T2C0;switch(_T2C1){case Cyc_Absyn_BoolKind: goto _LL8F;case Cyc_Absyn_PtrBndKind: _LL8F: goto _LL91;case Cyc_Absyn_IntKind: _LL91: goto _LL93;case Cyc_Absyn_AqualKind: _LL93: goto _LL95;case Cyc_Absyn_EffKind:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3E2=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3E0;_T2C2= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3E0;_T2C3= & _T2C2->f1;_T3E1= (struct Cyc_Core_Opt**)_T2C3;}{struct Cyc_Core_Opt**f=_T3E1;_T2C4= f;_T2C5= & Cyc_Kinds_ek;_T2C6= (struct Cyc_Absyn_Kind*)_T2C5;
# 1320
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T2C6))_T3E2=Cyc_Kinds_kind_to_bound_opt(_T2C6);*_T2C4= _T3E2;});goto _LL9F;}default: goto _LLA2;};case 0: _T2C7= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T3E0;_T2C8= _T2C7->f1;_T2C9= (struct Cyc_Absyn_Kind*)_T2C8;_T2CA= _T2C9->kind;_T2CB= (int)_T2CA;switch(_T2CB){case Cyc_Absyn_BoolKind: _LL95: goto _LL97;case Cyc_Absyn_PtrBndKind: _LL97: goto _LL99;case Cyc_Absyn_IntKind: _LL99: goto _LL9B;case Cyc_Absyn_AqualKind: _LL9B: goto _LL8B;case Cyc_Absyn_EffKind: _LL9F:{struct Cyc_List_List*_T3E2=_cycalloc(sizeof(struct Cyc_List_List));
# 1323
({__typeof__(Cyc_Absyn_var_type(tv))_T3E3=Cyc_Absyn_var_type(tv);_T3E2->hd= _T3E3;});_T3E2->tl= effect;_T2CC= (struct Cyc_List_List*)_T3E2;}effect= _T2CC;goto _LL8B;default: _LLA2: _LLA3:{struct Cyc_List_List*_T3E2=_cycalloc(sizeof(struct Cyc_List_List));_T2CE= 
# 1331
Cyc_Absyn_var_type(tv);({__typeof__(Cyc_Absyn_regionsof_eff(_T2CE))_T3E3=Cyc_Absyn_regionsof_eff(_T2CE);_T3E2->hd= _T3E3;});_T3E2->tl= effect;_T2CD= (struct Cyc_List_List*)_T3E2;}effect= _T2CD;goto _LL8B;};default:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T3E2=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T3E0;_T2CF= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T3E0;_T2D0= & _T2CF->f1;_T3E1= (struct Cyc_Core_Opt**)_T2D0;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T3E1;_T2D1= f;{struct Cyc_Core_Opt*_T3E2=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3E3=_cycalloc(sizeof(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct));_T3E3->tag= 2;
# 1326
_T3E3->f1= 0;_T2D4= & Cyc_Kinds_ak;_T3E3->f2= (struct Cyc_Absyn_Kind*)_T2D4;_T2D3= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3E3;}_T3E2->v= (void*)_T2D3;_T2D2= (struct Cyc_Core_Opt*)_T3E2;}*_T2D1= _T2D2;goto _LLA3;}}_LL8B:;}}}_TL209: _T2D5= tvs;
# 1305
tvs= _T2D5->tl;goto _TL20C;_TL20B:;}_T2D6= new_env;{
# 1336
struct Cyc_List_List*ts=_T2D6.free_evars;_TL216: if(ts!=0)goto _TL214;else{goto _TL215;}
_TL214: _T2D7= ts;_T2D8= _T2D7->hd;_T2D9= (struct _tuple16*)_T2D8;{struct _tuple16 _T3DD=*_T2D9;long _T3DE;void*_T3DF;_T3DF= _T3DD.f0;_T3DE= _T3DD.f1;{void*tv=_T3DF;long put_in_eff=_T3DE;_T2DA= put_in_eff;
if(_T2DA)goto _TL217;else{goto _TL219;}
_TL219: goto _TL213;_TL217: {
struct Cyc_Absyn_Kind*_T3E0=Cyc_Tcutil_type_kind(tv);_T2DB= (struct Cyc_Absyn_Kind*)_T3E0;_T2DC= _T2DB->kind;_T2DD= (int)_T2DC;switch(_T2DD){case Cyc_Absyn_IntKind: goto _LLAB;case Cyc_Absyn_BoolKind: _LLAB: goto _LLAD;case Cyc_Absyn_PtrBndKind: _LLAD: goto _LLAF;case Cyc_Absyn_AqualKind: _LLAF: goto _LLA7;case Cyc_Absyn_EffKind:{struct Cyc_List_List*_T3E1=_cycalloc(sizeof(struct Cyc_List_List));
# 1349
_T3E1->hd= tv;_T3E1->tl= effect;_T2DE= (struct Cyc_List_List*)_T3E1;}effect= _T2DE;goto _LLA7;default:{struct Cyc_List_List*_T3E1=_cycalloc(sizeof(struct Cyc_List_List));
# 1352
({__typeof__(Cyc_Absyn_regionsof_eff(tv))_T3E2=Cyc_Absyn_regionsof_eff(tv);_T3E1->hd= _T3E2;});_T3E1->tl= effect;_T2DF= (struct Cyc_List_List*)_T3E1;}effect= _T2DF;goto _LLA7;}_LLA7:;}}}_TL213: _T2E0= ts;
# 1336
ts= _T2E0->tl;goto _TL216;_TL215:;}_T2E1= eff;
# 1356
({__typeof__(Cyc_Absyn_join_eff(effect))_T3DD=Cyc_Absyn_join_eff(effect);*_T2E1= _T3DD;});}_TL205: _T2E2= btvs;_T2E3= *_T2E2;
# 1362
if(_T2E3==0)goto _TL21B;_T2E4= btvs;{
struct Cyc_List_List*bs=*_T2E4;_TL220: if(bs!=0)goto _TL21E;else{goto _TL21F;}
_TL21E: _T2E5= bs;_T2E6= _T2E5->hd;_T2E7= (struct Cyc_Absyn_Tvar*)_T2E6;_T2E8= _T2E7->kind;{void*_T3DD=Cyc_Kinds_compress_kb(_T2E8);struct Cyc_Absyn_Kind*_T3DE;void*_T3DF;_T2E9= (int*)_T3DD;_T2EA= *_T2E9;switch(_T2EA){case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T3E0=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T3DD;_T2EB= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T3DD;_T2EC= & _T2EB->f1;_T3DF= (struct Cyc_Core_Opt**)_T2EC;}{struct Cyc_Core_Opt**f=_T3DF;{struct Cyc_Warn_String_Warn_Warg_struct _T3E0;_T3E0.tag= 0;
# 1366
({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T3E1=_tag_fat("type variable ",sizeof(char),15U);_T3E0.f1= _T3E1;});_T2ED= _T3E0;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E0=_T2ED;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T3E1;_T3E1.tag= 7;_T2EF= bs;_T2F0= _T2EF->hd;_T3E1.f1= (struct Cyc_Absyn_Tvar*)_T2F0;_T2EE= _T3E1;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T3E1=_T2EE;{struct Cyc_Warn_String_Warn_Warg_struct _T3E2;_T3E2.tag= 0;({__typeof__(_tag_fat(" unconstrained, assuming boxed",sizeof(char),31U))_T3E3=_tag_fat(" unconstrained, assuming boxed",sizeof(char),31U);_T3E2.f1= _T3E3;});_T2F1= _T3E2;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E2=_T2F1;void*_T3E3[3];_T3E3[0]= & _T3E0;_T3E3[1]= & _T3E1;_T3E3[2]= & _T3E2;_T2F2= loc;_T2F3= _tag_fat(_T3E3,sizeof(void*),3);Cyc_Warn_warn2(_T2F2,_T2F3);}}}_T2F4= f;_T2F5= & Cyc_Kinds_bk;_T2F6= (struct Cyc_Absyn_Kind*)_T2F5;
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T2F6))_T3E0=Cyc_Kinds_kind_to_bound_opt(_T2F6);*_T2F4= _T3E0;});goto _LLB4;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3E0=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3DD;_T2F7= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3DD;_T2F8= & _T2F7->f1;_T3DF= (struct Cyc_Core_Opt**)_T2F8;_T3DE= _T3E0->f2;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T3DF;struct Cyc_Absyn_Kind*k=_T3DE;_T2F9= k;_T2FA= (struct Cyc_Absyn_Kind*)_T2F9;_T2FB= _T2FA->kind;_T2FC= (int)_T2FB;switch(_T2FC){case Cyc_Absyn_BoxKind: goto _LLC1;case Cyc_Absyn_MemKind: _LLC1: goto _LLC3;case Cyc_Absyn_AnyKind: _LLC3: _T2FD= f;_T2FE= & Cyc_Kinds_bk;_T2FF= (struct Cyc_Absyn_Kind*)_T2FE;
# 1374
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T2FF))_T3E0=Cyc_Kinds_kind_to_bound_opt(_T2FF);*_T2FD= _T3E0;});goto _LLBD;case Cyc_Absyn_EffKind: _T300= f;_T301= & Cyc_Kinds_ek;_T302= (struct Cyc_Absyn_Kind*)_T301;
# 1377
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T302))_T3E0=Cyc_Kinds_kind_to_bound_opt(_T302);*_T300= _T3E0;});goto _LLBD;default: _T303= f;
# 1380
({__typeof__(Cyc_Kinds_kind_to_bound_opt(k))_T3E0=Cyc_Kinds_kind_to_bound_opt(k);*_T303= _T3E0;});goto _LLBD;}_LLBD: goto _LLB4;}default: _T304= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T3DD;_T305= _T304->f1;_T306= (struct Cyc_Absyn_Kind*)_T305;_T307= _T306->kind;if(_T307!=Cyc_Absyn_MemKind)goto _TL223;{struct Cyc_Warn_String_Warn_Warg_struct _T3E0;_T3E0.tag= 0;
# 1385
({__typeof__(_tag_fat("functions can't abstract M types",sizeof(char),33U))_T3E1=_tag_fat("functions can't abstract M types",sizeof(char),33U);_T3E0.f1= _T3E1;});_T308= _T3E0;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E0=_T308;void*_T3E1[1];_T3E1[0]= & _T3E0;_T309= loc;_T30A= _tag_fat(_T3E1,sizeof(void*),1);Cyc_Warn_err2(_T309,_T30A);}goto _LLB4;_TL223: goto _LLB4;}_LLB4:;}_T30B= bs;
# 1363
bs= _T30B->tl;goto _TL220;_TL21F:;}goto _TL21C;_TL21B: _TL21C: _T30C= new_env;_T30D= _T30C.kind_env;_T30E= btvs;_T30F= *_T30E;_T310= & Cyc_Core_identity__fn;
# 1392
({__typeof__(Cyc_Tctyp_remove_bound_tvars(_T30D,_T30F,_T310))_T3DD=Cyc_Tctyp_remove_bound_tvars(_T30D,_T30F,_T310);env.kind_env= _T3DD;});_T311= new_env;_T312= _T311.free_vars;_T313= btvs;_T314= *_T313;_T315= & Cyc_Core_fst__fn;
({__typeof__(Cyc_Tctyp_remove_bound_tvars(_T312,_T314,_T315))_T3DD=Cyc_Tctyp_remove_bound_tvars(_T312,_T314,_T315);new_env.free_vars= _T3DD;});_T316= new_env;{
# 1395
struct Cyc_List_List*tvs=_T316.free_vars;_TL228: if(tvs!=0)goto _TL226;else{goto _TL227;}
_TL226: _T317= tvs;_T318= _T317->hd;_T319= (struct _tuple15*)_T318;{struct _tuple15 _T3DD=*_T319;long _T3DE;struct Cyc_Absyn_Tvar*_T3DF;_T3DF= _T3DD.f0;_T3DE= _T3DD.f1;{struct Cyc_Absyn_Tvar*t=_T3DF;long b=_T3DE;_T31A= env;_T31B= _T31A.free_vars;_T31C= t;_T31D= b;
({__typeof__(Cyc_Tctyp_fast_add_free_tvar_bool(_T31B,_T31C,_T31D))_T3E0=Cyc_Tctyp_fast_add_free_tvar_bool(_T31B,_T31C,_T31D);env.free_vars= _T3E0;});}}_T31E= tvs;
# 1395
tvs= _T31E->tl;goto _TL228;_TL227:;}_T31F= new_env;{
# 1400
struct Cyc_List_List*evs=_T31F.free_evars;_TL22C: if(evs!=0)goto _TL22A;else{goto _TL22B;}
_TL22A: _T320= evs;_T321= _T320->hd;_T322= (struct _tuple16*)_T321;{struct _tuple16 _T3DD=*_T322;long _T3DE;void*_T3DF;_T3DF= _T3DD.f0;_T3DE= _T3DD.f1;{void*e=_T3DF;long b=_T3DE;_T323= env;_T324= _T323.free_evars;_T325= e;_T326= b;
({__typeof__(Cyc_Tctyp_add_free_evar(_T324,_T325,_T326))_T3E0=Cyc_Tctyp_add_free_evar(_T324,_T325,_T326);env.free_evars= _T3E0;});}}_T327= evs;
# 1400
evs= _T327->tl;goto _TL22C;_TL22B:;}_T328= env;_T329= _T328.free_qualvars;_T32A= (unsigned long long)_T329;
# 1404
if(!_T32A)goto _TL22D;_T32B= new_env;{
# 1407
struct Cyc_List_List*it=_T32B.free_qualvars;_TL232: if(it!=0)goto _TL230;else{goto _TL231;}
_TL230: _T32C= & Cyc_Tctyp_cmp_fqv__fn;_T32D= it;_T32E= _T32D->hd;_T32F= (struct _tuple16*)_T32E;_T330= (void*)_T32F;_T331= env;_T332= _T331.free_qualvars;_T333= Cyc_List_exists_c(_T32C,_T330,_T332);if(_T333)goto _TL233;else{goto _TL235;}
_TL235:{struct Cyc_List_List*_T3DD=_cycalloc(sizeof(struct Cyc_List_List));_T335= it;_T336= _T335->hd;_T3DD->hd= (struct _tuple16*)_T336;_T337= env;_T3DD->tl= _T337.free_qualvars;_T334= (struct Cyc_List_List*)_T3DD;}env.free_qualvars= _T334;goto _TL234;_TL233: _TL234: _T338= it;
# 1407
it= _T338->tl;goto _TL232;_TL231:;}goto _TL22E;
# 1412
_TL22D: _T339= new_env;env.free_qualvars= _T339.free_qualvars;_TL22E: goto _LL3;}}}}}}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T3DD=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T3C4;_T3C6= _T3DD->f1;_T3D1= _T3DD->f2;_T3DC= _T3DD->f3;}{enum Cyc_Absyn_AggrKind k=_T3C6;long is_tuple=_T3D1;struct Cyc_List_List*fs=_T3DC;
# 1417
struct Cyc_List_List*prev_fields=0;
_TL239: if(fs!=0)goto _TL237;else{goto _TL238;}
_TL237: _T33A= fs;_T33B= _T33A->hd;{struct Cyc_Absyn_Aggrfield*_T3DD=(struct Cyc_Absyn_Aggrfield*)_T33B;struct Cyc_Absyn_Exp*_T3DE;struct Cyc_List_List*_T3DF;struct Cyc_Absyn_Exp*_T3E0;void*_T3E1;void*_T3E2;struct _fat_ptr*_T3E3;{struct Cyc_Absyn_Aggrfield _T3E4=*_T3DD;_T3E3= _T3E4.name;_T33C= & _T3DD->tq;_T3E2= (struct Cyc_Absyn_Tqual*)_T33C;_T3E1= _T3E4.type;_T3E0= _T3E4.width;_T3DF= _T3E4.attributes;_T3DE= _T3E4.requires_clause;}{struct _fat_ptr*fn=_T3E3;struct Cyc_Absyn_Tqual*tqp=(struct Cyc_Absyn_Tqual*)_T3E2;void*t=_T3E1;struct Cyc_Absyn_Exp*width=_T3E0;struct Cyc_List_List*atts=_T3DF;struct Cyc_Absyn_Exp*requires_clause=_T3DE;_T33D= & Cyc_strptrcmp__fn;_T33E= prev_fields;_T33F= fn;_T340= (void*)_T33F;_T341= 
Cyc_List_mem(_T33D,_T33E,_T340);if(!_T341)goto _TL23A;{struct Cyc_Warn_String_Warn_Warg_struct _T3E4;_T3E4.tag= 0;
({__typeof__(_tag_fat("duplicate field ",sizeof(char),17U))_T3E5=_tag_fat("duplicate field ",sizeof(char),17U);_T3E4.f1= _T3E5;});_T342= _T3E4;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E4=_T342;{struct Cyc_Warn_String_Warn_Warg_struct _T3E5;_T3E5.tag= 0;_T344= fn;_T3E5.f1= *_T344;_T343= _T3E5;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E5=_T343;void*_T3E6[2];_T3E6[0]= & _T3E4;_T3E6[1]= & _T3E5;_T345= loc;_T346= _tag_fat(_T3E6,sizeof(void*),2);Cyc_Warn_err2(_T345,_T346);}}goto _TL23B;_TL23A: _TL23B: _T347= fn;_T348= *_T347;_T349= 
_tag_fat("",sizeof(char),1U);_T34A= Cyc_strcmp(_T348,_T349);if(_T34A==0)goto _TL23C;{struct Cyc_List_List*_T3E4=_cycalloc(sizeof(struct Cyc_List_List));
_T3E4->hd= fn;_T3E4->tl= prev_fields;_T34B= (struct Cyc_List_List*)_T3E4;}prev_fields= _T34B;goto _TL23D;_TL23C: _TL23D: _T34C= env;_T34D= & Cyc_Kinds_mk;_T34E= (struct Cyc_Absyn_Kind*)_T34D;_T34F= t;
env= Cyc_Tctyp_i_check_type(_T34C,_T34E,_T34F,1,0);_T350= tqp;_T351= loc;_T352= tqp;_T353= _T352->print_const;_T354= t;
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T351,_T353,_T354))_T3E4=Cyc_Tcutil_extract_const_from_typedef(_T351,_T353,_T354);_T350->real_const= _T3E4;});
Cyc_Tcutil_check_bitfield(loc,t,width,fn);
Cyc_Atts_check_field_atts(loc,fn,atts);
if(requires_clause==0)goto _TL23E;_T355= k;_T356= (int)_T355;
# 1430
if(_T356==1)goto _TL240;{struct Cyc_Warn_String_Warn_Warg_struct _T3E4;_T3E4.tag= 0;
({__typeof__(_tag_fat("@requires clause is only allowed on union members",sizeof(char),50U))_T3E5=_tag_fat("@requires clause is only allowed on union members",sizeof(char),50U);_T3E4.f1= _T3E5;});_T357= _T3E4;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E4=_T357;void*_T3E5[1];_T3E5[0]= & _T3E4;_T358= loc;_T359= _tag_fat(_T3E5,sizeof(void*),1);Cyc_Warn_err2(_T358,_T359);}goto _TL241;_TL240: _TL241: _T35A= ctx;_T35B= 
Cyc_Tcenv_allow_valueof(te);_T35C= requires_clause;Cyc_Tcexp_tcExp(_T35A,_T35B,0,_T35C);_T35D= 
Cyc_Tcutil_is_integral(requires_clause);if(_T35D)goto _TL242;else{goto _TL244;}
_TL244:{struct Cyc_Warn_String_Warn_Warg_struct _T3E4;_T3E4.tag= 0;({__typeof__(_tag_fat("@requires clause has type ",sizeof(char),27U))_T3E5=_tag_fat("@requires clause has type ",sizeof(char),27U);_T3E4.f1= _T3E5;});_T35E= _T3E4;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E4=_T35E;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3E5;_T3E5.tag= 3;_T360= requires_clause;_T3E5.f1= _T360->topt;_T35F= _T3E5;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3E5=_T35F;{struct Cyc_Warn_String_Warn_Warg_struct _T3E6;_T3E6.tag= 0;
({__typeof__(_tag_fat(" instead of integral type",sizeof(char),26U))_T3E7=_tag_fat(" instead of integral type",sizeof(char),26U);_T3E6.f1= _T3E7;});_T361= _T3E6;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E6=_T361;void*_T3E7[3];_T3E7[0]= & _T3E4;_T3E7[1]= & _T3E5;_T3E7[2]= & _T3E6;_T362= loc;_T363= _tag_fat(_T3E7,sizeof(void*),3);Cyc_Warn_err2(_T362,_T363);}}}goto _TL243;_TL242: _TL243:
 env= Cyc_Tctyp_i_check_type_level_exp(requires_clause,env);goto _TL23F;_TL23E: _TL23F:;}}_T364= fs;
# 1418
fs= _T364->tl;goto _TL239;_TL238: goto _LL3;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T3DD=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T3C4;_T3DC= _T3DD->f1;_T3DB= _T3DD->f2;_T365= (struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T3C4;_T366= & _T365->f3;_T3D9= (struct Cyc_AssnDef_ExistAssnFn**)_T366;}{struct Cyc_Absyn_Vardecl*vd=_T3DC;struct Cyc_Absyn_Exp*e=_T3DB;struct Cyc_AssnDef_ExistAssnFn**a=_T3D9;_T367= env;_T368= expected_kind;_T369= vd;_T36A= _T369->type;_T36B= put_in_effect;_T36C= allow_abs_aggr;
# 1442
env= Cyc_Tctyp_i_check_type(_T367,_T368,_T36A,_T36B,_T36C);{
struct Cyc_List_List*args;args= _cycalloc(sizeof(struct Cyc_List_List));_T36D= args;{struct _tuple9*_T3DD=_cycalloc(sizeof(struct _tuple9));_T36F= vd;_T370= _T36F->name;
_T3DD->f0= _T370->f1;_T371= vd;_T3DD->f1= _T371->tq;_T372= vd;_T3DD->f2= _T372->type;_T36E= (struct _tuple9*)_T3DD;}_T36D->hd= _T36E;_T373= args;_T373->tl= 0;{
struct Cyc_Tcenv_Fenv*fenv=Cyc_Tcenv_bogus_fenv(Cyc_Absyn_void_type,args);_T374= env;{
struct Cyc_Tcenv_Tenv*old_te=_T374.te;{struct Cyc_Tcenv_Tenv*_T3DD=_cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T376= te;
_T3DD->ns= _T376->ns;_T377= te;
_T3DD->ae= _T377->ae;
_T3DD->le= fenv;
_T3DD->allow_valueof= 1;_T378= te;
_T3DD->in_extern_c_include= _T378->in_extern_c_include;_T379= te;
_T3DD->in_tempest= _T379->in_tempest;_T37A= te;
_T3DD->tempest_generalize= _T37A->tempest_generalize;_T37B= te;
_T3DD->in_extern_c_inc_repeat= _T37B->in_extern_c_inc_repeat;_T375= (struct Cyc_Tcenv_Tenv*)_T3DD;}
# 1447
env.te= _T375;{
# 1455
struct Cyc_List_List*vds;vds= _cycalloc(sizeof(struct Cyc_List_List));_T37C= vds;_T37C->hd= vd;_T37D= vds;_T37D->tl= 0;_T37E= 
Cyc_Tctyp_ok_as_assn(e);if(_T37E)goto _TL245;else{goto _TL247;}
_TL247:{struct Cyc_Warn_String_Warn_Warg_struct _T3DD;_T3DD.tag= 0;
# 1459
({__typeof__(_tag_fat("@subset predicate is not a valid assertion\n\t[may access memory or throw exception]",sizeof(char),83U))_T3DE=_tag_fat("@subset predicate is not a valid assertion\n\t[may access memory or throw exception]",sizeof(char),83U);_T3DD.f1= _T3DE;});_T37F= _T3DD;}{struct Cyc_Warn_String_Warn_Warg_struct _T3DD=_T37F;void*_T3DE[1];_T3DE[0]= & _T3DD;_T380= e;_T381= _T380->loc;_T382= _tag_fat(_T3DE,sizeof(void*),1);Cyc_Warn_err2(_T381,_T382);}goto _TL246;_TL245: _TL246: _T383= env;_T384= 
_tag_fat("@subset",sizeof(char),8U);_T385= e;{struct _tuple17 _T3DD=Cyc_Tctyp_check_clause(_T383,_T384,_T385);struct Cyc_AssnDef_AssnMap _T3DE;struct Cyc_Tctyp_CVTEnv _T3DF;_T3DF= _T3DD.f0;_T3DE= _T3DD.f1;{struct Cyc_Tctyp_CVTEnv nenv=_T3DF;struct Cyc_AssnDef_AssnMap assn=_T3DE;
env= nenv;_T386= a;
({__typeof__(Cyc_AssnDef_assnmap2existassnfn(assn,vds))_T3E0=Cyc_AssnDef_assnmap2existassnfn(assn,vds);*_T386= _T3E0;});
env.te= old_te;goto _LL3;}}}}}}}default:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T3DD=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3C4;_T3C5= _T3DD->f1;_T387= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3C4;_T388= & _T387->f2;_T3DC= (struct Cyc_List_List**)_T388;_T389= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3C4;_T38A= & _T389->f3;_T3DB= (struct Cyc_Absyn_Typedefdecl**)_T38A;_T38B= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3C4;_T38C= & _T38B->f4;_T3D9= (void**)_T38C;}{struct _tuple1*tdn=_T3C5;struct Cyc_List_List**targs_ref=(struct Cyc_List_List**)_T3DC;struct Cyc_Absyn_Typedefdecl**tdopt=(struct Cyc_Absyn_Typedefdecl**)_T3DB;void**toptp=(void**)_T3D9;
# 1468
struct Cyc_Absyn_Typedefdecl*volatile td;{struct _handler_cons _T3DD;_T38D= & _T3DD;_push_handler(_T38D);{int _T3DE=0;_T38E= setjmp(_T3DD.handler);if(!_T38E)goto _TL248;_T3DE= 1;goto _TL249;_TL248: _TL249: if(_T3DE)goto _TL24A;else{goto _TL24C;}_TL24C:
# 1470
 td= Cyc_Tcenv_lookup_typedefdecl(te,loc,tdn);_pop_handler();goto _TL24B;_TL24A: _T38F= Cyc_Core_get_exn_thrown();{void*_T3DF=(void*)_T38F;void*_T3E0;_T390= (struct Cyc_Dict_Absent_exn_struct*)_T3DF;_T391= _T390->tag;_T392= Cyc_Dict_Absent;if(_T391!=_T392)goto _TL24D;{struct Cyc_Warn_String_Warn_Warg_struct _T3E1;_T3E1.tag= 0;
# 1473
({__typeof__(_tag_fat("unbound typedef name ",sizeof(char),22U))_T3E2=_tag_fat("unbound typedef name ",sizeof(char),22U);_T3E1.f1= _T3E2;});_T393= _T3E1;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E1=_T393;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3E2;_T3E2.tag= 1;_T3E2.f1= tdn;_T394= _T3E2;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3E2=_T394;void*_T3E3[2];_T3E3[0]= & _T3E1;_T3E3[1]= & _T3E2;_T395= loc;_T396= _tag_fat(_T3E3,sizeof(void*),2);Cyc_Warn_err2(_T395,_T396);}}_T397= env;
return _T397;_TL24D: _T3E0= _T3DF;{void*exn=_T3E0;_rethrow(exn);};}_TL24B:;}}_T398= tdopt;
# 1476
*_T398= td;_T399= env;_T39A= targs_ref;_T39B= td;_T39C= _T39B->tvs;_T39D= expected_kind;_T39E= allow_abs_aggr;_T39F= tdn;_T3A0= td;
env= Cyc_Tctyp_check_type_inst(_T399,_T39A,_T39C,_T39D,_T39E,_T39F,_T3A0);_T3A1= td;_T3A2= _T3A1->defn;
if(_T3A2==0)goto _TL24F;_T3A3= loc;_T3A4= td;_T3A5= _T3A4->defn;_T3A6= expected_kind;
Cyc_Tctyp_check_constrain_ptrbnd(_T3A3,_T3A5,_T3A6);{
struct Cyc_List_List*inst=0;_T3A7= td;{
struct Cyc_List_List*tvs=_T3A7->tvs;_T3A8= targs_ref;{
struct Cyc_List_List*ts=*_T3A8;
_TL254: if(tvs!=0)goto _TL252;else{goto _TL253;}
_TL252:{struct Cyc_List_List*_T3DD=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple19*_T3DE=_cycalloc(sizeof(struct _tuple19));_T3AB= tvs;_T3AC= _T3AB->hd;_T3DE->f0= (struct Cyc_Absyn_Tvar*)_T3AC;_T3AD= _check_null(ts);_T3DE->f1= _T3AD->hd;_T3AA= (struct _tuple19*)_T3DE;}_T3DD->hd= _T3AA;_T3DD->tl= inst;_T3A9= (struct Cyc_List_List*)_T3DD;}inst= _T3A9;_T3AE= tvs;
# 1483
tvs= _T3AE->tl;_T3AF= ts;ts= _T3AF->tl;goto _TL254;_TL253: _T3B0= toptp;_T3B1= inst;_T3B2= td;_T3B3= _T3B2->defn;_T3B4= 
# 1485
_check_null(_T3B3);({__typeof__(Cyc_Tcutil_substitute(_T3B1,_T3B4))_T3DD=Cyc_Tcutil_substitute(_T3B1,_T3B4);*_T3B0= _T3DD;});}}}goto _TL250;_TL24F: _TL250: goto _LL3;}}_LL3:;}_T3B5= 
# 1489
Cyc_Tcutil_type_kind(t);_T3B6= expected_kind;_T3B7= Cyc_Kinds_kind_leq(_T3B5,_T3B6);if(_T3B7)goto _TL255;else{goto _TL257;}
_TL257:{struct Cyc_Warn_String_Warn_Warg_struct _T3C4;_T3C4.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_T3C5=_tag_fat("type ",sizeof(char),6U);_T3C4.f1= _T3C5;});_T3B8= _T3C4;}{struct Cyc_Warn_String_Warn_Warg_struct _T3C4=_T3B8;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3C5;_T3C5.tag= 2;_T3C5.f1= t;_T3B9= _T3C5;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3C5=_T3B9;{struct Cyc_Warn_String_Warn_Warg_struct _T3C6;_T3C6.tag= 0;({__typeof__(_tag_fat(" has kind ",sizeof(char),11U))_T3C7=_tag_fat(" has kind ",sizeof(char),11U);_T3C6.f1= _T3C7;});_T3BA= _T3C6;}{struct Cyc_Warn_String_Warn_Warg_struct _T3C6=_T3BA;{struct Cyc_Warn_Kind_Warn_Warg_struct _T3C7;_T3C7.tag= 9;({__typeof__(Cyc_Tcutil_type_kind(t))_T3C8=Cyc_Tcutil_type_kind(t);_T3C7.f1= _T3C8;});_T3BB= _T3C7;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T3C7=_T3BB;{struct Cyc_Warn_String_Warn_Warg_struct _T3C8;_T3C8.tag= 0;({__typeof__(_tag_fat(" but as used here needs kind ",sizeof(char),30U))_T3C9=_tag_fat(" but as used here needs kind ",sizeof(char),30U);_T3C8.f1= _T3C9;});_T3BC= _T3C8;}{struct Cyc_Warn_String_Warn_Warg_struct _T3C8=_T3BC;{struct Cyc_Warn_Kind_Warn_Warg_struct _T3C9;_T3C9.tag= 9;
_T3C9.f1= expected_kind;_T3BD= _T3C9;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T3C9=_T3BD;void*_T3CA[6];_T3CA[0]= & _T3C4;_T3CA[1]= & _T3C5;_T3CA[2]= & _T3C6;_T3CA[3]= & _T3C7;_T3CA[4]= & _T3C8;_T3CA[5]= & _T3C9;_T3BE= loc;_T3BF= _tag_fat(_T3CA,sizeof(void*),6);Cyc_Warn_err2(_T3BE,_T3BF);}}}}}}goto _TL256;_TL255: _TL256: _T3C0= env;
# 1493
return _T3C0;}}extern int Cyc_Tcutil_fast_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_fast_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcutil_fast_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1));}const struct _CycFn Cyc_Tcutil_fast_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_fast_tvar_cmp__entry,(void(*)(void))Cyc_Tcutil_fast_tvar_cmp};
# 1496
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_check_valid_type(struct Cyc_Tctyp_CVTEnv cvt,struct Cyc_Absyn_Kind*expected_kind,long allow_abs_aggr,void*t){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;void*_T4;struct _tuple15*_T5;struct _tuple15 _T6;struct Cyc_Absyn_Tvar*_T7;struct Cyc_List_List*_T8;struct Cyc_Tctyp_CVTEnv _T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple16*_TC;int*_TD;int _TE;struct Cyc_Absyn_Evar_Absyn_Type_struct*_TF;struct Cyc_Core_Opt**_T10;struct Cyc_Core_Opt**_T11;struct Cyc_Core_Opt*_T12;struct Cyc_Core_Opt**_T13;struct Cyc_Core_Opt*_T14;struct Cyc_Core_Opt**_T15;struct Cyc_Core_Opt*_T16;void*_T17;const struct _CycFn*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_Absyn_Tvar*_T1C;void*_T1D;long _T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_List_List*_T22;struct Cyc_Core_Opt**_T23;struct Cyc_Core_Opt*_T24;struct Cyc_List_List*_T25;struct Cyc_Tctyp_CVTEnv _T26;_T0= cvt;{
# 1498
struct Cyc_List_List*kind_env=_T0.kind_env;
cvt= Cyc_Tctyp_i_check_type(cvt,expected_kind,t,1,allow_abs_aggr);_T1= cvt;{
# 1501
struct Cyc_List_List*vs=_T1.free_vars;_TL25B: if(vs!=0)goto _TL259;else{goto _TL25A;}
_TL259: _T2= kind_env;_T3= vs;_T4= _T3->hd;_T5= (struct _tuple15*)_T4;_T6= *_T5;_T7= _T6.f0;({__typeof__(Cyc_Tctyp_fast_add_free_tvar(_T2,_T7))_T27=Cyc_Tctyp_fast_add_free_tvar(_T2,_T7);cvt.kind_env= _T27;});_T8= vs;
# 1501
vs= _T8->tl;goto _TL25B;_TL25A:;}_T9= cvt;{
# 1507
struct Cyc_List_List*evs=_T9.free_evars;_TL25F: if(evs!=0)goto _TL25D;else{goto _TL25E;}
_TL25D: _TA= evs;_TB= _TA->hd;_TC= (struct _tuple16*)_TB;{struct _tuple16 _T27=*_TC;void*_T28;_T28= _T27.f0;{void*e=_T28;
void*_T29=Cyc_Absyn_compress(e);void*_T2A;_TD= (int*)_T29;_TE= *_TD;if(_TE!=1)goto _TL260;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T2B=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T29;_TF= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T29;_T10= & _TF->f4;_T2A= (struct Cyc_Core_Opt**)_T10;}{struct Cyc_Core_Opt**s=(struct Cyc_Core_Opt**)_T2A;_T11= s;_T12= *_T11;
# 1511
if(_T12!=0)goto _TL262;_T13= s;{struct Cyc_Core_Opt*_T2B=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T2B->v= kind_env;_T14= (struct Cyc_Core_Opt*)_T2B;}*_T13= _T14;goto _TL263;
# 1515
_TL262:{struct Cyc_List_List*result=0;_T15= s;_T16= *_T15;_T17= _T16->v;{
struct Cyc_List_List*tvs=(struct Cyc_List_List*)_T17;_TL267: if(tvs!=0)goto _TL265;else{goto _TL266;}
_TL265: _T18= & Cyc_Tcutil_fast_tvar_cmp__fn;_T19= kind_env;_T1A= tvs;_T1B= _T1A->hd;_T1C= (struct Cyc_Absyn_Tvar*)_T1B;_T1D= (void*)_T1C;_T1E= Cyc_List_mem(_T18,_T19,_T1D);if(!_T1E)goto _TL268;{struct Cyc_List_List*_T2B=_cycalloc(sizeof(struct Cyc_List_List));_T20= tvs;_T21= _T20->hd;
_T2B->hd= (struct Cyc_Absyn_Tvar*)_T21;_T2B->tl= result;_T1F= (struct Cyc_List_List*)_T2B;}result= _T1F;goto _TL269;_TL268: _TL269: _T22= tvs;
# 1516
tvs= _T22->tl;goto _TL267;_TL266:;}_T23= s;{struct Cyc_Core_Opt*_T2B=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 1519
_T2B->v= result;_T24= (struct Cyc_Core_Opt*)_T2B;}*_T23= _T24;}_TL263: goto _LL3;}_TL260: goto _LL3;_LL3:;}}_T25= evs;
# 1507
evs= _T25->tl;goto _TL25F;_TL25E:;}_T26= cvt;
# 1526
return _T26;}}extern struct _tuple15*Cyc_Tcutil_tvar_bool_pair(long,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_tvar_bool_pair__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_tvar_bool_pair((long)((long)a0),(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_tvar_bool_pair__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_tvar_bool_pair__entry,(void(*)(void))Cyc_Tcutil_tvar_bool_pair};extern long Cyc_CurRgn_is_not_curr_rgn(struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_CurRgn_is_not_curr_rgn__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_CurRgn_is_not_curr_rgn((struct Cyc_Absyn_Tvar*)a0));}const struct _CycFn Cyc_CurRgn_is_not_curr_rgn__fn  __attribute__((weak )) ={(void(*)(void))Cyc_CurRgn_is_not_curr_rgn__entry,(void(*)(void))Cyc_CurRgn_is_not_curr_rgn};extern long Cyc_CurRgn_is_curr_rgn(struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_CurRgn_is_curr_rgn__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_CurRgn_is_curr_rgn((struct Cyc_Absyn_Tvar*)a0));}const struct _CycFn Cyc_CurRgn_is_curr_rgn__fn  __attribute__((weak )) ={(void(*)(void))Cyc_CurRgn_is_curr_rgn__entry,(void(*)(void))Cyc_CurRgn_is_curr_rgn};
# 1533
void Cyc_Tctyp_check_valid_toplevel_type(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,void*t){int _T0;long _T1;int _T2;struct Cyc_Tcenv_Tenv*_T3;long _T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Kind*_T6;long _T7;struct Cyc_Absyn_Kind*_T8;struct Cyc_Absyn_Kind*_T9;struct Cyc_Tctyp_CVTEnv _TA;struct Cyc_Absyn_Kind*_TB;void*_TC;const struct _CycFn*_TD;struct Cyc_Tctyp_CVTEnv _TE;struct Cyc_List_List*_TF;struct Cyc_Tctyp_CVTEnv _T10;struct Cyc_Tctyp_CVTEnv _T11;struct Cyc_List_List*_T12;unsigned long long _T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Absyn_Tvar*_T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_Absyn_Tvar*_T19;int _T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Tvar*_T22;void*_T23;int*_T24;unsigned _T25;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T26;struct Cyc_Core_Opt**_T27;struct Cyc_Core_Opt**_T28;struct Cyc_Absyn_Kind*_T29;struct Cyc_Absyn_Kind*_T2A;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T2B;struct Cyc_Core_Opt**_T2C;struct Cyc_Absyn_Kind*_T2D;struct Cyc_Absyn_Kind*_T2E;enum Cyc_Absyn_KindQual _T2F;int _T30;struct Cyc_Core_Opt**_T31;struct Cyc_Absyn_Kind*_T32;struct Cyc_Absyn_Kind*_T33;struct Cyc_Core_Opt**_T34;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T35;struct Cyc_Absyn_Kind*_T36;struct Cyc_Absyn_Kind*_T37;enum Cyc_Absyn_KindQual _T38;struct Cyc_Absyn_Kind*_T39;struct Cyc_Warn_String_Warn_Warg_struct _T3A;struct Cyc_Warn_Tvar_Warn_Warg_struct _T3B;struct Cyc_List_List*_T3C;void*_T3D;struct Cyc_Warn_String_Warn_Warg_struct _T3E;struct Cyc_Warn_Kind_Warn_Warg_struct _T3F;struct Cyc_Absyn_Kind*_T40;unsigned _T41;struct _fat_ptr _T42;struct Cyc_List_List*_T43;int*_T44;int _T45;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T46;struct Cyc_List_List**_T47;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T48;struct Cyc_List_List**_T49;unsigned _T4A;struct Cyc_Tctyp_CVTEnv _T4B;const struct _CycFn*_T4C;long _T4D;void*_T4E;struct Cyc_List_List**_T4F;struct Cyc_List_List*_T50;struct Cyc_List_List*_T51;struct Cyc_List_List**_T52;void*_T53;struct Cyc_List_List**_T54;struct Cyc_List_List*_T55;struct Cyc_List_List**_T56;const struct _CycFn*_T57;struct Cyc_List_List*_T58;struct Cyc_Warn_String_Warn_Warg_struct _T59;struct Cyc_Warn_Tvar_Warn_Warg_struct _T5A;struct Cyc_List_List*_T5B;void*_T5C;struct Cyc_Warn_String_Warn_Warg_struct _T5D;struct Cyc_Warn_Typ_Warn_Warg_struct _T5E;unsigned _T5F;struct _fat_ptr _T60;long _T61;struct Cyc_Tcenv_Tenv*_T62;long _T63;int*_T64;int _T65;struct Cyc_Absyn_FnInfo _T66;const struct _CycFn*_T67;struct Cyc_List_List*_T68;long _T69;struct Cyc_Warn_String_Warn_Warg_struct _T6A;struct Cyc_Warn_String_Warn_Warg_struct _T6B;struct Cyc_Warn_String_Warn_Warg_struct _T6C;struct Cyc_Warn_Typ_Warn_Warg_struct _T6D;unsigned _T6E;struct _fat_ptr _T6F;_T1= 
Cyc_Tcutil_is_function_type(t);if(!_T1)goto _TL26A;_T3= te;_T4= _T3->in_tempest;if(_T4)goto _TL26C;else{goto _TL26E;}_TL26E: _T2= 1;goto _TL26D;_TL26C: _T5= te;_T2= _T5->tempest_generalize;_TL26D: _T0= _T2;goto _TL26B;_TL26A: _T0= 0;_TL26B: {long generalize_evars=_T0;_T7= 
Cyc_Tcutil_is_function_type(t);if(!_T7)goto _TL26F;_T8= & Cyc_Kinds_ak;_T6= (struct Cyc_Absyn_Kind*)_T8;goto _TL270;_TL26F: _T9= & Cyc_Kinds_mk;_T6= (struct Cyc_Absyn_Kind*)_T9;_TL270: {struct Cyc_Absyn_Kind*expected_kind=_T6;
struct Cyc_List_List*te_vars=Cyc_Tcenv_lookup_type_vars(te);{struct Cyc_Tctyp_CVTEnv _T70;
# 1538
_T70.ctx= ctx;_T70.loc= loc;_T70.te= te;_T70.kind_env= te_vars;_T70.fn_result= 0;_T70.def_aliasable= 0;_T70.inst_type_evar= 0;_T70.generalize_evars= generalize_evars;_T70.allow_aqual_bounds= 1;_T70.free_vars= 0;_T70.free_evars= 0;_T70.free_qualvars= 0;_TA= _T70;}_TB= expected_kind;_TC= t;{
# 1537
struct Cyc_Tctyp_CVTEnv cvt=Cyc_Tctyp_check_valid_type(_TA,_TB,1,_TC);_TD= & Cyc_Core_fst__fn;_TE= cvt;_TF= _TE.free_vars;{
# 1540
struct Cyc_List_List*free_tvars=Cyc_List_map(_TD,_TF);_T10= cvt;{
struct Cyc_List_List*free_evars=_T10.free_evars;_T11= cvt;{
struct Cyc_List_List*free_qualvars=_T11.free_qualvars;
# 1544
if(te_vars==0)goto _TL271;{
struct Cyc_List_List*res=0;{
struct Cyc_List_List*fs=free_tvars;_TL276: _T12= fs;_T13= (unsigned long long)_T12;if(_T13)goto _TL274;else{goto _TL275;}
_TL274:{struct Cyc_List_List*ts=te_vars;
_TL27A: if(ts!=0)goto _TL278;else{goto _TL279;}
_TL278: _T14= fs;_T15= _T14->hd;_T16= (struct Cyc_Absyn_Tvar*)_T15;_T17= ts;_T18= _T17->hd;_T19= (struct Cyc_Absyn_Tvar*)_T18;_T1A= Cyc_Absyn_tvar_cmp(_T16,_T19);if(_T1A!=0)goto _TL27B;goto _TL279;_TL27B: _T1B= ts;
# 1548
ts= _T1B->tl;goto _TL27A;_TL279:
# 1551
 if(ts!=0)goto _TL27D;{struct Cyc_List_List*_T70=_cycalloc(sizeof(struct Cyc_List_List));_T1D= fs;_T1E= _T1D->hd;
_T70->hd= (struct Cyc_Absyn_Tvar*)_T1E;_T70->tl= res;_T1C= (struct Cyc_List_List*)_T70;}res= _T1C;goto _TL27E;_TL27D: _TL27E:;}_T1F= fs;
# 1546
fs= _T1F->tl;goto _TL276;_TL275:;}
# 1554
free_tvars= Cyc_List_imp_rev(res);}goto _TL272;_TL271: _TL272:{
# 1559
struct Cyc_List_List*x=free_tvars;_TL282: if(x!=0)goto _TL280;else{goto _TL281;}
_TL280: _T20= x;_T21= _T20->hd;_T22= (struct Cyc_Absyn_Tvar*)_T21;_T23= _T22->kind;{void*_T70=Cyc_Kinds_compress_kb(_T23);enum Cyc_Absyn_AliasHint _T71;struct Cyc_Absyn_Kind*_T72;void*_T73;_T24= (int*)_T70;_T25= *_T24;switch(_T25){case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T74=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T70;_T26= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T70;_T27= & _T26->f1;_T73= (struct Cyc_Core_Opt**)_T27;}{struct Cyc_Core_Opt**f=_T73;_T28= f;_T29= & Cyc_Kinds_bk;_T2A= (struct Cyc_Absyn_Kind*)_T29;
# 1562
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T2A))_T74=Cyc_Kinds_kind_to_bound_opt(_T2A);*_T28= _T74;});goto _LL0;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T74=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T70;_T2B= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T70;_T2C= & _T2B->f1;_T73= (struct Cyc_Core_Opt**)_T2C;_T72= _T74->f2;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T73;struct Cyc_Absyn_Kind*k=_T72;_T2D= k;_T2E= (struct Cyc_Absyn_Kind*)_T2D;_T2F= _T2E->kind;_T30= (int)_T2F;switch(_T30){case Cyc_Absyn_BoxKind: goto _LLD;case Cyc_Absyn_MemKind: _LLD: _T31= f;_T32= & Cyc_Kinds_bk;_T33= (struct Cyc_Absyn_Kind*)_T32;
# 1568
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T33))_T74=Cyc_Kinds_kind_to_bound_opt(_T33);*_T31= _T74;});goto _LL9;default: _T34= f;
# 1571
({__typeof__(Cyc_Kinds_kind_to_bound_opt(k))_T74=Cyc_Kinds_kind_to_bound_opt(k);*_T34= _T74;});goto _LL9;}_LL9: goto _LL0;}default: _T35= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T70;_T36= _T35->f1;_T37= (struct Cyc_Absyn_Kind*)_T36;_T38= _T37->kind;if(_T38!=Cyc_Absyn_MemKind)goto _TL285;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T74=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T70;_T39= _T74->f1;{struct Cyc_Absyn_Kind _T75=*_T39;_T71= _T75.aliashint;}}{enum Cyc_Absyn_AliasHint a=_T71;{struct Cyc_Warn_String_Warn_Warg_struct _T74;_T74.tag= 0;
# 1576
({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T75=_tag_fat("type variable ",sizeof(char),15U);_T74.f1= _T75;});_T3A= _T74;}{struct Cyc_Warn_String_Warn_Warg_struct _T74=_T3A;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T75;_T75.tag= 7;_T3C= x;_T3D= _T3C->hd;_T75.f1= (struct Cyc_Absyn_Tvar*)_T3D;_T3B= _T75;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T75=_T3B;{struct Cyc_Warn_String_Warn_Warg_struct _T76;_T76.tag= 0;({__typeof__(_tag_fat(" cannot have kind ",sizeof(char),19U))_T77=_tag_fat(" cannot have kind ",sizeof(char),19U);_T76.f1= _T77;});_T3E= _T76;}{struct Cyc_Warn_String_Warn_Warg_struct _T76=_T3E;{struct Cyc_Warn_Kind_Warn_Warg_struct _T77;_T77.tag= 9;{struct Cyc_Absyn_Kind*_T78=_cycalloc(sizeof(struct Cyc_Absyn_Kind));_T78->kind= 1U;_T78->aliashint= a;_T40= (struct Cyc_Absyn_Kind*)_T78;}_T77.f1= _T40;_T3F= _T77;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T77=_T3F;void*_T78[4];_T78[0]= & _T74;_T78[1]= & _T75;_T78[2]= & _T76;_T78[3]= & _T77;_T41= loc;_T42= _tag_fat(_T78,sizeof(void*),4);Cyc_Warn_err2(_T41,_T42);}}}}goto _LL0;}_TL285: goto _LL0;}_LL0:;}_T43= x;
# 1559
x= _T43->tl;goto _TL282;_TL281:;}
# 1583
if(free_tvars!=0)goto _TL289;else{goto _TL28B;}_TL28B: if(free_evars!=0)goto _TL289;else{goto _TL28A;}_TL28A: if(free_qualvars!=0)goto _TL289;else{goto _TL287;}
_TL289:{void*_T70=Cyc_Absyn_compress(t);void*_T71;void*_T72;_T44= (int*)_T70;_T45= *_T44;if(_T45!=6)goto _TL28C;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T73=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T70;_T46= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T70;_T47= & _T46->f1.tvars;_T72= (struct Cyc_List_List**)_T47;_T48= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T70;_T49= & _T48->f1.qual_bnd;_T71= (struct Cyc_List_List**)_T49;}{struct Cyc_List_List**btvs=(struct Cyc_List_List**)_T72;struct Cyc_List_List**qb=(struct Cyc_List_List**)_T71;_T4A= loc;_T4B= cvt;_T4C= & Cyc_Tcutil_tvar_bool_pair__fn;_T4D= (long)0;_T4E= (void*)_T4D;_T4F= btvs;_T50= *_T4F;_T51= 
# 1587
Cyc_List_map_c(_T4C,_T4E,_T50);_T52= qb;_T53= Cyc_Absyn_al_qual_type;Cyc_Tctyp_update_qualifier_bounds(_T4A,_T4B,_T51,_T52,_T53);_T54= btvs;_T55= *_T54;
# 1589
if(_T55!=0)goto _TL28E;_T56= btvs;_T57= & Cyc_CurRgn_is_not_curr_rgn__fn;_T58= free_tvars;
# 1591
({__typeof__(Cyc_List_filter(_T57,_T58))_T73=Cyc_List_filter(_T57,_T58);*_T56= _T73;});
free_tvars= 0;goto _TL28F;_TL28E: _TL28F: goto _LL10;}_TL28C: goto _LL10;_LL10:;}
# 1598
if(free_tvars==0)goto _TL290;{struct Cyc_Warn_String_Warn_Warg_struct _T70;_T70.tag= 0;
({__typeof__(_tag_fat("unbound type variable ",sizeof(char),23U))_T71=_tag_fat("unbound type variable ",sizeof(char),23U);_T70.f1= _T71;});_T59= _T70;}{struct Cyc_Warn_String_Warn_Warg_struct _T70=_T59;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T71;_T71.tag= 7;_T5B= free_tvars;_T5C= _T5B->hd;_T71.f1= (struct Cyc_Absyn_Tvar*)_T5C;_T5A= _T71;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T71=_T5A;{struct Cyc_Warn_String_Warn_Warg_struct _T72;_T72.tag= 0;({__typeof__(_tag_fat(" when checking ",sizeof(char),16U))_T73=_tag_fat(" when checking ",sizeof(char),16U);_T72.f1= _T73;});_T5D= _T72;}{struct Cyc_Warn_String_Warn_Warg_struct _T72=_T5D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T73;_T73.tag= 2;_T73.f1= t;_T5E= _T73;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T73=_T5E;void*_T74[4];_T74[0]= & _T70;_T74[1]= & _T71;_T74[2]= & _T72;_T74[3]= & _T73;_T5F= loc;_T60= _tag_fat(_T74,sizeof(void*),4);Cyc_Warn_err2(_T5F,_T60);}}}}goto _TL291;_TL290: _TL291: _T61= 
Cyc_Tcutil_is_function_type(t);if(_T61)goto _TL295;else{goto _TL294;}_TL295: _T62= te;_T63= _T62->in_tempest;if(_T63)goto _TL292;else{goto _TL294;}
_TL294: Cyc_Tctyp_check_free_evars(free_evars,t,loc);goto _TL293;_TL292: _TL293: goto _TL288;_TL287: _TL288: {
# 1604
void*_T70=Cyc_Absyn_compress(t);struct Cyc_List_List*_T71;_T64= (int*)_T70;_T65= *_T64;if(_T65!=6)goto _TL296;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T72=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T70;_T66= _T72->f1;_T71= _T66.tvars;}{struct Cyc_List_List*btvs=_T71;_T67= & Cyc_CurRgn_is_curr_rgn__fn;_T68= btvs;_T69= 
# 1606
Cyc_List_exists(_T67,_T68);if(!_T69)goto _TL298;{struct Cyc_Warn_String_Warn_Warg_struct _T72;_T72.tag= 0;
# 1608
({__typeof__(_tag_fat("cannot abstract current region ",sizeof(char),32U))_T73=_tag_fat("cannot abstract current region ",sizeof(char),32U);_T72.f1= _T73;});_T6A= _T72;}{struct Cyc_Warn_String_Warn_Warg_struct _T72=_T6A;{struct Cyc_Warn_String_Warn_Warg_struct _T73;_T73.tag= 0;_T73.f1= Cyc_CurRgn_curr_rgn_name;_T6B= _T73;}{struct Cyc_Warn_String_Warn_Warg_struct _T73=_T6B;{struct Cyc_Warn_String_Warn_Warg_struct _T74;_T74.tag= 0;({__typeof__(_tag_fat(" in ",sizeof(char),5U))_T75=_tag_fat(" in ",sizeof(char),5U);_T74.f1= _T75;});_T6C= _T74;}{struct Cyc_Warn_String_Warn_Warg_struct _T74=_T6C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T75;_T75.tag= 2;_T75.f1= t;_T6D= _T75;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T75=_T6D;void*_T76[4];_T76[0]= & _T72;_T76[1]= & _T73;_T76[2]= & _T74;_T76[3]= & _T75;_T6E= loc;_T6F= _tag_fat(_T76,sizeof(void*),4);Cyc_Warn_err2(_T6E,_T6F);}}}}goto _TL299;_TL298: _TL299: goto _LL15;}_TL296: goto _LL15;_LL15:;}}}}}}}}
# 1619
void Cyc_Tctyp_check_fndecl_valid_type(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Fndecl*fd){int*_T0;int _T1;struct Cyc_Absyn_Fndecl*_T2;struct Cyc_Absyn_FnInfo _T3;struct Cyc_Absyn_Fndecl*_T4;struct Cyc_Absyn_Fndecl*_T5;struct Cyc_Absyn_Fndecl*_T6;unsigned _T7;struct Cyc_Absyn_FnInfo _T8;struct Cyc_Absyn_Tqual _T9;long _TA;struct Cyc_Absyn_FnInfo _TB;void*_TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct _fat_ptr _TE;struct Cyc_Absyn_Fndecl*_TF;struct Cyc_Absyn_FnInfo _T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;void*_T13;struct _tuple9*_T14;struct _tuple9 _T15;struct _fat_ptr*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;unsigned _T19;struct _fat_ptr _T1A;struct Cyc_Absyn_Fndecl*_T1B;
void*t=Cyc_Tcutil_fndecl2type(fd);
# 1622
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,t);{
void*_T1C=Cyc_Absyn_compress(t);struct Cyc_Absyn_FnInfo _T1D;_T0= (int*)_T1C;_T1= *_T0;if(_T1!=6)goto _TL29A;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1C;_T1D= _T1E->f1;}{struct Cyc_Absyn_FnInfo i=_T1D;_T2= fd;_T3= _T2->i;{
# 1625
struct Cyc_List_List*atts=_T3.attributes;_T4= fd;
_T4->i= i;_T5= fd;
_T5->i.attributes= atts;_T6= fd;_T7= loc;_T8= i;_T9= _T8.ret_tqual;_TA= _T9.print_const;_TB= i;_TC= _TB.ret_type;
({__typeof__(
Cyc_Tcutil_extract_const_from_typedef(_T7,_TA,_TC))_T1E=Cyc_Tcutil_extract_const_from_typedef(_T7,_TA,_TC);
# 1628
_T6->i.ret_tqual.real_const= _T1E;});goto _LL0;}}_TL29A:{struct Cyc_Warn_String_Warn_Warg_struct _T1E;_T1E.tag= 0;
# 1632
({__typeof__(_tag_fat("check_fndecl_valid_type: not a FnType",sizeof(char),38U))_T1F=_tag_fat("check_fndecl_valid_type: not a FnType",sizeof(char),38U);_T1E.f1= _T1F;});_TD= _T1E;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E=_TD;void*_T1F[1];_T1F[0]= & _T1E;_TE= _tag_fat(_T1F,sizeof(void*),1);Cyc_Warn_impos2(_TE);}_LL0:;}{
# 1634
struct Cyc_List_List*argnames=0;_TF= fd;_T10= _TF->i;{
struct Cyc_List_List*args=_T10.args;_TL29F: if(args!=0)goto _TL29D;else{goto _TL29E;}
_TL29D:{struct Cyc_List_List*_T1C=_cycalloc(sizeof(struct Cyc_List_List));_T12= args;_T13= _T12->hd;_T14= (struct _tuple9*)_T13;_T15= *_T14;_T16= _T15.f0;({__typeof__(_check_null(_T16))_T1D=_check_null(_T16);_T1C->hd= _T1D;});_T1C->tl= argnames;_T11= (struct Cyc_List_List*)_T1C;}argnames= _T11;_T17= args;
# 1635
args= _T17->tl;goto _TL29F;_TL29E:;}_T18= argnames;_T19= loc;_T1A= 
# 1637
_tag_fat("function declaration has repeated parameter",sizeof(char),44U);Cyc_Tcutil_check_unique_vars(_T18,_T19,_T1A);_T1B= fd;
# 1639
_T1B->cached_type= t;}}
# 1648
void Cyc_Tctyp_check_type(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*bound_tvars,struct Cyc_Absyn_Kind*expected_kind,long allow_evars,long allow_abs_aggr,void*t){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Absyn_Kind*_T1;long _T2;void*_T3;struct Cyc_Tctyp_CVTEnv _T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;const struct _CycFn*_T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_Tvar_Warn_Warg_struct _T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple15*_TC;struct _tuple15 _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Warn_Typ_Warn_Warg_struct _TF;unsigned _T10;struct _fat_ptr _T11;struct Cyc_List_List*_T12;long _T13;struct Cyc_Tctyp_CVTEnv _T14;struct Cyc_List_List*_T15;void*_T16;unsigned _T17;{struct Cyc_Tctyp_CVTEnv _T18;
# 1651
_T18.ctx= ctx;_T18.loc= loc;_T18.te= te;_T18.kind_env= bound_tvars;_T18.fn_result= 0;_T18.def_aliasable= 0;_T18.inst_type_evar= 0;_T18.generalize_evars= 0;_T18.allow_aqual_bounds= 0;_T18.free_vars= 0;_T18.free_evars= 0;_T18.free_qualvars= 0;_T0= _T18;}_T1= expected_kind;_T2= allow_abs_aggr;_T3= t;{
# 1650
struct Cyc_Tctyp_CVTEnv cvt=Cyc_Tctyp_check_valid_type(_T0,_T1,_T2,_T3);_T4= cvt;_T5= _T4.free_vars;_T6= bound_tvars;_T7= & Cyc_Core_fst__fn;{
# 1653
struct Cyc_List_List*free_tvs=Cyc_Tctyp_remove_bound_tvars(_T5,_T6,_T7);
_TL2A3: if(free_tvs!=0)goto _TL2A1;else{goto _TL2A2;}
_TL2A1:{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;({__typeof__(_tag_fat("unbound type variable ",sizeof(char),23U))_T19=_tag_fat("unbound type variable ",sizeof(char),23U);_T18.f1= _T19;});_T8= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_T8;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T19;_T19.tag= 7;_TA= free_tvs;_TB= _TA->hd;_TC= (struct _tuple15*)_TB;_TD= *_TC;_T19.f1= _TD.f0;_T9= _T19;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T19=_T9;{struct Cyc_Warn_String_Warn_Warg_struct _T1A;_T1A.tag= 0;({__typeof__(_tag_fat(" in type ",sizeof(char),10U))_T1B=_tag_fat(" in type ",sizeof(char),10U);_T1A.f1= _T1B;});_TE= _T1A;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A=_TE;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1B;_T1B.tag= 2;_T1B.f1= t;_TF= _T1B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1B=_TF;void*_T1C[4];_T1C[0]= & _T18;_T1C[1]= & _T19;_T1C[2]= & _T1A;_T1C[3]= & _T1B;_T10= loc;_T11= _tag_fat(_T1C,sizeof(void*),4);Cyc_Warn_err2(_T10,_T11);}}}}_T12= free_tvs;
# 1654
free_tvs= _T12->tl;goto _TL2A3;_TL2A2: _T13= allow_evars;
# 1656
if(_T13)goto _TL2A4;else{goto _TL2A6;}
_TL2A6: _T14= cvt;_T15= _T14.free_evars;_T16= t;_T17= loc;Cyc_Tctyp_check_free_evars(_T15,_T16,_T17);goto _TL2A5;_TL2A4: _TL2A5:;}}}
# 1661
void Cyc_Tctyp_check_type_with_bounds(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*flagged_tvars,struct Cyc_List_List**qual_bnd,struct Cyc_Absyn_Kind*expected_kind,long allow_evars,long allow_abs_aggr,void*t){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_Tctyp_CVTEnv _T2;struct Cyc_Absyn_Kind*_T3;long _T4;void*_T5;struct Cyc_List_List**_T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_Tctyp_CVTEnv _T9;struct Cyc_Absyn_Kind*_TA;struct Cyc_Absyn_Kind*_TB;long _TC;void*_TD;struct Cyc_Tctyp_CVTEnv _TE;struct Cyc_Absyn_Kind*_TF;struct Cyc_Absyn_Kind*_T10;long _T11;void*_T12;struct Cyc_List_List*_T13;struct Cyc_Tctyp_CVTEnv _T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;const struct _CycFn*_T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Warn_Tvar_Warn_Warg_struct _T19;struct Cyc_List_List*_T1A;void*_T1B;struct _tuple15*_T1C;struct _tuple15 _T1D;struct Cyc_Warn_String_Warn_Warg_struct _T1E;struct Cyc_Warn_Typ_Warn_Warg_struct _T1F;unsigned _T20;struct _fat_ptr _T21;struct Cyc_List_List*_T22;long _T23;struct Cyc_Tctyp_CVTEnv _T24;struct Cyc_List_List*_T25;void*_T26;unsigned _T27;_T0= & Cyc_Core_fst__fn;_T1= flagged_tvars;{
# 1664
struct Cyc_List_List*bound_tvars=Cyc_List_map(_T0,_T1);{struct Cyc_Tctyp_CVTEnv _T28;
# 1666
_T28.ctx= ctx;_T28.loc= loc;_T28.te= te;_T28.kind_env= bound_tvars;_T28.fn_result= 0;_T28.def_aliasable= 0;_T28.inst_type_evar= 0;_T28.generalize_evars= 0;_T28.allow_aqual_bounds= 1;_T28.free_vars= 0;_T28.free_evars= 0;_T28.free_qualvars= 0;_T2= _T28;}_T3= expected_kind;_T4= allow_abs_aggr;_T5= t;{
# 1665
struct Cyc_Tctyp_CVTEnv cvt=Cyc_Tctyp_check_valid_type(_T2,_T3,_T4,_T5);_T6= qual_bnd;{
# 1670
struct Cyc_List_List*qbit=*_T6;_TL2AA: if(qbit!=0)goto _TL2A8;else{goto _TL2A9;}
_TL2A8: _T7= qbit;_T8= _T7->hd;{struct _tuple0*_T28=(struct _tuple0*)_T8;void*_T29;void*_T2A;{struct _tuple0 _T2B=*_T28;_T2A= _T2B.f0;_T29= _T2B.f1;}{void*tv=_T2A;void*bnd=_T29;_T9= cvt;_TA= & Cyc_Kinds_aqk;_TB= (struct Cyc_Absyn_Kind*)_TA;_TC= allow_abs_aggr;_TD= tv;
cvt= Cyc_Tctyp_check_valid_type(_T9,_TB,_TC,_TD);_TE= cvt;_TF= & Cyc_Kinds_aqk;_T10= (struct Cyc_Absyn_Kind*)_TF;_T11= allow_abs_aggr;_T12= bnd;
cvt= Cyc_Tctyp_check_valid_type(_TE,_T10,_T11,_T12);}}_T13= qbit;
# 1670
qbit= _T13->tl;goto _TL2AA;_TL2A9:;}_T14= cvt;_T15= _T14.free_vars;_T16= bound_tvars;_T17= & Cyc_Core_fst__fn;{
# 1676
struct Cyc_List_List*free_tvs=Cyc_Tctyp_remove_bound_tvars(_T15,_T16,_T17);
_TL2AE: if(free_tvs!=0)goto _TL2AC;else{goto _TL2AD;}
_TL2AC:{struct Cyc_Warn_String_Warn_Warg_struct _T28;_T28.tag= 0;({__typeof__(_tag_fat("unbound type variable ",sizeof(char),23U))_T29=_tag_fat("unbound type variable ",sizeof(char),23U);_T28.f1= _T29;});_T18= _T28;}{struct Cyc_Warn_String_Warn_Warg_struct _T28=_T18;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T29;_T29.tag= 7;_T1A= free_tvs;_T1B= _T1A->hd;_T1C= (struct _tuple15*)_T1B;_T1D= *_T1C;_T29.f1= _T1D.f0;_T19= _T29;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T29=_T19;{struct Cyc_Warn_String_Warn_Warg_struct _T2A;_T2A.tag= 0;({__typeof__(_tag_fat(" in type ",sizeof(char),10U))_T2B=_tag_fat(" in type ",sizeof(char),10U);_T2A.f1= _T2B;});_T1E= _T2A;}{struct Cyc_Warn_String_Warn_Warg_struct _T2A=_T1E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2B;_T2B.tag= 2;_T2B.f1= t;_T1F= _T2B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2B=_T1F;void*_T2C[4];_T2C[0]= & _T28;_T2C[1]= & _T29;_T2C[2]= & _T2A;_T2C[3]= & _T2B;_T20= loc;_T21= _tag_fat(_T2C,sizeof(void*),4);Cyc_Warn_err2(_T20,_T21);}}}}_T22= free_tvs;
# 1677
free_tvs= _T22->tl;goto _TL2AE;_TL2AD: _T23= allow_evars;
# 1679
if(_T23)goto _TL2AF;else{goto _TL2B1;}
_TL2B1: _T24= cvt;_T25= _T24.free_evars;_T26= t;_T27= loc;Cyc_Tctyp_check_free_evars(_T25,_T26,_T27);goto _TL2B0;_TL2AF: _TL2B0:
 Cyc_Tctyp_update_qualifier_bounds(loc,cvt,flagged_tvars,qual_bnd,Cyc_Absyn_rtd_qual_type);}}}}
