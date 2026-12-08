#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 173 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 317
extern _Bool Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Bounds_Node;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_DatatypeInfo;union Cyc_Absyn_DatatypeFieldInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_MallocInfo;struct Cyc_Absyn_PtrLoc;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple0*name;_Bool is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};
# 361 "cyclone/library/compiler/absyn.h"
union Cyc_Absyn_DatatypeInfo Cyc_Absyn_UnknownDatatype(struct Cyc_Absyn_UnknownDatatypeInfo);struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple0*datatype_name;struct _tuple0*field_name;_Bool is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple1{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple1 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};
# 376
union Cyc_Absyn_DatatypeFieldInfo Cyc_Absyn_UnknownDatatypefield(struct Cyc_Absyn_UnknownDatatypeFieldInfo);struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 384
union Cyc_Absyn_AggrInfo Cyc_Absyn_UnknownAggr(enum Cyc_Absyn_AggrKind,struct _tuple0*,struct Cyc_Core_Opt*);
union Cyc_Absyn_AggrInfo Cyc_Absyn_KnownAggr(struct Cyc_Absyn_Aggrdecl**);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;unsigned loc;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple0*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Bounds_Node*f4;const char*f5;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};
# 692
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;_Bool fat_result;_Bool inline_call;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;_Bool f4;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple8*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;_Bool f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;_Bool f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;_Bool f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;_Bool f4;};struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct{int tag;struct _tuple0*f1;};struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;_Bool f3;};struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 871
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple0*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple0*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct _tuple10{unsigned f0;struct Cyc_List_List*f1;};struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct _tuple10*f4;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1066
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1068
int Cyc_Absyn_varlist_cmp(struct Cyc_List_List*,struct Cyc_List_List*);
# 1074
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
union Cyc_Absyn_Nmspace Cyc_Absyn_Rel_n(struct Cyc_List_List*);
# 1077
union Cyc_Absyn_Nmspace Cyc_Absyn_Abs_n(struct Cyc_List_List*,_Bool);
# 1087
void*Cyc_Absyn_compress(void*);
# 1116
extern void*Cyc_Absyn_heap_rgn_type;
# 1118
extern void*Cyc_Absyn_al_qual_type;
# 1122
extern void*Cyc_Absyn_false_type;
# 1124
extern void*Cyc_Absyn_void_type;
# 1139
struct Cyc_Absyn_Datatypedecl*Cyc_Absyn_exn_tud (void);
# 1171
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1184
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1303
struct Cyc_Absyn_Pat*Cyc_Absyn_new_pat(void*,unsigned);
# 1312
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(unsigned,struct _tuple0*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1379
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 156 "./cyclone/library/std/cycboot.h"
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 52 "./cyclone/library/std/string.h"
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 68
extern struct _fat_ptr Cyc_str_sepstr(struct Cyc_List_List*,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];
# 62 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 83
extern _Bool Cyc_Dict_member(struct Cyc_Dict_Dict,void*);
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
extern struct Cyc_Dict_Dict Cyc_Dict_difference(struct Cyc_Dict_Dict,struct Cyc_Dict_Dict);struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;
# 235 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};
# 85
_Bool Cyc_Warn_enabled(enum Cyc_Warn_WarningName);struct Cyc_Warn_Context;
# 151
void Cyc_Warn_error(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr,struct _fat_ptr);
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple0*f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 194
void Cyc_Warn_error2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);
void Cyc_Warn_warning2(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr);
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};extern char Cyc_Binding_BindingError[13U];struct Cyc_Binding_BindingError_exn_struct{char*tag;};struct Cyc_Binding_Namespace_Binding_NSDirective_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Binding_Using_Binding_NSDirective_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Binding_NSCtxt{struct Cyc_List_List*curr_ns;struct Cyc_List_List*availables;struct Cyc_Dict_Dict ns_data;};
# 39 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_function_type(void*);char Cyc_Binding_BindingError[13U]="BindingError";extern int Cyc_Absyn_varlist_cmp(struct Cyc_List_List*,struct Cyc_List_List*);void* __attribute__((weak )) Cyc_Absyn_varlist_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_varlist_cmp((struct Cyc_List_List*)a0,(struct Cyc_List_List*)a1));}const struct _CycFn Cyc_Absyn_varlist_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_varlist_cmp__entry,(void(*)(void))Cyc_Absyn_varlist_cmp};
# 58 "cyclone/library/compiler/binding.cyc"
struct Cyc_Binding_NSCtxt*Cyc_Binding_mt_nsctxt(void*env,const struct _CycFn*mkdata){void*_T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*);struct Cyc_Binding_NSCtxt*_T3;struct Cyc_List_List*_T4;struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T5;const struct _CycFn*_T6;void*_T7;void*_T8;{const struct _CycFn*_T9=mkdata;_T1= _T9->call;_T2= (void*(*)(const struct _CycFn*self,void*))_T1;_T0= _T2(_T9,env);}{
void*data=_T0;{struct Cyc_Binding_NSCtxt*_T9=_cycalloc(sizeof(struct Cyc_Binding_NSCtxt));
# 61
_T9->curr_ns= 0;{struct Cyc_List_List*_TA=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_TB=_cycalloc(sizeof(struct Cyc_Binding_Namespace_Binding_NSDirective_struct));_TB->tag= 0;
_TB->f1= 0;_T5= (struct Cyc_Binding_Namespace_Binding_NSDirective_struct*)_TB;}_TA->hd= (void*)_T5;_TA->tl= 0;_T4= (struct Cyc_List_List*)_TA;}_T9->availables= _T4;_T6= & Cyc_Absyn_varlist_cmp__fn;_T7= (void*)0;_T8= data;
({__typeof__(Cyc_Dict_singleton(_T6,_T7,_T8))_TA=Cyc_Dict_singleton(_T6,_T7,_T8);_T9->ns_data= _TA;});_T3= (struct Cyc_Binding_NSCtxt*)_T9;}
# 61
return _T3;}}
# 66
static void*Cyc_Binding_get_ns_data(struct Cyc_Binding_NSCtxt*ctxt,union Cyc_Absyn_Nmspace abs_ns){union Cyc_Absyn_Nmspace _T0;struct _union_Nmspace_Abs_n _T1;unsigned _T2;union Cyc_Absyn_Nmspace _T3;struct _union_Nmspace_C_n _T4;union Cyc_Absyn_Nmspace _T5;struct _union_Nmspace_Abs_n _T6;struct Cyc_Binding_NSCtxt*_T7;struct Cyc_Dict_Dict _T8;struct Cyc_List_List*_T9;void*_TA;void*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_List_List*_TE;_T0= abs_ns;_T1= _T0.Abs_n;_T2= _T1.tag;switch(_T2){case 3: _T3= abs_ns;_T4= _T3.C_n;_TE= _T4.val;{struct Cyc_List_List*vs=_TE;_TE= vs;goto _LL4;}case 1: _T5= abs_ns;_T6= _T5.Abs_n;_TE= _T6.val;_LL4: {struct Cyc_List_List*vs=_TE;_T7= ctxt;_T8= _T7->ns_data;_T9= vs;_TA= (void*)_T9;_TB= 
# 71
Cyc_Dict_lookup(_T8,_TA);return _TB;}default: _TC= 
# 73
_tag_fat("Binding:get_ns_data: relative ns",sizeof(char),33U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TC,_TD);};}
# 87
_Bool Cyc_Binding_find_rel_ns(struct Cyc_Binding_NSCtxt*ctxt,struct Cyc_List_List*rel_ns,struct Cyc_List_List**abs_ns){struct Cyc_Binding_NSCtxt*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_Binding_NSCtxt*_T3;struct Cyc_Dict_Dict _T4;struct Cyc_List_List*_T5;void*_T6;_Bool _T7;struct Cyc_List_List**_T8;_Bool _T9;struct Cyc_Binding_NSCtxt*_TA;struct Cyc_List_List*_TB;int*_TC;int _TD;struct Cyc_Binding_NSCtxt*_TE;struct Cyc_Dict_Dict _TF;struct Cyc_List_List*_T10;void*_T11;_Bool _T12;struct Cyc_List_List**_T13;_Bool _T14;struct Cyc_List_List*_T15;_Bool _T16;_T0= ctxt;_T1= _T0->curr_ns;_T2= rel_ns;{
# 89
struct Cyc_List_List*fullname=Cyc_List_append(_T1,_T2);_T3= ctxt;_T4= _T3->ns_data;_T5= fullname;_T6= (void*)_T5;_T7= 
# 91
Cyc_Dict_member(_T4,_T6);if(!_T7)goto _TL1;_T8= abs_ns;
*_T8= fullname;_T9= (_Bool)1;
return _T9;_TL1: _TA= ctxt;{
# 95
struct Cyc_List_List*as=_TA->availables;_TL6: if(as!=0)goto _TL4;else{goto _TL5;}
_TL4: _TB= as;{void*_T17=_TB->hd;struct Cyc_List_List*_T18;_TC= (int*)_T17;_TD= *_TC;if(_TD!=1)goto _TL7;{struct Cyc_Binding_Using_Binding_NSDirective_struct*_T19=(struct Cyc_Binding_Using_Binding_NSDirective_struct*)_T17;_T18= _T19->f1;}{struct Cyc_List_List*ns=_T18;_T18= ns;goto _LL4;}_TL7:{struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T19=(struct Cyc_Binding_Namespace_Binding_NSDirective_struct*)_T17;_T18= _T19->f1;}_LL4:{struct Cyc_List_List*ns=_T18;
# 100
struct Cyc_List_List*fullname=Cyc_List_append(ns,rel_ns);_TE= ctxt;_TF= _TE->ns_data;_T10= fullname;_T11= (void*)_T10;_T12= 
Cyc_Dict_member(_TF,_T11);if(!_T12)goto _TL9;_T13= abs_ns;
*_T13= fullname;_T14= (_Bool)1;
return _T14;_TL9: goto _LL0;}_LL0:;}_T15= as;
# 95
as= _T15->tl;goto _TL6;_TL5:;}_T16= (_Bool)0;
# 107
return _T16;}}
# 110
struct Cyc_List_List*Cyc_Binding_resolve_rel_ns(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_Binding_NSCtxt*ctxt,struct Cyc_List_List*rel_ns){struct Cyc_Binding_NSCtxt*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List**_T2;_Bool _T3;struct Cyc_List_List*_T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct Cyc_List_List*_T7;struct _fat_ptr _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Session_Session*_TA;struct Cyc_Warn_Context*_TB;unsigned _TC;struct _fat_ptr _TD;struct Cyc_Binding_BindingError_exn_struct*_TE;void*_TF;
# 112
struct Cyc_List_List*abs_ns=0;_T0= ctxt;_T1= rel_ns;_T2= & abs_ns;_T3= 
Cyc_Binding_find_rel_ns(_T0,_T1,_T2);if(!_T3)goto _TLB;_T4= abs_ns;
return _T4;_TLB:{struct Cyc_Warn_String_Warn_Warg_struct _T10;_T10.tag= 0;
({__typeof__(_tag_fat("namespace ",sizeof(char),11U))_T11=_tag_fat("namespace ",sizeof(char),11U);_T10.f1= _T11;});_T5= _T10;}{struct Cyc_Warn_String_Warn_Warg_struct _T10=_T5;{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;_T7= rel_ns;_T8= _tag_fat("::",sizeof(char),3U);({__typeof__(Cyc_str_sepstr(_T7,_T8))_T12=Cyc_str_sepstr(_T7,_T8);_T11.f1= _T12;});_T6= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_T6;{struct Cyc_Warn_String_Warn_Warg_struct _T12;_T12.tag= 0;({__typeof__(_tag_fat(" not found",sizeof(char),11U))_T13=_tag_fat(" not found",sizeof(char),11U);_T12.f1= _T13;});_T9= _T12;}{struct Cyc_Warn_String_Warn_Warg_struct _T12=_T9;void*_T13[3];_T13[0]= & _T10;_T13[1]= & _T11;_T13[2]= & _T12;_TA= sess;_TB= _TA->diag;_TC= loc;_TD= _tag_fat(_T13,sizeof(void*),3);Cyc_Warn_error2(_TB,_TC,_TD);}}}{struct Cyc_Binding_BindingError_exn_struct*_T10=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));
_T10->tag= Cyc_Binding_BindingError;_TE= (struct Cyc_Binding_BindingError_exn_struct*)_T10;}_TF= (void*)_TE;_rethrow(_TF);}struct _try_env16{int exit;void*ret;const struct _CycFn**v0;struct Cyc_Binding_NSCtxt**v1;struct _fat_ptr**v2;};static void _try_body16(void*env_void){void*_T0;void*_T1;struct _try_env16*_T2;const struct _CycFn**_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*,void*);struct _try_env16*_T6;struct Cyc_Binding_NSCtxt**_T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_Dict_Dict _T9;struct _try_env16*_TA;struct Cyc_Binding_NSCtxt**_TB;struct Cyc_Binding_NSCtxt*_TC;struct Cyc_List_List*_TD;void*_TE;void*_TF;struct _try_env16*_T10;struct _fat_ptr**_T11;struct _fat_ptr*_T12;void*_T13;struct _try_env16*_T14;struct _try_env16*_T15;_T0= env_void;{struct _try_env16*env=(struct _try_env16*)_T0;_T2= env;_T3= _T2->v0;{const struct _CycFn*_T16=*_T3;_T4= _T16->call;_T5= (void*(*)(const struct _CycFn*self,void*,void*))_T4;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= _T8->ns_data;_TA= env;_TB= _TA->v1;_TC= *_TB;_TD= _TC->curr_ns;_TE= (void*)_TD;_TF= 
# 127
Cyc_Dict_lookup(_T9,_TE);_T10= env;_T11= _T10->v2;_T12= *_T11;_T13= (void*)_T12;_T1= _T5(_T16,_TF,_T13);}{void*_T16=_T1;_npop_handler(0);_T14= env;_T14->ret= _T16;_T15= env;_T15->exit= 1;return;}_pop_handler();}}struct _try_env1F{int exit;void*ret;const struct _CycFn**v0;struct Cyc_Binding_NSCtxt**v1;struct Cyc_List_List**v2;struct _fat_ptr**v3;};static void _try_body1F(void*env_void){void*_T0;void*_T1;struct _try_env1F*_T2;const struct _CycFn**_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*,void*);struct _try_env1F*_T6;struct Cyc_Binding_NSCtxt**_T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_Dict_Dict _T9;struct _try_env1F*_TA;struct Cyc_List_List**_TB;struct Cyc_List_List*_TC;void*_TD;void*_TE;struct _try_env1F*_TF;struct _fat_ptr**_T10;struct _fat_ptr*_T11;void*_T12;struct _try_env1F*_T13;struct _try_env1F*_T14;_T0= env_void;{struct _try_env1F*env=(struct _try_env1F*)_T0;_T2= env;_T3= _T2->v0;{const struct _CycFn*_T15=*_T3;_T4= _T15->call;_T5= (void*(*)(const struct _CycFn*self,void*,void*))_T4;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= _T8->ns_data;_TA= env;_TB= _TA->v2;_TC= *_TB;_TD= (void*)_TC;_TE= 
# 138
Cyc_Dict_lookup(_T9,_TD);_TF= env;_T10= _TF->v3;_T11= *_T10;_T12= (void*)_T11;_T1= _T5(_T15,_TE,_T12);}{void*_T15=_T1;_npop_handler(0);_T13= env;_T13->ret= _T15;_T14= env;_T14->exit= 1;return;}_pop_handler();}}struct _try_env25{int exit;void*ret;struct Cyc_Session_Session**v0;unsigned*v1;struct Cyc_Binding_NSCtxt**v2;struct Cyc_List_List**v3;const struct _CycFn**v4;struct _fat_ptr**v5;};static void _try_body25(void*env_void){void*_T0;struct _try_env25*_T1;struct Cyc_Session_Session**_T2;struct Cyc_Session_Session*_T3;struct _try_env25*_T4;unsigned*_T5;unsigned _T6;struct _try_env25*_T7;struct Cyc_Binding_NSCtxt**_T8;struct Cyc_Binding_NSCtxt*_T9;struct _try_env25*_TA;struct Cyc_List_List**_TB;struct Cyc_List_List*_TC;void*_TD;struct _try_env25*_TE;const struct _CycFn**_TF;void(*_T10)(void);void*(*_T11)(const struct _CycFn*self,void*,void*);struct _try_env25*_T12;struct Cyc_Binding_NSCtxt**_T13;struct Cyc_Binding_NSCtxt*_T14;struct Cyc_Dict_Dict _T15;struct Cyc_List_List*_T16;void*_T17;void*_T18;struct _try_env25*_T19;struct _fat_ptr**_T1A;struct _fat_ptr*_T1B;void*_T1C;struct _try_env25*_T1D;struct _try_env25*_T1E;_T0= env_void;{struct _try_env25*env=(struct _try_env25*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;_TA= env;_TB= _TA->v3;_TC= *_TB;{
# 148
struct Cyc_List_List*abs_ns=Cyc_Binding_resolve_rel_ns(_T3,_T6,_T9,_TC);_TE= env;_TF= _TE->v4;{const struct _CycFn*_T1F=*_TF;_T10= _T1F->call;_T11= (void*(*)(const struct _CycFn*self,void*,void*))_T10;_T12= env;_T13= _T12->v2;_T14= *_T13;_T15= _T14->ns_data;_T16= abs_ns;_T17= (void*)_T16;_T18= 
Cyc_Dict_lookup(_T15,_T17);_T19= env;_T1A= _T19->v5;_T1B= *_T1A;_T1C= (void*)_T1B;_TD= _T11(_T1F,_T18,_T1C);}{void*_T1F=_TD;_npop_handler(0);_T1D= env;_T1D->ret= _T1F;_T1E= env;_T1E->exit= 1;return;}}_pop_handler();}}struct _try_env2B{int exit;void*ret;const struct _CycFn**v0;struct Cyc_Binding_NSCtxt**v1;struct Cyc_List_List**v2;struct _fat_ptr**v3;};static void _try_body2B(void*env_void){void*_T0;void*_T1;struct _try_env2B*_T2;const struct _CycFn**_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*,void*);struct _try_env2B*_T6;struct Cyc_Binding_NSCtxt**_T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_Dict_Dict _T9;struct _try_env2B*_TA;struct Cyc_List_List**_TB;struct Cyc_List_List*_TC;void*_TD;void*_TE;struct _try_env2B*_TF;struct _fat_ptr**_T10;struct _fat_ptr*_T11;void*_T12;struct _try_env2B*_T13;struct _try_env2B*_T14;_T0= env_void;{struct _try_env2B*env=(struct _try_env2B*)_T0;_T2= env;_T3= _T2->v0;{const struct _CycFn*_T15=*_T3;_T4= _T15->call;_T5= (void*(*)(const struct _CycFn*self,void*,void*))_T4;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= _T8->ns_data;_TA= env;_TB= _TA->v2;_TC= *_TB;_TD= (void*)_TC;_TE= 
# 158
Cyc_Dict_lookup(_T9,_TD);_TF= env;_T10= _TF->v3;_T11= *_T10;_T12= (void*)_T11;_T1= _T5(_T15,_TE,_T12);}{void*_T15=_T1;_npop_handler(0);_T13= env;_T13->ret= _T15;_T14= env;_T14->exit= 1;return;}_pop_handler();}}
# 121
static void*Cyc_Binding_resolve_lookup(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_Binding_NSCtxt*ctxt,struct _tuple0*qv,const struct _CycFn*lookup){struct _tuple0*_T0;union Cyc_Absyn_Nmspace _T1;struct _union_Nmspace_Abs_n _T2;unsigned _T3;union Cyc_Absyn_Nmspace _T4;struct _union_Nmspace_Rel_n _T5;struct Cyc_List_List*_T6;void(*_T7)(void*env_void);struct _try_env16*_T8;int _T9;void*_TA;char**_TB;char*_TC;char*_TD;int _TE;void*_TF;struct Cyc_Binding_NSCtxt*_T10;struct Cyc_List_List*_T11;int*_T12;int _T13;void(*_T14)(void*env_void);struct _try_env1F*_T15;int _T16;void*_T17;char**_T18;char*_T19;char*_T1A;int _T1B;void*_T1C;struct Cyc_List_List*_T1D;struct Cyc_Binding_BindingError_exn_struct*_T1E;void*_T1F;union Cyc_Absyn_Nmspace _T20;struct _union_Nmspace_Rel_n _T21;void(*_T22)(void*env_void);struct _try_env25*_T23;int _T24;void*_T25;char**_T26;char*_T27;char*_T28;struct Cyc_Binding_BindingError_exn_struct*_T29;void*_T2A;int _T2B;void*_T2C;union Cyc_Absyn_Nmspace _T2D;struct _union_Nmspace_C_n _T2E;union Cyc_Absyn_Nmspace _T2F;struct _union_Nmspace_Abs_n _T30;void(*_T31)(void*env_void);struct _try_env2B*_T32;int _T33;void*_T34;char**_T35;char*_T36;char*_T37;struct Cyc_Binding_BindingError_exn_struct*_T38;void*_T39;int _T3A;void*_T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;struct _fat_ptr*_T3E;union Cyc_Absyn_Nmspace _T3F;_T0= qv;{struct _tuple0 _T40=*_T0;_T3F= _T40.f0;_T3E= _T40.f1;}{union Cyc_Absyn_Nmspace ns=_T3F;struct _fat_ptr*v=_T3E;struct Cyc_List_List*_T40;_T1= ns;_T2= _T1.Abs_n;_T3= _T2.tag;switch(_T3){case 2: _T4= ns;_T5= _T4.Rel_n;_T6= _T5.val;if(_T6!=0)goto _TLE;{struct _try_env16 _T41;_T41.exit= 0;_T41.v0= & lookup;_T41.v1= & ctxt;_T41.v2= & v;_T7= _try_body16;_T8= & _T41;_T9= _cyc_try(_T7,_T8);if(!_T9)goto _TL10;_TA= Cyc_Core_get_exn_thrown();{void*_T42=(void*)_TA;void*_T43;_TB= (char**)_T42;_TC= *_TB;_TD= Cyc_Dict_Absent;if(_TC!=_TD)goto _TL12;goto _LLE;_TL12: _T43= _T42;{void*exn=_T43;_rethrow(exn);}_LLE:;}goto _TL11;_TL10: _TE= _T41.exit;if(_TE!=1)goto _TL14;_TF= _T41.ret;return _TF;_TL14: _TL11:;}_T10= ctxt;{
# 132
struct Cyc_List_List*as=_T10->availables;_TL19: if(as!=0)goto _TL17;else{goto _TL18;}
_TL17: _T11= as;{void*_T41=_T11->hd;struct Cyc_List_List*_T42;_T12= (int*)_T41;_T13= *_T12;if(_T13!=1)goto _TL1A;{struct Cyc_Binding_Using_Binding_NSDirective_struct*_T43=(struct Cyc_Binding_Using_Binding_NSDirective_struct*)_T41;_T42= _T43->f1;}{struct Cyc_List_List*ns=_T42;_T42= ns;goto _LL17;}_TL1A:{struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T43=(struct Cyc_Binding_Namespace_Binding_NSDirective_struct*)_T41;_T42= _T43->f1;}_LL17:{struct Cyc_List_List*ns=_T42;{struct _try_env1F _T43;_T43.exit= 0;_T43.v0= & lookup;_T43.v1= & ctxt;_T43.v2= & ns;_T43.v3= & v;_T14= _try_body1F;_T15= & _T43;_T16= _cyc_try(_T14,_T15);if(!_T16)goto _TL1C;_T17= Cyc_Core_get_exn_thrown();{void*_T44=(void*)_T17;void*_T45;_T18= (char**)_T44;_T19= *_T18;_T1A= Cyc_Dict_Absent;if(_T19!=_T1A)goto _TL1E;goto _LL18;_TL1E: _T45= _T44;{void*exn=_T45;_rethrow(exn);}_LL18:;}goto _TL1D;_TL1C: _T1B= _T43.exit;if(_T1B!=1)goto _TL20;_T1C= _T43.ret;return _T1C;_TL20: _TL1D:;}goto _LL13;}_LL13:;}_T1D= as;
# 132
as= _T1D->tl;goto _TL19;_TL18:;}{struct Cyc_Binding_BindingError_exn_struct*_T41=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));
# 145
_T41->tag= Cyc_Binding_BindingError;_T1E= (struct Cyc_Binding_BindingError_exn_struct*)_T41;}_T1F= (void*)_T1E;_rethrow(_T1F);goto _TLF;_TLE: _T20= ns;_T21= _T20.Rel_n;_T40= _T21.val;{struct Cyc_List_List*ns=_T40;struct _try_env25 _T41;_T41.exit= 0;_T41.v0= & sess;_T41.v1= & loc;_T41.v2= & ctxt;_T41.v3= & ns;_T41.v4= & lookup;_T41.v5= & v;_T22= _try_body25;_T23= & _T41;_T24= _cyc_try(_T22,_T23);if(!_T24)goto _TL22;_T25= Cyc_Core_get_exn_thrown();{void*_T42=(void*)_T25;void*_T43;_T26= (char**)_T42;_T27= *_T26;_T28= Cyc_Dict_Absent;if(_T27!=_T28)goto _TL24;{struct Cyc_Binding_BindingError_exn_struct*_T44=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));
# 152
_T44->tag= Cyc_Binding_BindingError;_T29= (struct Cyc_Binding_BindingError_exn_struct*)_T44;}_T2A= (void*)_T29;_rethrow(_T2A);goto _TL25;_TL24: _T43= _T42;{void*exn=_T43;_rethrow(exn);}_TL25:;}goto _TL23;_TL22: _T2B= _T41.exit;if(_T2B!=1)goto _TL26;_T2C= _T41.ret;return _T2C;_TL26: _TL23:;}_TLF:;case 3: _T2D= ns;_T2E= _T2D.C_n;_T40= _T2E.val;{struct Cyc_List_List*ns=_T40;_T40= ns;goto _LLB;}case 1: _T2F= ns;_T30= _T2F.Abs_n;_T40= _T30.val;_LLB: {struct Cyc_List_List*ns=_T40;struct _try_env2B _T41;_T41.exit= 0;_T41.v0= & lookup;_T41.v1= & ctxt;_T41.v2= & ns;_T41.v3= & v;_T31= _try_body2B;_T32= & _T41;_T33= _cyc_try(_T31,_T32);if(!_T33)goto _TL28;_T34= Cyc_Core_get_exn_thrown();{void*_T42=(void*)_T34;void*_T43;_T35= (char**)_T42;_T36= *_T35;_T37= Cyc_Dict_Absent;if(_T36!=_T37)goto _TL2A;{struct Cyc_Binding_BindingError_exn_struct*_T44=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));
# 161
_T44->tag= Cyc_Binding_BindingError;_T38= (struct Cyc_Binding_BindingError_exn_struct*)_T44;}_T39= (void*)_T38;_rethrow(_T39);goto _TL2B;_TL2A: _T43= _T42;{void*exn=_T43;_rethrow(exn);}_TL2B:;}goto _TL29;_TL28: _T3A= _T41.exit;if(_T3A!=1)goto _TL2C;_T3B= _T41.ret;return _T3B;_TL2C: _TL29:;}default: _T3C= 
# 164
_tag_fat("lookup local in global",sizeof(char),23U);_T3D= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3C,_T3D);};}}
# 168
void Cyc_Binding_enter_ns(struct Cyc_Binding_NSCtxt*ctxt,struct _fat_ptr*subname,void*env,const struct _CycFn*mkdata){struct Cyc_Binding_NSCtxt*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_Binding_NSCtxt*_T3;struct Cyc_Dict_Dict _T4;struct Cyc_List_List*_T5;void*_T6;_Bool _T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_Binding_NSCtxt*_T9;struct Cyc_Dict_Dict _TA;struct Cyc_List_List*_TB;void*_TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*);struct Cyc_Binding_NSCtxt*_T10;struct Cyc_Binding_NSCtxt*_T11;struct Cyc_List_List*_T12;struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T13;struct Cyc_Binding_NSCtxt*_T14;_T0= ctxt;{
struct Cyc_List_List*ns=_T0->curr_ns;_T1= ns;{struct Cyc_List_List*_T15=_cycalloc(sizeof(struct Cyc_List_List));
_T15->hd= subname;_T15->tl= 0;_T2= (struct Cyc_List_List*)_T15;}{struct Cyc_List_List*ns2=Cyc_List_append(_T1,_T2);_T3= ctxt;_T4= _T3->ns_data;_T5= ns2;_T6= (void*)_T5;_T7= 
# 172
Cyc_Dict_member(_T4,_T6);if(_T7)goto _TL2E;else{goto _TL30;}
_TL30: _T8= ctxt;_T9= ctxt;_TA= _T9->ns_data;_TB= ns2;_TC= (void*)_TB;{const struct _CycFn*_T15=mkdata;_TE= _T15->call;_TF= (void*(*)(const struct _CycFn*self,void*))_TE;_TD= _TF(_T15,env);}({__typeof__(Cyc_Dict_insert(_TA,_TC,_TD))_T15=Cyc_Dict_insert(_TA,_TC,_TD);_T8->ns_data= _T15;});goto _TL2F;_TL2E: _TL2F: _T10= ctxt;
_T10->curr_ns= ns2;_T11= ctxt;{struct Cyc_List_List*_T15=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T16=_cycalloc(sizeof(struct Cyc_Binding_Namespace_Binding_NSDirective_struct));_T16->tag= 0;
_T16->f1= ns2;_T13= (struct Cyc_Binding_Namespace_Binding_NSDirective_struct*)_T16;}_T15->hd= (void*)_T13;_T14= ctxt;_T15->tl= _T14->availables;_T12= (struct Cyc_List_List*)_T15;}_T11->availables= _T12;}}}
# 178
void Cyc_Binding_leave_ns(struct Cyc_Binding_NSCtxt*ctxt){struct Cyc_Binding_NSCtxt*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Binding_NSCtxt*_T4;struct Cyc_List_List*_T5;int*_T6;int _T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_Binding_NSCtxt*_T9;struct Cyc_List_List*_TA;struct Cyc_Binding_NSCtxt*_TB;struct Cyc_Binding_NSCtxt*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;_T0= ctxt;_T1= _T0->availables;
if(_T1!=0)goto _TL31;_T2= 
_tag_fat("leaving topmost namespace",sizeof(char),26U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2,_T3);goto _TL32;_TL31: _TL32: _T4= ctxt;_T5= _T4->availables;{
void*_T13=_T5->hd;_T6= (int*)_T13;_T7= *_T6;if(_T7!=0)goto _TL33;_T8= ctxt;_T9= ctxt;_TA= _T9->availables;
# 183
_T8->availables= _TA->tl;_TB= ctxt;_TC= ctxt;_TD= _TC->curr_ns;_TE= 
Cyc_List_rev(_TD);_TF= _check_null(_TE);_T10= _TF->tl;({__typeof__(Cyc_List_rev(_T10))_T14=Cyc_List_rev(_T10);_TB->curr_ns= _T14;});goto _LL0;_TL33: _T11= 
# 187
_tag_fat("leaving using as namespace",sizeof(char),27U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T11,_T12);_LL0:;}}
# 191
struct Cyc_List_List*Cyc_Binding_enter_using(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_Binding_NSCtxt*ctxt,struct _tuple0*usename){struct _tuple0*_T0;union Cyc_Absyn_Nmspace _T1;struct _union_Nmspace_Loc_n _T2;unsigned _T3;union Cyc_Absyn_Nmspace _T4;struct _union_Nmspace_Rel_n _T5;struct Cyc_Session_Session*_T6;unsigned _T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct _tuple0*_TF;struct Cyc_List_List*_T10;_Bool _T11;union Cyc_Absyn_Nmspace _T12;struct _union_Nmspace_Abs_n _T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc_Binding_NSCtxt*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Binding_Using_Binding_NSDirective_struct*_T1C;struct Cyc_Binding_NSCtxt*_T1D;struct Cyc_List_List*_T1E;struct _fat_ptr*_T1F;union Cyc_Absyn_Nmspace _T20;_T0= usename;{struct _tuple0 _T21=*_T0;_T20= _T21.f0;_T1F= _T21.f1;}{union Cyc_Absyn_Nmspace nsl=_T20;struct _fat_ptr*v=_T1F;
# 193
struct Cyc_List_List*ns;{struct Cyc_List_List*_T21;_T1= nsl;_T2= _T1.Loc_n;_T3= _T2.tag;switch(_T3){case 2: _T4= nsl;_T5= _T4.Rel_n;_T21= _T5.val;{struct Cyc_List_List*vs=_T21;_T6= sess;_T7= loc;_T8= ctxt;_T9= vs;{struct Cyc_List_List*_T22=_cycalloc(sizeof(struct Cyc_List_List));
# 196
_T22->hd= v;_T22->tl= 0;_TA= (struct Cyc_List_List*)_T22;}_TB= Cyc_List_append(_T9,_TA);ns= Cyc_Binding_resolve_rel_ns(_T6,_T7,_T8,_TB);_TC= 
Cyc_List_rev(ns);_TD= _check_null(_TC);_TE= _TD->tl;{struct Cyc_List_List*abs_vs=Cyc_List_rev(_TE);_TF= usename;_T10= abs_vs;_T11= (_Bool)0;
({__typeof__(Cyc_Absyn_Abs_n(_T10,_T11))_T22=Cyc_Absyn_Abs_n(_T10,_T11);(*_TF).f0= _T22;});goto _LL3;}}case 1: _T12= nsl;_T13= _T12.Abs_n;_T21= _T13.val;{struct Cyc_List_List*vs=_T21;_T14= vs;{struct Cyc_List_List*_T22=_cycalloc(sizeof(struct Cyc_List_List));
# 201
_T22->hd= v;_T22->tl= 0;_T15= (struct Cyc_List_List*)_T22;}ns= Cyc_List_append(_T14,_T15);goto _LL3;}case 4: _T16= 
# 204
_tag_fat("enter_using, Loc_n",sizeof(char),19U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T16,_T17);default: _T18= 
# 206
_tag_fat("enter_using, C_n",sizeof(char),17U);_T19= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T18,_T19);}_LL3:;}_T1A= ctxt;{struct Cyc_List_List*_T21=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Binding_Using_Binding_NSDirective_struct*_T22=_cycalloc(sizeof(struct Cyc_Binding_Using_Binding_NSDirective_struct));_T22->tag= 1;
# 208
_T22->f1= ns;_T1C= (struct Cyc_Binding_Using_Binding_NSDirective_struct*)_T22;}_T21->hd= (void*)_T1C;_T1D= ctxt;_T21->tl= _T1D->availables;_T1B= (struct Cyc_List_List*)_T21;}_T1A->availables= _T1B;_T1E= ns;
return _T1E;}}
# 212
void Cyc_Binding_leave_using(struct Cyc_Binding_NSCtxt*ctxt){struct Cyc_Binding_NSCtxt*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Binding_NSCtxt*_T4;struct Cyc_List_List*_T5;int*_T6;int _T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_Binding_NSCtxt*_T9;struct Cyc_List_List*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;_T0= ctxt;_T1= _T0->availables;
if(_T1!=0)goto _TL36;_T2= 
_tag_fat("leaving topmost namespace as a using",sizeof(char),37U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2,_T3);goto _TL37;_TL36: _TL37: _T4= ctxt;_T5= _T4->availables;{
void*_TD=_T5->hd;_T6= (int*)_TD;_T7= *_T6;if(_T7!=1)goto _TL38;_T8= ctxt;_T9= ctxt;_TA= _T9->availables;
# 217
_T8->availables= _TA->tl;goto _LL0;_TL38: _TB= 
# 220
_tag_fat("leaving namespace as using",sizeof(char),27U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TB,_TC);_LL0:;}}struct Cyc_Binding_VarRes_Binding_Resolved_struct{int tag;void*f1;};struct Cyc_Binding_AggrRes_Binding_Resolved_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;};struct Cyc_Binding_EnumRes_Binding_Resolved_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Binding_ResolveNSEnv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Binding_Env{struct Cyc_Session_Session*sess;_Bool interproc;struct Cyc_List_List*extern_functions;_Bool in_cinclude;_Bool in_cyc_override;struct Cyc_Binding_NSCtxt*ns;struct Cyc_Dict_Dict*local_vars;};
# 265
static void Cyc_Binding_dump_local_entry(struct _fat_ptr*v,void*r){struct Cyc_String_pa_PrintArg_struct _T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;{struct Cyc_String_pa_PrintArg_struct _T4;_T4.tag= 0;_T1= v;_T4.f1= *_T1;_T0= _T4;}{struct Cyc_String_pa_PrintArg_struct _T4=_T0;void*_T5[1];_T5[0]= & _T4;_T2= _tag_fat("%s resolved\n",sizeof(char),13U);_T3= _tag_fat(_T5,sizeof(void*),1);Cyc_printf(_T2,_T3);}}static void Cyc_Binding_dump_local_entry(struct _fat_ptr*,void*);static void Cyc_Binding_dump_local_entry__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Binding_dump_local_entry((struct _fat_ptr*)a0,a1);}static const struct _CycFn Cyc_Binding_dump_local_entry__fn={(void(*)(void))Cyc_Binding_dump_local_entry__entry,(void(*)(void))Cyc_Binding_dump_local_entry};
# 267
static void Cyc_Binding_dump_local_dict(struct Cyc_Binding_Env*env){const struct _CycFn*_T0;struct Cyc_Binding_Env*_T1;struct Cyc_Dict_Dict*_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict _T4;_T0= & Cyc_Binding_dump_local_entry__fn;_T1= env;_T2= _T1->local_vars;_T3= _check_null(_T2);_T4= *_T3;Cyc_Dict_iter(_T0,_T4);}
# 269
inline static _Bool Cyc_Binding_in_cinclude(struct Cyc_Binding_Env*env){struct Cyc_Binding_Env*_T0;_Bool _T1;_T0= env;_T1= _T0->in_cinclude;return _T1;}
# 271
inline static _Bool Cyc_Binding_at_toplevel(struct Cyc_Binding_Env*env){struct Cyc_Binding_Env*_T0;struct Cyc_Dict_Dict*_T1;int _T2;_Bool _T3;_T0= env;_T1= _T0->local_vars;_T2= _T1==0;_T3= (_Bool)_T2;return _T3;}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};
# 273
static struct Cyc_Binding_ResolveNSEnv*Cyc_Binding_mt_renv(_Bool ignore){struct Cyc_Binding_ResolveNSEnv*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;const struct _CycFn*_T4;const struct _CycFn*_T5;{struct Cyc_Binding_ResolveNSEnv*_T6=_cycalloc(sizeof(struct Cyc_Binding_ResolveNSEnv));_T1= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T1))_T7=Cyc_Dict_empty(_T1);_T6->aggrdecls= _T7;});_T2= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T2))_T7=Cyc_Dict_empty(_T2);_T6->datatypedecls= _T7;});_T3= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T3))_T7=Cyc_Dict_empty(_T3);_T6->enumdecls= _T7;});_T4= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T4))_T7=Cyc_Dict_empty(_T4);_T6->typedefs= _T7;});_T5= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T5))_T7=Cyc_Dict_empty(_T5);_T6->ordinaries= _T7;});_T0= (struct Cyc_Binding_ResolveNSEnv*)_T6;}
# 274
return _T0;}
# 281
static struct Cyc_Absyn_Aggrdecl*Cyc_Binding_lookup_aggrdecl(struct Cyc_Binding_ResolveNSEnv*renv,struct _fat_ptr*v){struct Cyc_Binding_ResolveNSEnv*_T0;struct Cyc_Dict_Dict _T1;struct _fat_ptr*_T2;void*_T3;void*_T4;struct Cyc_Absyn_Aggrdecl*_T5;_T0= renv;_T1= _T0->aggrdecls;_T2= v;_T3= (void*)_T2;_T4= Cyc_Dict_lookup(_T1,_T3);_T5= (struct Cyc_Absyn_Aggrdecl*)_T4;return _T5;}
# 283
static struct Cyc_List_List*Cyc_Binding_lookup_datatypedecl(struct Cyc_Binding_ResolveNSEnv*renv,struct _fat_ptr*v){struct Cyc_Binding_ResolveNSEnv*_T0;struct Cyc_Dict_Dict _T1;struct _fat_ptr*_T2;void*_T3;void*_T4;struct Cyc_List_List*_T5;_T0= renv;_T1= _T0->datatypedecls;_T2= v;_T3= (void*)_T2;_T4= Cyc_Dict_lookup(_T1,_T3);_T5= (struct Cyc_List_List*)_T4;
return _T5;}
# 287
static struct Cyc_Absyn_Enumdecl*Cyc_Binding_lookup_enumdecl(struct Cyc_Binding_ResolveNSEnv*renv,struct _fat_ptr*v){struct Cyc_Binding_ResolveNSEnv*_T0;struct Cyc_Dict_Dict _T1;struct _fat_ptr*_T2;void*_T3;void*_T4;struct Cyc_Absyn_Enumdecl*_T5;_T0= renv;_T1= _T0->enumdecls;_T2= v;_T3= (void*)_T2;_T4= Cyc_Dict_lookup(_T1,_T3);_T5= (struct Cyc_Absyn_Enumdecl*)_T4;return _T5;}
# 289
static struct Cyc_Absyn_Typedefdecl*Cyc_Binding_lookup_typedefdecl(struct Cyc_Binding_ResolveNSEnv*renv,struct _fat_ptr*v){struct Cyc_Binding_ResolveNSEnv*_T0;struct Cyc_Dict_Dict _T1;struct _fat_ptr*_T2;void*_T3;void*_T4;struct Cyc_Absyn_Typedefdecl*_T5;_T0= renv;_T1= _T0->typedefs;_T2= v;_T3= (void*)_T2;_T4= Cyc_Dict_lookup(_T1,_T3);_T5= (struct Cyc_Absyn_Typedefdecl*)_T4;
return _T5;}
# 293
static void*Cyc_Binding_lookup_ordinary_global(struct Cyc_Binding_ResolveNSEnv*renv,struct _fat_ptr*v){struct Cyc_Binding_ResolveNSEnv*_T0;struct Cyc_Dict_Dict _T1;struct _fat_ptr*_T2;void*_T3;void*_T4;_T0= renv;_T1= _T0->ordinaries;_T2= v;_T3= (void*)_T2;_T4= 
Cyc_Dict_lookup(_T1,_T3);return _T4;}struct _tuple0;static void*Cyc_Binding_lookup_ordinary_global(struct Cyc_Binding_ResolveNSEnv*,struct _fat_ptr*);static void*Cyc_Binding_lookup_ordinary_global__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Binding_lookup_ordinary_global((struct Cyc_Binding_ResolveNSEnv*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Binding_lookup_ordinary_global__fn={(void(*)(void))Cyc_Binding_lookup_ordinary_global__entry,(void(*)(void))Cyc_Binding_lookup_ordinary_global};
# 297
static void*Cyc_Binding_lookup_ordinary(unsigned loc,struct Cyc_Binding_Env*env,struct _tuple0*qv){struct _tuple0*_T0;union Cyc_Absyn_Nmspace _T1;struct _union_Nmspace_Rel_n _T2;unsigned _T3;_Bool _T4;struct Cyc_Binding_Env*_T5;struct Cyc_Dict_Dict*_T6;struct Cyc_Dict_Dict*_T7;struct Cyc_Dict_Dict _T8;struct _fat_ptr*_T9;void*_TA;_Bool _TB;struct Cyc_Binding_BindingError_exn_struct*_TC;void*_TD;struct Cyc_Binding_Env*_TE;struct Cyc_Dict_Dict*_TF;struct Cyc_Dict_Dict*_T10;struct Cyc_Dict_Dict _T11;struct _fat_ptr*_T12;void*_T13;void*_T14;union Cyc_Absyn_Nmspace _T15;struct _union_Nmspace_Rel_n _T16;struct Cyc_List_List*_T17;_Bool _T18;struct Cyc_Binding_Env*_T19;struct Cyc_Dict_Dict*_T1A;struct Cyc_Dict_Dict _T1B;struct _fat_ptr*_T1C;void*_T1D;_Bool _T1E;struct Cyc_Binding_Env*_T1F;struct Cyc_Dict_Dict*_T20;struct Cyc_Dict_Dict _T21;struct _fat_ptr*_T22;void*_T23;void*_T24;struct Cyc_Binding_Env*_T25;struct Cyc_Session_Session*_T26;unsigned _T27;struct Cyc_Binding_Env*_T28;struct Cyc_Binding_NSCtxt*_T29;struct _tuple0*_T2A;const struct _CycFn*_T2B;void*_T2C;struct _fat_ptr*_T2D;union Cyc_Absyn_Nmspace _T2E;_T0= qv;{struct _tuple0 _T2F=*_T0;_T2E= _T2F.f0;_T2D= _T2F.f1;}{union Cyc_Absyn_Nmspace nsl=_T2E;struct _fat_ptr*v=_T2D;_T1= nsl;_T2= _T1.Rel_n;_T3= _T2.tag;switch(_T3){case 4: _T4= 
# 301
Cyc_Binding_at_toplevel(env);if(_T4)goto _TL3D;else{goto _TL3E;}_TL3E: _T5= env;_T6= _T5->local_vars;_T7= _check_null(_T6);_T8= *_T7;_T9= v;_TA= (void*)_T9;_TB= Cyc_Dict_member(_T8,_TA);if(_TB)goto _TL3B;else{goto _TL3D;}
_TL3D:{struct Cyc_Binding_BindingError_exn_struct*_T2F=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));_T2F->tag= Cyc_Binding_BindingError;_TC= (struct Cyc_Binding_BindingError_exn_struct*)_T2F;}_TD= (void*)_TC;_rethrow(_TD);goto _TL3C;_TL3B: _TL3C: _TE= env;_TF= _TE->local_vars;_T10= 
_check_null(_TF);_T11= *_T10;_T12= v;_T13= (void*)_T12;_T14= Cyc_Dict_lookup(_T11,_T13);return _T14;case 2: _T15= nsl;_T16= _T15.Rel_n;_T17= _T16.val;if(_T17!=0)goto _TL3F;_T18= 
# 305
Cyc_Binding_at_toplevel(env);if(_T18)goto _TL41;else{goto _TL43;}_TL43: _T19= env;_T1A= _T19->local_vars;_T1B= *_T1A;_T1C= v;_T1D= (void*)_T1C;_T1E= Cyc_Dict_member(_T1B,_T1D);if(!_T1E)goto _TL41;_T1F= env;_T20= _T1F->local_vars;_T21= *_T20;_T22= v;_T23= (void*)_T22;_T24= 
Cyc_Dict_lookup(_T21,_T23);return _T24;_TL41: goto _LL9;_TL3F: goto _LL8;default: _LL8: _LL9: _T25= env;_T26= _T25->sess;_T27= loc;_T28= env;_T29= _T28->ns;_T2A= qv;_T2B= & Cyc_Binding_lookup_ordinary_global__fn;_T2C= 
# 309
Cyc_Binding_resolve_lookup(_T26,_T27,_T29,_T2A,_T2B);return _T2C;};}}
# 313
static void Cyc_Binding_resolve_decl(struct Cyc_Binding_Env*,struct Cyc_Absyn_Decl*);
static void Cyc_Binding_resolve_decls(struct Cyc_Binding_Env*,struct Cyc_List_List*);
static void Cyc_Binding_resolve_stmt(struct Cyc_Binding_Env*,struct Cyc_Absyn_Stmt*);
static void Cyc_Binding_resolve_pat(struct Cyc_Binding_Env*,struct Cyc_Absyn_Pat*);
static void Cyc_Binding_resolve_exp(struct Cyc_Binding_Env*,struct Cyc_Absyn_Exp*);
static void Cyc_Binding_resolve_type(unsigned,struct Cyc_Binding_Env*,void*);
# 322
static void Cyc_Binding_resolve_effconstr(unsigned,struct Cyc_Binding_Env*,struct Cyc_List_List*);
static void Cyc_Binding_resolve_qualbnd(unsigned,struct Cyc_Binding_Env*,struct Cyc_List_List*);
static void Cyc_Binding_resolve_scs(struct Cyc_Binding_Env*,struct Cyc_List_List*);
# 335
static void Cyc_Binding_absolutize_decl(unsigned loc,struct Cyc_Binding_Env*env,struct _tuple0*qv,enum Cyc_Absyn_Scope sc){struct _tuple0*_T0;struct _tuple0 _T1;struct _union_Nmspace_Abs_n _T2;unsigned _T3;struct _union_Nmspace_Rel_n _T4;struct Cyc_List_List*_T5;_Bool _T6;struct _tuple0*_T7;struct Cyc_Binding_Env*_T8;struct Cyc_Binding_NSCtxt*_T9;struct Cyc_List_List*_TA;int _TB;_Bool _TC;enum Cyc_Absyn_Scope _TD;int _TE;_Bool _TF;struct _tuple0*_T10;_Bool _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_Qvar_Warn_Warg_struct _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Binding_Env*_T15;struct Cyc_Session_Session*_T16;struct Cyc_Warn_Context*_T17;unsigned _T18;struct _fat_ptr _T19;_T0= qv;_T1= *_T0;{
union Cyc_Absyn_Nmspace _T1A=_T1.f0;_T2= _T1A.Abs_n;_T3= _T2.tag;switch(_T3){case 2: _T4= _T1A.Rel_n;_T5= _T4.val;if(_T5!=0)goto _TL45;_T6= 
# 338
Cyc_Binding_at_toplevel(env);if(!_T6)goto _TL47;_T7= qv;_T8= env;_T9= _T8->ns;_TA= _T9->curr_ns;_TC= 
Cyc_Binding_in_cinclude(env);if(!_TC)goto _TL49;_TB= 1;goto _TL4A;_TL49: _TD= sc;_TE= (int)_TD;_TB= _TE==4;_TL4A: _TF= (_Bool)_TB;({__typeof__(Cyc_Absyn_Abs_n(_TA,_TF))_T1B=Cyc_Absyn_Abs_n(_TA,_TF);(*_T7).f0= _T1B;});goto _TL48;
# 341
_TL47: _T10= qv;({__typeof__(Cyc_Absyn_Loc_n())_T1B=Cyc_Absyn_Loc_n();(*_T10).f0= _T1B;});_TL48: goto _LL0;_TL45: goto _LL7;case 4: goto _LL0;case 1: _T11= 
# 346
Cyc_Binding_at_toplevel(env);if(_T11)goto _TL4B;else{goto _TL4D;}
_TL4D: goto _LL8;_TL4B: goto _LL0;default: _LL7: _LL8:{struct Cyc_Warn_String_Warn_Warg_struct _T1B;_T1B.tag= 0;
# 350
({__typeof__(_tag_fat("qualified names in declarations unimplemented (",sizeof(char),48U))_T1C=_tag_fat("qualified names in declarations unimplemented (",sizeof(char),48U);_T1B.f1= _T1C;});_T12= _T1B;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B=_T12;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T1C;_T1C.tag= 1;_T1C.f1= qv;_T13= _T1C;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T1C=_T13;{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;({__typeof__(_tag_fat(")",sizeof(char),2U))_T1E=_tag_fat(")",sizeof(char),2U);_T1D.f1= _T1E;});_T14= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_T14;void*_T1E[3];_T1E[0]= & _T1B;_T1E[1]= & _T1C;_T1E[2]= & _T1D;_T15= env;_T16= _T15->sess;_T17= _T16->diag;_T18= loc;_T19= _tag_fat(_T1E,sizeof(void*),3);Cyc_Warn_error2(_T17,_T18,_T19);}}}}_LL0:;}}
# 357
static void Cyc_Binding_absolutize_topdecl(unsigned loc,struct Cyc_Binding_Env*env,struct _tuple0*qv,enum Cyc_Absyn_Scope sc){struct Cyc_Binding_Env*_T0;struct Cyc_Binding_Env*_T1;struct Cyc_Binding_Env*_T2;_T0= env;{
struct Cyc_Dict_Dict*old_locals=_T0->local_vars;_T1= env;
# 360
_T1->local_vars= 0;
Cyc_Binding_absolutize_decl(loc,env,qv,sc);_T2= env;
_T2->local_vars= old_locals;}}struct _try_env6C{int exit;unsigned*v0;struct Cyc_Binding_Env**v1;struct _tuple0**v2;struct _fat_ptr*v3;};static void _try_body6C(void*env_void){void*_T0;struct _try_env6C*_T1;unsigned*_T2;unsigned _T3;struct _try_env6C*_T4;struct Cyc_Binding_Env**_T5;struct Cyc_Binding_Env*_T6;struct _try_env6C*_T7;struct _tuple0**_T8;struct _tuple0*_T9;int*_TA;unsigned _TB;struct _try_env6C*_TC;struct Cyc_Binding_Env**_TD;struct Cyc_Binding_Env*_TE;_Bool _TF;struct _try_env6C*_T10;void*_T11;int*_T12;unsigned _T13;struct _try_env6C*_T14;struct _fat_ptr*_T15;struct _try_env6C*_T16;struct _fat_ptr*_T17;struct _try_env6C*_T18;struct _fat_ptr*_T19;struct _try_env6C*_T1A;struct _fat_ptr*_T1B;struct _try_env6C*_T1C;struct _fat_ptr*_T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;struct _try_env6C*_T20;struct _fat_ptr*_T21;struct _try_env6C*_T22;struct _fat_ptr*_T23;struct _try_env6C*_T24;struct _fat_ptr*_T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct Cyc_Warn_String_Warn_Warg_struct _T27;struct _try_env6C*_T28;struct _fat_ptr*_T29;struct _try_env6C*_T2A;struct Cyc_Binding_Env**_T2B;struct Cyc_Binding_Env*_T2C;struct Cyc_Session_Session*_T2D;struct Cyc_Warn_Context*_T2E;struct _try_env6C*_T2F;unsigned*_T30;unsigned _T31;struct _fat_ptr _T32;struct _try_env6C*_T33;_T0= env_void;{struct _try_env6C*env=(struct _try_env6C*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;{
# 377
void*_T34=Cyc_Binding_lookup_ordinary(_T3,_T6,_T9);void*_T35;_TA= (int*)_T34;_TB= *_TA;switch(_TB){case 0:{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T36=(struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T34;_T35= _T36->f1;}{void*b=_T35;_TC= env;_TD= _TC->v1;_TE= *_TD;_TF= 
# 379
Cyc_Binding_at_toplevel(_TE);if(!_TF)goto _TL4F;_npop_handler(0);_T10= env;_T10->exit= 1;return;_TL4F: _T11= b;_T12= (int*)_T11;_T13= *_T12;switch(_T13){case 1: _T14= env;_T15= _T14->v3;
# 383
({__typeof__(_tag_fat("global variable",sizeof(char),16U))_T36=_tag_fat("global variable",sizeof(char),16U);*_T15= _T36;});goto _LL10;case 4: _T16= env;_T17= _T16->v3;
# 386
({__typeof__(_tag_fat("local variable",sizeof(char),15U))_T36=_tag_fat("local variable",sizeof(char),15U);*_T17= _T36;});goto _LL10;case 3: _T18= env;_T19= _T18->v3;
# 389
({__typeof__(_tag_fat("parameter",sizeof(char),10U))_T36=_tag_fat("parameter",sizeof(char),10U);*_T19= _T36;});goto _LL10;case 5: _T1A= env;_T1B= _T1A->v3;
# 392
({__typeof__(_tag_fat("pattern variable",sizeof(char),17U))_T36=_tag_fat("pattern variable",sizeof(char),17U);*_T1B= _T36;});goto _LL10;case 2: _T1C= env;_T1D= _T1C->v3;
# 395
({__typeof__(_tag_fat("function",sizeof(char),9U))_T36=_tag_fat("function",sizeof(char),9U);*_T1D= _T36;});goto _LL10;default: _T1E= 
# 398
_tag_fat("shadowing free variable!",sizeof(char),25U);_T1F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1E,_T1F);}_LL10: goto _LL5;}case 1: _T20= env;_T21= _T20->v3;
# 404
({__typeof__(_tag_fat("struct constructor",sizeof(char),19U))_T36=_tag_fat("struct constructor",sizeof(char),19U);*_T21= _T36;});goto _LL5;case 2: _T22= env;_T23= _T22->v3;
# 407
({__typeof__(_tag_fat("datatype constructor",sizeof(char),21U))_T36=_tag_fat("datatype constructor",sizeof(char),21U);*_T23= _T36;});goto _LL5;case 3: goto _LLF;default: _LLF: _T24= env;_T25= _T24->v3;
# 411
({__typeof__(_tag_fat("enum tag",sizeof(char),9U))_T36=_tag_fat("enum tag",sizeof(char),9U);*_T25= _T36;});goto _LL5;}_LL5:;}{struct Cyc_Warn_String_Warn_Warg_struct _T34;_T34.tag= 0;
# 414
({__typeof__(_tag_fat("declaration hides ",sizeof(char),19U))_T35=_tag_fat("declaration hides ",sizeof(char),19U);_T34.f1= _T35;});_T26= _T34;}{struct Cyc_Warn_String_Warn_Warg_struct _T34=_T26;{struct Cyc_Warn_String_Warn_Warg_struct _T35;_T35.tag= 0;_T28= env;_T29= _T28->v3;_T35.f1= *_T29;_T27= _T35;}{struct Cyc_Warn_String_Warn_Warg_struct _T35=_T27;void*_T36[2];_T36[0]= & _T34;_T36[1]= & _T35;_T2A= env;_T2B= _T2A->v1;_T2C= *_T2B;_T2D= _T2C->sess;_T2E= _T2D->diag;_T2F= env;_T30= _T2F->v0;_T31= *_T30;_T32= _tag_fat(_T36,sizeof(void*),2);Cyc_Warn_warning2(_T2E,7U,_T31,_T32);}}_npop_handler(0);_T33= env;_T33->exit= 2;return;_pop_handler();}}
# 365
static void Cyc_Binding_check_warn_override(unsigned loc,struct Cyc_Binding_Env*env,struct _tuple0*q){struct _tuple0*_T0;struct _tuple0 _T1;struct _union_Nmspace_Loc_n _T2;unsigned _T3;struct _tuple0*_T4;struct _tuple0*_T5;struct _tuple0 _T6;void(*_T7)(void*env_void);struct _try_env6C*_T8;int _T9;void*_TA;char**_TB;char*_TC;char*_TD;int _TE;int _TF;
struct _fat_ptr hides_what;_T0= q;_T1= *_T0;{
# 368
union Cyc_Absyn_Nmspace _T10=_T1.f0;_T2= _T10.Loc_n;_T3= _T2.tag;if(_T3!=4)goto _TL52;{struct _tuple0*_T11=_cycalloc(sizeof(struct _tuple0));
# 370
({__typeof__(Cyc_Absyn_Rel_n(0))_T12=Cyc_Absyn_Rel_n(0);_T11->f0= _T12;});_T5= q;_T6= *_T5;_T11->f1= _T6.f1;_T4= (struct _tuple0*)_T11;}q= _T4;goto _LL0;_TL52: goto _LL0;_LL0:;}{struct _try_env6C _T10;_T10.exit= 0;_T10.v0= & loc;_T10.v1= & env;_T10.v2= & q;_T10.v3= & hides_what;_T7= _try_body6C;_T8= & _T10;_T9= _cyc_try(_T7,_T8);if(!_T9)goto _TL54;_TA= Cyc_Core_get_exn_thrown();{void*_T11=(void*)_TA;void*_T12;_TB= (char**)_T11;_TC= *_TB;_TD= Cyc_Binding_BindingError;if(_TC!=_TD)goto _TL56;
# 418
return;_TL56: _T12= _T11;{void*exn=_T12;_rethrow(exn);};}goto _TL55;_TL54: _TE= _T10.exit;if(_TE!=1)goto _TL58;return;_TL58: _TF= _T10.exit;if(_TF!=2)goto _TL5A;return;_TL5A: _TL55:;}}
# 423
static void Cyc_Binding_resolve_atts(struct Cyc_Binding_Env*env,struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;int _T2;struct Cyc_List_List*_T3;
_TL5F: if(atts!=0)goto _TL5D;else{goto _TL5E;}
_TL5D: _T0= atts;{void*_T4=_T0->hd;struct Cyc_Absyn_Exp*_T5;_T1= (int*)_T4;_T2= *_T1;if(_T2!=7)goto _TL60;{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T6=(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T4;_T5= _T6->f1;}{struct Cyc_Absyn_Exp*e=_T5;
# 427
if(e==0)goto _TL62;
Cyc_Binding_resolve_exp(env,e);goto _TL63;_TL62: _TL63: goto _LL0;}_TL60: goto _LL0;_LL0:;}_T3= atts;
# 424
atts= _T3->tl;goto _TL5F;_TL5E:;}
# 435
static void Cyc_Binding_resolve_and_add_vardecl(unsigned loc,struct Cyc_Binding_Env*env,struct Cyc_Absyn_Vardecl*vd){unsigned _T0;struct Cyc_Binding_Env*_T1;struct Cyc_Absyn_Vardecl*_T2;struct _tuple0*_T3;struct Cyc_Absyn_Vardecl*_T4;enum Cyc_Absyn_Scope _T5;struct Cyc_Absyn_Vardecl*_T6;unsigned _T7;struct Cyc_Binding_Env*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;struct Cyc_Binding_Env*_TB;struct Cyc_Absyn_Vardecl*_TC;struct Cyc_List_List*_TD;_Bool _TE;unsigned _TF;struct Cyc_Binding_Env*_T10;struct Cyc_Absyn_Vardecl*_T11;struct _tuple0*_T12;_Bool _T13;struct Cyc_Binding_Env*_T14;struct Cyc_Dict_Dict*_T15;struct Cyc_Dict_Dict*_T16;struct Cyc_Binding_Env*_T17;struct Cyc_Dict_Dict*_T18;struct Cyc_Dict_Dict*_T19;struct Cyc_Dict_Dict _T1A;struct _fat_ptr*_T1B;void*_T1C;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T1D;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T1E;void*_T1F;struct Cyc_Binding_Env*_T20;_Bool _T21;struct Cyc_Binding_Env*_T22;struct Cyc_Binding_NSCtxt*_T23;union Cyc_Absyn_Nmspace _T24;void*_T25;struct Cyc_Binding_ResolveNSEnv*_T26;struct Cyc_Binding_ResolveNSEnv*_T27;struct Cyc_Dict_Dict _T28;struct _fat_ptr*_T29;void*_T2A;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T2B;struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T2C;void*_T2D;_T0= loc;_T1= env;_T2= vd;_T3= _T2->name;_T4= vd;_T5= _T4->sc;
Cyc_Binding_absolutize_decl(_T0,_T1,_T3,_T5);_T6= vd;{
struct _tuple0*_T2E=_T6->name;struct _fat_ptr*_T2F;union Cyc_Absyn_Nmspace _T30;{struct _tuple0 _T31=*_T2E;_T30= _T31.f0;_T2F= _T31.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T30;struct _fat_ptr*decl_name=_T2F;_T7= loc;_T8= env;_T9= vd;_TA= _T9->type;
Cyc_Binding_resolve_type(_T7,_T8,_TA);_TB= env;_TC= vd;_TD= _TC->attributes;
Cyc_Binding_resolve_atts(_TB,_TD);_TE= 
Cyc_Warn_enabled(7U);if(!_TE)goto _TL64;_TF= loc;_T10= env;_T11= vd;_T12= _T11->name;
Cyc_Binding_check_warn_override(_TF,_T10,_T12);goto _TL65;_TL64: _TL65: _T13= 
Cyc_Binding_at_toplevel(env);if(_T13)goto _TL66;else{goto _TL68;}
_TL68: _T14= env;_T15= _T14->local_vars;_T16= _check_null(_T15);_T17= env;_T18= _T17->local_vars;_T19= _check_null(_T18);_T1A= *_T19;_T1B= decl_name;_T1C= (void*)_T1B;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T31=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T31->tag= 0;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T32=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T32->tag= 4;_T32->f1= vd;_T1E= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T32;}_T31->f1= (void*)_T1E;_T1D= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T31;}_T1F= (void*)_T1D;({__typeof__(Cyc_Dict_insert(_T1A,_T1C,_T1F))_T31=Cyc_Dict_insert(_T1A,_T1C,_T1F);*_T16= _T31;});goto _TL67;
_TL66: _T20= env;_T21= _T20->in_cyc_override;if(_T21)goto _TL69;else{goto _TL6B;}
# 446
_TL6B: _T22= env;_T23= _T22->ns;_T24= decl_ns;_T25= Cyc_Binding_get_ns_data(_T23,_T24);{struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T25;_T26= decl_ns_data;_T27= decl_ns_data;_T28= _T27->ordinaries;_T29= decl_name;_T2A= (void*)_T29;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T31=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T31->tag= 0;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T32=_cycalloc(sizeof(struct Cyc_Absyn_Global_b_Absyn_Binding_struct));_T32->tag= 1;
# 448
_T32->f1= vd;_T2C= (struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T32;}_T31->f1= (void*)_T2C;_T2B= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T31;}_T2D= (void*)_T2B;
# 447
({__typeof__(
Cyc_Dict_insert(_T28,_T2A,_T2D))_T31=Cyc_Dict_insert(_T28,_T2A,_T2D);
# 447
_T26->ordinaries= _T31;});}goto _TL6A;_TL69: _TL6A: _TL67:;}}}
# 452
static void Cyc_Binding_interproc_binding_handler(unsigned,struct Cyc_Binding_Env*,struct Cyc_Absyn_Exp*);struct _try_env9D{int exit;struct Cyc_Absyn_Exp**v0;struct Cyc_Binding_Env**v1;struct _tuple0**v2;void***v3;};static void _try_body9D(void*env_void){void*_T0;struct _try_env9D*_T1;struct Cyc_Absyn_Exp**_T2;struct Cyc_Absyn_Exp*_T3;unsigned _T4;struct _try_env9D*_T5;struct Cyc_Binding_Env**_T6;struct Cyc_Binding_Env*_T7;struct _try_env9D*_T8;struct _tuple0**_T9;struct _tuple0*_TA;int*_TB;unsigned _TC;struct _try_env9D*_TD;void***_TE;void**_TF;struct _try_env9D*_T10;struct Cyc_Absyn_Exp**_T11;struct Cyc_Absyn_Exp*_T12;unsigned _T13;struct _try_env9D*_T14;struct Cyc_Binding_Env**_T15;struct Cyc_Binding_Env*_T16;struct _try_env9D*_T17;struct Cyc_Absyn_Exp**_T18;struct Cyc_Absyn_Exp*_T19;struct _try_env9D*_T1A;struct Cyc_Absyn_Exp**_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T1D;struct _try_env9D*_T1E;struct Cyc_Absyn_Exp**_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T21;struct _try_env9D*_T22;struct Cyc_Absyn_Exp**_T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct Cyc_Warn_Qvar_Warn_Warg_struct _T27;struct _try_env9D*_T28;struct _tuple0**_T29;struct _try_env9D*_T2A;struct Cyc_Binding_Env**_T2B;struct Cyc_Binding_Env*_T2C;struct Cyc_Session_Session*_T2D;struct Cyc_Warn_Context*_T2E;struct _try_env9D*_T2F;struct Cyc_Absyn_Exp**_T30;struct Cyc_Absyn_Exp*_T31;unsigned _T32;struct _fat_ptr _T33;_T0= env_void;{struct _try_env9D*env=(struct _try_env9D*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->loc;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= env;_T9= _T8->v2;_TA= *_T9;{
# 460
void*_T34=Cyc_Binding_lookup_ordinary(_T4,_T7,_TA);struct Cyc_Absyn_Aggrdecl*_T35;struct Cyc_Absyn_Enumfield*_T36;struct Cyc_Absyn_Datatypefield*_T37;void*_T38;_TB= (int*)_T34;_TC= *_TB;switch(_TC){case 0:{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T39=(struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T34;_T38= _T39->f1;}{void*bnd=_T38;_TD= env;_TE= _TD->v3;_TF= *_TE;
# 462
*_TF= bnd;_T10= env;_T11= _T10->v0;_T12= *_T11;_T13= _T12->loc;_T14= env;_T15= _T14->v1;_T16= *_T15;_T17= env;_T18= _T17->v0;_T19= *_T18;
Cyc_Binding_interproc_binding_handler(_T13,_T16,_T19);goto _LL24;}case 2:{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T39=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T34;_T38= _T39->f1;_T37= _T39->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T38;struct Cyc_Absyn_Datatypefield*tuf=_T37;_T1A= env;_T1B= _T1A->v0;_T1C= *_T1B;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T39=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct));_T39->tag= 30;
# 467
_T39->f1= 0;_T39->f2= tud;_T39->f3= tuf;_T1D= (struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T39;}_T1C->r= (void*)_T1D;goto _LL24;}case 3:{struct Cyc_Binding_EnumRes_Binding_Resolved_struct*_T39=(struct Cyc_Binding_EnumRes_Binding_Resolved_struct*)_T34;_T38= _T39->f1;_T36= _T39->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T38;struct Cyc_Absyn_Enumfield*ef=_T36;_T1E= env;_T1F= _T1E->v0;_T20= *_T1F;{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T39=_cycalloc(sizeof(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct));_T39->tag= 31;
# 471
_T39->f1= ed;_T39->f2= ef;_T21= (struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T39;}_T20->r= (void*)_T21;goto _LL24;}case 4:{struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*_T39=(struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*)_T34;_T38= _T39->f1;_T36= _T39->f2;}{void*t=_T38;struct Cyc_Absyn_Enumfield*ef=_T36;_T22= env;_T23= _T22->v0;_T24= *_T23;{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T39=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct));_T39->tag= 32;
# 475
_T39->f1= t;_T39->f2= ef;_T25= (struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T39;}_T24->r= (void*)_T25;goto _LL24;}default:{struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_T39=(struct Cyc_Binding_AggrRes_Binding_Resolved_struct*)_T34;_T35= _T39->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T35;{struct Cyc_Warn_String_Warn_Warg_struct _T39;_T39.tag= 0;
# 479
({__typeof__(_tag_fat("bad occurrence of type name ",sizeof(char),29U))_T3A=_tag_fat("bad occurrence of type name ",sizeof(char),29U);_T39.f1= _T3A;});_T26= _T39;}{struct Cyc_Warn_String_Warn_Warg_struct _T39=_T26;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3A;_T3A.tag= 1;_T28= env;_T29= _T28->v2;_T3A.f1= *_T29;_T27= _T3A;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3A=_T27;void*_T3B[2];_T3B[0]= & _T39;_T3B[1]= & _T3A;_T2A= env;_T2B= _T2A->v1;_T2C= *_T2B;_T2D= _T2C->sess;_T2E= _T2D->diag;_T2F= env;_T30= _T2F->v0;_T31= *_T30;_T32= _T31->loc;_T33= _tag_fat(_T3B,sizeof(void*),2);Cyc_Warn_error2(_T2E,_T32,_T33);}}goto _LL24;}}_LL24:;}_pop_handler();}}struct _tuple14{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};struct _tuple14;struct _try_envBA{int exit;_Bool ret;struct Cyc_Absyn_Exp**v0;struct Cyc_Binding_Env**v1;struct _tuple0**v2;void***v3;struct Cyc_List_List**v4;struct Cyc_Absyn_Exp**v5;};static void _try_bodyBA(void*env_void){void*_T0;struct _try_envBA*_T1;struct Cyc_Absyn_Exp**_T2;struct Cyc_Absyn_Exp*_T3;unsigned _T4;struct _try_envBA*_T5;struct Cyc_Binding_Env**_T6;struct Cyc_Binding_Env*_T7;struct _try_envBA*_T8;struct _tuple0**_T9;struct _tuple0*_TA;int*_TB;unsigned _TC;struct _try_envBA*_TD;void***_TE;void**_TF;struct _try_envBA*_T10;struct Cyc_Absyn_Exp**_T11;struct Cyc_Absyn_Exp*_T12;unsigned _T13;struct _try_envBA*_T14;struct Cyc_Binding_Env**_T15;struct Cyc_Binding_Env*_T16;struct _try_envBA*_T17;struct Cyc_Absyn_Exp**_T18;struct Cyc_Absyn_Exp*_T19;struct _try_envBA*_T1A;struct _try_envBA*_T1B;struct _try_envBA*_T1C;struct Cyc_List_List**_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct _tuple14*_T20;struct _try_envBA*_T21;struct Cyc_List_List**_T22;struct Cyc_List_List*_T23;void*_T24;struct _try_envBA*_T25;struct Cyc_List_List**_T26;struct _try_envBA*_T27;struct Cyc_List_List**_T28;struct Cyc_List_List*_T29;struct _try_envBA*_T2A;struct Cyc_Absyn_Exp**_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T2D;struct Cyc_Absyn_Aggrdecl*_T2E;struct _try_envBA*_T2F;struct _try_envBA*_T30;struct Cyc_Absyn_Datatypefield*_T31;struct Cyc_List_List*_T32;struct Cyc_Warn_Qvar_Warn_Warg_struct _T33;struct Cyc_Absyn_Datatypefield*_T34;struct Cyc_Warn_String_Warn_Warg_struct _T35;struct _try_envBA*_T36;struct Cyc_Binding_Env**_T37;struct Cyc_Binding_Env*_T38;struct Cyc_Session_Session*_T39;struct Cyc_Warn_Context*_T3A;struct _try_envBA*_T3B;struct Cyc_Absyn_Exp**_T3C;struct Cyc_Absyn_Exp*_T3D;unsigned _T3E;struct _fat_ptr _T3F;struct _try_envBA*_T40;struct Cyc_Absyn_Exp**_T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T43;struct _try_envBA*_T44;struct Cyc_List_List**_T45;struct _try_envBA*_T46;struct _try_envBA*_T47;struct Cyc_Warn_Qvar_Warn_Warg_struct _T48;struct _try_envBA*_T49;struct _tuple0**_T4A;struct Cyc_Warn_String_Warn_Warg_struct _T4B;struct _try_envBA*_T4C;struct Cyc_Binding_Env**_T4D;struct Cyc_Binding_Env*_T4E;struct Cyc_Session_Session*_T4F;struct Cyc_Warn_Context*_T50;struct _try_envBA*_T51;struct Cyc_Absyn_Exp**_T52;struct Cyc_Absyn_Exp*_T53;unsigned _T54;struct _fat_ptr _T55;struct _try_envBA*_T56;struct _try_envBA*_T57;_T0= env_void;{struct _try_envBA*env=(struct _try_envBA*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->loc;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= env;_T9= _T8->v2;_TA= *_T9;{
# 502
void*_T58=Cyc_Binding_lookup_ordinary(_T4,_T7,_TA);struct Cyc_Absyn_Datatypefield*_T59;struct Cyc_Absyn_Datatypedecl*_T5A;struct Cyc_Absyn_Aggrdecl*_T5B;void*_T5C;_TB= (int*)_T58;_TC= *_TB;switch(_TC){case 0:{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T5D=(struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T58;_T5C= _T5D->f1;}{void*bnd=_T5C;_TD= env;_TE= _TD->v3;_TF= *_TE;
# 504
*_TF= bnd;_T10= env;_T11= _T10->v0;_T12= *_T11;_T13= _T12->loc;_T14= env;_T15= _T14->v1;_T16= *_T15;_T17= env;_T18= _T17->v0;_T19= *_T18;
Cyc_Binding_interproc_binding_handler(_T13,_T16,_T19);{_Bool _T5D=(_Bool)0;_npop_handler(0);_T1A= env;_T1A->ret= _T5D;_T1B= env;_T1B->exit= 1;return;}}case 1:{struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_T5D=(struct Cyc_Binding_AggrRes_Binding_Resolved_struct*)_T58;_T5B= _T5D->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T5B;
# 508
struct Cyc_List_List*dles=0;
_TL71: _T1C= env;_T1D= _T1C->v4;_T1E= *_T1D;if(_T1E!=0)goto _TL6F;else{goto _TL70;}
_TL6F:{struct Cyc_List_List*_T5D=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple14*_T5E=_cycalloc(sizeof(struct _tuple14));_T5E->f0= 0;_T21= env;_T22= _T21->v4;_T23= *_T22;_T24= _T23->hd;_T5E->f1= (struct Cyc_Absyn_Exp*)_T24;_T20= (struct _tuple14*)_T5E;}_T5D->hd= _T20;_T5D->tl= dles;_T1F= (struct Cyc_List_List*)_T5D;}dles= _T1F;_T25= env;_T26= _T25->v4;_T27= env;_T28= _T27->v4;_T29= *_T28;
# 509
*_T26= _T29->tl;goto _TL71;_TL70: _T2A= env;_T2B= _T2A->v5;_T2C= *_T2B;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T5D=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T5D->tag= 28;_T2E= ad;
# 511
_T5D->f1= _T2E->name;_T5D->f2= 0;({__typeof__(Cyc_List_imp_rev(dles))_T5E=Cyc_List_imp_rev(dles);_T5D->f3= _T5E;});_T5D->f4= ad;_T2D= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T5D;}_T2C->r= (void*)_T2D;{_Bool _T5D=(_Bool)0;_npop_handler(0);_T2F= env;_T2F->ret= _T5D;_T30= env;_T30->exit= 2;return;}}case 2:{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T5D=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T58;_T5A= _T5D->f1;_T59= _T5D->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T5A;struct Cyc_Absyn_Datatypefield*tuf=_T59;_T31= tuf;_T32= _T31->typs;
# 514
if(_T32!=0)goto _TL72;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T5D;_T5D.tag= 1;_T34= tuf;
_T5D.f1= _T34->name;_T33= _T5D;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T5D=_T33;{struct Cyc_Warn_String_Warn_Warg_struct _T5E;_T5E.tag= 0;({__typeof__(_tag_fat(" is a constant, not a function",sizeof(char),31U))_T5F=_tag_fat(" is a constant, not a function",sizeof(char),31U);_T5E.f1= _T5F;});_T35= _T5E;}{struct Cyc_Warn_String_Warn_Warg_struct _T5E=_T35;void*_T5F[2];_T5F[0]= & _T5D;_T5F[1]= & _T5E;_T36= env;_T37= _T36->v1;_T38= *_T37;_T39= _T38->sess;_T3A= _T39->diag;_T3B= env;_T3C= _T3B->v5;_T3D= *_T3C;_T3E= _T3D->loc;_T3F= _tag_fat(_T5F,sizeof(void*),2);Cyc_Warn_error2(_T3A,_T3E,_T3F);}}goto _TL73;_TL72: _TL73: _T40= env;_T41= _T40->v5;_T42= *_T41;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T5D=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct));_T5D->tag= 30;_T44= env;_T45= _T44->v4;
_T5D->f1= *_T45;_T5D->f2= tud;_T5D->f3= tuf;_T43= (struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T5D;}_T42->r= (void*)_T43;{_Bool _T5D=(_Bool)0;_npop_handler(0);_T46= env;_T46->ret= _T5D;_T47= env;_T47->exit= 3;return;}}case 4: goto _LL48;default: _LL48:{struct Cyc_Warn_Qvar_Warn_Warg_struct _T5D;_T5D.tag= 1;_T49= env;_T4A= _T49->v2;
# 520
_T5D.f1= *_T4A;_T48= _T5D;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T5D=_T48;{struct Cyc_Warn_String_Warn_Warg_struct _T5E;_T5E.tag= 0;({__typeof__(_tag_fat(" is an enum constructor, not a function",sizeof(char),40U))_T5F=_tag_fat(" is an enum constructor, not a function",sizeof(char),40U);_T5E.f1= _T5F;});_T4B= _T5E;}{struct Cyc_Warn_String_Warn_Warg_struct _T5E=_T4B;void*_T5F[2];_T5F[0]= & _T5D;_T5F[1]= & _T5E;_T4C= env;_T4D= _T4C->v1;_T4E= *_T4D;_T4F= _T4E->sess;_T50= _T4F->diag;_T51= env;_T52= _T51->v5;_T53= *_T52;_T54= _T53->loc;_T55= _tag_fat(_T5F,sizeof(void*),2);Cyc_Warn_error2(_T50,_T54,_T55);}}{_Bool _T5D=(_Bool)0;_npop_handler(0);_T56= env;_T56->ret= _T5D;_T57= env;_T57->exit= 4;return;}};}_pop_handler();}}static struct Cyc_Absyn_Aggrdecl*Cyc_Binding_lookup_aggrdecl(struct Cyc_Binding_ResolveNSEnv*,struct _fat_ptr*);static void*Cyc_Binding_lookup_aggrdecl__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Binding_lookup_aggrdecl((struct Cyc_Binding_ResolveNSEnv*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Binding_lookup_aggrdecl__fn={(void(*)(void))Cyc_Binding_lookup_aggrdecl__entry,(void(*)(void))Cyc_Binding_lookup_aggrdecl};struct _try_envC3{int exit;_Bool ret;struct Cyc_Absyn_Aggrdecl***v0;struct Cyc_Binding_Env**v1;struct Cyc_Absyn_Exp**v2;struct _tuple0***v3;};static void _try_bodyC3(void*env_void){void*_T0;struct _try_envC3*_T1;struct Cyc_Absyn_Aggrdecl***_T2;struct Cyc_Absyn_Aggrdecl**_T3;struct _try_envC3*_T4;struct Cyc_Binding_Env**_T5;struct Cyc_Binding_Env*_T6;struct Cyc_Session_Session*_T7;struct _try_envC3*_T8;struct Cyc_Absyn_Exp**_T9;struct Cyc_Absyn_Exp*_TA;unsigned _TB;struct _try_envC3*_TC;struct Cyc_Binding_Env**_TD;struct Cyc_Binding_Env*_TE;struct Cyc_Binding_NSCtxt*_TF;struct _try_envC3*_T10;struct _tuple0***_T11;struct _tuple0**_T12;struct _tuple0*_T13;const struct _CycFn*_T14;void*_T15;struct _try_envC3*_T16;struct _tuple0***_T17;struct _tuple0**_T18;struct _try_envC3*_T19;struct Cyc_Absyn_Aggrdecl***_T1A;struct Cyc_Absyn_Aggrdecl**_T1B;struct Cyc_Absyn_Aggrdecl*_T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct _try_envC3*_T1E;struct _try_envC3*_T1F;_T0= env_void;{struct _try_envC3*env=(struct _try_envC3*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= _T6->sess;_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= _TA->loc;_TC= env;_TD= _TC->v1;_TE= *_TD;_TF= _TE->ns;_T10= env;_T11= _T10->v3;_T12= *_T11;_T13= *_T12;_T14= & Cyc_Binding_lookup_aggrdecl__fn;_T15= Cyc_Binding_resolve_lookup(_T7,_TB,_TF,_T13,_T14);
# 538
*_T3= (struct Cyc_Absyn_Aggrdecl*)_T15;_T16= env;_T17= _T16->v3;_T18= *_T17;_T19= env;_T1A= _T19->v0;_T1B= *_T1A;_T1C= *_T1B;_T1D= 
_check_null(_T1C);*_T18= _T1D->name;{_Bool _T20=(_Bool)1;_npop_handler(0);_T1E= env;_T1E->ret= _T20;_T1F= env;_T1F->exit= 1;return;}_pop_handler();}}
# 454
static _Bool Cyc_Binding_resolve_visit_f1(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void**_T4;void**_T5;int*_T6;int _T7;void(*_T8)(void*env_void);struct _try_env9D*_T9;int _TA;void*_TB;char**_TC;char*_TD;char*_TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Warn_Qvar_Warn_Warg_struct _T10;struct Cyc_Binding_Env*_T11;struct Cyc_Session_Session*_T12;struct Cyc_Warn_Context*_T13;struct Cyc_Absyn_Exp*_T14;unsigned _T15;struct _fat_ptr _T16;_Bool _T17;_Bool _T18;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T19;_Bool*_T1A;_Bool*_T1B;struct Cyc_Binding_Env*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_List_List*_T20;struct Cyc_Absyn_Exp*_T21;int*_T22;int _T23;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T24;void**_T25;void**_T26;int*_T27;int _T28;void(*_T29)(void*env_void);struct _try_envBA*_T2A;int _T2B;void*_T2C;char**_T2D;char*_T2E;char*_T2F;struct Cyc_Absyn_Exp*_T30;unsigned _T31;struct Cyc_Binding_Env*_T32;struct Cyc_Absyn_Exp*_T33;_Bool _T34;int _T35;_Bool _T36;int _T37;_Bool _T38;int _T39;_Bool _T3A;int _T3B;_Bool _T3C;_Bool _T3D;_Bool _T3E;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T3F;struct _tuple0**_T40;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T41;struct Cyc_Absyn_Aggrdecl**_T42;void(*_T43)(void*env_void);struct _try_envC3*_T44;int _T45;void*_T46;char**_T47;char*_T48;char*_T49;struct Cyc_Warn_String_Warn_Warg_struct _T4A;struct Cyc_Warn_Qvar_Warn_Warg_struct _T4B;struct _tuple0**_T4C;struct Cyc_Binding_Env*_T4D;struct Cyc_Session_Session*_T4E;struct Cyc_Warn_Context*_T4F;struct Cyc_Absyn_Exp*_T50;unsigned _T51;struct _fat_ptr _T52;_Bool _T53;int _T54;_Bool _T55;_Bool _T56;struct Cyc_Binding_Env*_T57;struct Cyc_Dict_Dict*_T58;const struct _CycFn*_T59;struct Cyc_Absyn_Exp*_T5A;unsigned _T5B;struct Cyc_Binding_Env*_T5C;struct Cyc_Absyn_Vardecl*_T5D;struct Cyc_Binding_Env*_T5E;_Bool _T5F;struct Cyc_Binding_Env*_T60;struct Cyc_Dict_Dict*_T61;struct Cyc_Dict_Dict*_T62;struct Cyc_Absyn_Exp*_T63;unsigned _T64;struct Cyc_Binding_Env*_T65;struct Cyc_Absyn_Vardecl*_T66;struct Cyc_Binding_Env*_T67;struct Cyc_Dict_Dict*_T68;struct Cyc_Dict_Dict*_T69;_Bool _T6A;struct Cyc_Absyn_Exp*_T6B;unsigned _T6C;struct Cyc_Binding_Env*_T6D;struct Cyc_List_List*_T6E;void*_T6F;struct Cyc_List_List*_T70;_Bool _T71;struct Cyc_Absyn_MallocInfo _T72;void**_T73;_Bool _T74;_Bool _T75;struct _tuple8*_T76;struct Cyc_Absyn_Exp*_T77;unsigned _T78;struct Cyc_Binding_Env*_T79;void*_T7A;_Bool _T7B;_Bool _T7C;_T0= e;{
void*_T7D=_T0->r;struct Cyc_Absyn_Exp*_T7E;struct Cyc_Absyn_Exp*_T7F;struct Cyc_List_List*_T80;void*_T81;struct Cyc_List_List*_T82;void*_T83;_T1= (int*)_T7D;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T84=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T7D;_T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T7D;_T4= & _T3->f1;_T83= (void**)_T4;}{void**b=_T83;_T5= b;{
# 457
void*_T84=*_T5;struct _tuple0*_T85;_T6= (int*)_T84;_T7= *_T6;if(_T7!=0)goto _TL75;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T86=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T84;_T85= _T86->f1;}{struct _tuple0*q=_T85;{struct _try_env9D _T86;_T86.exit= 0;_T86.v0= & e;_T86.v1= & env;_T86.v2= & q;_T86.v3= & b;_T8= _try_body9D;_T9= & _T86;_TA= _cyc_try(_T8,_T9);if(!_TA)goto _TL77;_TB= Cyc_Core_get_exn_thrown();{void*_T87=(void*)_TB;void*_T88;_TC= (char**)_T87;_TD= *_TC;_TE= Cyc_Binding_BindingError;if(_TD!=_TE)goto _TL79;{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;
# 484
({__typeof__(_tag_fat("undeclared identifier ",sizeof(char),23U))_T8A=_tag_fat("undeclared identifier ",sizeof(char),23U);_T89.f1= _T8A;});_TF= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_TF;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T8A;_T8A.tag= 1;_T8A.f1= q;_T10= _T8A;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T8A=_T10;void*_T8B[2];_T8B[0]= & _T89;_T8B[1]= & _T8A;_T11= env;_T12= _T11->sess;_T13= _T12->diag;_T14= e;_T15= _T14->loc;_T16= _tag_fat(_T8B,sizeof(void*),2);Cyc_Warn_error2(_T13,_T15,_T16);}}goto _LL2F;_TL79: _T88= _T87;{void*exn=_T88;_rethrow(exn);}_LL2F:;}goto _TL78;_TL77: _TL78:;}_T17= (_Bool)0;
# 487
return _T17;}_TL75: _T18= (_Bool)0;
# 489
return _T18;;}}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T84=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T7D;_T83= _T84->f1;_T82= _T84->f2;_T19= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T7D;_T1A= & _T19->f4;_T81= (_Bool*)_T1A;}{struct Cyc_Absyn_Exp*e1=_T83;struct Cyc_List_List*es=_T82;_Bool*b=_T81;_T1B= b;
# 493
*_T1B= (_Bool)1;{
# 495
struct Cyc_List_List*es2=es;_TL7E: if(es2!=0)goto _TL7C;else{goto _TL7D;}
_TL7C: _T1C= env;_T1D= es2;_T1E= _T1D->hd;_T1F= (struct Cyc_Absyn_Exp*)_T1E;Cyc_Binding_resolve_exp(_T1C,_T1F);_T20= es2;
# 495
es2= _T20->tl;goto _TL7E;_TL7D:;}_T21= e1;{
# 497
void*_T84=_T21->r;void*_T85;_T22= (int*)_T84;_T23= *_T22;if(_T23!=1)goto _TL7F;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T86=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T84;_T24= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T84;_T25= & _T24->f1;_T85= (void**)_T25;}{void**b=(void**)_T85;_T26= b;{
# 499
void*_T86=*_T26;struct _tuple0*_T87;_T27= (int*)_T86;_T28= *_T27;if(_T28!=0)goto _TL81;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T88=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T86;_T87= _T88->f1;}{struct _tuple0*q=_T87;struct _try_envBA _T88;_T88.exit= 0;_T88.v0= & e1;_T88.v1= & env;_T88.v2= & q;_T88.v3= & b;_T88.v4= & es;_T88.v5= & e;_T29= _try_bodyBA;_T2A= & _T88;_T2B= _cyc_try(_T29,_T2A);if(!_T2B)goto _TL83;_T2C= Cyc_Core_get_exn_thrown();{void*_T89=(void*)_T2C;void*_T8A;_T2D= (char**)_T89;_T2E= *_T2D;_T2F= Cyc_Binding_BindingError;if(_T2E!=_T2F)goto _TL85;_T30= e1;_T31= _T30->loc;_T32= env;_T33= e1;
# 525
Cyc_Binding_interproc_binding_handler(_T31,_T32,_T33);_T34= (_Bool)0;
return _T34;_TL85: _T8A= _T89;{void*exn=_T8A;_rethrow(exn);};}goto _TL84;_TL83: _T35= _T88.exit;if(_T35!=1)goto _TL87;_T36= _T88.ret;return _T36;_TL87: _T37= _T88.exit;if(_T37!=2)goto _TL89;_T38= _T88.ret;return _T38;_TL89: _T39= _T88.exit;if(_T39!=3)goto _TL8B;_T3A= _T88.ret;return _T3A;_TL8B: _T3B= _T88.exit;if(_T3B!=4)goto _TL8D;_T3C= _T88.ret;return _T3C;_TL8D: _TL84:;}goto _TL82;_TL81: _T3D= (_Bool)0;
# 529
return _T3D;_TL82:;}}goto _TL80;_TL7F:
# 532
 Cyc_Binding_resolve_exp(env,e1);_T3E= (_Bool)0;
return _T3E;_TL80:;}}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T84=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T7D;_T3F= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T7D;_T40= & _T3F->f1;_T83= (struct _tuple0**)_T40;_T82= _T84->f2;_T80= _T84->f3;_T41= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T7D;_T42= & _T41->f4;_T81= (struct Cyc_Absyn_Aggrdecl**)_T42;}{struct _tuple0**tn=_T83;struct Cyc_List_List*ts=_T82;struct Cyc_List_List*dles=_T80;struct Cyc_Absyn_Aggrdecl**adopt=(struct Cyc_Absyn_Aggrdecl**)_T81;struct _try_envC3 _T84;_T84.exit= 0;_T84.v0= & adopt;_T84.v1= & env;_T84.v2= & e;_T84.v3= & tn;_T43= _try_bodyC3;_T44= & _T84;_T45= _cyc_try(_T43,_T44);if(!_T45)goto _TL8F;_T46= Cyc_Core_get_exn_thrown();{void*_T85=(void*)_T46;void*_T86;_T47= (char**)_T85;_T48= *_T47;_T49= Cyc_Binding_BindingError;if(_T48!=_T49)goto _TL91;{struct Cyc_Warn_String_Warn_Warg_struct _T87;_T87.tag= 0;
# 543
({__typeof__(_tag_fat("unbound struct/union name ",sizeof(char),27U))_T88=_tag_fat("unbound struct/union name ",sizeof(char),27U);_T87.f1= _T88;});_T4A= _T87;}{struct Cyc_Warn_String_Warn_Warg_struct _T87=_T4A;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T88;_T88.tag= 1;_T4C= tn;_T88.f1= *_T4C;_T4B= _T88;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T88=_T4B;void*_T89[2];_T89[0]= & _T87;_T89[1]= & _T88;_T4D= env;_T4E= _T4D->sess;_T4F= _T4E->diag;_T50= e;_T51= _T50->loc;_T52= _tag_fat(_T89,sizeof(void*),2);Cyc_Warn_error2(_T4F,_T51,_T52);}}_T53= (_Bool)1;
return _T53;_TL91: _T86= _T85;{void*exn=_T86;_rethrow(exn);};}goto _TL90;_TL8F: _T54= _T84.exit;if(_T54!=1)goto _TL93;_T55= _T84.ret;return _T55;_TL93: _TL90:;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T84=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T7D;_T83= _T84->f1;_T7F= _T84->f2;_T7E= _T84->f3;}{struct Cyc_Absyn_Vardecl*vd=_T83;struct Cyc_Absyn_Exp*e1=_T7F;struct Cyc_Absyn_Exp*e2=_T7E;
# 548
Cyc_Binding_resolve_exp(env,e1);_T56= 
Cyc_Binding_at_toplevel(env);if(!_T56)goto _TL95;_T57= env;{struct Cyc_Dict_Dict*_T84=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T59= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T59))_T85=Cyc_Dict_empty(_T59);*_T84= _T85;});_T58= (struct Cyc_Dict_Dict*)_T84;}_T57->local_vars= _T58;_T5A= e;_T5B= _T5A->loc;_T5C= env;_T5D= vd;
Cyc_Binding_resolve_and_add_vardecl(_T5B,_T5C,_T5D);
Cyc_Binding_resolve_exp(env,e2);_T5E= env;
_T5E->local_vars= 0;_T5F= (_Bool)0;
return _T5F;_TL95: _T60= env;_T61= _T60->local_vars;_T62= 
# 556
_check_null(_T61);{struct Cyc_Dict_Dict old_locals=*_T62;_T63= e;_T64= _T63->loc;_T65= env;_T66= vd;
Cyc_Binding_resolve_and_add_vardecl(_T64,_T65,_T66);
Cyc_Binding_resolve_exp(env,e2);_T67= env;_T68= _T67->local_vars;_T69= 
_check_null(_T68);*_T69= old_locals;_T6A= (_Bool)0;
return _T6A;}}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T84=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T7D;_T83= _T84->f1;_T82= _T84->f2;}{struct Cyc_Absyn_Exp*e1=_T83;struct Cyc_List_List*ts=_T82;
# 563
_TL9A: if(ts!=0)goto _TL98;else{goto _TL99;}
_TL98: _T6B= e;_T6C= _T6B->loc;_T6D= env;_T6E= ts;_T6F= _T6E->hd;Cyc_Binding_resolve_type(_T6C,_T6D,_T6F);_T70= ts;
# 563
ts= _T70->tl;goto _TL9A;_TL99: _T71= (_Bool)1;
# 565
return _T71;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T84=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T7D;_T72= _T84->f1;_T83= _T72.elt_type;}{void**to=_T83;
# 568
if(to==0)goto _TL9B;_T73= to;_T83= *_T73;goto _LLE;
# 571
_TL9B: _T74= (_Bool)1;return _T74;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T84=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T7D;_T83= _T84->f1;}_LLE: {void*topt=_T83;
# 573
if(topt!=0)goto _TL9D;_T75= (_Bool)1;
return _T75;_TL9D: _T83= topt;goto _LL10;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T84=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T7D;_T83= _T84->f1;}_LL10: {void*t=_T83;_T83= t;goto _LL12;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T84=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T7D;_T76= _T84->f1;{struct _tuple8 _T85=*_T76;_T83= _T85.f2;}}_LL12: {void*t=_T83;_T83= t;goto _LL14;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T84=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T7D;_T83= _T84->f1;}_LL14: {void*t=_T83;_T83= t;goto _LL16;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T84=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T7D;_T83= _T84->f1;}_LL16: {void*t=_T83;_T83= t;goto _LL18;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T84=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T7D;_T83= _T84->f1;}_LL18: {void*t=_T83;_T83= t;goto _LL1A;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T84=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T7D;_T83= _T84->f2;}_LL1A: {void*t=_T83;_T83= t;goto _LL1C;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T84=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T7D;_T83= _T84->f1;}_LL1C: {void*t=_T83;_T77= e;_T78= _T77->loc;_T79= env;_T7A= t;
# 589
Cyc_Binding_resolve_type(_T78,_T79,_T7A);_T7B= (_Bool)1;
return _T7B;}default: _T7C= (_Bool)1;
# 593
return _T7C;};}}
# 597
static _Bool Cyc_Binding_resolve_visit_f2(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Binding_Env*_T3;struct Cyc_Dict_Dict*_T4;struct Cyc_Dict_Dict*_T5;struct Cyc_Binding_Env*_T6;struct Cyc_Dict_Dict*_T7;struct Cyc_Dict_Dict*_T8;_Bool _T9;_Bool _TA;_Bool _TB;_Bool _TC;_T0= s;{
void*_TD=_T0->r;struct Cyc_List_List*_TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Stmt*_T10;struct Cyc_Absyn_Decl*_T11;_T1= (int*)_TD;_T2= *_T1;switch(_T2){case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T12=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_TD;_T11= _T12->f1;_T10= _T12->f2;}{struct Cyc_Absyn_Decl*d=_T11;struct Cyc_Absyn_Stmt*s1=_T10;_T3= env;_T4= _T3->local_vars;_T5= 
# 600
_check_null(_T4);{struct Cyc_Dict_Dict old_locals=*_T5;
Cyc_Binding_resolve_decl(env,d);
Cyc_Binding_resolve_stmt(env,s1);_T6= env;_T7= _T6->local_vars;_T8= 
_check_null(_T7);*_T8= old_locals;_T9= (_Bool)0;
return _T9;}}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T12=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_TD;_TF= _T12->f1;_TE= _T12->f2;}{struct Cyc_Absyn_Exp*e=_TF;struct Cyc_List_List*scs=_TE;
# 606
Cyc_Binding_resolve_exp(env,e);
Cyc_Binding_resolve_scs(env,scs);_TA= (_Bool)0;
return _TA;}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T12=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_TD;_T10= _T12->f1;_TE= _T12->f2;}{struct Cyc_Absyn_Stmt*s1=_T10;struct Cyc_List_List*scs=_TE;
# 610
Cyc_Binding_resolve_stmt(env,s1);
Cyc_Binding_resolve_scs(env,scs);_TB= (_Bool)0;
return _TB;}default: _TC= (_Bool)1;
# 614
return _TC;};}}static _Bool Cyc_Binding_resolve_visit_f1(struct Cyc_Binding_Env*,struct Cyc_Absyn_Exp*);static void*Cyc_Binding_resolve_visit_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Binding_resolve_visit_f1((struct Cyc_Binding_Env*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Binding_resolve_visit_f1__fn={(void(*)(void))Cyc_Binding_resolve_visit_f1__entry,(void(*)(void))Cyc_Binding_resolve_visit_f1};static _Bool Cyc_Binding_resolve_visit_f2(struct Cyc_Binding_Env*,struct Cyc_Absyn_Stmt*);static void*Cyc_Binding_resolve_visit_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Binding_resolve_visit_f2((struct Cyc_Binding_Env*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Binding_resolve_visit_f2__fn={(void(*)(void))Cyc_Binding_resolve_visit_f2__entry,(void(*)(void))Cyc_Binding_resolve_visit_f2};
# 618
static void Cyc_Binding_resolve_stmt(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Stmt*s){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Binding_Env*_T2;void*_T3;struct Cyc_Absyn_Stmt*_T4;_T0= & Cyc_Binding_resolve_visit_f1__fn;_T1= & Cyc_Binding_resolve_visit_f2__fn;_T2= env;_T3= (void*)_T2;_T4= s;
Cyc_Absyn_visit_stmt(_T0,_T1,_T3,_T4);}
# 622
static void Cyc_Binding_resolve_exp(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Binding_Env*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_T0= & Cyc_Binding_resolve_visit_f1__fn;_T1= & Cyc_Binding_resolve_visit_f2__fn;_T2= env;_T3= (void*)_T2;_T4= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);}
# 626
static void Cyc_Binding_resolve_scs(struct Cyc_Binding_Env*env,struct Cyc_List_List*scs){struct Cyc_Binding_Env*_T0;struct Cyc_Dict_Dict*_T1;struct Cyc_Dict_Dict*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Binding_Env*_T5;struct Cyc_Dict_Dict*_T6;struct Cyc_Dict_Dict*_T7;struct Cyc_List_List*_T8;_T0= env;_T1= _T0->local_vars;_T2= 
_check_null(_T1);{struct Cyc_Dict_Dict old_locals=*_T2;
# 629
_TLA3: if(scs!=0)goto _TLA1;else{goto _TLA2;}
_TLA1: _T3= scs;_T4= _T3->hd;{struct Cyc_Absyn_Switch_clause*_T9=(struct Cyc_Absyn_Switch_clause*)_T4;struct Cyc_Absyn_Stmt*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Pat*_TC;{struct Cyc_Absyn_Switch_clause _TD=*_T9;_TC= _TD.pattern;_TB= _TD.where_clause;_TA= _TD.body;}{struct Cyc_Absyn_Pat*pattern=_TC;struct Cyc_Absyn_Exp*where_clause=_TB;struct Cyc_Absyn_Stmt*body=_TA;
Cyc_Binding_resolve_pat(env,pattern);
if(where_clause==0)goto _TLA4;
Cyc_Binding_resolve_exp(env,where_clause);goto _TLA5;_TLA4: _TLA5:
 Cyc_Binding_resolve_stmt(env,body);_T5= env;_T6= _T5->local_vars;_T7= 
_check_null(_T6);*_T7= old_locals;}}_T8= scs;
# 629
scs= _T8->tl;goto _TLA3;_TLA2:
# 637
 return;}}
# 640
static void Cyc_Binding_resolve_aggrfields(unsigned loc,struct Cyc_Binding_Env*env,struct Cyc_List_List*fs){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;
_TLA9: if(fs!=0)goto _TLA7;else{goto _TLA8;}
_TLA7: _T0= fs;_T1= _T0->hd;{struct Cyc_Absyn_Aggrfield*_T3=(struct Cyc_Absyn_Aggrfield*)_T1;struct Cyc_Absyn_Exp*_T4;struct Cyc_List_List*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;struct Cyc_Absyn_Tqual _T8;struct _fat_ptr*_T9;{struct Cyc_Absyn_Aggrfield _TA=*_T3;_T9= _TA.name;_T8= _TA.tq;_T7= _TA.type;_T6= _TA.width;_T5= _TA.attributes;_T4= _TA.requires_clause;}{struct _fat_ptr*fn=_T9;struct Cyc_Absyn_Tqual tq=_T8;void*t=_T7;struct Cyc_Absyn_Exp*width=_T6;struct Cyc_List_List*atts=_T5;struct Cyc_Absyn_Exp*requires_clause=_T4;
Cyc_Binding_resolve_type(loc,env,t);
Cyc_Binding_resolve_atts(env,atts);
if(width==0)goto _TLAA;
Cyc_Binding_resolve_exp(env,width);goto _TLAB;_TLAA: _TLAB:
 if(requires_clause==0)goto _TLAC;
Cyc_Binding_resolve_exp(env,requires_clause);goto _TLAD;_TLAC: _TLAD:;}}_T2= fs;
# 641
fs= _T2->tl;goto _TLA9;_TLA8:
# 650
 return;}
# 653
static struct Cyc_List_List*Cyc_Binding_get_fun_vardecls(_Bool need_va_name,unsigned loc,struct Cyc_Binding_Env*env,struct Cyc_List_List*args,struct Cyc_Absyn_VarargInfo*vai){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;struct _tuple0*_T3;void*_T4;struct Cyc_Absyn_Vardecl*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_Absyn_VarargInfo*_T8;_Bool _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Binding_Env*_TB;struct Cyc_Session_Session*_TC;struct Cyc_Warn_Context*_TD;unsigned _TE;struct _fat_ptr _TF;struct _tuple0*_T10;void*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;
# 658
struct Cyc_List_List*vds=0;
_TLB1: if(args!=0)goto _TLAF;else{goto _TLB0;}
_TLAF: _T0= args;_T1= _T0->hd;{struct _tuple8*_T14=(struct _tuple8*)_T1;void*_T15;struct Cyc_Absyn_Tqual _T16;struct _fat_ptr*_T17;{struct _tuple8 _T18=*_T14;_T17= _T18.f0;_T16= _T18.f1;_T15= _T18.f2;}{struct _fat_ptr*a=_T17;struct Cyc_Absyn_Tqual tq=_T16;void*t=_T15;
if(a!=0)goto _TLB2;{struct Cyc_List_List*_T18=_cycalloc(sizeof(struct Cyc_List_List));
_T18->hd= 0;_T18->tl= vds;_T2= (struct Cyc_List_List*)_T18;}vds= _T2;goto _TLAE;_TLB2:{struct _tuple0*_T18=_cycalloc(sizeof(struct _tuple0));
# 665
({__typeof__(Cyc_Absyn_Loc_n())_T19=Cyc_Absyn_Loc_n();_T18->f0= _T19;});_T18->f1= a;_T3= (struct _tuple0*)_T18;}_T4= t;{struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(0U,_T3,_T4,0,0);_T5= vd;
_T5->tq= tq;{struct Cyc_List_List*_T18=_cycalloc(sizeof(struct Cyc_List_List));
_T18->hd= vd;_T18->tl= vds;_T6= (struct Cyc_List_List*)_T18;}vds= _T6;}}}_TLAE: _T7= args;
# 659
args= _T7->tl;goto _TLB1;_TLB0:
# 669
 if(vai==0)goto _TLB4;_T8= vai;{
struct Cyc_Absyn_VarargInfo _T14=*_T8;_Bool _T15;void*_T16;struct Cyc_Absyn_Tqual _T17;struct _fat_ptr*_T18;_T18= _T14.name;_T17= _T14.tq;_T16= _T14.type;_T15= _T14.inject;{struct _fat_ptr*v=_T18;struct Cyc_Absyn_Tqual tq=_T17;void*t=_T16;_Bool i=_T15;
if(v!=0)goto _TLB6;_T9= need_va_name;
if(!_T9)goto _TLB8;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
({__typeof__(_tag_fat("missing name for vararg",sizeof(char),24U))_T1A=_tag_fat("missing name for vararg",sizeof(char),24U);_T19.f1= _T1A;});_TA= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_TA;void*_T1A[1];_T1A[0]= & _T19;_TB= env;_TC= _TB->sess;_TD= _TC->diag;_TE= loc;_TF= _tag_fat(_T1A,sizeof(void*),1);Cyc_Warn_error2(_TD,_TE,_TF);}goto _TLB9;_TLB8: _TLB9: goto _TLB7;
# 676
_TLB6:{void*typ=Cyc_Absyn_fatptr_type(t,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);{struct _tuple0*_T19=_cycalloc(sizeof(struct _tuple0));
({__typeof__(Cyc_Absyn_Loc_n())_T1A=Cyc_Absyn_Loc_n();_T19->f0= _T1A;});_T19->f1= v;_T10= (struct _tuple0*)_T19;}_T11= typ;{struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(0U,_T10,_T11,0,0);{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));
_T19->hd= vd;_T19->tl= vds;_T12= (struct Cyc_List_List*)_T19;}vds= _T12;}}_TLB7:;}}goto _TLB5;_TLB4: _TLB5:
# 681
 vds= Cyc_List_imp_rev(vds);_T13= vds;
return _T13;}
# 685
static void Cyc_Binding_resolve_function_stuff(unsigned loc,struct Cyc_Binding_Env*env,struct Cyc_Absyn_FnInfo*i){struct Cyc_Absyn_FnInfo*_T0;void*_T1;unsigned _T2;struct Cyc_Binding_Env*_T3;struct Cyc_Absyn_FnInfo*_T4;void*_T5;unsigned _T6;struct Cyc_Binding_Env*_T7;struct Cyc_Absyn_FnInfo*_T8;void*_T9;struct Cyc_Absyn_FnInfo*_TA;unsigned _TB;struct Cyc_Binding_Env*_TC;struct Cyc_List_List*_TD;void*_TE;struct _tuple8*_TF;struct _tuple8 _T10;void*_T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_FnInfo*_T13;struct Cyc_Absyn_VarargInfo*_T14;unsigned _T15;struct Cyc_Binding_Env*_T16;struct Cyc_Absyn_FnInfo*_T17;struct Cyc_Absyn_VarargInfo*_T18;void*_T19;unsigned _T1A;struct Cyc_Binding_Env*_T1B;struct Cyc_Absyn_FnInfo*_T1C;struct Cyc_List_List*_T1D;unsigned _T1E;struct Cyc_Binding_Env*_T1F;struct Cyc_Absyn_FnInfo*_T20;struct Cyc_List_List*_T21;struct Cyc_Absyn_FnInfo*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Binding_Env*_T24;struct Cyc_Absyn_FnInfo*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_FnInfo*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Binding_Env*_T29;struct Cyc_Absyn_FnInfo*_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Absyn_FnInfo*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Absyn_FnInfo*_T2E;struct Cyc_Absyn_Exp*_T2F;struct Cyc_Binding_Env*_T30;struct Cyc_Dict_Dict*_T31;struct Cyc_Dict_Dict*_T32;struct _fat_ptr*_T33;struct _tuple0*_T34;struct Cyc_Absyn_FnInfo*_T35;void*_T36;struct Cyc_Absyn_FnInfo*_T37;struct Cyc_Binding_Env*_T38;struct Cyc_Dict_Dict*_T39;struct Cyc_Dict_Dict*_T3A;struct Cyc_Binding_Env*_T3B;struct Cyc_Dict_Dict*_T3C;struct Cyc_Dict_Dict*_T3D;struct Cyc_Dict_Dict _T3E;struct _fat_ptr*_T3F;void*_T40;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T41;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T42;void*_T43;struct Cyc_Absyn_FnInfo*_T44;struct Cyc_Absyn_Exp*_T45;struct Cyc_Binding_Env*_T46;struct Cyc_Absyn_FnInfo*_T47;struct Cyc_Absyn_Exp*_T48;struct Cyc_Absyn_FnInfo*_T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Binding_Env*_T4B;struct Cyc_Absyn_FnInfo*_T4C;struct Cyc_Absyn_Exp*_T4D;struct Cyc_Binding_Env*_T4E;struct Cyc_Dict_Dict*_T4F;struct Cyc_Dict_Dict*_T50;_T0= i;_T1= _T0->effect;
if(_T1==0)goto _TLBA;_T2= loc;_T3= env;_T4= i;_T5= _T4->effect;
Cyc_Binding_resolve_type(_T2,_T3,_T5);goto _TLBB;_TLBA: _TLBB: _T6= loc;_T7= env;_T8= i;_T9= _T8->ret_type;
Cyc_Binding_resolve_type(_T6,_T7,_T9);_TA= i;{
struct Cyc_List_List*args=_TA->args;_TLBF: if(args!=0)goto _TLBD;else{goto _TLBE;}
_TLBD: _TB= loc;_TC= env;_TD= args;_TE= _TD->hd;_TF= (struct _tuple8*)_TE;_T10= *_TF;_T11= _T10.f2;Cyc_Binding_resolve_type(_TB,_TC,_T11);_T12= args;
# 689
args= _T12->tl;goto _TLBF;_TLBE:;}_T13= i;_T14= _T13->cyc_varargs;
# 691
if(_T14==0)goto _TLC0;_T15= loc;_T16= env;_T17= i;_T18= _T17->cyc_varargs;_T19= _T18->type;
Cyc_Binding_resolve_type(_T15,_T16,_T19);goto _TLC1;_TLC0: _TLC1: _T1A= loc;_T1B= env;_T1C= i;_T1D= _T1C->effconstr;
Cyc_Binding_resolve_effconstr(_T1A,_T1B,_T1D);_T1E= loc;_T1F= env;_T20= i;_T21= _T20->qual_bnd;
# 697
Cyc_Binding_resolve_qualbnd(_T1E,_T1F,_T21);_T22= i;_T23= _T22->checks_clause;
if(_T23==0)goto _TLC2;_T24= env;_T25= i;_T26= _T25->checks_clause;
Cyc_Binding_resolve_exp(_T24,_T26);goto _TLC3;_TLC2: _TLC3: _T27= i;_T28= _T27->requires_clause;
if(_T28==0)goto _TLC4;_T29= env;_T2A= i;_T2B= _T2A->requires_clause;
Cyc_Binding_resolve_exp(_T29,_T2B);goto _TLC5;_TLC4: _TLC5: _T2C= i;_T2D= _T2C->ensures_clause;
if(_T2D!=0)goto _TLC8;else{goto _TLC9;}_TLC9: _T2E= i;_T2F= _T2E->throws_clause;if(_T2F!=0)goto _TLC8;else{goto _TLC6;}
# 704
_TLC8: _T30= env;_T31= _T30->local_vars;_T32= _check_null(_T31);{struct Cyc_Dict_Dict locs=*_T32;
struct _fat_ptr*v;v= _cycalloc(sizeof(struct _fat_ptr));_T33= v;({__typeof__(_tag_fat("return_value",sizeof(char),13U))_T51=_tag_fat("return_value",sizeof(char),13U);*_T33= _T51;});{struct _tuple0*_T51=_cycalloc(sizeof(struct _tuple0));
({__typeof__(Cyc_Absyn_Loc_n())_T52=Cyc_Absyn_Loc_n();_T51->f0= _T52;});_T51->f1= v;_T34= (struct _tuple0*)_T51;}_T35= i;_T36= _T35->ret_type;{struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(0U,_T34,_T36,0,0);_T37= i;
_T37->return_value= vd;_T38= env;_T39= _T38->local_vars;_T3A= 
_check_null(_T39);_T3B= env;_T3C= _T3B->local_vars;_T3D= _check_null(_T3C);_T3E= *_T3D;_T3F= v;_T40= (void*)_T3F;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T51=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T51->tag= 0;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T52=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T52->tag= 4;_T52->f1= vd;_T42= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T52;}_T51->f1= (void*)_T42;_T41= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T51;}_T43= (void*)_T41;({__typeof__(Cyc_Dict_insert(_T3E,_T40,_T43))_T51=Cyc_Dict_insert(_T3E,_T40,_T43);*_T3A= _T51;});_T44= i;_T45= _T44->ensures_clause;
if(_T45==0)goto _TLCA;_T46= env;_T47= i;_T48= _T47->ensures_clause;
Cyc_Binding_resolve_exp(_T46,_T48);goto _TLCB;_TLCA: _TLCB: _T49= i;_T4A= _T49->throws_clause;
if(_T4A==0)goto _TLCC;_T4B= env;_T4C= i;_T4D= _T4C->throws_clause;
Cyc_Binding_resolve_exp(_T4B,_T4D);goto _TLCD;_TLCC: _TLCD: _T4E= env;_T4F= _T4E->local_vars;_T50= 
_check_null(_T4F);*_T50= locs;}}goto _TLC7;_TLC6: _TLC7:;}static struct Cyc_List_List*Cyc_Binding_lookup_datatypedecl(struct Cyc_Binding_ResolveNSEnv*,struct _fat_ptr*);static void*Cyc_Binding_lookup_datatypedecl__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Binding_lookup_datatypedecl((struct Cyc_Binding_ResolveNSEnv*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Binding_lookup_datatypedecl__fn={(void(*)(void))Cyc_Binding_lookup_datatypedecl__entry,(void(*)(void))Cyc_Binding_lookup_datatypedecl};struct _try_env104{int exit;struct Cyc_Binding_Env**v0;unsigned*v1;struct _tuple0**v2;union Cyc_Absyn_DatatypeInfo**v3;_Bool*v4;};static void _try_body104(void*env_void){void*_T0;struct _try_env104*_T1;struct Cyc_Binding_Env**_T2;struct Cyc_Binding_Env*_T3;struct Cyc_Session_Session*_T4;struct _try_env104*_T5;unsigned*_T6;unsigned _T7;struct _try_env104*_T8;struct Cyc_Binding_Env**_T9;struct Cyc_Binding_Env*_TA;struct Cyc_Binding_NSCtxt*_TB;struct _try_env104*_TC;struct _tuple0**_TD;struct _tuple0*_TE;const struct _CycFn*_TF;void*_T10;struct Cyc_List_List*_T11;void*_T12;struct _try_env104*_T13;union Cyc_Absyn_DatatypeInfo**_T14;union Cyc_Absyn_DatatypeInfo*_T15;struct Cyc_Absyn_UnknownDatatypeInfo _T16;struct Cyc_Absyn_Datatypedecl*_T17;struct _try_env104*_T18;_Bool*_T19;struct _try_env104*_T1A;_T0= env_void;{struct _try_env104*env=(struct _try_env104*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->sess;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= env;_T9= _T8->v0;_TA= *_T9;_TB= _TA->ns;_TC= env;_TD= _TC->v2;_TE= *_TD;_TF= & Cyc_Binding_lookup_datatypedecl__fn;_T10= Cyc_Binding_resolve_lookup(_T4,_T7,_TB,_TE,_TF);_T11= (struct Cyc_List_List*)_T10;_T12= _T11->hd;{
# 731
struct Cyc_Absyn_Datatypedecl*tud=(struct Cyc_Absyn_Datatypedecl*)_T12;_T13= env;_T14= _T13->v3;_T15= *_T14;{struct Cyc_Absyn_UnknownDatatypeInfo _T1B;_T17= tud;
_T1B.name= _T17->name;_T18= env;_T19= _T18->v4;_T1B.is_extensible= *_T19;_T16= _T1B;}({__typeof__(Cyc_Absyn_UnknownDatatype(_T16))_T1B=Cyc_Absyn_UnknownDatatype(_T16);*_T15= _T1B;});_npop_handler(0);_T1A= env;_T1A->exit= 1;return;}_pop_handler();}}struct _try_env118{int exit;unsigned*v0;struct Cyc_Binding_Env**v1;struct _tuple0**v2;struct _tuple0**v3;union Cyc_Absyn_DatatypeFieldInfo**v4;_Bool*v5;};static void _try_body118(void*env_void){void*_T0;struct _try_env118*_T1;unsigned*_T2;unsigned _T3;struct _try_env118*_T4;struct Cyc_Binding_Env**_T5;struct Cyc_Binding_Env*_T6;struct _try_env118*_T7;struct _tuple0**_T8;struct _tuple0*_T9;int*_TA;int _TB;struct _try_env118*_TC;struct Cyc_Binding_Env**_TD;struct Cyc_Binding_Env*_TE;struct Cyc_Session_Session*_TF;struct _try_env118*_T10;unsigned*_T11;unsigned _T12;struct _try_env118*_T13;struct Cyc_Binding_Env**_T14;struct Cyc_Binding_Env*_T15;struct Cyc_Binding_NSCtxt*_T16;struct _try_env118*_T17;struct _tuple0**_T18;struct _tuple0*_T19;const struct _CycFn*_T1A;void*_T1B;struct Cyc_List_List*_T1C;void*_T1D;struct Cyc_Absyn_Datatypedecl*_T1E;struct _tuple0*_T1F;struct Cyc_Absyn_Datatypedecl*_T20;struct _tuple0*_T21;int _T22;struct Cyc_Warn_Qvar_Warn_Warg_struct _T23;struct Cyc_Absyn_Datatypefield*_T24;struct Cyc_Warn_String_Warn_Warg_struct _T25;struct Cyc_Warn_Qvar_Warn_Warg_struct _T26;struct Cyc_Absyn_Datatypedecl*_T27;struct Cyc_Warn_String_Warn_Warg_struct _T28;struct Cyc_Warn_Qvar_Warn_Warg_struct _T29;struct Cyc_Absyn_Datatypedecl*_T2A;struct Cyc_Warn_String_Warn_Warg_struct _T2B;struct _try_env118*_T2C;struct Cyc_Binding_Env**_T2D;struct Cyc_Binding_Env*_T2E;struct Cyc_Session_Session*_T2F;struct Cyc_Warn_Context*_T30;struct _try_env118*_T31;unsigned*_T32;unsigned _T33;struct _fat_ptr _T34;struct _try_env118*_T35;struct _try_env118*_T36;union Cyc_Absyn_DatatypeFieldInfo**_T37;union Cyc_Absyn_DatatypeFieldInfo*_T38;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T39;struct Cyc_Absyn_Datatypedecl*_T3A;struct Cyc_Absyn_Datatypefield*_T3B;struct _try_env118*_T3C;_Bool*_T3D;struct _try_env118*_T3E;_T0= env_void;{struct _try_env118*env=(struct _try_env118*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;{
# 751
void*_T3F=Cyc_Binding_lookup_ordinary(_T3,_T6,_T9);struct Cyc_Absyn_Datatypefield*_T40;struct Cyc_Absyn_Datatypedecl*_T41;_TA= (int*)_T3F;_TB= *_TA;if(_TB!=2)goto _TLCE;{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T42=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T3F;_T41= _T42->f1;_T40= _T42->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T41;struct Cyc_Absyn_Datatypefield*tuf=_T40;_TC= env;_TD= _TC->v1;_TE= *_TD;_TF= _TE->sess;_T10= env;_T11= _T10->v0;_T12= *_T11;_T13= env;_T14= _T13->v1;_T15= *_T14;_T16= _T15->ns;_T17= env;_T18= _T17->v3;_T19= *_T18;_T1A= & Cyc_Binding_lookup_datatypedecl__fn;_T1B= Cyc_Binding_resolve_lookup(_TF,_T12,_T16,_T19,_T1A);_T1C= (struct Cyc_List_List*)_T1B;_T1D= _T1C->hd;{
# 753
struct Cyc_Absyn_Datatypedecl*tud2=(struct Cyc_Absyn_Datatypedecl*)_T1D;_T1E= tud;_T1F= _T1E->name;_T20= tud2;_T21= _T20->name;_T22= 
Cyc_Absyn_qvar_cmp(_T1F,_T21);if(_T22==0)goto _TLD0;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T42;_T42.tag= 1;_T24= tuf;
_T42.f1= _T24->name;_T23= _T42;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T42=_T23;{struct Cyc_Warn_String_Warn_Warg_struct _T43;_T43.tag= 0;({__typeof__(_tag_fat(" is a variant of ",sizeof(char),18U))_T44=_tag_fat(" is a variant of ",sizeof(char),18U);_T43.f1= _T44;});_T25= _T43;}{struct Cyc_Warn_String_Warn_Warg_struct _T43=_T25;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T44;_T44.tag= 1;_T27= tud2;_T44.f1= _T27->name;_T26= _T44;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T44=_T26;{struct Cyc_Warn_String_Warn_Warg_struct _T45;_T45.tag= 0;({__typeof__(_tag_fat(" not ",sizeof(char),6U))_T46=_tag_fat(" not ",sizeof(char),6U);_T45.f1= _T46;});_T28= _T45;}{struct Cyc_Warn_String_Warn_Warg_struct _T45=_T28;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T46;_T46.tag= 1;_T2A= tud;
_T46.f1= _T2A->name;_T29= _T46;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T46=_T29;{struct Cyc_Warn_String_Warn_Warg_struct _T47;_T47.tag= 0;({__typeof__(_tag_fat(" (shadowing not yet implemented properly)",sizeof(char),42U))_T48=_tag_fat(" (shadowing not yet implemented properly)",sizeof(char),42U);_T47.f1= _T48;});_T2B= _T47;}{struct Cyc_Warn_String_Warn_Warg_struct _T47=_T2B;void*_T48[6];_T48[0]= & _T42;_T48[1]= & _T43;_T48[2]= & _T44;_T48[3]= & _T45;_T48[4]= & _T46;_T48[5]= & _T47;_T2C= env;_T2D= _T2C->v1;_T2E= *_T2D;_T2F= _T2E->sess;_T30= _T2F->diag;_T31= env;_T32= _T31->v0;_T33= *_T32;_T34= _tag_fat(_T48,sizeof(void*),6);Cyc_Warn_error2(_T30,_T33,_T34);}}}}}}_npop_handler(0);_T35= env;_T35->exit= 1;return;_TLD0: _T36= env;_T37= _T36->v4;_T38= *_T37;{struct Cyc_Absyn_UnknownDatatypeFieldInfo _T42;_T3A= tud;
# 759
_T42.datatype_name= _T3A->name;_T3B= tuf;_T42.field_name= _T3B->name;_T3C= env;_T3D= _T3C->v5;_T42.is_extensible= *_T3D;_T39= _T42;}({__typeof__(Cyc_Absyn_UnknownDatatypefield(_T39))_T42=Cyc_Absyn_UnknownDatatypefield(_T39);*_T38= _T42;});_npop_handler(0);_T3E= env;_T3E->exit= 2;return;}}_TLCE: goto _LL36;_LL36:;}_pop_handler();}}struct _try_env129{int exit;struct Cyc_Binding_Env**v0;unsigned*v1;struct _tuple0**v2;enum Cyc_Absyn_AggrKind*v3;struct Cyc_Core_Opt**v4;union Cyc_Absyn_AggrInfo**v5;};static void _try_body129(void*env_void){void*_T0;struct _try_env129*_T1;struct Cyc_Binding_Env**_T2;struct Cyc_Binding_Env*_T3;struct Cyc_Session_Session*_T4;struct _try_env129*_T5;unsigned*_T6;unsigned _T7;struct _try_env129*_T8;struct Cyc_Binding_Env**_T9;struct Cyc_Binding_Env*_TA;struct Cyc_Binding_NSCtxt*_TB;struct _try_env129*_TC;struct _tuple0**_TD;struct _tuple0*_TE;const struct _CycFn*_TF;void*_T10;struct Cyc_Absyn_Aggrdecl*_T11;enum Cyc_Absyn_AggrKind _T12;int _T13;struct _try_env129*_T14;enum Cyc_Absyn_AggrKind*_T15;enum Cyc_Absyn_AggrKind _T16;int _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct _try_env129*_T19;struct Cyc_Binding_Env**_T1A;struct Cyc_Binding_Env*_T1B;struct Cyc_Session_Session*_T1C;struct Cyc_Warn_Context*_T1D;struct _try_env129*_T1E;unsigned*_T1F;unsigned _T20;struct _fat_ptr _T21;struct _try_env129*_T22;enum Cyc_Absyn_AggrKind*_T23;enum Cyc_Absyn_AggrKind _T24;int _T25;struct _try_env129*_T26;struct Cyc_Core_Opt**_T27;struct Cyc_Core_Opt*_T28;struct Cyc_Absyn_Aggrdecl*_T29;struct Cyc_Absyn_AggrdeclImpl*_T2A;struct Cyc_Absyn_Aggrdecl*_T2B;struct Cyc_Absyn_AggrdeclImpl*_T2C;_Bool _T2D;int _T2E;struct _try_env129*_T2F;struct Cyc_Core_Opt**_T30;struct Cyc_Core_Opt*_T31;void*_T32;intptr_t _T33;_Bool _T34;int _T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;struct _try_env129*_T37;struct Cyc_Binding_Env**_T38;struct Cyc_Binding_Env*_T39;struct Cyc_Session_Session*_T3A;struct Cyc_Warn_Context*_T3B;struct _try_env129*_T3C;unsigned*_T3D;unsigned _T3E;struct _fat_ptr _T3F;struct _try_env129*_T40;union Cyc_Absyn_AggrInfo**_T41;union Cyc_Absyn_AggrInfo*_T42;struct _try_env129*_T43;enum Cyc_Absyn_AggrKind*_T44;enum Cyc_Absyn_AggrKind _T45;struct Cyc_Absyn_Aggrdecl*_T46;struct _tuple0*_T47;struct _try_env129*_T48;struct Cyc_Core_Opt**_T49;struct Cyc_Core_Opt*_T4A;struct _try_env129*_T4B;_T0= env_void;{struct _try_env129*env=(struct _try_env129*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->sess;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= env;_T9= _T8->v0;_TA= *_T9;_TB= _TA->ns;_TC= env;_TD= _TC->v2;_TE= *_TD;_TF= & Cyc_Binding_lookup_aggrdecl__fn;_T10= Cyc_Binding_resolve_lookup(_T4,_T7,_TB,_TE,_TF);{
# 780
struct Cyc_Absyn_Aggrdecl*ad=(struct Cyc_Absyn_Aggrdecl*)_T10;_T11= ad;_T12= _T11->kind;_T13= (int)_T12;_T14= env;_T15= _T14->v3;_T16= *_T15;_T17= (int)_T16;
if(_T13==_T17)goto _TLD2;{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;
({__typeof__(_tag_fat("struct vs. union mismatch with earlier declaration",sizeof(char),51U))_T4D=_tag_fat("struct vs. union mismatch with earlier declaration",sizeof(char),51U);_T4C.f1= _T4D;});_T18= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T18;void*_T4D[1];_T4D[0]= & _T4C;_T19= env;_T1A= _T19->v0;_T1B= *_T1A;_T1C= _T1B->sess;_T1D= _T1C->diag;_T1E= env;_T1F= _T1E->v1;_T20= *_T1F;_T21= _tag_fat(_T4D,sizeof(void*),1);Cyc_Warn_error2(_T1D,_T20,_T21);}goto _TLD3;_TLD2: _TLD3: _T22= env;_T23= _T22->v3;_T24= *_T23;_T25= (int)_T24;
if(_T25!=1)goto _TLD4;_T26= env;_T27= _T26->v4;_T28= *_T27;if(_T28==0)goto _TLD4;_T29= ad;_T2A= _T29->impl;if(_T2A==0)goto _TLD4;_T2B= ad;_T2C= _T2B->impl;_T2D= _T2C->tagged;_T2E= (int)_T2D;_T2F= env;_T30= _T2F->v4;_T31= *_T30;_T32= _T31->v;_T33= (intptr_t)_T32;_T34= (_Bool)_T33;_T35= (int)_T34;if(_T2E==_T35)goto _TLD4;{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;
# 785
({__typeof__(_tag_fat("@tagged mismatch with earlier declaration",sizeof(char),42U))_T4D=_tag_fat("@tagged mismatch with earlier declaration",sizeof(char),42U);_T4C.f1= _T4D;});_T36= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T36;void*_T4D[1];_T4D[0]= & _T4C;_T37= env;_T38= _T37->v0;_T39= *_T38;_T3A= _T39->sess;_T3B= _T3A->diag;_T3C= env;_T3D= _T3C->v1;_T3E= *_T3D;_T3F= _tag_fat(_T4D,sizeof(void*),1);Cyc_Warn_error2(_T3B,_T3E,_T3F);}goto _TLD5;_TLD4: _TLD5: _T40= env;_T41= _T40->v5;_T42= *_T41;_T43= env;_T44= _T43->v3;_T45= *_T44;_T46= ad;_T47= _T46->name;_T48= env;_T49= _T48->v4;_T4A= *_T49;
({__typeof__(Cyc_Absyn_UnknownAggr(_T45,_T47,_T4A))_T4C=Cyc_Absyn_UnknownAggr(_T45,_T47,_T4A);*_T42= _T4C;});_npop_handler(0);_T4B= env;_T4B->exit= 1;return;}_pop_handler();}}static struct Cyc_Absyn_Enumdecl*Cyc_Binding_lookup_enumdecl(struct Cyc_Binding_ResolveNSEnv*,struct _fat_ptr*);static void*Cyc_Binding_lookup_enumdecl__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Binding_lookup_enumdecl((struct Cyc_Binding_ResolveNSEnv*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Binding_lookup_enumdecl__fn={(void(*)(void))Cyc_Binding_lookup_enumdecl__entry,(void(*)(void))Cyc_Binding_lookup_enumdecl};struct _try_env12D{int exit;struct Cyc_Binding_Env**v0;unsigned*v1;struct _tuple0***v2;};static void _try_body12D(void*env_void){void*_T0;struct _try_env12D*_T1;struct Cyc_Binding_Env**_T2;struct Cyc_Binding_Env*_T3;struct Cyc_Session_Session*_T4;struct _try_env12D*_T5;unsigned*_T6;unsigned _T7;struct _try_env12D*_T8;struct Cyc_Binding_Env**_T9;struct Cyc_Binding_Env*_TA;struct Cyc_Binding_NSCtxt*_TB;struct _try_env12D*_TC;struct _tuple0***_TD;struct _tuple0**_TE;struct _tuple0*_TF;const struct _CycFn*_T10;void*_T11;struct _try_env12D*_T12;struct _tuple0***_T13;struct _tuple0**_T14;struct Cyc_Absyn_Enumdecl*_T15;struct _try_env12D*_T16;_T0= env_void;{struct _try_env12D*env=(struct _try_env12D*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->sess;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= env;_T9= _T8->v0;_TA= *_T9;_TB= _TA->ns;_TC= env;_TD= _TC->v2;_TE= *_TD;_TF= *_TE;_T10= & Cyc_Binding_lookup_enumdecl__fn;_T11= Cyc_Binding_resolve_lookup(_T4,_T7,_TB,_TF,_T10);{
# 801
struct Cyc_Absyn_Enumdecl*ed=(struct Cyc_Absyn_Enumdecl*)_T11;_T12= env;_T13= _T12->v2;_T14= *_T13;_T15= ed;
*_T14= _T15->name;_npop_handler(0);_T16= env;_T16->exit= 1;return;}_pop_handler();}}static struct Cyc_Absyn_Typedefdecl*Cyc_Binding_lookup_typedefdecl(struct Cyc_Binding_ResolveNSEnv*,struct _fat_ptr*);static void*Cyc_Binding_lookup_typedefdecl__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Binding_lookup_typedefdecl((struct Cyc_Binding_ResolveNSEnv*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Binding_lookup_typedefdecl__fn={(void(*)(void))Cyc_Binding_lookup_typedefdecl__entry,(void(*)(void))Cyc_Binding_lookup_typedefdecl};struct _try_env131{int exit;struct Cyc_Binding_Env**v0;unsigned*v1;struct _tuple0***v2;};static void _try_body131(void*env_void){void*_T0;struct _try_env131*_T1;struct Cyc_Binding_Env**_T2;struct Cyc_Binding_Env*_T3;struct Cyc_Session_Session*_T4;struct _try_env131*_T5;unsigned*_T6;unsigned _T7;struct _try_env131*_T8;struct Cyc_Binding_Env**_T9;struct Cyc_Binding_Env*_TA;struct Cyc_Binding_NSCtxt*_TB;struct _try_env131*_TC;struct _tuple0***_TD;struct _tuple0**_TE;struct _tuple0*_TF;const struct _CycFn*_T10;void*_T11;struct _try_env131*_T12;struct _tuple0***_T13;struct _tuple0**_T14;struct Cyc_Absyn_Typedefdecl*_T15;struct _try_env131*_T16;_T0= env_void;{struct _try_env131*env=(struct _try_env131*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->sess;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= env;_T9= _T8->v0;_TA= *_T9;_TB= _TA->ns;_TC= env;_TD= _TC->v2;_TE= *_TD;_TF= *_TE;_T10= & Cyc_Binding_lookup_typedefdecl__fn;_T11= Cyc_Binding_resolve_lookup(_T4,_T7,_TB,_TF,_T10);{
# 814
struct Cyc_Absyn_Typedefdecl*td=(struct Cyc_Absyn_Typedefdecl*)_T11;_T12= env;_T13= _T12->v2;_T14= *_T13;_T15= td;
# 818
*_T14= _T15->name;_npop_handler(0);_T16= env;_T16->exit= 1;return;}_pop_handler();}}
# 722
static void Cyc_Binding_resolve_type(unsigned loc,struct Cyc_Binding_Env*env,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TD;union Cyc_Absyn_DatatypeInfo*_TE;unsigned _TF;struct Cyc_Binding_Env*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_List_List*_T13;union Cyc_Absyn_DatatypeInfo*_T14;struct _union_DatatypeInfo_UnknownDatatype _T15;unsigned _T16;struct _union_DatatypeInfo_UnknownDatatype _T17;struct Cyc_Absyn_UnknownDatatypeInfo _T18;struct _union_DatatypeInfo_UnknownDatatype _T19;struct Cyc_Absyn_UnknownDatatypeInfo _T1A;void(*_T1B)(void*env_void);struct _try_env104*_T1C;int _T1D;void*_T1E;char**_T1F;char*_T20;char*_T21;int _T22;void*_T23;void*_T24;void*_T25;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26;void*_T27;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T28;union Cyc_Absyn_DatatypeFieldInfo*_T29;unsigned _T2A;struct Cyc_Binding_Env*_T2B;struct Cyc_List_List*_T2C;void*_T2D;struct Cyc_List_List*_T2E;union Cyc_Absyn_DatatypeFieldInfo*_T2F;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T30;unsigned _T31;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T32;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T33;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T34;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T35;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T36;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T37;void(*_T38)(void*env_void);struct _try_env118*_T39;int _T3A;void*_T3B;char**_T3C;char*_T3D;char*_T3E;int _T3F;int _T40;struct Cyc_Warn_Qvar_Warn_Warg_struct _T41;struct Cyc_Warn_String_Warn_Warg_struct _T42;struct Cyc_Binding_Env*_T43;struct Cyc_Session_Session*_T44;struct Cyc_Warn_Context*_T45;unsigned _T46;struct _fat_ptr _T47;void*_T48;void*_T49;void*_T4A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4B;void*_T4C;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T4D;union Cyc_Absyn_AggrInfo*_T4E;unsigned _T4F;struct Cyc_Binding_Env*_T50;struct Cyc_List_List*_T51;void*_T52;struct Cyc_List_List*_T53;union Cyc_Absyn_AggrInfo*_T54;struct _union_AggrInfo_UnknownAggr _T55;unsigned _T56;struct _union_AggrInfo_UnknownAggr _T57;struct _tuple2 _T58;struct _union_AggrInfo_UnknownAggr _T59;struct _tuple2 _T5A;struct _union_AggrInfo_UnknownAggr _T5B;struct _tuple2 _T5C;void(*_T5D)(void*env_void);struct _try_env129*_T5E;int _T5F;void*_T60;char**_T61;char*_T62;char*_T63;int _T64;void*_T65;void*_T66;void*_T67;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T68;void*_T69;struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T6A;struct _tuple0**_T6B;void(*_T6C)(void*env_void);struct _try_env12D*_T6D;int _T6E;void*_T6F;char**_T70;char*_T71;char*_T72;unsigned _T73;struct Cyc_Binding_Env*_T74;struct _tuple0**_T75;struct _tuple0*_T76;int _T77;void*_T78;void*_T79;struct Cyc_Binding_Env*_T7A;struct Cyc_Binding_NSCtxt*_T7B;struct Cyc_Binding_Env*_T7C;struct Cyc_Binding_NSCtxt*_T7D;struct Cyc_List_List*_T7E;_Bool _T7F;union Cyc_Absyn_Nmspace _T80;void*_T81;struct Cyc_List_List*_T82;void*_T83;struct Cyc_Absyn_Enumfield*_T84;struct Cyc_Absyn_Exp*_T85;struct Cyc_Binding_Env*_T86;struct Cyc_Absyn_Enumfield*_T87;struct Cyc_Absyn_Exp*_T88;struct Cyc_Binding_ResolveNSEnv*_T89;struct Cyc_Binding_ResolveNSEnv*_T8A;struct Cyc_Dict_Dict _T8B;struct Cyc_Absyn_Enumfield*_T8C;struct _tuple0*_T8D;struct _tuple0 _T8E;struct _fat_ptr*_T8F;void*_T90;struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*_T91;void*_T92;struct Cyc_List_List*_T93;void*_T94;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T95;struct Cyc_List_List*_T96;void*_T97;unsigned _T98;struct Cyc_Binding_Env*_T99;struct Cyc_List_List*_T9A;void*_T9B;struct Cyc_List_List*_T9C;void*_T9D;void*_T9E;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T9F;struct _tuple0**_TA0;void*_TA1;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TA2;struct Cyc_Absyn_Typedefdecl**_TA3;unsigned _TA4;struct Cyc_Binding_Env*_TA5;struct Cyc_List_List*_TA6;void*_TA7;struct Cyc_List_List*_TA8;void(*_TA9)(void*env_void);struct _try_env131*_TAA;int _TAB;void*_TAC;char**_TAD;char*_TAE;char*_TAF;int _TB0;struct Cyc_Warn_String_Warn_Warg_struct _TB1;struct Cyc_Warn_Qvar_Warn_Warg_struct _TB2;struct _tuple0**_TB3;struct Cyc_Binding_Env*_TB4;struct Cyc_Session_Session*_TB5;struct Cyc_Warn_Context*_TB6;unsigned _TB7;struct _fat_ptr _TB8;void*_TB9;void*_TBA;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TBB;void***_TBC;struct Cyc_Binding_Env*_TBD;struct Cyc_Binding_Env*_TBE;struct Cyc_Absyn_TypeDecl*_TBF;int*_TC0;unsigned _TC1;struct Cyc_Binding_Env*_TC2;struct Cyc_Absyn_Decl*_TC3;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_TC4;struct Cyc_Absyn_TypeDecl*_TC5;struct Cyc_Binding_Env*_TC6;struct Cyc_Absyn_Decl*_TC7;struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_TC8;struct Cyc_Absyn_TypeDecl*_TC9;struct Cyc_Binding_Env*_TCA;struct Cyc_Absyn_Decl*_TCB;struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_TCC;struct Cyc_Absyn_TypeDecl*_TCD;struct Cyc_Binding_Env*_TCE;void*_TCF;void*_TD0;void*_TD1;void*_TD2;struct Cyc_Absyn_PtrInfo _TD3;struct Cyc_Absyn_PtrInfo _TD4;struct Cyc_Absyn_PtrAtts _TD5;struct Cyc_Absyn_PtrInfo _TD6;struct Cyc_Absyn_PtrAtts _TD7;void*_TD8;struct Cyc_Absyn_ArrayInfo _TD9;struct Cyc_Absyn_ArrayInfo _TDA;void*_TDB;void*_TDC;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TDD;struct Cyc_Absyn_FnInfo*_TDE;_Bool _TDF;unsigned _TE0;struct Cyc_Binding_Env*_TE1;struct Cyc_Absyn_FnInfo*_TE2;struct Cyc_List_List*_TE3;struct Cyc_Absyn_FnInfo*_TE4;struct Cyc_Absyn_VarargInfo*_TE5;struct Cyc_Absyn_FnInfo*_TE6;struct Cyc_Binding_Env*_TE7;struct Cyc_Binding_Env*_TE8;struct Cyc_Dict_Dict*_TE9;struct Cyc_Binding_Env*_TEA;struct Cyc_Dict_Dict*_TEB;struct Cyc_Binding_Env*_TEC;struct Cyc_Dict_Dict*_TED;const struct _CycFn*_TEE;struct Cyc_List_List*_TEF;void*_TF0;struct Cyc_Absyn_Vardecl*_TF1;struct Cyc_Binding_Env*_TF2;struct Cyc_Dict_Dict*_TF3;struct Cyc_Dict_Dict*_TF4;struct Cyc_Binding_Env*_TF5;struct Cyc_Dict_Dict*_TF6;struct Cyc_Dict_Dict*_TF7;struct Cyc_Dict_Dict _TF8;struct Cyc_List_List*_TF9;void*_TFA;struct Cyc_Absyn_Vardecl*_TFB;struct _tuple0*_TFC;struct _fat_ptr*_TFD;void*_TFE;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_TFF;struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T100;struct Cyc_List_List*_T101;void*_T102;void*_T103;struct Cyc_List_List*_T104;struct Cyc_Binding_Env*_T105;void*_T106;unsigned _T107;struct Cyc_Binding_Env*_T108;struct Cyc_Absyn_Vardecl*_T109;void*_T10A;struct Cyc_Binding_Env*_T10B;struct Cyc_Binding_Env*_T10C;struct Cyc_Dict_Dict*_T10D;struct Cyc_Binding_Env*_T10E;struct Cyc_Dict_Dict*_T10F;struct Cyc_Binding_Env*_T110;struct Cyc_Dict_Dict*_T111;const struct _CycFn*_T112;struct Cyc_Binding_Env*_T113;struct Cyc_Dict_Dict*_T114;struct Cyc_Dict_Dict*_T115;struct Cyc_Binding_Env*_T116;struct Cyc_Dict_Dict*_T117;struct Cyc_Dict_Dict _T118;struct Cyc_Absyn_Vardecl*_T119;struct _tuple0*_T11A;struct _fat_ptr*_T11B;void*_T11C;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T11D;struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T11E;void*_T11F;struct Cyc_Binding_Env*_T120;void*_T121;void*_T122;struct Cyc_Absyn_Vardecl*_T123;struct Cyc_Absyn_Exp*_T124;void*_T125;void*_T126;void*_T127;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 22: _T8= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T128=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T9= _T128->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T129=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T9;_TA= t;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TC;_TE= & _TD->f1;_T127= (union Cyc_Absyn_DatatypeInfo*)_TE;}_T126= _T128->f2;}{union Cyc_Absyn_DatatypeInfo*info=_T127;struct Cyc_List_List*targs=_T126;
# 725
_TLDB: if(targs!=0)goto _TLD9;else{goto _TLDA;}
_TLD9: _TF= loc;_T10= env;_T11= targs;_T12= _T11->hd;Cyc_Binding_resolve_type(_TF,_T10,_T12);_T13= targs;
# 725
targs= _T13->tl;goto _TLDB;_TLDA: _T14= info;{
# 727
union Cyc_Absyn_DatatypeInfo _T128=*_T14;_Bool _T129;struct _tuple0*_T12A;_T15= _T128.UnknownDatatype;_T16= _T15.tag;if(_T16!=1)goto _TLDC;_T17= _T128.UnknownDatatype;_T18= _T17.val;_T12A= _T18.name;_T19= _T128.UnknownDatatype;_T1A= _T19.val;_T129= _T1A.is_extensible;{struct _tuple0*qv=_T12A;_Bool b=_T129;struct _try_env104 _T12B;_T12B.exit= 0;_T12B.v0= & env;_T12B.v1= & loc;_T12B.v2= & qv;_T12B.v3= & info;_T12B.v4= & b;_T1B= _try_body104;_T1C= & _T12B;_T1D= _cyc_try(_T1B,_T1C);if(!_T1D)goto _TLDE;_T1E= Cyc_Core_get_exn_thrown();{void*_T12C=(void*)_T1E;void*_T12D;_T1F= (char**)_T12C;_T20= *_T1F;_T21= Cyc_Binding_BindingError;if(_T20!=_T21)goto _TLE0;
# 736
Cyc_Binding_absolutize_topdecl(loc,env,qv,2U);
return;_TLE0: _T12D= _T12C;{void*exn=_T12D;_rethrow(exn);};}goto _TLDF;_TLDE: _T22= _T12B.exit;if(_T22!=1)goto _TLE2;return;_TLE2: _TLDF:;}goto _TLDD;_TLDC:
# 740
 return;_TLDD:;}}case 23: _T23= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T128=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T23;_T24= _T128->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T129=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T24;_T25= t;_T26= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T25;_T27= _T26->f1;_T28= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T27;_T29= & _T28->f1;_T127= (union Cyc_Absyn_DatatypeFieldInfo*)_T29;}_T126= _T128->f2;}{union Cyc_Absyn_DatatypeFieldInfo*info=_T127;struct Cyc_List_List*targs=_T126;
# 744
_TLE7: if(targs!=0)goto _TLE5;else{goto _TLE6;}
_TLE5: _T2A= loc;_T2B= env;_T2C= targs;_T2D= _T2C->hd;Cyc_Binding_resolve_type(_T2A,_T2B,_T2D);_T2E= targs;
# 744
targs= _T2E->tl;goto _TLE7;_TLE6: _T2F= info;{
# 746
union Cyc_Absyn_DatatypeFieldInfo _T128=*_T2F;_Bool _T129;struct _tuple0*_T12A;struct _tuple0*_T12B;_T30= _T128.UnknownDatatypefield;_T31= _T30.tag;if(_T31!=1)goto _TLE8;_T32= _T128.UnknownDatatypefield;_T33= _T32.val;_T12B= _T33.datatype_name;_T34= _T128.UnknownDatatypefield;_T35= _T34.val;_T12A= _T35.field_name;_T36= _T128.UnknownDatatypefield;_T37= _T36.val;_T129= _T37.is_extensible;{struct _tuple0*qvd=_T12B;struct _tuple0*qvf=_T12A;_Bool b=_T129;{struct _try_env118 _T12C;_T12C.exit= 0;_T12C.v0= & loc;_T12C.v1= & env;_T12C.v2= & qvf;_T12C.v3= & qvd;_T12C.v4= & info;_T12C.v5= & b;_T38= _try_body118;_T39= & _T12C;_T3A= _cyc_try(_T38,_T39);if(!_T3A)goto _TLEA;_T3B= Cyc_Core_get_exn_thrown();{void*_T12D=(void*)_T3B;void*_T12E;_T3C= (char**)_T12D;_T3D= *_T3C;_T3E= Cyc_Binding_BindingError;if(_T3D!=_T3E)goto _TLEC;goto _LL3B;_TLEC: _T12E= _T12D;{void*exn=_T12E;_rethrow(exn);}_LL3B:;}goto _TLEB;_TLEA: _T3F= _T12C.exit;if(_T3F!=1)goto _TLEE;return;_TLEE: _T40= _T12C.exit;if(_T40!=2)goto _TLF0;return;_TLF0: _TLEB:;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T12C;_T12C.tag= 1;
# 768
_T12C.f1= qvf;_T41= _T12C;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T12C=_T41;{struct Cyc_Warn_String_Warn_Warg_struct _T12D;_T12D.tag= 0;({__typeof__(_tag_fat(" is not a datatype field",sizeof(char),25U))_T12E=_tag_fat(" is not a datatype field",sizeof(char),25U);_T12D.f1= _T12E;});_T42= _T12D;}{struct Cyc_Warn_String_Warn_Warg_struct _T12D=_T42;void*_T12E[2];_T12E[0]= & _T12C;_T12E[1]= & _T12D;_T43= env;_T44= _T43->sess;_T45= _T44->diag;_T46= loc;_T47= _tag_fat(_T12E,sizeof(void*),2);Cyc_Warn_error2(_T45,_T46,_T47);}}
return;}_TLE8:
# 771
 return;;}}case 24: _T48= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T128=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T48;_T49= _T128->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T129=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T49;_T4A= t;_T4B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4A;_T4C= _T4B->f1;_T4D= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T4C;_T4E= & _T4D->f1;_T127= (union Cyc_Absyn_AggrInfo*)_T4E;}_T126= _T128->f2;}{union Cyc_Absyn_AggrInfo*info=_T127;struct Cyc_List_List*targs=_T126;
# 775
_TLF5: if(targs!=0)goto _TLF3;else{goto _TLF4;}
_TLF3: _T4F= loc;_T50= env;_T51= targs;_T52= _T51->hd;Cyc_Binding_resolve_type(_T4F,_T50,_T52);_T53= targs;
# 775
targs= _T53->tl;goto _TLF5;_TLF4: _T54= info;{
# 777
union Cyc_Absyn_AggrInfo _T128=*_T54;struct Cyc_Core_Opt*_T129;struct _tuple0*_T12A;enum Cyc_Absyn_AggrKind _T12B;_T55= _T128.UnknownAggr;_T56= _T55.tag;if(_T56!=1)goto _TLF6;_T57= _T128.UnknownAggr;_T58= _T57.val;_T12B= _T58.f0;_T59= _T128.UnknownAggr;_T5A= _T59.val;_T12A= _T5A.f1;_T5B= _T128.UnknownAggr;_T5C= _T5B.val;_T129= _T5C.f2;{enum Cyc_Absyn_AggrKind ak=_T12B;struct _tuple0*qv=_T12A;struct Cyc_Core_Opt*bo=_T129;struct _try_env129 _T12C;_T12C.exit= 0;_T12C.v0= & env;_T12C.v1= & loc;_T12C.v2= & qv;_T12C.v3= & ak;_T12C.v4= & bo;_T12C.v5= & info;_T5D= _try_body129;_T5E= & _T12C;_T5F= _cyc_try(_T5D,_T5E);if(!_T5F)goto _TLF8;_T60= Cyc_Core_get_exn_thrown();{void*_T12D=(void*)_T60;void*_T12E;_T61= (char**)_T12D;_T62= *_T61;_T63= Cyc_Binding_BindingError;if(_T62!=_T63)goto _TLFA;
# 790
Cyc_Binding_absolutize_topdecl(loc,env,qv,2U);
return;_TLFA: _T12E= _T12D;{void*exn=_T12E;_rethrow(exn);};}goto _TLF9;_TLF8: _T64= _T12C.exit;if(_T64!=1)goto _TLFC;return;_TLFC: _TLF9:;}goto _TLF7;_TLF6:
# 794
 return;_TLF7:;}}case 19: _T65= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T128=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T65;_T66= _T128->f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T129=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T66;_T67= t;_T68= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T67;_T69= _T68->f1;_T6A= (struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T69;_T6B= & _T6A->f1;_T127= (struct _tuple0**)_T6B;_T126= _T129->f2;}}{struct _tuple0**qv=_T127;struct Cyc_Absyn_Enumdecl*edo=_T126;
# 798
if(edo==0)goto _TLFE;
return;_TLFE: {struct _try_env12D _T128;_T128.exit= 0;_T128.v0= & env;_T128.v1= & loc;_T128.v2= & qv;_T6C= _try_body12D;_T6D= & _T128;_T6E= _cyc_try(_T6C,_T6D);if(!_T6E)goto _TL100;_T6F= Cyc_Core_get_exn_thrown();{void*_T129=(void*)_T6F;void*_T12A;_T70= (char**)_T129;_T71= *_T70;_T72= Cyc_Binding_BindingError;if(_T71!=_T72)goto _TL102;_T73= loc;_T74= env;_T75= qv;_T76= *_T75;
# 806
Cyc_Binding_absolutize_topdecl(_T73,_T74,_T76,2U);
return;_TL102: _T12A= _T129;{void*exn=_T12A;_rethrow(exn);};}goto _TL101;_TL100: _T77= _T128.exit;if(_T77!=1)goto _TL104;return;_TL104: _TL101:;}}case 20: _T78= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T128=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T78;_T79= _T128->f1;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T129=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T79;_T127= _T129->f1;}}{struct Cyc_List_List*fs=_T127;_T7A= env;_T7B= _T7A->ns;_T7C= env;_T7D= _T7C->ns;_T7E= _T7D->curr_ns;_T7F= 
# 856
Cyc_Binding_in_cinclude(env);_T80= Cyc_Absyn_Abs_n(_T7E,_T7F);_T81= Cyc_Binding_get_ns_data(_T7B,_T80);{struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T81;
_TL109: if(fs!=0)goto _TL107;else{goto _TL108;}
_TL107: _T82= fs;_T83= _T82->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_T83;_T84= f;_T85= _T84->tag;
if(_T85==0)goto _TL10A;_T86= env;_T87= f;_T88= _T87->tag;
Cyc_Binding_resolve_exp(_T86,_T88);goto _TL10B;_TL10A: _TL10B: _T89= decl_ns_data;_T8A= decl_ns_data;_T8B= _T8A->ordinaries;_T8C= f;_T8D= _T8C->name;_T8E= *_T8D;_T8F= _T8E.f1;_T90= (void*)_T8F;{struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*_T128=_cycalloc(sizeof(struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct));_T128->tag= 4;
# 862
_T128->f1= t;_T128->f2= f;_T91= (struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*)_T128;}_T92= (void*)_T91;
# 861
({__typeof__(
Cyc_Dict_insert(_T8B,_T90,_T92))_T128=Cyc_Dict_insert(_T8B,_T90,_T92);
# 861
_T89->ordinaries= _T128;});}_T93= fs;
# 857
fs= _T93->tl;goto _TL109;_TL108:
# 864
 return;}}default: _T94= t;_T95= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T94;_T96= _T95->f2;if(_T96!=0)goto _TL10C;_LL18:
# 873
 return;_TL10C: _T97= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T128=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T97;_T127= _T128->f1;_T126= _T128->f2;}{void*c=_T127;struct Cyc_List_List*ts=_T126;
# 875
_TL111: if(ts!=0)goto _TL10F;else{goto _TL110;}
_TL10F: _T98= loc;_T99= env;_T9A= ts;_T9B= _T9A->hd;Cyc_Binding_resolve_type(_T98,_T99,_T9B);_T9C= ts;
# 875
ts= _T9C->tl;goto _TL111;_TL110:
# 877
 return;}};case 8: _T9D= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T128=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T9D;_T9E= t;_T9F= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T9E;_TA0= & _T9F->f1;_T127= (struct _tuple0**)_TA0;_T126= _T128->f2;_TA1= t;_TA2= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TA1;_TA3= & _TA2->f3;_T125= (struct Cyc_Absyn_Typedefdecl**)_TA3;}{struct _tuple0**tdn=_T127;struct Cyc_List_List*targs=_T126;struct Cyc_Absyn_Typedefdecl**tdo=_T125;
# 811
_TL115: if(targs!=0)goto _TL113;else{goto _TL114;}
_TL113: _TA4= loc;_TA5= env;_TA6= targs;_TA7= _TA6->hd;Cyc_Binding_resolve_type(_TA4,_TA5,_TA7);_TA8= targs;
# 811
targs= _TA8->tl;goto _TL115;_TL114:{struct _try_env131 _T128;_T128.exit= 0;_T128.v0= & env;_T128.v1= & loc;_T128.v2= & tdn;_TA9= _try_body131;_TAA= & _T128;_TAB= _cyc_try(_TA9,_TAA);if(!_TAB)goto _TL116;_TAC= Cyc_Core_get_exn_thrown();{void*_T129=(void*)_TAC;void*_T12A;_TAD= (char**)_T129;_TAE= *_TAD;_TAF= Cyc_Binding_BindingError;if(_TAE!=_TAF)goto _TL118;goto _LL4F;_TL118: _T12A= _T129;{void*exn=_T12A;_rethrow(exn);}_LL4F:;}goto _TL117;_TL116: _TB0= _T128.exit;if(_TB0!=1)goto _TL11A;return;_TL11A: _TL117:;}{struct Cyc_Warn_String_Warn_Warg_struct _T128;_T128.tag= 0;
# 824
({__typeof__(_tag_fat("unbound typdef name ",sizeof(char),21U))_T129=_tag_fat("unbound typdef name ",sizeof(char),21U);_T128.f1= _T129;});_TB1= _T128;}{struct Cyc_Warn_String_Warn_Warg_struct _T128=_TB1;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T129;_T129.tag= 1;_TB3= tdn;_T129.f1= *_TB3;_TB2= _T129;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T129=_TB2;void*_T12A[2];_T12A[0]= & _T128;_T12A[1]= & _T129;_TB4= env;_TB5= _TB4->sess;_TB6= _TB5->diag;_TB7= loc;_TB8= _tag_fat(_T12A,sizeof(void*),2);Cyc_Warn_error2(_TB6,_TB7,_TB8);}}
return;}case 10: _TB9= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T128=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TB9;_T127= _T128->f1;_TBA= t;_TBB= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TBA;_TBC= & _TBB->f2;_T126= (void***)_TBC;}{struct Cyc_Absyn_TypeDecl*td=_T127;void***to=_T126;_TBD= env;{
# 829
struct Cyc_Dict_Dict*old_locals=_TBD->local_vars;_TBE= env;
_TBE->local_vars= 0;_TBF= td;{
void*_T128=_TBF->r;struct Cyc_Absyn_Datatypedecl*_T129;struct Cyc_Absyn_Enumdecl*_T12A;struct Cyc_Absyn_Aggrdecl*_T12B;_TC0= (int*)_T128;_TC1= *_TC0;switch(_TC1){case 0:{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T12C=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T128;_T12B= _T12C->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T12B;_TC2= env;{struct Cyc_Absyn_Decl*_T12C=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T12D=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T12D->tag= 5;
# 833
_T12D->f1= ad;_TC4= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T12D;}_T12C->r= (void*)_TC4;_TC5= td;_T12C->loc= _TC5->loc;_TC3= (struct Cyc_Absyn_Decl*)_T12C;}Cyc_Binding_resolve_decl(_TC2,_TC3);goto _LL54;}case 1:{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T12C=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T128;_T12A= _T12C->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T12A;_TC6= env;{struct Cyc_Absyn_Decl*_T12C=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T12D=_cycalloc(sizeof(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct));_T12D->tag= 7;
# 836
_T12D->f1= ed;_TC8= (struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T12D;}_T12C->r= (void*)_TC8;_TC9= td;_T12C->loc= _TC9->loc;_TC7= (struct Cyc_Absyn_Decl*)_T12C;}Cyc_Binding_resolve_decl(_TC6,_TC7);goto _LL54;}default:{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T12C=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T128;_T129= _T12C->f1;}{struct Cyc_Absyn_Datatypedecl*tud=_T129;_TCA= env;{struct Cyc_Absyn_Decl*_T12C=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T12D=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct));_T12D->tag= 6;
# 839
_T12D->f1= tud;_TCC= (struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T12D;}_T12C->r= (void*)_TCC;_TCD= td;_T12C->loc= _TCD->loc;_TCB= (struct Cyc_Absyn_Decl*)_T12C;}Cyc_Binding_resolve_decl(_TCA,_TCB);goto _LL54;}}_LL54:;}_TCE= env;
# 842
_TCE->local_vars= old_locals;
return;}}case 7: _TCF= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T128=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TCF;_T127= _T128->f3;}{struct Cyc_List_List*fs=_T127;
# 850
Cyc_Binding_resolve_aggrfields(loc,env,fs);
return;}case 3: _TD0= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T128=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TD0;_T127= _T128->f2;}{void*to=_T127;_T127= to;goto _LL14;}case 1: _TD1= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T128=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TD1;_T127= _T128->f2;}_LL14: {void*to=_T127;
# 868
if(to==0)goto _TL11D;
Cyc_Binding_resolve_type(loc,env,to);goto _TL11E;_TL11D: _TL11E:
 return;}case 2: goto _LL18;case 4: _TD2= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T128=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD2;_TD3= _T128->f1;_T127= _TD3.elt_type;_TD4= _T128->f1;_TD5= _TD4.ptr_atts;_T126= _TD5.eff;_TD6= _T128->f1;_TD7= _TD6.ptr_atts;_T125= _TD7.bounds;}{void*t1=_T127;void*t2=_T126;void*bds=_T125;
# 880
Cyc_Binding_resolve_type(loc,env,t1);
Cyc_Binding_resolve_type(loc,env,t2);
Cyc_Binding_resolve_type(loc,env,bds);
return;}case 5: _TD8= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T128=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TD8;_TD9= _T128->f1;_T127= _TD9.elt_type;_TDA= _T128->f1;_T124= _TDA.num_elts;}{void*t1=_T127;struct Cyc_Absyn_Exp*eo=_T124;
# 886
Cyc_Binding_resolve_type(loc,env,t1);
if(eo==0)goto _TL11F;
Cyc_Binding_resolve_exp(env,eo);goto _TL120;_TL11F: _TL120:
 return;}case 6: _TDB= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T128=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TDB;_TDC= t;_TDD= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TDC;_TDE= & _TDD->f1;_T127= (struct Cyc_Absyn_FnInfo*)_TDE;}{struct Cyc_Absyn_FnInfo*i=(struct Cyc_Absyn_FnInfo*)_T127;_TDF= (_Bool)0;_TE0= loc;_TE1= env;_TE2= i;_TE3= _TE2->args;_TE4= i;_TE5= _TE4->cyc_varargs;{
# 894
struct Cyc_List_List*vds=Cyc_Binding_get_fun_vardecls(_TDF,_TE0,_TE1,_TE3,_TE5);_TE6= i;
_TE6->arg_vardecls= vds;_TE7= env;{
struct Cyc_Dict_Dict*old_locals=_TE7->local_vars;
if(old_locals==0)goto _TL121;_TE8= env;{struct Cyc_Dict_Dict*_T128=_cycalloc(sizeof(struct Cyc_Dict_Dict));_TEA= env;_TEB= _TEA->local_vars;
*_T128= *_TEB;_TE9= (struct Cyc_Dict_Dict*)_T128;}_TE8->local_vars= _TE9;goto _TL122;
# 900
_TL121: _TEC= env;{struct Cyc_Dict_Dict*_T128=_cycalloc(sizeof(struct Cyc_Dict_Dict));_TEE= & Cyc_strptrcmp__fn;({__typeof__(Cyc_Dict_empty(_TEE))_T129=Cyc_Dict_empty(_TEE);*_T128= _T129;});_TED= (struct Cyc_Dict_Dict*)_T128;}_TEC->local_vars= _TED;_TL122:{
struct Cyc_List_List*vds1=vds;_TL126: if(vds1!=0)goto _TL124;else{goto _TL125;}
_TL124: _TEF= vds1;_TF0= _TEF->hd;_TF1= (struct Cyc_Absyn_Vardecl*)_TF0;if(_TF1==0)goto _TL127;_TF2= env;_TF3= _TF2->local_vars;_TF4= 
_check_null(_TF3);_TF5= env;_TF6= _TF5->local_vars;_TF7= _check_null(_TF6);_TF8= *_TF7;_TF9= vds1;_TFA= _TF9->hd;_TFB= (struct Cyc_Absyn_Vardecl*)_TFA;_TFC= _TFB->name;_TFD= _TFC->f1;_TFE= (void*)_TFD;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T128=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T128->tag= 0;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T129=_cycalloc(sizeof(struct Cyc_Absyn_Param_b_Absyn_Binding_struct));_T129->tag= 3;_T101= vds1;_T102= _T101->hd;
_T129->f1= (struct Cyc_Absyn_Vardecl*)_T102;_T100= (struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T129;}_T128->f1= (void*)_T100;_TFF= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T128;}_T103= (void*)_TFF;
# 903
({__typeof__(Cyc_Dict_insert(_TF8,_TFE,_T103))_T128=Cyc_Dict_insert(_TF8,_TFE,_T103);*_TF4= _T128;});goto _TL128;_TL127: _TL128: _T104= vds1;
# 901
vds1= _T104->tl;goto _TL126;_TL125:;}
# 905
Cyc_Binding_resolve_function_stuff(loc,env,i);_T105= env;
_T105->local_vars= old_locals;
return;}}}case 12: _T106= t;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T128=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T106;_T123= _T128->f1;_T124= _T128->f2;}{struct Cyc_Absyn_Vardecl*vd=_T123;struct Cyc_Absyn_Exp*e=_T124;_T107= loc;_T108= env;_T109= vd;_T10A= _T109->type;
# 910
Cyc_Binding_resolve_type(_T107,_T108,_T10A);_T10B= env;{
struct Cyc_Dict_Dict*old_locals=_T10B->local_vars;
if(old_locals==0)goto _TL129;_T10C= env;{struct Cyc_Dict_Dict*_T128=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T10E= env;_T10F= _T10E->local_vars;
*_T128= *_T10F;_T10D= (struct Cyc_Dict_Dict*)_T128;}_T10C->local_vars= _T10D;goto _TL12A;
# 915
_TL129: _T110= env;{struct Cyc_Dict_Dict*_T128=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T112= & Cyc_strptrcmp__fn;({__typeof__(Cyc_Dict_empty(_T112))_T129=Cyc_Dict_empty(_T112);*_T128= _T129;});_T111= (struct Cyc_Dict_Dict*)_T128;}_T110->local_vars= _T111;_TL12A: _T113= env;_T114= _T113->local_vars;_T115= 
_check_null(_T114);_T116= env;_T117= _T116->local_vars;_T118= *_T117;_T119= vd;_T11A= _T119->name;_T11B= _T11A->f1;_T11C= (void*)_T11B;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T128=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T128->tag= 0;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T129=_cycalloc(sizeof(struct Cyc_Absyn_Param_b_Absyn_Binding_struct));_T129->tag= 3;_T129->f1= vd;_T11E= (struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T129;}_T128->f1= (void*)_T11E;_T11D= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T128;}_T11F= (void*)_T11D;({__typeof__(Cyc_Dict_insert(_T118,_T11C,_T11F))_T128=Cyc_Dict_insert(_T118,_T11C,_T11F);*_T115= _T128;});
Cyc_Binding_resolve_exp(env,e);_T120= env;
_T120->local_vars= old_locals;
return;}}case 9: _T121= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T128=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T121;_T124= _T128->f1;}{struct Cyc_Absyn_Exp*e=_T124;_T124= e;goto _LL26;}default: _T122= t;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T128=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T122;_T124= _T128->f1;}_LL26: {struct Cyc_Absyn_Exp*e=_T124;
# 924
Cyc_Binding_resolve_exp(env,e);
return;}};}struct _try_env160{int exit;unsigned*v0;struct Cyc_Binding_Env**v1;struct _tuple0**v2;struct Cyc_Absyn_Pat**v3;};static void _try_body160(void*env_void){void*_T0;struct _try_env160*_T1;unsigned*_T2;unsigned _T3;struct _try_env160*_T4;struct Cyc_Binding_Env**_T5;struct Cyc_Binding_Env*_T6;struct _try_env160*_T7;struct _tuple0**_T8;struct _tuple0*_T9;int*_TA;unsigned _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct _try_env160*_TD;struct Cyc_Binding_Env**_TE;struct Cyc_Binding_Env*_TF;struct Cyc_Session_Session*_T10;struct Cyc_Warn_Context*_T11;struct _try_env160*_T12;unsigned*_T13;unsigned _T14;struct _fat_ptr _T15;struct _try_env160*_T16;struct _try_env160*_T17;struct Cyc_Absyn_Pat**_T18;struct Cyc_Absyn_Pat*_T19;struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T1A;struct _try_env160*_T1B;struct _try_env160*_T1C;struct Cyc_Absyn_Pat**_T1D;struct Cyc_Absyn_Pat*_T1E;struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T1F;struct _try_env160*_T20;struct _try_env160*_T21;struct Cyc_Absyn_Pat**_T22;struct Cyc_Absyn_Pat*_T23;struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T24;struct _try_env160*_T25;_T0= env_void;{struct _try_env160*env=(struct _try_env160*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;{
# 936
void*_T26=Cyc_Binding_lookup_ordinary(_T3,_T6,_T9);struct Cyc_Absyn_Enumfield*_T27;struct Cyc_Absyn_Datatypefield*_T28;void*_T29;_TA= (int*)_T26;_TB= *_TA;switch(_TB){case 0: goto _LL26;case 1:{struct Cyc_Warn_String_Warn_Warg_struct _T2A;_T2A.tag= 0;
# 940
({__typeof__(_tag_fat("struct tag used without arguments in pattern",sizeof(char),45U))_T2B=_tag_fat("struct tag used without arguments in pattern",sizeof(char),45U);_T2A.f1= _T2B;});_TC= _T2A;}{struct Cyc_Warn_String_Warn_Warg_struct _T2A=_TC;void*_T2B[1];_T2B[0]= & _T2A;_TD= env;_TE= _TD->v1;_TF= *_TE;_T10= _TF->sess;_T11= _T10->diag;_T12= env;_T13= _T12->v0;_T14= *_T13;_T15= _tag_fat(_T2B,sizeof(void*),1);Cyc_Warn_error2(_T11,_T14,_T15);}_npop_handler(0);_T16= env;_T16->exit= 1;return;case 2:{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T2A=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T26;_T29= _T2A->f1;_T28= _T2A->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T29;struct Cyc_Absyn_Datatypefield*tuf=_T28;_T17= env;_T18= _T17->v3;_T19= *_T18;{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T2A=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct));_T2A->tag= 7;
# 943
_T2A->f1= tud;_T2A->f2= tuf;_T2A->f3= 0;_T2A->f4= (_Bool)0;_T1A= (struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T2A;}_T19->r= (void*)_T1A;_npop_handler(0);_T1B= env;_T1B->exit= 2;return;}case 3:{struct Cyc_Binding_EnumRes_Binding_Resolved_struct*_T2A=(struct Cyc_Binding_EnumRes_Binding_Resolved_struct*)_T26;_T29= _T2A->f1;_T27= _T2A->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T29;struct Cyc_Absyn_Enumfield*ef=_T27;_T1C= env;_T1D= _T1C->v3;_T1E= *_T1D;{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T2A=_cycalloc(sizeof(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct));_T2A->tag= 12;
# 946
_T2A->f1= ed;_T2A->f2= ef;_T1F= (struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T2A;}_T1E->r= (void*)_T1F;_npop_handler(0);_T20= env;_T20->exit= 3;return;}default:{struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*_T2A=(struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*)_T26;_T29= _T2A->f1;_T27= _T2A->f2;}{void*t=_T29;struct Cyc_Absyn_Enumfield*ef=_T27;_T21= env;_T22= _T21->v3;_T23= *_T22;{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T2A=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct));_T2A->tag= 13;
# 949
_T2A->f1= t;_T2A->f2= ef;_T24= (struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T2A;}_T23->r= (void*)_T24;_npop_handler(0);_T25= env;_T25->exit= 4;return;}}_LL26:;}_pop_handler();}}struct _tuple15{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};struct _tuple15;struct _try_env16F{int exit;unsigned*v0;struct Cyc_Binding_Env**v1;struct _tuple0**v2;struct Cyc_List_List**v3;struct Cyc_Absyn_Pat**v4;_Bool*v5;};static void _try_body16F(void*env_void){void*_T0;struct _try_env16F*_T1;unsigned*_T2;unsigned _T3;struct _try_env16F*_T4;struct Cyc_Binding_Env**_T5;struct Cyc_Binding_Env*_T6;struct _try_env16F*_T7;struct _tuple0**_T8;struct _tuple0*_T9;int*_TA;unsigned _TB;struct _try_env16F*_TC;struct Cyc_List_List**_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct _tuple15*_T10;struct _try_env16F*_T11;struct Cyc_List_List**_T12;struct Cyc_List_List*_T13;void*_T14;struct _try_env16F*_T15;struct Cyc_List_List**_T16;struct _try_env16F*_T17;struct Cyc_List_List**_T18;struct Cyc_List_List*_T19;struct Cyc_Absyn_Aggrdecl**_T1A;union Cyc_Absyn_AggrInfo _T1B;struct _try_env16F*_T1C;struct Cyc_Absyn_Pat**_T1D;struct Cyc_Absyn_Pat*_T1E;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T1F;struct _try_env16F*_T20;_Bool*_T21;struct _try_env16F*_T22;struct _try_env16F*_T23;struct Cyc_Absyn_Pat**_T24;struct Cyc_Absyn_Pat*_T25;struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T26;struct _try_env16F*_T27;struct Cyc_List_List**_T28;struct _try_env16F*_T29;_Bool*_T2A;struct _try_env16F*_T2B;struct Cyc_Warn_String_Warn_Warg_struct _T2C;struct _try_env16F*_T2D;struct Cyc_Binding_Env**_T2E;struct Cyc_Binding_Env*_T2F;struct Cyc_Session_Session*_T30;struct Cyc_Warn_Context*_T31;struct _try_env16F*_T32;unsigned*_T33;unsigned _T34;struct _fat_ptr _T35;struct _try_env16F*_T36;_T0= env_void;{struct _try_env16F*env=(struct _try_env16F*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;{
# 965
void*_T37=Cyc_Binding_lookup_ordinary(_T3,_T6,_T9);struct Cyc_Absyn_Datatypefield*_T38;struct Cyc_Absyn_Datatypedecl*_T39;struct Cyc_Absyn_Aggrdecl*_T3A;_TA= (int*)_T37;_TB= *_TA;switch(_TB){case 0: goto _LL36;case 1:{struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_T3B=(struct Cyc_Binding_AggrRes_Binding_Resolved_struct*)_T37;_T3A= _T3B->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T3A;
# 969
struct Cyc_List_List*new_ps=0;
_TL130: _TC= env;_TD= _TC->v3;_TE= *_TD;if(_TE!=0)goto _TL12E;else{goto _TL12F;}
_TL12E:{struct Cyc_List_List*_T3B=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple15*_T3C=_cycalloc(sizeof(struct _tuple15));_T3C->f0= 0;_T11= env;_T12= _T11->v3;_T13= *_T12;_T14= _T13->hd;_T3C->f1= (struct Cyc_Absyn_Pat*)_T14;_T10= (struct _tuple15*)_T3C;}_T3B->hd= _T10;_T3B->tl= new_ps;_TF= (struct Cyc_List_List*)_T3B;}new_ps= _TF;_T15= env;_T16= _T15->v3;_T17= env;_T18= _T17->v3;_T19= *_T18;
# 970
*_T16= _T19->tl;goto _TL130;_TL12F:{struct Cyc_Absyn_Aggrdecl**_T3B=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
# 972
*_T3B= ad;_T1A= (struct Cyc_Absyn_Aggrdecl**)_T3B;}_T1B= Cyc_Absyn_KnownAggr(_T1A);{void*atype=Cyc_Absyn_aggr_type(_T1B,0);_T1C= env;_T1D= _T1C->v4;_T1E= *_T1D;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T3B=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct));_T3B->tag= 6;
_T3B->f1= atype;_T3B->f2= (_Bool)0;_T3B->f3= 0;({__typeof__(Cyc_List_imp_rev(new_ps))_T3C=Cyc_List_imp_rev(new_ps);_T3B->f4= _T3C;});_T20= env;_T21= _T20->v5;_T3B->f5= *_T21;_T1F= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T3B;}_T1E->r= (void*)_T1F;_npop_handler(0);_T22= env;_T22->exit= 1;return;}}case 2:{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T3B=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T37;_T39= _T3B->f1;_T38= _T3B->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T39;struct Cyc_Absyn_Datatypefield*tuf=_T38;_T23= env;_T24= _T23->v4;_T25= *_T24;{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T3B=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct));_T3B->tag= 7;
# 976
_T3B->f1= tud;_T3B->f2= tuf;_T27= env;_T28= _T27->v3;_T3B->f3= *_T28;_T29= env;_T2A= _T29->v5;_T3B->f4= *_T2A;_T26= (struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T3B;}_T25->r= (void*)_T26;_npop_handler(0);_T2B= env;_T2B->exit= 2;return;}case 3: goto _LL40;default: _LL40:{struct Cyc_Warn_String_Warn_Warg_struct _T3B;_T3B.tag= 0;
# 980
({__typeof__(_tag_fat("enum tag used with arguments in pattern",sizeof(char),40U))_T3C=_tag_fat("enum tag used with arguments in pattern",sizeof(char),40U);_T3B.f1= _T3C;});_T2C= _T3B;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B=_T2C;void*_T3C[1];_T3C[0]= & _T3B;_T2D= env;_T2E= _T2D->v1;_T2F= *_T2E;_T30= _T2F->sess;_T31= _T30->diag;_T32= env;_T33= _T32->v0;_T34= *_T33;_T35= _tag_fat(_T3C,sizeof(void*),1);Cyc_Warn_error2(_T31,_T34,_T35);}_npop_handler(0);_T36= env;_T36->exit= 3;return;}_LL36:;}_pop_handler();}}struct _try_env180{int exit;struct Cyc_Binding_Env**v0;unsigned*v1;struct _tuple0**v2;union Cyc_Absyn_AggrInfo**v3;};static void _try_body180(void*env_void){void*_T0;struct _try_env180*_T1;struct Cyc_Binding_Env**_T2;struct Cyc_Binding_Env*_T3;struct Cyc_Session_Session*_T4;struct _try_env180*_T5;unsigned*_T6;unsigned _T7;struct _try_env180*_T8;struct Cyc_Binding_Env**_T9;struct Cyc_Binding_Env*_TA;struct Cyc_Binding_NSCtxt*_TB;struct _try_env180*_TC;struct _tuple0**_TD;struct _tuple0*_TE;const struct _CycFn*_TF;void*_T10;struct _try_env180*_T11;union Cyc_Absyn_AggrInfo**_T12;union Cyc_Absyn_AggrInfo*_T13;struct Cyc_Absyn_Aggrdecl**_T14;_T0= env_void;{struct _try_env180*env=(struct _try_env180*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->sess;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= env;_T9= _T8->v0;_TA= *_T9;_TB= _TA->ns;_TC= env;_TD= _TC->v2;_TE= *_TD;_TF= & Cyc_Binding_lookup_aggrdecl__fn;_T10= Cyc_Binding_resolve_lookup(_T4,_T7,_TB,_TE,_TF);{
# 1025
struct Cyc_Absyn_Aggrdecl*ad=(struct Cyc_Absyn_Aggrdecl*)_T10;_T11= env;_T12= _T11->v3;_T13= *_T12;{struct Cyc_Absyn_Aggrdecl**_T15=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
*_T15= ad;_T14= (struct Cyc_Absyn_Aggrdecl**)_T15;}({__typeof__(Cyc_Absyn_KnownAggr(_T14))_T15=Cyc_Absyn_KnownAggr(_T14);*_T13= _T15;});}_pop_handler();}}
# 929
static void Cyc_Binding_resolve_pat(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;void*_T1;int*_T2;unsigned _T3;void*_T4;void(*_T5)(void*env_void);struct _try_env160*_T6;int _T7;void*_T8;char**_T9;char*_TA;char*_TB;int _TC;int _TD;int _TE;int _TF;struct Cyc_Absyn_Pat*_T10;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T11;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T12;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T13;void*_T14;void*_T15;struct Cyc_Binding_Env*_T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_Absyn_Pat*_T19;struct Cyc_List_List*_T1A;void(*_T1B)(void*env_void);struct _try_env16F*_T1C;int _T1D;void*_T1E;char**_T1F;char*_T20;char*_T21;int _T22;int _T23;int _T24;struct Cyc_Warn_Qvar_Warn_Warg_struct _T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct Cyc_Binding_Env*_T27;struct Cyc_Session_Session*_T28;struct Cyc_Warn_Context*_T29;unsigned _T2A;struct _fat_ptr _T2B;void*_T2C;void*_T2D;void*_T2E;void*_T2F;void*_T30;void*_T31;void*_T32;int*_T33;int _T34;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T35;void*_T36;int*_T37;int _T38;void*_T39;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3A;void*_T3B;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T3C;union Cyc_Absyn_AggrInfo*_T3D;union Cyc_Absyn_AggrInfo*_T3E;struct _union_AggrInfo_UnknownAggr _T3F;unsigned _T40;struct _union_AggrInfo_UnknownAggr _T41;struct _tuple2 _T42;struct _union_AggrInfo_UnknownAggr _T43;struct _tuple2 _T44;void(*_T45)(void*env_void);struct _try_env180*_T46;int _T47;void*_T48;char**_T49;char*_T4A;char*_T4B;struct Cyc_Warn_Qvar_Warn_Warg_struct _T4C;struct Cyc_Warn_String_Warn_Warg_struct _T4D;struct Cyc_Binding_Env*_T4E;struct Cyc_Session_Session*_T4F;struct Cyc_Warn_Context*_T50;struct Cyc_Absyn_Pat*_T51;unsigned _T52;struct _fat_ptr _T53;struct Cyc_Absyn_Pat*_T54;unsigned _T55;struct Cyc_Binding_Env*_T56;void*_T57;struct Cyc_Binding_Env*_T58;struct Cyc_List_List*_T59;void*_T5A;struct _tuple15*_T5B;struct _tuple15 _T5C;struct Cyc_Absyn_Pat*_T5D;struct Cyc_List_List*_T5E;void*_T5F;struct Cyc_Binding_Env*_T60;struct Cyc_List_List*_T61;void*_T62;struct Cyc_Absyn_Pat*_T63;struct Cyc_List_List*_T64;unsigned _T65;void*_T66;_T0= p;{struct Cyc_Absyn_Pat _T67=*_T0;_T66= _T67.r;_T65= _T67.loc;}{void*r=_T66;unsigned loc=_T65;struct Cyc_Absyn_Pat*_T67;_Bool _T68;struct Cyc_List_List*_T69;void*_T6A;_T1= r;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 14: _T4= r;{struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct*_T6B=(struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct*)_T4;_T6A= _T6B->f1;}{struct _tuple0*qv=_T6A;{struct _try_env160 _T6B;_T6B.exit= 0;_T6B.v0= & loc;_T6B.v1= & env;_T6B.v2= & qv;_T6B.v3= & p;_T5= _try_body160;_T6= & _T6B;_T7= _cyc_try(_T5,_T6);if(!_T7)goto _TL132;_T8= Cyc_Core_get_exn_thrown();{void*_T6C=(void*)_T8;void*_T6D;_T9= (char**)_T6C;_TA= *_T9;_TB= Cyc_Binding_BindingError;if(_TA!=_TB)goto _TL134;goto _LL31;_TL134: _T6D= _T6C;{void*exn=_T6D;_rethrow(exn);}_LL31:;}goto _TL133;_TL132: _TC= _T6B.exit;if(_TC!=1)goto _TL136;return;_TL136: _TD= _T6B.exit;if(_TD!=2)goto _TL138;return;_TL138: _TE= _T6B.exit;if(_TE!=3)goto _TL13A;return;_TL13A: _TF= _T6B.exit;if(_TF!=4)goto _TL13C;return;_TL13C: _TL133:;}{
# 956
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(0U,qv,Cyc_Absyn_void_type,0,0);
Cyc_Binding_resolve_and_add_vardecl(loc,env,vd);_T10= p;{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T6B=_cycalloc(sizeof(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct));_T6B->tag= 1;
_T6B->f1= vd;_T12= & Cyc_Absyn_Wild_p_val;_T13= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T12;_T14= (void*)_T13;({__typeof__(Cyc_Absyn_new_pat(_T14,0U))_T6C=Cyc_Absyn_new_pat(_T14,0U);_T6B->f2= _T6C;});_T11= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T6B;}_T10->r= (void*)_T11;
return;}}case 15: _T15= r;{struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*_T6B=(struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*)_T15;_T6A= _T6B->f1;_T69= _T6B->f2;_T68= _T6B->f3;}{struct _tuple0*qv=_T6A;struct Cyc_List_List*ps=_T69;_Bool dots=_T68;{
# 962
struct Cyc_List_List*ps2=ps;_TL141: if(ps2!=0)goto _TL13F;else{goto _TL140;}
_TL13F: _T16= env;_T17= ps2;_T18= _T17->hd;_T19= (struct Cyc_Absyn_Pat*)_T18;Cyc_Binding_resolve_pat(_T16,_T19);_T1A= ps2;
# 962
ps2= _T1A->tl;goto _TL141;_TL140:;}{struct _try_env16F _T6B;_T6B.exit= 0;_T6B.v0= & loc;_T6B.v1= & env;_T6B.v2= & qv;_T6B.v3= & ps;_T6B.v4= & p;_T6B.v5= & dots;_T1B= _try_body16F;_T1C= & _T6B;_T1D= _cyc_try(_T1B,_T1C);if(!_T1D)goto _TL142;_T1E= Cyc_Core_get_exn_thrown();{void*_T6C=(void*)_T1E;void*_T6D;_T1F= (char**)_T6C;_T20= *_T1F;_T21= Cyc_Binding_BindingError;if(_T20!=_T21)goto _TL144;goto _LL41;_TL144: _T6D= _T6C;{void*exn=_T6D;_rethrow(exn);}_LL41:;}goto _TL143;_TL142: _T22= _T6B.exit;if(_T22!=1)goto _TL146;return;_TL146: _T23= _T6B.exit;if(_T23!=2)goto _TL148;return;_TL148: _T24= _T6B.exit;if(_T24!=3)goto _TL14A;return;_TL14A: _TL143:;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T6B;_T6B.tag= 1;
# 987
_T6B.f1= qv;_T25= _T6B;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T6B=_T25;{struct Cyc_Warn_String_Warn_Warg_struct _T6C;_T6C.tag= 0;({__typeof__(_tag_fat(" is not a constructor in pattern",sizeof(char),33U))_T6D=_tag_fat(" is not a constructor in pattern",sizeof(char),33U);_T6C.f1= _T6D;});_T26= _T6C;}{struct Cyc_Warn_String_Warn_Warg_struct _T6C=_T26;void*_T6D[2];_T6D[0]= & _T6B;_T6D[1]= & _T6C;_T27= env;_T28= _T27->sess;_T29= _T28->diag;_T2A= loc;_T2B= _tag_fat(_T6D,sizeof(void*),2);Cyc_Warn_error2(_T29,_T2A,_T2B);}}
return;}case 0:
# 991
 return;case 3: _T2C= r;{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T6B=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T2C;_T6A= _T6B->f1;_T67= _T6B->f2;}{struct Cyc_Absyn_Vardecl*vd=_T6A;struct Cyc_Absyn_Pat*p2=_T67;_T6A= vd;_T67= p2;goto _LLD;}case 1: _T2D= r;{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T6B=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T2D;_T6A= _T6B->f1;_T67= _T6B->f2;}_LLD: {struct Cyc_Absyn_Vardecl*vd=_T6A;struct Cyc_Absyn_Pat*p2=_T67;
# 996
Cyc_Binding_resolve_pat(env,p2);_T6A= vd;goto _LLF;}case 4: _T2E= r;{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T6B=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T2E;_T6A= _T6B->f2;}_LLF: {struct Cyc_Absyn_Vardecl*vd=_T6A;_T6A= vd;goto _LL11;}case 2: _T2F= r;{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T6B=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T2F;_T6A= _T6B->f2;}_LL11: {struct Cyc_Absyn_Vardecl*vd=_T6A;
# 1001
Cyc_Binding_resolve_and_add_vardecl(loc,env,vd);goto _LL3;}case 5: _T30= r;{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T6B=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T30;_T6A= _T6B->f1;}{struct Cyc_Absyn_Pat*p2=_T6A;
# 1005
Cyc_Binding_resolve_pat(env,p2);
return;}case 16: _T31= r;{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T6B=(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T31;_T6A= _T6B->f1;}{struct Cyc_Absyn_Exp*e=_T6A;
# 1008
Cyc_Binding_resolve_exp(env,e);
return;}case 8: goto _LL19;case 9: _LL19: goto _LL1B;case 10: _LL1B: goto _LL1D;case 11: _LL1D:
# 1015
 return;case 6: _T32= r;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T6B=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T32;_T6A= _T6B->f1;_T69= _T6B->f4;}{void*topt=_T6A;struct Cyc_List_List*dps=_T69;
# 1018
if(topt==0)goto _TL14C;{
void*t=topt;
void*_T6B=Cyc_Absyn_compress(t);void*_T6C;_T33= (int*)_T6B;_T34= *_T33;if(_T34!=0)goto _TL14E;_T35= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6B;_T36= _T35->f1;_T37= (int*)_T36;_T38= *_T37;if(_T38!=24)goto _TL150;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6B;_T39= _T6D->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T6E=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T39;_T3A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6B;_T3B= _T3A->f1;_T3C= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3B;_T3D= & _T3C->f1;_T6C= (union Cyc_Absyn_AggrInfo*)_T3D;}}{union Cyc_Absyn_AggrInfo*info=(union Cyc_Absyn_AggrInfo*)_T6C;_T3E= info;{
# 1022
union Cyc_Absyn_AggrInfo _T6D=*_T3E;struct _tuple0*_T6E;enum Cyc_Absyn_AggrKind _T6F;_T3F= _T6D.UnknownAggr;_T40= _T3F.tag;if(_T40!=1)goto _TL152;_T41= _T6D.UnknownAggr;_T42= _T41.val;_T6F= _T42.f0;_T43= _T6D.UnknownAggr;_T44= _T43.val;_T6E= _T44.f1;{enum Cyc_Absyn_AggrKind ak=_T6F;struct _tuple0*n=_T6E;{struct _try_env180 _T70;_T70.exit= 0;_T70.v0= & env;_T70.v1= & loc;_T70.v2= & n;_T70.v3= & info;_T45= _try_body180;_T46= & _T70;_T47= _cyc_try(_T45,_T46);if(!_T47)goto _TL154;_T48= Cyc_Core_get_exn_thrown();{void*_T71=(void*)_T48;void*_T72;_T49= (char**)_T71;_T4A= *_T49;_T4B= Cyc_Binding_BindingError;if(_T4A!=_T4B)goto _TL156;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T73;_T73.tag= 1;
# 1029
_T73.f1= n;_T4C= _T73;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T73=_T4C;{struct Cyc_Warn_String_Warn_Warg_struct _T74;_T74.tag= 0;({__typeof__(_tag_fat(" is an undefined aggregate",sizeof(char),27U))_T75=_tag_fat(" is an undefined aggregate",sizeof(char),27U);_T74.f1= _T75;});_T4D= _T74;}{struct Cyc_Warn_String_Warn_Warg_struct _T74=_T4D;void*_T75[2];_T75[0]= & _T73;_T75[1]= & _T74;_T4E= env;_T4F= _T4E->sess;_T50= _T4F->diag;_T51= p;_T52= _T51->loc;_T53= _tag_fat(_T75,sizeof(void*),2);Cyc_Warn_error2(_T50,_T52,_T53);}}goto _LL50;_TL156: _T72= _T71;{void*exn=_T72;_rethrow(exn);}_LL50:;}goto _TL155;_TL154: _TL155:;}goto _LL4B;}_TL152: goto _LL4B;_LL4B:;}goto _LL46;}_TL150: goto _LL49;_TL14E: _LL49: _T54= p;_T55= _T54->loc;_T56= env;_T57= topt;
# 1038
Cyc_Binding_resolve_type(_T55,_T56,_T57);goto _LL46;_LL46:;}goto _TL14D;_TL14C: _TL14D:
# 1042
 _TL15B: if(dps!=0)goto _TL159;else{goto _TL15A;}
_TL159: _T58= env;_T59= dps;_T5A= _T59->hd;_T5B= (struct _tuple15*)_T5A;_T5C= *_T5B;_T5D= _T5C.f1;Cyc_Binding_resolve_pat(_T58,_T5D);_T5E= dps;
# 1042
dps= _T5E->tl;goto _TL15B;_TL15A:
# 1044
 return;}case 7: _T5F= r;{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T6B=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T5F;_T69= _T6B->f3;}{struct Cyc_List_List*ps=_T69;
# 1046
_TL15F: if(ps!=0)goto _TL15D;else{goto _TL15E;}
_TL15D: _T60= env;_T61= ps;_T62= _T61->hd;_T63= (struct Cyc_Absyn_Pat*)_T62;Cyc_Binding_resolve_pat(_T60,_T63);_T64= ps;
# 1046
ps= _T64->tl;goto _TL15F;_TL15E:
# 1048
 return;}case 12: goto _LL25;default: _LL25:
# 1051
 return;}_LL3:;}}
# 1055
static void Cyc_Binding_resolve_rgnpo(unsigned loc,struct Cyc_Binding_Env*env,struct Cyc_List_List*po){unsigned _T0;struct Cyc_Binding_Env*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple13*_T4;struct _tuple13 _T5;void*_T6;unsigned _T7;struct Cyc_Binding_Env*_T8;struct Cyc_List_List*_T9;void*_TA;struct _tuple13*_TB;struct _tuple13 _TC;void*_TD;struct Cyc_List_List*_TE;
_TL163: if(po!=0)goto _TL161;else{goto _TL162;}
_TL161: _T0= loc;_T1= env;_T2= po;_T3= _T2->hd;_T4= (struct _tuple13*)_T3;_T5= *_T4;_T6= _T5.f0;Cyc_Binding_resolve_type(_T0,_T1,_T6);_T7= loc;_T8= env;_T9= po;_TA= _T9->hd;_TB= (struct _tuple13*)_TA;_TC= *_TB;_TD= _TC.f1;
Cyc_Binding_resolve_type(_T7,_T8,_TD);_TE= po;
# 1056
po= _TE->tl;goto _TL163;_TL162:;}
# 1062
static void Cyc_Binding_resolve_effconstr(unsigned loc,struct Cyc_Binding_Env*env,struct Cyc_List_List*effc){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_List_List*_T3;
_TL167: if(effc!=0)goto _TL165;else{goto _TL166;}
_TL165: _T0= effc;{void*_T4=_T0->hd;void*_T5;void*_T6;_T1= (int*)_T4;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T7=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T4;_T6= _T7->f1;}{void*e=_T6;
# 1066
Cyc_Binding_resolve_type(loc,env,e);goto _LL0;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T7=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T4;_T6= _T7->f1;_T5= _T7->f2;}{void*e1=_T6;void*e2=_T5;_T6= e1;_T5= e2;goto _LL6;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T7=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T4;_T6= _T7->f1;_T5= _T7->f2;}_LL6: {void*e1=_T6;void*e2=_T5;
# 1072
Cyc_Binding_resolve_type(loc,env,e1);
Cyc_Binding_resolve_type(loc,env,e2);goto _LL0;}}_LL0:;}_T3= effc;
# 1063
effc= _T3->tl;goto _TL167;_TL166:;}
# 1079
static void Cyc_Binding_resolve_qualbnd(unsigned loc,struct Cyc_Binding_Env*env,struct Cyc_List_List*qb){unsigned _T0;struct Cyc_Binding_Env*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple13*_T4;struct _tuple13 _T5;void*_T6;unsigned _T7;struct Cyc_Binding_Env*_T8;struct Cyc_List_List*_T9;void*_TA;struct _tuple13*_TB;struct _tuple13 _TC;void*_TD;struct Cyc_List_List*_TE;
_TL16C: if(qb!=0)goto _TL16A;else{goto _TL16B;}
_TL16A: _T0= loc;_T1= env;_T2= qb;_T3= _T2->hd;_T4= (struct _tuple13*)_T3;_T5= *_T4;_T6= _T5.f0;Cyc_Binding_resolve_type(_T0,_T1,_T6);_T7= loc;_T8= env;_T9= qb;_TA= _T9->hd;_TB= (struct _tuple13*)_TA;_TC= *_TB;_TD= _TC.f1;
Cyc_Binding_resolve_type(_T7,_T8,_TD);_TE= qb;
# 1080
qb= _TE->tl;goto _TL16C;_TL16B:;}struct Cyc_Binding_ExportSymsEnv{struct Cyc_List_List**exlist_ptr;struct Cyc_Dict_Dict*out_dict;struct Cyc_Binding_Env*env;struct _tuple10*hides;};extern int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);void* __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_qvar_cmp((struct _tuple0*)a0,(struct _tuple0*)a1));}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};struct _tuple16{unsigned f0;struct _tuple0*f1;_Bool f2;};struct _tuple16;
# 1095
static void Cyc_Binding_export_all_symbols(struct Cyc_Binding_ExportSymsEnv*cenv,struct _fat_ptr*name,void*res){struct Cyc_Binding_ExportSymsEnv*_T0;struct _tuple10*_T1;void*_T2;int*_T3;unsigned _T4;void*_T5;struct _tuple0*_T6;struct _tuple0*_T7;const struct _CycFn*_T8;struct Cyc_List_List*_T9;struct _tuple0*_TA;void*_TB;_Bool _TC;struct _tuple16*_TD;struct _tuple16*_TE;struct _tuple16*_TF;struct Cyc_List_List**_T10;struct Cyc_List_List*_T11;struct Cyc_List_List**_T12;struct Cyc_Dict_Dict*_T13;struct Cyc_Dict_Dict*_T14;struct Cyc_Dict_Dict _T15;struct _fat_ptr*_T16;void*_T17;void*_T18;void*_T19;struct Cyc_Dict_Dict*_T1A;struct Cyc_Dict_Dict*_T1B;struct Cyc_Dict_Dict _T1C;struct _fat_ptr*_T1D;void*_T1E;void*_T1F;void*_T20;struct Cyc_Dict_Dict*_T21;struct Cyc_Dict_Dict*_T22;struct Cyc_Dict_Dict _T23;struct _fat_ptr*_T24;void*_T25;void*_T26;void*_T27;void*_T28;struct Cyc_Binding_Env*_T29;struct Cyc_Session_Session*_T2A;struct Cyc_Warn_Context*_T2B;unsigned _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct Cyc_List_List*_T2F;unsigned _T30;struct Cyc_Binding_Env*_T31;struct Cyc_Dict_Dict*_T32;struct Cyc_List_List**_T33;_T0= cenv;{struct Cyc_Binding_ExportSymsEnv _T34=*_T0;_T33= _T34.exlist_ptr;_T32= _T34.out_dict;_T31= _T34.env;_T1= _T34.hides;{struct _tuple10 _T35=*_T1;_T30= _T35.f0;_T2F= _T35.f1;}}{struct Cyc_List_List**exlist_ptr=_T33;struct Cyc_Dict_Dict*out_dict=_T32;struct Cyc_Binding_Env*env=_T31;unsigned wcloc=_T30;struct Cyc_List_List*hidelist=_T2F;struct Cyc_Absyn_Datatypefield*_T34;struct Cyc_Absyn_Datatypedecl*_T35;struct Cyc_Absyn_Enumfield*_T36;void*_T37;_T2= res;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 0: _T5= res;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T38=(struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T5;_T37= _T38->f1;}{void*bnd=_T37;
# 1100
struct _tuple0*qv;qv= _cycalloc(sizeof(struct _tuple0));_T6= qv;({__typeof__(Cyc_Absyn_Rel_n(0))_T38=Cyc_Absyn_Rel_n(0);_T6->f0= _T38;});_T7= qv;_T7->f1= name;_T8= & Cyc_Absyn_qvar_cmp__fn;_T9= hidelist;_TA= qv;_TB= (void*)_TA;_TC= 
Cyc_List_mem(_T8,_T9,_TB);if(!_TC)goto _TL16E;
# 1106
return;_TL16E:
# 1108
 Cyc_Binding_absolutize_decl(wcloc,env,qv,4U);{
struct _tuple16*ex_sym;ex_sym= _cycalloc(sizeof(struct _tuple16));_TD= ex_sym;_TD->f0= wcloc;_TE= ex_sym;_TE->f1= qv;_TF= ex_sym;_TF->f2= (_Bool)0;_T10= exlist_ptr;{struct Cyc_List_List*_T38=_cycalloc(sizeof(struct Cyc_List_List));
_T38->hd= ex_sym;_T12= exlist_ptr;_T38->tl= *_T12;_T11= (struct Cyc_List_List*)_T38;}*_T10= _T11;_T13= out_dict;_T14= out_dict;_T15= *_T14;_T16= name;_T17= (void*)_T16;_T18= res;
({__typeof__(Cyc_Dict_insert(_T15,_T17,_T18))_T38=Cyc_Dict_insert(_T15,_T17,_T18);*_T13= _T38;});goto _LL3;}}case 3: _T19= res;{struct Cyc_Binding_EnumRes_Binding_Resolved_struct*_T38=(struct Cyc_Binding_EnumRes_Binding_Resolved_struct*)_T19;_T37= _T38->f1;_T36= _T38->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T37;struct Cyc_Absyn_Enumfield*ef=_T36;_T1A= out_dict;_T1B= out_dict;_T1C= *_T1B;_T1D= name;_T1E= (void*)_T1D;_T1F= res;
# 1114
({__typeof__(Cyc_Dict_insert(_T1C,_T1E,_T1F))_T38=Cyc_Dict_insert(_T1C,_T1E,_T1F);*_T1A= _T38;});goto _LL3;}case 1: _T20= res;{struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_T38=(struct Cyc_Binding_AggrRes_Binding_Resolved_struct*)_T20;_T37= _T38->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T37;_T21= out_dict;_T22= out_dict;_T23= *_T22;_T24= name;_T25= (void*)_T24;_T26= res;
# 1118
({__typeof__(Cyc_Dict_insert(_T23,_T25,_T26))_T38=Cyc_Dict_insert(_T23,_T25,_T26);*_T21= _T38;});goto _LL3;}case 4: _T27= res;{struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*_T38=(struct Cyc_Binding_AnonEnumRes_Binding_Resolved_struct*)_T27;_T37= _T38->f1;_T36= _T38->f2;}{void*t=_T37;struct Cyc_Absyn_Enumfield*ef=_T36;goto _LL3;}default: _T28= res;{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T38=(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T28;_T35= _T38->f1;_T34= _T38->f2;}{struct Cyc_Absyn_Datatypedecl*dd=_T35;struct Cyc_Absyn_Datatypefield*df=_T34;_T29= env;_T2A= _T29->sess;_T2B= _T2A->diag;_T2C= wcloc;_T2D= 
# 1123
_tag_fat("Unexpected binding from extern C Include",sizeof(char),41U);_T2E= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_T2B,_T2C,_T2D,_T2E);goto _LL3;}}_LL3:;}}struct _try_env1D6{int exit;struct Cyc_Binding_Env**v0;unsigned*v1;struct Cyc_Absyn_Datatypedecl**v2;};static void _try_body1D6(void*env_void){void*_T0;struct _try_env1D6*_T1;struct Cyc_Binding_Env**_T2;struct Cyc_Binding_Env*_T3;struct Cyc_Session_Session*_T4;struct _try_env1D6*_T5;unsigned*_T6;unsigned _T7;struct _try_env1D6*_T8;struct Cyc_Binding_Env**_T9;struct Cyc_Binding_Env*_TA;struct Cyc_Binding_NSCtxt*_TB;struct _try_env1D6*_TC;struct Cyc_Absyn_Datatypedecl**_TD;struct Cyc_Absyn_Datatypedecl*_TE;struct _tuple0*_TF;const struct _CycFn*_T10;void*_T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_Absyn_Datatypedecl*_T14;_Bool _T15;struct Cyc_Binding_BindingError_exn_struct*_T16;void*_T17;struct _try_env1D6*_T18;struct Cyc_Absyn_Datatypedecl**_T19;struct Cyc_Absyn_Datatypedecl*_T1A;struct Cyc_Absyn_Datatypedecl*_T1B;struct _try_env1D6*_T1C;struct Cyc_Absyn_Datatypedecl**_T1D;struct Cyc_Absyn_Datatypedecl*_T1E;struct _try_env1D6*_T1F;struct Cyc_Absyn_Datatypedecl**_T20;struct Cyc_Absyn_Datatypedecl*_T21;struct _try_env1D6*_T22;struct Cyc_Binding_Env**_T23;struct Cyc_Binding_Env*_T24;struct Cyc_Binding_NSCtxt*_T25;union Cyc_Absyn_Nmspace _T26;void*_T27;struct Cyc_Binding_ResolveNSEnv*_T28;struct Cyc_Binding_ResolveNSEnv*_T29;struct Cyc_Dict_Dict _T2A;struct _fat_ptr*_T2B;void*_T2C;struct Cyc_List_List*_T2D;struct _try_env1D6*_T2E;struct Cyc_Absyn_Datatypedecl**_T2F;void*_T30;_T0= env_void;{struct _try_env1D6*env=(struct _try_env1D6*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->sess;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= env;_T9= _T8->v0;_TA= *_T9;_TB= _TA->ns;_TC= env;_TD= _TC->v2;_TE= *_TD;_TF= _TE->name;_T10= & Cyc_Binding_lookup_datatypedecl__fn;_T11= Cyc_Binding_resolve_lookup(_T4,_T7,_TB,_TF,_T10);{
# 1299
struct Cyc_List_List*decls=(struct Cyc_List_List*)_T11;_T12= decls;_T13= _T12->hd;{
struct Cyc_Absyn_Datatypedecl*last_decl=(struct Cyc_Absyn_Datatypedecl*)_T13;_T14= last_decl;_T15= _T14->is_extensible;
if(_T15)goto _TL170;else{goto _TL172;}
_TL172:{struct Cyc_Binding_BindingError_exn_struct*_T31=_cycalloc(sizeof(struct Cyc_Binding_BindingError_exn_struct));_T31->tag= Cyc_Binding_BindingError;_T16= (struct Cyc_Binding_BindingError_exn_struct*)_T31;}_T17= (void*)_T16;_rethrow(_T17);goto _TL171;_TL170: _TL171: _T18= env;_T19= _T18->v2;_T1A= *_T19;_T1B= last_decl;
_T1A->name= _T1B->name;_T1C= env;_T1D= _T1C->v2;_T1E= *_T1D;
_T1E->is_extensible= (_Bool)1;_T1F= env;_T20= _T1F->v2;_T21= *_T20;{
struct _tuple0*_T31=_T21->name;struct _fat_ptr*_T32;union Cyc_Absyn_Nmspace _T33;{struct _tuple0 _T34=*_T31;_T33= _T34.f0;_T32= _T34.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T33;struct _fat_ptr*decl_name=_T32;_T22= env;_T23= _T22->v0;_T24= *_T23;_T25= _T24->ns;_T26= decl_ns;_T27= Cyc_Binding_get_ns_data(_T25,_T26);{
struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T27;_T28= decl_ns_data;_T29= decl_ns_data;_T2A= _T29->datatypedecls;_T2B= decl_name;_T2C= (void*)_T2B;{struct Cyc_List_List*_T34=_cycalloc(sizeof(struct Cyc_List_List));_T2E= env;_T2F= _T2E->v2;
# 1308
_T34->hd= *_T2F;_T34->tl= decls;_T2D= (struct Cyc_List_List*)_T34;}_T30= (void*)_T2D;
# 1307
({__typeof__(
Cyc_Dict_insert(_T2A,_T2C,_T30))_T34=Cyc_Dict_insert(_T2A,_T2C,_T30);
# 1307
_T28->datatypedecls= _T34;});}}}}}_pop_handler();}}struct _tuple17{struct Cyc_Absyn_Tqual f0;void*f1;};static struct Cyc_Binding_ResolveNSEnv*Cyc_Binding_mt_renv(_Bool);static void*Cyc_Binding_mt_renv__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Binding_mt_renv((_Bool)((intptr_t)a0));}static const struct _CycFn Cyc_Binding_mt_renv__fn={(void(*)(void))Cyc_Binding_mt_renv__entry,(void(*)(void))Cyc_Binding_mt_renv};static void Cyc_Binding_export_all_symbols(struct Cyc_Binding_ExportSymsEnv*,struct _fat_ptr*,void*);static void Cyc_Binding_export_all_symbols__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_Binding_export_all_symbols((struct Cyc_Binding_ExportSymsEnv*)a0,(struct _fat_ptr*)a1,a2);}static const struct _CycFn Cyc_Binding_export_all_symbols__fn={(void(*)(void))Cyc_Binding_export_all_symbols__entry,(void(*)(void))Cyc_Binding_export_all_symbols};
# 1135
static void Cyc_Binding_resolve_decl(struct Cyc_Binding_Env*env,struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;struct Cyc_Absyn_Decl*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Vardecl*_T4;struct Cyc_Absyn_Exp*_T5;_Bool _T6;struct Cyc_Binding_Env*_T7;struct Cyc_Absyn_Vardecl*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Binding_Env*_TA;_Bool _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Binding_Env*_TD;struct Cyc_Session_Session*_TE;struct Cyc_Warn_Context*_TF;unsigned _T10;struct _fat_ptr _T11;unsigned _T12;struct Cyc_Binding_Env*_T13;struct Cyc_Absyn_Fndecl*_T14;struct _tuple0*_T15;struct Cyc_Absyn_Fndecl*_T16;enum Cyc_Absyn_Scope _T17;struct Cyc_Absyn_Fndecl*_T18;struct Cyc_Absyn_Fndecl*_T19;struct Cyc_Absyn_FnInfo _T1A;_Bool _T1B;unsigned _T1C;struct Cyc_Binding_Env*_T1D;struct Cyc_Absyn_Fndecl*_T1E;struct Cyc_Absyn_FnInfo _T1F;struct Cyc_List_List*_T20;struct Cyc_Absyn_Fndecl*_T21;struct Cyc_Absyn_FnInfo _T22;struct Cyc_Absyn_VarargInfo*_T23;struct Cyc_List_List*_T24;void*_T25;struct Cyc_Absyn_Vardecl*_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;void*_T29;struct Cyc_List_List*_T2A;struct Cyc_Absyn_Fndecl*_T2B;struct Cyc_Core_Opt*_T2C;struct Cyc_Absyn_Fndecl*_T2D;_Bool _T2E;unsigned _T2F;struct Cyc_Binding_Env*_T30;struct Cyc_Absyn_Fndecl*_T31;struct _tuple0*_T32;struct Cyc_Binding_Env*_T33;struct Cyc_Binding_Env*_T34;struct Cyc_Dict_Dict*_T35;struct Cyc_Binding_Env*_T36;struct Cyc_Dict_Dict*_T37;struct Cyc_Binding_Env*_T38;struct Cyc_Dict_Dict*_T39;const struct _CycFn*_T3A;struct Cyc_List_List*_T3B;void*_T3C;struct Cyc_Absyn_Vardecl*_T3D;struct Cyc_Binding_Env*_T3E;struct Cyc_Dict_Dict*_T3F;struct Cyc_Dict_Dict*_T40;struct Cyc_Binding_Env*_T41;struct Cyc_Dict_Dict*_T42;struct Cyc_Dict_Dict*_T43;struct Cyc_Dict_Dict _T44;struct Cyc_List_List*_T45;void*_T46;struct Cyc_Absyn_Vardecl*_T47;struct _tuple0*_T48;struct _fat_ptr*_T49;void*_T4A;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T4B;struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T4C;struct Cyc_List_List*_T4D;void*_T4E;void*_T4F;struct Cyc_List_List*_T50;unsigned _T51;struct Cyc_Binding_Env*_T52;struct Cyc_Absyn_Fndecl*_T53;struct Cyc_Absyn_FnInfo*_T54;struct Cyc_Absyn_FnInfo*_T55;struct Cyc_Dict_Dict*_T56;struct Cyc_Dict_Dict*_T57;struct Cyc_Dict_Dict _T58;struct _fat_ptr*_T59;void*_T5A;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T5B;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T5C;void*_T5D;struct Cyc_Binding_Env*_T5E;struct Cyc_Dict_Dict*_T5F;struct Cyc_Dict_Dict*_T60;struct Cyc_Binding_Env*_T61;struct Cyc_Dict_Dict*_T62;struct Cyc_Dict_Dict*_T63;struct Cyc_Dict_Dict _T64;struct _fat_ptr*_T65;void*_T66;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T67;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T68;void*_T69;struct Cyc_Binding_Env*_T6A;struct Cyc_Binding_NSCtxt*_T6B;union Cyc_Absyn_Nmspace _T6C;void*_T6D;struct Cyc_Binding_ResolveNSEnv*_T6E;struct Cyc_Binding_ResolveNSEnv*_T6F;struct Cyc_Dict_Dict _T70;struct _fat_ptr*_T71;void*_T72;struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T73;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T74;void*_T75;_Bool _T76;struct Cyc_Binding_Env*_T77;struct Cyc_Absyn_Fndecl*_T78;struct Cyc_Absyn_Stmt*_T79;struct Cyc_Binding_Env*_T7A;_Bool _T7B;struct Cyc_Warn_String_Warn_Warg_struct _T7C;struct Cyc_Binding_Env*_T7D;struct Cyc_Session_Session*_T7E;struct Cyc_Warn_Context*_T7F;unsigned _T80;struct _fat_ptr _T81;unsigned _T82;struct Cyc_Binding_Env*_T83;struct Cyc_List_List*_T84;void*_T85;struct Cyc_Absyn_Vardecl*_T86;struct Cyc_List_List*_T87;_Bool _T88;struct Cyc_Warn_String_Warn_Warg_struct _T89;struct Cyc_Binding_Env*_T8A;struct Cyc_Session_Session*_T8B;struct Cyc_Warn_Context*_T8C;unsigned _T8D;struct _fat_ptr _T8E;_Bool _T8F;struct Cyc_Warn_String_Warn_Warg_struct _T90;struct Cyc_Binding_Env*_T91;struct Cyc_Session_Session*_T92;struct Cyc_Warn_Context*_T93;unsigned _T94;struct _fat_ptr _T95;unsigned _T96;struct Cyc_Binding_Env*_T97;struct Cyc_Absyn_Typedefdecl*_T98;struct _tuple0*_T99;enum Cyc_Absyn_Scope _T9A;struct Cyc_Absyn_Typedefdecl*_T9B;_Bool _T9C;struct Cyc_Absyn_Typedefdecl*_T9D;struct Cyc_Binding_Env*_T9E;struct Cyc_Binding_NSCtxt*_T9F;union Cyc_Absyn_Nmspace _TA0;void*_TA1;struct Cyc_Absyn_Typedefdecl*_TA2;void*_TA3;unsigned _TA4;struct Cyc_Binding_Env*_TA5;struct Cyc_Absyn_Typedefdecl*_TA6;void*_TA7;struct Cyc_Binding_Env*_TA8;struct Cyc_Absyn_Typedefdecl*_TA9;struct Cyc_List_List*_TAA;struct Cyc_Binding_Env*_TAB;_Bool _TAC;struct Cyc_Binding_ResolveNSEnv*_TAD;struct Cyc_Binding_ResolveNSEnv*_TAE;struct Cyc_Dict_Dict _TAF;struct _fat_ptr*_TB0;void*_TB1;struct Cyc_Absyn_Typedefdecl*_TB2;void*_TB3;_Bool _TB4;struct Cyc_Warn_String_Warn_Warg_struct _TB5;struct Cyc_Binding_Env*_TB6;struct Cyc_Session_Session*_TB7;struct Cyc_Warn_Context*_TB8;unsigned _TB9;struct _fat_ptr _TBA;unsigned _TBB;struct Cyc_Binding_Env*_TBC;struct Cyc_Absyn_Aggrdecl*_TBD;struct _tuple0*_TBE;struct Cyc_Absyn_Aggrdecl*_TBF;enum Cyc_Absyn_Scope _TC0;struct Cyc_Absyn_Aggrdecl*_TC1;struct Cyc_Binding_Env*_TC2;struct Cyc_Binding_NSCtxt*_TC3;union Cyc_Absyn_Nmspace _TC4;void*_TC5;struct Cyc_Binding_ResolveNSEnv*_TC6;struct Cyc_Dict_Dict _TC7;struct _fat_ptr*_TC8;void*_TC9;_Bool _TCA;struct Cyc_Absyn_Aggrdecl*_TCB;struct Cyc_Absyn_AggrdeclImpl*_TCC;struct Cyc_Binding_Env*_TCD;struct Cyc_Absyn_Aggrdecl*_TCE;struct Cyc_List_List*_TCF;struct Cyc_Binding_Env*_TD0;_Bool _TD1;struct Cyc_Binding_ResolveNSEnv*_TD2;struct Cyc_Binding_ResolveNSEnv*_TD3;struct Cyc_Dict_Dict _TD4;struct _fat_ptr*_TD5;void*_TD6;struct Cyc_Absyn_Aggrdecl*_TD7;void*_TD8;struct Cyc_Binding_ResolveNSEnv*_TD9;struct Cyc_Binding_ResolveNSEnv*_TDA;struct Cyc_Dict_Dict _TDB;struct _fat_ptr*_TDC;void*_TDD;struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_TDE;void*_TDF;struct Cyc_Absyn_Aggrdecl*_TE0;struct Cyc_Absyn_AggrdeclImpl*_TE1;struct Cyc_Absyn_Aggrdecl*_TE2;_Bool _TE3;struct Cyc_Warn_String_Warn_Warg_struct _TE4;struct Cyc_Binding_Env*_TE5;struct Cyc_Session_Session*_TE6;struct Cyc_Warn_Context*_TE7;unsigned _TE8;struct _fat_ptr _TE9;unsigned _TEA;struct Cyc_Binding_Env*_TEB;struct Cyc_Absyn_Enumdecl*_TEC;struct _tuple0*_TED;struct Cyc_Absyn_Enumdecl*_TEE;enum Cyc_Absyn_Scope _TEF;struct Cyc_Absyn_Enumdecl*_TF0;struct Cyc_Binding_Env*_TF1;struct Cyc_Binding_NSCtxt*_TF2;union Cyc_Absyn_Nmspace _TF3;void*_TF4;struct Cyc_Binding_ResolveNSEnv*_TF5;struct Cyc_Dict_Dict _TF6;struct _fat_ptr*_TF7;void*_TF8;_Bool _TF9;struct Cyc_Absyn_Enumdecl*_TFA;struct Cyc_Core_Opt*_TFB;struct Cyc_Binding_Env*_TFC;_Bool _TFD;struct Cyc_Binding_ResolveNSEnv*_TFE;struct Cyc_Binding_ResolveNSEnv*_TFF;struct Cyc_Dict_Dict _T100;struct _fat_ptr*_T101;void*_T102;struct Cyc_Absyn_Enumdecl*_T103;void*_T104;struct Cyc_Absyn_Enumdecl*_T105;struct Cyc_Core_Opt*_T106;struct Cyc_Absyn_Enumdecl*_T107;struct Cyc_Core_Opt*_T108;void*_T109;struct Cyc_List_List*_T10A;void*_T10B;struct Cyc_Absyn_Enumfield*_T10C;unsigned _T10D;struct Cyc_Binding_Env*_T10E;struct Cyc_Absyn_Enumfield*_T10F;struct _tuple0*_T110;struct Cyc_Absyn_Enumdecl*_T111;enum Cyc_Absyn_Scope _T112;struct Cyc_Absyn_Enumfield*_T113;struct Cyc_Absyn_Exp*_T114;struct Cyc_Binding_Env*_T115;struct Cyc_Absyn_Enumfield*_T116;struct Cyc_Absyn_Exp*_T117;struct Cyc_Binding_Env*_T118;_Bool _T119;struct Cyc_Binding_ResolveNSEnv*_T11A;struct Cyc_Binding_ResolveNSEnv*_T11B;struct Cyc_Dict_Dict _T11C;struct Cyc_Absyn_Enumfield*_T11D;struct _tuple0*_T11E;struct _tuple0 _T11F;struct _fat_ptr*_T120;void*_T121;struct Cyc_Binding_EnumRes_Binding_Resolved_struct*_T122;void*_T123;struct Cyc_List_List*_T124;void(*_T125)(void*env_void);struct _try_env1D6*_T126;int _T127;void*_T128;char**_T129;char*_T12A;char*_T12B;unsigned _T12C;struct Cyc_Binding_Env*_T12D;struct Cyc_Absyn_Datatypedecl*_T12E;struct _tuple0*_T12F;struct Cyc_Absyn_Datatypedecl*_T130;enum Cyc_Absyn_Scope _T131;struct Cyc_Absyn_Datatypedecl*_T132;struct Cyc_Binding_Env*_T133;struct Cyc_Binding_NSCtxt*_T134;union Cyc_Absyn_Nmspace _T135;void*_T136;struct Cyc_Binding_ResolveNSEnv*_T137;struct Cyc_Dict_Dict _T138;struct _fat_ptr*_T139;void*_T13A;_Bool _T13B;struct Cyc_Absyn_Datatypedecl*_T13C;struct Cyc_Core_Opt*_T13D;struct Cyc_Binding_ResolveNSEnv*_T13E;struct Cyc_Binding_ResolveNSEnv*_T13F;struct Cyc_Dict_Dict _T140;struct _fat_ptr*_T141;void*_T142;struct Cyc_List_List*_T143;void*_T144;struct Cyc_Absyn_Datatypedecl*_T145;struct Cyc_Absyn_Datatypedecl*_T146;struct Cyc_Core_Opt*_T147;struct Cyc_Absyn_Datatypedecl*_T148;struct Cyc_Core_Opt*_T149;void*_T14A;struct Cyc_List_List*_T14B;void*_T14C;struct Cyc_Absyn_Datatypefield*_T14D;unsigned _T14E;struct Cyc_Binding_Env*_T14F;struct Cyc_List_List*_T150;void*_T151;struct _tuple17*_T152;struct _tuple17 _T153;void*_T154;struct Cyc_List_List*_T155;struct Cyc_Absyn_Datatypefield*_T156;struct _tuple0*_T157;struct _tuple0 _T158;struct _union_Nmspace_Abs_n _T159;unsigned _T15A;struct _union_Nmspace_Rel_n _T15B;struct Cyc_List_List*_T15C;struct Cyc_Absyn_Datatypedecl*_T15D;_Bool _T15E;struct Cyc_Absyn_Datatypefield*_T15F;struct _tuple0*_T160;struct Cyc_Binding_Env*_T161;struct Cyc_Binding_NSCtxt*_T162;struct Cyc_List_List*_T163;_Bool _T164;struct Cyc_Absyn_Datatypefield*_T165;struct _tuple0*_T166;struct Cyc_Absyn_Datatypedecl*_T167;struct _tuple0*_T168;struct _tuple0 _T169;struct Cyc_Warn_String_Warn_Warg_struct _T16A;struct Cyc_Binding_Env*_T16B;struct Cyc_Session_Session*_T16C;struct Cyc_Warn_Context*_T16D;struct Cyc_Absyn_Datatypefield*_T16E;unsigned _T16F;struct _fat_ptr _T170;struct _fat_ptr _T171;struct _fat_ptr _T172;struct Cyc_Binding_Env*_T173;struct Cyc_Binding_NSCtxt*_T174;struct Cyc_Absyn_Datatypefield*_T175;struct _tuple0*_T176;struct _tuple0 _T177;union Cyc_Absyn_Nmspace _T178;void*_T179;struct Cyc_Binding_ResolveNSEnv*_T17A;struct Cyc_Binding_ResolveNSEnv*_T17B;struct Cyc_Dict_Dict _T17C;struct Cyc_Absyn_Datatypefield*_T17D;struct _tuple0*_T17E;struct _tuple0 _T17F;struct _fat_ptr*_T180;void*_T181;struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T182;void*_T183;struct Cyc_List_List*_T184;struct Cyc_Binding_Env*_T185;struct Cyc_Binding_NSCtxt*_T186;struct _fat_ptr*_T187;_Bool _T188;intptr_t _T189;void*_T18A;const struct _CycFn*_T18B;struct Cyc_Binding_Env*_T18C;struct Cyc_Binding_NSCtxt*_T18D;struct Cyc_Binding_Env*_T18E;struct Cyc_Session_Session*_T18F;struct Cyc_Absyn_Decl*_T190;unsigned _T191;struct Cyc_Binding_Env*_T192;struct Cyc_Binding_NSCtxt*_T193;struct _tuple0*_T194;struct Cyc_Binding_Env*_T195;struct Cyc_Binding_NSCtxt*_T196;struct Cyc_Binding_Env*_T197;struct Cyc_Binding_Env*_T198;struct Cyc_Binding_Env*_T199;struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T19A;struct Cyc_List_List**_T19B;struct Cyc_List_List**_T19C;struct Cyc_List_List*_T19D;void*_T19E;struct Cyc_List_List*_T19F;_Bool _T1A0;struct Cyc_Warn_String_Warn_Warg_struct _T1A1;struct Cyc_Binding_Env*_T1A2;struct Cyc_Session_Session*_T1A3;struct Cyc_Warn_Context*_T1A4;unsigned _T1A5;struct _fat_ptr _T1A6;struct Cyc_Binding_Env*_T1A7;struct Cyc_Binding_NSCtxt*_T1A8;struct Cyc_Dict_Dict _T1A9;struct Cyc_Binding_Env*_T1AA;struct Cyc_Binding_NSCtxt*_T1AB;struct Cyc_List_List*_T1AC;void*_T1AD;void*_T1AE;struct Cyc_Binding_ResolveNSEnv*_T1AF;struct Cyc_Binding_Env*_T1B0;struct Cyc_Binding_Env*_T1B1;struct Cyc_Binding_Env*_T1B2;struct Cyc_Binding_Env*_T1B3;struct Cyc_Binding_ResolveNSEnv*_T1B4;struct _tuple10*_T1B5;struct _tuple10 _T1B6;unsigned _T1B7;struct Cyc_List_List**_T1B8;struct Cyc_List_List*_T1B9;uintptr_t _T1BA;struct Cyc_Binding_Env*_T1BB;struct Cyc_Session_Session*_T1BC;struct Cyc_Warn_Context*_T1BD;struct _tuple10*_T1BE;struct _tuple10 _T1BF;unsigned _T1C0;struct _fat_ptr _T1C1;struct _fat_ptr _T1C2;struct Cyc_Binding_Env*_T1C3;const struct _CycFn*_T1C4;struct Cyc_Binding_ExportSymsEnv*_T1C5;struct Cyc_Dict_Dict*_T1C6;void*_T1C7;struct Cyc_Dict_Dict _T1C8;struct Cyc_List_List**_T1C9;struct Cyc_List_List*_T1CA;void*_T1CB;struct _tuple0*_T1CC;struct Cyc_Dict_Dict _T1CD;struct _fat_ptr*_T1CE;void*_T1CF;_Bool _T1D0;struct Cyc_Dict_Dict _T1D1;struct _fat_ptr*_T1D2;void*_T1D3;_Bool _T1D4;struct Cyc_Dict_Dict _T1D5;struct _fat_ptr*_T1D6;void*_T1D7;void*_T1D8;struct Cyc_Dict_Dict _T1D9;struct _fat_ptr*_T1DA;void*_T1DB;void*_T1DC;struct Cyc_String_pa_PrintArg_struct _T1DD;struct _fat_ptr*_T1DE;struct Cyc_Binding_Env*_T1DF;struct Cyc_Session_Session*_T1E0;struct Cyc_Warn_Context*_T1E1;unsigned _T1E2;struct _fat_ptr _T1E3;struct _fat_ptr _T1E4;struct Cyc_Dict_Dict _T1E5;struct _fat_ptr*_T1E6;void*_T1E7;struct Cyc_Dict_Dict _T1E8;struct _fat_ptr*_T1E9;void*_T1EA;void*_T1EB;struct Cyc_List_List*_T1EC;struct Cyc_Binding_ResolveNSEnv*_T1ED;struct Cyc_Binding_Env*_T1EE;_T0= d;{
# 1138
unsigned loc=_T0->loc;_T1= d;{
# 1140
void*_T1EF=_T1->r;struct _tuple10*_T1F0;struct Cyc_List_List*_T1F1;struct Cyc_List_List*_T1F2;struct Cyc_Absyn_Vardecl*_T1F3;struct Cyc_Absyn_Exp*_T1F4;void*_T1F5;_T2= (int*)_T1EF;_T3= *_T2;switch(_T3){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T1F6=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T1EF;_T1F5= _T1F6->f1;}{struct Cyc_Absyn_Vardecl*vd=_T1F5;
# 1142
Cyc_Binding_resolve_and_add_vardecl(loc,env,vd);_T4= vd;_T5= _T4->initializer;
# 1147
if(_T5==0)goto _TL174;_T6= Cyc_Binding_in_cinclude(env);if(_T6)goto _TL174;else{goto _TL176;}
_TL176: _T7= env;_T8= vd;_T9= _T8->initializer;Cyc_Binding_resolve_exp(_T7,_T9);goto _TL175;_TL174: _TL175: goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T1F6=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T1EF;_T1F5= _T1F6->f1;}{struct Cyc_Absyn_Fndecl*fd=_T1F5;_TA= env;_TB= _TA->in_cyc_override;
# 1152
if(!_TB)goto _TL177;{struct Cyc_Warn_String_Warn_Warg_struct _T1F6;_T1F6.tag= 0;
# 1154
({__typeof__(_tag_fat("Function declaration not permitted within cyclone_override block",sizeof(char),65U))_T1F7=_tag_fat("Function declaration not permitted within cyclone_override block",sizeof(char),65U);_T1F6.f1= _T1F7;});_TC= _T1F6;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F6=_TC;void*_T1F7[1];_T1F7[0]= & _T1F6;_TD= env;_TE= _TD->sess;_TF= _TE->diag;_T10= loc;_T11= _tag_fat(_T1F7,sizeof(void*),1);Cyc_Warn_error2(_TF,_T10,_T11);}goto _TL178;_TL177: _TL178: _T12= loc;_T13= env;_T14= fd;_T15= _T14->name;_T16= fd;_T17= _T16->sc;
Cyc_Binding_absolutize_decl(_T12,_T13,_T15,_T17);_T18= fd;{
struct _tuple0*_T1F6=_T18->name;struct _fat_ptr*_T1F7;union Cyc_Absyn_Nmspace _T1F8;{struct _tuple0 _T1F9=*_T1F6;_T1F8= _T1F9.f0;_T1F7= _T1F9.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1F8;struct _fat_ptr*decl_name=_T1F7;_T19= fd;_T1A= _T19->i;{
struct Cyc_List_List*argit=_T1A.args;_T1B= (_Bool)1;_T1C= loc;_T1D= env;_T1E= fd;_T1F= _T1E->i;_T20= _T1F.args;_T21= fd;_T22= _T21->i;_T23= _T22.cyc_varargs;{
struct Cyc_List_List*vdsopts=Cyc_Binding_get_fun_vardecls(_T1B,_T1C,_T1D,_T20,_T23);
struct Cyc_List_List*vds=0;{
struct Cyc_List_List*v=vdsopts;_TL17C: if(v!=0)goto _TL17A;else{goto _TL17B;}
_TL17A: _T24= v;_T25= _T24->hd;_T26= (struct Cyc_Absyn_Vardecl*)_T25;if(_T26==0)goto _TL17D;{struct Cyc_List_List*_T1F9=_cycalloc(sizeof(struct Cyc_List_List));_T28= v;_T29= _T28->hd;
_T1F9->hd= (struct Cyc_Absyn_Vardecl*)_T29;_T1F9->tl= vds;_T27= (struct Cyc_List_List*)_T1F9;}vds= _T27;goto _TL17E;_TL17D: _TL17E: _T2A= v;
# 1160
v= _T2A->tl;goto _TL17C;_TL17B:;}
# 1163
vds= Cyc_List_imp_rev(vds);_T2B= fd;{struct Cyc_Core_Opt*_T1F9=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T1F9->v= vds;_T2C= (struct Cyc_Core_Opt*)_T1F9;}_T2B->param_vardecls= _T2C;_T2D= fd;
_T2D->i.arg_vardecls= vdsopts;_T2E= 
Cyc_Warn_enabled(7U);if(!_T2E)goto _TL17F;_T2F= loc;_T30= env;_T31= fd;_T32= _T31->name;
Cyc_Binding_check_warn_override(_T2F,_T30,_T32);goto _TL180;_TL17F: _TL180: _T33= env;{
# 1169
struct Cyc_Dict_Dict*old_locals=_T33->local_vars;
if(old_locals==0)goto _TL181;_T34= env;{struct Cyc_Dict_Dict*_T1F9=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T36= env;_T37= _T36->local_vars;
*_T1F9= *_T37;_T35= (struct Cyc_Dict_Dict*)_T1F9;}_T34->local_vars= _T35;goto _TL182;
# 1173
_TL181: _T38= env;{struct Cyc_Dict_Dict*_T1F9=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T3A= & Cyc_strptrcmp__fn;({__typeof__(Cyc_Dict_empty(_T3A))_T1FA=Cyc_Dict_empty(_T3A);*_T1F9= _T1FA;});_T39= (struct Cyc_Dict_Dict*)_T1F9;}_T38->local_vars= _T39;_TL182:{
struct Cyc_List_List*vds1=vds;_TL186: if(vds1!=0)goto _TL184;else{goto _TL185;}
_TL184: _T3B= vds1;_T3C= _T3B->hd;_T3D= (struct Cyc_Absyn_Vardecl*)_T3C;if(_T3D==0)goto _TL187;_T3E= env;_T3F= _T3E->local_vars;_T40= 
_check_null(_T3F);_T41= env;_T42= _T41->local_vars;_T43= _check_null(_T42);_T44= *_T43;_T45= vds1;_T46= _T45->hd;_T47= (struct Cyc_Absyn_Vardecl*)_T46;_T48= _T47->name;_T49= _T48->f1;_T4A= (void*)_T49;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T1F9=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T1F9->tag= 0;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T1FA=_cycalloc(sizeof(struct Cyc_Absyn_Param_b_Absyn_Binding_struct));_T1FA->tag= 3;_T4D= vds1;_T4E= _T4D->hd;
_T1FA->f1= (struct Cyc_Absyn_Vardecl*)_T4E;_T4C= (struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T1FA;}_T1F9->f1= (void*)_T4C;_T4B= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T1F9;}_T4F= (void*)_T4B;
# 1176
({__typeof__(Cyc_Dict_insert(_T44,_T4A,_T4F))_T1F9=Cyc_Dict_insert(_T44,_T4A,_T4F);*_T40= _T1F9;});goto _TL188;_TL187: _TL188: _T50= vds1;
# 1174
vds1= _T50->tl;goto _TL186;_TL185:;}_T51= loc;_T52= env;_T53= fd;_T54= & _T53->i;_T55= (struct Cyc_Absyn_FnInfo*)_T54;
# 1178
Cyc_Binding_resolve_function_stuff(_T51,_T52,_T55);
# 1180
if(old_locals==0)goto _TL189;_T56= old_locals;_T57= old_locals;_T58= *_T57;_T59= decl_name;_T5A= (void*)_T59;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T1F9=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T1F9->tag= 0;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T1FA=_cycalloc(sizeof(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct));_T1FA->tag= 2;
# 1182
_T1FA->f1= fd;_T5C= (struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T1FA;}_T1F9->f1= (void*)_T5C;_T5B= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T1F9;}_T5D= (void*)_T5B;({__typeof__(Cyc_Dict_insert(_T58,_T5A,_T5D))_T1F9=Cyc_Dict_insert(_T58,_T5A,_T5D);*_T56= _T1F9;});_T5E= env;_T5F= _T5E->local_vars;_T60= 
_check_null(_T5F);_T61= env;_T62= _T61->local_vars;_T63= _check_null(_T62);_T64= *_T63;_T65= decl_name;_T66= (void*)_T65;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T1F9=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T1F9->tag= 0;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T1FA=_cycalloc(sizeof(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct));_T1FA->tag= 2;_T1FA->f1= fd;_T68= (struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T1FA;}_T1F9->f1= (void*)_T68;_T67= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T1F9;}_T69= (void*)_T67;({__typeof__(Cyc_Dict_insert(_T64,_T66,_T69))_T1F9=Cyc_Dict_insert(_T64,_T66,_T69);*_T60= _T1F9;});goto _TL18A;
# 1185
_TL189: _T6A= env;_T6B= _T6A->ns;_T6C= decl_ns;_T6D= Cyc_Binding_get_ns_data(_T6B,_T6C);{struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T6D;_T6E= decl_ns_data;_T6F= decl_ns_data;_T70= _T6F->ordinaries;_T71= decl_name;_T72= (void*)_T71;{struct Cyc_Binding_VarRes_Binding_Resolved_struct*_T1F9=_cycalloc(sizeof(struct Cyc_Binding_VarRes_Binding_Resolved_struct));_T1F9->tag= 0;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T1FA=_cycalloc(sizeof(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct));_T1FA->tag= 2;
# 1187
_T1FA->f1= fd;_T74= (struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T1FA;}_T1F9->f1= (void*)_T74;_T73= (struct Cyc_Binding_VarRes_Binding_Resolved_struct*)_T1F9;}_T75= (void*)_T73;
# 1186
({__typeof__(
Cyc_Dict_insert(_T70,_T72,_T75))_T1F9=Cyc_Dict_insert(_T70,_T72,_T75);
# 1186
_T6E->ordinaries= _T1F9;});}_TL18A: _T76= 
# 1190
Cyc_Binding_in_cinclude(env);if(_T76)goto _TL18B;else{goto _TL18D;}
_TL18D: _T77= env;_T78= fd;_T79= _T78->body;Cyc_Binding_resolve_stmt(_T77,_T79);goto _TL18C;_TL18B: _TL18C: _T7A= env;
# 1193
_T7A->local_vars= old_locals;goto _LL0;}}}}}}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T1F6=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T1EF;_T1F5= _T1F6->f1;_T1F4= _T1F6->f3;}{struct Cyc_Absyn_Pat*p=_T1F5;struct Cyc_Absyn_Exp*exp=_T1F4;_T7B= 
# 1197
Cyc_Binding_at_toplevel(env);if(!_T7B)goto _TL18E;{struct Cyc_Warn_String_Warn_Warg_struct _T1F6;_T1F6.tag= 0;
({__typeof__(_tag_fat("let not allowed at top-level",sizeof(char),29U))_T1F7=_tag_fat("let not allowed at top-level",sizeof(char),29U);_T1F6.f1= _T1F7;});_T7C= _T1F6;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F6=_T7C;void*_T1F7[1];_T1F7[0]= & _T1F6;_T7D= env;_T7E= _T7D->sess;_T7F= _T7E->diag;_T80= loc;_T81= _tag_fat(_T1F7,sizeof(void*),1);Cyc_Warn_error2(_T7F,_T80,_T81);}goto _LL0;_TL18E:
# 1201
 Cyc_Binding_resolve_exp(env,exp);
Cyc_Binding_resolve_pat(env,p);goto _LL0;}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T1F6=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T1EF;_T1F5= _T1F6->f1;}{struct Cyc_List_List*vds=_T1F5;
# 1206
_TL193: if(vds!=0)goto _TL191;else{goto _TL192;}
_TL191: _T82= loc;_T83= env;_T84= vds;_T85= _T84->hd;_T86= (struct Cyc_Absyn_Vardecl*)_T85;Cyc_Binding_resolve_and_add_vardecl(_T82,_T83,_T86);_T87= vds;
# 1206
vds= _T87->tl;goto _TL193;_TL192: goto _LL0;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T1F6=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T1EF;_T1F5= _T1F6->f1;_T1F3= _T1F6->f2;_T1F4= _T1F6->f3;}{struct Cyc_Absyn_Tvar*tv=_T1F5;struct Cyc_Absyn_Vardecl*vd=_T1F3;struct Cyc_Absyn_Exp*open_exp_opt=_T1F4;_T88= 
# 1211
Cyc_Binding_at_toplevel(env);if(!_T88)goto _TL194;{struct Cyc_Warn_String_Warn_Warg_struct _T1F6;_T1F6.tag= 0;
({__typeof__(_tag_fat("region not allowed at top-level",sizeof(char),32U))_T1F7=_tag_fat("region not allowed at top-level",sizeof(char),32U);_T1F6.f1= _T1F7;});_T89= _T1F6;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F6=_T89;void*_T1F7[1];_T1F7[0]= & _T1F6;_T8A= env;_T8B= _T8A->sess;_T8C= _T8B->diag;_T8D= loc;_T8E= _tag_fat(_T1F7,sizeof(void*),1);Cyc_Warn_error2(_T8C,_T8D,_T8E);}goto _LL0;_TL194:
# 1215
 if(open_exp_opt==0)goto _TL196;
Cyc_Binding_resolve_exp(env,open_exp_opt);goto _TL197;_TL196: _TL197:
 Cyc_Binding_resolve_and_add_vardecl(loc,env,vd);goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T1F6=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T1EF;_T1F5= _T1F6->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T1F5;_T8F= 
# 1221
Cyc_Binding_at_toplevel(env);if(_T8F)goto _TL198;else{goto _TL19A;}
_TL19A:{struct Cyc_Warn_String_Warn_Warg_struct _T1F6;_T1F6.tag= 0;({__typeof__(_tag_fat("nested type definitions are not yet supported",sizeof(char),46U))_T1F7=_tag_fat("nested type definitions are not yet supported",sizeof(char),46U);_T1F6.f1= _T1F7;});_T90= _T1F6;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F6=_T90;void*_T1F7[1];_T1F7[0]= & _T1F6;_T91= env;_T92= _T91->sess;_T93= _T92->diag;_T94= loc;_T95= _tag_fat(_T1F7,sizeof(void*),1);Cyc_Warn_error2(_T93,_T94,_T95);}goto _LL0;_TL198: _T96= loc;_T97= env;_T98= td;_T99= _T98->name;_T9B= td;_T9C= _T9B->extern_c;
# 1225
if(!_T9C)goto _TL19B;_T9A= 4U;goto _TL19C;_TL19B: _T9A= 2U;_TL19C: Cyc_Binding_absolutize_decl(_T96,_T97,_T99,_T9A);_T9D= td;{
struct _tuple0*_T1F6=_T9D->name;struct _fat_ptr*_T1F7;union Cyc_Absyn_Nmspace _T1F8;{struct _tuple0 _T1F9=*_T1F6;_T1F8= _T1F9.f0;_T1F7= _T1F9.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1F8;struct _fat_ptr*decl_name=_T1F7;_T9E= env;_T9F= _T9E->ns;_TA0= decl_ns;_TA1= Cyc_Binding_get_ns_data(_T9F,_TA0);{
# 1228
struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_TA1;_TA2= td;_TA3= _TA2->defn;
if(_TA3==0)goto _TL19D;_TA4= loc;_TA5= env;_TA6= td;_TA7= _TA6->defn;
Cyc_Binding_resolve_type(_TA4,_TA5,_TA7);goto _TL19E;_TL19D: _TL19E: _TA8= env;_TA9= td;_TAA= _TA9->atts;
Cyc_Binding_resolve_atts(_TA8,_TAA);_TAB= env;_TAC= _TAB->in_cyc_override;
# 1233
if(_TAC)goto _TL19F;else{goto _TL1A1;}
_TL1A1: _TAD= decl_ns_data;_TAE= decl_ns_data;_TAF= _TAE->typedefs;_TB0= decl_name;_TB1= (void*)_TB0;_TB2= td;_TB3= (void*)_TB2;({__typeof__(Cyc_Dict_insert(_TAF,_TB1,_TB3))_T1F9=Cyc_Dict_insert(_TAF,_TB1,_TB3);_TAD->typedefs= _T1F9;});goto _TL1A0;_TL19F: _TL1A0: goto _LL0;}}}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T1F6=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T1EF;_T1F5= _T1F6->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T1F5;_TB4= 
# 1238
Cyc_Binding_at_toplevel(env);if(_TB4)goto _TL1A2;else{goto _TL1A4;}
_TL1A4:{struct Cyc_Warn_String_Warn_Warg_struct _T1F6;_T1F6.tag= 0;({__typeof__(_tag_fat("nested type definitions are not yet supported",sizeof(char),46U))_T1F7=_tag_fat("nested type definitions are not yet supported",sizeof(char),46U);_T1F6.f1= _T1F7;});_TB5= _T1F6;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F6=_TB5;void*_T1F7[1];_T1F7[0]= & _T1F6;_TB6= env;_TB7= _TB6->sess;_TB8= _TB7->diag;_TB9= loc;_TBA= _tag_fat(_T1F7,sizeof(void*),1);Cyc_Warn_error2(_TB8,_TB9,_TBA);}goto _LL0;_TL1A2: _TBB= loc;_TBC= env;_TBD= ad;_TBE= _TBD->name;_TBF= ad;_TC0= _TBF->sc;
# 1242
Cyc_Binding_absolutize_decl(_TBB,_TBC,_TBE,_TC0);_TC1= ad;{
struct _tuple0*_T1F6=_TC1->name;struct _fat_ptr*_T1F7;union Cyc_Absyn_Nmspace _T1F8;{struct _tuple0 _T1F9=*_T1F6;_T1F8= _T1F9.f0;_T1F7= _T1F9.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1F8;struct _fat_ptr*decl_name=_T1F7;_TC2= env;_TC3= _TC2->ns;_TC4= decl_ns;_TC5= Cyc_Binding_get_ns_data(_TC3,_TC4);{
# 1245
struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_TC5;_TC6= decl_ns_data;_TC7= _TC6->aggrdecls;_TC8= decl_name;_TC9= (void*)_TC8;_TCA= 
# 1247
Cyc_Dict_member(_TC7,_TC9);if(!_TCA)goto _TL1A5;_TCB= ad;_TCC= _TCB->impl;if(_TCC!=0)goto _TL1A5;goto _LL0;_TL1A5: _TCD= env;_TCE= ad;_TCF= _TCE->attributes;
# 1249
Cyc_Binding_resolve_atts(_TCD,_TCF);_TD0= env;_TD1= _TD0->in_cyc_override;
# 1251
if(_TD1)goto _TL1A7;else{goto _TL1A9;}
_TL1A9: _TD2= decl_ns_data;_TD3= decl_ns_data;_TD4= _TD3->aggrdecls;_TD5= decl_name;_TD6= (void*)_TD5;_TD7= ad;_TD8= (void*)_TD7;({__typeof__(Cyc_Dict_insert(_TD4,_TD6,_TD8))_T1F9=Cyc_Dict_insert(_TD4,_TD6,_TD8);_TD2->aggrdecls= _T1F9;});_TD9= decl_ns_data;_TDA= decl_ns_data;_TDB= _TDA->ordinaries;_TDC= decl_name;_TDD= (void*)_TDC;{struct Cyc_Binding_AggrRes_Binding_Resolved_struct*_T1F9=_cycalloc(sizeof(struct Cyc_Binding_AggrRes_Binding_Resolved_struct));_T1F9->tag= 1;
# 1254
_T1F9->f1= ad;_TDE= (struct Cyc_Binding_AggrRes_Binding_Resolved_struct*)_T1F9;}_TDF= (void*)_TDE;
# 1253
({__typeof__(
Cyc_Dict_insert(_TDB,_TDD,_TDF))_T1F9=Cyc_Dict_insert(_TDB,_TDD,_TDF);
# 1253
_TD9->ordinaries= _T1F9;});goto _TL1A8;_TL1A7: _TL1A8: _TE0= ad;_TE1= _TE0->impl;
# 1256
if(_TE1==0)goto _TL1AA;_TE2= ad;{
struct Cyc_Absyn_AggrdeclImpl*_T1F9=_TE2->impl;struct Cyc_List_List*_T1FA;struct Cyc_List_List*_T1FB;struct Cyc_List_List*_T1FC;{struct Cyc_Absyn_AggrdeclImpl _T1FD=*_T1F9;_T1FC= _T1FD.qual_bnd;_T1FB= _T1FD.fields;_T1FA= _T1FD.effconstr;}{struct Cyc_List_List*qb=_T1FC;struct Cyc_List_List*fs=_T1FB;struct Cyc_List_List*fc=_T1FA;
Cyc_Binding_resolve_effconstr(loc,env,fc);
# 1262
Cyc_Binding_resolve_qualbnd(loc,env,qb);
Cyc_Binding_resolve_aggrfields(loc,env,fs);}}goto _TL1AB;_TL1AA: _TL1AB: goto _LL0;}}}}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T1F6=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T1EF;_T1F5= _T1F6->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T1F5;_TE3= 
# 1268
Cyc_Binding_at_toplevel(env);if(_TE3)goto _TL1AC;else{goto _TL1AE;}
_TL1AE:{struct Cyc_Warn_String_Warn_Warg_struct _T1F6;_T1F6.tag= 0;({__typeof__(_tag_fat("nested type definitions are not yet supported",sizeof(char),46U))_T1F7=_tag_fat("nested type definitions are not yet supported",sizeof(char),46U);_T1F6.f1= _T1F7;});_TE4= _T1F6;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F6=_TE4;void*_T1F7[1];_T1F7[0]= & _T1F6;_TE5= env;_TE6= _TE5->sess;_TE7= _TE6->diag;_TE8= loc;_TE9= _tag_fat(_T1F7,sizeof(void*),1);Cyc_Warn_error2(_TE7,_TE8,_TE9);}goto _LL0;_TL1AC: _TEA= loc;_TEB= env;_TEC= ed;_TED= _TEC->name;_TEE= ed;_TEF= _TEE->sc;
# 1272
Cyc_Binding_absolutize_decl(_TEA,_TEB,_TED,_TEF);_TF0= ed;{
struct _tuple0*_T1F6=_TF0->name;struct _fat_ptr*_T1F7;union Cyc_Absyn_Nmspace _T1F8;{struct _tuple0 _T1F9=*_T1F6;_T1F8= _T1F9.f0;_T1F7= _T1F9.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1F8;struct _fat_ptr*decl_name=_T1F7;_TF1= env;_TF2= _TF1->ns;_TF3= decl_ns;_TF4= Cyc_Binding_get_ns_data(_TF2,_TF3);{
# 1275
struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_TF4;_TF5= decl_ns_data;_TF6= _TF5->enumdecls;_TF7= decl_name;_TF8= (void*)_TF7;_TF9= 
# 1277
Cyc_Dict_member(_TF6,_TF8);if(!_TF9)goto _TL1AF;_TFA= ed;_TFB= _TFA->fields;if(_TFB!=0)goto _TL1AF;goto _LL0;_TL1AF: _TFC= env;_TFD= _TFC->in_cyc_override;
# 1281
if(_TFD)goto _TL1B1;else{goto _TL1B3;}
_TL1B3: _TFE= decl_ns_data;_TFF= decl_ns_data;_T100= _TFF->enumdecls;_T101= decl_name;_T102= (void*)_T101;_T103= ed;_T104= (void*)_T103;({__typeof__(Cyc_Dict_insert(_T100,_T102,_T104))_T1F9=Cyc_Dict_insert(_T100,_T102,_T104);_TFE->enumdecls= _T1F9;});goto _TL1B2;_TL1B1: _TL1B2: _T105= ed;_T106= _T105->fields;
if(_T106==0)goto _TL1B4;_T107= ed;_T108= _T107->fields;_T109= _T108->v;{
# 1285
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T109;_TL1B9: if(fs!=0)goto _TL1B7;else{goto _TL1B8;}
_TL1B7: _T10A= fs;_T10B= _T10A->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_T10B;_T10C= f;_T10D= _T10C->loc;_T10E= env;_T10F= f;_T110= _T10F->name;_T111= ed;_T112= _T111->sc;
Cyc_Binding_absolutize_decl(_T10D,_T10E,_T110,_T112);_T113= f;_T114= _T113->tag;
if(_T114==0)goto _TL1BA;_T115= env;_T116= f;_T117= _T116->tag;
Cyc_Binding_resolve_exp(_T115,_T117);goto _TL1BB;_TL1BA: _TL1BB: _T118= env;_T119= _T118->in_cyc_override;
if(_T119)goto _TL1BC;else{goto _TL1BE;}
_TL1BE: _T11A= decl_ns_data;_T11B= decl_ns_data;_T11C= _T11B->ordinaries;_T11D= f;_T11E= _T11D->name;_T11F= *_T11E;_T120= _T11F.f1;_T121= (void*)_T120;{struct Cyc_Binding_EnumRes_Binding_Resolved_struct*_T1F9=_cycalloc(sizeof(struct Cyc_Binding_EnumRes_Binding_Resolved_struct));_T1F9->tag= 3;
_T1F9->f1= ed;_T1F9->f2= f;_T122= (struct Cyc_Binding_EnumRes_Binding_Resolved_struct*)_T1F9;}_T123= (void*)_T122;
# 1291
({__typeof__(
Cyc_Dict_insert(_T11C,_T121,_T123))_T1F9=Cyc_Dict_insert(_T11C,_T121,_T123);
# 1291
_T11A->ordinaries= _T1F9;});goto _TL1BD;_TL1BC: _TL1BD:;}_T124= fs;
# 1285
fs= _T124->tl;goto _TL1B9;_TL1B8:;}goto _TL1B5;_TL1B4: _TL1B5: goto _LL0;}}}}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T1F6=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T1EF;_T1F5= _T1F6->f1;}{struct Cyc_Absyn_Datatypedecl*tud=_T1F5;{struct _try_env1D6 _T1F6;_T1F6.exit= 0;_T1F6.v0= & env;_T1F6.v1= & loc;_T1F6.v2= & tud;_T125= _try_body1D6;_T126= & _T1F6;_T127= _cyc_try(_T125,_T126);if(!_T127)goto _TL1BF;_T128= Cyc_Core_get_exn_thrown();{void*_T1F7=(void*)_T128;void*_T1F8;_T129= (char**)_T1F7;_T12A= *_T129;_T12B= Cyc_Binding_BindingError;if(_T12A!=_T12B)goto _TL1C1;_T12C= loc;_T12D= env;_T12E= tud;_T12F= _T12E->name;_T130= tud;_T131= _T130->sc;
# 1311
Cyc_Binding_absolutize_topdecl(_T12C,_T12D,_T12F,_T131);_T132= tud;{
struct _tuple0*_T1F9=_T132->name;struct _fat_ptr*_T1FA;union Cyc_Absyn_Nmspace _T1FB;{struct _tuple0 _T1FC=*_T1F9;_T1FB= _T1FC.f0;_T1FA= _T1FC.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1FB;struct _fat_ptr*decl_name=_T1FA;_T133= env;_T134= _T133->ns;_T135= decl_ns;_T136= Cyc_Binding_get_ns_data(_T134,_T135);{
struct Cyc_Binding_ResolveNSEnv*decl_ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T136;_T137= decl_ns_data;_T138= _T137->datatypedecls;_T139= decl_name;_T13A= (void*)_T139;_T13B= 
# 1315
Cyc_Dict_member(_T138,_T13A);if(!_T13B)goto _TL1C3;_T13C= tud;_T13D= _T13C->fields;if(_T13D!=0)goto _TL1C3;goto _LL35;_TL1C3: _T13E= decl_ns_data;_T13F= decl_ns_data;_T140= _T13F->datatypedecls;_T141= decl_name;_T142= (void*)_T141;{struct Cyc_List_List*_T1FC=_cycalloc(sizeof(struct Cyc_List_List));
# 1318
_T1FC->hd= tud;_T1FC->tl= 0;_T143= (struct Cyc_List_List*)_T1FC;}_T144= (void*)_T143;
# 1317
({__typeof__(
Cyc_Dict_insert(_T140,_T142,_T144))_T1FC=Cyc_Dict_insert(_T140,_T142,_T144);
# 1317
_T13E->datatypedecls= _T1FC;});goto _LL35;}}}_TL1C1: _T1F8= _T1F7;{void*exn=_T1F8;_rethrow(exn);}_LL35:;}goto _TL1C0;_TL1BF: _TL1C0:;}_T145= tud;{
# 1322
struct _tuple0*_T1F6=_T145->name;struct _fat_ptr*_T1F7;union Cyc_Absyn_Nmspace _T1F8;{struct _tuple0 _T1F9=*_T1F6;_T1F8= _T1F9.f0;_T1F7= _T1F9.f1;}{union Cyc_Absyn_Nmspace decl_ns=_T1F8;struct _fat_ptr*decl_name=_T1F7;_T146= tud;_T147= _T146->fields;
if(_T147==0)goto _TL1C5;_T148= tud;_T149= _T148->fields;_T14A= _T149->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T14A;_TL1CA: if(fs!=0)goto _TL1C8;else{goto _TL1C9;}
_TL1C8: _T14B= fs;_T14C= _T14B->hd;{struct Cyc_Absyn_Datatypefield*f=(struct Cyc_Absyn_Datatypefield*)_T14C;_T14D= f;{
struct Cyc_List_List*tqts=_T14D->typs;_TL1CE: if(tqts!=0)goto _TL1CC;else{goto _TL1CD;}
_TL1CC: _T14E= loc;_T14F= env;_T150= tqts;_T151= _T150->hd;_T152= (struct _tuple17*)_T151;_T153= *_T152;_T154= _T153.f1;Cyc_Binding_resolve_type(_T14E,_T14F,_T154);_T155= tqts;
# 1326
tqts= _T155->tl;goto _TL1CE;_TL1CD:;}_T156= f;_T157= _T156->name;_T158= *_T157;{
# 1328
union Cyc_Absyn_Nmspace _T1F9=_T158.f0;_T159= _T1F9.Abs_n;_T15A= _T159.tag;switch(_T15A){case 2: _T15B= _T1F9.Rel_n;_T15C= _T15B.val;if(_T15C!=0)goto _TL1D0;_T15D= tud;_T15E= _T15D->is_extensible;
# 1330
if(!_T15E)goto _TL1D2;_T15F= f;_T160= _T15F->name;_T161= env;_T162= _T161->ns;_T163= _T162->curr_ns;_T164= (_Bool)0;
({__typeof__(Cyc_Absyn_Abs_n(_T163,_T164))_T1FA=Cyc_Absyn_Abs_n(_T163,_T164);(*_T160).f0= _T1FA;});goto _TL1D3;
# 1333
_TL1D2: _T165= f;_T166= _T165->name;_T167= tud;_T168= _T167->name;_T169= *_T168;(*_T166).f0= _T169.f0;_TL1D3: goto _LL40;_TL1D0:{struct Cyc_Warn_String_Warn_Warg_struct _T1FA;_T1FA.tag= 0;
# 1336
({__typeof__(_tag_fat("qualified datatype field declarations not allowed",sizeof(char),50U))_T1FB=_tag_fat("qualified datatype field declarations not allowed",sizeof(char),50U);_T1FA.f1= _T1FB;});_T16A= _T1FA;}{struct Cyc_Warn_String_Warn_Warg_struct _T1FA=_T16A;void*_T1FB[1];_T1FB[0]= & _T1FA;_T16B= env;_T16C= _T16B->sess;_T16D= _T16C->diag;_T16E= f;_T16F= _T16E->loc;_T170= _tag_fat(_T1FB,sizeof(void*),1);Cyc_Warn_error2(_T16D,_T16F,_T170);}
return;case 1: goto _LL40;default: _T171= 
# 1341
_tag_fat("datatype field Loc_n or C_n",sizeof(char),28U);_T172= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T171,_T172);}_LL40:;}_T173= env;_T174= _T173->ns;_T175= f;_T176= _T175->name;_T177= *_T176;_T178= _T177.f0;_T179= Cyc_Binding_get_ns_data(_T174,_T178);{
# 1343
struct Cyc_Binding_ResolveNSEnv*ns_data=(struct Cyc_Binding_ResolveNSEnv*)_T179;_T17A= ns_data;_T17B= ns_data;_T17C= _T17B->ordinaries;_T17D= f;_T17E= _T17D->name;_T17F= *_T17E;_T180= _T17F.f1;_T181= (void*)_T180;{struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*_T1F9=_cycalloc(sizeof(struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct));_T1F9->tag= 2;
# 1345
_T1F9->f1= tud;_T1F9->f2= f;_T182= (struct Cyc_Binding_DatatypeRes_Binding_Resolved_struct*)_T1F9;}_T183= (void*)_T182;
# 1344
({__typeof__(
Cyc_Dict_insert(_T17C,_T181,_T183))_T1F9=Cyc_Dict_insert(_T17C,_T181,_T183);
# 1344
_T17A->ordinaries= _T1F9;});}}_T184= fs;
# 1324
fs= _T184->tl;goto _TL1CA;_TL1C9:;}goto _TL1C6;_TL1C5: _TL1C6: goto _LL0;}}}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T1F6=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T1EF;_T1F5= _T1F6->f1;_T1F2= _T1F6->f2;}{struct _fat_ptr*v=_T1F5;struct Cyc_List_List*ds2=_T1F2;_T185= env;_T186= _T185->ns;_T187= v;_T188= (_Bool)1;_T189= (intptr_t)_T188;_T18A= (void*)_T189;_T18B= & Cyc_Binding_mt_renv__fn;
# 1350
Cyc_Binding_enter_ns(_T186,_T187,_T18A,_T18B);
Cyc_Binding_resolve_decls(env,ds2);_T18C= env;_T18D= _T18C->ns;
Cyc_Binding_leave_ns(_T18D);goto _LL0;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T1F6=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T1EF;_T1F5= _T1F6->f1;_T1F2= _T1F6->f2;}{struct _tuple0*qv=_T1F5;struct Cyc_List_List*ds2=_T1F2;_T18E= env;_T18F= _T18E->sess;_T190= d;_T191= _T190->loc;_T192= env;_T193= _T192->ns;_T194= qv;
# 1355
Cyc_Binding_enter_using(_T18F,_T191,_T193,_T194);
Cyc_Binding_resolve_decls(env,ds2);_T195= env;_T196= _T195->ns;
Cyc_Binding_leave_using(_T196);goto _LL0;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T1F6=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T1EF;_T1F2= _T1F6->f1;}{struct Cyc_List_List*ds2=_T1F2;_T197= env;{
# 1361
_Bool old=_T197->in_cinclude;_T198= env;
_T198->in_cinclude= (_Bool)1;
Cyc_Binding_resolve_decls(env,ds2);_T199= env;
_T199->in_cinclude= old;goto _LL0;}}case 12:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T1F6=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T1EF;_T1F2= _T1F6->f1;_T1F1= _T1F6->f2;_T19A= (struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T1EF;_T19B= & _T19A->f3;_T1F5= (struct Cyc_List_List**)_T19B;_T1F0= _T1F6->f4;}{struct Cyc_List_List*ds2=_T1F2;struct Cyc_List_List*ovrs=_T1F1;struct Cyc_List_List**exports=(struct Cyc_List_List**)_T1F5;struct _tuple10*hides=_T1F0;_T19C= exports;{
# 1373
struct Cyc_List_List*exs=*_T19C;_TL1D7: if(exs!=0)goto _TL1D5;else{goto _TL1D6;}
_TL1D5: _T19D= exs;_T19E= _T19D->hd;{struct _tuple16*_T1F6=(struct _tuple16*)_T19E;struct _tuple0*_T1F7;unsigned _T1F8;{struct _tuple16 _T1F9=*_T1F6;_T1F8= _T1F9.f0;_T1F7= _T1F9.f1;}{unsigned loc=_T1F8;struct _tuple0*qv=_T1F7;
Cyc_Binding_absolutize_decl(loc,env,qv,4U);}}_T19F= exs;
# 1373
exs= _T19F->tl;goto _TL1D7;_TL1D6:;}_T1A0= 
# 1381
Cyc_Binding_at_toplevel(env);if(_T1A0)goto _TL1D8;else{goto _TL1DA;}
_TL1DA:{struct Cyc_Warn_String_Warn_Warg_struct _T1F6;_T1F6.tag= 0;({__typeof__(_tag_fat("extern \"C include\" not at toplevel",sizeof(char),35U))_T1F7=_tag_fat("extern \"C include\" not at toplevel",sizeof(char),35U);_T1F6.f1= _T1F7;});_T1A1= _T1F6;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F6=_T1A1;void*_T1F7[1];_T1F7[0]= & _T1F6;_T1A2= env;_T1A3= _T1A2->sess;_T1A4= _T1A3->diag;_T1A5= loc;_T1A6= _tag_fat(_T1F7,sizeof(void*),1);Cyc_Warn_error2(_T1A4,_T1A5,_T1A6);}goto _LL0;_TL1D8: _T1A7= env;_T1A8= _T1A7->ns;_T1A9= _T1A8->ns_data;_T1AA= env;_T1AB= _T1AA->ns;_T1AC= _T1AB->curr_ns;_T1AD= (void*)_T1AC;_T1AE= Cyc_Dict_lookup(_T1A9,_T1AD);{
# 1385
struct Cyc_Binding_ResolveNSEnv*data=(struct Cyc_Binding_ResolveNSEnv*)_T1AE;_T1AF= data;{
struct Cyc_Dict_Dict old_dict=_T1AF->ordinaries;_T1B0= env;{
_Bool old=_T1B0->in_cinclude;_T1B1= env;
_T1B1->in_cinclude= (_Bool)1;
Cyc_Binding_resolve_decls(env,ds2);_T1B2= env;
_T1B2->in_cyc_override= (_Bool)1;
# 1392
Cyc_Binding_resolve_decls(env,ovrs);_T1B3= env;
# 1394
_T1B3->in_cyc_override= (_Bool)0;_T1B4= data;{
struct Cyc_Dict_Dict new_dict=_T1B4->ordinaries;
struct Cyc_Dict_Dict out_dict=old_dict;_T1B5= hides;_T1B6= *_T1B5;_T1B7= _T1B6.f0;
if(_T1B7 <= 0U)goto _TL1DB;_T1B8= exports;_T1B9= *_T1B8;_T1BA= (uintptr_t)_T1B9;
# 1399
if(!_T1BA)goto _TL1DD;_T1BB= env;_T1BC= _T1BB->sess;_T1BD= _T1BC->diag;_T1BE= hides;_T1BF= *_T1BE;_T1C0= _T1BF.f0;_T1C1= 
_tag_fat("export wildcard expects empty export list",sizeof(char),42U);_T1C2= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_T1BD,_T1C0,_T1C1,_T1C2);goto _TL1DE;_TL1DD: _TL1DE: _T1C3= env;
_T1C3->in_cinclude= old;_T1C4= & Cyc_Binding_export_all_symbols__fn;{struct Cyc_Binding_ExportSymsEnv*_T1F6=_cycalloc(sizeof(struct Cyc_Binding_ExportSymsEnv));
_T1F6->exlist_ptr= exports;_T1C6= & out_dict;_T1F6->out_dict= (struct Cyc_Dict_Dict*)_T1C6;_T1F6->env= env;_T1F6->hides= hides;_T1C5= (struct Cyc_Binding_ExportSymsEnv*)_T1F6;}_T1C7= (void*)_T1C5;_T1C8= 
Cyc_Dict_difference(new_dict,old_dict);
# 1402
Cyc_Dict_iter_c(_T1C4,_T1C7,_T1C8);goto _TL1DC;
# 1405
_TL1DB: _T1C9= exports;{struct Cyc_List_List*exs=*_T1C9;_TL1E2: if(exs!=0)goto _TL1E0;else{goto _TL1E1;}
_TL1E0: _T1CA= exs;_T1CB= _T1CA->hd;{struct _tuple16*_T1F6=(struct _tuple16*)_T1CB;struct _fat_ptr*_T1F7;unsigned _T1F8;{struct _tuple16 _T1F9=*_T1F6;_T1F8= _T1F9.f0;_T1CC= _T1F9.f1;{struct _tuple0 _T1FA=*_T1CC;_T1F7= _T1FA.f1;}}{unsigned loc=_T1F8;struct _fat_ptr*v=_T1F7;_T1CD= new_dict;_T1CE= v;_T1CF= (void*)_T1CE;_T1D0= 
Cyc_Dict_member(_T1CD,_T1CF);if(_T1D0)goto _TL1E6;else{goto _TL1E5;}_TL1E6: _T1D1= old_dict;_T1D2= v;_T1D3= (void*)_T1D2;_T1D4= 
Cyc_Dict_member(_T1D1,_T1D3);
# 1407
if(_T1D4)goto _TL1E7;else{goto _TL1E3;}_TL1E7: _T1D5= old_dict;_T1D6= v;_T1D7= (void*)_T1D6;_T1D8= 
# 1409
Cyc_Dict_lookup(_T1D5,_T1D7);_T1D9= new_dict;_T1DA= v;_T1DB= (void*)_T1DA;_T1DC= Cyc_Dict_lookup(_T1D9,_T1DB);
# 1407
if(_T1D8==_T1DC)goto _TL1E5;else{goto _TL1E3;}
# 1410
_TL1E5:{struct Cyc_String_pa_PrintArg_struct _T1F9;_T1F9.tag= 0;_T1DE= v;_T1F9.f1= *_T1DE;_T1DD= _T1F9;}{struct Cyc_String_pa_PrintArg_struct _T1F9=_T1DD;void*_T1FA[1];_T1FA[0]= & _T1F9;_T1DF= env;_T1E0= _T1DF->sess;_T1E1= _T1E0->diag;_T1E2= loc;_T1E3= _tag_fat("%s is exported but not defined",sizeof(char),31U);_T1E4= _tag_fat(_T1FA,sizeof(void*),1);Cyc_Warn_error(_T1E1,_T1E2,_T1E3,_T1E4);}goto _TL1E4;_TL1E3: _TL1E4: _T1E5= out_dict;_T1E6= v;_T1E7= (void*)_T1E6;_T1E8= new_dict;_T1E9= v;_T1EA= (void*)_T1E9;_T1EB= 
Cyc_Dict_lookup(_T1E8,_T1EA);out_dict= Cyc_Dict_insert(_T1E5,_T1E7,_T1EB);}}_T1EC= exs;
# 1405
exs= _T1EC->tl;goto _TL1E2;_TL1E1:;}_TL1DC: _T1ED= data;
# 1413
_T1ED->ordinaries= out_dict;_T1EE= env;
_T1EE->in_cinclude= old;goto _LL0;}}}}}case 13: goto _LL1E;case 14: _LL1E: goto _LL20;case 15: _LL20: goto _LL22;default: _LL22: goto _LL0;}_LL0:;}}}
# 1425
static void Cyc_Binding_resolve_decls(struct Cyc_Binding_Env*env,struct Cyc_List_List*tds){struct Cyc_Binding_Env*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Decl*_T3;struct Cyc_List_List*_T4;
_TL1EB: if(tds!=0)goto _TL1E9;else{goto _TL1EA;}
_TL1E9: _T0= env;_T1= tds;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Decl*)_T2;Cyc_Binding_resolve_decl(_T0,_T3);_T4= tds;
# 1426
tds= _T4->tl;goto _TL1EB;_TL1EA:;}
# 1430
void Cyc_Binding_resolve_all(struct Cyc_Session_Session*sess,struct Cyc_List_List*tds){struct Cyc_Binding_Env*_T0;struct Cyc_Binding_Env*_T1;struct Cyc_Binding_Env*_T2;struct Cyc_Binding_Env*_T3;struct Cyc_Binding_Env*_T4;struct Cyc_Binding_Env*_T5;_Bool _T6;intptr_t _T7;void*_T8;const struct _CycFn*_T9;struct Cyc_Binding_Env*_TA;struct Cyc_Binding_Env*_TB;struct Cyc_Absyn_Decl*_TC;struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_TD;
struct Cyc_Binding_Env*env;env= _cycalloc(sizeof(struct Cyc_Binding_Env));_T0= env;_T0->sess= sess;_T1= env;_T1->interproc= (_Bool)0;_T2= env;_T2->extern_functions= 0;_T3= env;_T3->in_cinclude= (_Bool)0;_T4= env;_T4->in_cyc_override= (_Bool)0;_T5= env;_T6= (_Bool)1;_T7= (intptr_t)_T6;_T8= (void*)_T7;_T9= & Cyc_Binding_mt_renv__fn;({__typeof__(Cyc_Binding_mt_nsctxt(_T8,_T9))_TE=Cyc_Binding_mt_nsctxt(_T8,_T9);_T5->ns= _TE;});_TA= env;_TA->local_vars= 0;_TB= env;{struct Cyc_Absyn_Decl*_TE=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_TF=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct));_TF->tag= 6;
# 1433
({__typeof__(Cyc_Absyn_exn_tud())_T10=Cyc_Absyn_exn_tud();_TF->f1= _T10;});_TD= (struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_TF;}_TE->r= (void*)_TD;_TE->loc= 0U;_TC= (struct Cyc_Absyn_Decl*)_TE;}Cyc_Binding_resolve_decl(_TB,_TC);
Cyc_Binding_resolve_decls(env,tds);}
# 1437
static void Cyc_Binding_interproc_binding_handler(unsigned loc,struct Cyc_Binding_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;void*_T3;int*_T4;unsigned _T5;void*_T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_Qvar_Warn_Warg_struct _T8;struct Cyc_Binding_Env*_T9;struct Cyc_Session_Session*_TA;struct Cyc_Warn_Context*_TB;struct Cyc_Absyn_Exp*_TC;unsigned _TD;struct _fat_ptr _TE;void*_TF;struct Cyc_Binding_Env*_T10;_Bool _T11;struct Cyc_Absyn_Vardecl*_T12;void*_T13;_Bool _T14;struct Cyc_Binding_Env*_T15;struct Cyc_List_List*_T16;struct Cyc_Binding_Env*_T17;struct Cyc_Binding_Env*_T18;_Bool _T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct Cyc_Warn_Exp_Warn_Warg_struct _T1B;struct _fat_ptr _T1C;_T0= e;{
void*_T1D=_T0->r;void*_T1E;_T1= (int*)_T1D;_T2= *_T1;if(_T2!=1)goto _TL1EC;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T1D;_T1E= _T1F->f1;}{void*b=_T1E;{struct Cyc_Absyn_Vardecl*_T1F;struct _tuple0*_T20;_T3= b;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 0: _T6= b;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T21=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T6;_T20= _T21->f1;}{struct _tuple0*q=_T20;{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;
# 1445
({__typeof__(_tag_fat("undeclared identifier ",sizeof(char),23U))_T22=_tag_fat("undeclared identifier ",sizeof(char),23U);_T21.f1= _T22;});_T7= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_T7;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T22;_T22.tag= 1;_T22.f1= q;_T8= _T22;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T22=_T8;void*_T23[2];_T23[0]= & _T21;_T23[1]= & _T22;_T9= env;_TA= _T9->sess;_TB= _TA->diag;_TC= e;_TD= _TC->loc;_TE= _tag_fat(_T23,sizeof(void*),2);Cyc_Warn_error2(_TB,_TD,_TE);}}
return;}case 1: _TF= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T21=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_TF;_T1F= _T21->f1;}{struct Cyc_Absyn_Vardecl*vd=_T1F;_T10= env;_T11= _T10->interproc;
# 1448
if(!_T11)goto _TL1EF;_T12= vd;_T13= _T12->type;_T14= Cyc_Tcutil_is_function_type(_T13);if(!_T14)goto _TL1EF;_T15= env;{struct Cyc_List_List*_T21=_cycalloc(sizeof(struct Cyc_List_List));
_T21->hd= e;_T17= env;_T21->tl= _T17->extern_functions;_T16= (struct Cyc_List_List*)_T21;}_T15->extern_functions= _T16;goto _TL1F0;_TL1EF: _TL1F0: goto _LL5;}case 2: goto _LLD;case 3: _LLD: goto _LLF;case 4: _LLF: goto _LL11;default: _LL11: goto _LL5;}_LL5:;}goto _LL0;}_TL1EC: _T18= env;_T19= _T18->interproc;
# 1459
if(!_T19)goto _TL1F1;{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;
({__typeof__(_tag_fat("Interproc binding got unsupported expression: ",sizeof(char),47U))_T20=_tag_fat("Interproc binding got unsupported expression: ",sizeof(char),47U);_T1F.f1= _T20;});_T1A= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_T1A;{struct Cyc_Warn_Exp_Warn_Warg_struct _T20;_T20.tag= 4;_T20.f1= e;_T1B= _T20;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T20=_T1B;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_T1C= _tag_fat(_T21,sizeof(void*),2);Cyc_Warn_impos2(_T1C);}}goto _TL1F2;_TL1F1: _TL1F2: goto _LL0;_LL0:;}}
# 1465
struct Cyc_List_List*Cyc_Binding_resolve_all_interproc(struct Cyc_Session_Session*sess,struct Cyc_List_List*tds){struct Cyc_Binding_Env*_T0;struct Cyc_Binding_Env*_T1;struct Cyc_Binding_Env*_T2;struct Cyc_Binding_Env*_T3;struct Cyc_Binding_Env*_T4;struct Cyc_Binding_Env*_T5;_Bool _T6;intptr_t _T7;void*_T8;const struct _CycFn*_T9;struct Cyc_Binding_Env*_TA;struct Cyc_Binding_Env*_TB;struct Cyc_Absyn_Decl*_TC;struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_TD;struct Cyc_Binding_Env*_TE;struct Cyc_List_List*_TF;
struct Cyc_Binding_Env*env;env= _cycalloc(sizeof(struct Cyc_Binding_Env));_T0= env;_T0->sess= sess;_T1= env;_T1->interproc= (_Bool)1;_T2= env;_T2->extern_functions= 0;_T3= env;_T3->in_cinclude= (_Bool)0;_T4= env;_T4->in_cyc_override= (_Bool)0;_T5= env;_T6= (_Bool)1;_T7= (intptr_t)_T6;_T8= (void*)_T7;_T9= & Cyc_Binding_mt_renv__fn;({__typeof__(Cyc_Binding_mt_nsctxt(_T8,_T9))_T10=Cyc_Binding_mt_nsctxt(_T8,_T9);_T5->ns= _T10;});_TA= env;_TA->local_vars= 0;_TB= env;{struct Cyc_Absyn_Decl*_T10=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T11=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct));_T11->tag= 6;
({__typeof__(Cyc_Absyn_exn_tud())_T12=Cyc_Absyn_exn_tud();_T11->f1= _T12;});_TD= (struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T11;}_T10->r= (void*)_TD;_T10->loc= 0U;_TC= (struct Cyc_Absyn_Decl*)_T10;}Cyc_Binding_resolve_decl(_TB,_TC);
Cyc_Binding_resolve_decls(env,tds);_TE= env;_TF= _TE->extern_functions;
return _TF;}
