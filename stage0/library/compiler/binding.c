#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 173 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 317
extern long Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{long print_const: 1;long q_volatile: 1;long q_restrict: 1;long real_const: 1;unsigned loc;};
# 186
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;long inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;long c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple0*name;long is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};
# 349 "cyclone/library/compiler/absyn.h"
union Cyc_Absyn_DatatypeInfo Cyc_Absyn_UnknownDatatype(struct Cyc_Absyn_UnknownDatatypeInfo);struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple0*datatype_name;struct _tuple0*field_name;long is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple1{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple1 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};
# 364
union Cyc_Absyn_DatatypeFieldInfo Cyc_Absyn_UnknownDatatypefield(struct Cyc_Absyn_UnknownDatatypeFieldInfo);struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 372
union Cyc_Absyn_AggrInfo Cyc_Absyn_UnknownAggr(enum Cyc_Absyn_AggrKind,struct _tuple0*,struct Cyc_Core_Opt*);
union Cyc_Absyn_AggrInfo Cyc_Absyn_KnownAggr(struct Cyc_Absyn_Aggrdecl**);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;unsigned loc;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple0*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;void*f4;const char*f5;const char*f6;long f7;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 660
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};
# 675
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;long fat_result;long inline_call;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;long f4;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;long f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple8*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;long f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;long f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;long f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;long f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;long f4;};struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct{int tag;struct _tuple0*f1;};struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;long f3;};struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 854
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple0*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;long escapes;long is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;long is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;long escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;long tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;long expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;long is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple0*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;long extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct _tuple10{unsigned f0;struct Cyc_List_List*f1;};struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct _tuple10*f4;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1049
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1051
int Cyc_Absyn_varlist_cmp(struct Cyc_List_List*,struct Cyc_List_List*);
# 1057
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
union Cyc_Absyn_Nmspace Cyc_Absyn_Rel_n(struct Cyc_List_List*);
# 1060
union Cyc_Absyn_Nmspace Cyc_Absyn_Abs_n(struct Cyc_List_List*,long);
# 1070
void*Cyc_Absyn_compress(void*);
# 1097
extern void*Cyc_Absyn_heap_rgn_type;
# 1099
extern void*Cyc_Absyn_al_qual_type;
# 1103
extern void*Cyc_Absyn_false_type;
# 1105
extern void*Cyc_Absyn_void_type;
# 1120
struct Cyc_Absyn_Datatypedecl*Cyc_Absyn_exn_tud (void);
# 1153
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1166
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1284
struct Cyc_Absyn_Pat*Cyc_Absyn_new_pat(void*,unsigned);
# 1293
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(unsigned,struct _tuple0*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1359
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 157 "./cyclone/library/std/cycboot.h"
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];struct Cyc_Dict_Absent_exn_struct{char*tag;};
# 62 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 83
extern long Cyc_Dict_member(struct Cyc_Dict_Dict,void*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 100
extern struct Cyc_Dict_Dict Cyc_Dict_singleton(const struct _CycFn*,void*,void*);
# 108
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);
# 145
extern void Cyc_Dict_iter(const struct _CycFn*,struct Cyc_Dict_Dict);
# 147
extern void Cyc_Dict_iter_c(const struct _CycFn*,void*,struct Cyc_Dict_Dict);
# 246
extern struct Cyc_Dict_Dict Cyc_Dict_difference(struct Cyc_Dict_Dict,struct Cyc_Dict_Dict);struct Cyc_Binding_Namespace_Binding_NSDirective_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Binding_Using_Binding_NSDirective_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Binding_NSCtxt{struct Cyc_List_List*curr_ns;struct Cyc_List_List*availables;struct Cyc_Dict_Dict ns_data;};
# 235 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 39 "cyclone/library/compiler/bansheeif.h"
void Cyc_BansheeIf_register_toplevel_cvar(void*);
# 42 "cyclone/library/compiler/flags.h"
extern long Cyc_Flags_resolve;
# 49
extern long Cyc_Flags_warn_override;
# 39 "cyclone/library/compiler/tcutil.h"
long Cyc_Tcutil_is_function_type(void*);
# 46 "cyclone/library/compiler/warn.h"
void Cyc_Warn_err(unsigned,struct _fat_ptr,struct _fat_ptr);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple0*f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 79
void Cyc_Warn_err2(unsigned,struct _fat_ptr);
void Cyc_Warn_warn2(unsigned,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 52 "./cyclone/library/std/string.h"
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 68
extern struct _fat_ptr Cyc_str_sepstr(struct Cyc_List_List*,struct _fat_ptr);char Cyc_Binding_BindingError[13U]="BindingError";struct Cyc_Binding_BindingError_exn_struct{char*tag;};extern int Cyc_Absyn_varlist_cmp(struct Cyc_List_List*,struct Cyc_List_List*);void* __attribute__((weak )) Cyc_Absyn_varlist_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Absyn_varlist_cmp((struct Cyc_List_List*)a0,(struct Cyc_List_List*)a1));}const struct _CycFn Cyc_Absyn_varlist_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_varlist_cmp__entry,(void(*)(void))Cyc_Absyn_varlist_cmp};
# 65 "cyclone/library/compiler/binding.cyc"
struct Cyc_Binding_NSCtxt*Cyc_Binding_mt_nsctxt(void*env,const struct _CycFn*mkdata){void*_T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*);struct Cyc_Binding_NSCtxt*_T3;struct Cyc_List_List*_T4;struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T5;const struct _CycFn*_T6;void*_T7;void*_T8;{const struct _CycFn*_T9=mkdata;_T1= _T9->call;_T2= (void*(*)(const struct _CycFn*self,void*))_T1;_T0= _T2(_T9,env);}{
void*data=_T0;{struct Cyc_Binding_NSCtxt*_T9=_cycalloc(sizeof(struct Cyc_Binding_NSCtxt));
# 68
_T9->curr_ns= 0;{struct Cyc_List_List*_TA=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_TB=_cycalloc(sizeof(struct Cyc_Binding_Namespace_Binding_NSDirective_struct));_TB->tag= 0;
_TB->f1= 0;_T5= (struct Cyc_Binding_Namespace_Binding_NSDirective_struct*)_TB;}_TA->hd= (void*)_T5;_TA->tl= 0;_T4= (struct Cyc_List_List*)_TA;}_T9->availables= _T4;_T6= & Cyc_Absyn_varlist_cmp__fn;_T7= (void*)0;_T8= data;
({__typeof__(Cyc_Dict_singleton(_T6,_T7,_T8))_TA=Cyc_Dict_singleton(_T6,_T7,_T8);_T9->ns_data= _TA;});_T3= (struct Cyc_Binding_NSCtxt*)_T9;}
# 68
return _T3;}}
# 73
static void*Cyc_Binding_get_ns_data(struct Cyc_Binding_NSCtxt*ctxt,union Cyc_Absyn_Nmspace abs_ns){union Cyc_Absyn_Nmspace _T0;struct _union_Nmspace_Abs_n _T1;unsigned _T2;union Cyc_Absyn_Nmspace _T3;struct _union_Nmspace_C_n _T4;union Cyc_Absyn_Nmspace _T5;struct _union_Nmspace_Abs_n _T6;struct Cyc_Binding_NSCtxt*_T7;struct Cyc_Dict_Dict _T8;struct Cyc_List_List*_T9;void*_TA;void*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_List_List*_TE;_T0= abs_ns;_T1= _T0.Abs_n;_T2= _T1.tag;switch(_T2){case 3: _T3= abs_ns;_T4= _T3.C_n;_TE= _T4.val;{struct Cyc_List_List*vs=_TE;_TE= vs;goto _LL4;}case 1: _T5= abs_ns;_T6= _T5.Abs_n;_TE= _T6.val;_LL4: {struct Cyc_List_List*vs=_TE;_T7= ctxt;_T8= _T7->ns_data;_T9= vs;_TA= (void*)_T9;_TB= 
# 78
Cyc_Dict_lookup(_T8,_TA);return _TB;}default: _TC= 
# 80
_tag_fat("Binding:get_ns_data: relative ns",sizeof(char),33U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TC,_TD);};}
# 94
struct Cyc_List_List*Cyc_Binding_resolve_rel_ns(unsigned loc,struct Cyc_Binding_NSCtxt*ctxt,struct Cyc_List_List*rel_ns){struct Cyc_Binding_NSCtxt*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_Binding_NSCtxt*_T3;struct Cyc_Dict_Dict _T4;struct Cyc_List_List*_T5;void*_T6;long _T7;struct Cyc_List_List*_T8;struct Cyc_Binding_NSCtxt*_T9;struct Cyc_List_List*_TA;int*_TB;int _TC;struct Cyc_Binding_NSCtxt*_TD;struct Cyc_Dict_Dict _TE;struct Cyc_List_List*_TF;void*_T10;long _T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_List_List*_T16;struct _fat_ptr _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;unsigned _T19;struct _fat_ptr _T1A;struct Cyc_Binding_BindingError_exn_struct*_T1B;void*_T1C;_T0= ctxt;_T1= _T0->curr_ns;_T2= rel_ns;{
# 96
struct Cyc_List_List*fullname=Cyc_List_append(_T1,_T2);_T3= ctxt;_T4= _T3->ns_data;_T5= fullname;_T6= (void*)_T5;_T7= 
# 98
Cyc_Dict_member(_T4,_T6);if(!_T7)goto _TL1;_T8= fullname;
return _T8;_TL1: _T9= ctxt;{
struct Cyc_List_List*as=_T9->availables;_TL6: if(as!=0)goto _TL4;else{goto _TL5;}
_TL4: _TA= as;{void*_T1D=_TA->hd;struct Cyc_List_List*_T1E;_TB= (int*)_T1D;_TC= *_TB;if(_TC!=1)goto _TL7;{struct Cyc_Binding_Using_Binding_NSDirective_struct*_T1F=(struct Cyc_Binding_Using_Binding_NSDirective_struct*)_T1D;_T1E= _T1F->f1;}{struct Cyc_List_List*ns=_T1E;_T1E= ns;goto _LL4;}_TL7:{struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T1F=(struct Cyc_Binding_Namespace_Binding_NSDirective_struct*)_T1D;_T1E= _T1F->f1;}_LL4:{struct Cyc_List_List*ns=_T1E;
# 105
struct Cyc_List_List*fullname=Cyc_List_append(ns,rel_ns);_TD= ctxt;_TE= _TD->ns_data;_TF= fullname;_T10= (void*)_TF;_T11= 
Cyc_Dict_member(_TE,_T10);if(!_T11)goto _TL9;_T12= fullname;
return _T12;_TL9: goto _LL0;}_LL0:;}_T13= as;
# 100
as= _T13->tl;goto _TL6;_TL5:;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;
# 110
({__typeof__(_tag_fat("namespace ",sizeof(char),11U))_T1E=_tag_fat("namespace ",sizeof(char),11U);_T1D.f1= _T1E;});_T14= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_T14;{struct Cyc_Warn_String_Warn_Warg_struct _T1E;_T1E.tag= 0;_T16= rel_ns;_T17= _tag_fat("::",sizeof(char),3U);({__typeof__(Cyc_str_sepstr(_T16,_T17))_T1F=Cyc_str_sepstr(_T16,_T17);_T1E.f1= _T1F;});_T15= _T1E;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E=_T15;{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;({__typeof__(_tag_fat(" not found",sizeof(char),11U))_T20=_tag_fat(" not found",sizeof(char),11U);_T1F.f1= _T20;});_T18= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_T18;void*_T20[3];_T20[0]= & _T1D;_T20[1]= & _T1E;_T20[2]= & _T1F;_T19= loc;_T1A= _tag_fat(_T20,sizeof(void*),3);Cyc_Warn_err2(_T19,_T1A);}}}{struct Cyc_Binding_BindingError_exn_struct*_T1D=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));
_T1D->tag= Cyc_Binding_BindingError;_T1B= (struct Cyc_Binding_BindingError_exn_struct*)_T1D;}_T1C= (void*)_T1B;_rethrow(_T1C);}}
# 116
static void*Cyc_Binding_resolve_lookup(unsigned loc,struct Cyc_Binding_NSCtxt*ctxt,struct _tuple0*qv,const struct _CycFn*lookup){struct _tuple0*_T0;union Cyc_Absyn_Nmspace _T1;struct _union_Nmspace_Abs_n _T2;unsigned _T3;union Cyc_Absyn_Nmspace _T4;struct _union_Nmspace_Rel_n _T5;struct Cyc_List_List*_T6;struct _handler_cons*_T7;int _T8;void*_T9;void(*_TA)(void);void*(*_TB)(const struct _CycFn*self,void*,void*);struct Cyc_Binding_NSCtxt*_TC;struct Cyc_Dict_Dict _TD;struct Cyc_Binding_NSCtxt*_TE;struct Cyc_List_List*_TF;void*_T10;void*_T11;struct _fat_ptr*_T12;void*_T13;void*_T14;struct Cyc_Dict_Absent_exn_struct*_T15;char*_T16;char*_T17;struct Cyc_Binding_NSCtxt*_T18;struct Cyc_List_List*_T19;int*_T1A;int _T1B;struct _handler_cons*_T1C;int _T1D;void*_T1E;void(*_T1F)(void);void*(*_T20)(const struct _CycFn*self,void*,void*);struct Cyc_Binding_NSCtxt*_T21;struct Cyc_Dict_Dict _T22;struct Cyc_List_List*_T23;void*_T24;void*_T25;struct _fat_ptr*_T26;void*_T27;void*_T28;struct Cyc_Dict_Absent_exn_struct*_T29;char*_T2A;char*_T2B;struct Cyc_List_List*_T2C;struct Cyc_Binding_BindingError_exn_struct*_T2D;void*_T2E;union Cyc_Absyn_Nmspace _T2F;struct _union_Nmspace_Rel_n _T30;struct _handler_cons*_T31;int _T32;void*_T33;void(*_T34)(void);void*(*_T35)(const struct _CycFn*self,void*,void*);struct Cyc_Binding_NSCtxt*_T36;struct Cyc_Dict_Dict _T37;struct Cyc_List_List*_T38;void*_T39;void*_T3A;struct _fat_ptr*_T3B;void*_T3C;void*_T3D;struct Cyc_Dict_Absent_exn_struct*_T3E;char*_T3F;char*_T40;struct Cyc_Binding_BindingError_exn_struct*_T41;void*_T42;union Cyc_Absyn_Nmspace _T43;struct _union_Nmspace_C_n _T44;union Cyc_Absyn_Nmspace _T45;struct _union_Nmspace_Abs_n _T46;struct _handler_cons*_T47;int _T48;void*_T49;void(*_T4A)(void);void*(*_T4B)(const struct _CycFn*self,void*,void*);struct Cyc_Binding_NSCtxt*_T4C;struct Cyc_Dict_Dict _T4D;struct Cyc_List_List*_T4E;void*_T4F;void*_T50;struct _fat_ptr*_T51;void*_T52;void*_T53;struct Cyc_Dict_Absent_exn_struct*_T54;char*_T55;char*_T56;struct Cyc_Binding_BindingError_exn_struct*_T57;void*_T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;struct _fat_ptr*_T5B;union Cyc_Absyn_Nmspace _T5C;_T0= qv;{struct _tuple0 _T5D=*_T0;_T5C= _T5D.f0;_T5B= _T5D.f1;}{union Cyc_Absyn_Nmspace ns=_T5C;struct _fat_ptr*v=_T5B;struct Cyc_List_List*_T5D;_T1= ns;_T2= _T1.Abs_n;_T3= _T2.tag;switch(_T3){case 2: _T4= ns;_T5= _T4.Rel_n;_T6= _T5.val;if(_T6!=0)goto _TLC;{struct _handler_cons _T5E;_T7= & _T5E;_push_handler(_T7);{int _T5F=0;_T8= setjmp(_T5E.handler);if(!_T8)goto _TLE;_T5F= 1;goto _TLF;_TLE: _TLF: if(_T5F)goto _TL10;else{goto _TL12;}_TL12:{const struct _CycFn*_T60=lookup;_TA= _T60->call;_TB= (void*(*)(const struct _CycFn*self,void*,void*))_TA;_TC= ctxt;_TD= _TC->ns_data;_TE= ctxt;_TF= _TE->curr_ns;_T10= (void*)_TF;_T11= 
# 121
Cyc_Dict_lookup(_TD,_T10);_T12= v;_T13= (void*)_T12;_T9= _TB(_T60,_T11,_T13);}{void*_T60=_T9;_npop_handler(0);return _T60;}_pop_handler();goto _TL11;_TL10: _T14= Cyc_Core_get_exn_thrown();{void*_T60=(void*)_T14;void*_T61;_T15= (struct Cyc_Dict_Absent_exn_struct*)_T60;_T16= _T15->tag;_T17= Cyc_Dict_Absent;if(_T16!=_T17)goto _TL13;goto _LLE;_TL13: _T61= _T60;{void*exn=_T61;_rethrow(exn);}_LLE:;}_TL11:;}}_T18= ctxt;{
# 126
struct Cyc_List_List*as=_T18->availables;_TL18: if(as!=0)goto _TL16;else{goto _TL17;}
_TL16: _T19= as;{void*_T5E=_T19->hd;struct Cyc_List_List*_T5F;_T1A= (int*)_T5E;_T1B= *_T1A;if(_T1B!=1)goto _TL19;{struct Cyc_Binding_Using_Binding_NSDirective_struct*_T60=(struct Cyc_Binding_Using_Binding_NSDirective_struct*)_T5E;_T5F= _T60->f1;}{struct Cyc_List_List*ns=_T5F;_T5F= ns;goto _LL17;}_TL19:{struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T60=(struct Cyc_Binding_Namespace_Binding_NSDirective_struct*)_T5E;_T5F= _T60->f1;}_LL17:{struct Cyc_List_List*ns=_T5F;{struct _handler_cons _T60;_T1C= & _T60;_push_handler(_T1C);{int _T61=0;_T1D= setjmp(_T60.handler);if(!_T1D)goto _TL1B;_T61= 1;goto _TL1C;_TL1B: _TL1C: if(_T61)goto _TL1D;else{goto _TL1F;}_TL1F:{const struct _CycFn*_T62=lookup;_T1F= _T62->call;_T20= (void*(*)(const struct _CycFn*self,void*,void*))_T1F;_T21= ctxt;_T22= _T21->ns_data;_T23= ns;_T24= (void*)_T23;_T25= 
# 132
Cyc_Dict_lookup(_T22,_T24);_T26= v;_T27= (void*)_T26;_T1E= _T20(_T62,_T25,_T27);}{void*_T62=_T1E;_npop_handler(0);return _T62;}_pop_handler();goto _TL1E;_TL1D: _T28= Cyc_Core_get_exn_thrown();{void*_T62=(void*)_T28;void*_T63;_T29= (struct Cyc_Dict_Absent_exn_struct*)_T62;_T2A= _T29->tag;_T2B= Cyc_Dict_Absent;if(_T2A!=_T2B)goto _TL20;goto _LL18;_TL20: _T63= _T62;{void*exn=_T63;_rethrow(exn);}_LL18:;}_TL1E:;}}goto _LL13;}_LL13:;}_T2C= as;
# 126
as= _T2C->tl;goto _TL18;_TL17:;}{struct Cyc_Binding_BindingError_exn_struct*_T5E=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));
# 139
_T5E->tag= Cyc_Binding_BindingError;_T2D= (struct Cyc_Binding_BindingError_exn_struct*)_T5E;}_T2E= (void*)_T2D;_rethrow(_T2E);goto _TLD;_TLC: _T2F= ns;_T30= _T2F.Rel_n;_T5D= _T30.val;{struct Cyc_List_List*ns=_T5D;struct _handler_cons _T5E;_T31= & _T5E;_push_handler(_T31);{int _T5F=0;_T32= setjmp(_T5E.handler);if(!_T32)goto _TL22;_T5F= 1;goto _TL23;_TL22: _TL23: if(_T5F)goto _TL24;else{goto _TL26;}_TL26:{
# 142
struct Cyc_List_List*abs_ns=Cyc_Binding_resolve_rel_ns(loc,ctxt,ns);{const struct _CycFn*_T60=lookup;_T34= _T60->call;_T35= (void*(*)(const struct _CycFn*self,void*,void*))_T34;_T36= ctxt;_T37= _T36->ns_data;_T38= abs_ns;_T39= (void*)_T38;_T3A= 
Cyc_Dict_lookup(_T37,_T39);_T3B= v;_T3C= (void*)_T3B;_T33= _T35(_T60,_T3A,_T3C);}{void*_T60=_T33;_npop_handler(0);return _T60;}}_pop_handler();goto _TL25;_TL24: _T3D= Cyc_Core_get_exn_thrown();{void*_T60=(void*)_T3D;void*_T61;_T3E= (struct Cyc_Dict_Absent_exn_struct*)_T60;_T3F= _T3E->tag;_T40= Cyc_Dict_Absent;if(_T3F!=_T40)goto _TL27;{struct Cyc_Binding_BindingError_exn_struct*_T62=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));
# 146
_T62->tag= Cyc_Binding_BindingError;_T41= (struct Cyc_Binding_BindingError_exn_struct*)_T62;}_T42= (void*)_T41;_rethrow(_T42);goto _TL28;_TL27: _T61= _T60;{void*exn=_T61;_rethrow(exn);}_TL28:;}_TL25:;}}_TLD:;case 3: _T43= ns;_T44= _T43.C_n;_T5D= _T44.val;{struct Cyc_List_List*ns=_T5D;_T5D= ns;goto _LLB;}case 1: _T45= ns;_T46= _T45.Abs_n;_T5D= _T46.val;_LLB: {struct Cyc_List_List*ns=_T5D;struct _handler_cons _T5E;_T47= & _T5E;_push_handler(_T47);{int _T5F=0;_T48= setjmp(_T5E.handler);if(!_T48)goto _TL29;_T5F= 1;goto _TL2A;_TL29: _TL2A: if(_T5F)goto _TL2B;else{goto _TL2D;}_TL2D:{const struct _CycFn*_T60=lookup;_T4A= _T60->call;_T4B= (void*(*)(const struct _CycFn*self,void*,void*))_T4A;_T4C= ctxt;_T4D= _T4C->ns_data;_T4E= ns;_T4F= (void*)_T4E;_T50= 
# 152
Cyc_Dict_lookup(_T4D,_T4F);_T51= v;_T52= (void*)_T51;_T49= _T4B(_T60,_T50,_T52);}{void*_T60=_T49;_npop_handler(0);return _T60;}_pop_handler();goto _TL2C;_TL2B: _T53= Cyc_Core_get_exn_thrown();{void*_T60=(void*)_T53;void*_T61;_T54= (struct Cyc_Dict_Absent_exn_struct*)_T60;_T55= _T54->tag;_T56= Cyc_Dict_Absent;if(_T55!=_T56)goto _TL2E;{struct Cyc_Binding_BindingError_exn_struct*_T62=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));
# 155
_T62->tag= Cyc_Binding_BindingError;_T57= (struct Cyc_Binding_BindingError_exn_struct*)_T62;}_T58= (void*)_T57;_rethrow(_T58);goto _TL2F;_TL2E: _T61= _T60;{void*exn=_T61;_rethrow(exn);}_TL2F:;}_TL2C:;}}default: _T59= 
# 158
_tag_fat("lookup local in global",sizeof(char),23U);_T5A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T59,_T5A);};}}
# 162
void Cyc_Binding_enter_ns(struct Cyc_Binding_NSCtxt*ctxt,struct _fat_ptr*subname,void*env,const struct _CycFn*mkdata){struct Cyc_Binding_NSCtxt*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_Binding_NSCtxt*_T3;struct Cyc_Dict_Dict _T4;struct Cyc_List_List*_T5;void*_T6;long _T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_Binding_NSCtxt*_T9;struct Cyc_Dict_Dict _TA;struct Cyc_List_List*_TB;void*_TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*);struct Cyc_Binding_NSCtxt*_T10;struct Cyc_Binding_NSCtxt*_T11;struct Cyc_List_List*_T12;struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T13;struct Cyc_Binding_NSCtxt*_T14;_T0= ctxt;{
struct Cyc_List_List*ns=_T0->curr_ns;_T1= ns;{struct Cyc_List_List*_T15=_cycalloc(sizeof(struct Cyc_List_List));
_T15->hd= subname;_T15->tl= 0;_T2= (struct Cyc_List_List*)_T15;}{struct Cyc_List_List*ns2=Cyc_List_append(_T1,_T2);_T3= ctxt;_T4= _T3->ns_data;_T5= ns2;_T6= (void*)_T5;_T7= 
# 166
Cyc_Dict_member(_T4,_T6);if(_T7)goto _TL30;else{goto _TL32;}
_TL32: _T8= ctxt;_T9= ctxt;_TA= _T9->ns_data;_TB= ns2;_TC= (void*)_TB;{const struct _CycFn*_T15=mkdata;_TE= _T15->call;_TF= (void*(*)(const struct _CycFn*self,void*))_TE;_TD= _TF(_T15,env);}({__typeof__(Cyc_Dict_insert(_TA,_TC,_TD))_T15=Cyc_Dict_insert(_TA,_TC,_TD);_T8->ns_data= _T15;});goto _TL31;_TL30: _TL31: _T10= ctxt;
_T10->curr_ns= ns2;_T11= ctxt;{struct Cyc_List_List*_T15=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T16=_cycalloc(sizeof(struct Cyc_Binding_Namespace_Binding_NSDirective_struct));_T16->tag= 0;
_T16->f1= ns2;_T13= (struct Cyc_Binding_Namespace_Binding_NSDirective_struct*)_T16;}_T15->hd= (void*)_T13;_T14= ctxt;_T15->tl= _T14->availables;_T12= (struct Cyc_List_List*)_T15;}_T11->availables= _T12;}}}
# 172
void Cyc_Binding_leave_ns(struct Cyc_Binding_NSCtxt*ctxt){struct Cyc_Binding_NSCtxt*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Binding_NSCtxt*_T4;struct Cyc_List_List*_T5;int*_T6;int _T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_Binding_NSCtxt*_T9;struct Cyc_List_List*_TA;struct Cyc_Binding_NSCtxt*_TB;struct Cyc_Binding_NSCtxt*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;_T0= ctxt;_T1= _T0->availables;
if(_T1!=0)goto _TL33;_T2= 
_tag_fat("leaving topmost namespace",sizeof(char),26U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2,_T3);goto _TL34;_TL33: _TL34: _T4= ctxt;_T5= _T4->availables;{
void*_T13=_T5->hd;_T6= (int*)_T13;_T7= *_T6;if(_T7!=0)goto _TL35;_T8= ctxt;_T9= ctxt;_TA= _T9->availables;
# 177
_T8->availables= _TA->tl;_TB= ctxt;_TC= ctxt;_TD= _TC->curr_ns;_TE= 
Cyc_List_rev(_TD);_TF= _check_null(_TE);_T10= _TF->tl;({__typeof__(Cyc_List_rev(_T10))_T14=Cyc_List_rev(_T10);_TB->curr_ns= _T14;});goto _LL0;_TL35: _T11= 
# 181
_tag_fat("leaving using as namespace",sizeof(char),27U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T11,_T12);_LL0:;}}
# 185
struct Cyc_List_List*Cyc_Binding_enter_using(unsigned loc,struct Cyc_Binding_NSCtxt*ctxt,struct _tuple0*usename){struct _tuple0*_T0;union Cyc_Absyn_Nmspace _T1;struct _union_Nmspace_Loc_n _T2;unsigned _T3;union Cyc_Absyn_Nmspace _T4;struct _union_Nmspace_Rel_n _T5;unsigned _T6;struct Cyc_Binding_NSCtxt*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct _tuple0*_TE;union Cyc_Absyn_Nmspace _TF;struct _union_Nmspace_Abs_n _T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc_Binding_NSCtxt*_T17;struct Cyc_List_List*_T18;struct Cyc_Binding_Using_Binding_NSDirective_struct*_T19;struct Cyc_Binding_NSCtxt*_T1A;struct Cyc_List_List*_T1B;struct _fat_ptr*_T1C;union Cyc_Absyn_Nmspace _T1D;_T0= usename;{struct _tuple0 _T1E=*_T0;_T1D= _T1E.f0;_T1C= _T1E.f1;}{union Cyc_Absyn_Nmspace nsl=_T1D;struct _fat_ptr*v=_T1C;
# 187
struct Cyc_List_List*ns;{struct Cyc_List_List*_T1E;_T1= nsl;_T2= _T1.Loc_n;_T3= _T2.tag;switch(_T3){case 2: _T4= nsl;_T5= _T4.Rel_n;_T1E= _T5.val;{struct Cyc_List_List*vs=_T1E;_T6= loc;_T7= ctxt;_T8= vs;{struct Cyc_List_List*_T1F=_cycalloc(sizeof(struct Cyc_List_List));
# 190
_T1F->hd= v;_T1F->tl= 0;_T9= (struct Cyc_List_List*)_T1F;}_TA= Cyc_List_append(_T8,_T9);ns= Cyc_Binding_resolve_rel_ns(_T6,_T7,_TA);_TB= 
Cyc_List_rev(ns);_TC= _check_null(_TB);_TD= _TC->tl;{struct Cyc_List_List*abs_vs=Cyc_List_rev(_TD);_TE= usename;
({__typeof__(Cyc_Absyn_Abs_n(abs_vs,0))_T1F=Cyc_Absyn_Abs_n(abs_vs,0);(*_TE).f0= _T1F;});goto _LL3;}}case 1: _TF= nsl;_T10= _TF.Abs_n;_T1E= _T10.val;{struct Cyc_List_List*vs=_T1E;_T11= vs;{struct Cyc_List_List*_T1F=_cycalloc(sizeof(struct Cyc_List_List));
# 195
_T1F->hd= v;_T1F->tl= 0;_T12= (struct Cyc_List_List*)_T1F;}ns= Cyc_List_append(_T11,_T12);goto _LL3;}case 4: _T13= 
# 198
_tag_fat("enter_using, Loc_n",sizeof(char),19U);_T14= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T13,_T14);default: _T15= 
# 200
_tag_fat("enter_using, C_n",sizeof(char),17U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T15,_T16);}_LL3:;}_T17= ctxt;{struct Cyc_List_List*_T1E=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Binding_Using_Binding_NSDirective_struct*_T1F=_cycalloc(sizeof(struct Cyc_Binding_Using_Binding_NSDirective_struct));_T1F->tag= 1;
# 202
_T1F->f1= ns;_T19= (struct Cyc_Binding_Using_Binding_NSDirective_struct*)_T1F;}_T1E->hd= (void*)_T19;_T1A= ctxt;_T1E->tl= _T1A->availables;_T18= (struct Cyc_List_List*)_T1E;}_T17->availables= _T18;_T1B= ns;
return _T1B;}}
# 206
void Cyc_Binding_leave_using(struct Cyc_Binding_NSCtxt*ctxt){struct Cyc_Binding_NSCtxt*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Binding_NSCtxt*_T4;struct Cyc_List_List*_T5;int*_T6;int _T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_Binding_NSCtxt*_T9;struct Cyc_List_List*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;_T0= ctxt;_T1= _T0->availables;
if(_T1!=0)goto _TL38;_T2= 
_tag_fat("leaving topmost namespace as a using",sizeof(char),37U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2,_T3);goto _TL39;_TL38: _TL39: _T4= ctxt;_T5= _T4->availables;{
void*_TD=_T5->hd;_T6= (int*)_TD;_T7= *_T6;if(_T7!=1)goto _TL3A;_T8= ctxt;_T9= ctxt;_TA= _T9->availables;
# 211
_T8->availables= _TA->tl;goto _LL0;_TL3A: _TB= 
# 214
_tag_fat("leaving namespace as using",sizeof(char),27U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TB,_TC);_LL0:;}}struct Cyc_Binding_VarRes_Binding_Resolved_struct{int tag;void*f1;};struct Cyc_Binding_AggrRes_Binding_Resolved_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;};struct Cyc_Binding_EnumRes_Binding_Resolved_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Binding_ResolveNSEnv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Binding_Env{long in_cinclude;long in_cyc_override;struct Cyc_Binding_NSCtxt*ns;struct Cyc_Dict_Dict*local_vars;};
# 255
static void Cyc_Binding_dump_local_entry(struct _fat_ptr*v,void*r){struct Cyc_String_pa_PrintArg_struct _T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;{struct Cyc_String_pa_PrintArg_struct _T4;_T4.tag= 0;_T1= v;_T4.f1= *_T1;_T0= _T4;}{struct Cyc_String_pa_PrintArg_struct _T4=_T0;void*_T5[1];_T5[0]= & _T4;_T2= _tag_fat("%s resolved\n",sizeof(char),13U);_T3= _tag_fat(_T5,sizeof(void*),1);Cyc_printf(_T2,_T3);}}static void Cyc_Binding_dump_local_entry(struct _fat_ptr*,void*);static void Cyc_Binding_dump_local_entry__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Binding_dump_local_entry((struct _fat_ptr*)a0,a1);}static const struct _CycFn Cyc_Binding_dump_local_entry__fn={(void(*)(void))Cyc_Binding_dump_local_entry__entry,(void(*)(void))Cyc_Binding_dump_local_entry};
# 257
static void Cyc_Binding_dump_local_dict(struct Cyc_Binding_Env*env){const struct _CycFn*_T0;struct Cyc_Binding_Env*_T1;struct Cyc_Dict_Dict*_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict _T4;_T0= & Cyc_Binding_dump_local_entry__fn;_T1= env;_T2= _T1->local_vars;_T3= _check_null(_T2);_T4= *_T3;Cyc_Dict_iter(_T0,_T4);}
# 259
inline static long Cyc_Binding_in_cinclude(struct Cyc_Binding_Env*env){struct Cyc_Binding_Env*_T0;long _T1;_T0= env;_T1= _T0->in_cinclude;return _T1;}
# 261
inline static long Cyc_Binding_at_toplevel(struct Cyc_Binding_Env*env){struct Cyc_Binding_Env*_T0;struct Cyc_Dict_Dict*_T1;int _T2;_T0= env;_T1= _T0->local_vars;_T2= _T1==0;return _T2;}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};
# 263
static struct Cyc_Binding_ResolveNSEnv*Cyc_Binding_mt_renv(long ignore){struct Cyc_Binding_ResolveNSEnv*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;const struct _CycFn*_T4;const struct _CycFn*_T5;{struct Cyc_Binding_ResolveNSEnv*_T6=_cycalloc(sizeof(struct Cyc_Binding_ResolveNSEnv));_T1= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T1))_T7=Cyc_Dict_empty(_T1);_T6->aggrdecls= _T7;});_T2= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T2))_T7=Cyc_Dict_empty(_T2);_T6->datatypedecls= _T7;});_T3= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T3))_T7=Cyc_Dict_empty(_T3);_T6->enumdecls= _T7;});_T4= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T4))_T7=Cyc_Dict_empty(_T4);_T6->typedefs= _T7;});_T5= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T5))_T7=Cyc_Dict_empty(_T5);_T6->ordinaries= _T7;});_T0= (struct Cyc_Binding_ResolveNSEnv*)_T6;}
# 264
return _T0;}
# 271
static struct Cyc_Absyn_Aggrdecl*Cyc_Binding_lookup_aggrdecl(struct Cyc_Binding_ResolveNSEnv*renv,struct _fat_ptr*v){struct Cyc_Binding_ResolveNSEnv*_T0;struct Cyc_Dict_Dict _T1;struct _fat_ptr*_T2;void*_T3;void*_T4;struct Cyc_Absyn_Aggrdecl*_T5;_T0= renv;_T1= _T0->aggrdecls;_T2= v;_T3= (void*)_T2;_T4= Cyc_Dict_lookup(_T1,_T3);_T5= (struct Cyc_Absyn_Aggrdecl*)_T4;return _T5;}
# 273
static struct Cyc_List_List*Cyc_Binding_lookup_datatypedecl(struct Cyc_Binding_ResolveNSEnv*renv,struct _fat_ptr*v){struct Cyc_Binding_ResolveNSEnv*_T0;struct Cyc_Dict_Dict _T1;struct _fat_ptr*_T2;void*_T3;void*_T4;struct Cyc_List_List*_T5;_T0= renv;_T1= _T0->datatypedecls;_T2= v;_T3= (void*)_T2;_T4= Cyc_Dict_lookup(_T1,_T3);_T5= (struct Cyc_List_List*)_T4;
return _T5;}
# 277
static struct Cyc_Absyn_Enumdecl*Cyc_Binding_lookup_enumdecl(struct Cyc_Binding_ResolveNSEnv*renv,struct _fat_ptr*v){struct Cyc_Binding_ResolveNSEnv*_T0;struct Cyc_Dict_Dict _T1;struct _fat_ptr*_T2;void*_T3;void*_T4;struct Cyc_Absyn_Enumdecl*_T5;_T0= renv;_T1= _T0->enumdecls;_T2= v;_T3= (void*)_T2;_T4= Cyc_Dict_lookup(_T1,_T3);_T5= (struct Cyc_Absyn_Enumdecl*)_T4;return _T5;}
# 279
static struct Cyc_Absyn_Typedefdecl*Cyc_Binding_lookup_typedefdecl(struct Cyc_Binding_ResolveNSEnv*renv,struct _fat_ptr*v){struct Cyc_Binding_ResolveNSEnv*_T0;struct Cyc_Dict_Dict _T1;struct _fat_ptr*_T2;void*_T3;void*_T4;struct Cyc_Absyn_Typedefdecl*_T5;_T0= renv;_T1= _T0->typedefs;_T2= v;_T3= (void*)_T2;_T4= Cyc_Dict_lookup(_T1,_T3);_T5= (struct Cyc_Absyn_Typedefdecl*)_T4;
return _T5;}
# 283
static void*Cyc_Binding_lookup_ordinary_global(struct Cyc_Binding_ResolveNSEnv*renv,struct _fat_ptr*v){struct Cyc_Binding_ResolveNSEnv*_T0;struct Cyc_Dict_Dict _T1;struct _fat_ptr*_T2;void*_T3;void*_T4;_T0= renv;_T1= _T0->ordinaries;_T2= v;_T3= (void*)_T2;_T4= 
Cyc_Dict_lookup(_T1,_T3);return _T4;}static void*Cyc_Binding_lookup_ordinary_global(struct Cyc_Binding_ResolveNSEnv*,struct _fat_ptr*);static void*Cyc_Binding_lookup_ordinary_global__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Binding_lookup_ordinary_global((struct Cyc_Binding_ResolveNSEnv*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Binding_lookup_ordinary_global__fn={(void(*)(void))Cyc_Binding_lookup_ordinary_global__entry,(void(*)(void))Cyc_Binding_lookup_ordinary_global};
# 287
static void*Cyc_Binding_lookup_ordinary(unsigned loc,struct Cyc_Binding_Env*env,struct _tuple0*qv){struct _tuple0*_T0;union Cyc_Absyn_Nmspace _T1;struct _union_Nmspace_Rel_n _T2;unsigned _T3;long _T4;struct Cyc_Binding_Env*_T5;struct Cyc_Dict_Dict*_T6;struct Cyc_Dict_Dict*_T7;struct Cyc_Dict_Dict _T8;struct _fat_ptr*_T9;void*_TA;long _TB;struct Cyc_Binding_BindingError_exn_struct*_TC;void*_TD;struct Cyc_Binding_Env*_TE;struct Cyc_Dict_Dict*_TF;struct Cyc_Dict_Dict*_T10;struct Cyc_Dict_Dict _T11;struct _fat_ptr*_T12;void*_T13;void*_T14;union Cyc_Absyn_Nmspace _T15;struct _union_Nmspace_Rel_n _T16;struct Cyc_List_List*_T17;long _T18;struct Cyc_Binding_Env*_T19;struct Cyc_Dict_Dict*_T1A;struct Cyc_Dict_Dict _T1B;struct _fat_ptr*_T1C;void*_T1D;long _T1E;struct Cyc_Binding_Env*_T1F;struct Cyc_Dict_Dict*_T20;struct Cyc_Dict_Dict _T21;struct _fat_ptr*_T22;void*_T23;void*_T24;unsigned _T25;struct Cyc_Binding_Env*_T26;struct Cyc_Binding_NSCtxt*_T27;struct _tuple0*_T28;const struct _CycFn*_T29;void*_T2A;struct _fat_ptr*_T2B;union Cyc_Absyn_Nmspace _T2C;_T0= qv;{struct _tuple0 _T2D=*_T0;_T2C= _T2D.f0;_T2B= _T2D.f1;}{union Cyc_Absyn_Nmspace nsl=_T2C;struct _fat_ptr*v=_T2B;_T1= nsl;_T2= _T1.Rel_n;_T3= _T2.tag;switch(_T3){case 4: _T4= 
# 291
Cyc_Binding_at_toplevel(env);if(_T4)goto _TL3F;else{goto _TL40;}_TL40: _T5= env;_T6= _T5->local_vars;_T7= _check_null(_T6);_T8= *_T7;_T9= v;_TA= (void*)_T9;_TB= Cyc_Dict_member(_T8,_TA);if(_TB)goto _TL3D;else{goto _TL3F;}
_TL3F:{struct Cyc_Binding_BindingError_exn_struct*_T2D=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));_T2D->tag= Cyc_Binding_BindingError;_TC= (struct Cyc_Binding_BindingError_exn_struct*)_T2D;}_TD= (void*)_TC;_rethrow(_TD);goto _TL3E;_TL3D: _TL3E: _TE= env;_TF= _TE->local_vars;_T10= 
_check_null(_TF);_T11= *_T10;_T12= v;_T13= (void*)_T12;_T14= Cyc_Dict_lookup(_T11,_T13);return _T14;case 2: _T15= nsl;_T16= _T15.Rel_n;_T17= _T16.val;if(_T17!=0)goto _TL41;_T18= 
# 295
Cyc_Binding_at_toplevel(env);if(_T18)goto _TL43;else{goto _TL45;}_TL45: _T19= env;_T1A= _T19->local_vars;_T1B= *_T1A;_T1C= v;_T1D= (void*)_T1C;_T1E= Cyc_Dict_member(_T1B,_T1D);if(!_T1E)goto _TL43;_T1F= env;_T20= _T1F->local_vars;_T21= *_T20;_T22= v;_T23= (void*)_T22;_T24= 
Cyc_Dict_lookup(_T21,_T23);return _T24;_TL43: goto _LL9;_TL41: goto _LL8;default: _LL8: _LL9: _T25= loc;_T26= env;_T27= _T26->ns;_T28= qv;_T29= & Cyc_Binding_lookup_ordinary_global__fn;_T2A= 
# 299
Cyc_Binding_resolve_lookup(_T25,_T27,_T28,_T29);return _T2A;};}}
# 303
static void Cyc_Binding_resolve_decl(struct Cyc_Binding_Env*,struct Cyc_Absyn_Decl*);
static void Cyc_Binding_resolve_decls(struct Cyc_Binding_Env*,struct Cyc_List_List*);
static void Cyc_Binding_resolve_stmt(struct Cyc_Binding_Env*,struct Cyc_Absyn_Stmt*);
static void Cyc_Binding_resolve_pat(struct Cyc_Binding_Env*,struct Cyc_Absyn_Pat*);
static void Cyc_Binding_resolve_exp(struct Cyc_Binding_Env*,struct Cyc_Absyn_Exp*);
static void Cyc_Binding_resolve_type(unsigned,struct Cyc_Binding_Env*,void*);
# 312
static void Cyc_Binding_resolve_effconstr(unsigned,struct Cyc_Binding_Env*,struct Cyc_List_List*);
static void Cyc_Binding_resolve_qualbnd(unsigned,struct Cyc_Binding_Env*,struct Cyc_List_List*);
static void Cyc_Binding_resolve_scs(struct Cyc_Binding_Env*,struct Cyc_List_List*);
# 325
static void Cyc_Binding_absolutize_decl(unsigned loc,struct Cyc_Binding_Env*env,struct _tuple0*qv,enum Cyc_Absyn_Scope sc){struct _tuple0*_T0;struct _tuple0 _T1;struct _union_Nmspace_Abs_n _T2;unsigned _T3;struct _union_Nmspace_Rel_n _T4;struct Cyc_List_List*_T5;long _T6;struct _tuple0*_T7;struct Cyc_Binding_Env*_T8;struct Cyc_Binding_NSCtxt*_T9;struct Cyc_List_List*_TA;int _TB;long _TC;enum Cyc_Absyn_Scope _TD;int _TE;struct _tuple0*_TF;long _T10;struct Cyc_Warn_String_Warn_Warg_struct _T11;struct Cyc_Warn_Qvar_Warn_Warg_struct _T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;unsigned _T14;struct _fat_ptr _T15;_T0= qv;_T1= *_T0;{
union Cyc_Absyn_Nmspace _T16=_T1.f0;_T2= _T16.Abs_n;_T3= _T2.tag;switch(_T3){case 2: _T4= _T16.Rel_n;_T5= _T4.val;if(_T5!=0)goto _TL47;_T6= 
# 328
Cyc_Binding_at_toplevel(env);if(!_T6)goto _TL49;_T7= qv;_T8= env;_T9= _T8->ns;_TA= _T9->curr_ns;_TC= 
Cyc_Binding_in_cinclude(env);if(!_TC)goto _TL4B;_TB= 1;goto _TL4C;_TL4B: _TD= sc;_TE= (int)_TD;_TB= _TE==4;_TL4C:({__typeof__(Cyc_Absyn_Abs_n(_TA,_TB))_T17=Cyc_Absyn_Abs_n(_TA,_TB);(*_T7).f0= _T17;});goto _TL4A;
# 331
_TL49: _TF= qv;({__typeof__(Cyc_Absyn_Loc_n())_T17=Cyc_Absyn_Loc_n();(*_TF).f0= _T17;});_TL4A: goto _LL0;_TL47: goto _LL7;case 4: goto _LL0;case 1: _T10= 
# 336
Cyc_Binding_at_toplevel(env);if(_T10)goto _TL4D;else{goto _TL4F;}
_TL4F: goto _LL8;_TL4D: goto _LL0;default: _LL7: _LL8:{struct Cyc_Warn_String_Warn_Warg_struct _T17;_T17.tag= 0;
# 340
({__typeof__(_tag_fat("qualified names in declarations unimplemented (",sizeof(char),48U))_T18=_tag_fat("qualified names in declarations unimplemented (",sizeof(char),48U);_T17.f1= _T18;});_T11= _T17;}{struct Cyc_Warn_String_Warn_Warg_struct _T17=_T11;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T18;_T18.tag= 1;_T18.f1= qv;_T12= _T18;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T18=_T12;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;({__typeof__(_tag_fat(")",sizeof(char),2U))_T1A=_tag_fat(")",sizeof(char),2U);_T19.f1= _T1A;});_T13= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T13;void*_T1A[3];_T1A[0]= & _T17;_T1A[1]= & _T18;_T1A[2]= & _T19;_T14= loc;_T15= _tag_fat(_T1A,sizeof(void*),3);Cyc_Warn_err2(_T14,_T15);}}}}_LL0:;}}
# 347
static void Cyc_Binding_absolutize_topdecl(unsigned loc,struct Cyc_Binding_Env*env,struct _tuple0*qv,enum Cyc_Absyn_Scope sc){struct Cyc_Binding_Env*_T0;struct Cyc_Binding_Env*_T1;struct Cyc_Binding_Env*_T2;_T0= env;{
struct Cyc_Dict_Dict*old_locals=_T0->local_vars;_T1= env;
# 350
_T1->local_vars= 0;
Cyc_Binding_absolutize_decl(loc,env,qv,sc);_T2= env;
_T2->local_vars= old_locals;}}
# 355
static void Cyc_Binding_check_warn_override(unsigned loc,struct Cyc_Binding_Env*env,struct _tuple0*q){struct _handler_cons*_T0;int _T1;int*_T2;unsigned _T3;void*_T4;long _T5;void*_T6;int*_T7;unsigned _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;unsigned _TD;struct _fat_ptr _TE;void*_TF;struct Cyc_Binding_BindingError_exn_struct*_T10;char*_T11;char*_T12;
volatile struct _fat_ptr hides_what;struct _handler_cons _T13;_T0= & _T13;_push_handler(_T0);{int _T14=0;_T1= setjmp(_T13.handler);if(!_T1)goto _TL50;_T14= 1;goto _TL51;_TL50: _TL51: if(_T14)goto _TL52;else{goto _TL54;}_TL54:{
# 359
void*_T15=Cyc_Binding_lookup_ordinary(loc,env,q);void*_T16;_T2= (int*)_T15;_T3= *_T2;switch(_T3){case 0:{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T17=(struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T15;_T4= _T17->f1;_T16= (void*)_T4;}{void*b=_T16;_T5= 
# 361
Cyc_Binding_at_toplevel(env);if(!_T5)goto _TL56;_npop_handler(0);return;_TL56: _T6= b;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 1:
# 365
 hides_what= _tag_fat("global variable",sizeof(char),16U);goto _LLB;case 4:
# 368
 hides_what= _tag_fat("local variable",sizeof(char),15U);goto _LLB;case 3:
# 371
 hides_what= _tag_fat("parameter",sizeof(char),10U);goto _LLB;case 5:
# 374
 hides_what= _tag_fat("pattern variable",sizeof(char),17U);goto _LLB;case 2:
# 377
 hides_what= _tag_fat("function",sizeof(char),9U);goto _LLB;default: _T9= 
# 380
_tag_fat("shadowing free variable!",sizeof(char),25U);_TA= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T9,_TA);}_LLB: goto _LL0;}case 1:
# 386
 hides_what= _tag_fat("struct constructor",sizeof(char),19U);goto _LL0;case 2:
# 389
 hides_what= _tag_fat("datatype constructor",sizeof(char),21U);goto _LL0;case 3: goto _LLA;default: _LLA:
# 393
 hides_what= _tag_fat("enum tag",sizeof(char),9U);goto _LL0;}_LL0:;}{struct Cyc_Warn_String_Warn_Warg_struct _T15;_T15.tag= 0;
# 396
({__typeof__(_tag_fat("declaration hides ",sizeof(char),19U))_T16=_tag_fat("declaration hides ",sizeof(char),19U);_T15.f1= _T16;});_TB= _T15;}{struct Cyc_Warn_String_Warn_Warg_struct _T15=_TB;{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;_T16.f1= hides_what;_TC= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_TC;void*_T17[2];_T17[0]= & _T15;_T17[1]= & _T16;_TD= loc;_TE= _tag_fat(_T17,sizeof(void*),2);Cyc_Warn_warn2(_TD,_TE);}}_npop_handler(0);return;_pop_handler();goto _TL53;_TL52: _TF= Cyc_Core_get_exn_thrown();{void*_T15=(void*)_TF;void*_T16;_T10= (struct Cyc_Binding_BindingError_exn_struct*)_T15;_T11= _T10->tag;_T12= Cyc_Binding_BindingError;if(_T11!=_T12)goto _TL59;
# 400
return;_TL59: _T16= _T15;{void*exn=_T16;_rethrow(exn);};}_TL53:;}}
# 404
static void Cyc_Binding_resolve_and_add_vardecl(unsigned loc,struct Cyc_Binding_Env*env,struct Cyc_Absyn_Vardecl*vd){unsigned _T0;struct Cyc_Binding_Env*_T1;struct Cyc_Absyn_Vardecl*_T2;struct _tuple0*_T3;struct Cyc_Absyn_Vardecl*_T4;enum Cyc_Absyn_Scope _T5;struct Cyc_Absyn_Vardecl*_T6;unsigned _T7;struct Cyc_Binding_Env*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;long _TB;unsigned _TC;struct Cyc_Binding_Env*_TD;struct Cyc_Absyn_Vardecl*_TE;struct _tuple0*_TF;long _T10;struct Cyc_Binding_Env*_T11;struct Cyc_Dict_Dict*_T12;struct Cyc_Dict_Dict*_T13;struct Cyc_Binding_Env*_T14;struct Cyc_Dict_Dict*_T15;struct Cyc_Dict_Dict*_T16;struct Cyc_Dict_Dict _T17;struct _fat_ptr*_T18;void*_T19;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T1A;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T1B;void*_T1C;struct Cyc_Binding_Env*_T1D;long _T1E;struct Cyc_Binding_Env*_T1F;struct Cyc_Binding_NSCtxt*_T20;union Cyc_Absyn_Nmspace _T21;void*_T22;struct Cyc_Binding_ResolveNSEnv*_T23;struct Cyc_Binding_ResolveNSEnv*_T24;struct Cyc_Dict_Dict _T25;struct _fat_ptr*_T26;void*_T27;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T28;struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T29;void*_T2A;_T0= loc;_T1= env;_T2= vd;_T3= _T2->name;_T4= vd;_T5= _T4->sc;
Cyc_Binding_absolutize_decl(_T0,_T1,_T3,_T5);_T6= vd;{
struct _tuple0*_T2B=_T6->name;struct _fat_ptr*_T2C;union Cyc_Absyn_Nmspace _T2D;{struct _tuple0 _T2E=*_T2B;_T2D= _T2E.f0;_T2C= _T2E.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T2D;struct _fat_ptr*decl_name=_T2C;_T7= loc;_T8= env;_T9= vd;_TA= _T9->type;
Cyc_Binding_resolve_type(_T7,_T8,_TA);_TB= Cyc_Flags_warn_override;
if(!_TB)goto _TL5B;_TC= loc;_TD= env;_TE= vd;_TF= _TE->name;
Cyc_Binding_check_warn_override(_TC,_TD,_TF);goto _TL5C;_TL5B: _TL5C: _T10= 
Cyc_Binding_at_toplevel(env);if(_T10)goto _TL5D;else{goto _TL5F;}
_TL5F: _T11= env;_T12= _T11->local_vars;_T13= _check_null(_T12);_T14= env;_T15= _T14->local_vars;_T16= _check_null(_T15);_T17= *_T16;_T18= decl_name;_T19= (void*)_T18;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T2E=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T2E->tag= 0;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T2F=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T2F->tag= 4;_T2F->f1= vd;_T1B= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T2F;}_T2E->f1= (void*)_T1B;_T1A= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T2E;}_T1C= (void*)_T1A;({__typeof__(Cyc_Dict_insert(_T17,_T19,_T1C))_T2E=Cyc_Dict_insert(_T17,_T19,_T1C);*_T13= _T2E;});goto _TL5E;
_TL5D: _T1D= env;_T1E= _T1D->in_cyc_override;if(_T1E)goto _TL60;else{goto _TL62;}
# 414
_TL62: _T1F= env;_T20= _T1F->ns;_T21= decl_ns;_T22= Cyc_Binding_get_ns_data(_T20,_T21);{struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T22;_T23= decl_ns_data;_T24= decl_ns_data;_T25= _T24->ordinaries;_T26= decl_name;_T27= (void*)_T26;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T2E=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T2E->tag= 0;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T2F=_cycalloc(sizeof(struct Cyc_Absyn_Global_b_Absyn_Binding_struct));_T2F->tag= 1;
# 416
_T2F->f1= vd;_T29= (struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T2F;}_T2E->f1= (void*)_T29;_T28= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T2E;}_T2A= (void*)_T28;
# 415
({__typeof__(
Cyc_Dict_insert(_T25,_T27,_T2A))_T2E=Cyc_Dict_insert(_T25,_T27,_T2A);
# 415
_T23->ordinaries= _T2E;});}goto _TL61;_TL60: _TL61: _TL5E:;}}}
# 420
static void Cyc_Binding_interproc_binding_handler(unsigned,struct Cyc_Binding_Env*,struct Cyc_Absyn_Exp*);struct _tuple13{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};static struct Cyc_Absyn_Aggrdecl*Cyc_Binding_lookup_aggrdecl(struct Cyc_Binding_ResolveNSEnv*,struct _fat_ptr*);static void*Cyc_Binding_lookup_aggrdecl__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Binding_lookup_aggrdecl((struct Cyc_Binding_ResolveNSEnv*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Binding_lookup_aggrdecl__fn={(void(*)(void))Cyc_Binding_lookup_aggrdecl__entry,(void(*)(void))Cyc_Binding_lookup_aggrdecl};
# 422
static long Cyc_Binding_resolve_visit_f1(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void**_T4;void**_T5;int*_T6;int _T7;struct _handler_cons*_T8;int _T9;struct Cyc_Absyn_Exp*_TA;unsigned _TB;struct Cyc_Binding_Env*_TC;struct _tuple0*_TD;int*_TE;unsigned _TF;void*_T10;void**_T11;struct Cyc_Absyn_Exp*_T12;unsigned _T13;struct Cyc_Binding_Env*_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T19;void*_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T1C;struct Cyc_Warn_String_Warn_Warg_struct _T1D;struct Cyc_Warn_Qvar_Warn_Warg_struct _T1E;struct Cyc_Absyn_Exp*_T1F;unsigned _T20;struct _fat_ptr _T21;void*_T22;struct Cyc_Binding_BindingError_exn_struct*_T23;char*_T24;char*_T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct Cyc_Warn_Qvar_Warn_Warg_struct _T27;struct Cyc_Absyn_Exp*_T28;unsigned _T29;struct _fat_ptr _T2A;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T2B;long*_T2C;long*_T2D;struct Cyc_Binding_Env*_T2E;struct Cyc_List_List*_T2F;void*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_List_List*_T32;struct Cyc_Absyn_Exp*_T33;int*_T34;int _T35;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T36;void**_T37;void**_T38;int*_T39;int _T3A;struct _handler_cons*_T3B;int _T3C;struct Cyc_Absyn_Exp*_T3D;unsigned _T3E;struct Cyc_Binding_Env*_T3F;struct _tuple0*_T40;int*_T41;unsigned _T42;void*_T43;void**_T44;struct Cyc_Absyn_Exp*_T45;unsigned _T46;struct Cyc_Binding_Env*_T47;struct Cyc_Absyn_Exp*_T48;struct Cyc_List_List*_T49;struct _tuple13*_T4A;struct Cyc_List_List*_T4B;void*_T4C;struct Cyc_List_List*_T4D;struct Cyc_Absyn_Exp*_T4E;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T4F;struct Cyc_Absyn_Aggrdecl*_T50;struct Cyc_Absyn_Datatypefield*_T51;struct Cyc_List_List*_T52;struct Cyc_Warn_Qvar_Warn_Warg_struct _T53;struct Cyc_Absyn_Datatypefield*_T54;struct Cyc_Warn_String_Warn_Warg_struct _T55;struct Cyc_Absyn_Exp*_T56;unsigned _T57;struct _fat_ptr _T58;struct Cyc_Absyn_Exp*_T59;struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T5A;struct Cyc_Warn_Qvar_Warn_Warg_struct _T5B;struct Cyc_Warn_String_Warn_Warg_struct _T5C;struct Cyc_Absyn_Exp*_T5D;unsigned _T5E;struct _fat_ptr _T5F;void*_T60;struct Cyc_Binding_BindingError_exn_struct*_T61;char*_T62;char*_T63;struct Cyc_Absyn_Exp*_T64;unsigned _T65;struct Cyc_Binding_Env*_T66;struct Cyc_Absyn_Exp*_T67;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T68;struct _tuple0**_T69;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T6A;struct Cyc_Absyn_Aggrdecl**_T6B;struct _handler_cons*_T6C;int _T6D;struct Cyc_Absyn_Aggrdecl**_T6E;struct Cyc_Absyn_Exp*_T6F;unsigned _T70;struct Cyc_Binding_Env*_T71;struct Cyc_Binding_NSCtxt*_T72;struct _tuple0**_T73;struct _tuple0*_T74;const struct _CycFn*_T75;void*_T76;struct _tuple0**_T77;struct Cyc_Absyn_Aggrdecl**_T78;struct Cyc_Absyn_Aggrdecl*_T79;struct Cyc_Absyn_Aggrdecl*_T7A;void*_T7B;struct Cyc_Binding_BindingError_exn_struct*_T7C;char*_T7D;char*_T7E;struct Cyc_Warn_String_Warn_Warg_struct _T7F;struct Cyc_Warn_Qvar_Warn_Warg_struct _T80;struct _tuple0**_T81;struct Cyc_Absyn_Exp*_T82;unsigned _T83;struct _fat_ptr _T84;long _T85;struct Cyc_Binding_Env*_T86;struct Cyc_Dict_Dict*_T87;const struct _CycFn*_T88;struct Cyc_Absyn_Exp*_T89;unsigned _T8A;struct Cyc_Binding_Env*_T8B;struct Cyc_Absyn_Vardecl*_T8C;struct Cyc_Binding_Env*_T8D;struct Cyc_Binding_Env*_T8E;struct Cyc_Dict_Dict*_T8F;struct Cyc_Dict_Dict*_T90;struct Cyc_Absyn_Exp*_T91;unsigned _T92;struct Cyc_Binding_Env*_T93;struct Cyc_Absyn_Vardecl*_T94;struct Cyc_Binding_Env*_T95;struct Cyc_Dict_Dict*_T96;struct Cyc_Dict_Dict*_T97;struct Cyc_Absyn_Exp*_T98;unsigned _T99;struct Cyc_Binding_Env*_T9A;struct Cyc_List_List*_T9B;void*_T9C;struct Cyc_List_List*_T9D;struct Cyc_Absyn_MallocInfo _T9E;void**_T9F;void*_TA0;void*_TA1;struct _tuple8*_TA2;void*_TA3;void*_TA4;void*_TA5;void*_TA6;void*_TA7;struct Cyc_Absyn_Exp*_TA8;unsigned _TA9;struct Cyc_Binding_Env*_TAA;void*_TAB;_T0= e;{
void*_TAC=_T0->r;struct Cyc_Absyn_Exp*_TAD;struct Cyc_Absyn_Exp*_TAE;struct Cyc_List_List*_TAF;void*_TB0;struct Cyc_List_List*_TB1;void*_TB2;_T1= (int*)_TAC;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TAC;_T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TAC;_T4= & _T3->f1;_TB2= (void**)_T4;}{void**b=_TB2;_T5= b;{
# 425
void*_TB3=*_T5;struct _tuple0*_TB4;_T6= (int*)_TB3;_T7= *_T6;if(_T7!=0)goto _TL64;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_TB5=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_TB3;_TB4= _TB5->f1;}{struct _tuple0*q=_TB4;{struct _handler_cons _TB5;_T8= & _TB5;_push_handler(_T8);{int _TB6=0;_T9= setjmp(_TB5.handler);if(!_T9)goto _TL66;_TB6= 1;goto _TL67;_TL66: _TL67: if(_TB6)goto _TL68;else{goto _TL6A;}_TL6A: _TA= e;_TB= _TA->loc;_TC= env;_TD= q;{
# 428
void*_TB7=Cyc_Binding_lookup_ordinary(_TB,_TC,_TD);struct Cyc_Absyn_Aggrdecl*_TB8;struct Cyc_Absyn_Enumfield*_TB9;struct Cyc_Absyn_Datatypefield*_TBA;void*_TBB;_TE= (int*)_TB7;_TF= *_TE;switch(_TF){case 0:{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_TBC=(struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_TB7;_T10= _TBC->f1;_TBB= (void*)_T10;}{void*bnd=_TBB;_T11= b;
# 430
*_T11= bnd;_T12= e;_T13= _T12->loc;_T14= env;_T15= e;
Cyc_Binding_interproc_binding_handler(_T13,_T14,_T15);goto _LL24;}case 2:{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_TBC=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_TB7;_TBB= _TBC->f1;_TBA= _TBC->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_TBB;struct Cyc_Absyn_Datatypefield*tuf=_TBA;_T16= e;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_TBC=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct));_TBC->tag= 30;
# 435
_TBC->f1= 0;_TBC->f2= tud;_TBC->f3= tuf;_T17= (struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_TBC;}_T16->r= (void*)_T17;goto _LL24;}case 3:{struct Cyc_Binding_EnumRes_Binding_Resolved_struct*_TBC=(struct Cyc_Binding_EnumRes_Binding_Resolved_struct*)_TB7;_TBB= _TBC->f1;_TB9= _TBC->f2;}{struct Cyc_Absyn_Enumdecl*ed=_TBB;struct Cyc_Absyn_Enumfield*ef=_TB9;_T18= e;{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_TBC=_cycalloc(sizeof(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct));_TBC->tag= 31;
# 439
_TBC->f1= ed;_TBC->f2= ef;_T19= (struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_TBC;}_T18->r= (void*)_T19;goto _LL24;}case 4:{struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*_TBC=(struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*)_TB7;_T1A= _TBC->f1;_TBB= (void*)_T1A;_TB9= _TBC->f2;}{void*t=_TBB;struct Cyc_Absyn_Enumfield*ef=_TB9;_T1B= e;{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_TBC=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct));_TBC->tag= 32;
# 443
_TBC->f1= t;_TBC->f2= ef;_T1C= (struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_TBC;}_T1B->r= (void*)_T1C;goto _LL24;}default:{struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_TBC=(struct Cyc_Binding_AggrRes_Binding_Resolved_struct*)_TB7;_TB8= _TBC->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_TB8;{struct Cyc_Warn_String_Warn_Warg_struct _TBC;_TBC.tag= 0;
# 447
({__typeof__(_tag_fat("bad occurrence of type name ",sizeof(char),29U))_TBD=_tag_fat("bad occurrence of type name ",sizeof(char),29U);_TBC.f1= _TBD;});_T1D= _TBC;}{struct Cyc_Warn_String_Warn_Warg_struct _TBC=_T1D;{struct Cyc_Warn_Qvar_Warn_Warg_struct _TBD;_TBD.tag= 1;_TBD.f1= q;_T1E= _TBD;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TBD=_T1E;void*_TBE[2];_TBE[0]= & _TBC;_TBE[1]= & _TBD;_T1F= e;_T20= _T1F->loc;_T21= _tag_fat(_TBE,sizeof(void*),2);Cyc_Warn_err2(_T20,_T21);}}goto _LL24;}}_LL24:;}_pop_handler();goto _TL69;_TL68: _T22= Cyc_Core_get_exn_thrown();{void*_TB7=(void*)_T22;void*_TB8;_T23= (struct Cyc_Binding_BindingError_exn_struct*)_TB7;_T24= _T23->tag;_T25= Cyc_Binding_BindingError;if(_T24!=_T25)goto _TL6C;{struct Cyc_Warn_String_Warn_Warg_struct _TB9;_TB9.tag= 0;
# 452
({__typeof__(_tag_fat("undeclared identifier ",sizeof(char),23U))_TBA=_tag_fat("undeclared identifier ",sizeof(char),23U);_TB9.f1= _TBA;});_T26= _TB9;}{struct Cyc_Warn_String_Warn_Warg_struct _TB9=_T26;{struct Cyc_Warn_Qvar_Warn_Warg_struct _TBA;_TBA.tag= 1;_TBA.f1= q;_T27= _TBA;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TBA=_T27;void*_TBB[2];_TBB[0]= & _TB9;_TBB[1]= & _TBA;_T28= e;_T29= _T28->loc;_T2A= _tag_fat(_TBB,sizeof(void*),2);Cyc_Warn_err2(_T29,_T2A);}}goto _LL2F;_TL6C: _TB8= _TB7;{void*exn=_TB8;_rethrow(exn);}_LL2F:;}_TL69:;}}
# 455
return 0;}_TL64:
# 457
 return 0;;}}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_TAC;_TB2= _TB3->f1;_TB1= _TB3->f2;_T2B= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_TAC;_T2C= & _T2B->f4;_TB0= (long*)_T2C;}{struct Cyc_Absyn_Exp*e1=_TB2;struct Cyc_List_List*volatile es=_TB1;long*b=_TB0;_T2D= b;
# 461
*_T2D= 1;{
# 463
struct Cyc_List_List*es2=es;_TL71: if(es2!=0)goto _TL6F;else{goto _TL70;}
_TL6F: _T2E= env;_T2F= es2;_T30= _T2F->hd;_T31= (struct Cyc_Absyn_Exp*)_T30;Cyc_Binding_resolve_exp(_T2E,_T31);_T32= es2;
# 463
es2= _T32->tl;goto _TL71;_TL70:;}_T33= e1;{
# 465
void*_TB3=_T33->r;void*_TB4;_T34= (int*)_TB3;_T35= *_T34;if(_T35!=1)goto _TL72;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TB5=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TB3;_T36= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TB3;_T37= & _T36->f1;_TB4= (void**)_T37;}{void**b=(void**)_TB4;_T38= b;{
# 467
void*_TB5=*_T38;struct _tuple0*_TB6;_T39= (int*)_TB5;_T3A= *_T39;if(_T3A!=0)goto _TL74;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_TB7=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_TB5;_TB6= _TB7->f1;}{struct _tuple0*q=_TB6;struct _handler_cons _TB7;_T3B= & _TB7;_push_handler(_T3B);{int _TB8=0;_T3C= setjmp(_TB7.handler);if(!_T3C)goto _TL76;_TB8= 1;goto _TL77;_TL76: _TL77: if(_TB8)goto _TL78;else{goto _TL7A;}_TL7A: _T3D= e1;_T3E= _T3D->loc;_T3F= env;_T40= q;{
# 470
void*_TB9=Cyc_Binding_lookup_ordinary(_T3E,_T3F,_T40);struct Cyc_Absyn_Datatypefield*_TBA;struct Cyc_Absyn_Datatypedecl*_TBB;struct Cyc_Absyn_Aggrdecl*_TBC;void*_TBD;_T41= (int*)_TB9;_T42= *_T41;switch(_T42){case 0:{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_TBE=(struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_TB9;_T43= _TBE->f1;_TBD= (void*)_T43;}{void*bnd=_TBD;_T44= b;
# 472
*_T44= bnd;_T45= e1;_T46= _T45->loc;_T47= env;_T48= e1;
Cyc_Binding_interproc_binding_handler(_T46,_T47,_T48);{long _TBE=0;_npop_handler(0);return _TBE;}}case 1:{struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_TBE=(struct Cyc_Binding_AggrRes_Binding_Resolved_struct*)_TB9;_TBC= _TBE->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_TBC;
# 476
struct Cyc_List_List*dles=0;
_TL7F: if(es!=0)goto _TL7D;else{goto _TL7E;}
_TL7D:{struct Cyc_List_List*_TBE=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_TBF=_cycalloc(sizeof(struct _tuple13));_TBF->f0= 0;_T4B= es;_T4C= _T4B->hd;_TBF->f1= (struct Cyc_Absyn_Exp*)_T4C;_T4A= (struct _tuple13*)_TBF;}_TBE->hd= _T4A;_TBE->tl= dles;_T49= (struct Cyc_List_List*)_TBE;}dles= _T49;_T4D= es;
# 477
es= _T4D->tl;goto _TL7F;_TL7E: _T4E= e;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_TBE=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_TBE->tag= 28;_T50= ad;
# 479
_TBE->f1= _T50->name;_TBE->f2= 0;({__typeof__(Cyc_List_imp_rev(dles))_TBF=Cyc_List_imp_rev(dles);_TBE->f3= _TBF;});_TBE->f4= ad;_T4F= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_TBE;}_T4E->r= (void*)_T4F;{long _TBE=0;_npop_handler(0);return _TBE;}}case 2:{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_TBE=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_TB9;_TBB= _TBE->f1;_TBA= _TBE->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_TBB;struct Cyc_Absyn_Datatypefield*tuf=_TBA;_T51= tuf;_T52= _T51->typs;
# 482
if(_T52!=0)goto _TL80;{struct Cyc_Warn_Qvar_Warn_Warg_struct _TBE;_TBE.tag= 1;_T54= tuf;
_TBE.f1= _T54->name;_T53= _TBE;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TBE=_T53;{struct Cyc_Warn_String_Warn_Warg_struct _TBF;_TBF.tag= 0;({__typeof__(_tag_fat(" is a constant, not a function",sizeof(char),31U))_TC0=_tag_fat(" is a constant, not a function",sizeof(char),31U);_TBF.f1= _TC0;});_T55= _TBF;}{struct Cyc_Warn_String_Warn_Warg_struct _TBF=_T55;void*_TC0[2];_TC0[0]= & _TBE;_TC0[1]= & _TBF;_T56= e;_T57= _T56->loc;_T58= _tag_fat(_TC0,sizeof(void*),2);Cyc_Warn_err2(_T57,_T58);}}goto _TL81;_TL80: _TL81: _T59= e;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_TBE=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct));_TBE->tag= 30;
_TBE->f1= es;_TBE->f2= tud;_TBE->f3= tuf;_T5A= (struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_TBE;}_T59->r= (void*)_T5A;{long _TBE=0;_npop_handler(0);return _TBE;}}case 4: goto _LL48;default: _LL48:{struct Cyc_Warn_Qvar_Warn_Warg_struct _TBE;_TBE.tag= 1;
# 488
_TBE.f1= q;_T5B= _TBE;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TBE=_T5B;{struct Cyc_Warn_String_Warn_Warg_struct _TBF;_TBF.tag= 0;({__typeof__(_tag_fat(" is an enum constructor, not a function",sizeof(char),40U))_TC0=_tag_fat(" is an enum constructor, not a function",sizeof(char),40U);_TBF.f1= _TC0;});_T5C= _TBF;}{struct Cyc_Warn_String_Warn_Warg_struct _TBF=_T5C;void*_TC0[2];_TC0[0]= & _TBE;_TC0[1]= & _TBF;_T5D= e;_T5E= _T5D->loc;_T5F= _tag_fat(_TC0,sizeof(void*),2);Cyc_Warn_err2(_T5E,_T5F);}}{long _TBE=0;_npop_handler(0);return _TBE;}};}_pop_handler();goto _TL79;_TL78: _T60= Cyc_Core_get_exn_thrown();{void*_TB9=(void*)_T60;void*_TBA;_T61= (struct Cyc_Binding_BindingError_exn_struct*)_TB9;_T62= _T61->tag;_T63= Cyc_Binding_BindingError;if(_T62!=_T63)goto _TL82;_T64= e1;_T65= _T64->loc;_T66= env;_T67= e1;
# 493
Cyc_Binding_interproc_binding_handler(_T65,_T66,_T67);
return 0;_TL82: _TBA= _TB9;{void*exn=_TBA;_rethrow(exn);};}_TL79:;}}goto _TL75;_TL74:
# 497
 return 0;_TL75:;}}goto _TL73;_TL72:
# 500
 Cyc_Binding_resolve_exp(env,e1);
return 0;_TL73:;}}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_TAC;_T68= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_TAC;_T69= & _T68->f1;_TB2= (struct _tuple0**)_T69;_TB1= _TB3->f2;_TAF= _TB3->f3;_T6A= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_TAC;_T6B= & _T6A->f4;_TB0= (struct Cyc_Absyn_Aggrdecl**)_T6B;}{struct _tuple0**tn=_TB2;struct Cyc_List_List*ts=_TB1;struct Cyc_List_List*dles=_TAF;struct Cyc_Absyn_Aggrdecl**adopt=(struct Cyc_Absyn_Aggrdecl**)_TB0;struct _handler_cons _TB3;_T6C= & _TB3;_push_handler(_T6C);{int _TB4=0;_T6D= setjmp(_TB3.handler);if(!_T6D)goto _TL84;_TB4= 1;goto _TL85;_TL84: _TL85: if(_TB4)goto _TL86;else{goto _TL88;}_TL88: _T6E= adopt;_T6F= e;_T70= _T6F->loc;_T71= env;_T72= _T71->ns;_T73= tn;_T74= *_T73;_T75= & Cyc_Binding_lookup_aggrdecl__fn;_T76= Cyc_Binding_resolve_lookup(_T70,_T72,_T74,_T75);
# 506
*_T6E= (struct Cyc_Absyn_Aggrdecl*)_T76;_T77= tn;_T78= adopt;_T79= *_T78;_T7A= 
_check_null(_T79);*_T77= _T7A->name;{long _TB5=1;_npop_handler(0);return _TB5;}_pop_handler();goto _TL87;_TL86: _T7B= Cyc_Core_get_exn_thrown();{void*_TB5=(void*)_T7B;void*_TB6;_T7C= (struct Cyc_Binding_BindingError_exn_struct*)_TB5;_T7D= _T7C->tag;_T7E= Cyc_Binding_BindingError;if(_T7D!=_T7E)goto _TL89;{struct Cyc_Warn_String_Warn_Warg_struct _TB7;_TB7.tag= 0;
# 511
({__typeof__(_tag_fat("unbound struct/union name ",sizeof(char),27U))_TB8=_tag_fat("unbound struct/union name ",sizeof(char),27U);_TB7.f1= _TB8;});_T7F= _TB7;}{struct Cyc_Warn_String_Warn_Warg_struct _TB7=_T7F;{struct Cyc_Warn_Qvar_Warn_Warg_struct _TB8;_TB8.tag= 1;_T81= tn;_TB8.f1= *_T81;_T80= _TB8;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TB8=_T80;void*_TB9[2];_TB9[0]= & _TB7;_TB9[1]= & _TB8;_T82= e;_T83= _T82->loc;_T84= _tag_fat(_TB9,sizeof(void*),2);Cyc_Warn_err2(_T83,_T84);}}
return 1;_TL89: _TB6= _TB5;{void*exn=_TB6;_rethrow(exn);};}_TL87:;}}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_TAC;_TB2= _TB3->f1;_TAE= _TB3->f2;_TAD= _TB3->f3;}{struct Cyc_Absyn_Vardecl*vd=_TB2;struct Cyc_Absyn_Exp*e1=_TAE;struct Cyc_Absyn_Exp*e2=_TAD;
# 516
Cyc_Binding_resolve_exp(env,e1);_T85= 
Cyc_Binding_at_toplevel(env);if(!_T85)goto _TL8B;_T86= env;{struct Cyc_Dict_Dict*_TB3=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T88= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T88))_TB4=Cyc_Dict_empty(_T88);*_TB3= _TB4;});_T87= (struct Cyc_Dict_Dict*)_TB3;}_T86->local_vars= _T87;_T89= e;_T8A= _T89->loc;_T8B= env;_T8C= vd;
Cyc_Binding_resolve_and_add_vardecl(_T8A,_T8B,_T8C);
Cyc_Binding_resolve_exp(env,e2);_T8D= env;
_T8D->local_vars= 0;
return 0;_TL8B: _T8E= env;_T8F= _T8E->local_vars;_T90= 
# 524
_check_null(_T8F);{struct Cyc_Dict_Dict old_locals=*_T90;_T91= e;_T92= _T91->loc;_T93= env;_T94= vd;
Cyc_Binding_resolve_and_add_vardecl(_T92,_T93,_T94);
Cyc_Binding_resolve_exp(env,e2);_T95= env;_T96= _T95->local_vars;_T97= 
_check_null(_T96);*_T97= old_locals;
return 0;}}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_TAC;_TB2= _TB3->f1;_TB1= _TB3->f2;}{struct Cyc_Absyn_Exp*e1=_TB2;struct Cyc_List_List*ts=_TB1;
# 531
_TL90: if(ts!=0)goto _TL8E;else{goto _TL8F;}
_TL8E: _T98= e;_T99= _T98->loc;_T9A= env;_T9B= ts;_T9C= _T9B->hd;Cyc_Binding_resolve_type(_T99,_T9A,_T9C);_T9D= ts;
# 531
ts= _T9D->tl;goto _TL90;_TL8F:
# 533
 return 1;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_TAC;_T9E= _TB3->f1;_TB2= _T9E.elt_type;}{void**to=_TB2;
# 536
if(to==0)goto _TL91;_T9F= to;_TB2= *_T9F;goto _LLE;
# 539
_TL91: return 1;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_TAC;_TA0= _TB3->f1;_TB2= (void*)_TA0;}_LLE: {void*topt=_TB2;
# 541
if(topt!=0)goto _TL93;
return 1;_TL93: _TB2= topt;goto _LL10;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_TAC;_TA1= _TB3->f1;_TB2= (void*)_TA1;}_LL10: {void*t=_TB2;_TB2= t;goto _LL12;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_TAC;_TA2= _TB3->f1;{struct _tuple8 _TB4=*_TA2;_TB2= _TB4.f2;}}_LL12: {void*t=_TB2;_TB2= t;goto _LL14;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_TAC;_TA3= _TB3->f1;_TB2= (void*)_TA3;}_LL14: {void*t=_TB2;_TB2= t;goto _LL16;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_TAC;_TA4= _TB3->f1;_TB2= (void*)_TA4;}_LL16: {void*t=_TB2;_TB2= t;goto _LL18;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_TAC;_TA5= _TB3->f1;_TB2= (void*)_TA5;}_LL18: {void*t=_TB2;_TB2= t;goto _LL1A;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_TAC;_TA6= _TB3->f2;_TB2= (void*)_TA6;}_LL1A: {void*t=_TB2;_TB2= t;goto _LL1C;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TB3=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TAC;_TA7= _TB3->f1;_TB2= (void*)_TA7;}_LL1C: {void*t=_TB2;_TA8= e;_TA9= _TA8->loc;_TAA= env;_TAB= t;
# 557
Cyc_Binding_resolve_type(_TA9,_TAA,_TAB);
return 1;}default:
# 561
 return 1;};}}
# 565
static long Cyc_Binding_resolve_visit_f2(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Binding_Env*_T3;struct Cyc_Dict_Dict*_T4;struct Cyc_Dict_Dict*_T5;struct Cyc_Binding_Env*_T6;struct Cyc_Dict_Dict*_T7;struct Cyc_Dict_Dict*_T8;_T0= s;{
void*_T9=_T0->r;struct Cyc_List_List*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Stmt*_TC;struct Cyc_Absyn_Decl*_TD;_T1= (int*)_T9;_T2= *_T1;switch(_T2){case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TE=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T9;_TD= _TE->f1;_TC= _TE->f2;}{struct Cyc_Absyn_Decl*d=_TD;struct Cyc_Absyn_Stmt*s1=_TC;_T3= env;_T4= _T3->local_vars;_T5= 
# 568
_check_null(_T4);{struct Cyc_Dict_Dict old_locals=*_T5;
Cyc_Binding_resolve_decl(env,d);
Cyc_Binding_resolve_stmt(env,s1);_T6= env;_T7= _T6->local_vars;_T8= 
_check_null(_T7);*_T8= old_locals;
return 0;}}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TE=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T9;_TB= _TE->f1;_TA= _TE->f2;}{struct Cyc_Absyn_Exp*e=_TB;struct Cyc_List_List*scs=_TA;
# 574
Cyc_Binding_resolve_exp(env,e);
Cyc_Binding_resolve_scs(env,scs);
return 0;}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_TE=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T9;_TC= _TE->f1;_TA= _TE->f2;}{struct Cyc_Absyn_Stmt*s1=_TC;struct Cyc_List_List*scs=_TA;
# 578
Cyc_Binding_resolve_stmt(env,s1);
Cyc_Binding_resolve_scs(env,scs);
return 0;}default:
# 582
 return 1;};}}static long Cyc_Binding_resolve_visit_f1(struct Cyc_Binding_Env*,struct Cyc_Absyn_Exp*);static void*Cyc_Binding_resolve_visit_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Binding_resolve_visit_f1((struct Cyc_Binding_Env*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Binding_resolve_visit_f1__fn={(void(*)(void))Cyc_Binding_resolve_visit_f1__entry,(void(*)(void))Cyc_Binding_resolve_visit_f1};static long Cyc_Binding_resolve_visit_f2(struct Cyc_Binding_Env*,struct Cyc_Absyn_Stmt*);static void*Cyc_Binding_resolve_visit_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Binding_resolve_visit_f2((struct Cyc_Binding_Env*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Binding_resolve_visit_f2__fn={(void(*)(void))Cyc_Binding_resolve_visit_f2__entry,(void(*)(void))Cyc_Binding_resolve_visit_f2};
# 586
static void Cyc_Binding_resolve_stmt(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Stmt*s){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Binding_Env*_T2;void*_T3;struct Cyc_Absyn_Stmt*_T4;_T0= & Cyc_Binding_resolve_visit_f1__fn;_T1= & Cyc_Binding_resolve_visit_f2__fn;_T2= env;_T3= (void*)_T2;_T4= s;
Cyc_Absyn_visit_stmt(_T0,_T1,_T3,_T4);}
# 590
static void Cyc_Binding_resolve_exp(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Binding_Env*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_T0= & Cyc_Binding_resolve_visit_f1__fn;_T1= & Cyc_Binding_resolve_visit_f2__fn;_T2= env;_T3= (void*)_T2;_T4= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);}
# 594
static void Cyc_Binding_resolve_scs(struct Cyc_Binding_Env*env,struct Cyc_List_List*scs){struct Cyc_Binding_Env*_T0;struct Cyc_Dict_Dict*_T1;struct Cyc_Dict_Dict*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Binding_Env*_T5;struct Cyc_Dict_Dict*_T6;struct Cyc_Dict_Dict*_T7;struct Cyc_List_List*_T8;_T0= env;_T1= _T0->local_vars;_T2= 
_check_null(_T1);{struct Cyc_Dict_Dict old_locals=*_T2;
# 597
_TL99: if(scs!=0)goto _TL97;else{goto _TL98;}
_TL97: _T3= scs;_T4= _T3->hd;{struct Cyc_Absyn_Switch_clause*_T9=(struct Cyc_Absyn_Switch_clause*)_T4;struct Cyc_Absyn_Stmt*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Pat*_TC;{struct Cyc_Absyn_Switch_clause _TD=*_T9;_TC= _TD.pattern;_TB= _TD.where_clause;_TA= _TD.body;}{struct Cyc_Absyn_Pat*pattern=_TC;struct Cyc_Absyn_Exp*where_clause=_TB;struct Cyc_Absyn_Stmt*body=_TA;
Cyc_Binding_resolve_pat(env,pattern);
if(where_clause==0)goto _TL9A;
Cyc_Binding_resolve_exp(env,where_clause);goto _TL9B;_TL9A: _TL9B:
 Cyc_Binding_resolve_stmt(env,body);_T5= env;_T6= _T5->local_vars;_T7= 
_check_null(_T6);*_T7= old_locals;}}_T8= scs;
# 597
scs= _T8->tl;goto _TL99;_TL98:
# 605
 return;}}
# 608
static void Cyc_Binding_resolve_aggrfields(unsigned loc,struct Cyc_Binding_Env*env,struct Cyc_List_List*fs){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;
_TL9F: if(fs!=0)goto _TL9D;else{goto _TL9E;}
_TL9D: _T0= fs;_T1= _T0->hd;{struct Cyc_Absyn_Aggrfield*_T3=(struct Cyc_Absyn_Aggrfield*)_T1;struct Cyc_Absyn_Exp*_T4;struct Cyc_List_List*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;struct Cyc_Absyn_Tqual _T8;struct _fat_ptr*_T9;{struct Cyc_Absyn_Aggrfield _TA=*_T3;_T9= _TA.name;_T8= _TA.tq;_T7= _TA.type;_T6= _TA.width;_T5= _TA.attributes;_T4= _TA.requires_clause;}{struct _fat_ptr*fn=_T9;struct Cyc_Absyn_Tqual tq=_T8;void*t=_T7;struct Cyc_Absyn_Exp*width=_T6;struct Cyc_List_List*atts=_T5;struct Cyc_Absyn_Exp*requires_clause=_T4;
Cyc_Binding_resolve_type(loc,env,t);
if(width==0)goto _TLA0;
Cyc_Binding_resolve_exp(env,width);goto _TLA1;_TLA0: _TLA1:
 if(requires_clause==0)goto _TLA2;
Cyc_Binding_resolve_exp(env,requires_clause);goto _TLA3;_TLA2: _TLA3:;}}_T2= fs;
# 609
fs= _T2->tl;goto _TL9F;_TL9E:
# 617
 return;}
# 620
static struct Cyc_List_List*Cyc_Binding_get_fun_vardecls(long need_va_name,unsigned loc,struct Cyc_Binding_Env*env,struct Cyc_List_List*args,struct Cyc_Absyn_VarargInfo*vai){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;struct _tuple0*_T3;void*_T4;struct Cyc_Absyn_Vardecl*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_Absyn_VarargInfo*_T8;long _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;unsigned _TB;struct _fat_ptr _TC;struct _tuple0*_TD;void*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;
# 625
struct Cyc_List_List*vds=0;
_TLA7: if(args!=0)goto _TLA5;else{goto _TLA6;}
_TLA5: _T0= args;_T1= _T0->hd;{struct _tuple8*_T11=(struct _tuple8*)_T1;void*_T12;struct Cyc_Absyn_Tqual _T13;struct _fat_ptr*_T14;{struct _tuple8 _T15=*_T11;_T14= _T15.f0;_T13= _T15.f1;_T12= _T15.f2;}{struct _fat_ptr*a=_T14;struct Cyc_Absyn_Tqual tq=_T13;void*t=_T12;
if(a!=0)goto _TLA8;{struct Cyc_List_List*_T15=_cycalloc(sizeof(struct Cyc_List_List));
_T15->hd= 0;_T15->tl= vds;_T2= (struct Cyc_List_List*)_T15;}vds= _T2;goto _TLA4;_TLA8:{struct _tuple0*_T15=_cycalloc(sizeof(struct _tuple0));
# 632
({__typeof__(Cyc_Absyn_Loc_n())_T16=Cyc_Absyn_Loc_n();_T15->f0= _T16;});_T15->f1= a;_T3= (struct _tuple0*)_T15;}_T4= t;{struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(0U,_T3,_T4,0,0);_T5= vd;
_T5->tq= tq;{struct Cyc_List_List*_T15=_cycalloc(sizeof(struct Cyc_List_List));
_T15->hd= vd;_T15->tl= vds;_T6= (struct Cyc_List_List*)_T15;}vds= _T6;}}}_TLA4: _T7= args;
# 626
args= _T7->tl;goto _TLA7;_TLA6:
# 636
 if(vai==0)goto _TLAA;_T8= vai;{
struct Cyc_Absyn_VarargInfo _T11=*_T8;long _T12;void*_T13;struct Cyc_Absyn_Tqual _T14;struct _fat_ptr*_T15;_T15= _T11.name;_T14= _T11.tq;_T13= _T11.type;_T12= _T11.inject;{struct _fat_ptr*v=_T15;struct Cyc_Absyn_Tqual tq=_T14;void*t=_T13;long i=_T12;
if(v!=0)goto _TLAC;_T9= need_va_name;
if(!_T9)goto _TLAE;{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;
({__typeof__(_tag_fat("missing name for vararg",sizeof(char),24U))_T17=_tag_fat("missing name for vararg",sizeof(char),24U);_T16.f1= _T17;});_TA= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_TA;void*_T17[1];_T17[0]= & _T16;_TB= loc;_TC= _tag_fat(_T17,sizeof(void*),1);Cyc_Warn_err2(_TB,_TC);}goto _TLAF;_TLAE: _TLAF: goto _TLAD;
# 643
_TLAC:{void*typ=Cyc_Absyn_fatptr_type(t,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);{struct _tuple0*_T16=_cycalloc(sizeof(struct _tuple0));
({__typeof__(Cyc_Absyn_Loc_n())_T17=Cyc_Absyn_Loc_n();_T16->f0= _T17;});_T16->f1= v;_TD= (struct _tuple0*)_T16;}_TE= typ;{struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(0U,_TD,_TE,0,0);{struct Cyc_List_List*_T16=_cycalloc(sizeof(struct Cyc_List_List));
_T16->hd= vd;_T16->tl= vds;_TF= (struct Cyc_List_List*)_T16;}vds= _TF;}}_TLAD:;}}goto _TLAB;_TLAA: _TLAB:
# 648
 vds= Cyc_List_imp_rev(vds);_T10= vds;
return _T10;}
# 652
static void Cyc_Binding_resolve_function_stuff(unsigned loc,struct Cyc_Binding_Env*env,struct Cyc_Absyn_FnInfo*i){struct Cyc_Absyn_FnInfo*_T0;void*_T1;unsigned _T2;struct Cyc_Binding_Env*_T3;struct Cyc_Absyn_FnInfo*_T4;void*_T5;unsigned _T6;struct Cyc_Binding_Env*_T7;struct Cyc_Absyn_FnInfo*_T8;void*_T9;struct Cyc_Absyn_FnInfo*_TA;unsigned _TB;struct Cyc_Binding_Env*_TC;struct Cyc_List_List*_TD;void*_TE;struct _tuple8*_TF;struct _tuple8 _T10;void*_T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_FnInfo*_T13;struct Cyc_Absyn_VarargInfo*_T14;unsigned _T15;struct Cyc_Binding_Env*_T16;struct Cyc_Absyn_FnInfo*_T17;struct Cyc_Absyn_VarargInfo*_T18;void*_T19;unsigned _T1A;struct Cyc_Binding_Env*_T1B;struct Cyc_Absyn_FnInfo*_T1C;struct Cyc_List_List*_T1D;unsigned _T1E;struct Cyc_Binding_Env*_T1F;struct Cyc_Absyn_FnInfo*_T20;struct Cyc_List_List*_T21;struct Cyc_Absyn_FnInfo*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Binding_Env*_T24;struct Cyc_Absyn_FnInfo*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_FnInfo*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Binding_Env*_T29;struct Cyc_Absyn_FnInfo*_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Absyn_FnInfo*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Absyn_FnInfo*_T2E;struct Cyc_Absyn_Exp*_T2F;struct Cyc_Binding_Env*_T30;struct Cyc_Dict_Dict*_T31;struct Cyc_Dict_Dict*_T32;struct _fat_ptr*_T33;struct _tuple0*_T34;struct Cyc_Absyn_FnInfo*_T35;void*_T36;struct Cyc_Absyn_FnInfo*_T37;struct Cyc_Binding_Env*_T38;struct Cyc_Dict_Dict*_T39;struct Cyc_Dict_Dict*_T3A;struct Cyc_Binding_Env*_T3B;struct Cyc_Dict_Dict*_T3C;struct Cyc_Dict_Dict*_T3D;struct Cyc_Dict_Dict _T3E;struct _fat_ptr*_T3F;void*_T40;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T41;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T42;void*_T43;struct Cyc_Absyn_FnInfo*_T44;struct Cyc_Absyn_Exp*_T45;struct Cyc_Binding_Env*_T46;struct Cyc_Absyn_FnInfo*_T47;struct Cyc_Absyn_Exp*_T48;struct Cyc_Absyn_FnInfo*_T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Binding_Env*_T4B;struct Cyc_Absyn_FnInfo*_T4C;struct Cyc_Absyn_Exp*_T4D;struct Cyc_Binding_Env*_T4E;struct Cyc_Dict_Dict*_T4F;struct Cyc_Dict_Dict*_T50;_T0= i;_T1= _T0->effect;
if(_T1==0)goto _TLB0;_T2= loc;_T3= env;_T4= i;_T5= _T4->effect;
Cyc_Binding_resolve_type(_T2,_T3,_T5);goto _TLB1;_TLB0: _TLB1: _T6= loc;_T7= env;_T8= i;_T9= _T8->ret_type;
Cyc_Binding_resolve_type(_T6,_T7,_T9);_TA= i;{
struct Cyc_List_List*args=_TA->args;_TLB5: if(args!=0)goto _TLB3;else{goto _TLB4;}
_TLB3: _TB= loc;_TC= env;_TD= args;_TE= _TD->hd;_TF= (struct _tuple8*)_TE;_T10= *_TF;_T11= _T10.f2;Cyc_Binding_resolve_type(_TB,_TC,_T11);_T12= args;
# 656
args= _T12->tl;goto _TLB5;_TLB4:;}_T13= i;_T14= _T13->cyc_varargs;
# 658
if(_T14==0)goto _TLB6;_T15= loc;_T16= env;_T17= i;_T18= _T17->cyc_varargs;_T19= _T18->type;
Cyc_Binding_resolve_type(_T15,_T16,_T19);goto _TLB7;_TLB6: _TLB7: _T1A= loc;_T1B= env;_T1C= i;_T1D= _T1C->effconstr;
Cyc_Binding_resolve_effconstr(_T1A,_T1B,_T1D);_T1E= loc;_T1F= env;_T20= i;_T21= _T20->qual_bnd;
# 664
Cyc_Binding_resolve_qualbnd(_T1E,_T1F,_T21);_T22= i;_T23= _T22->checks_clause;
if(_T23==0)goto _TLB8;_T24= env;_T25= i;_T26= _T25->checks_clause;
Cyc_Binding_resolve_exp(_T24,_T26);goto _TLB9;_TLB8: _TLB9: _T27= i;_T28= _T27->requires_clause;
if(_T28==0)goto _TLBA;_T29= env;_T2A= i;_T2B= _T2A->requires_clause;
Cyc_Binding_resolve_exp(_T29,_T2B);goto _TLBB;_TLBA: _TLBB: _T2C= i;_T2D= _T2C->ensures_clause;
if(_T2D!=0)goto _TLBE;else{goto _TLBF;}_TLBF: _T2E= i;_T2F= _T2E->throws_clause;if(_T2F!=0)goto _TLBE;else{goto _TLBC;}
# 671
_TLBE: _T30= env;_T31= _T30->local_vars;_T32= _check_null(_T31);{struct Cyc_Dict_Dict locs=*_T32;
struct _fat_ptr*v;v= _cycalloc(sizeof(struct _fat_ptr));_T33= v;({__typeof__(_tag_fat("return_value",sizeof(char),13U))_T51=_tag_fat("return_value",sizeof(char),13U);*_T33= _T51;});{struct _tuple0*_T51=_cycalloc(sizeof(struct _tuple0));
({__typeof__(Cyc_Absyn_Loc_n())_T52=Cyc_Absyn_Loc_n();_T51->f0= _T52;});_T51->f1= v;_T34= (struct _tuple0*)_T51;}_T35= i;_T36= _T35->ret_type;{struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(0U,_T34,_T36,0,0);_T37= i;
_T37->return_value= vd;_T38= env;_T39= _T38->local_vars;_T3A= 
_check_null(_T39);_T3B= env;_T3C= _T3B->local_vars;_T3D= _check_null(_T3C);_T3E= *_T3D;_T3F= v;_T40= (void*)_T3F;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T51=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T51->tag= 0;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T52=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T52->tag= 4;_T52->f1= vd;_T42= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T52;}_T51->f1= (void*)_T42;_T41= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T51;}_T43= (void*)_T41;({__typeof__(Cyc_Dict_insert(_T3E,_T40,_T43))_T51=Cyc_Dict_insert(_T3E,_T40,_T43);*_T3A= _T51;});_T44= i;_T45= _T44->ensures_clause;
if(_T45==0)goto _TLC0;_T46= env;_T47= i;_T48= _T47->ensures_clause;
Cyc_Binding_resolve_exp(_T46,_T48);goto _TLC1;_TLC0: _TLC1: _T49= i;_T4A= _T49->throws_clause;
if(_T4A==0)goto _TLC2;_T4B= env;_T4C= i;_T4D= _T4C->throws_clause;
Cyc_Binding_resolve_exp(_T4B,_T4D);goto _TLC3;_TLC2: _TLC3: _T4E= env;_T4F= _T4E->local_vars;_T50= 
_check_null(_T4F);*_T50= locs;}}goto _TLBD;_TLBC: _TLBD:;}static struct Cyc_List_List*Cyc_Binding_lookup_datatypedecl(struct Cyc_Binding_ResolveNSEnv*,struct _fat_ptr*);static void*Cyc_Binding_lookup_datatypedecl__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Binding_lookup_datatypedecl((struct Cyc_Binding_ResolveNSEnv*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Binding_lookup_datatypedecl__fn={(void(*)(void))Cyc_Binding_lookup_datatypedecl__entry,(void(*)(void))Cyc_Binding_lookup_datatypedecl};static struct Cyc_Absyn_Enumdecl*Cyc_Binding_lookup_enumdecl(struct Cyc_Binding_ResolveNSEnv*,struct _fat_ptr*);static void*Cyc_Binding_lookup_enumdecl__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Binding_lookup_enumdecl((struct Cyc_Binding_ResolveNSEnv*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Binding_lookup_enumdecl__fn={(void(*)(void))Cyc_Binding_lookup_enumdecl__entry,(void(*)(void))Cyc_Binding_lookup_enumdecl};static struct Cyc_Absyn_Typedefdecl*Cyc_Binding_lookup_typedefdecl(struct Cyc_Binding_ResolveNSEnv*,struct _fat_ptr*);static void*Cyc_Binding_lookup_typedefdecl__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Binding_lookup_typedefdecl((struct Cyc_Binding_ResolveNSEnv*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Binding_lookup_typedefdecl__fn={(void(*)(void))Cyc_Binding_lookup_typedefdecl__entry,(void(*)(void))Cyc_Binding_lookup_typedefdecl};
# 689
static void Cyc_Binding_resolve_type(unsigned loc,struct Cyc_Binding_Env*env,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TD;union Cyc_Absyn_DatatypeInfo*_TE;unsigned _TF;struct Cyc_Binding_Env*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_List_List*_T13;union Cyc_Absyn_DatatypeInfo*_T14;struct _union_DatatypeInfo_UnknownDatatype _T15;unsigned _T16;struct _union_DatatypeInfo_UnknownDatatype _T17;struct Cyc_Absyn_UnknownDatatypeInfo _T18;struct _union_DatatypeInfo_UnknownDatatype _T19;struct Cyc_Absyn_UnknownDatatypeInfo _T1A;struct _handler_cons*_T1B;int _T1C;unsigned _T1D;struct Cyc_Binding_Env*_T1E;struct Cyc_Binding_NSCtxt*_T1F;struct _tuple0*_T20;const struct _CycFn*_T21;void*_T22;struct Cyc_List_List*_T23;void*_T24;union Cyc_Absyn_DatatypeInfo*_T25;struct Cyc_Absyn_UnknownDatatypeInfo _T26;struct Cyc_Absyn_Datatypedecl*_T27;void*_T28;struct Cyc_Binding_BindingError_exn_struct*_T29;char*_T2A;char*_T2B;void*_T2C;void*_T2D;void*_T2E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F;void*_T30;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T31;union Cyc_Absyn_DatatypeFieldInfo*_T32;unsigned _T33;struct Cyc_Binding_Env*_T34;struct Cyc_List_List*_T35;void*_T36;struct Cyc_List_List*_T37;union Cyc_Absyn_DatatypeFieldInfo*_T38;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T39;unsigned _T3A;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T3B;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T3C;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T3D;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T3E;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T3F;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T40;struct _handler_cons*_T41;int _T42;int*_T43;int _T44;unsigned _T45;struct Cyc_Binding_Env*_T46;struct Cyc_Binding_NSCtxt*_T47;struct _tuple0*_T48;const struct _CycFn*_T49;void*_T4A;struct Cyc_List_List*_T4B;void*_T4C;struct Cyc_Absyn_Datatypedecl*_T4D;struct _tuple0*_T4E;struct Cyc_Absyn_Datatypedecl*_T4F;struct _tuple0*_T50;int _T51;struct Cyc_Warn_Qvar_Warn_Warg_struct _T52;struct Cyc_Absyn_Datatypefield*_T53;struct Cyc_Warn_String_Warn_Warg_struct _T54;struct Cyc_Warn_Qvar_Warn_Warg_struct _T55;struct Cyc_Absyn_Datatypedecl*_T56;struct Cyc_Warn_String_Warn_Warg_struct _T57;struct Cyc_Warn_Qvar_Warn_Warg_struct _T58;struct Cyc_Absyn_Datatypedecl*_T59;struct Cyc_Warn_String_Warn_Warg_struct _T5A;unsigned _T5B;struct _fat_ptr _T5C;union Cyc_Absyn_DatatypeFieldInfo*_T5D;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T5E;struct Cyc_Absyn_Datatypedecl*_T5F;struct Cyc_Absyn_Datatypefield*_T60;void*_T61;struct Cyc_Binding_BindingError_exn_struct*_T62;char*_T63;char*_T64;struct Cyc_Warn_Qvar_Warn_Warg_struct _T65;struct Cyc_Warn_String_Warn_Warg_struct _T66;unsigned _T67;struct _fat_ptr _T68;void*_T69;void*_T6A;void*_T6B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6C;void*_T6D;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T6E;union Cyc_Absyn_AggrInfo*_T6F;unsigned _T70;struct Cyc_Binding_Env*_T71;struct Cyc_List_List*_T72;void*_T73;struct Cyc_List_List*_T74;union Cyc_Absyn_AggrInfo*_T75;struct _union_AggrInfo_UnknownAggr _T76;unsigned _T77;struct _union_AggrInfo_UnknownAggr _T78;struct _tuple2 _T79;struct _union_AggrInfo_UnknownAggr _T7A;struct _tuple2 _T7B;struct _union_AggrInfo_UnknownAggr _T7C;struct _tuple2 _T7D;struct _handler_cons*_T7E;int _T7F;unsigned _T80;struct Cyc_Binding_Env*_T81;struct Cyc_Binding_NSCtxt*_T82;struct _tuple0*_T83;const struct _CycFn*_T84;void*_T85;struct Cyc_Absyn_Aggrdecl*_T86;enum Cyc_Absyn_AggrKind _T87;int _T88;enum Cyc_Absyn_AggrKind _T89;int _T8A;struct Cyc_Warn_String_Warn_Warg_struct _T8B;unsigned _T8C;struct _fat_ptr _T8D;enum Cyc_Absyn_AggrKind _T8E;int _T8F;struct Cyc_Absyn_Aggrdecl*_T90;struct Cyc_Absyn_AggrdeclImpl*_T91;struct Cyc_Absyn_Aggrdecl*_T92;struct Cyc_Absyn_AggrdeclImpl*_T93;long _T94;struct Cyc_Core_Opt*_T95;void*_T96;long _T97;struct Cyc_Warn_String_Warn_Warg_struct _T98;unsigned _T99;struct _fat_ptr _T9A;union Cyc_Absyn_AggrInfo*_T9B;enum Cyc_Absyn_AggrKind _T9C;struct Cyc_Absyn_Aggrdecl*_T9D;struct _tuple0*_T9E;struct Cyc_Core_Opt*_T9F;void*_TA0;struct Cyc_Binding_BindingError_exn_struct*_TA1;char*_TA2;char*_TA3;void*_TA4;void*_TA5;void*_TA6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA7;void*_TA8;struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_TA9;struct _tuple0**_TAA;struct _handler_cons*_TAB;int _TAC;unsigned _TAD;struct Cyc_Binding_Env*_TAE;struct Cyc_Binding_NSCtxt*_TAF;struct _tuple0**_TB0;struct _tuple0*_TB1;const struct _CycFn*_TB2;void*_TB3;struct _tuple0**_TB4;struct Cyc_Absyn_Enumdecl*_TB5;void*_TB6;struct Cyc_Binding_BindingError_exn_struct*_TB7;char*_TB8;char*_TB9;unsigned _TBA;struct Cyc_Binding_Env*_TBB;struct _tuple0**_TBC;struct _tuple0*_TBD;void*_TBE;void*_TBF;struct Cyc_Binding_Env*_TC0;struct Cyc_Binding_NSCtxt*_TC1;struct Cyc_Binding_Env*_TC2;struct Cyc_Binding_NSCtxt*_TC3;struct Cyc_List_List*_TC4;long _TC5;union Cyc_Absyn_Nmspace _TC6;void*_TC7;struct Cyc_List_List*_TC8;void*_TC9;struct Cyc_Absyn_Enumfield*_TCA;struct Cyc_Absyn_Exp*_TCB;struct Cyc_Binding_Env*_TCC;struct Cyc_Absyn_Enumfield*_TCD;struct Cyc_Absyn_Exp*_TCE;struct Cyc_Binding_ResolveNSEnv*_TCF;struct Cyc_Binding_ResolveNSEnv*_TD0;struct Cyc_Dict_Dict _TD1;struct Cyc_Absyn_Enumfield*_TD2;struct _tuple0*_TD3;struct _tuple0 _TD4;struct _fat_ptr*_TD5;void*_TD6;struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*_TD7;void*_TD8;struct Cyc_List_List*_TD9;void*_TDA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TDB;struct Cyc_List_List*_TDC;void*_TDD;void*_TDE;unsigned _TDF;struct Cyc_Binding_Env*_TE0;struct Cyc_List_List*_TE1;void*_TE2;struct Cyc_List_List*_TE3;void*_TE4;void*_TE5;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TE6;struct _tuple0**_TE7;void*_TE8;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TE9;struct Cyc_Absyn_Typedefdecl**_TEA;unsigned _TEB;struct Cyc_Binding_Env*_TEC;struct Cyc_List_List*_TED;void*_TEE;struct Cyc_List_List*_TEF;struct _handler_cons*_TF0;int _TF1;unsigned _TF2;struct Cyc_Binding_Env*_TF3;struct Cyc_Binding_NSCtxt*_TF4;struct _tuple0**_TF5;struct _tuple0*_TF6;const struct _CycFn*_TF7;void*_TF8;struct _tuple0**_TF9;struct Cyc_Absyn_Typedefdecl*_TFA;void*_TFB;struct Cyc_Binding_BindingError_exn_struct*_TFC;char*_TFD;char*_TFE;struct Cyc_Warn_String_Warn_Warg_struct _TFF;struct Cyc_Warn_Qvar_Warn_Warg_struct _T100;struct _tuple0**_T101;unsigned _T102;struct _fat_ptr _T103;void*_T104;void*_T105;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T106;void***_T107;struct Cyc_Binding_Env*_T108;struct Cyc_Binding_Env*_T109;struct Cyc_Absyn_TypeDecl*_T10A;int*_T10B;unsigned _T10C;struct Cyc_Binding_Env*_T10D;struct Cyc_Absyn_Decl*_T10E;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T10F;struct Cyc_Absyn_TypeDecl*_T110;struct Cyc_Binding_Env*_T111;struct Cyc_Absyn_Decl*_T112;struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T113;struct Cyc_Absyn_TypeDecl*_T114;struct Cyc_Binding_Env*_T115;struct Cyc_Absyn_Decl*_T116;struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T117;struct Cyc_Absyn_TypeDecl*_T118;struct Cyc_Binding_Env*_T119;void*_T11A;void*_T11B;void*_T11C;long _T11D;void*_T11E;void*_T11F;void*_T120;struct Cyc_Absyn_PtrInfo _T121;struct Cyc_Absyn_PtrInfo _T122;struct Cyc_Absyn_PtrAtts _T123;struct Cyc_Absyn_PtrInfo _T124;struct Cyc_Absyn_PtrAtts _T125;void*_T126;struct Cyc_Absyn_ArrayInfo _T127;struct Cyc_Absyn_ArrayInfo _T128;void*_T129;void*_T12A;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T12B;struct Cyc_Absyn_FnInfo*_T12C;unsigned _T12D;struct Cyc_Binding_Env*_T12E;struct Cyc_Absyn_FnInfo*_T12F;struct Cyc_List_List*_T130;struct Cyc_Absyn_FnInfo*_T131;struct Cyc_Absyn_VarargInfo*_T132;struct Cyc_Absyn_FnInfo*_T133;struct Cyc_Binding_Env*_T134;struct Cyc_Binding_Env*_T135;struct Cyc_Dict_Dict*_T136;struct Cyc_Binding_Env*_T137;struct Cyc_Dict_Dict*_T138;struct Cyc_Binding_Env*_T139;struct Cyc_Dict_Dict*_T13A;const struct _CycFn*_T13B;struct Cyc_List_List*_T13C;void*_T13D;struct Cyc_Absyn_Vardecl*_T13E;struct Cyc_Binding_Env*_T13F;struct Cyc_Dict_Dict*_T140;struct Cyc_Dict_Dict*_T141;struct Cyc_Binding_Env*_T142;struct Cyc_Dict_Dict*_T143;struct Cyc_Dict_Dict*_T144;struct Cyc_Dict_Dict _T145;struct Cyc_List_List*_T146;void*_T147;struct Cyc_Absyn_Vardecl*_T148;struct _tuple0*_T149;struct _fat_ptr*_T14A;void*_T14B;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T14C;struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T14D;struct Cyc_List_List*_T14E;void*_T14F;void*_T150;struct Cyc_List_List*_T151;struct Cyc_Binding_Env*_T152;void*_T153;unsigned _T154;struct Cyc_Binding_Env*_T155;struct Cyc_Absyn_Vardecl*_T156;void*_T157;struct Cyc_Binding_Env*_T158;struct Cyc_Binding_Env*_T159;struct Cyc_Dict_Dict*_T15A;struct Cyc_Binding_Env*_T15B;struct Cyc_Dict_Dict*_T15C;struct Cyc_Binding_Env*_T15D;struct Cyc_Dict_Dict*_T15E;const struct _CycFn*_T15F;struct Cyc_Binding_Env*_T160;struct Cyc_Dict_Dict*_T161;struct Cyc_Dict_Dict*_T162;struct Cyc_Binding_Env*_T163;struct Cyc_Dict_Dict*_T164;struct Cyc_Dict_Dict _T165;struct Cyc_Absyn_Vardecl*_T166;struct _tuple0*_T167;struct _fat_ptr*_T168;void*_T169;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T16A;struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T16B;void*_T16C;struct Cyc_Binding_Env*_T16D;void*_T16E;void*_T16F;struct Cyc_Absyn_Vardecl*_T170;struct Cyc_Absyn_Exp*_T171;void*_T172;void*_T173;void*_T174;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 22: _T8= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T9= _T175->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T176=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T9;_TA= t;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TC;_TE= & _TD->f1;_T174= (union Cyc_Absyn_DatatypeInfo*)_TE;}_T173= _T175->f2;}{union Cyc_Absyn_DatatypeInfo*info=_T174;struct Cyc_List_List*targs=_T173;
# 692
_TLC9: if(targs!=0)goto _TLC7;else{goto _TLC8;}
_TLC7: _TF= loc;_T10= env;_T11= targs;_T12= _T11->hd;Cyc_Binding_resolve_type(_TF,_T10,_T12);_T13= targs;
# 692
targs= _T13->tl;goto _TLC9;_TLC8: _T14= info;{
# 694
union Cyc_Absyn_DatatypeInfo _T175=*_T14;long _T176;struct _tuple0*_T177;_T15= _T175.UnknownDatatype;_T16= _T15.tag;if(_T16!=1)goto _TLCA;_T17= _T175.UnknownDatatype;_T18= _T17.val;_T177= _T18.name;_T19= _T175.UnknownDatatype;_T1A= _T19.val;_T176= _T1A.is_extensible;{struct _tuple0*qv=_T177;long b=_T176;struct _handler_cons _T178;_T1B= & _T178;_push_handler(_T1B);{int _T179=0;_T1C= setjmp(_T178.handler);if(!_T1C)goto _TLCC;_T179= 1;goto _TLCD;_TLCC: _TLCD: if(_T179)goto _TLCE;else{goto _TLD0;}_TLD0: _T1D= loc;_T1E= env;_T1F= _T1E->ns;_T20= qv;_T21= & Cyc_Binding_lookup_datatypedecl__fn;_T22= Cyc_Binding_resolve_lookup(_T1D,_T1F,_T20,_T21);_T23= (struct Cyc_List_List*)_T22;_T24= _T23->hd;{
# 698
struct Cyc_Absyn_Datatypedecl*tud=(struct Cyc_Absyn_Datatypedecl*)_T24;_T25= info;{struct Cyc_Absyn_UnknownDatatypeInfo _T17A;_T27= tud;
_T17A.name= _T27->name;_T17A.is_extensible= b;_T26= _T17A;}({__typeof__(Cyc_Absyn_UnknownDatatype(_T26))_T17A=Cyc_Absyn_UnknownDatatype(_T26);*_T25= _T17A;});_npop_handler(0);return;}_pop_handler();goto _TLCF;_TLCE: _T28= Cyc_Core_get_exn_thrown();{void*_T17A=(void*)_T28;void*_T17B;_T29= (struct Cyc_Binding_BindingError_exn_struct*)_T17A;_T2A= _T29->tag;_T2B= Cyc_Binding_BindingError;if(_T2A!=_T2B)goto _TLD1;
# 703
Cyc_Binding_absolutize_topdecl(loc,env,qv,2U);
return;_TLD1: _T17B= _T17A;{void*exn=_T17B;_rethrow(exn);};}_TLCF:;}}goto _TLCB;_TLCA:
# 707
 return;_TLCB:;}}case 23: _T2C= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T2D= _T175->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T176=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T2D;_T2E= t;_T2F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2E;_T30= _T2F->f1;_T31= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T30;_T32= & _T31->f1;_T174= (union Cyc_Absyn_DatatypeFieldInfo*)_T32;}_T173= _T175->f2;}{union Cyc_Absyn_DatatypeFieldInfo*info=_T174;struct Cyc_List_List*targs=_T173;
# 711
_TLD6: if(targs!=0)goto _TLD4;else{goto _TLD5;}
_TLD4: _T33= loc;_T34= env;_T35= targs;_T36= _T35->hd;Cyc_Binding_resolve_type(_T33,_T34,_T36);_T37= targs;
# 711
targs= _T37->tl;goto _TLD6;_TLD5: _T38= info;{
# 713
union Cyc_Absyn_DatatypeFieldInfo _T175=*_T38;long _T176;struct _tuple0*_T177;struct _tuple0*_T178;_T39= _T175.UnknownDatatypefield;_T3A= _T39.tag;if(_T3A!=1)goto _TLD7;_T3B= _T175.UnknownDatatypefield;_T3C= _T3B.val;_T178= _T3C.datatype_name;_T3D= _T175.UnknownDatatypefield;_T3E= _T3D.val;_T177= _T3E.field_name;_T3F= _T175.UnknownDatatypefield;_T40= _T3F.val;_T176= _T40.is_extensible;{struct _tuple0*qvd=_T178;struct _tuple0*qvf=_T177;long b=_T176;{struct _handler_cons _T179;_T41= & _T179;_push_handler(_T41);{int _T17A=0;_T42= setjmp(_T179.handler);if(!_T42)goto _TLD9;_T17A= 1;goto _TLDA;_TLD9: _TLDA: if(_T17A)goto _TLDB;else{goto _TLDD;}_TLDD:{
# 718
void*_T17B=Cyc_Binding_lookup_ordinary(loc,env,qvf);struct Cyc_Absyn_Datatypefield*_T17C;struct Cyc_Absyn_Datatypedecl*_T17D;_T43= (int*)_T17B;_T44= *_T43;if(_T44!=2)goto _TLDE;{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T17E=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T17B;_T17D= _T17E->f1;_T17C= _T17E->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T17D;struct Cyc_Absyn_Datatypefield*tuf=_T17C;_T45= loc;_T46= env;_T47= _T46->ns;_T48= qvd;_T49= & Cyc_Binding_lookup_datatypedecl__fn;_T4A= Cyc_Binding_resolve_lookup(_T45,_T47,_T48,_T49);_T4B= (struct Cyc_List_List*)_T4A;_T4C= _T4B->hd;{
# 720
struct Cyc_Absyn_Datatypedecl*tud2=(struct Cyc_Absyn_Datatypedecl*)_T4C;_T4D= tud;_T4E= _T4D->name;_T4F= tud2;_T50= _T4F->name;_T51= 
Cyc_Absyn_qvar_cmp(_T4E,_T50);if(_T51==0)goto _TLE0;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T17E;_T17E.tag= 1;_T53= tuf;
_T17E.f1= _T53->name;_T52= _T17E;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T17E=_T52;{struct Cyc_Warn_String_Warn_Warg_struct _T17F;_T17F.tag= 0;({__typeof__(_tag_fat(" is a variant of ",sizeof(char),18U))_T180=_tag_fat(" is a variant of ",sizeof(char),18U);_T17F.f1= _T180;});_T54= _T17F;}{struct Cyc_Warn_String_Warn_Warg_struct _T17F=_T54;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T180;_T180.tag= 1;_T56= tud2;_T180.f1= _T56->name;_T55= _T180;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T180=_T55;{struct Cyc_Warn_String_Warn_Warg_struct _T181;_T181.tag= 0;({__typeof__(_tag_fat(" not ",sizeof(char),6U))_T182=_tag_fat(" not ",sizeof(char),6U);_T181.f1= _T182;});_T57= _T181;}{struct Cyc_Warn_String_Warn_Warg_struct _T181=_T57;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T182;_T182.tag= 1;_T59= tud;_T182.f1= _T59->name;_T58= _T182;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T182=_T58;{struct Cyc_Warn_String_Warn_Warg_struct _T183;_T183.tag= 0;
({__typeof__(_tag_fat(" (shadowing not yet implemented properly)",sizeof(char),42U))_T184=_tag_fat(" (shadowing not yet implemented properly)",sizeof(char),42U);_T183.f1= _T184;});_T5A= _T183;}{struct Cyc_Warn_String_Warn_Warg_struct _T183=_T5A;void*_T184[6];_T184[0]= & _T17E;_T184[1]= & _T17F;_T184[2]= & _T180;_T184[3]= & _T181;_T184[4]= & _T182;_T184[5]= & _T183;_T5B= loc;_T5C= _tag_fat(_T184,sizeof(void*),6);Cyc_Warn_err2(_T5B,_T5C);}}}}}}_npop_handler(0);return;_TLE0: _T5D= info;{struct Cyc_Absyn_UnknownDatatypeFieldInfo _T17E;_T5F= tud;
# 726
_T17E.datatype_name= _T5F->name;_T60= tuf;_T17E.field_name= _T60->name;_T17E.is_extensible= b;_T5E= _T17E;}({__typeof__(Cyc_Absyn_UnknownDatatypefield(_T5E))_T17E=Cyc_Absyn_UnknownDatatypefield(_T5E);*_T5D= _T17E;});_npop_handler(0);return;}}_TLDE: goto _LL36;_LL36:;}_pop_handler();goto _TLDC;_TLDB: _T61= Cyc_Core_get_exn_thrown();{void*_T17B=(void*)_T61;void*_T17C;_T62= (struct Cyc_Binding_BindingError_exn_struct*)_T17B;_T63= _T62->tag;_T64= Cyc_Binding_BindingError;if(_T63!=_T64)goto _TLE2;goto _LL3B;_TLE2: _T17C= _T17B;{void*exn=_T17C;_rethrow(exn);}_LL3B:;}_TLDC:;}}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T179;_T179.tag= 1;
# 735
_T179.f1= qvf;_T65= _T179;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T179=_T65;{struct Cyc_Warn_String_Warn_Warg_struct _T17A;_T17A.tag= 0;({__typeof__(_tag_fat(" is not a datatype field",sizeof(char),25U))_T17B=_tag_fat(" is not a datatype field",sizeof(char),25U);_T17A.f1= _T17B;});_T66= _T17A;}{struct Cyc_Warn_String_Warn_Warg_struct _T17A=_T66;void*_T17B[2];_T17B[0]= & _T179;_T17B[1]= & _T17A;_T67= loc;_T68= _tag_fat(_T17B,sizeof(void*),2);Cyc_Warn_err2(_T67,_T68);}}
return;}_TLD7:
# 738
 return;;}}case 24: _T69= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T69;_T6A= _T175->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T176=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T6A;_T6B= t;_T6C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6B;_T6D= _T6C->f1;_T6E= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T6D;_T6F= & _T6E->f1;_T174= (union Cyc_Absyn_AggrInfo*)_T6F;}_T173= _T175->f2;}{union Cyc_Absyn_AggrInfo*info=_T174;struct Cyc_List_List*targs=_T173;
# 742
_TLE7: if(targs!=0)goto _TLE5;else{goto _TLE6;}
_TLE5: _T70= loc;_T71= env;_T72= targs;_T73= _T72->hd;Cyc_Binding_resolve_type(_T70,_T71,_T73);_T74= targs;
# 742
targs= _T74->tl;goto _TLE7;_TLE6: _T75= info;{
# 744
union Cyc_Absyn_AggrInfo _T175=*_T75;struct Cyc_Core_Opt*_T176;struct _tuple0*_T177;enum Cyc_Absyn_AggrKind _T178;_T76= _T175.UnknownAggr;_T77= _T76.tag;if(_T77!=1)goto _TLE8;_T78= _T175.UnknownAggr;_T79= _T78.val;_T178= _T79.f0;_T7A= _T175.UnknownAggr;_T7B= _T7A.val;_T177= _T7B.f1;_T7C= _T175.UnknownAggr;_T7D= _T7C.val;_T176= _T7D.f2;{enum Cyc_Absyn_AggrKind ak=_T178;struct _tuple0*qv=_T177;struct Cyc_Core_Opt*bo=_T176;struct _handler_cons _T179;_T7E= & _T179;_push_handler(_T7E);{int _T17A=0;_T7F= setjmp(_T179.handler);if(!_T7F)goto _TLEA;_T17A= 1;goto _TLEB;_TLEA: _TLEB: if(_T17A)goto _TLEC;else{goto _TLEE;}_TLEE: _T80= loc;_T81= env;_T82= _T81->ns;_T83= qv;_T84= & Cyc_Binding_lookup_aggrdecl__fn;_T85= Cyc_Binding_resolve_lookup(_T80,_T82,_T83,_T84);{
# 747
struct Cyc_Absyn_Aggrdecl*ad=(struct Cyc_Absyn_Aggrdecl*)_T85;_T86= ad;_T87= _T86->kind;_T88= (int)_T87;_T89= ak;_T8A= (int)_T89;
if(_T88==_T8A)goto _TLEF;{struct Cyc_Warn_String_Warn_Warg_struct _T17B;_T17B.tag= 0;
({__typeof__(_tag_fat("struct vs. union mismatch with earlier declaration",sizeof(char),51U))_T17C=_tag_fat("struct vs. union mismatch with earlier declaration",sizeof(char),51U);_T17B.f1= _T17C;});_T8B= _T17B;}{struct Cyc_Warn_String_Warn_Warg_struct _T17B=_T8B;void*_T17C[1];_T17C[0]= & _T17B;_T8C= loc;_T8D= _tag_fat(_T17C,sizeof(void*),1);Cyc_Warn_err2(_T8C,_T8D);}goto _TLF0;_TLEF: _TLF0: _T8E= ak;_T8F= (int)_T8E;
if(_T8F!=1)goto _TLF1;if(bo==0)goto _TLF1;_T90= ad;_T91= _T90->impl;if(_T91==0)goto _TLF1;_T92= ad;_T93= _T92->impl;_T94= _T93->tagged;_T95= bo;_T96= _T95->v;_T97= (long)_T96;if(_T94==_T97)goto _TLF1;{struct Cyc_Warn_String_Warn_Warg_struct _T17B;_T17B.tag= 0;
# 752
({__typeof__(_tag_fat("@tagged mismatch with earlier declaration",sizeof(char),42U))_T17C=_tag_fat("@tagged mismatch with earlier declaration",sizeof(char),42U);_T17B.f1= _T17C;});_T98= _T17B;}{struct Cyc_Warn_String_Warn_Warg_struct _T17B=_T98;void*_T17C[1];_T17C[0]= & _T17B;_T99= loc;_T9A= _tag_fat(_T17C,sizeof(void*),1);Cyc_Warn_err2(_T99,_T9A);}goto _TLF2;_TLF1: _TLF2: _T9B= info;_T9C= ak;_T9D= ad;_T9E= _T9D->name;_T9F= bo;
({__typeof__(Cyc_Absyn_UnknownAggr(_T9C,_T9E,_T9F))_T17B=Cyc_Absyn_UnknownAggr(_T9C,_T9E,_T9F);*_T9B= _T17B;});_npop_handler(0);return;}_pop_handler();goto _TLED;_TLEC: _TA0= Cyc_Core_get_exn_thrown();{void*_T17B=(void*)_TA0;void*_T17C;_TA1= (struct Cyc_Binding_BindingError_exn_struct*)_T17B;_TA2= _TA1->tag;_TA3= Cyc_Binding_BindingError;if(_TA2!=_TA3)goto _TLF3;
# 757
Cyc_Binding_absolutize_topdecl(loc,env,qv,2U);
return;_TLF3: _T17C= _T17B;{void*exn=_T17C;_rethrow(exn);};}_TLED:;}}goto _TLE9;_TLE8:
# 761
 return;_TLE9:;}}case 19: _TA4= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA4;_TA5= _T175->f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T176=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_TA5;_TA6= t;_TA7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA6;_TA8= _TA7->f1;_TA9= (struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_TA8;_TAA= & _TA9->f1;_T174= (struct _tuple0**)_TAA;_T173= _T176->f2;}}{struct _tuple0**qv=_T174;struct Cyc_Absyn_Enumdecl*edo=_T173;
# 765
if(edo==0)goto _TLF5;
return;_TLF5: {struct _handler_cons _T175;_TAB= & _T175;_push_handler(_TAB);{int _T176=0;_TAC= setjmp(_T175.handler);if(!_TAC)goto _TLF7;_T176= 1;goto _TLF8;_TLF7: _TLF8: if(_T176)goto _TLF9;else{goto _TLFB;}_TLFB: _TAD= loc;_TAE= env;_TAF= _TAE->ns;_TB0= qv;_TB1= *_TB0;_TB2= & Cyc_Binding_lookup_enumdecl__fn;_TB3= Cyc_Binding_resolve_lookup(_TAD,_TAF,_TB1,_TB2);{
# 768
struct Cyc_Absyn_Enumdecl*ed=(struct Cyc_Absyn_Enumdecl*)_TB3;_TB4= qv;_TB5= ed;
*_TB4= _TB5->name;_npop_handler(0);return;}_pop_handler();goto _TLFA;_TLF9: _TB6= Cyc_Core_get_exn_thrown();{void*_T177=(void*)_TB6;void*_T178;_TB7= (struct Cyc_Binding_BindingError_exn_struct*)_T177;_TB8= _TB7->tag;_TB9= Cyc_Binding_BindingError;if(_TB8!=_TB9)goto _TLFC;_TBA= loc;_TBB= env;_TBC= qv;_TBD= *_TBC;
# 773
Cyc_Binding_absolutize_topdecl(_TBA,_TBB,_TBD,2U);
return;_TLFC: _T178= _T177;{void*exn=_T178;_rethrow(exn);};}_TLFA:;}}}case 20: _TBE= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBE;_TBF= _T175->f1;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T176=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_TBF;_T174= _T176->f1;}}{struct Cyc_List_List*fs=_T174;_TC0= env;_TC1= _TC0->ns;_TC2= env;_TC3= _TC2->ns;_TC4= _TC3->curr_ns;_TC5= 
# 823
Cyc_Binding_in_cinclude(env);_TC6= Cyc_Absyn_Abs_n(_TC4,_TC5);_TC7= Cyc_Binding_get_ns_data(_TC1,_TC6);{struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_TC7;
_TL101: if(fs!=0)goto _TLFF;else{goto _TL100;}
_TLFF: _TC8= fs;_TC9= _TC8->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_TC9;_TCA= f;_TCB= _TCA->tag;
if(_TCB==0)goto _TL102;_TCC= env;_TCD= f;_TCE= _TCD->tag;
Cyc_Binding_resolve_exp(_TCC,_TCE);goto _TL103;_TL102: _TL103: _TCF= decl_ns_data;_TD0= decl_ns_data;_TD1= _TD0->ordinaries;_TD2= f;_TD3= _TD2->name;_TD4= *_TD3;_TD5= _TD4.f1;_TD6= (void*)_TD5;{struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*_T175=_cycalloc(sizeof(struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct));_T175->tag= 4;
# 829
_T175->f1= t;_T175->f2= f;_TD7= (struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*)_T175;}_TD8= (void*)_TD7;
# 828
({__typeof__(
Cyc_Dict_insert(_TD1,_TD6,_TD8))_T175=Cyc_Dict_insert(_TD1,_TD6,_TD8);
# 828
_TCF->ordinaries= _T175;});}_TD9= fs;
# 824
fs= _TD9->tl;goto _TL101;_TL100:
# 831
 return;}}default: _TDA= t;_TDB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDA;_TDC= _TDB->f2;if(_TDC!=0)goto _TL104;_LL18:
# 846
 return;_TL104: _TDD= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDD;_TDE= _T175->f1;_T174= (void*)_TDE;_T173= _T175->f2;}{void*c=_T174;struct Cyc_List_List*ts=_T173;
# 848
_TL109: if(ts!=0)goto _TL107;else{goto _TL108;}
_TL107: _TDF= loc;_TE0= env;_TE1= ts;_TE2= _TE1->hd;Cyc_Binding_resolve_type(_TDF,_TE0,_TE2);_TE3= ts;
# 848
ts= _TE3->tl;goto _TL109;_TL108:
# 850
 return;}};case 8: _TE4= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TE4;_TE5= t;_TE6= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TE5;_TE7= & _TE6->f1;_T174= (struct _tuple0**)_TE7;_T173= _T175->f2;_TE8= t;_TE9= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TE8;_TEA= & _TE9->f3;_T172= (struct Cyc_Absyn_Typedefdecl**)_TEA;}{struct _tuple0**tdn=_T174;struct Cyc_List_List*targs=_T173;struct Cyc_Absyn_Typedefdecl**tdo=_T172;
# 778
_TL10D: if(targs!=0)goto _TL10B;else{goto _TL10C;}
_TL10B: _TEB= loc;_TEC= env;_TED= targs;_TEE= _TED->hd;Cyc_Binding_resolve_type(_TEB,_TEC,_TEE);_TEF= targs;
# 778
targs= _TEF->tl;goto _TL10D;_TL10C:{struct _handler_cons _T175;_TF0= & _T175;_push_handler(_TF0);{int _T176=0;_TF1= setjmp(_T175.handler);if(!_TF1)goto _TL10E;_T176= 1;goto _TL10F;_TL10E: _TL10F: if(_T176)goto _TL110;else{goto _TL112;}_TL112: _TF2= loc;_TF3= env;_TF4= _TF3->ns;_TF5= tdn;_TF6= *_TF5;_TF7= & Cyc_Binding_lookup_typedefdecl__fn;_TF8= Cyc_Binding_resolve_lookup(_TF2,_TF4,_TF6,_TF7);{
# 781
struct Cyc_Absyn_Typedefdecl*td=(struct Cyc_Absyn_Typedefdecl*)_TF8;_TF9= tdn;_TFA= td;
# 785
*_TF9= _TFA->name;_npop_handler(0);return;}_pop_handler();goto _TL111;_TL110: _TFB= Cyc_Core_get_exn_thrown();{void*_T177=(void*)_TFB;void*_T178;_TFC= (struct Cyc_Binding_BindingError_exn_struct*)_T177;_TFD= _TFC->tag;_TFE= Cyc_Binding_BindingError;if(_TFD!=_TFE)goto _TL113;goto _LL4F;_TL113: _T178= _T177;{void*exn=_T178;_rethrow(exn);}_LL4F:;}_TL111:;}}{struct Cyc_Warn_String_Warn_Warg_struct _T175;_T175.tag= 0;
# 791
({__typeof__(_tag_fat("unbound typdef name ",sizeof(char),21U))_T176=_tag_fat("unbound typdef name ",sizeof(char),21U);_T175.f1= _T176;});_TFF= _T175;}{struct Cyc_Warn_String_Warn_Warg_struct _T175=_TFF;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T176;_T176.tag= 1;_T101= tdn;_T176.f1= *_T101;_T100= _T176;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T176=_T100;void*_T177[2];_T177[0]= & _T175;_T177[1]= & _T176;_T102= loc;_T103= _tag_fat(_T177,sizeof(void*),2);Cyc_Warn_err2(_T102,_T103);}}
return;}case 10: _T104= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T104;_T174= _T175->f1;_T105= t;_T106= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T105;_T107= & _T106->f2;_T173= (void***)_T107;}{struct Cyc_Absyn_TypeDecl*td=_T174;void***to=_T173;_T108= env;{
# 796
struct Cyc_Dict_Dict*old_locals=_T108->local_vars;_T109= env;
_T109->local_vars= 0;_T10A= td;{
void*_T175=_T10A->r;struct Cyc_Absyn_Datatypedecl*_T176;struct Cyc_Absyn_Enumdecl*_T177;struct Cyc_Absyn_Aggrdecl*_T178;_T10B= (int*)_T175;_T10C= *_T10B;switch(_T10C){case 0:{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T179=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T175;_T178= _T179->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T178;_T10D= env;{struct Cyc_Absyn_Decl*_T179=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T17A=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T17A->tag= 5;
# 800
_T17A->f1= ad;_T10F= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T17A;}_T179->r= (void*)_T10F;_T110= td;_T179->loc= _T110->loc;_T10E= (struct Cyc_Absyn_Decl*)_T179;}Cyc_Binding_resolve_decl(_T10D,_T10E);goto _LL54;}case 1:{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T179=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T175;_T177= _T179->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T177;_T111= env;{struct Cyc_Absyn_Decl*_T179=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T17A=_cycalloc(sizeof(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct));_T17A->tag= 7;
# 803
_T17A->f1= ed;_T113= (struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T17A;}_T179->r= (void*)_T113;_T114= td;_T179->loc= _T114->loc;_T112= (struct Cyc_Absyn_Decl*)_T179;}Cyc_Binding_resolve_decl(_T111,_T112);goto _LL54;}default:{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T179=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T175;_T176= _T179->f1;}{struct Cyc_Absyn_Datatypedecl*tud=_T176;_T115= env;{struct Cyc_Absyn_Decl*_T179=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T17A=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct));_T17A->tag= 6;
# 806
_T17A->f1= tud;_T117= (struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T17A;}_T179->r= (void*)_T117;_T118= td;_T179->loc= _T118->loc;_T116= (struct Cyc_Absyn_Decl*)_T179;}Cyc_Binding_resolve_decl(_T115,_T116);goto _LL54;}}_LL54:;}_T119= env;
# 809
_T119->local_vars= old_locals;
return;}}case 7: _T11A= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T11A;_T174= _T175->f3;}{struct Cyc_List_List*fs=_T174;
# 817
Cyc_Binding_resolve_aggrfields(loc,env,fs);
return;}case 3: _T11B= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T175=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T11B;_T11C= _T175->f2;_T174= (void*)_T11C;}{void*to=_T174;_T11D= Cyc_Flags_resolve;
# 833
if(!_T11D)goto _TL116;
# 836
Cyc_BansheeIf_register_toplevel_cvar(t);goto _LL0;
# 839
_TL116: _T174= to;goto _LL14;}case 1: _T11E= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T175=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T11E;_T11F= _T175->f2;_T174= (void*)_T11F;}_LL14: {void*to=_T174;
# 841
if(to==0)goto _TL118;
Cyc_Binding_resolve_type(loc,env,to);goto _TL119;_TL118: _TL119:
 return;}case 2: goto _LL18;case 4: _T120= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T120;_T121= _T175->f1;_T174= _T121.elt_type;_T122= _T175->f1;_T123= _T122.ptr_atts;_T173= _T123.eff;_T124= _T175->f1;_T125= _T124.ptr_atts;_T172= _T125.bounds;}{void*t1=_T174;void*t2=_T173;void*bds=_T172;
# 853
Cyc_Binding_resolve_type(loc,env,t1);
Cyc_Binding_resolve_type(loc,env,t2);
Cyc_Binding_resolve_type(loc,env,bds);
return;}case 5: _T126= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T126;_T127= _T175->f1;_T174= _T127.elt_type;_T128= _T175->f1;_T171= _T128.num_elts;}{void*t1=_T174;struct Cyc_Absyn_Exp*eo=_T171;
# 859
Cyc_Binding_resolve_type(loc,env,t1);
if(eo==0)goto _TL11A;
Cyc_Binding_resolve_exp(env,eo);goto _TL11B;_TL11A: _TL11B:
 return;}case 6: _T129= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T129;_T12A= t;_T12B= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T12A;_T12C= & _T12B->f1;_T174= (struct Cyc_Absyn_FnInfo*)_T12C;}{struct Cyc_Absyn_FnInfo*i=(struct Cyc_Absyn_FnInfo*)_T174;_T12D= loc;_T12E= env;_T12F= i;_T130= _T12F->args;_T131= i;_T132= _T131->cyc_varargs;{
# 867
struct Cyc_List_List*vds=Cyc_Binding_get_fun_vardecls(0,_T12D,_T12E,_T130,_T132);_T133= i;
_T133->arg_vardecls= vds;_T134= env;{
struct Cyc_Dict_Dict*old_locals=_T134->local_vars;
if(old_locals==0)goto _TL11C;_T135= env;{struct Cyc_Dict_Dict*_T175=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T137= env;_T138= _T137->local_vars;
*_T175= *_T138;_T136= (struct Cyc_Dict_Dict*)_T175;}_T135->local_vars= _T136;goto _TL11D;
# 873
_TL11C: _T139= env;{struct Cyc_Dict_Dict*_T175=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T13B= & Cyc_strptrcmp__fn;({__typeof__(Cyc_Dict_empty(_T13B))_T176=Cyc_Dict_empty(_T13B);*_T175= _T176;});_T13A= (struct Cyc_Dict_Dict*)_T175;}_T139->local_vars= _T13A;_TL11D:{
struct Cyc_List_List*vds1=vds;_TL121: if(vds1!=0)goto _TL11F;else{goto _TL120;}
_TL11F: _T13C= vds1;_T13D= _T13C->hd;_T13E= (struct Cyc_Absyn_Vardecl*)_T13D;if(_T13E==0)goto _TL122;_T13F= env;_T140= _T13F->local_vars;_T141= 
_check_null(_T140);_T142= env;_T143= _T142->local_vars;_T144= _check_null(_T143);_T145= *_T144;_T146= vds1;_T147= _T146->hd;_T148= (struct Cyc_Absyn_Vardecl*)_T147;_T149= _T148->name;_T14A= _T149->f1;_T14B= (void*)_T14A;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T175=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T175->tag= 0;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T176=_cycalloc(sizeof(struct Cyc_Absyn_Param_b_Absyn_Binding_struct));_T176->tag= 3;_T14E= vds1;_T14F= _T14E->hd;
_T176->f1= (struct Cyc_Absyn_Vardecl*)_T14F;_T14D= (struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T176;}_T175->f1= (void*)_T14D;_T14C= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T175;}_T150= (void*)_T14C;
# 876
({__typeof__(Cyc_Dict_insert(_T145,_T14B,_T150))_T175=Cyc_Dict_insert(_T145,_T14B,_T150);*_T141= _T175;});goto _TL123;_TL122: _TL123: _T151= vds1;
# 874
vds1= _T151->tl;goto _TL121;_TL120:;}
# 878
Cyc_Binding_resolve_function_stuff(loc,env,i);_T152= env;
_T152->local_vars= old_locals;
return;}}}case 12: _T153= t;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T153;_T170= _T175->f1;_T171= _T175->f2;}{struct Cyc_Absyn_Vardecl*vd=_T170;struct Cyc_Absyn_Exp*e=_T171;_T154= loc;_T155= env;_T156= vd;_T157= _T156->type;
# 883
Cyc_Binding_resolve_type(_T154,_T155,_T157);_T158= env;{
struct Cyc_Dict_Dict*old_locals=_T158->local_vars;
if(old_locals==0)goto _TL124;_T159= env;{struct Cyc_Dict_Dict*_T175=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T15B= env;_T15C= _T15B->local_vars;
*_T175= *_T15C;_T15A= (struct Cyc_Dict_Dict*)_T175;}_T159->local_vars= _T15A;goto _TL125;
# 888
_TL124: _T15D= env;{struct Cyc_Dict_Dict*_T175=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T15F= & Cyc_strptrcmp__fn;({__typeof__(Cyc_Dict_empty(_T15F))_T176=Cyc_Dict_empty(_T15F);*_T175= _T176;});_T15E= (struct Cyc_Dict_Dict*)_T175;}_T15D->local_vars= _T15E;_TL125: _T160= env;_T161= _T160->local_vars;_T162= 
_check_null(_T161);_T163= env;_T164= _T163->local_vars;_T165= *_T164;_T166= vd;_T167= _T166->name;_T168= _T167->f1;_T169= (void*)_T168;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T175=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T175->tag= 0;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T176=_cycalloc(sizeof(struct Cyc_Absyn_Param_b_Absyn_Binding_struct));_T176->tag= 3;_T176->f1= vd;_T16B= (struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T176;}_T175->f1= (void*)_T16B;_T16A= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T175;}_T16C= (void*)_T16A;({__typeof__(Cyc_Dict_insert(_T165,_T169,_T16C))_T175=Cyc_Dict_insert(_T165,_T169,_T16C);*_T162= _T175;});
Cyc_Binding_resolve_exp(env,e);_T16D= env;
_T16D->local_vars= old_locals;
return;}}case 9: _T16E= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T16E;_T171= _T175->f1;}{struct Cyc_Absyn_Exp*e=_T171;_T171= e;goto _LL26;}default: _T16F= t;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T16F;_T171= _T175->f1;}_LL26: {struct Cyc_Absyn_Exp*e=_T171;
# 897
Cyc_Binding_resolve_exp(env,e);
return;}}_LL0:;}struct _tuple14{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
# 902
static void Cyc_Binding_resolve_pat(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;void*_T1;int*_T2;unsigned _T3;void*_T4;struct _handler_cons*_T5;int _T6;int*_T7;unsigned _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;unsigned _TA;struct _fat_ptr _TB;struct Cyc_Absyn_Pat*_TC;struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_TD;struct Cyc_Absyn_Pat*_TE;struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_TF;void*_T10;struct Cyc_Absyn_Pat*_T11;struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T12;void*_T13;struct Cyc_Binding_BindingError_exn_struct*_T14;char*_T15;char*_T16;struct Cyc_Absyn_Pat*_T17;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T18;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T19;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T1A;void*_T1B;void*_T1C;struct Cyc_Binding_Env*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_Absyn_Pat*_T20;struct Cyc_List_List*_T21;struct _handler_cons*_T22;int _T23;int*_T24;unsigned _T25;struct Cyc_List_List*_T26;struct _tuple14*_T27;struct Cyc_List_List*_T28;void*_T29;struct Cyc_List_List*_T2A;struct Cyc_Absyn_Aggrdecl**_T2B;union Cyc_Absyn_AggrInfo _T2C;struct Cyc_Absyn_Pat*_T2D;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T2E;struct Cyc_Absyn_Pat*_T2F;struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T30;struct Cyc_Warn_String_Warn_Warg_struct _T31;unsigned _T32;struct _fat_ptr _T33;void*_T34;struct Cyc_Binding_BindingError_exn_struct*_T35;char*_T36;char*_T37;struct Cyc_Warn_Qvar_Warn_Warg_struct _T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;unsigned _T3A;struct _fat_ptr _T3B;void*_T3C;void*_T3D;void*_T3E;void*_T3F;void*_T40;void*_T41;void*_T42;void*_T43;int*_T44;int _T45;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T46;void*_T47;int*_T48;int _T49;void*_T4A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4B;void*_T4C;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T4D;union Cyc_Absyn_AggrInfo*_T4E;union Cyc_Absyn_AggrInfo*_T4F;struct _union_AggrInfo_UnknownAggr _T50;unsigned _T51;struct _union_AggrInfo_UnknownAggr _T52;struct _tuple2 _T53;struct _union_AggrInfo_UnknownAggr _T54;struct _tuple2 _T55;struct _handler_cons*_T56;int _T57;unsigned _T58;struct Cyc_Binding_Env*_T59;struct Cyc_Binding_NSCtxt*_T5A;struct _tuple0*_T5B;const struct _CycFn*_T5C;void*_T5D;union Cyc_Absyn_AggrInfo*_T5E;struct Cyc_Absyn_Aggrdecl**_T5F;void*_T60;struct Cyc_Binding_BindingError_exn_struct*_T61;char*_T62;char*_T63;struct Cyc_Warn_Qvar_Warn_Warg_struct _T64;struct Cyc_Warn_String_Warn_Warg_struct _T65;struct Cyc_Absyn_Pat*_T66;unsigned _T67;struct _fat_ptr _T68;struct Cyc_Absyn_Pat*_T69;unsigned _T6A;struct Cyc_Binding_Env*_T6B;void*_T6C;struct Cyc_Binding_Env*_T6D;struct Cyc_List_List*_T6E;void*_T6F;struct _tuple14*_T70;struct _tuple14 _T71;struct Cyc_Absyn_Pat*_T72;struct Cyc_List_List*_T73;void*_T74;struct Cyc_Binding_Env*_T75;struct Cyc_List_List*_T76;void*_T77;struct Cyc_Absyn_Pat*_T78;struct Cyc_List_List*_T79;unsigned _T7A;void*_T7B;_T0= p;{struct Cyc_Absyn_Pat _T7C=*_T0;_T7B= _T7C.r;_T7A= _T7C.loc;}{void*r=_T7B;unsigned loc=_T7A;struct Cyc_Absyn_Pat*_T7C;long _T7D;struct Cyc_List_List*_T7E;void*_T7F;_T1= r;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 14: _T4= r;{struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct*_T80=(struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct*)_T4;_T7F= _T80->f1;}{struct _tuple0*qv=_T7F;{struct _handler_cons _T80;_T5= & _T80;_push_handler(_T5);{int _T81=0;_T6= setjmp(_T80.handler);if(!_T6)goto _TL127;_T81= 1;goto _TL128;_TL127: _TL128: if(_T81)goto _TL129;else{goto _TL12B;}_TL12B:{
# 909
void*_T82=Cyc_Binding_lookup_ordinary(loc,env,qv);struct Cyc_Absyn_Enumfield*_T83;struct Cyc_Absyn_Datatypefield*_T84;void*_T85;_T7= (int*)_T82;_T8= *_T7;switch(_T8){case 0: goto _LL26;case 1:{struct Cyc_Warn_String_Warn_Warg_struct _T86;_T86.tag= 0;
# 913
({__typeof__(_tag_fat("struct tag used without arguments in pattern",sizeof(char),45U))_T87=_tag_fat("struct tag used without arguments in pattern",sizeof(char),45U);_T86.f1= _T87;});_T9= _T86;}{struct Cyc_Warn_String_Warn_Warg_struct _T86=_T9;void*_T87[1];_T87[0]= & _T86;_TA= loc;_TB= _tag_fat(_T87,sizeof(void*),1);Cyc_Warn_err2(_TA,_TB);}_npop_handler(0);return;case 2:{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T86=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T82;_T85= _T86->f1;_T84= _T86->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T85;struct Cyc_Absyn_Datatypefield*tuf=_T84;_TC= p;{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T86=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct));_T86->tag= 7;
# 916
_T86->f1= tud;_T86->f2= tuf;_T86->f3= 0;_T86->f4= 0;_TD= (struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T86;}_TC->r= (void*)_TD;_npop_handler(0);return;}case 3:{struct Cyc_Binding_EnumRes_Binding_Resolved_struct*_T86=(struct Cyc_Binding_EnumRes_Binding_Resolved_struct*)_T82;_T85= _T86->f1;_T83= _T86->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T85;struct Cyc_Absyn_Enumfield*ef=_T83;_TE= p;{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T86=_cycalloc(sizeof(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct));_T86->tag= 12;
# 919
_T86->f1= ed;_T86->f2= ef;_TF= (struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T86;}_TE->r= (void*)_TF;_npop_handler(0);return;}default:{struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*_T86=(struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*)_T82;_T10= _T86->f1;_T85= (void*)_T10;_T83= _T86->f2;}{void*t=_T85;struct Cyc_Absyn_Enumfield*ef=_T83;_T11= p;{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T86=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct));_T86->tag= 13;
# 922
_T86->f1= t;_T86->f2= ef;_T12= (struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T86;}_T11->r= (void*)_T12;_npop_handler(0);return;}}_LL26:;}_pop_handler();goto _TL12A;_TL129: _T13= Cyc_Core_get_exn_thrown();{void*_T82=(void*)_T13;void*_T83;_T14= (struct Cyc_Binding_BindingError_exn_struct*)_T82;_T15= _T14->tag;_T16= Cyc_Binding_BindingError;if(_T15!=_T16)goto _TL12D;goto _LL31;_TL12D: _T83= _T82;{void*exn=_T83;_rethrow(exn);}_LL31:;}_TL12A:;}}{
# 929
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(0U,qv,Cyc_Absyn_void_type,0,0);
Cyc_Binding_resolve_and_add_vardecl(loc,env,vd);_T17= p;{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T80=_cycalloc(sizeof(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct));_T80->tag= 1;
_T80->f1= vd;_T19= & Cyc_Absyn_Wild_p_val;_T1A= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T19;_T1B= (void*)_T1A;({__typeof__(Cyc_Absyn_new_pat(_T1B,0U))_T81=Cyc_Absyn_new_pat(_T1B,0U);_T80->f2= _T81;});_T18= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T80;}_T17->r= (void*)_T18;
return;}}case 15: _T1C= r;{struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*_T80=(struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*)_T1C;_T7F= _T80->f1;_T7E= _T80->f2;_T7D= _T80->f3;}{struct _tuple0*qv=_T7F;struct Cyc_List_List*volatile ps=_T7E;long dots=_T7D;{
# 935
struct Cyc_List_List*ps2=ps;_TL132: if(ps2!=0)goto _TL130;else{goto _TL131;}
_TL130: _T1D= env;_T1E= ps2;_T1F= _T1E->hd;_T20= (struct Cyc_Absyn_Pat*)_T1F;Cyc_Binding_resolve_pat(_T1D,_T20);_T21= ps2;
# 935
ps2= _T21->tl;goto _TL132;_TL131:;}{struct _handler_cons _T80;_T22= & _T80;_push_handler(_T22);{int _T81=0;_T23= setjmp(_T80.handler);if(!_T23)goto _TL133;_T81= 1;goto _TL134;_TL133: _TL134: if(_T81)goto _TL135;else{goto _TL137;}_TL137:{
# 938
void*_T82=Cyc_Binding_lookup_ordinary(loc,env,qv);struct Cyc_Absyn_Datatypefield*_T83;struct Cyc_Absyn_Datatypedecl*_T84;struct Cyc_Absyn_Aggrdecl*_T85;_T24= (int*)_T82;_T25= *_T24;switch(_T25){case 0: goto _LL36;case 1:{struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_T86=(struct Cyc_Binding_AggrRes_Binding_Resolved_struct*)_T82;_T85= _T86->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T85;
# 942
struct Cyc_List_List*new_ps=0;
_TL13C: if(ps!=0)goto _TL13A;else{goto _TL13B;}
_TL13A:{struct Cyc_List_List*_T86=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple14*_T87=_cycalloc(sizeof(struct _tuple14));_T87->f0= 0;_T28= ps;_T29= _T28->hd;_T87->f1= (struct Cyc_Absyn_Pat*)_T29;_T27= (struct _tuple14*)_T87;}_T86->hd= _T27;_T86->tl= new_ps;_T26= (struct Cyc_List_List*)_T86;}new_ps= _T26;_T2A= ps;
# 943
ps= _T2A->tl;goto _TL13C;_TL13B:{struct Cyc_Absyn_Aggrdecl**_T86=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
# 945
*_T86= ad;_T2B= (struct Cyc_Absyn_Aggrdecl**)_T86;}_T2C= Cyc_Absyn_KnownAggr(_T2B);{void*atype=Cyc_Absyn_aggr_type(_T2C,0);_T2D= p;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T86=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct));_T86->tag= 6;
_T86->f1= atype;_T86->f2= 0;_T86->f3= 0;({__typeof__(Cyc_List_imp_rev(new_ps))_T87=Cyc_List_imp_rev(new_ps);_T86->f4= _T87;});_T86->f5= dots;_T2E= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T86;}_T2D->r= (void*)_T2E;_npop_handler(0);return;}}case 2:{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T86=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T82;_T84= _T86->f1;_T83= _T86->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T84;struct Cyc_Absyn_Datatypefield*tuf=_T83;_T2F= p;{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T86=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct));_T86->tag= 7;
# 949
_T86->f1= tud;_T86->f2= tuf;_T86->f3= ps;_T86->f4= dots;_T30= (struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T86;}_T2F->r= (void*)_T30;_npop_handler(0);return;}case 3: goto _LL40;default: _LL40:{struct Cyc_Warn_String_Warn_Warg_struct _T86;_T86.tag= 0;
# 953
({__typeof__(_tag_fat("enum tag used with arguments in pattern",sizeof(char),40U))_T87=_tag_fat("enum tag used with arguments in pattern",sizeof(char),40U);_T86.f1= _T87;});_T31= _T86;}{struct Cyc_Warn_String_Warn_Warg_struct _T86=_T31;void*_T87[1];_T87[0]= & _T86;_T32= loc;_T33= _tag_fat(_T87,sizeof(void*),1);Cyc_Warn_err2(_T32,_T33);}_npop_handler(0);return;}_LL36:;}_pop_handler();goto _TL136;_TL135: _T34= Cyc_Core_get_exn_thrown();{void*_T82=(void*)_T34;void*_T83;_T35= (struct Cyc_Binding_BindingError_exn_struct*)_T82;_T36= _T35->tag;_T37= Cyc_Binding_BindingError;if(_T36!=_T37)goto _TL13D;goto _LL41;_TL13D: _T83= _T82;{void*exn=_T83;_rethrow(exn);}_LL41:;}_TL136:;}}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T80;_T80.tag= 1;
# 960
_T80.f1= qv;_T38= _T80;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T80=_T38;{struct Cyc_Warn_String_Warn_Warg_struct _T81;_T81.tag= 0;({__typeof__(_tag_fat(" is not a constructor in pattern",sizeof(char),33U))_T82=_tag_fat(" is not a constructor in pattern",sizeof(char),33U);_T81.f1= _T82;});_T39= _T81;}{struct Cyc_Warn_String_Warn_Warg_struct _T81=_T39;void*_T82[2];_T82[0]= & _T80;_T82[1]= & _T81;_T3A= loc;_T3B= _tag_fat(_T82,sizeof(void*),2);Cyc_Warn_err2(_T3A,_T3B);}}
return;}case 0:
# 964
 return;case 3: _T3C= r;{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T80=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T3C;_T7F= _T80->f1;_T7C= _T80->f2;}{struct Cyc_Absyn_Vardecl*vd=_T7F;struct Cyc_Absyn_Pat*p2=_T7C;_T7F= vd;_T7C= p2;goto _LLD;}case 1: _T3D= r;{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T80=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T3D;_T7F= _T80->f1;_T7C= _T80->f2;}_LLD: {struct Cyc_Absyn_Vardecl*vd=_T7F;struct Cyc_Absyn_Pat*p2=_T7C;
# 969
Cyc_Binding_resolve_pat(env,p2);_T7F= vd;goto _LLF;}case 4: _T3E= r;{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T80=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T3E;_T7F= _T80->f2;}_LLF: {struct Cyc_Absyn_Vardecl*vd=_T7F;_T7F= vd;goto _LL11;}case 2: _T3F= r;{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T80=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T3F;_T7F= _T80->f2;}_LL11: {struct Cyc_Absyn_Vardecl*vd=_T7F;
# 974
Cyc_Binding_resolve_and_add_vardecl(loc,env,vd);goto _LL3;}case 5: _T40= r;{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T80=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T40;_T7F= _T80->f1;}{struct Cyc_Absyn_Pat*p2=_T7F;
# 978
Cyc_Binding_resolve_pat(env,p2);
return;}case 16: _T41= r;{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T80=(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T41;_T7F= _T80->f1;}{struct Cyc_Absyn_Exp*e=_T7F;
# 981
Cyc_Binding_resolve_exp(env,e);
return;}case 8: goto _LL19;case 9: _LL19: goto _LL1B;case 10: _LL1B: goto _LL1D;case 11: _LL1D:
# 988
 return;case 6: _T42= r;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T80=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T42;_T43= _T80->f1;_T7F= (void*)_T43;_T7E= _T80->f4;}{void*topt=_T7F;struct Cyc_List_List*dps=_T7E;
# 991
if(topt==0)goto _TL13F;{
void*t=topt;
void*_T80=Cyc_Absyn_compress(t);void*_T81;_T44= (int*)_T80;_T45= *_T44;if(_T45!=0)goto _TL141;_T46= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T80;_T47= _T46->f1;_T48= (int*)_T47;_T49= *_T48;if(_T49!=24)goto _TL143;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T82=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T80;_T4A= _T82->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T83=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T4A;_T4B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T80;_T4C= _T4B->f1;_T4D= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T4C;_T4E= & _T4D->f1;_T81= (union Cyc_Absyn_AggrInfo*)_T4E;}}{union Cyc_Absyn_AggrInfo*info=(union Cyc_Absyn_AggrInfo*)_T81;_T4F= info;{
# 995
union Cyc_Absyn_AggrInfo _T82=*_T4F;struct _tuple0*_T83;enum Cyc_Absyn_AggrKind _T84;_T50= _T82.UnknownAggr;_T51= _T50.tag;if(_T51!=1)goto _TL145;_T52= _T82.UnknownAggr;_T53= _T52.val;_T84= _T53.f0;_T54= _T82.UnknownAggr;_T55= _T54.val;_T83= _T55.f1;{enum Cyc_Absyn_AggrKind ak=_T84;struct _tuple0*n=_T83;{struct _handler_cons _T85;_T56= & _T85;_push_handler(_T56);{int _T86=0;_T57= setjmp(_T85.handler);if(!_T57)goto _TL147;_T86= 1;goto _TL148;_TL147: _TL148: if(_T86)goto _TL149;else{goto _TL14B;}_TL14B: _T58= loc;_T59= env;_T5A= _T59->ns;_T5B= n;_T5C= & Cyc_Binding_lookup_aggrdecl__fn;_T5D= Cyc_Binding_resolve_lookup(_T58,_T5A,_T5B,_T5C);{
# 998
struct Cyc_Absyn_Aggrdecl*ad=(struct Cyc_Absyn_Aggrdecl*)_T5D;_T5E= info;{struct Cyc_Absyn_Aggrdecl**_T87=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
*_T87= ad;_T5F= (struct Cyc_Absyn_Aggrdecl**)_T87;}({__typeof__(Cyc_Absyn_KnownAggr(_T5F))_T87=Cyc_Absyn_KnownAggr(_T5F);*_T5E= _T87;});}_pop_handler();goto _TL14A;_TL149: _T60= Cyc_Core_get_exn_thrown();{void*_T87=(void*)_T60;void*_T88;_T61= (struct Cyc_Binding_BindingError_exn_struct*)_T87;_T62= _T61->tag;_T63= Cyc_Binding_BindingError;if(_T62!=_T63)goto _TL14C;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T89;_T89.tag= 1;
# 1002
_T89.f1= n;_T64= _T89;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T89=_T64;{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;({__typeof__(_tag_fat(" is an undefined aggregate",sizeof(char),27U))_T8B=_tag_fat(" is an undefined aggregate",sizeof(char),27U);_T8A.f1= _T8B;});_T65= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T65;void*_T8B[2];_T8B[0]= & _T89;_T8B[1]= & _T8A;_T66= p;_T67= _T66->loc;_T68= _tag_fat(_T8B,sizeof(void*),2);Cyc_Warn_err2(_T67,_T68);}}goto _LL50;_TL14C: _T88= _T87;{void*exn=_T88;_rethrow(exn);}_LL50:;}_TL14A:;}}goto _LL4B;}_TL145: goto _LL4B;_LL4B:;}goto _LL46;}_TL143: goto _LL49;_TL141: _LL49: _T69= p;_T6A= _T69->loc;_T6B= env;_T6C= topt;
# 1011
Cyc_Binding_resolve_type(_T6A,_T6B,_T6C);goto _LL46;_LL46:;}goto _TL140;_TL13F: _TL140:
# 1015
 _TL151: if(dps!=0)goto _TL14F;else{goto _TL150;}
_TL14F: _T6D= env;_T6E= dps;_T6F= _T6E->hd;_T70= (struct _tuple14*)_T6F;_T71= *_T70;_T72= _T71.f1;Cyc_Binding_resolve_pat(_T6D,_T72);_T73= dps;
# 1015
dps= _T73->tl;goto _TL151;_TL150:
# 1017
 return;}case 7: _T74= r;{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T80=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T74;_T7E= _T80->f3;}{struct Cyc_List_List*ps=_T7E;
# 1019
_TL155: if(ps!=0)goto _TL153;else{goto _TL154;}
_TL153: _T75= env;_T76= ps;_T77= _T76->hd;_T78= (struct Cyc_Absyn_Pat*)_T77;Cyc_Binding_resolve_pat(_T75,_T78);_T79= ps;
# 1019
ps= _T79->tl;goto _TL155;_TL154:
# 1021
 return;}case 12: goto _LL25;default: _LL25:
# 1024
 return;}_LL3:;}}struct _tuple15{void*f0;void*f1;};
# 1028
static void Cyc_Binding_resolve_rgnpo(unsigned loc,struct Cyc_Binding_Env*env,struct Cyc_List_List*po){unsigned _T0;struct Cyc_Binding_Env*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple15*_T4;struct _tuple15 _T5;void*_T6;unsigned _T7;struct Cyc_Binding_Env*_T8;struct Cyc_List_List*_T9;void*_TA;struct _tuple15*_TB;struct _tuple15 _TC;void*_TD;struct Cyc_List_List*_TE;
_TL159: if(po!=0)goto _TL157;else{goto _TL158;}
_TL157: _T0= loc;_T1= env;_T2= po;_T3= _T2->hd;_T4= (struct _tuple15*)_T3;_T5= *_T4;_T6= _T5.f0;Cyc_Binding_resolve_type(_T0,_T1,_T6);_T7= loc;_T8= env;_T9= po;_TA= _T9->hd;_TB= (struct _tuple15*)_TA;_TC= *_TB;_TD= _TC.f1;
Cyc_Binding_resolve_type(_T7,_T8,_TD);_TE= po;
# 1029
po= _TE->tl;goto _TL159;_TL158:;}
# 1035
static void Cyc_Binding_resolve_effconstr(unsigned loc,struct Cyc_Binding_Env*env,struct Cyc_List_List*effc){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;void*_T6;void*_T7;struct Cyc_List_List*_T8;
_TL15D: if(effc!=0)goto _TL15B;else{goto _TL15C;}
_TL15B: _T0= effc;{void*_T9=_T0->hd;void*_TA;void*_TB;_T1= (int*)_T9;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_TC=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T9;_T3= _TC->f1;_TB= (void*)_T3;}{void*e=_TB;
# 1039
Cyc_Binding_resolve_type(loc,env,e);goto _LL0;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_TC=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T9;_T4= _TC->f1;_TB= (void*)_T4;_T5= _TC->f2;_TA= (void*)_T5;}{void*e1=_TB;void*e2=_TA;_TB= e1;_TA= e2;goto _LL6;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_TC=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T9;_T6= _TC->f1;_TB= (void*)_T6;_T7= _TC->f2;_TA= (void*)_T7;}_LL6: {void*e1=_TB;void*e2=_TA;
# 1045
Cyc_Binding_resolve_type(loc,env,e1);
Cyc_Binding_resolve_type(loc,env,e2);goto _LL0;}}_LL0:;}_T8= effc;
# 1036
effc= _T8->tl;goto _TL15D;_TL15C:;}
# 1052
static void Cyc_Binding_resolve_qualbnd(unsigned loc,struct Cyc_Binding_Env*env,struct Cyc_List_List*qb){unsigned _T0;struct Cyc_Binding_Env*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple15*_T4;struct _tuple15 _T5;void*_T6;unsigned _T7;struct Cyc_Binding_Env*_T8;struct Cyc_List_List*_T9;void*_TA;struct _tuple15*_TB;struct _tuple15 _TC;void*_TD;struct Cyc_List_List*_TE;
_TL162: if(qb!=0)goto _TL160;else{goto _TL161;}
_TL160: _T0= loc;_T1= env;_T2= qb;_T3= _T2->hd;_T4= (struct _tuple15*)_T3;_T5= *_T4;_T6= _T5.f0;Cyc_Binding_resolve_type(_T0,_T1,_T6);_T7= loc;_T8= env;_T9= qb;_TA= _T9->hd;_TB= (struct _tuple15*)_TA;_TC= *_TB;_TD= _TC.f1;
Cyc_Binding_resolve_type(_T7,_T8,_TD);_TE= qb;
# 1053
qb= _TE->tl;goto _TL162;_TL161:;}struct Cyc_Binding_ExportSymsEnv{struct Cyc_List_List**exlist_ptr;struct Cyc_Dict_Dict*out_dict;struct Cyc_Binding_Env*env;struct _tuple10*hides;};extern int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);void* __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Absyn_qvar_cmp((struct _tuple0*)a0,(struct _tuple0*)a1));}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};struct _tuple16{unsigned f0;struct _tuple0*f1;long f2;};
# 1068
static void Cyc_Binding_export_all_symbols(struct Cyc_Binding_ExportSymsEnv*cenv,struct _fat_ptr*name,void*res){struct Cyc_Binding_ExportSymsEnv*_T0;struct _tuple10*_T1;void*_T2;int*_T3;unsigned _T4;void*_T5;void*_T6;struct _tuple0*_T7;struct _tuple0*_T8;const struct _CycFn*_T9;struct Cyc_List_List*_TA;struct _tuple0*_TB;void*_TC;long _TD;struct _tuple16*_TE;struct _tuple16*_TF;struct _tuple16*_T10;struct Cyc_List_List**_T11;struct Cyc_List_List*_T12;struct Cyc_List_List**_T13;struct Cyc_Dict_Dict*_T14;struct Cyc_Dict_Dict*_T15;struct Cyc_Dict_Dict _T16;struct _fat_ptr*_T17;void*_T18;void*_T19;void*_T1A;struct Cyc_Dict_Dict*_T1B;struct Cyc_Dict_Dict*_T1C;struct Cyc_Dict_Dict _T1D;struct _fat_ptr*_T1E;void*_T1F;void*_T20;void*_T21;struct Cyc_Dict_Dict*_T22;struct Cyc_Dict_Dict*_T23;struct Cyc_Dict_Dict _T24;struct _fat_ptr*_T25;void*_T26;void*_T27;void*_T28;void*_T29;void*_T2A;unsigned _T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct Cyc_List_List*_T2E;unsigned _T2F;struct Cyc_Binding_Env*_T30;struct Cyc_Dict_Dict*_T31;struct Cyc_List_List**_T32;_T0= cenv;{struct Cyc_Binding_ExportSymsEnv _T33=*_T0;_T32= _T33.exlist_ptr;_T31= _T33.out_dict;_T30= _T33.env;_T1= _T33.hides;{struct _tuple10 _T34=*_T1;_T2F= _T34.f0;_T2E= _T34.f1;}}{struct Cyc_List_List**exlist_ptr=_T32;struct Cyc_Dict_Dict*out_dict=_T31;struct Cyc_Binding_Env*env=_T30;unsigned wcloc=_T2F;struct Cyc_List_List*hidelist=_T2E;struct Cyc_Absyn_Datatypefield*_T33;struct Cyc_Absyn_Datatypedecl*_T34;struct Cyc_Absyn_Enumfield*_T35;void*_T36;_T2= res;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 0: _T5= res;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T37=(struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T5;_T6= _T37->f1;_T36= (void*)_T6;}{void*bnd=_T36;
# 1073
struct _tuple0*qv;qv= _cycalloc(sizeof(struct _tuple0));_T7= qv;({__typeof__(Cyc_Absyn_Rel_n(0))_T37=Cyc_Absyn_Rel_n(0);_T7->f0= _T37;});_T8= qv;_T8->f1= name;_T9= & Cyc_Absyn_qvar_cmp__fn;_TA= hidelist;_TB= qv;_TC= (void*)_TB;_TD= 
Cyc_List_mem(_T9,_TA,_TC);if(!_TD)goto _TL164;
# 1079
return;_TL164:
# 1081
 Cyc_Binding_absolutize_decl(wcloc,env,qv,4U);{
struct _tuple16*ex_sym;ex_sym= _cycalloc(sizeof(struct _tuple16));_TE= ex_sym;_TE->f0= wcloc;_TF= ex_sym;_TF->f1= qv;_T10= ex_sym;_T10->f2= 0;_T11= exlist_ptr;{struct Cyc_List_List*_T37=_cycalloc(sizeof(struct Cyc_List_List));
_T37->hd= ex_sym;_T13= exlist_ptr;_T37->tl= *_T13;_T12= (struct Cyc_List_List*)_T37;}*_T11= _T12;_T14= out_dict;_T15= out_dict;_T16= *_T15;_T17= name;_T18= (void*)_T17;_T19= res;
({__typeof__(Cyc_Dict_insert(_T16,_T18,_T19))_T37=Cyc_Dict_insert(_T16,_T18,_T19);*_T14= _T37;});goto _LL3;}}case 3: _T1A= res;{struct Cyc_Binding_EnumRes_Binding_Resolved_struct*_T37=(struct Cyc_Binding_EnumRes_Binding_Resolved_struct*)_T1A;_T36= _T37->f1;_T35= _T37->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T36;struct Cyc_Absyn_Enumfield*ef=_T35;_T1B= out_dict;_T1C= out_dict;_T1D= *_T1C;_T1E= name;_T1F= (void*)_T1E;_T20= res;
# 1087
({__typeof__(Cyc_Dict_insert(_T1D,_T1F,_T20))_T37=Cyc_Dict_insert(_T1D,_T1F,_T20);*_T1B= _T37;});goto _LL3;}case 1: _T21= res;{struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_T37=(struct Cyc_Binding_AggrRes_Binding_Resolved_struct*)_T21;_T36= _T37->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T36;_T22= out_dict;_T23= out_dict;_T24= *_T23;_T25= name;_T26= (void*)_T25;_T27= res;
# 1091
({__typeof__(Cyc_Dict_insert(_T24,_T26,_T27))_T37=Cyc_Dict_insert(_T24,_T26,_T27);*_T22= _T37;});goto _LL3;}case 4: _T28= res;{struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*_T37=(struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*)_T28;_T29= _T37->f1;_T36= (void*)_T29;_T35= _T37->f2;}{void*t=_T36;struct Cyc_Absyn_Enumfield*ef=_T35;goto _LL3;}default: _T2A= res;{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T37=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T2A;_T34= _T37->f1;_T33= _T37->f2;}{struct Cyc_Absyn_Datatypedecl*dd=_T34;struct Cyc_Absyn_Datatypefield*df=_T33;_T2B= wcloc;_T2C= 
# 1096
_tag_fat("Unexpected binding from extern C Include",sizeof(char),41U);_T2D= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T2B,_T2C,_T2D);goto _LL3;}}_LL3:;}}struct _tuple17{struct Cyc_Absyn_Tqual f0;void*f1;};static struct Cyc_Binding_ResolveNSEnv*Cyc_Binding_mt_renv(long);static void*Cyc_Binding_mt_renv__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Binding_mt_renv((long)((long)a0));}static const struct _CycFn Cyc_Binding_mt_renv__fn={(void(*)(void))Cyc_Binding_mt_renv__entry,(void(*)(void))Cyc_Binding_mt_renv};static void Cyc_Binding_export_all_symbols(struct Cyc_Binding_ExportSymsEnv*,struct _fat_ptr*,void*);static void Cyc_Binding_export_all_symbols__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_Binding_export_all_symbols((struct Cyc_Binding_ExportSymsEnv*)a0,(struct _fat_ptr*)a1,a2);}static const struct _CycFn Cyc_Binding_export_all_symbols__fn={(void(*)(void))Cyc_Binding_export_all_symbols__entry,(void(*)(void))Cyc_Binding_export_all_symbols};
# 1108
static void Cyc_Binding_resolve_decl(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;struct Cyc_Absyn_Decl*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Vardecl*_T4;struct Cyc_Absyn_Exp*_T5;long _T6;struct Cyc_Binding_Env*_T7;struct Cyc_Absyn_Vardecl*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Binding_Env*_TA;long _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;unsigned _TD;struct _fat_ptr _TE;unsigned _TF;struct Cyc_Binding_Env*_T10;struct Cyc_Absyn_Fndecl*_T11;struct _tuple0*_T12;struct Cyc_Absyn_Fndecl*_T13;enum Cyc_Absyn_Scope _T14;struct Cyc_Absyn_Fndecl*_T15;struct Cyc_Absyn_Fndecl*_T16;struct Cyc_Absyn_FnInfo _T17;unsigned _T18;struct Cyc_Binding_Env*_T19;struct Cyc_Absyn_Fndecl*_T1A;struct Cyc_Absyn_FnInfo _T1B;struct Cyc_List_List*_T1C;struct Cyc_Absyn_Fndecl*_T1D;struct Cyc_Absyn_FnInfo _T1E;struct Cyc_Absyn_VarargInfo*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Vardecl*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;void*_T25;struct Cyc_List_List*_T26;struct Cyc_Absyn_Fndecl*_T27;struct Cyc_Core_Opt*_T28;struct Cyc_Absyn_Fndecl*_T29;long _T2A;unsigned _T2B;struct Cyc_Binding_Env*_T2C;struct Cyc_Absyn_Fndecl*_T2D;struct _tuple0*_T2E;struct Cyc_Binding_Env*_T2F;struct Cyc_Binding_Env*_T30;struct Cyc_Dict_Dict*_T31;struct Cyc_Binding_Env*_T32;struct Cyc_Dict_Dict*_T33;struct Cyc_Binding_Env*_T34;struct Cyc_Dict_Dict*_T35;const struct _CycFn*_T36;struct Cyc_List_List*_T37;void*_T38;struct Cyc_Absyn_Vardecl*_T39;struct Cyc_Binding_Env*_T3A;struct Cyc_Dict_Dict*_T3B;struct Cyc_Dict_Dict*_T3C;struct Cyc_Binding_Env*_T3D;struct Cyc_Dict_Dict*_T3E;struct Cyc_Dict_Dict*_T3F;struct Cyc_Dict_Dict _T40;struct Cyc_List_List*_T41;void*_T42;struct Cyc_Absyn_Vardecl*_T43;struct _tuple0*_T44;struct _fat_ptr*_T45;void*_T46;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T47;struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T48;struct Cyc_List_List*_T49;void*_T4A;void*_T4B;struct Cyc_List_List*_T4C;unsigned _T4D;struct Cyc_Binding_Env*_T4E;struct Cyc_Absyn_Fndecl*_T4F;struct Cyc_Absyn_FnInfo*_T50;struct Cyc_Absyn_FnInfo*_T51;struct Cyc_Dict_Dict*_T52;struct Cyc_Dict_Dict*_T53;struct Cyc_Dict_Dict _T54;struct _fat_ptr*_T55;void*_T56;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T57;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T58;void*_T59;struct Cyc_Binding_Env*_T5A;struct Cyc_Dict_Dict*_T5B;struct Cyc_Dict_Dict*_T5C;struct Cyc_Binding_Env*_T5D;struct Cyc_Dict_Dict*_T5E;struct Cyc_Dict_Dict*_T5F;struct Cyc_Dict_Dict _T60;struct _fat_ptr*_T61;void*_T62;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T63;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T64;void*_T65;struct Cyc_Binding_Env*_T66;struct Cyc_Binding_NSCtxt*_T67;union Cyc_Absyn_Nmspace _T68;void*_T69;struct Cyc_Binding_ResolveNSEnv*_T6A;struct Cyc_Binding_ResolveNSEnv*_T6B;struct Cyc_Dict_Dict _T6C;struct _fat_ptr*_T6D;void*_T6E;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T6F;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T70;void*_T71;long _T72;struct Cyc_Binding_Env*_T73;struct Cyc_Absyn_Fndecl*_T74;struct Cyc_Absyn_Stmt*_T75;struct Cyc_Binding_Env*_T76;long _T77;struct Cyc_Warn_String_Warn_Warg_struct _T78;unsigned _T79;struct _fat_ptr _T7A;unsigned _T7B;struct Cyc_Binding_Env*_T7C;struct Cyc_List_List*_T7D;void*_T7E;struct Cyc_Absyn_Vardecl*_T7F;struct Cyc_List_List*_T80;long _T81;struct Cyc_Warn_String_Warn_Warg_struct _T82;unsigned _T83;struct _fat_ptr _T84;unsigned _T85;struct Cyc_Binding_Env*_T86;struct Cyc_Absyn_Typedefdecl*_T87;struct _tuple0*_T88;enum Cyc_Absyn_Scope _T89;struct Cyc_Absyn_Typedefdecl*_T8A;long _T8B;struct Cyc_Absyn_Typedefdecl*_T8C;struct Cyc_Binding_Env*_T8D;struct Cyc_Binding_NSCtxt*_T8E;union Cyc_Absyn_Nmspace _T8F;void*_T90;struct Cyc_Absyn_Typedefdecl*_T91;void*_T92;unsigned _T93;struct Cyc_Binding_Env*_T94;struct Cyc_Absyn_Typedefdecl*_T95;void*_T96;struct Cyc_Binding_Env*_T97;long _T98;struct Cyc_Binding_ResolveNSEnv*_T99;struct Cyc_Binding_ResolveNSEnv*_T9A;struct Cyc_Dict_Dict _T9B;struct _fat_ptr*_T9C;void*_T9D;struct Cyc_Absyn_Typedefdecl*_T9E;void*_T9F;long _TA0;struct Cyc_Warn_String_Warn_Warg_struct _TA1;unsigned _TA2;struct _fat_ptr _TA3;unsigned _TA4;struct Cyc_Binding_Env*_TA5;struct Cyc_Absyn_Aggrdecl*_TA6;struct _tuple0*_TA7;struct Cyc_Absyn_Aggrdecl*_TA8;enum Cyc_Absyn_Scope _TA9;struct Cyc_Absyn_Aggrdecl*_TAA;struct Cyc_Binding_Env*_TAB;struct Cyc_Binding_NSCtxt*_TAC;union Cyc_Absyn_Nmspace _TAD;void*_TAE;struct Cyc_Binding_ResolveNSEnv*_TAF;struct Cyc_Dict_Dict _TB0;struct _fat_ptr*_TB1;void*_TB2;long _TB3;struct Cyc_Absyn_Aggrdecl*_TB4;struct Cyc_Absyn_AggrdeclImpl*_TB5;struct Cyc_Binding_Env*_TB6;long _TB7;struct Cyc_Binding_ResolveNSEnv*_TB8;struct Cyc_Binding_ResolveNSEnv*_TB9;struct Cyc_Dict_Dict _TBA;struct _fat_ptr*_TBB;void*_TBC;struct Cyc_Absyn_Aggrdecl*_TBD;void*_TBE;struct Cyc_Binding_ResolveNSEnv*_TBF;struct Cyc_Binding_ResolveNSEnv*_TC0;struct Cyc_Dict_Dict _TC1;struct _fat_ptr*_TC2;void*_TC3;struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_TC4;void*_TC5;struct Cyc_Absyn_Aggrdecl*_TC6;struct Cyc_Absyn_AggrdeclImpl*_TC7;struct Cyc_Absyn_Aggrdecl*_TC8;long _TC9;struct Cyc_Warn_String_Warn_Warg_struct _TCA;unsigned _TCB;struct _fat_ptr _TCC;unsigned _TCD;struct Cyc_Binding_Env*_TCE;struct Cyc_Absyn_Enumdecl*_TCF;struct _tuple0*_TD0;struct Cyc_Absyn_Enumdecl*_TD1;enum Cyc_Absyn_Scope _TD2;struct Cyc_Absyn_Enumdecl*_TD3;struct Cyc_Binding_Env*_TD4;struct Cyc_Binding_NSCtxt*_TD5;union Cyc_Absyn_Nmspace _TD6;void*_TD7;struct Cyc_Binding_ResolveNSEnv*_TD8;struct Cyc_Dict_Dict _TD9;struct _fat_ptr*_TDA;void*_TDB;long _TDC;struct Cyc_Absyn_Enumdecl*_TDD;struct Cyc_Core_Opt*_TDE;struct Cyc_Binding_Env*_TDF;long _TE0;struct Cyc_Binding_ResolveNSEnv*_TE1;struct Cyc_Binding_ResolveNSEnv*_TE2;struct Cyc_Dict_Dict _TE3;struct _fat_ptr*_TE4;void*_TE5;struct Cyc_Absyn_Enumdecl*_TE6;void*_TE7;struct Cyc_Absyn_Enumdecl*_TE8;struct Cyc_Core_Opt*_TE9;struct Cyc_Absyn_Enumdecl*_TEA;struct Cyc_Core_Opt*_TEB;void*_TEC;struct Cyc_List_List*_TED;void*_TEE;struct Cyc_Absyn_Enumfield*_TEF;unsigned _TF0;struct Cyc_Binding_Env*_TF1;struct Cyc_Absyn_Enumfield*_TF2;struct _tuple0*_TF3;struct Cyc_Absyn_Enumdecl*_TF4;enum Cyc_Absyn_Scope _TF5;struct Cyc_Absyn_Enumfield*_TF6;struct Cyc_Absyn_Exp*_TF7;struct Cyc_Binding_Env*_TF8;struct Cyc_Absyn_Enumfield*_TF9;struct Cyc_Absyn_Exp*_TFA;struct Cyc_Binding_Env*_TFB;long _TFC;struct Cyc_Binding_ResolveNSEnv*_TFD;struct Cyc_Binding_ResolveNSEnv*_TFE;struct Cyc_Dict_Dict _TFF;struct Cyc_Absyn_Enumfield*_T100;struct _tuple0*_T101;struct _tuple0 _T102;struct _fat_ptr*_T103;void*_T104;struct Cyc_Binding_EnumRes_Binding_Resolved_struct*_T105;void*_T106;struct Cyc_List_List*_T107;struct _handler_cons*_T108;int _T109;unsigned _T10A;struct Cyc_Binding_Env*_T10B;struct Cyc_Binding_NSCtxt*_T10C;struct Cyc_Absyn_Datatypedecl*_T10D;struct _tuple0*_T10E;const struct _CycFn*_T10F;void*_T110;struct Cyc_List_List*_T111;void*_T112;struct Cyc_Absyn_Datatypedecl*_T113;long _T114;struct Cyc_Binding_BindingError_exn_struct*_T115;void*_T116;struct Cyc_Absyn_Datatypedecl*_T117;struct Cyc_Absyn_Datatypedecl*_T118;struct Cyc_Absyn_Datatypedecl*_T119;struct Cyc_Absyn_Datatypedecl*_T11A;struct Cyc_Binding_Env*_T11B;struct Cyc_Binding_NSCtxt*_T11C;union Cyc_Absyn_Nmspace _T11D;void*_T11E;struct Cyc_Binding_ResolveNSEnv*_T11F;struct Cyc_Binding_ResolveNSEnv*_T120;struct Cyc_Dict_Dict _T121;struct _fat_ptr*_T122;void*_T123;struct Cyc_List_List*_T124;void*_T125;void*_T126;struct Cyc_Binding_BindingError_exn_struct*_T127;char*_T128;char*_T129;unsigned _T12A;struct Cyc_Binding_Env*_T12B;struct Cyc_Absyn_Datatypedecl*_T12C;struct _tuple0*_T12D;struct Cyc_Absyn_Datatypedecl*_T12E;enum Cyc_Absyn_Scope _T12F;struct Cyc_Absyn_Datatypedecl*_T130;struct Cyc_Binding_Env*_T131;struct Cyc_Binding_NSCtxt*_T132;union Cyc_Absyn_Nmspace _T133;void*_T134;struct Cyc_Binding_ResolveNSEnv*_T135;struct Cyc_Dict_Dict _T136;struct _fat_ptr*_T137;void*_T138;long _T139;struct Cyc_Absyn_Datatypedecl*_T13A;struct Cyc_Core_Opt*_T13B;struct Cyc_Binding_ResolveNSEnv*_T13C;struct Cyc_Binding_ResolveNSEnv*_T13D;struct Cyc_Dict_Dict _T13E;struct _fat_ptr*_T13F;void*_T140;struct Cyc_List_List*_T141;void*_T142;struct Cyc_Absyn_Datatypedecl*_T143;struct Cyc_Absyn_Datatypedecl*_T144;struct Cyc_Core_Opt*_T145;struct Cyc_Absyn_Datatypedecl*_T146;struct Cyc_Core_Opt*_T147;void*_T148;struct Cyc_List_List*_T149;void*_T14A;struct Cyc_Absyn_Datatypefield*_T14B;unsigned _T14C;struct Cyc_Binding_Env*_T14D;struct Cyc_List_List*_T14E;void*_T14F;struct _tuple17*_T150;struct _tuple17 _T151;void*_T152;struct Cyc_List_List*_T153;struct Cyc_Absyn_Datatypefield*_T154;struct _tuple0*_T155;struct _tuple0 _T156;struct _union_Nmspace_Abs_n _T157;unsigned _T158;struct _union_Nmspace_Rel_n _T159;struct Cyc_List_List*_T15A;struct Cyc_Absyn_Datatypedecl*_T15B;long _T15C;struct Cyc_Absyn_Datatypefield*_T15D;struct _tuple0*_T15E;struct Cyc_Binding_Env*_T15F;struct Cyc_Binding_NSCtxt*_T160;struct Cyc_List_List*_T161;struct Cyc_Absyn_Datatypefield*_T162;struct _tuple0*_T163;struct Cyc_Absyn_Datatypedecl*_T164;struct _tuple0*_T165;struct _tuple0 _T166;struct Cyc_Warn_String_Warn_Warg_struct _T167;struct Cyc_Absyn_Datatypefield*_T168;unsigned _T169;struct _fat_ptr _T16A;struct _fat_ptr _T16B;struct _fat_ptr _T16C;struct Cyc_Binding_Env*_T16D;struct Cyc_Binding_NSCtxt*_T16E;struct Cyc_Absyn_Datatypefield*_T16F;struct _tuple0*_T170;struct _tuple0 _T171;union Cyc_Absyn_Nmspace _T172;void*_T173;struct Cyc_Binding_ResolveNSEnv*_T174;struct Cyc_Binding_ResolveNSEnv*_T175;struct Cyc_Dict_Dict _T176;struct Cyc_Absyn_Datatypefield*_T177;struct _tuple0*_T178;struct _tuple0 _T179;struct _fat_ptr*_T17A;void*_T17B;struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T17C;void*_T17D;struct Cyc_List_List*_T17E;struct Cyc_Binding_Env*_T17F;struct Cyc_Binding_NSCtxt*_T180;struct _fat_ptr*_T181;long _T182;void*_T183;const struct _CycFn*_T184;struct Cyc_Binding_Env*_T185;struct Cyc_Binding_NSCtxt*_T186;struct Cyc_Absyn_Decl*_T187;unsigned _T188;struct Cyc_Binding_Env*_T189;struct Cyc_Binding_NSCtxt*_T18A;struct _tuple0*_T18B;struct Cyc_Binding_Env*_T18C;struct Cyc_Binding_NSCtxt*_T18D;struct Cyc_Binding_Env*_T18E;struct Cyc_Binding_Env*_T18F;struct Cyc_Binding_Env*_T190;struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T191;struct Cyc_List_List**_T192;struct Cyc_List_List**_T193;struct Cyc_List_List*_T194;void*_T195;struct Cyc_List_List*_T196;long _T197;struct Cyc_Warn_String_Warn_Warg_struct _T198;unsigned _T199;struct _fat_ptr _T19A;struct Cyc_Binding_Env*_T19B;struct Cyc_Binding_NSCtxt*_T19C;struct Cyc_Dict_Dict _T19D;struct Cyc_Binding_Env*_T19E;struct Cyc_Binding_NSCtxt*_T19F;struct Cyc_List_List*_T1A0;void*_T1A1;void*_T1A2;struct Cyc_Binding_ResolveNSEnv*_T1A3;struct Cyc_Binding_Env*_T1A4;struct Cyc_Binding_Env*_T1A5;struct Cyc_Binding_Env*_T1A6;struct Cyc_Binding_Env*_T1A7;struct Cyc_Binding_ResolveNSEnv*_T1A8;struct _tuple10*_T1A9;struct _tuple10 _T1AA;unsigned _T1AB;struct Cyc_List_List**_T1AC;struct Cyc_List_List*_T1AD;unsigned long long _T1AE;struct _tuple10*_T1AF;struct _tuple10 _T1B0;unsigned _T1B1;struct _fat_ptr _T1B2;struct _fat_ptr _T1B3;struct Cyc_Binding_Env*_T1B4;const struct _CycFn*_T1B5;struct Cyc_Binding_ExportSymsEnv*_T1B6;struct Cyc_Dict_Dict*_T1B7;void*_T1B8;struct Cyc_Dict_Dict _T1B9;struct Cyc_List_List**_T1BA;struct Cyc_List_List*_T1BB;void*_T1BC;struct _tuple0*_T1BD;struct Cyc_Dict_Dict _T1BE;struct _fat_ptr*_T1BF;void*_T1C0;long _T1C1;struct Cyc_Dict_Dict _T1C2;struct _fat_ptr*_T1C3;void*_T1C4;long _T1C5;struct Cyc_Dict_Dict _T1C6;struct _fat_ptr*_T1C7;void*_T1C8;void*_T1C9;struct Cyc_Dict_Dict _T1CA;struct _fat_ptr*_T1CB;void*_T1CC;void*_T1CD;struct Cyc_String_pa_PrintArg_struct _T1CE;struct _fat_ptr*_T1CF;unsigned _T1D0;struct _fat_ptr _T1D1;struct _fat_ptr _T1D2;struct Cyc_Dict_Dict _T1D3;struct _fat_ptr*_T1D4;void*_T1D5;struct Cyc_Dict_Dict _T1D6;struct _fat_ptr*_T1D7;void*_T1D8;void*_T1D9;struct Cyc_List_List*_T1DA;struct Cyc_Binding_ResolveNSEnv*_T1DB;struct Cyc_Binding_Env*_T1DC;_T0= d;{
# 1111
unsigned loc=_T0->loc;_T1= d;{
# 1113
void*_T1DD=_T1->r;struct _tuple10*_T1DE;struct Cyc_List_List*_T1DF;struct Cyc_List_List*_T1E0;struct Cyc_Absyn_Vardecl*_T1E1;struct Cyc_Absyn_Exp*_T1E2;void*_T1E3;_T2= (int*)_T1DD;_T3= *_T2;switch(_T3){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T1E4=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T1DD;_T1E3= _T1E4->f1;}{struct Cyc_Absyn_Vardecl*vd=_T1E3;
# 1115
Cyc_Binding_resolve_and_add_vardecl(loc,env,vd);_T4= vd;_T5= _T4->initializer;
# 1120
if(_T5==0)goto _TL167;_T6= Cyc_Binding_in_cinclude(env);if(_T6)goto _TL167;else{goto _TL169;}
_TL169: _T7= env;_T8= vd;_T9= _T8->initializer;Cyc_Binding_resolve_exp(_T7,_T9);goto _TL168;_TL167: _TL168: goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T1E4=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T1DD;_T1E3= _T1E4->f1;}{struct Cyc_Absyn_Fndecl*fd=_T1E3;_TA= env;_TB= _TA->in_cyc_override;
# 1125
if(!_TB)goto _TL16A;{struct Cyc_Warn_String_Warn_Warg_struct _T1E4;_T1E4.tag= 0;
({__typeof__(_tag_fat("Function declaration not permitted within cyclone_override block",sizeof(char),65U))_T1E5=_tag_fat("Function declaration not permitted within cyclone_override block",sizeof(char),65U);_T1E4.f1= _T1E5;});_TC= _T1E4;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E4=_TC;void*_T1E5[1];_T1E5[0]= & _T1E4;_TD= loc;_TE= _tag_fat(_T1E5,sizeof(void*),1);Cyc_Warn_err2(_TD,_TE);}goto _TL16B;_TL16A: _TL16B: _TF= loc;_T10= env;_T11= fd;_T12= _T11->name;_T13= fd;_T14= _T13->sc;
Cyc_Binding_absolutize_decl(_TF,_T10,_T12,_T14);_T15= fd;{
struct _tuple0*_T1E4=_T15->name;struct _fat_ptr*_T1E5;union Cyc_Absyn_Nmspace _T1E6;{struct _tuple0 _T1E7=*_T1E4;_T1E6= _T1E7.f0;_T1E5= _T1E7.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1E6;struct _fat_ptr*decl_name=_T1E5;_T16= fd;_T17= _T16->i;{
struct Cyc_List_List*argit=_T17.args;_T18= loc;_T19= env;_T1A= fd;_T1B= _T1A->i;_T1C= _T1B.args;_T1D= fd;_T1E= _T1D->i;_T1F= _T1E.cyc_varargs;{
struct Cyc_List_List*vdsopts=Cyc_Binding_get_fun_vardecls(1,_T18,_T19,_T1C,_T1F);
struct Cyc_List_List*vds=0;{
struct Cyc_List_List*v=vdsopts;_TL16F: if(v!=0)goto _TL16D;else{goto _TL16E;}
_TL16D: _T20= v;_T21= _T20->hd;_T22= (struct Cyc_Absyn_Vardecl*)_T21;if(_T22==0)goto _TL170;{struct Cyc_List_List*_T1E7=_cycalloc(sizeof(struct Cyc_List_List));_T24= v;_T25= _T24->hd;
_T1E7->hd= (struct Cyc_Absyn_Vardecl*)_T25;_T1E7->tl= vds;_T23= (struct Cyc_List_List*)_T1E7;}vds= _T23;goto _TL171;_TL170: _TL171: _T26= v;
# 1132
v= _T26->tl;goto _TL16F;_TL16E:;}
# 1135
vds= Cyc_List_imp_rev(vds);_T27= fd;{struct Cyc_Core_Opt*_T1E7=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T1E7->v= vds;_T28= (struct Cyc_Core_Opt*)_T1E7;}_T27->param_vardecls= _T28;_T29= fd;
_T29->i.arg_vardecls= vdsopts;_T2A= Cyc_Flags_warn_override;
if(!_T2A)goto _TL172;_T2B= loc;_T2C= env;_T2D= fd;_T2E= _T2D->name;
Cyc_Binding_check_warn_override(_T2B,_T2C,_T2E);goto _TL173;_TL172: _TL173: _T2F= env;{
# 1141
struct Cyc_Dict_Dict*old_locals=_T2F->local_vars;
if(old_locals==0)goto _TL174;_T30= env;{struct Cyc_Dict_Dict*_T1E7=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T32= env;_T33= _T32->local_vars;
*_T1E7= *_T33;_T31= (struct Cyc_Dict_Dict*)_T1E7;}_T30->local_vars= _T31;goto _TL175;
# 1145
_TL174: _T34= env;{struct Cyc_Dict_Dict*_T1E7=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T36= & Cyc_strptrcmp__fn;({__typeof__(Cyc_Dict_empty(_T36))_T1E8=Cyc_Dict_empty(_T36);*_T1E7= _T1E8;});_T35= (struct Cyc_Dict_Dict*)_T1E7;}_T34->local_vars= _T35;_TL175:{
struct Cyc_List_List*vds1=vds;_TL179: if(vds1!=0)goto _TL177;else{goto _TL178;}
_TL177: _T37= vds1;_T38= _T37->hd;_T39= (struct Cyc_Absyn_Vardecl*)_T38;if(_T39==0)goto _TL17A;_T3A= env;_T3B= _T3A->local_vars;_T3C= 
_check_null(_T3B);_T3D= env;_T3E= _T3D->local_vars;_T3F= _check_null(_T3E);_T40= *_T3F;_T41= vds1;_T42= _T41->hd;_T43= (struct Cyc_Absyn_Vardecl*)_T42;_T44= _T43->name;_T45= _T44->f1;_T46= (void*)_T45;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T1E7=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T1E7->tag= 0;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T1E8=_cycalloc(sizeof(struct Cyc_Absyn_Param_b_Absyn_Binding_struct));_T1E8->tag= 3;_T49= vds1;_T4A= _T49->hd;
_T1E8->f1= (struct Cyc_Absyn_Vardecl*)_T4A;_T48= (struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T1E8;}_T1E7->f1= (void*)_T48;_T47= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T1E7;}_T4B= (void*)_T47;
# 1148
({__typeof__(Cyc_Dict_insert(_T40,_T46,_T4B))_T1E7=Cyc_Dict_insert(_T40,_T46,_T4B);*_T3C= _T1E7;});goto _TL17B;_TL17A: _TL17B: _T4C= vds1;
# 1146
vds1= _T4C->tl;goto _TL179;_TL178:;}_T4D= loc;_T4E= env;_T4F= fd;_T50= & _T4F->i;_T51= (struct Cyc_Absyn_FnInfo*)_T50;
# 1150
Cyc_Binding_resolve_function_stuff(_T4D,_T4E,_T51);
# 1152
if(old_locals==0)goto _TL17C;_T52= old_locals;_T53= old_locals;_T54= *_T53;_T55= decl_name;_T56= (void*)_T55;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T1E7=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T1E7->tag= 0;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T1E8=_cycalloc(sizeof(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct));_T1E8->tag= 2;
# 1154
_T1E8->f1= fd;_T58= (struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T1E8;}_T1E7->f1= (void*)_T58;_T57= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T1E7;}_T59= (void*)_T57;({__typeof__(Cyc_Dict_insert(_T54,_T56,_T59))_T1E7=Cyc_Dict_insert(_T54,_T56,_T59);*_T52= _T1E7;});_T5A= env;_T5B= _T5A->local_vars;_T5C= 
_check_null(_T5B);_T5D= env;_T5E= _T5D->local_vars;_T5F= _check_null(_T5E);_T60= *_T5F;_T61= decl_name;_T62= (void*)_T61;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T1E7=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T1E7->tag= 0;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T1E8=_cycalloc(sizeof(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct));_T1E8->tag= 2;_T1E8->f1= fd;_T64= (struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T1E8;}_T1E7->f1= (void*)_T64;_T63= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T1E7;}_T65= (void*)_T63;({__typeof__(Cyc_Dict_insert(_T60,_T62,_T65))_T1E7=Cyc_Dict_insert(_T60,_T62,_T65);*_T5C= _T1E7;});goto _TL17D;
# 1157
_TL17C: _T66= env;_T67= _T66->ns;_T68= decl_ns;_T69= Cyc_Binding_get_ns_data(_T67,_T68);{struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T69;_T6A= decl_ns_data;_T6B= decl_ns_data;_T6C= _T6B->ordinaries;_T6D= decl_name;_T6E= (void*)_T6D;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T1E7=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T1E7->tag= 0;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T1E8=_cycalloc(sizeof(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct));_T1E8->tag= 2;
# 1159
_T1E8->f1= fd;_T70= (struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T1E8;}_T1E7->f1= (void*)_T70;_T6F= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T1E7;}_T71= (void*)_T6F;
# 1158
({__typeof__(
Cyc_Dict_insert(_T6C,_T6E,_T71))_T1E7=Cyc_Dict_insert(_T6C,_T6E,_T71);
# 1158
_T6A->ordinaries= _T1E7;});}_TL17D: _T72= 
# 1162
Cyc_Binding_in_cinclude(env);if(_T72)goto _TL17E;else{goto _TL180;}
_TL180: _T73= env;_T74= fd;_T75= _T74->body;Cyc_Binding_resolve_stmt(_T73,_T75);goto _TL17F;_TL17E: _TL17F: _T76= env;
# 1165
_T76->local_vars= old_locals;goto _LL0;}}}}}}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T1E4=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T1DD;_T1E3= _T1E4->f1;_T1E2= _T1E4->f3;}{struct Cyc_Absyn_Pat*p=_T1E3;struct Cyc_Absyn_Exp*exp=_T1E2;_T77= 
# 1169
Cyc_Binding_at_toplevel(env);if(!_T77)goto _TL181;{struct Cyc_Warn_String_Warn_Warg_struct _T1E4;_T1E4.tag= 0;
({__typeof__(_tag_fat("let not allowed at top-level",sizeof(char),29U))_T1E5=_tag_fat("let not allowed at top-level",sizeof(char),29U);_T1E4.f1= _T1E5;});_T78= _T1E4;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E4=_T78;void*_T1E5[1];_T1E5[0]= & _T1E4;_T79= loc;_T7A= _tag_fat(_T1E5,sizeof(void*),1);Cyc_Warn_err2(_T79,_T7A);}goto _LL0;_TL181:
# 1173
 Cyc_Binding_resolve_exp(env,exp);
Cyc_Binding_resolve_pat(env,p);goto _LL0;}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T1E4=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T1DD;_T1E3= _T1E4->f1;}{struct Cyc_List_List*vds=_T1E3;
# 1178
_TL186: if(vds!=0)goto _TL184;else{goto _TL185;}
_TL184: _T7B= loc;_T7C= env;_T7D= vds;_T7E= _T7D->hd;_T7F= (struct Cyc_Absyn_Vardecl*)_T7E;Cyc_Binding_resolve_and_add_vardecl(_T7B,_T7C,_T7F);_T80= vds;
# 1178
vds= _T80->tl;goto _TL186;_TL185: goto _LL0;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T1E4=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T1DD;_T1E3= _T1E4->f1;_T1E1= _T1E4->f2;_T1E2= _T1E4->f3;}{struct Cyc_Absyn_Tvar*tv=_T1E3;struct Cyc_Absyn_Vardecl*vd=_T1E1;struct Cyc_Absyn_Exp*open_exp_opt=_T1E2;
# 1183
if(open_exp_opt==0)goto _TL187;
Cyc_Binding_resolve_exp(env,open_exp_opt);goto _TL188;_TL187: _TL188:
 Cyc_Binding_resolve_and_add_vardecl(loc,env,vd);goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T1E4=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T1DD;_T1E3= _T1E4->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T1E3;_T81= 
# 1189
Cyc_Binding_at_toplevel(env);if(_T81)goto _TL189;else{goto _TL18B;}
_TL18B:{struct Cyc_Warn_String_Warn_Warg_struct _T1E4;_T1E4.tag= 0;({__typeof__(_tag_fat("nested type definitions are not yet supported",sizeof(char),46U))_T1E5=_tag_fat("nested type definitions are not yet supported",sizeof(char),46U);_T1E4.f1= _T1E5;});_T82= _T1E4;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E4=_T82;void*_T1E5[1];_T1E5[0]= & _T1E4;_T83= loc;_T84= _tag_fat(_T1E5,sizeof(void*),1);Cyc_Warn_err2(_T83,_T84);}goto _LL0;_TL189: _T85= loc;_T86= env;_T87= td;_T88= _T87->name;_T8A= td;_T8B= _T8A->extern_c;
# 1193
if(!_T8B)goto _TL18C;_T89= 4U;goto _TL18D;_TL18C: _T89= 2U;_TL18D: Cyc_Binding_absolutize_decl(_T85,_T86,_T88,_T89);_T8C= td;{
struct _tuple0*_T1E4=_T8C->name;struct _fat_ptr*_T1E5;union Cyc_Absyn_Nmspace _T1E6;{struct _tuple0 _T1E7=*_T1E4;_T1E6= _T1E7.f0;_T1E5= _T1E7.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1E6;struct _fat_ptr*decl_name=_T1E5;_T8D= env;_T8E= _T8D->ns;_T8F= decl_ns;_T90= Cyc_Binding_get_ns_data(_T8E,_T8F);{
# 1196
struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T90;_T91= td;_T92= _T91->defn;
if(_T92==0)goto _TL18E;_T93= loc;_T94= env;_T95= td;_T96= _T95->defn;
Cyc_Binding_resolve_type(_T93,_T94,_T96);goto _TL18F;_TL18E: _TL18F: _T97= env;_T98= _T97->in_cyc_override;
# 1200
if(_T98)goto _TL190;else{goto _TL192;}
_TL192: _T99= decl_ns_data;_T9A= decl_ns_data;_T9B= _T9A->typedefs;_T9C= decl_name;_T9D= (void*)_T9C;_T9E= td;_T9F= (void*)_T9E;({__typeof__(Cyc_Dict_insert(_T9B,_T9D,_T9F))_T1E7=Cyc_Dict_insert(_T9B,_T9D,_T9F);_T99->typedefs= _T1E7;});goto _TL191;_TL190: _TL191: goto _LL0;}}}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T1E4=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T1DD;_T1E3= _T1E4->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T1E3;_TA0= 
# 1205
Cyc_Binding_at_toplevel(env);if(_TA0)goto _TL193;else{goto _TL195;}
_TL195:{struct Cyc_Warn_String_Warn_Warg_struct _T1E4;_T1E4.tag= 0;({__typeof__(_tag_fat("nested type definitions are not yet supported",sizeof(char),46U))_T1E5=_tag_fat("nested type definitions are not yet supported",sizeof(char),46U);_T1E4.f1= _T1E5;});_TA1= _T1E4;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E4=_TA1;void*_T1E5[1];_T1E5[0]= & _T1E4;_TA2= loc;_TA3= _tag_fat(_T1E5,sizeof(void*),1);Cyc_Warn_err2(_TA2,_TA3);}goto _LL0;_TL193: _TA4= loc;_TA5= env;_TA6= ad;_TA7= _TA6->name;_TA8= ad;_TA9= _TA8->sc;
# 1209
Cyc_Binding_absolutize_decl(_TA4,_TA5,_TA7,_TA9);_TAA= ad;{
struct _tuple0*_T1E4=_TAA->name;struct _fat_ptr*_T1E5;union Cyc_Absyn_Nmspace _T1E6;{struct _tuple0 _T1E7=*_T1E4;_T1E6= _T1E7.f0;_T1E5= _T1E7.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1E6;struct _fat_ptr*decl_name=_T1E5;_TAB= env;_TAC= _TAB->ns;_TAD= decl_ns;_TAE= Cyc_Binding_get_ns_data(_TAC,_TAD);{
# 1212
struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_TAE;_TAF= decl_ns_data;_TB0= _TAF->aggrdecls;_TB1= decl_name;_TB2= (void*)_TB1;_TB3= 
# 1214
Cyc_Dict_member(_TB0,_TB2);if(!_TB3)goto _TL196;_TB4= ad;_TB5= _TB4->impl;if(_TB5!=0)goto _TL196;goto _LL0;_TL196: _TB6= env;_TB7= _TB6->in_cyc_override;
# 1217
if(_TB7)goto _TL198;else{goto _TL19A;}
_TL19A: _TB8= decl_ns_data;_TB9= decl_ns_data;_TBA= _TB9->aggrdecls;_TBB= decl_name;_TBC= (void*)_TBB;_TBD= ad;_TBE= (void*)_TBD;({__typeof__(Cyc_Dict_insert(_TBA,_TBC,_TBE))_T1E7=Cyc_Dict_insert(_TBA,_TBC,_TBE);_TB8->aggrdecls= _T1E7;});_TBF= decl_ns_data;_TC0= decl_ns_data;_TC1= _TC0->ordinaries;_TC2= decl_name;_TC3= (void*)_TC2;{struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_T1E7=_cycalloc(sizeof(struct Cyc_Binding_AggrRes_Binding_Resolved_struct));_T1E7->tag= 1;
# 1220
_T1E7->f1= ad;_TC4= (struct Cyc_Binding_AggrRes_Binding_Resolved_struct*)_T1E7;}_TC5= (void*)_TC4;
# 1219
({__typeof__(
Cyc_Dict_insert(_TC1,_TC3,_TC5))_T1E7=Cyc_Dict_insert(_TC1,_TC3,_TC5);
# 1219
_TBF->ordinaries= _T1E7;});goto _TL199;_TL198: _TL199: _TC6= ad;_TC7= _TC6->impl;
# 1222
if(_TC7==0)goto _TL19B;_TC8= ad;{
struct Cyc_Absyn_AggrdeclImpl*_T1E7=_TC8->impl;struct Cyc_List_List*_T1E8;struct Cyc_List_List*_T1E9;struct Cyc_List_List*_T1EA;{struct Cyc_Absyn_AggrdeclImpl _T1EB=*_T1E7;_T1EA= _T1EB.qual_bnd;_T1E9= _T1EB.fields;_T1E8= _T1EB.effconstr;}{struct Cyc_List_List*qb=_T1EA;struct Cyc_List_List*fs=_T1E9;struct Cyc_List_List*fc=_T1E8;
Cyc_Binding_resolve_effconstr(loc,env,fc);
# 1228
Cyc_Binding_resolve_qualbnd(loc,env,qb);
Cyc_Binding_resolve_aggrfields(loc,env,fs);}}goto _TL19C;_TL19B: _TL19C: goto _LL0;}}}}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T1E4=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T1DD;_T1E3= _T1E4->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T1E3;_TC9= 
# 1234
Cyc_Binding_at_toplevel(env);if(_TC9)goto _TL19D;else{goto _TL19F;}
_TL19F:{struct Cyc_Warn_String_Warn_Warg_struct _T1E4;_T1E4.tag= 0;({__typeof__(_tag_fat("nested type definitions are not yet supported",sizeof(char),46U))_T1E5=_tag_fat("nested type definitions are not yet supported",sizeof(char),46U);_T1E4.f1= _T1E5;});_TCA= _T1E4;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E4=_TCA;void*_T1E5[1];_T1E5[0]= & _T1E4;_TCB= loc;_TCC= _tag_fat(_T1E5,sizeof(void*),1);Cyc_Warn_err2(_TCB,_TCC);}goto _LL0;_TL19D: _TCD= loc;_TCE= env;_TCF= ed;_TD0= _TCF->name;_TD1= ed;_TD2= _TD1->sc;
# 1238
Cyc_Binding_absolutize_decl(_TCD,_TCE,_TD0,_TD2);_TD3= ed;{
struct _tuple0*_T1E4=_TD3->name;struct _fat_ptr*_T1E5;union Cyc_Absyn_Nmspace _T1E6;{struct _tuple0 _T1E7=*_T1E4;_T1E6= _T1E7.f0;_T1E5= _T1E7.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1E6;struct _fat_ptr*decl_name=_T1E5;_TD4= env;_TD5= _TD4->ns;_TD6= decl_ns;_TD7= Cyc_Binding_get_ns_data(_TD5,_TD6);{
# 1241
struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_TD7;_TD8= decl_ns_data;_TD9= _TD8->enumdecls;_TDA= decl_name;_TDB= (void*)_TDA;_TDC= 
# 1243
Cyc_Dict_member(_TD9,_TDB);if(!_TDC)goto _TL1A0;_TDD= ed;_TDE= _TDD->fields;if(_TDE!=0)goto _TL1A0;goto _LL0;_TL1A0: _TDF= env;_TE0= _TDF->in_cyc_override;
# 1247
if(_TE0)goto _TL1A2;else{goto _TL1A4;}
_TL1A4: _TE1= decl_ns_data;_TE2= decl_ns_data;_TE3= _TE2->enumdecls;_TE4= decl_name;_TE5= (void*)_TE4;_TE6= ed;_TE7= (void*)_TE6;({__typeof__(Cyc_Dict_insert(_TE3,_TE5,_TE7))_T1E7=Cyc_Dict_insert(_TE3,_TE5,_TE7);_TE1->enumdecls= _T1E7;});goto _TL1A3;_TL1A2: _TL1A3: _TE8= ed;_TE9= _TE8->fields;
if(_TE9==0)goto _TL1A5;_TEA= ed;_TEB= _TEA->fields;_TEC= _TEB->v;{
# 1251
struct Cyc_List_List*fs=(struct Cyc_List_List*)_TEC;_TL1AA: if(fs!=0)goto _TL1A8;else{goto _TL1A9;}
_TL1A8: _TED= fs;_TEE= _TED->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_TEE;_TEF= f;_TF0= _TEF->loc;_TF1= env;_TF2= f;_TF3= _TF2->name;_TF4= ed;_TF5= _TF4->sc;
Cyc_Binding_absolutize_decl(_TF0,_TF1,_TF3,_TF5);_TF6= f;_TF7= _TF6->tag;
if(_TF7==0)goto _TL1AB;_TF8= env;_TF9= f;_TFA= _TF9->tag;
Cyc_Binding_resolve_exp(_TF8,_TFA);goto _TL1AC;_TL1AB: _TL1AC: _TFB= env;_TFC= _TFB->in_cyc_override;
if(_TFC)goto _TL1AD;else{goto _TL1AF;}
_TL1AF: _TFD= decl_ns_data;_TFE= decl_ns_data;_TFF= _TFE->ordinaries;_T100= f;_T101= _T100->name;_T102= *_T101;_T103= _T102.f1;_T104= (void*)_T103;{struct Cyc_Binding_EnumRes_Binding_Resolved_struct*_T1E7=_cycalloc(sizeof(struct Cyc_Binding_EnumRes_Binding_Resolved_struct));_T1E7->tag= 3;
_T1E7->f1= ed;_T1E7->f2= f;_T105= (struct Cyc_Binding_EnumRes_Binding_Resolved_struct*)_T1E7;}_T106= (void*)_T105;
# 1257
({__typeof__(
Cyc_Dict_insert(_TFF,_T104,_T106))_T1E7=Cyc_Dict_insert(_TFF,_T104,_T106);
# 1257
_TFD->ordinaries= _T1E7;});goto _TL1AE;_TL1AD: _TL1AE:;}_T107= fs;
# 1251
fs= _T107->tl;goto _TL1AA;_TL1A9:;}goto _TL1A6;_TL1A5: _TL1A6: goto _LL0;}}}}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T1E4=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T1DD;_T1E3= _T1E4->f1;}{struct Cyc_Absyn_Datatypedecl*tud=_T1E3;{struct _handler_cons _T1E4;_T108= & _T1E4;_push_handler(_T108);{int _T1E5=0;_T109= setjmp(_T1E4.handler);if(!_T109)goto _TL1B0;_T1E5= 1;goto _TL1B1;_TL1B0: _TL1B1: if(_T1E5)goto _TL1B2;else{goto _TL1B4;}_TL1B4: _T10A= loc;_T10B= env;_T10C= _T10B->ns;_T10D= tud;_T10E= _T10D->name;_T10F= & Cyc_Binding_lookup_datatypedecl__fn;_T110= Cyc_Binding_resolve_lookup(_T10A,_T10C,_T10E,_T10F);{
# 1265
struct Cyc_List_List*decls=(struct Cyc_List_List*)_T110;_T111= decls;_T112= _T111->hd;{
struct Cyc_Absyn_Datatypedecl*last_decl=(struct Cyc_Absyn_Datatypedecl*)_T112;_T113= last_decl;_T114= _T113->is_extensible;
if(_T114)goto _TL1B5;else{goto _TL1B7;}
_TL1B7:{struct Cyc_Binding_BindingError_exn_struct*_T1E6=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));_T1E6->tag= Cyc_Binding_BindingError;_T115= (struct Cyc_Binding_BindingError_exn_struct*)_T1E6;}_T116= (void*)_T115;_rethrow(_T116);goto _TL1B6;_TL1B5: _TL1B6: _T117= tud;_T118= last_decl;
_T117->name= _T118->name;_T119= tud;
_T119->is_extensible= 1;_T11A= tud;{
struct _tuple0*_T1E6=_T11A->name;struct _fat_ptr*_T1E7;union Cyc_Absyn_Nmspace _T1E8;{struct _tuple0 _T1E9=*_T1E6;_T1E8= _T1E9.f0;_T1E7= _T1E9.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1E8;struct _fat_ptr*decl_name=_T1E7;_T11B= env;_T11C= _T11B->ns;_T11D= decl_ns;_T11E= Cyc_Binding_get_ns_data(_T11C,_T11D);{
struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T11E;_T11F= decl_ns_data;_T120= decl_ns_data;_T121= _T120->datatypedecls;_T122= decl_name;_T123= (void*)_T122;{struct Cyc_List_List*_T1E9=_cycalloc(sizeof(struct Cyc_List_List));
# 1274
_T1E9->hd= tud;_T1E9->tl= decls;_T124= (struct Cyc_List_List*)_T1E9;}_T125= (void*)_T124;
# 1273
({__typeof__(
Cyc_Dict_insert(_T121,_T123,_T125))_T1E9=Cyc_Dict_insert(_T121,_T123,_T125);
# 1273
_T11F->datatypedecls= _T1E9;});}}}}}_pop_handler();goto _TL1B3;_TL1B2: _T126= Cyc_Core_get_exn_thrown();{void*_T1E6=(void*)_T126;void*_T1E7;_T127= (struct Cyc_Binding_BindingError_exn_struct*)_T1E6;_T128= _T127->tag;_T129= Cyc_Binding_BindingError;if(_T128!=_T129)goto _TL1B8;_T12A= loc;_T12B= env;_T12C= tud;_T12D= _T12C->name;_T12E= tud;_T12F= _T12E->sc;
# 1277
Cyc_Binding_absolutize_topdecl(_T12A,_T12B,_T12D,_T12F);_T130= tud;{
struct _tuple0*_T1E8=_T130->name;struct _fat_ptr*_T1E9;union Cyc_Absyn_Nmspace _T1EA;{struct _tuple0 _T1EB=*_T1E8;_T1EA= _T1EB.f0;_T1E9= _T1EB.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1EA;struct _fat_ptr*decl_name=_T1E9;_T131= env;_T132= _T131->ns;_T133= decl_ns;_T134= Cyc_Binding_get_ns_data(_T132,_T133);{
struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T134;_T135= decl_ns_data;_T136= _T135->datatypedecls;_T137= decl_name;_T138= (void*)_T137;_T139= 
# 1281
Cyc_Dict_member(_T136,_T138);if(!_T139)goto _TL1BA;_T13A= tud;_T13B= _T13A->fields;if(_T13B!=0)goto _TL1BA;goto _LL35;_TL1BA: _T13C= decl_ns_data;_T13D= decl_ns_data;_T13E= _T13D->datatypedecls;_T13F= decl_name;_T140= (void*)_T13F;{struct Cyc_List_List*_T1EB=_cycalloc(sizeof(struct Cyc_List_List));
# 1284
_T1EB->hd= tud;_T1EB->tl= 0;_T141= (struct Cyc_List_List*)_T1EB;}_T142= (void*)_T141;
# 1283
({__typeof__(
Cyc_Dict_insert(_T13E,_T140,_T142))_T1EB=Cyc_Dict_insert(_T13E,_T140,_T142);
# 1283
_T13C->datatypedecls= _T1EB;});goto _LL35;}}}_TL1B8: _T1E7= _T1E6;{void*exn=_T1E7;_rethrow(exn);}_LL35:;}_TL1B3:;}}_T143= tud;{
# 1288
struct _tuple0*_T1E4=_T143->name;struct _fat_ptr*_T1E5;union Cyc_Absyn_Nmspace _T1E6;{struct _tuple0 _T1E7=*_T1E4;_T1E6= _T1E7.f0;_T1E5= _T1E7.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1E6;struct _fat_ptr*decl_name=_T1E5;_T144= tud;_T145= _T144->fields;
if(_T145==0)goto _TL1BC;_T146= tud;_T147= _T146->fields;_T148= _T147->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T148;_TL1C1: if(fs!=0)goto _TL1BF;else{goto _TL1C0;}
_TL1BF: _T149= fs;_T14A= _T149->hd;{struct Cyc_Absyn_Datatypefield*f=(struct Cyc_Absyn_Datatypefield*)_T14A;_T14B= f;{
struct Cyc_List_List*tqts=_T14B->typs;_TL1C5: if(tqts!=0)goto _TL1C3;else{goto _TL1C4;}
_TL1C3: _T14C= loc;_T14D= env;_T14E= tqts;_T14F= _T14E->hd;_T150= (struct _tuple17*)_T14F;_T151= *_T150;_T152= _T151.f1;Cyc_Binding_resolve_type(_T14C,_T14D,_T152);_T153= tqts;
# 1292
tqts= _T153->tl;goto _TL1C5;_TL1C4:;}_T154= f;_T155= _T154->name;_T156= *_T155;{
# 1294
union Cyc_Absyn_Nmspace _T1E7=_T156.f0;_T157= _T1E7.Abs_n;_T158= _T157.tag;switch(_T158){case 2: _T159= _T1E7.Rel_n;_T15A= _T159.val;if(_T15A!=0)goto _TL1C7;_T15B= tud;_T15C= _T15B->is_extensible;
# 1296
if(!_T15C)goto _TL1C9;_T15D= f;_T15E= _T15D->name;_T15F= env;_T160= _T15F->ns;_T161= _T160->curr_ns;
({__typeof__(Cyc_Absyn_Abs_n(_T161,0))_T1E8=Cyc_Absyn_Abs_n(_T161,0);(*_T15E).f0= _T1E8;});goto _TL1CA;
# 1299
_TL1C9: _T162= f;_T163= _T162->name;_T164= tud;_T165= _T164->name;_T166= *_T165;(*_T163).f0= _T166.f0;_TL1CA: goto _LL40;_TL1C7:{struct Cyc_Warn_String_Warn_Warg_struct _T1E8;_T1E8.tag= 0;
# 1302
({__typeof__(_tag_fat("qualified datatype field declarations not allowed",sizeof(char),50U))_T1E9=_tag_fat("qualified datatype field declarations not allowed",sizeof(char),50U);_T1E8.f1= _T1E9;});_T167= _T1E8;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E8=_T167;void*_T1E9[1];_T1E9[0]= & _T1E8;_T168= f;_T169= _T168->loc;_T16A= _tag_fat(_T1E9,sizeof(void*),1);Cyc_Warn_err2(_T169,_T16A);}
return;case 1: goto _LL40;default: _T16B= 
# 1307
_tag_fat("datatype field Loc_n or C_n",sizeof(char),28U);_T16C= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T16B,_T16C);}_LL40:;}_T16D= env;_T16E= _T16D->ns;_T16F= f;_T170= _T16F->name;_T171= *_T170;_T172= _T171.f0;_T173= Cyc_Binding_get_ns_data(_T16E,_T172);{
# 1309
struct Cyc_Binding_ResolveNSEnv*ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T173;_T174= ns_data;_T175= ns_data;_T176= _T175->ordinaries;_T177= f;_T178= _T177->name;_T179= *_T178;_T17A= _T179.f1;_T17B= (void*)_T17A;{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T1E7=_cycalloc(sizeof(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct));_T1E7->tag= 2;
# 1311
_T1E7->f1= tud;_T1E7->f2= f;_T17C= (struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T1E7;}_T17D= (void*)_T17C;
# 1310
({__typeof__(
Cyc_Dict_insert(_T176,_T17B,_T17D))_T1E7=Cyc_Dict_insert(_T176,_T17B,_T17D);
# 1310
_T174->ordinaries= _T1E7;});}}_T17E= fs;
# 1290
fs= _T17E->tl;goto _TL1C1;_TL1C0:;}goto _TL1BD;_TL1BC: _TL1BD: goto _LL0;}}}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T1E4=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T1DD;_T1E3= _T1E4->f1;_T1E0= _T1E4->f2;}{struct _fat_ptr*v=_T1E3;struct Cyc_List_List*ds2=_T1E0;_T17F= env;_T180= _T17F->ns;_T181= v;_T182= (long)1;_T183= (void*)_T182;_T184= & Cyc_Binding_mt_renv__fn;
# 1316
Cyc_Binding_enter_ns(_T180,_T181,_T183,_T184);
Cyc_Binding_resolve_decls(env,ds2);_T185= env;_T186= _T185->ns;
Cyc_Binding_leave_ns(_T186);goto _LL0;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T1E4=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T1DD;_T1E3= _T1E4->f1;_T1E0= _T1E4->f2;}{struct _tuple0*qv=_T1E3;struct Cyc_List_List*ds2=_T1E0;_T187= d;_T188= _T187->loc;_T189= env;_T18A= _T189->ns;_T18B= qv;
# 1321
Cyc_Binding_enter_using(_T188,_T18A,_T18B);
Cyc_Binding_resolve_decls(env,ds2);_T18C= env;_T18D= _T18C->ns;
Cyc_Binding_leave_using(_T18D);goto _LL0;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T1E4=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T1DD;_T1E0= _T1E4->f1;}{struct Cyc_List_List*ds2=_T1E0;_T18E= env;{
# 1327
long old=_T18E->in_cinclude;_T18F= env;
_T18F->in_cinclude= 1;
Cyc_Binding_resolve_decls(env,ds2);_T190= env;
_T190->in_cinclude= old;goto _LL0;}}case 12:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T1E4=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T1DD;_T1E0= _T1E4->f1;_T1DF= _T1E4->f2;_T191= (struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T1DD;_T192= & _T191->f3;_T1E3= (struct Cyc_List_List**)_T192;_T1DE= _T1E4->f4;}{struct Cyc_List_List*ds2=_T1E0;struct Cyc_List_List*ovrs=_T1DF;struct Cyc_List_List**exports=(struct Cyc_List_List**)_T1E3;struct _tuple10*hides=_T1DE;_T193= exports;{
# 1339
struct Cyc_List_List*exs=*_T193;_TL1CE: if(exs!=0)goto _TL1CC;else{goto _TL1CD;}
_TL1CC: _T194= exs;_T195= _T194->hd;{struct _tuple16*_T1E4=(struct _tuple16*)_T195;struct _tuple0*_T1E5;unsigned _T1E6;{struct _tuple16 _T1E7=*_T1E4;_T1E6= _T1E7.f0;_T1E5= _T1E7.f1;}{unsigned loc=_T1E6;struct _tuple0*qv=_T1E5;
Cyc_Binding_absolutize_decl(loc,env,qv,4U);}}_T196= exs;
# 1339
exs= _T196->tl;goto _TL1CE;_TL1CD:;}_T197= 
# 1347
Cyc_Binding_at_toplevel(env);if(_T197)goto _TL1CF;else{goto _TL1D1;}
_TL1D1:{struct Cyc_Warn_String_Warn_Warg_struct _T1E4;_T1E4.tag= 0;({__typeof__(_tag_fat("extern \"C include\" not at toplevel",sizeof(char),35U))_T1E5=_tag_fat("extern \"C include\" not at toplevel",sizeof(char),35U);_T1E4.f1= _T1E5;});_T198= _T1E4;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E4=_T198;void*_T1E5[1];_T1E5[0]= & _T1E4;_T199= loc;_T19A= _tag_fat(_T1E5,sizeof(void*),1);Cyc_Warn_err2(_T199,_T19A);}goto _LL0;_TL1CF: _T19B= env;_T19C= _T19B->ns;_T19D= _T19C->ns_data;_T19E= env;_T19F= _T19E->ns;_T1A0= _T19F->curr_ns;_T1A1= (void*)_T1A0;_T1A2= Cyc_Dict_lookup(_T19D,_T1A1);{
# 1351
struct Cyc_Binding_ResolveNSEnv*data=(struct Cyc_Binding_ResolveNSEnv*)_T1A2;_T1A3= data;{
struct Cyc_Dict_Dict old_dict=_T1A3->ordinaries;_T1A4= env;{
long old=_T1A4->in_cinclude;_T1A5= env;
_T1A5->in_cinclude= 1;
Cyc_Binding_resolve_decls(env,ds2);_T1A6= env;
_T1A6->in_cyc_override= 1;
# 1358
Cyc_Binding_resolve_decls(env,ovrs);_T1A7= env;
# 1360
_T1A7->in_cyc_override= 0;_T1A8= data;{
struct Cyc_Dict_Dict new_dict=_T1A8->ordinaries;
struct Cyc_Dict_Dict out_dict=old_dict;_T1A9= hides;_T1AA= *_T1A9;_T1AB= _T1AA.f0;
if(_T1AB <= 0U)goto _TL1D2;_T1AC= exports;_T1AD= *_T1AC;_T1AE= (unsigned long long)_T1AD;
# 1365
if(!_T1AE)goto _TL1D4;_T1AF= hides;_T1B0= *_T1AF;_T1B1= _T1B0.f0;_T1B2= 
_tag_fat("export wildcard expects empty export list",sizeof(char),42U);_T1B3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T1B1,_T1B2,_T1B3);goto _TL1D5;_TL1D4: _TL1D5: _T1B4= env;
_T1B4->in_cinclude= old;_T1B5= & Cyc_Binding_export_all_symbols__fn;{struct Cyc_Binding_ExportSymsEnv*_T1E4=_cycalloc(sizeof(struct Cyc_Binding_ExportSymsEnv));
_T1E4->exlist_ptr= exports;_T1B7= & out_dict;_T1E4->out_dict= (struct Cyc_Dict_Dict*)_T1B7;_T1E4->env= env;_T1E4->hides= hides;_T1B6= (struct Cyc_Binding_ExportSymsEnv*)_T1E4;}_T1B8= (void*)_T1B6;_T1B9= 
Cyc_Dict_difference(new_dict,old_dict);
# 1368
Cyc_Dict_iter_c(_T1B5,_T1B8,_T1B9);goto _TL1D3;
# 1371
_TL1D2: _T1BA= exports;{struct Cyc_List_List*exs=*_T1BA;_TL1D9: if(exs!=0)goto _TL1D7;else{goto _TL1D8;}
_TL1D7: _T1BB= exs;_T1BC= _T1BB->hd;{struct _tuple16*_T1E4=(struct _tuple16*)_T1BC;struct _fat_ptr*_T1E5;unsigned _T1E6;{struct _tuple16 _T1E7=*_T1E4;_T1E6= _T1E7.f0;_T1BD= _T1E7.f1;{struct _tuple0 _T1E8=*_T1BD;_T1E5= _T1E8.f1;}}{unsigned loc=_T1E6;struct _fat_ptr*v=_T1E5;_T1BE= new_dict;_T1BF= v;_T1C0= (void*)_T1BF;_T1C1= 
Cyc_Dict_member(_T1BE,_T1C0);if(_T1C1)goto _TL1DD;else{goto _TL1DC;}_TL1DD: _T1C2= old_dict;_T1C3= v;_T1C4= (void*)_T1C3;_T1C5= 
Cyc_Dict_member(_T1C2,_T1C4);
# 1373
if(_T1C5)goto _TL1DE;else{goto _TL1DA;}_TL1DE: _T1C6= old_dict;_T1C7= v;_T1C8= (void*)_T1C7;_T1C9= 
# 1375
Cyc_Dict_lookup(_T1C6,_T1C8);_T1CA= new_dict;_T1CB= v;_T1CC= (void*)_T1CB;_T1CD= Cyc_Dict_lookup(_T1CA,_T1CC);
# 1373
if(_T1C9==_T1CD)goto _TL1DC;else{goto _TL1DA;}
# 1376
_TL1DC:{struct Cyc_String_pa_PrintArg_struct _T1E7;_T1E7.tag= 0;_T1CF= v;_T1E7.f1= *_T1CF;_T1CE= _T1E7;}{struct Cyc_String_pa_PrintArg_struct _T1E7=_T1CE;void*_T1E8[1];_T1E8[0]= & _T1E7;_T1D0= loc;_T1D1= _tag_fat("%s is exported but not defined",sizeof(char),31U);_T1D2= _tag_fat(_T1E8,sizeof(void*),1);Cyc_Warn_err(_T1D0,_T1D1,_T1D2);}goto _TL1DB;_TL1DA: _TL1DB: _T1D3= out_dict;_T1D4= v;_T1D5= (void*)_T1D4;_T1D6= new_dict;_T1D7= v;_T1D8= (void*)_T1D7;_T1D9= 
Cyc_Dict_lookup(_T1D6,_T1D8);out_dict= Cyc_Dict_insert(_T1D3,_T1D5,_T1D9);}}_T1DA= exs;
# 1371
exs= _T1DA->tl;goto _TL1D9;_TL1D8:;}_TL1D3: _T1DB= data;
# 1379
_T1DB->ordinaries= out_dict;_T1DC= env;
_T1DC->in_cinclude= old;goto _LL0;}}}}}case 13: goto _LL1E;case 14: _LL1E: goto _LL20;case 15: _LL20: goto _LL22;default: _LL22: goto _LL0;}_LL0:;}}}
# 1391
static void Cyc_Binding_resolve_decls(struct Cyc_Binding_Env*env,struct Cyc_List_List*tds){struct Cyc_Binding_Env*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Decl*_T3;struct Cyc_List_List*_T4;
_TL1E2: if(tds!=0)goto _TL1E0;else{goto _TL1E1;}
_TL1E0: _T0= env;_T1= tds;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Decl*)_T2;Cyc_Binding_resolve_decl(_T0,_T3);_T4= tds;
# 1392
tds= _T4->tl;goto _TL1E2;_TL1E1:;}
# 1396
void Cyc_Binding_resolve_all(struct Cyc_List_List*tds){struct Cyc_Binding_Env*_T0;struct Cyc_Binding_Env*_T1;struct Cyc_Binding_Env*_T2;long _T3;void*_T4;const struct _CycFn*_T5;struct Cyc_Binding_Env*_T6;struct Cyc_Binding_Env*_T7;struct Cyc_Absyn_Decl*_T8;struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T9;
struct Cyc_Binding_Env*env;env= _cycalloc(sizeof(struct Cyc_Binding_Env));_T0= env;_T0->in_cinclude= 0;_T1= env;_T1->in_cyc_override= 0;_T2= env;_T3= (long)1;_T4= (void*)_T3;_T5= & Cyc_Binding_mt_renv__fn;({__typeof__(Cyc_Binding_mt_nsctxt(_T4,_T5))_TA=Cyc_Binding_mt_nsctxt(_T4,_T5);_T2->ns= _TA;});_T6= env;_T6->local_vars= 0;_T7= env;{struct Cyc_Absyn_Decl*_TA=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_TB=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct));_TB->tag= 6;
# 1399
({__typeof__(Cyc_Absyn_exn_tud())_TC=Cyc_Absyn_exn_tud();_TB->f1= _TC;});_T9= (struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_TB;}_TA->r= (void*)_T9;_TA->loc= 0U;_T8= (struct Cyc_Absyn_Decl*)_TA;}Cyc_Binding_resolve_decl(_T7,_T8);
Cyc_Binding_resolve_decls(env,tds);}
# 1403
static struct Cyc_List_List*Cyc_Binding_extern_functions;
static long Cyc_Binding_enable_interproc=0;
# 1406
static void Cyc_Binding_interproc_binding_handler(unsigned loc,struct Cyc_Binding_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;void*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_Qvar_Warn_Warg_struct _T9;struct Cyc_Absyn_Exp*_TA;unsigned _TB;struct _fat_ptr _TC;void*_TD;long _TE;struct Cyc_Absyn_Vardecl*_TF;void*_T10;long _T11;struct Cyc_List_List*_T12;long _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_Exp_Warn_Warg_struct _T15;struct _fat_ptr _T16;_T0= e;{
void*_T17=_T0->r;void*_T18;_T1= (int*)_T17;_T2= *_T1;if(_T2!=1)goto _TL1E3;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T19=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T17;_T3= _T19->f1;_T18= (void*)_T3;}{void*b=_T18;{struct Cyc_Absyn_Vardecl*_T19;struct _tuple0*_T1A;_T4= b;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 0: _T7= b;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T1B=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T7;_T1A= _T1B->f1;}{struct _tuple0*q=_T1A;{struct Cyc_Warn_String_Warn_Warg_struct _T1B;_T1B.tag= 0;
# 1414
({__typeof__(_tag_fat("undeclared identifier ",sizeof(char),23U))_T1C=_tag_fat("undeclared identifier ",sizeof(char),23U);_T1B.f1= _T1C;});_T8= _T1B;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B=_T8;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T1C;_T1C.tag= 1;_T1C.f1= q;_T9= _T1C;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T1C=_T9;void*_T1D[2];_T1D[0]= & _T1B;_T1D[1]= & _T1C;_TA= e;_TB= _TA->loc;_TC= _tag_fat(_T1D,sizeof(void*),2);Cyc_Warn_err2(_TB,_TC);}}
return;}case 1: _TD= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T1B=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_TD;_T19= _T1B->f1;}{struct Cyc_Absyn_Vardecl*vd=_T19;_TE= Cyc_Binding_enable_interproc;
# 1417
if(!_TE)goto _TL1E6;_TF= vd;_T10= _TF->type;_T11= Cyc_Tcutil_is_function_type(_T10);if(!_T11)goto _TL1E6;{struct Cyc_List_List*_T1B=_cycalloc(sizeof(struct Cyc_List_List));
_T1B->hd= e;_T1B->tl= Cyc_Binding_extern_functions;_T12= (struct Cyc_List_List*)_T1B;}Cyc_Binding_extern_functions= _T12;goto _TL1E7;_TL1E6: _TL1E7: goto _LL5;}case 2: goto _LLD;case 3: _LLD: goto _LLF;case 4: _LLF: goto _LL11;default: _LL11: goto _LL5;}_LL5:;}goto _LL0;}_TL1E3: _T13= Cyc_Binding_enable_interproc;
# 1428
if(!_T13)goto _TL1E8;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
({__typeof__(_tag_fat("Interproc binding got unsupported expression: ",sizeof(char),47U))_T1A=_tag_fat("Interproc binding got unsupported expression: ",sizeof(char),47U);_T19.f1= _T1A;});_T14= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T14;{struct Cyc_Warn_Exp_Warn_Warg_struct _T1A;_T1A.tag= 4;_T1A.f1= e;_T15= _T1A;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T1A=_T15;void*_T1B[2];_T1B[0]= & _T19;_T1B[1]= & _T1A;_T16= _tag_fat(_T1B,sizeof(void*),2);Cyc_Warn_impos2(_T16);}}goto _TL1E9;_TL1E8: _TL1E9: goto _LL0;_LL0:;}}
# 1434
struct Cyc_List_List*Cyc_Binding_resolve_all_interproc(struct Cyc_List_List*tds){struct Cyc_Binding_Env*_T0;struct Cyc_Binding_Env*_T1;struct Cyc_Binding_Env*_T2;long _T3;void*_T4;const struct _CycFn*_T5;struct Cyc_Binding_Env*_T6;struct Cyc_Binding_Env*_T7;struct Cyc_Absyn_Decl*_T8;struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T9;struct Cyc_List_List*_TA;
Cyc_Binding_enable_interproc= 1;
Cyc_Binding_extern_functions= 0;{
# 1438
struct Cyc_Binding_Env*env;env= _cycalloc(sizeof(struct Cyc_Binding_Env));_T0= env;_T0->in_cinclude= 0;_T1= env;_T1->in_cyc_override= 0;_T2= env;_T3= (long)1;_T4= (void*)_T3;_T5= & Cyc_Binding_mt_renv__fn;({__typeof__(Cyc_Binding_mt_nsctxt(_T4,_T5))_TB=Cyc_Binding_mt_nsctxt(_T4,_T5);_T2->ns= _TB;});_T6= env;_T6->local_vars= 0;_T7= env;{struct Cyc_Absyn_Decl*_TB=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_TC=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct));_TC->tag= 6;
({__typeof__(Cyc_Absyn_exn_tud())_TD=Cyc_Absyn_exn_tud();_TC->f1= _TD;});_T9= (struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_TC;}_TB->r= (void*)_T9;_TB->loc= 0U;_T8= (struct Cyc_Absyn_Decl*)_TB;}Cyc_Binding_resolve_decl(_T7,_T8);
Cyc_Binding_resolve_decls(env,tds);{
# 1442
struct Cyc_List_List*ret=0;{
struct Cyc_List_List*_TB=ret;struct Cyc_List_List*_TC=Cyc_Binding_extern_functions;ret= _TC;Cyc_Binding_extern_functions= _TB;}_TA= ret;
return _TA;}}}
