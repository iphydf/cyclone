#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 138 "./cyclone/library/std/core.h"
int Cyc_Core_ptrcmp(void*,void*);
# 140
int Cyc_Core_nptrcmp(void*,void*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 64
extern int Cyc_List_length(struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 146
extern void*Cyc_List_fold_left(const struct _CycFn*,void*,struct Cyc_List_List*);
# 162
extern struct Cyc_List_List*Cyc_List_revappend(struct Cyc_List_List*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 211
extern struct Cyc_List_List*Cyc_List_merge_sort(const struct _CycFn*,struct Cyc_List_List*);
# 232
extern struct Cyc_List_List*Cyc_List_imp_merge(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);
# 239
extern void*Cyc_List_nth(struct Cyc_List_List*,int);
# 267
extern struct Cyc_List_List*Cyc_List_zip(struct Cyc_List_List*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_Aggrfield;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 178
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U,Cyc_Absyn_IntPtr_sz =6U,Cyc_Absyn_Bool_sz =7U,Cyc_Absyn_Size_sz =8U};
# 191
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_VoidCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 617 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 652
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;_Bool f4;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;_Bool f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;_Bool f4;};struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple0*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1066
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1081
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1087
void*Cyc_Absyn_compress(void*);
# 1105
extern void*Cyc_Absyn_uint_type;extern void*Cyc_Absyn_size_type;
# 1108
extern void*Cyc_Absyn_ptrdiff_type;
# 1116
extern void*Cyc_Absyn_heap_rgn_type;
# 1118
extern void*Cyc_Absyn_al_qual_type;
# 1122
extern void*Cyc_Absyn_false_type;
# 1140
void*Cyc_Absyn_exn_type (void);
# 1167
void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1379
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 173
extern struct _fat_ptr Cyc_rprintf(struct _RegionHandle*,struct _fat_ptr,struct _fat_ptr);
# 66 "./cyclone/library/std/string.h"
extern struct _fat_ptr Cyc_strconcat_l(struct Cyc_List_List*);
# 107
extern struct _fat_ptr Cyc_strdup(struct _fat_ptr);
extern struct _fat_ptr Cyc_rstrdup(struct _RegionHandle*,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};
# 62 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 77
extern _Bool Cyc_Dict_is_empty(struct Cyc_Dict_Dict);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 120
extern void**Cyc_Dict_lookup_opt(struct Cyc_Dict_Dict,void*);
# 129
extern void*Cyc_Dict_fold(const struct _CycFn*,struct Cyc_Dict_Dict,void*);
# 133
extern void*Cyc_Dict_fold_c(const struct _CycFn*,void*,struct Cyc_Dict_Dict,void*);
# 181
extern struct Cyc_Dict_Dict Cyc_Dict_map_c(const struct _CycFn*,void*,struct Cyc_Dict_Dict);
# 246
extern struct Cyc_Dict_Dict Cyc_Dict_difference(struct Cyc_Dict_Dict,struct Cyc_Dict_Dict);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 50
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_rcreate(struct _RegionHandle*,int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);
# 61
extern void**Cyc_Hashtable_lookup_opt(struct Cyc_Hashtable_Table*,void*);
# 64
extern void**Cyc_Hashtable_lookup_other_opt(struct Cyc_Hashtable_Table*,void*,const struct _CycFn*,const struct _CycFn*);
# 86
extern int Cyc_Hashtable_hash_string(struct _fat_ptr);
# 96
extern void Cyc_Hashtable_iter_c(const struct _CycFn*,struct Cyc_Hashtable_Table*,void*);struct Cyc_Set_Set;
# 50 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_empty(const struct _CycFn*);
# 56
extern struct Cyc_Set_Set*Cyc_Set_singleton(const struct _CycFn*,void*);
# 59
extern struct Cyc_Set_Set*Cyc_Set_from_list(const struct _CycFn*,struct Cyc_List_List*);
# 64
extern struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*,void*);
# 76
extern struct Cyc_Set_Set*Cyc_Set_union_two(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 80
extern struct Cyc_Set_Set*Cyc_Set_intersect(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 83
extern struct Cyc_Set_Set*Cyc_Set_diff(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 86
extern struct Cyc_Set_Set*Cyc_Set_delete(struct Cyc_Set_Set*,void*);
# 98
extern _Bool Cyc_Set_is_empty(struct Cyc_Set_Set*);
# 101
extern _Bool Cyc_Set_member(struct Cyc_Set_Set*,void*);
# 119
extern void*Cyc_Set_fold_c(const struct _CycFn*,void*,struct Cyc_Set_Set*,void*);struct Cyc_AssnDef_Uint_AssnDef_Term_struct{int tag;unsigned f1;void*f2;};struct Cyc_AssnDef_Const_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Vardecl*f1;int f2;void*f3;};struct Cyc_AssnDef_Unop_AssnDef_Term_struct{int tag;enum Cyc_Absyn_Primop f1;void*f2;void*f3;};struct Cyc_AssnDef_Binop_AssnDef_Term_struct{int tag;enum Cyc_Absyn_Primop f1;void*f2;void*f3;void*f4;};struct Cyc_AssnDef_Cast_AssnDef_Term_struct{int tag;void*f1;void*f2;};struct Cyc_AssnDef_Select_AssnDef_Term_struct{int tag;void*f1;void*f2;void*f3;};struct Cyc_AssnDef_Update_AssnDef_Term_struct{int tag;void*f1;void*f2;void*f3;};struct Cyc_AssnDef_Aggr_AssnDef_Term_struct{int tag;_Bool f1;unsigned f2;struct Cyc_List_List*f3;void*f4;};struct Cyc_AssnDef_Proj_AssnDef_Term_struct{int tag;void*f1;unsigned f2;void*f3;};struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct{int tag;void*f1;unsigned f2;void*f3;};struct Cyc_AssnDef_Addr_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Vardecl*f1;void*f2;void*f3;};struct Cyc_AssnDef_Alloc_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Exp*f1;int f2;void*f3;void*f4;void*f5;};struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct{int tag;void*f1;unsigned f2;void*f3;};struct Cyc_AssnDef_Offseti_AssnDef_Term_struct{int tag;void*f1;void*f2;void*f3;};struct Cyc_AssnDef_Tagof_AssnDef_Term_struct{int tag;void*f1;};
# 144 "cyclone/library/compiler/assndef.h"
int Cyc_AssnDef_termcmp(void*,void*);
# 146
unsigned Cyc_AssnDef_term_size(struct Cyc_Session_Session*,void*);
# 152
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_memory;
# 167
void*Cyc_AssnDef_select(struct Cyc_Session_Session*,void*,void*,void*);
# 171
void*Cyc_AssnDef_binop(struct Cyc_Session_Session*,enum Cyc_Absyn_Primop,void*,void*,void*);
# 173
void*Cyc_AssnDef_aggr(struct Cyc_Session_Session*,_Bool,unsigned,struct Cyc_List_List*,void*);
# 176
void*Cyc_AssnDef_proj(struct Cyc_Session_Session*,void*,unsigned,void*);
void*Cyc_AssnDef_aggr_update(struct Cyc_Session_Session*,void*,unsigned,void*);
# 187
void*Cyc_AssnDef_plus(struct Cyc_Session_Session*,void*,void*,void*);struct _tuple11{void*f0;struct Cyc_List_List*f1;};
# 210
void*Cyc_AssnDef_get_term_type(void*);
# 213
_Bool Cyc_AssnDef_fits_32_bits(void*);
# 231
enum Cyc_AssnDef_Primreln{Cyc_AssnDef_Eq =0U,Cyc_AssnDef_Neq =1U,Cyc_AssnDef_SLt =2U,Cyc_AssnDef_SLte =3U,Cyc_AssnDef_ULt =4U,Cyc_AssnDef_ULte =5U};struct Cyc_AssnDef_True_AssnDef_Assn_struct{int tag;};struct Cyc_AssnDef_False_AssnDef_Assn_struct{int tag;};struct Cyc_AssnDef_Prim_AssnDef_Assn_struct{int tag;void*f1;enum Cyc_AssnDef_Primreln f2;void*f3;};struct Cyc_AssnDef_And_AssnDef_Assn_struct{int tag;void*f1;void*f2;};struct Cyc_AssnDef_Or_AssnDef_Assn_struct{int tag;void*f1;void*f2;};
# 251
int Cyc_AssnDef_assncmp(void*,void*);
# 255
extern struct Cyc_AssnDef_True_AssnDef_Assn_struct Cyc_AssnDef_true_assn;
extern struct Cyc_AssnDef_False_AssnDef_Assn_struct Cyc_AssnDef_false_assn;
# 260
void*Cyc_AssnDef_not(struct Cyc_Session_Session*,void*);struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_AssnMap{void*assn;struct Cyc_Dict_Dict map;};struct _tuple12{void*f0;struct Cyc_AssnDef_AssnMap f1;};
# 317
struct _tuple12 Cyc_AssnDef_lookup_var_map(struct Cyc_Session_Session*,struct Cyc_Absyn_Vardecl*,struct Cyc_AssnDef_AssnMap);struct _tuple13{void*f0;void*f1;struct Cyc_Dict_Dict f2;};
# 381
struct Cyc_Dict_Dict Cyc_AssnDef_empty_term_dict (void);
# 391
struct Cyc_Set_Set*Cyc_AssnDef_term_fr_logicvar(struct Cyc_Session_Session*,void*);struct Cyc_AssnDef_Tables;
# 85 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 92
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
# 94
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple0*);
# 97
struct _fat_ptr Cyc_Absynpp_prim2string(enum Cyc_Absyn_Primop);
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 258
extern struct _fat_ptr Cyc_rprintf(struct _RegionHandle*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_Context;
# 131 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_VarKind{Cyc_Warn_EvarName =0U,Cyc_Warn_TvarName =1U,Cyc_Warn_LogicVarName =2U,Cyc_Warn_AllocName =3U,Cyc_Warn_AllocIdName =4U};
# 136
struct _fat_ptr Cyc_Warn_var_mark(enum Cyc_Warn_VarKind,uintptr_t);
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct _tuple16{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple16 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};struct _tuple17{unsigned f0;_Bool f1;};
# 31 "cyclone/library/compiler/evexp.h"
extern struct _tuple17 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 49
extern int Cyc_Evexp_exp_cmp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 118 "cyclone/library/compiler/flags.h"
extern _Bool Cyc_Flags_better_widen;
# 7 "cyclone/library/compiler/pratt_prover.h"
_Bool Cyc_PrattProver_constraint_prove(struct Cyc_Session_Session*,void*,void*);
struct Cyc_Set_Set*Cyc_PrattProver_filter_implies(struct Cyc_Session_Session*,struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 34 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_integral_type(void*);
# 41
_Bool Cyc_Tcutil_is_pointer_type(void*);
# 62
void*Cyc_Tcutil_pointer_elt_type(void*);
# 131
int Cyc_Tcutil_typecmp(void*,void*);
# 134
void*Cyc_Tcutil_substitute(struct Cyc_Session_Session*,struct Cyc_List_List*,void*);
# 29 "cyclone/library/compiler/unify.h"
_Bool Cyc_Unify_unify(struct Cyc_Session_Session*,void*,void*);
# 49 "cyclone/library/compiler/assndef.cyc"
struct _fat_ptr Cyc_AssnDef_typopt2string(void*tp){struct _fat_ptr _T0;struct _fat_ptr _T1;
if(tp!=0)goto _TL0;_T0= 
_tag_fat("NULL",sizeof(char),5U);return _T0;_TL0: _T1= 
Cyc_Absynpp_typ2string(tp);return _T1;}static char _TmpG0[2U]=",";static char _TmpG1[2U]="}";static char _TmpG2[2U]="{";
# 55
static struct _fat_ptr Cyc_AssnDef_term2string_i(struct Cyc_Session_Session*sess,void*t,struct Cyc_Set_Set**seen,int*depth){int*_T0;int _T1;struct _fat_ptr _T2;int*_T3;int*_T4;int _T5;struct Cyc_Set_Set**_T6;struct Cyc_Set_Set*_T7;void*_T8;_Bool _T9;struct Cyc_Set_Set**_TA;struct Cyc_Set_Set**_TB;void*_TC;int*_TD;unsigned _TE;void*_TF;struct _fat_ptr _T10;struct Cyc_Int_pa_PrintArg_struct _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;void*_T14;struct _fat_ptr _T15;struct Cyc_String_pa_PrintArg_struct _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;void*_T19;struct _fat_ptr _T1A;struct Cyc_String_pa_PrintArg_struct _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;void*_T1E;struct _fat_ptr _T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct Cyc_String_pa_PrintArg_struct _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;void*_T24;struct _fat_ptr _T25;struct Cyc_String_pa_PrintArg_struct _T26;struct Cyc_String_pa_PrintArg_struct _T27;struct Cyc_String_pa_PrintArg_struct _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;void*_T2B;struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T2C;struct Cyc_Absyn_Vardecl*_T2D;void*_T2E;struct _fat_ptr _T2F;struct Cyc_String_pa_PrintArg_struct _T30;int _T31;uintptr_t _T32;struct _fat_ptr _T33;struct _fat_ptr _T34;void*_T35;struct _fat_ptr _T36;struct Cyc_String_pa_PrintArg_struct _T37;struct Cyc_Absyn_Vardecl*_T38;struct _tuple0*_T39;struct Cyc_String_pa_PrintArg_struct _T3A;int _T3B;uintptr_t _T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;void*_T3F;struct _fat_ptr _T40;struct Cyc_String_pa_PrintArg_struct _T41;struct Cyc_String_pa_PrintArg_struct _T42;struct _fat_ptr _T43;struct _fat_ptr _T44;void*_T45;struct _fat_ptr _T46;struct Cyc_String_pa_PrintArg_struct _T47;struct Cyc_String_pa_PrintArg_struct _T48;struct Cyc_String_pa_PrintArg_struct _T49;struct _fat_ptr _T4A;struct _fat_ptr _T4B;void*_T4C;struct _fat_ptr _T4D;struct Cyc_String_pa_PrintArg_struct _T4E;struct Cyc_String_pa_PrintArg_struct _T4F;struct _fat_ptr _T50;struct _fat_ptr _T51;void*_T52;struct Cyc_List_List*_T53;struct _fat_ptr*_T54;struct Cyc_List_List*_T55;struct Cyc_Session_Session*_T56;struct Cyc_List_List*_T57;void*_T58;struct Cyc_Set_Set**_T59;int*_T5A;struct Cyc_List_List*_T5B;struct _fat_ptr*_T5C;struct Cyc_List_List*_T5D;struct Cyc_List_List*_T5E;struct Cyc_List_List*_T5F;struct _fat_ptr*_T60;struct Cyc_List_List*_T61;struct Cyc_List_List*_T62;struct _fat_ptr*_T63;struct _fat_ptr _T64;struct Cyc_Int_pa_PrintArg_struct _T65;unsigned _T66;struct Cyc_String_pa_PrintArg_struct _T67;struct _fat_ptr _T68;struct _fat_ptr _T69;_Bool _T6A;struct _fat_ptr _T6B;struct Cyc_String_pa_PrintArg_struct _T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;void*_T6F;struct _fat_ptr _T70;struct Cyc_Int_pa_PrintArg_struct _T71;unsigned _T72;struct Cyc_String_pa_PrintArg_struct _T73;struct _fat_ptr _T74;struct _fat_ptr _T75;void*_T76;struct _fat_ptr _T77;struct Cyc_String_pa_PrintArg_struct _T78;struct Cyc_Int_pa_PrintArg_struct _T79;unsigned _T7A;struct Cyc_String_pa_PrintArg_struct _T7B;struct _fat_ptr _T7C;struct _fat_ptr _T7D;void*_T7E;struct _fat_ptr _T7F;struct Cyc_String_pa_PrintArg_struct _T80;struct Cyc_Absyn_Vardecl*_T81;struct _tuple0*_T82;struct _fat_ptr _T83;struct _fat_ptr _T84;void*_T85;struct _fat_ptr _T86;struct Cyc_String_pa_PrintArg_struct _T87;struct Cyc_Absyn_Exp*_T88;uintptr_t _T89;struct Cyc_String_pa_PrintArg_struct _T8A;int _T8B;uintptr_t _T8C;struct Cyc_String_pa_PrintArg_struct _T8D;struct Cyc_String_pa_PrintArg_struct _T8E;struct _fat_ptr _T8F;struct _fat_ptr _T90;void*_T91;struct _fat_ptr _T92;struct Cyc_String_pa_PrintArg_struct _T93;struct Cyc_Int_pa_PrintArg_struct _T94;unsigned _T95;struct Cyc_String_pa_PrintArg_struct _T96;struct _fat_ptr _T97;struct _fat_ptr _T98;void*_T99;struct _fat_ptr _T9A;struct Cyc_String_pa_PrintArg_struct _T9B;struct Cyc_String_pa_PrintArg_struct _T9C;struct _fat_ptr _T9D;struct _fat_ptr _T9E;struct Cyc_Set_Set**_T9F;int*_TA0;int*_TA1;int _TA2;_Bool _TA3;struct _fat_ptr _TA4;struct Cyc_String_pa_PrintArg_struct _TA5;struct _fat_ptr _TA6;struct _fat_ptr _TA7;struct _fat_ptr _TA8;
# 57
struct _fat_ptr res;
_Bool seen_it=(_Bool)0;_T0= depth;_T1= *_T0;
# 60
if(_T1!=0)goto _TL2;_T2= 
_tag_fat("<depth>",sizeof(char),8U);return _T2;_TL2: _T3= depth;_T4= depth;_T5= *_T4;
*_T3= _T5 - 1;_T6= seen;_T7= *_T6;_T8= t;_T9= 
Cyc_Set_member(_T7,_T8);if(!_T9)goto _TL4;
seen_it= (_Bool)1;goto _TL5;_TL4: _TL5: _TA= seen;{
struct Cyc_Set_Set*old_seen=*_TA;_TB= seen;
({__typeof__(Cyc_Set_insert(old_seen,t))_TA9=Cyc_Set_insert(old_seen,t);*_TB= _TA9;});{_Bool _TA9;enum Cyc_Absyn_Primop _TAA;int _TAB;void*_TAC;void*_TAD;void*_TAE;unsigned _TAF;_TC= t;_TD= (int*)_TC;_TE= *_TD;switch(_TE){case 0: _TF= t;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TF;_TAF= _TB0->f1;}{unsigned i=_TAF;{struct Cyc_Int_pa_PrintArg_struct _TB0;_TB0.tag= 1;
# 70
_TB0.f1= i;_T11= _TB0;}{struct Cyc_Int_pa_PrintArg_struct _TB0=_T11;void*_TB1[1];_TB1[0]= & _TB0;_T12= _tag_fat("0x%x",sizeof(char),5U);_T13= _tag_fat(_TB1,sizeof(void*),1);_T10= Cyc_aprintf(_T12,_T13);}res= _T10;goto _LL0;}case 1: _T14= t;{struct Cyc_AssnDef_Const_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_Const_AssnDef_Term_struct*)_T14;_TAE= _TB0->f1;}{struct Cyc_Absyn_Exp*e=_TAE;{struct Cyc_String_pa_PrintArg_struct _TB0;_TB0.tag= 0;
# 73
({__typeof__(Cyc_Absynpp_exp2string(e))_TB1=Cyc_Absynpp_exp2string(e);_TB0.f1= _TB1;});_T16= _TB0;}{struct Cyc_String_pa_PrintArg_struct _TB0=_T16;void*_TB1[1];_TB1[0]= & _TB0;_T17= _tag_fat("%s",sizeof(char),3U);_T18= _tag_fat(_TB1,sizeof(void*),1);_T15= Cyc_aprintf(_T17,_T18);}res= _T15;goto _LL0;}case 15: _T19= t;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T19;_TAE= _TB0->f1;}{void*t=_TAE;{struct Cyc_String_pa_PrintArg_struct _TB0;_TB0.tag= 0;
# 76
({__typeof__(Cyc_AssnDef_term2string_i(sess,t,seen,depth))_TB1=Cyc_AssnDef_term2string_i(sess,t,seen,depth);_TB0.f1= _TB1;});_T1B= _TB0;}{struct Cyc_String_pa_PrintArg_struct _TB0=_T1B;void*_TB1[1];_TB1[0]= & _TB0;_T1C= _tag_fat("tagof_tm(%s)",sizeof(char),13U);_T1D= _tag_fat(_TB1,sizeof(void*),1);_T1A= Cyc_aprintf(_T1C,_T1D);}res= _T1A;goto _LL0;}case 6: _T1E= t;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T1E;_TAE= _TB0->f1;_TAD= _TB0->f2;_TAC= _TB0->f3;}{void*t1=_TAE;void*t2=_TAD;void*tp=_TAC;{struct Cyc_String_pa_PrintArg_struct _TB0;_TB0.tag= 0;
# 79
({__typeof__(Cyc_AssnDef_term2string_i(sess,t1,seen,depth))_TB1=Cyc_AssnDef_term2string_i(sess,t1,seen,depth);_TB0.f1= _TB1;});_T20= _TB0;}{struct Cyc_String_pa_PrintArg_struct _TB0=_T20;{struct Cyc_String_pa_PrintArg_struct _TB1;_TB1.tag= 0;
({__typeof__(Cyc_AssnDef_term2string_i(sess,t2,seen,depth))_TB2=Cyc_AssnDef_term2string_i(sess,t2,seen,depth);_TB1.f1= _TB2;});_T21= _TB1;}{struct Cyc_String_pa_PrintArg_struct _TB1=_T21;void*_TB2[2];_TB2[0]= & _TB0;_TB2[1]= & _TB1;_T22= 
# 79
_tag_fat("Sel(%s,%s)",sizeof(char),11U);_T23= _tag_fat(_TB2,sizeof(void*),2);_T1F= Cyc_aprintf(_T22,_T23);}}res= _T1F;goto _LL0;}case 7: _T24= t;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T24;_TAE= _TB0->f1;_TAD= _TB0->f2;_TAC= _TB0->f3;}{void*t1=_TAE;void*t2=_TAD;void*t3=_TAC;{struct Cyc_String_pa_PrintArg_struct _TB0;_TB0.tag= 0;
# 83
({__typeof__(Cyc_AssnDef_term2string_i(sess,t1,seen,depth))_TB1=Cyc_AssnDef_term2string_i(sess,t1,seen,depth);_TB0.f1= _TB1;});_T26= _TB0;}{struct Cyc_String_pa_PrintArg_struct _TB0=_T26;{struct Cyc_String_pa_PrintArg_struct _TB1;_TB1.tag= 0;
({__typeof__(Cyc_AssnDef_term2string_i(sess,t2,seen,depth))_TB2=Cyc_AssnDef_term2string_i(sess,t2,seen,depth);_TB1.f1= _TB2;});_T27= _TB1;}{struct Cyc_String_pa_PrintArg_struct _TB1=_T27;{struct Cyc_String_pa_PrintArg_struct _TB2;_TB2.tag= 0;({__typeof__(Cyc_AssnDef_term2string_i(sess,t3,seen,depth))_TB3=Cyc_AssnDef_term2string_i(sess,t3,seen,depth);_TB2.f1= _TB3;});_T28= _TB2;}{struct Cyc_String_pa_PrintArg_struct _TB2=_T28;void*_TB3[3];_TB3[0]= & _TB0;_TB3[1]= & _TB1;_TB3[2]= & _TB2;_T29= 
# 83
_tag_fat("Upd(%s,%s,%s)",sizeof(char),14U);_T2A= _tag_fat(_TB3,sizeof(void*),3);_T25= Cyc_aprintf(_T29,_T2A);}}}res= _T25;goto _LL0;}case 2: _T2B= t;_T2C= (struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T2B;_T2D= _T2C->f1;if(_T2D!=0)goto _TL7;_T2E= t;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T2E;_TAB= _TB0->f2;_TAE= _TB0->f3;}{int i=_TAB;void*topt=_TAE;{struct Cyc_String_pa_PrintArg_struct _TB0;_TB0.tag= 0;_T31= i;_T32= (uintptr_t)_T31;
# 92
({__typeof__(Cyc_Warn_var_mark(2U,_T32))_TB1=Cyc_Warn_var_mark(2U,_T32);_TB0.f1= _TB1;});_T30= _TB0;}{struct Cyc_String_pa_PrintArg_struct _TB0=_T30;void*_TB1[1];_TB1[0]= & _TB0;_T33= _tag_fat("_X%s",sizeof(char),5U);_T34= _tag_fat(_TB1,sizeof(void*),1);_T2F= Cyc_aprintf(_T33,_T34);}res= _T2F;goto _LL0;}_TL7: _T35= t;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T35;_TAE= _TB0->f1;_TAB= _TB0->f2;_TAD= _TB0->f3;}{struct Cyc_Absyn_Vardecl*vd=_TAE;int i=_TAB;void*topt=_TAD;{struct Cyc_String_pa_PrintArg_struct _TB0;_TB0.tag= 0;_T38= vd;_T39= _T38->name;
# 100
({__typeof__(Cyc_Absynpp_qvar2string(_T39))_TB1=Cyc_Absynpp_qvar2string(_T39);_TB0.f1= _TB1;});_T37= _TB0;}{struct Cyc_String_pa_PrintArg_struct _TB0=_T37;{struct Cyc_String_pa_PrintArg_struct _TB1;_TB1.tag= 0;_T3B= i;_T3C= (uintptr_t)_T3B;
({__typeof__(Cyc_Warn_var_mark(2U,_T3C))_TB2=Cyc_Warn_var_mark(2U,_T3C);_TB1.f1= _TB2;});_T3A= _TB1;}{struct Cyc_String_pa_PrintArg_struct _TB1=_T3A;void*_TB2[2];_TB2[0]= & _TB0;_TB2[1]= & _TB1;_T3D= 
# 100
_tag_fat("_%s%s",sizeof(char),6U);_T3E= _tag_fat(_TB2,sizeof(void*),2);_T36= Cyc_aprintf(_T3D,_T3E);}}res= _T36;goto _LL0;}case 3: _T3F= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T3F;_TAA= _TB0->f1;_TAE= _TB0->f2;}{enum Cyc_Absyn_Primop p=_TAA;void*t1=_TAE;{struct Cyc_String_pa_PrintArg_struct _TB0;_TB0.tag= 0;
# 104
({__typeof__(Cyc_Absynpp_prim2string(p))_TB1=Cyc_Absynpp_prim2string(p);_TB0.f1= _TB1;});_T41= _TB0;}{struct Cyc_String_pa_PrintArg_struct _TB0=_T41;{struct Cyc_String_pa_PrintArg_struct _TB1;_TB1.tag= 0;({__typeof__(Cyc_AssnDef_term2string_i(sess,t1,seen,depth))_TB2=Cyc_AssnDef_term2string_i(sess,t1,seen,depth);_TB1.f1= _TB2;});_T42= _TB1;}{struct Cyc_String_pa_PrintArg_struct _TB1=_T42;void*_TB2[2];_TB2[0]= & _TB0;_TB2[1]= & _TB1;_T43= _tag_fat("%s(%s)",sizeof(char),7U);_T44= _tag_fat(_TB2,sizeof(void*),2);_T40= Cyc_aprintf(_T43,_T44);}}res= _T40;goto _LL0;}case 4: _T45= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T45;_TAA= _TB0->f1;_TAE= _TB0->f2;_TAD= _TB0->f3;}{enum Cyc_Absyn_Primop p=_TAA;void*t1=_TAE;void*t2=_TAD;{struct Cyc_String_pa_PrintArg_struct _TB0;_TB0.tag= 0;
# 107
({__typeof__(Cyc_AssnDef_term2string_i(sess,t1,seen,depth))_TB1=Cyc_AssnDef_term2string_i(sess,t1,seen,depth);_TB0.f1= _TB1;});_T47= _TB0;}{struct Cyc_String_pa_PrintArg_struct _TB0=_T47;{struct Cyc_String_pa_PrintArg_struct _TB1;_TB1.tag= 0;({__typeof__(Cyc_Absynpp_prim2string(p))_TB2=Cyc_Absynpp_prim2string(p);_TB1.f1= _TB2;});_T48= _TB1;}{struct Cyc_String_pa_PrintArg_struct _TB1=_T48;{struct Cyc_String_pa_PrintArg_struct _TB2;_TB2.tag= 0;
({__typeof__(Cyc_AssnDef_term2string_i(sess,t2,seen,depth))_TB3=Cyc_AssnDef_term2string_i(sess,t2,seen,depth);_TB2.f1= _TB3;});_T49= _TB2;}{struct Cyc_String_pa_PrintArg_struct _TB2=_T49;void*_TB3[3];_TB3[0]= & _TB0;_TB3[1]= & _TB1;_TB3[2]= & _TB2;_T4A= 
# 107
_tag_fat("(%s%s%s)",sizeof(char),9U);_T4B= _tag_fat(_TB3,sizeof(void*),3);_T46= Cyc_aprintf(_T4A,_T4B);}}}res= _T46;goto _LL0;}case 5: _T4C= t;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T4C;_TAE= _TB0->f1;_TAD= _TB0->f2;}{void*tp=_TAE;void*tm=_TAD;{struct Cyc_String_pa_PrintArg_struct _TB0;_TB0.tag= 0;
# 111
({__typeof__(Cyc_Absynpp_typ2string(tp))_TB1=Cyc_Absynpp_typ2string(tp);_TB0.f1= _TB1;});_T4E= _TB0;}{struct Cyc_String_pa_PrintArg_struct _TB0=_T4E;{struct Cyc_String_pa_PrintArg_struct _TB1;_TB1.tag= 0;({__typeof__(Cyc_AssnDef_term2string_i(sess,tm,seen,depth))_TB2=Cyc_AssnDef_term2string_i(sess,tm,seen,depth);_TB1.f1= _TB2;});_T4F= _TB1;}{struct Cyc_String_pa_PrintArg_struct _TB1=_T4F;void*_TB2[2];_TB2[0]= & _TB0;_TB2[1]= & _TB1;_T50= _tag_fat("(%s)%s",sizeof(char),7U);_T51= _tag_fat(_TB2,sizeof(void*),2);_T4D= Cyc_aprintf(_T50,_T51);}}res= _T4D;goto _LL0;}case 8: _T52= t;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T52;_TA9= _TB0->f1;_TAF= _TB0->f2;_TAE= _TB0->f3;}{_Bool is_union=_TA9;unsigned tag=_TAF;struct Cyc_List_List*tms=_TAE;
# 114
static struct _fat_ptr lb={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 2U};
static struct _fat_ptr rb={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 2U};
static struct _fat_ptr comma={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 2U};
struct Cyc_List_List*ss;ss= _cycalloc(sizeof(struct Cyc_List_List));_T53= ss;_T54= & lb;_T53->hd= (struct _fat_ptr*)_T54;_T55= ss;_T55->tl= 0;
_TLC: if(tms!=0)goto _TLA;else{goto _TLB;}
_TLA: _T56= sess;_T57= tms;_T58= _T57->hd;_T59= seen;_T5A= depth;{struct _fat_ptr s=Cyc_AssnDef_term2string_i(_T56,_T58,_T59,_T5A);{struct Cyc_List_List*_TB0=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_TB1=_cycalloc(sizeof(struct _fat_ptr));
*_TB1= s;_T5C= (struct _fat_ptr*)_TB1;}_TB0->hd= _T5C;_TB0->tl= ss;_T5B= (struct Cyc_List_List*)_TB0;}ss= _T5B;_T5D= tms;_T5E= _T5D->tl;
if(_T5E==0)goto _TLD;{struct Cyc_List_List*_TB0=_cycalloc(sizeof(struct Cyc_List_List));_T60= & comma;
_TB0->hd= (struct _fat_ptr*)_T60;_TB0->tl= ss;_T5F= (struct Cyc_List_List*)_TB0;}ss= _T5F;goto _TLE;_TLD: _TLE:;}_T61= tms;
# 118
tms= _T61->tl;goto _TLC;_TLB:{struct Cyc_List_List*_TB0=_cycalloc(sizeof(struct Cyc_List_List));_T63= & rb;
# 124
_TB0->hd= (struct _fat_ptr*)_T63;_TB0->tl= ss;_T62= (struct Cyc_List_List*)_TB0;}ss= _T62;
ss= Cyc_List_imp_rev(ss);
res= Cyc_strconcat_l(ss);
if(tag==4294967295U)goto _TLF;{struct Cyc_Int_pa_PrintArg_struct _TB0;_TB0.tag= 1;_T66= tag;
_TB0.f1= (int)_T66;_T65= _TB0;}{struct Cyc_Int_pa_PrintArg_struct _TB0=_T65;{struct Cyc_String_pa_PrintArg_struct _TB1;_TB1.tag= 0;_TB1.f1= res;_T67= _TB1;}{struct Cyc_String_pa_PrintArg_struct _TB1=_T67;void*_TB2[2];_TB2[0]= & _TB0;_TB2[1]= & _TB1;_T68= _tag_fat("tag(%d)%s",sizeof(char),10U);_T69= _tag_fat(_TB2,sizeof(void*),2);_T64= Cyc_aprintf(_T68,_T69);}}res= _T64;goto _TL10;_TLF: _TL10: _T6A= is_union;
if(!_T6A)goto _TL11;{struct Cyc_String_pa_PrintArg_struct _TB0;_TB0.tag= 0;
_TB0.f1= res;_T6C= _TB0;}{struct Cyc_String_pa_PrintArg_struct _TB0=_T6C;void*_TB1[1];_TB1[0]= & _TB0;_T6D= _tag_fat("union%s",sizeof(char),8U);_T6E= _tag_fat(_TB1,sizeof(void*),1);_T6B= Cyc_aprintf(_T6D,_T6E);}res= _T6B;goto _TL12;_TL11: _TL12: goto _LL0;}case 9: _T6F= t;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T6F;_TAE= _TB0->f1;_TAF= _TB0->f2;_TAD= _TB0->f3;}{void*t=_TAE;unsigned i=_TAF;void*tp=_TAD;{struct Cyc_Int_pa_PrintArg_struct _TB0;_TB0.tag= 1;_T72= i;
# 133
_TB0.f1= (int)_T72;_T71= _TB0;}{struct Cyc_Int_pa_PrintArg_struct _TB0=_T71;{struct Cyc_String_pa_PrintArg_struct _TB1;_TB1.tag= 0;({__typeof__(Cyc_AssnDef_term2string_i(sess,t,seen,depth))_TB2=Cyc_AssnDef_term2string_i(sess,t,seen,depth);_TB1.f1= _TB2;});_T73= _TB1;}{struct Cyc_String_pa_PrintArg_struct _TB1=_T73;void*_TB2[2];_TB2[0]= & _TB0;_TB2[1]= & _TB1;_T74= _tag_fat("#%d(%s)",sizeof(char),8U);_T75= _tag_fat(_TB2,sizeof(void*),2);_T70= Cyc_aprintf(_T74,_T75);}}res= _T70;goto _LL0;}case 10: _T76= t;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T76;_TAE= _TB0->f1;_TAF= _TB0->f2;_TAD= _TB0->f3;}{void*a=_TAE;unsigned i=_TAF;void*v=_TAD;{struct Cyc_String_pa_PrintArg_struct _TB0;_TB0.tag= 0;
# 136
({__typeof__(Cyc_AssnDef_term2string_i(sess,a,seen,depth))_TB1=Cyc_AssnDef_term2string_i(sess,a,seen,depth);_TB0.f1= _TB1;});_T78= _TB0;}{struct Cyc_String_pa_PrintArg_struct _TB0=_T78;{struct Cyc_Int_pa_PrintArg_struct _TB1;_TB1.tag= 1;_T7A= i;_TB1.f1= (int)_T7A;_T79= _TB1;}{struct Cyc_Int_pa_PrintArg_struct _TB1=_T79;{struct Cyc_String_pa_PrintArg_struct _TB2;_TB2.tag= 0;
({__typeof__(Cyc_AssnDef_term2string_i(sess,v,seen,depth))_TB3=Cyc_AssnDef_term2string_i(sess,v,seen,depth);_TB2.f1= _TB3;});_T7B= _TB2;}{struct Cyc_String_pa_PrintArg_struct _TB2=_T7B;void*_TB3[3];_TB3[0]= & _TB0;_TB3[1]= & _TB1;_TB3[2]= & _TB2;_T7C= 
# 136
_tag_fat("Aupd(%s,%d,%s)",sizeof(char),15U);_T7D= _tag_fat(_TB3,sizeof(void*),3);_T77= Cyc_aprintf(_T7C,_T7D);}}}res= _T77;goto _LL0;}case 11: _T7E= t;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T7E;_TAE= _TB0->f1;_TAD= _TB0->f2;}{struct Cyc_Absyn_Vardecl*vd=_TAE;void*invoke=_TAD;{struct Cyc_String_pa_PrintArg_struct _TB0;_TB0.tag= 0;_T81= vd;_T82= _T81->name;
# 140
({__typeof__(Cyc_Absynpp_qvar2string(_T82))_TB1=Cyc_Absynpp_qvar2string(_T82);_TB0.f1= _TB1;});_T80= _TB0;}{struct Cyc_String_pa_PrintArg_struct _TB0=_T80;void*_TB1[1];_TB1[0]= & _TB0;_T83= _tag_fat("&%s",sizeof(char),4U);_T84= _tag_fat(_TB1,sizeof(void*),1);_T7F= Cyc_aprintf(_T83,_T84);}res= _T7F;goto _LL0;}case 12: _T85= t;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T85;_TAE= _TB0->f1;_TAB= _TB0->f2;_TAD= _TB0->f3;_TAC= _TB0->f4;}{struct Cyc_Absyn_Exp*e=_TAE;int id=_TAB;void*nelts=_TAD;void*invoke=_TAC;{struct Cyc_String_pa_PrintArg_struct _TB0;_TB0.tag= 0;_T88= e;_T89= (uintptr_t)_T88;
# 143
({__typeof__(Cyc_Warn_var_mark(3U,_T89))_TB1=Cyc_Warn_var_mark(3U,_T89);_TB0.f1= _TB1;});_T87= _TB0;}{struct Cyc_String_pa_PrintArg_struct _TB0=_T87;{struct Cyc_String_pa_PrintArg_struct _TB1;_TB1.tag= 0;_T8B= id;_T8C= (uintptr_t)_T8B;
({__typeof__(Cyc_Warn_var_mark(4U,_T8C))_TB2=Cyc_Warn_var_mark(4U,_T8C);_TB1.f1= _TB2;});_T8A= _TB1;}{struct Cyc_String_pa_PrintArg_struct _TB1=_T8A;{struct Cyc_String_pa_PrintArg_struct _TB2;_TB2.tag= 0;
({__typeof__(Cyc_AssnDef_term2string_i(sess,nelts,seen,depth))_TB3=Cyc_AssnDef_term2string_i(sess,nelts,seen,depth);_TB2.f1= _TB3;});_T8D= _TB2;}{struct Cyc_String_pa_PrintArg_struct _TB2=_T8D;{struct Cyc_String_pa_PrintArg_struct _TB3;_TB3.tag= 0;
({__typeof__(Cyc_AssnDef_term2string_i(sess,invoke,seen,depth))_TB4=Cyc_AssnDef_term2string_i(sess,invoke,seen,depth);_TB3.f1= _TB4;});_T8E= _TB3;}{struct Cyc_String_pa_PrintArg_struct _TB3=_T8E;void*_TB4[4];_TB4[0]= & _TB0;_TB4[1]= & _TB1;_TB4[2]= & _TB2;_TB4[3]= & _TB3;_T8F= 
# 143
_tag_fat("Alloc(%s,%s,%s,%s)",sizeof(char),19U);_T90= _tag_fat(_TB4,sizeof(void*),4);_T86= Cyc_aprintf(_T8F,_T90);}}}}res= _T86;goto _LL0;}case 13: _T91= t;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T91;_TAE= _TB0->f1;_TAF= _TB0->f2;_TAD= _TB0->f3;}{void*t=_TAE;unsigned i=_TAF;void*tp=_TAD;{struct Cyc_String_pa_PrintArg_struct _TB0;_TB0.tag= 0;
# 149
({__typeof__(Cyc_AssnDef_term2string_i(sess,t,seen,depth))_TB1=Cyc_AssnDef_term2string_i(sess,t,seen,depth);_TB0.f1= _TB1;});_T93= _TB0;}{struct Cyc_String_pa_PrintArg_struct _TB0=_T93;{struct Cyc_Int_pa_PrintArg_struct _TB1;_TB1.tag= 1;_T95= i;_TB1.f1= (int)_T95;_T94= _TB1;}{struct Cyc_Int_pa_PrintArg_struct _TB1=_T94;{struct Cyc_String_pa_PrintArg_struct _TB2;_TB2.tag= 0;({__typeof__(Cyc_AssnDef_typopt2string(tp))_TB3=Cyc_AssnDef_typopt2string(tp);_TB2.f1= _TB3;});_T96= _TB2;}{struct Cyc_String_pa_PrintArg_struct _TB2=_T96;void*_TB3[3];_TB3[0]= & _TB0;_TB3[1]= & _TB1;_TB3[2]= & _TB2;_T97= _tag_fat("Offsetf(%s,%d,%s)",sizeof(char),18U);_T98= _tag_fat(_TB3,sizeof(void*),3);_T92= Cyc_aprintf(_T97,_T98);}}}res= _T92;goto _LL0;}default: _T99= t;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_TB0=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T99;_TAE= _TB0->f1;_TAD= _TB0->f2;}{void*t1=_TAE;void*t2=_TAD;{struct Cyc_String_pa_PrintArg_struct _TB0;_TB0.tag= 0;
# 152
({__typeof__(Cyc_AssnDef_term2string_i(sess,t1,seen,depth))_TB1=Cyc_AssnDef_term2string_i(sess,t1,seen,depth);_TB0.f1= _TB1;});_T9B= _TB0;}{struct Cyc_String_pa_PrintArg_struct _TB0=_T9B;{struct Cyc_String_pa_PrintArg_struct _TB1;_TB1.tag= 0;
({__typeof__(Cyc_AssnDef_term2string_i(sess,t2,seen,depth))_TB2=Cyc_AssnDef_term2string_i(sess,t2,seen,depth);_TB1.f1= _TB2;});_T9C= _TB1;}{struct Cyc_String_pa_PrintArg_struct _TB1=_T9C;void*_TB2[2];_TB2[0]= & _TB0;_TB2[1]= & _TB1;_T9D= 
# 152
_tag_fat("%s.+.%s",sizeof(char),8U);_T9E= _tag_fat(_TB2,sizeof(void*),2);_T9A= Cyc_aprintf(_T9D,_T9E);}}res= _T9A;goto _LL0;}}_LL0:;}_T9F= seen;
# 157
*_T9F= old_seen;_TA0= depth;_TA1= depth;_TA2= *_TA1;
*_TA0= _TA2 + 1;_TA3= seen_it;
if(!_TA3)goto _TL13;{struct Cyc_String_pa_PrintArg_struct _TA9;_TA9.tag= 0;
_TA9.f1= res;_TA5= _TA9;}{struct Cyc_String_pa_PrintArg_struct _TA9=_TA5;void*_TAA[1];_TAA[0]= & _TA9;_TA6= _tag_fat("<loop: %s>\n",sizeof(char),12U);_TA7= _tag_fat(_TAA,sizeof(void*),1);_TA4= Cyc_aprintf(_TA6,_TA7);}res= _TA4;goto _TL14;_TL13: _TL14: _TA8= res;
return _TA8;}}extern int Cyc_AssnDef_termcmp(void*,void*);void* __attribute__((weak )) Cyc_AssnDef_termcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_AssnDef_termcmp(a0,a1));}const struct _CycFn Cyc_AssnDef_termcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_termcmp__entry,(void(*)(void))Cyc_AssnDef_termcmp};
# 164
struct _fat_ptr Cyc_AssnDef_term2string(struct Cyc_Session_Session*sess,void*t){const struct _CycFn*_T0;struct Cyc_Session_Session*_T1;void*_T2;struct Cyc_Set_Set**_T3;int*_T4;struct _fat_ptr _T5;_T0= & Cyc_AssnDef_termcmp__fn;{
struct Cyc_Set_Set*s=Cyc_Set_empty(_T0);
int d=100;_T1= sess;_T2= t;_T3= & s;_T4= & d;_T5= 
# 168
Cyc_AssnDef_term2string_i(_T1,_T2,_T3,_T4);return _T5;}}
# 171
static int Cyc_AssnDef_hash_const(union Cyc_Absyn_Cnst c){union Cyc_Absyn_Cnst _T0;struct _union_Cnst_String_c _T1;unsigned _T2;union Cyc_Absyn_Cnst _T3;struct _union_Cnst_Char_c _T4;struct _tuple3 _T5;char _T6;int _T7;union Cyc_Absyn_Cnst _T8;struct _union_Cnst_Short_c _T9;struct _tuple4 _TA;short _TB;int _TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_Int_c _TE;struct _tuple5 _TF;int _T10;union Cyc_Absyn_Cnst _T11;struct _union_Cnst_Long_c _T12;struct _tuple6 _T13;long long _T14;int _T15;union Cyc_Absyn_Cnst _T16;struct _union_Cnst_LongLong_c _T17;struct _tuple6 _T18;long long _T19;int _T1A;union Cyc_Absyn_Cnst _T1B;struct _union_Cnst_Int128_c _T1C;struct _tuple6 _T1D;long long _T1E;int _T1F;union Cyc_Absyn_Cnst _T20;struct _union_Cnst_Float_c _T21;struct _tuple7 _T22;union Cyc_Absyn_Cnst _T23;struct _union_Cnst_Wchar_c _T24;union Cyc_Absyn_Cnst _T25;struct _union_Cnst_String_c _T26;union Cyc_Absyn_Cnst _T27;struct _union_Cnst_Wstring_c _T28;int _T29;struct _fat_ptr _T2A;long long _T2B;int _T2C;short _T2D;char _T2E;_T0= c;_T1= _T0.String_c;_T2= _T1.tag;switch(_T2){case 1:
# 174
 return 0;case 2: _T3= c;_T4= _T3.Char_c;_T5= _T4.val;_T2E= _T5.f1;{char c=_T2E;_T6= c;_T7= (int)_T6;
# 176
return _T7;}case 4: _T8= c;_T9= _T8.Short_c;_TA= _T9.val;_T2D= _TA.f1;{short c=_T2D;_TB= c;_TC= (int)_TB;
# 178
return _TC;}case 5: _TD= c;_TE= _TD.Int_c;_TF= _TE.val;_T2C= _TF.f1;{int i=_T2C;_T10= i;
# 180
return _T10;}case 6: _T11= c;_T12= _T11.Long_c;_T13= _T12.val;_T2B= _T13.f1;{long long i=_T2B;_T14= i;_T15= (int)_T14;
# 182
return _T15;}case 7: _T16= c;_T17= _T16.LongLong_c;_T18= _T17.val;_T2B= _T18.f1;{long long i=_T2B;_T19= i;_T1A= (int)_T19;
# 184
return _T1A;}case 8: _T1B= c;_T1C= _T1B.Int128_c;_T1D= _T1C.val;_T2B= _T1D.f1;{long long i=_T2B;_T1E= i;_T1F= (int)_T1E;
# 186
return _T1F;}case 9: _T20= c;_T21= _T20.Float_c;_T22= _T21.val;_T2A= _T22.f0;{struct _fat_ptr s=_T2A;_T2A= s;goto _LL12;}case 3: _T23= c;_T24= _T23.Wchar_c;_T2A= _T24.val;_LL12: {struct _fat_ptr s=_T2A;_T2A= s;goto _LL14;}case 10: _T25= c;_T26= _T25.String_c;_T2A= _T26.val;_LL14: {struct _fat_ptr s=_T2A;_T2A= s;goto _LL16;}default: _T27= c;_T28= _T27.Wstring_c;_T2A= _T28.val;_LL16: {struct _fat_ptr s=_T2A;_T29= 
# 194
Cyc_Hashtable_hash_string(s);return _T29;}};}
# 198
static int Cyc_AssnDef_hash_binding(void*b){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Vardecl*_T4;unsigned _T5;unsigned _T6;unsigned _T7;int _T8;void*_T9;struct Cyc_Absyn_Vardecl*_TA;unsigned _TB;unsigned _TC;unsigned _TD;int _TE;void*_TF;struct Cyc_Absyn_Vardecl*_T10;unsigned _T11;unsigned _T12;unsigned _T13;int _T14;void*_T15;struct Cyc_Absyn_Fndecl*_T16;unsigned _T17;unsigned _T18;unsigned _T19;int _T1A;void*_T1B;struct Cyc_Absyn_Vardecl*_T1C;unsigned _T1D;unsigned _T1E;unsigned _T1F;int _T20;void*_T21;struct _tuple0*_T22;struct Cyc_Absyn_Fndecl*_T23;struct Cyc_Absyn_Vardecl*_T24;_T0= b;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 4: _T3= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T25=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T3;_T24= _T25->f1;}{struct Cyc_Absyn_Vardecl*vd=_T24;_T4= vd;_T5= (unsigned)_T4;_T6= _T5 >> 4;_T7= _T6 + 21U;_T8= (int)_T7;
# 201
return _T8;}case 5: _T9= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T25=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T9;_T24= _T25->f1;}{struct Cyc_Absyn_Vardecl*vd=_T24;_TA= vd;_TB= (unsigned)_TA;_TC= _TB >> 4;_TD= _TC + 23U;_TE= (int)_TD;
# 203
return _TE;}case 3: _TF= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T25=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_TF;_T24= _T25->f1;}{struct Cyc_Absyn_Vardecl*vd=_T24;_T10= vd;_T11= (unsigned)_T10;_T12= _T11 >> 4;_T13= _T12 + 27U;_T14= (int)_T13;
# 205
return _T14;}case 2: _T15= b;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T25=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T15;_T23= _T25->f1;}{struct Cyc_Absyn_Fndecl*vd=_T23;_T16= vd;_T17= (unsigned)_T16;_T18= _T17 >> 4;_T19= _T18 + 29U;_T1A= (int)_T19;
# 207
return _T1A;}case 1: _T1B= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T25=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T1B;_T24= _T25->f1;}{struct Cyc_Absyn_Vardecl*vd=_T24;_T1C= vd;_T1D= (unsigned)_T1C;_T1E= _T1D >> 4;_T1F= _T1E + 31U;_T20= (int)_T1F;
# 209
return _T20;}default: _T21= b;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T25=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T21;_T22= _T25->f1;}{struct _tuple0*q=_T22;
# 211
return 1;}};}
# 215
static int Cyc_AssnDef_hash_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;int _T3;int _T4;struct Cyc_Absyn_Exp*_T5;void*_T6;const unsigned*_T7;unsigned _T8;unsigned _T9;int _TA;_T0= e;{
void*_TB=_T0->r;void*_TC;union Cyc_Absyn_Cnst _TD;_T1= (int*)_TB;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TE=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TB;_TD= _TE->f1;}{union Cyc_Absyn_Cnst c=_TD;_T3= 
# 218
Cyc_AssnDef_hash_const(c);return _T3;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TE=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TB;_TC= _TE->f1;}{void*b=_TC;_T4= 
# 220
Cyc_AssnDef_hash_binding(b);return _T4;}default: _T5= e;_T6= _T5->r;_T7= (const unsigned*)_T6;_T8= *_T7;_T9= _T8 + 1U;_TA= (int)_T9;
# 222
return _TA;};}}
# 228
unsigned Cyc_AssnDef_combine(unsigned k1,unsigned k2){unsigned _T0;unsigned _T1;unsigned _T2;unsigned _T3;unsigned _T4;unsigned _T5;unsigned _T6;unsigned _T7;unsigned _T8;unsigned _T9;unsigned _TA;unsigned _TB;unsigned _TC;unsigned _TD;unsigned _TE;unsigned _TF;unsigned _T10;unsigned _T11;unsigned _T12;unsigned _T13;unsigned _T14;unsigned _T15;unsigned _T16;unsigned _T17;unsigned _T18;unsigned _T19;unsigned _T1A;unsigned _T1B;unsigned _T1C;
unsigned a;unsigned b;unsigned c;unsigned len;
# 231
b= 2654435769U;a= b;
c= k2 + 4U;_T0= k1;
a= a + _T0;_T1= b;
a= a - _T1;_T2= c;
a= a - _T2;_T3= c >> 13;
a= a ^ _T3;_T4= c;
b= b - _T4;_T5= a;
b= b - _T5;_T6= a << 8;
b= b ^ _T6;_T7= a;
c= c - _T7;_T8= b;
c= c - _T8;_T9= b >> 13;
c= c ^ _T9;_TA= b;
a= a - _TA;_TB= c;
a= a - _TB;_TC= c >> 12;
a= a ^ _TC;_TD= c;
b= b - _TD;_TE= a;
b= b - _TE;_TF= a << 16;
b= b ^ _TF;_T10= a;
c= c - _T10;_T11= b;
c= c - _T11;_T12= b >> 5;
c= c ^ _T12;_T13= b;
a= a - _T13;_T14= c;
a= a - _T14;_T15= c >> 3;
a= a ^ _T15;_T16= c;
b= b - _T16;_T17= a;
b= b - _T17;_T18= a << 10;
b= b ^ _T18;_T19= a;
c= c - _T19;_T1A= b;
c= c - _T1A;_T1B= b >> 15;
c= c ^ _T1B;_T1C= c;
return _T1C;}
# 264
int Cyc_AssnDef_termhash(void*t){void*_T0;const unsigned*_T1;unsigned _T2;void*_T3;int*_T4;unsigned _T5;void*_T6;void*_T7;unsigned _T8;int _T9;unsigned _TA;void*_TB;unsigned _TC;int _TD;unsigned _TE;unsigned _TF;struct Cyc_Absyn_Vardecl*_T10;unsigned _T11;void*_T12;unsigned _T13;enum Cyc_Absyn_Primop _T14;unsigned _T15;unsigned _T16;void*_T17;unsigned _T18;void*_T19;unsigned _T1A;enum Cyc_Absyn_Primop _T1B;unsigned _T1C;unsigned _T1D;void*_T1E;unsigned _T1F;unsigned _T20;void*_T21;unsigned _T22;void*_T23;unsigned _T24;void*_T25;unsigned _T26;void*_T27;unsigned _T28;void*_T29;unsigned _T2A;unsigned _T2B;void*_T2C;unsigned _T2D;void*_T2E;unsigned _T2F;void*_T30;unsigned _T31;unsigned _T32;void*_T33;unsigned _T34;unsigned _T35;void*_T36;unsigned _T37;void*_T38;unsigned _T39;void*_T3A;unsigned _T3B;void*_T3C;unsigned _T3D;_Bool _T3E;unsigned _T3F;unsigned _T40;struct Cyc_List_List*_T41;void*_T42;unsigned _T43;struct Cyc_List_List*_T44;void*_T45;unsigned _T46;void*_T47;unsigned _T48;unsigned _T49;void*_T4A;unsigned _T4B;void*_T4C;unsigned _T4D;struct Cyc_Absyn_Vardecl*_T4E;unsigned _T4F;unsigned _T50;void*_T51;unsigned _T52;void*_T53;unsigned _T54;int _T55;unsigned _T56;unsigned _T57;void*_T58;unsigned _T59;unsigned _T5A;void*_T5B;unsigned _T5C;unsigned _T5D;struct Cyc_Absyn_Exp*_T5E;unsigned _T5F;void*_T60;unsigned _T61;void*_T62;unsigned _T63;void*_T64;unsigned _T65;void*_T66;unsigned _T67;unsigned _T68;void*_T69;unsigned _T6A;void*_T6B;unsigned _T6C;void*_T6D;unsigned _T6E;unsigned _T6F;int _T70;_T0= t;_T1= (const unsigned*)_T0;_T2= *_T1;{
unsigned h=_T2 << 16;{_Bool _T71;void*_T72;void*_T73;enum Cyc_Absyn_Primop _T74;int _T75;void*_T76;unsigned _T77;_T3= t;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 0: _T6= t;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T6;_T77= _T78->f1;}{unsigned i=_T77;
# 269
h= Cyc_AssnDef_combine(h,i);goto _LL0;}case 1: _T7= t;{struct Cyc_AssnDef_Const_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Const_AssnDef_Term_struct*)_T7;_T76= _T78->f1;}{struct Cyc_Absyn_Exp*e=_T76;_T8= h;_T9= 
# 273
Cyc_AssnDef_hash_exp(e);_TA= (unsigned)_T9;h= Cyc_AssnDef_combine(_T8,_TA);goto _LL0;}case 2: _TB= t;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_TB;_T76= _T78->f1;_T75= _T78->f2;}{struct Cyc_Absyn_Vardecl*vd=_T76;int i=_T75;_TC= h;_TD= i;_TE= (unsigned)_TD;
# 277
h= Cyc_AssnDef_combine(_TC,_TE);_TF= h;_T10= vd;_T11= (unsigned)_T10;
h= Cyc_AssnDef_combine(_TF,_T11);goto _LL0;}case 3: _T12= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T12;_T74= _T78->f1;_T76= _T78->f2;}{enum Cyc_Absyn_Primop p=_T74;void*t1=_T76;_T13= h;_T14= p;_T15= (unsigned)_T14;
# 282
h= _T13 + _T15;_T16= h;_T17= t1;_T18= (unsigned)_T17;
h= Cyc_AssnDef_combine(_T16,_T18);goto _LL0;}case 4: _T19= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T19;_T74= _T78->f1;_T76= _T78->f2;_T73= _T78->f3;}{enum Cyc_Absyn_Primop p=_T74;void*t1=_T76;void*t2=_T73;_T1A= h;_T1B= p;_T1C= (unsigned)_T1B;
# 287
h= _T1A + _T1C;_T1D= h;_T1E= t2;_T1F= (unsigned)_T1E;
h= Cyc_AssnDef_combine(_T1D,_T1F);_T20= h;_T21= t1;_T22= (unsigned)_T21;
h= Cyc_AssnDef_combine(_T20,_T22);goto _LL0;}case 5: _T23= t;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T23;_T76= _T78->f2;}{void*t=_T76;_T24= h;_T25= t;_T26= (unsigned)_T25;
# 293
h= Cyc_AssnDef_combine(_T24,_T26);goto _LL0;}case 6: _T27= t;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T27;_T76= _T78->f1;_T73= _T78->f2;}{void*t1=_T76;void*t2=_T73;_T28= h;_T29= t2;_T2A= (unsigned)_T29;
# 297
h= Cyc_AssnDef_combine(_T28,_T2A);_T2B= h;_T2C= t1;_T2D= (unsigned)_T2C;
h= Cyc_AssnDef_combine(_T2B,_T2D);goto _LL0;}case 7: _T2E= t;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T2E;_T76= _T78->f1;_T73= _T78->f2;_T72= _T78->f3;}{void*t1=_T76;void*t2=_T73;void*t3=_T72;_T2F= h;_T30= t3;_T31= (unsigned)_T30;
# 302
h= Cyc_AssnDef_combine(_T2F,_T31);_T32= h;_T33= t2;_T34= (unsigned)_T33;
h= Cyc_AssnDef_combine(_T32,_T34);_T35= h;_T36= t1;_T37= (unsigned)_T36;
h= Cyc_AssnDef_combine(_T35,_T37);goto _LL0;}case 9: _T38= t;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T38;_T76= _T78->f1;_T77= _T78->f2;}{void*t=_T76;unsigned i=_T77;
# 308
h= h + i;_T39= h;_T3A= t;_T3B= (unsigned)_T3A;
h= Cyc_AssnDef_combine(_T39,_T3B);goto _LL0;}case 8: _T3C= t;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T3C;_T71= _T78->f1;_T77= _T78->f2;_T76= _T78->f3;}{_Bool is_union=_T71;unsigned tag=_T77;struct Cyc_List_List*ts=_T76;_T3D= h + tag;_T3E= is_union;_T3F= (unsigned)_T3E;
# 313
h= _T3D + _T3F;
_TL1C: if(ts!=0)goto _TL1A;else{goto _TL1B;}
_TL1A: _T40= h;_T41= ts;_T42= _T41->hd;_T43= (unsigned)_T42;h= Cyc_AssnDef_combine(_T40,_T43);_T44= ts;
# 314
ts= _T44->tl;goto _TL1C;_TL1B: goto _LL0;}case 10: _T45= t;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T45;_T76= _T78->f1;_T77= _T78->f2;_T73= _T78->f3;}{void*a=_T76;unsigned i=_T77;void*v=_T73;
# 319
h= h + i;_T46= h;_T47= v;_T48= (unsigned)_T47;
h= Cyc_AssnDef_combine(_T46,_T48);_T49= h;_T4A= a;_T4B= (unsigned)_T4A;
h= Cyc_AssnDef_combine(_T49,_T4B);goto _LL0;}case 11: _T4C= t;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T4C;_T76= _T78->f1;_T73= _T78->f2;}{struct Cyc_Absyn_Vardecl*vd=_T76;void*invok=_T73;_T4D= h;_T4E= vd;_T4F= (unsigned)_T4E;
# 325
h= Cyc_AssnDef_combine(_T4D,_T4F);_T50= h;_T51= invok;_T52= (unsigned)_T51;
h= Cyc_AssnDef_combine(_T50,_T52);goto _LL0;}case 12: _T53= t;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T53;_T76= _T78->f1;_T75= _T78->f2;_T73= _T78->f3;_T72= _T78->f4;}{struct Cyc_Absyn_Exp*e=_T76;int i=_T75;void*n=_T73;void*invok=_T72;_T54= h;_T55= i;_T56= (unsigned)_T55;
# 330
h= _T54 + _T56;_T57= h;_T58= invok;_T59= (unsigned)_T58;
h= Cyc_AssnDef_combine(_T57,_T59);_T5A= h;_T5B= n;_T5C= (unsigned)_T5B;
h= Cyc_AssnDef_combine(_T5A,_T5C);_T5D= h;_T5E= e;_T5F= (unsigned)_T5E;
h= Cyc_AssnDef_combine(_T5D,_T5F);goto _LL0;}case 13: _T60= t;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T60;_T76= _T78->f1;_T77= _T78->f2;}{void*t=_T76;unsigned i=_T77;
# 337
h= h + i;_T61= h;_T62= t;_T63= (unsigned)_T62;
h= Cyc_AssnDef_combine(_T61,_T63);goto _LL0;}case 14: _T64= t;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T64;_T76= _T78->f1;_T73= _T78->f2;}{void*t=_T76;void*index=_T73;_T65= h;_T66= index;_T67= (unsigned)_T66;
# 342
h= Cyc_AssnDef_combine(_T65,_T67);_T68= h;_T69= t;_T6A= (unsigned)_T69;
h= Cyc_AssnDef_combine(_T68,_T6A);goto _LL0;}default: _T6B= t;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T6B;_T76= _T78->f1;}{void*t=_T76;_T6C= h;_T6D= t;_T6E= (unsigned)_T6D;
# 347
h= Cyc_AssnDef_combine(_T6C,_T6E);goto _LL0;}}_LL0:;}_T6F= h;_T70= (int)_T6F;
# 351
return _T70;}}
# 354
static int Cyc_AssnDef_intcmp(int a,int b){int _T0;int _T1;if(a >= b)goto _TL1D;_T0= - 1;goto _TL1E;_TL1D: if(a <= b)goto _TL1F;_T1= 1;goto _TL20;_TL1F: _T1= 0;_TL20: _T0= _T1;_TL1E: return _T0;}
# 356
int Cyc_AssnDef_termcmp(void*_t1,void*_t2){void*_T0;const unsigned*_T1;unsigned _T2;void*_T3;const unsigned*_T4;unsigned _T5;unsigned _T6;int _T7;struct _tuple16 _T8;void*_T9;int*_TA;unsigned _TB;void*_TC;int*_TD;int _TE;void*_TF;void*_T10;int _T11;struct Cyc_Absyn_Vardecl*_T12;void*_T13;struct Cyc_Absyn_Vardecl*_T14;void*_T15;int _T16;void*_T17;int*_T18;int _T19;void*_T1A;void*_T1B;unsigned _T1C;int _T1D;void*_T1E;int*_T1F;int _T20;void*_T21;void*_T22;unsigned _T23;int _T24;unsigned _T25;int _T26;int _T27;void*_T28;int*_T29;int _T2A;void*_T2B;void*_T2C;enum Cyc_Absyn_Primop _T2D;int _T2E;enum Cyc_Absyn_Primop _T2F;int _T30;int _T31;int _T32;void*_T33;int*_T34;int _T35;void*_T36;void*_T37;int _T38;void*_T39;int*_T3A;int _T3B;void*_T3C;void*_T3D;enum Cyc_Absyn_Primop _T3E;int _T3F;enum Cyc_Absyn_Primop _T40;int _T41;int _T42;void*_T43;int*_T44;int _T45;void*_T46;void*_T47;int _T48;void*_T49;int*_T4A;int _T4B;void*_T4C;void*_T4D;struct Cyc_Absyn_Vardecl*_T4E;void*_T4F;struct Cyc_Absyn_Vardecl*_T50;void*_T51;int _T52;void*_T53;int*_T54;int _T55;void*_T56;void*_T57;int _T58;void*_T59;int*_T5A;int _T5B;void*_T5C;void*_T5D;int _T5E;int _T5F;void*_T60;int*_T61;int _T62;void*_T63;void*_T64;unsigned _T65;int _T66;unsigned _T67;int _T68;int _T69;int _T6A;void*_T6B;int*_T6C;int _T6D;void*_T6E;void*_T6F;void*_T70;int*_T71;int _T72;void*_T73;void*_T74;unsigned _T75;int _T76;unsigned _T77;int _T78;int _T79;void*_T7A;int*_T7B;int _T7C;void*_T7D;void*_T7E;unsigned _T7F;int _T80;unsigned _T81;int _T82;int _T83;_Bool _T84;int _T85;_Bool _T86;int _T87;int _T88;struct Cyc_List_List*_T89;void*_T8A;struct Cyc_List_List*_T8B;void*_T8C;int _T8D;struct Cyc_List_List*_T8E;struct Cyc_List_List*_T8F;int _T90;void*_T91;int*_T92;int _T93;void*_T94;void*_T95;struct Cyc_Absyn_Exp*_T96;void*_T97;struct Cyc_Absyn_Exp*_T98;void*_T99;int _T9A;int _T9B;int _T9C;void*_T9D;int*_T9E;int _T9F;void*_TA0;void*_TA1;int _TA2;struct _fat_ptr _TA3;struct _fat_ptr _TA4;
void*t1=_t1;
void*t2=_t2;
# 360
LOOP: _T0= t1;_T1= (const unsigned*)_T0;_T2= *_T1;_T3= t2;_T4= (const unsigned*)_T3;_T5= *_T4;_T6= _T2 - _T5;{
int c=(int)_T6;
if(c==0)goto _TL21;_T7= c;
return _T7;_TL21:
 if(t1!=t2)goto _TL23;
return 0;_TL23:{struct _tuple16 _TA5;
# 367
_TA5.f0= t1;_TA5.f1= t2;_T8= _TA5;}{struct _tuple16 _TA5=_T8;_Bool _TA6;_Bool _TA7;void*_TA8;void*_TA9;void*_TAA;enum Cyc_Absyn_Primop _TAB;void*_TAC;enum Cyc_Absyn_Primop _TAD;unsigned _TAE;unsigned _TAF;int _TB0;void*_TB1;int _TB2;void*_TB3;_T9= _TA5.f0;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 2: _TC= _TA5.f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=2)goto _TL26;_TF= _TA5.f0;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_TF;_TB3= _TB4->f1;_TB2= _TB4->f2;}_T10= _TA5.f1;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T10;_TB1= _TB4->f1;_TB0= _TB4->f2;}{struct Cyc_Absyn_Vardecl*vd1=_TB3;int i=_TB2;struct Cyc_Absyn_Vardecl*vd2=_TB1;int j=_TB0;
# 369
int c=Cyc_AssnDef_intcmp(i,j);
if(c==0)goto _TL28;_T11= c;
return _T11;_TL28: _T12= vd1;_T13= (void*)_T12;_T14= vd2;_T15= (void*)_T14;_T16= 
Cyc_Core_nptrcmp(_T13,_T15);return _T16;}_TL26: goto _LL21;case 0: _T17= _TA5.f1;_T18= (int*)_T17;_T19= *_T18;if(_T19!=0)goto _TL2A;_T1A= _TA5.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T1A;_TAF= _TB4->f1;}_T1B= _TA5.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T1B;_TAE= _TB4->f1;}{unsigned i1=_TAF;unsigned i2=_TAE;_T1C= i1 - i2;_T1D= (int)_T1C;
# 375
return _T1D;}_TL2A: goto _LL21;case 9: _T1E= _TA5.f1;_T1F= (int*)_T1E;_T20= *_T1F;if(_T20!=9)goto _TL2C;_T21= _TA5.f0;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T21;_TB3= _TB4->f1;_TAF= _TB4->f2;}_T22= _TA5.f1;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T22;_TB1= _TB4->f1;_TAE= _TB4->f2;}{void*tm1=_TB3;unsigned i1=_TAF;void*tm2=_TB1;unsigned i2=_TAE;_T23= i1;_T24= (int)_T23;_T25= i2;_T26= (int)_T25;{
# 378
int c=Cyc_AssnDef_intcmp(_T24,_T26);
if(c==0)goto _TL2E;_T27= c;
return _T27;_TL2E:
 t1= tm1;
t2= tm2;goto LOOP;}}_TL2C: goto _LL21;case 4: _T28= _TA5.f1;_T29= (int*)_T28;_T2A= *_T29;if(_T2A!=4)goto _TL30;_T2B= _TA5.f0;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T2B;_TAD= _TB4->f1;_TB3= _TB4->f2;_TB1= _TB4->f3;_TAC= _TB4->f4;}_T2C= _TA5.f1;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T2C;_TAB= _TB4->f1;_TAA= _TB4->f2;_TA9= _TB4->f3;_TA8= _TB4->f4;}{enum Cyc_Absyn_Primop p1=_TAD;void*t11=_TB3;void*t12=_TB1;void*tp1=_TAC;enum Cyc_Absyn_Primop p2=_TAB;void*t21=_TAA;void*t22=_TA9;void*tp2=_TA8;_T2D= p1;_T2E= (int)_T2D;_T2F= p2;_T30= (int)_T2F;{
# 386
int c=Cyc_AssnDef_intcmp(_T2E,_T30);
if(c==0)goto _TL32;_T31= c;
return _T31;_TL32:
 c= Cyc_AssnDef_termcmp(t11,t21);
if(c==0)goto _TL34;_T32= c;
return _T32;_TL34:
 t1= t12;
t2= t22;goto LOOP;}}_TL30: goto _LL21;case 6: _T33= _TA5.f1;_T34= (int*)_T33;_T35= *_T34;if(_T35!=6)goto _TL36;_T36= _TA5.f0;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T36;_TB3= _TB4->f1;_TB1= _TB4->f2;}_T37= _TA5.f1;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T37;_TAC= _TB4->f1;_TAA= _TB4->f2;}{void*t11=_TB3;void*t12=_TB1;void*t21=_TAC;void*t22=_TAA;
# 397
int c=Cyc_AssnDef_termcmp(t11,t21);
if(c==0)goto _TL38;_T38= c;
return _T38;_TL38:
 t1= t12;
t2= t22;goto LOOP;}_TL36: goto _LL21;case 3: _T39= _TA5.f1;_T3A= (int*)_T39;_T3B= *_T3A;if(_T3B!=3)goto _TL3A;_T3C= _TA5.f0;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T3C;_TAD= _TB4->f1;_TB3= _TB4->f2;}_T3D= _TA5.f1;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T3D;_TAB= _TB4->f1;_TB1= _TB4->f2;}{enum Cyc_Absyn_Primop p1=_TAD;void*t1a=_TB3;enum Cyc_Absyn_Primop p2=_TAB;void*t2a=_TB1;_T3E= p1;_T3F= (int)_T3E;_T40= p2;_T41= (int)_T40;{
# 405
int c=Cyc_AssnDef_intcmp(_T3F,_T41);
if(c==0)goto _TL3C;_T42= c;
return _T42;_TL3C:
 t1= t1a;
t2= t2a;goto LOOP;}}_TL3A: goto _LL21;case 1: _T43= _TA5.f1;_T44= (int*)_T43;_T45= *_T44;if(_T45!=1)goto _TL3E;_T46= _TA5.f0;{struct Cyc_AssnDef_Const_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Const_AssnDef_Term_struct*)_T46;_TB3= _TB4->f1;}_T47= _TA5.f1;{struct Cyc_AssnDef_Const_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Const_AssnDef_Term_struct*)_T47;_TB1= _TB4->f1;}{struct Cyc_Absyn_Exp*e1=_TB3;struct Cyc_Absyn_Exp*e2=_TB1;_T48= 
# 413
Cyc_Evexp_exp_cmp(e1,e2);return _T48;}_TL3E: goto _LL21;case 11: _T49= _TA5.f1;_T4A= (int*)_T49;_T4B= *_T4A;if(_T4B!=11)goto _TL40;_T4C= _TA5.f0;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T4C;_TB3= _TB4->f1;_TB1= _TB4->f2;}_T4D= _TA5.f1;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T4D;_TAC= _TB4->f1;_TAA= _TB4->f2;}{struct Cyc_Absyn_Vardecl*vd1=_TB3;void*i1=_TB1;struct Cyc_Absyn_Vardecl*vd2=_TAC;void*i2=_TAA;_T4E= vd1;_T4F= (void*)_T4E;_T50= vd2;_T51= (void*)_T50;{
# 416
int c=Cyc_Core_ptrcmp(_T4F,_T51);
if(c==0)goto _TL42;_T52= c;
return _T52;_TL42:
 t1= i1;
t2= i2;goto LOOP;}}_TL40: goto _LL21;case 14: _T53= _TA5.f1;_T54= (int*)_T53;_T55= *_T54;if(_T55!=14)goto _TL44;_T56= _TA5.f0;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T56;_TB3= _TB4->f1;_TB1= _TB4->f2;}_T57= _TA5.f1;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T57;_TAC= _TB4->f1;_TAA= _TB4->f2;}{void*tm1=_TB3;void*i1=_TB1;void*tm2=_TAC;void*i2=_TAA;
# 424
int c=Cyc_AssnDef_termcmp(i1,i2);
if(c==0)goto _TL46;_T58= c;
return _T58;_TL46:
 t1= tm1;
t2= tm2;goto LOOP;}_TL44: goto _LL21;case 7: _T59= _TA5.f1;_T5A= (int*)_T59;_T5B= *_T5A;if(_T5B!=7)goto _TL48;_T5C= _TA5.f0;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T5C;_TB3= _TB4->f1;_TB1= _TB4->f2;_TAC= _TB4->f3;}_T5D= _TA5.f1;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T5D;_TAA= _TB4->f1;_TA9= _TB4->f2;_TA8= _TB4->f3;}{void*t11=_TB3;void*t12=_TB1;void*t13=_TAC;void*t21=_TAA;void*t22=_TA9;void*t23=_TA8;
# 432
int c=Cyc_AssnDef_termcmp(t11,t21);
if(c==0)goto _TL4A;_T5E= c;
return _T5E;_TL4A:
 c= Cyc_AssnDef_termcmp(t12,t22);
if(c==0)goto _TL4C;_T5F= c;
return _T5F;_TL4C:
 t1= t13;
t2= t23;goto LOOP;}_TL48: goto _LL21;case 10: _T60= _TA5.f1;_T61= (int*)_T60;_T62= *_T61;if(_T62!=10)goto _TL4E;_T63= _TA5.f0;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T63;_TB3= _TB4->f1;_TAF= _TB4->f2;_TB1= _TB4->f3;}_T64= _TA5.f1;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T64;_TAC= _TB4->f1;_TAE= _TB4->f2;_TAA= _TB4->f3;}{void*tm1=_TB3;unsigned i1=_TAF;void*v1=_TB1;void*tm2=_TAC;unsigned i2=_TAE;void*v2=_TAA;_T65= i1;_T66= (int)_T65;_T67= i2;_T68= (int)_T67;{
# 443
int c=Cyc_AssnDef_intcmp(_T66,_T68);
if(c==0)goto _TL50;_T69= c;
return _T69;_TL50:
 c= Cyc_AssnDef_termcmp(tm1,tm2);
if(c==0)goto _TL52;_T6A= c;
return _T6A;_TL52:
 t1= v1;
t2= v2;goto LOOP;}}_TL4E: goto _LL21;case 15: _T6B= _TA5.f1;_T6C= (int*)_T6B;_T6D= *_T6C;if(_T6D!=15)goto _TL54;_T6E= _TA5.f0;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T6E;_TB3= _TB4->f1;}_T6F= _TA5.f1;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T6F;_TB1= _TB4->f1;}{void*tm1=_TB3;void*tm2=_TB1;
# 454
t1= tm1;
t2= tm2;goto LOOP;}_TL54: goto _LL21;case 13: _T70= _TA5.f1;_T71= (int*)_T70;_T72= *_T71;if(_T72!=13)goto _TL56;_T73= _TA5.f0;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T73;_TB3= _TB4->f1;_TAF= _TB4->f2;}_T74= _TA5.f1;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T74;_TB1= _TB4->f1;_TAE= _TB4->f2;}{void*tm1=_TB3;unsigned i1=_TAF;void*tm2=_TB1;unsigned i2=_TAE;_T75= i1;_T76= (int)_T75;_T77= i2;_T78= (int)_T77;{
# 459
int c=Cyc_AssnDef_intcmp(_T76,_T78);
if(c==0)goto _TL58;_T79= c;
return _T79;_TL58:
 t1= tm1;
t2= tm2;goto LOOP;}}_TL56: goto _LL21;case 8: _T7A= _TA5.f1;_T7B= (int*)_T7A;_T7C= *_T7B;if(_T7C!=8)goto _TL5A;_T7D= _TA5.f0;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T7D;_TA7= _TB4->f1;_TAF= _TB4->f2;_TB3= _TB4->f3;}_T7E= _TA5.f1;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T7E;_TA6= _TB4->f1;_TAE= _TB4->f2;_TB1= _TB4->f3;}{_Bool is_union1=_TA7;unsigned tag1=_TAF;struct Cyc_List_List*ts1=_TB3;_Bool is_union2=_TA6;unsigned tag2=_TAE;struct Cyc_List_List*ts2=_TB1;_T7F= tag1;_T80= (int)_T7F;_T81= tag2;_T82= (int)_T81;{
# 467
int c=Cyc_AssnDef_intcmp(_T80,_T82);
if(c==0)goto _TL5C;_T83= c;
return _T83;_TL5C: _T84= is_union2;_T85= (int)_T84;_T86= is_union1;_T87= (int)_T86;
c= _T85 - _T87;
if(c==0)goto _TL5E;_T88= c;
return _T88;_TL5E:
 _TL63: if(ts1!=0)goto _TL64;else{goto _TL62;}_TL64: if(ts2!=0)goto _TL61;else{goto _TL62;}
_TL61: _T89= ts1;_T8A= _T89->hd;_T8B= ts2;_T8C= _T8B->hd;c= Cyc_AssnDef_termcmp(_T8A,_T8C);
if(c==0)goto _TL65;_T8D= c;
return _T8D;_TL65: _T8E= ts1;
# 473
ts1= _T8E->tl;_T8F= ts2;ts2= _T8F->tl;goto _TL63;_TL62:
# 478
 if(ts1!=ts2)goto _TL67;
return 0;_TL67:
 if(ts1!=0)goto _TL69;_T90= - 1;
return _T90;_TL69:
 return 1;}}_TL5A: goto _LL21;case 12: _T91= _TA5.f1;_T92= (int*)_T91;_T93= *_T92;if(_T93!=12)goto _TL6B;_T94= _TA5.f0;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T94;_TB3= _TB4->f1;_TB2= _TB4->f2;_TB1= _TB4->f3;_TAC= _TB4->f4;}_T95= _TA5.f1;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T95;_TAA= _TB4->f1;_TB0= _TB4->f2;_TA9= _TB4->f3;_TA8= _TB4->f4;}{struct Cyc_Absyn_Exp*e1=_TB3;int i1=_TB2;void*n1=_TB1;void*v1=_TAC;struct Cyc_Absyn_Exp*e2=_TAA;int i2=_TB0;void*n2=_TA9;void*v2=_TA8;_T96= e1;_T97= (void*)_T96;_T98= e2;_T99= (void*)_T98;{
# 485
int c=Cyc_Core_ptrcmp(_T97,_T99);
if(c==0)goto _TL6D;_T9A= c;
return _T9A;_TL6D:
 c= i1 - i2;
if(c==0)goto _TL6F;_T9B= c;
return _T9B;_TL6F:
 c= Cyc_AssnDef_termcmp(n1,n2);
if(c==0)goto _TL71;_T9C= c;
return _T9C;_TL71:
 t1= v1;
t2= v2;goto LOOP;}}_TL6B: goto _LL21;default: _T9D= _TA5.f1;_T9E= (int*)_T9D;_T9F= *_T9E;if(_T9F!=5)goto _TL73;_TA0= _TA5.f0;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_TA0;_TB3= _TB4->f1;_TB1= _TB4->f2;}_TA1= _TA5.f1;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_TB4=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_TA1;_TAC= _TB4->f1;_TAA= _TB4->f2;}{void*tp1=_TB3;void*tm1=_TB1;void*tp2=_TAC;void*tm2=_TAA;
# 499
int c=Cyc_Tcutil_typecmp(tp1,tp2);
if(c==0)goto _TL75;_TA2= c;
return _TA2;_TL75:
 t1= tm1;
t2= tm2;goto LOOP;}_TL73: _LL21: _TA3= 
# 507
_tag_fat("different terms but same codes!",sizeof(char),32U);_TA4= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TA3,_TA4);;};}}}
# 511
static void*Cyc_AssnDef_copy_term(struct Cyc_Session_Session*sess,void*t,unsigned*size){void*_T0;int*_T1;unsigned _T2;void*_T3;unsigned*_T4;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T5;void*_T6;void*_T7;unsigned*_T8;struct Cyc_AssnDef_Const_AssnDef_Term_struct*_T9;void*_TA;void*_TB;unsigned*_TC;unsigned _TD;struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_TE;void*_TF;void*_T10;unsigned*_T11;struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T12;void*_T13;void*_T14;unsigned*_T15;unsigned _T16;unsigned _T17;unsigned _T18;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T19;void*_T1A;void*_T1B;unsigned*_T1C;unsigned _T1D;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T1E;void*_T1F;void*_T20;unsigned*_T21;unsigned _T22;struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T23;void*_T24;void*_T25;unsigned*_T26;unsigned _T27;unsigned _T28;unsigned _T29;struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T2A;void*_T2B;void*_T2C;unsigned*_T2D;unsigned _T2E;unsigned _T2F;unsigned _T30;unsigned _T31;unsigned _T32;struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T33;void*_T34;void*_T35;unsigned*_T36;unsigned _T37;struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T38;void*_T39;void*_T3A;unsigned*_T3B;unsigned _T3C;unsigned _T3D;unsigned _T3E;struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T3F;void*_T40;void*_T41;unsigned*_T42;unsigned*_T43;struct Cyc_Session_Session*_T44;struct Cyc_List_List*_T45;void*_T46;unsigned _T47;struct Cyc_List_List*_T48;struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T49;void*_T4A;void*_T4B;unsigned*_T4C;unsigned _T4D;unsigned _T4E;unsigned _T4F;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T50;void*_T51;void*_T52;unsigned*_T53;unsigned _T54;struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T55;void*_T56;void*_T57;unsigned*_T58;unsigned _T59;unsigned _T5A;unsigned _T5B;struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T5C;void*_T5D;void*_T5E;unsigned*_T5F;unsigned _T60;struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T61;void*_T62;void*_T63;_Bool _T64;enum Cyc_Absyn_Primop _T65;int _T66;void*_T67;void*_T68;void*_T69;unsigned _T6A;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T6B=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T3;_T6A= _T6B->f1;_T69= _T6B->f2;}{unsigned i=_T6A;void*tp=_T69;_T4= size;
# 514
*_T4= 1U;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T6B=_cycalloc(sizeof(struct Cyc_AssnDef_Uint_AssnDef_Term_struct));_T6B->tag= 0;
_T6B->f1= i;_T6B->f2= tp;_T5= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T6B;}_T6= (void*)_T5;return _T6;}case 1: _T7= t;{struct Cyc_AssnDef_Const_AssnDef_Term_struct*_T6B=(struct Cyc_AssnDef_Const_AssnDef_Term_struct*)_T7;_T69= _T6B->f1;}{struct Cyc_Absyn_Exp*e=_T69;_T8= size;
# 517
*_T8= 1U;{struct Cyc_AssnDef_Const_AssnDef_Term_struct*_T6B=_cycalloc(sizeof(struct Cyc_AssnDef_Const_AssnDef_Term_struct));_T6B->tag= 1;
_T6B->f1= e;_T9= (struct Cyc_AssnDef_Const_AssnDef_Term_struct*)_T6B;}_TA= (void*)_T9;return _TA;}case 11: _TB= t;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T6B=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_TB;_T69= _T6B->f1;_T68= _T6B->f2;_T67= _T6B->f3;}{struct Cyc_Absyn_Vardecl*vd=_T69;void*t=_T68;void*tp=_T67;_TC= size;_TD= 
# 520
Cyc_AssnDef_term_size(sess,t);*_TC= 1U + _TD;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T6B=_cycalloc(sizeof(struct Cyc_AssnDef_Addr_AssnDef_Term_struct));_T6B->tag= 11;
_T6B->f1= vd;_T6B->f2= t;_T6B->f3= tp;_TE= (struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T6B;}_TF= (void*)_TE;return _TF;}case 2: _T10= t;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T6B=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T10;_T69= _T6B->f1;_T66= _T6B->f2;_T68= _T6B->f3;}{struct Cyc_Absyn_Vardecl*vd=_T69;int i=_T66;void*tp=_T68;_T11= size;
# 523
*_T11= 1U;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T6B=_cycalloc(sizeof(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct));_T6B->tag= 2;
_T6B->f1= vd;_T6B->f2= i;_T6B->f3= tp;_T12= (struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T6B;}_T13= (void*)_T12;return _T13;}case 4: _T14= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T6B=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T14;_T65= _T6B->f1;_T69= _T6B->f2;_T68= _T6B->f3;_T67= _T6B->f4;}{enum Cyc_Absyn_Primop p=_T65;void*t1=_T69;void*t2=_T68;void*tp=_T67;_T15= size;_T16= 
# 526
Cyc_AssnDef_term_size(sess,t1);_T17= 1U + _T16;_T18= Cyc_AssnDef_term_size(sess,t2);*_T15= _T17 + _T18;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T6B=_cycalloc(sizeof(struct Cyc_AssnDef_Binop_AssnDef_Term_struct));_T6B->tag= 4;
_T6B->f1= p;_T6B->f2= t1;_T6B->f3= t2;_T6B->f4= tp;_T19= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T6B;}_T1A= (void*)_T19;return _T1A;}case 3: _T1B= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T6B=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T1B;_T65= _T6B->f1;_T69= _T6B->f2;_T68= _T6B->f3;}{enum Cyc_Absyn_Primop p=_T65;void*t=_T69;void*tp=_T68;_T1C= size;_T1D= 
# 529
Cyc_AssnDef_term_size(sess,t);*_T1C= 1U + _T1D;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T6B=_cycalloc(sizeof(struct Cyc_AssnDef_Unop_AssnDef_Term_struct));_T6B->tag= 3;
_T6B->f1= p;_T6B->f2= t;_T6B->f3= tp;_T1E= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T6B;}_T1F= (void*)_T1E;return _T1F;}case 5: _T20= t;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T6B=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T20;_T69= _T6B->f1;_T68= _T6B->f2;}{void*tp=_T69;void*t=_T68;_T21= size;_T22= 
# 532
Cyc_AssnDef_term_size(sess,t);*_T21= 1U + _T22;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T6B=_cycalloc(sizeof(struct Cyc_AssnDef_Cast_AssnDef_Term_struct));_T6B->tag= 5;
_T6B->f1= tp;_T6B->f2= t;_T23= (struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T6B;}_T24= (void*)_T23;return _T24;}case 6: _T25= t;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T6B=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T25;_T69= _T6B->f1;_T68= _T6B->f2;_T67= _T6B->f3;}{void*t1=_T69;void*t2=_T68;void*tp=_T67;_T26= size;_T27= 
# 535
Cyc_AssnDef_term_size(sess,t1);_T28= 1U + _T27;_T29= Cyc_AssnDef_term_size(sess,t2);*_T26= _T28 + _T29;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T6B=_cycalloc(sizeof(struct Cyc_AssnDef_Select_AssnDef_Term_struct));_T6B->tag= 6;
_T6B->f1= t1;_T6B->f2= t2;_T6B->f3= tp;_T2A= (struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T6B;}_T2B= (void*)_T2A;return _T2B;}case 7: _T2C= t;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T6B=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T2C;_T69= _T6B->f1;_T68= _T6B->f2;_T67= _T6B->f3;}{void*t1=_T69;void*t2=_T68;void*t3=_T67;_T2D= size;_T2E= 
# 538
Cyc_AssnDef_term_size(sess,t1);_T2F= 1U + _T2E;_T30= Cyc_AssnDef_term_size(sess,t2);_T31= _T2F + _T30;_T32= Cyc_AssnDef_term_size(sess,t3);*_T2D= _T31 + _T32;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T6B=_cycalloc(sizeof(struct Cyc_AssnDef_Update_AssnDef_Term_struct));_T6B->tag= 7;
_T6B->f1= t1;_T6B->f2= t2;_T6B->f3= t3;_T33= (struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T6B;}_T34= (void*)_T33;return _T34;}case 9: _T35= t;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T6B=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T35;_T69= _T6B->f1;_T6A= _T6B->f2;_T68= _T6B->f3;}{void*t=_T69;unsigned i=_T6A;void*tp=_T68;_T36= size;_T37= 
# 541
Cyc_AssnDef_term_size(sess,t);*_T36= 1U + _T37;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T6B=_cycalloc(sizeof(struct Cyc_AssnDef_Proj_AssnDef_Term_struct));_T6B->tag= 9;
_T6B->f1= t;_T6B->f2= i;_T6B->f3= tp;_T38= (struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T6B;}_T39= (void*)_T38;return _T39;}case 10: _T3A= t;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T6B=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T3A;_T69= _T6B->f1;_T6A= _T6B->f2;_T68= _T6B->f3;}{void*t=_T69;unsigned i=_T6A;void*v=_T68;_T3B= size;_T3C= 
# 544
Cyc_AssnDef_term_size(sess,t);_T3D= 1U + _T3C;_T3E= Cyc_AssnDef_term_size(sess,v);*_T3B= _T3D + _T3E;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T6B=_cycalloc(sizeof(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct));_T6B->tag= 10;
_T6B->f1= t;_T6B->f2= i;_T6B->f3= v;_T3F= (struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T6B;}_T40= (void*)_T3F;return _T40;}case 8: _T41= t;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T6B=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T41;_T64= _T6B->f1;_T6A= _T6B->f2;_T69= _T6B->f3;_T68= _T6B->f4;}{_Bool is_union=_T64;unsigned tag=_T6A;struct Cyc_List_List*ts=_T69;void*tp=_T68;_T42= size;
# 547
*_T42= 1U;{
struct Cyc_List_List*p=ts;_TL7B: if(p!=0)goto _TL79;else{goto _TL7A;}
_TL79: _T43= size;_T44= sess;_T45= p;_T46= _T45->hd;_T47= Cyc_AssnDef_term_size(_T44,_T46);*_T43= *_T43 + _T47;_T48= p;
# 548
p= _T48->tl;goto _TL7B;_TL7A:;}{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T6B=_cycalloc(sizeof(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct));_T6B->tag= 8;
# 550
_T6B->f1= is_union;_T6B->f2= tag;_T6B->f3= ts;_T6B->f4= tp;_T49= (struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T6B;}_T4A= (void*)_T49;return _T4A;}case 12: _T4B= t;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T6B=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T4B;_T69= _T6B->f1;_T66= _T6B->f2;_T68= _T6B->f3;_T67= _T6B->f4;_T63= _T6B->f5;}{struct Cyc_Absyn_Exp*e=_T69;int i=_T66;void*n=_T68;void*v=_T67;void*tp=_T63;_T4C= size;_T4D= 
# 552
Cyc_AssnDef_term_size(sess,v);_T4E= 1U + _T4D;_T4F= Cyc_AssnDef_term_size(sess,n);*_T4C= _T4E + _T4F;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T6B=_cycalloc(sizeof(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct));_T6B->tag= 12;
_T6B->f1= e;_T6B->f2= i;_T6B->f3= n;_T6B->f4= v;_T6B->f5= tp;_T50= (struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T6B;}_T51= (void*)_T50;return _T51;}case 13: _T52= t;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T6B=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T52;_T69= _T6B->f1;_T6A= _T6B->f2;_T68= _T6B->f3;}{void*t=_T69;unsigned i=_T6A;void*tp=_T68;_T53= size;_T54= 
# 555
Cyc_AssnDef_term_size(sess,t);*_T53= 1U + _T54;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T6B=_cycalloc(sizeof(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct));_T6B->tag= 13;
_T6B->f1= t;_T6B->f2= i;_T6B->f3= tp;_T55= (struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T6B;}_T56= (void*)_T55;return _T56;}case 14: _T57= t;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T6B=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T57;_T69= _T6B->f1;_T68= _T6B->f2;_T67= _T6B->f3;}{void*t=_T69;void*i=_T68;void*tp=_T67;_T58= size;_T59= 
# 558
Cyc_AssnDef_term_size(sess,t);_T5A= 1U + _T59;_T5B= Cyc_AssnDef_term_size(sess,i);*_T58= _T5A + _T5B;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T6B=_cycalloc(sizeof(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct));_T6B->tag= 14;
_T6B->f1= t;_T6B->f2= i;_T6B->f3= tp;_T5C= (struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T6B;}_T5D= (void*)_T5C;return _T5D;}default: _T5E= t;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T6B=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T5E;_T69= _T6B->f1;}{void*t=_T69;_T5F= size;_T60= 
# 561
Cyc_AssnDef_term_size(sess,t);*_T5F= 1U + _T60;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T6B=_cycalloc(sizeof(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct));_T6B->tag= 15;
_T6B->f1= t;_T61= (struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T6B;}_T62= (void*)_T61;return _T62;}};}
# 566
struct Cyc_AssnDef_Uint_AssnDef_Term_struct Cyc_AssnDef_zero_value={0,0U,0};
struct Cyc_AssnDef_Uint_AssnDef_Term_struct Cyc_AssnDef_one_value={0,1U,0};
# 569
static struct Cyc_Set_Set*Cyc_AssnDef_empty_term_set (void){struct Cyc_Set_Set**_T0;const struct _CycFn*_T1;struct Cyc_Set_Set**_T2;struct Cyc_Set_Set*_T3;
static struct Cyc_Set_Set**term_set=0;
# 572
if(term_set!=0)goto _TL7C;{struct Cyc_Set_Set**_T4=_cycalloc(sizeof(struct Cyc_Set_Set*));_T1= & Cyc_AssnDef_termcmp__fn;
({__typeof__(Cyc_Set_empty(_T1))_T5=Cyc_Set_empty(_T1);*_T4= _T5;});_T0= (struct Cyc_Set_Set**)_T4;}term_set= _T0;goto _TL7D;_TL7C: _TL7D: _T2= term_set;_T3= *_T2;
return _T3;}struct Cyc_AssnDef_TermHashedInfo{void*term;unsigned size;struct Cyc_Set_Set**free_logicvar_set;};struct Cyc_AssnDef_AssnHashedInfo{void*assn;void*negation;struct Cyc_Set_Set**widened_set;struct Cyc_Set_Set**free_logicvar_set;};struct Cyc_AssnDef_Tables{struct Cyc_Hashtable_Table*term_hash_cons_table;struct Cyc_Hashtable_Table*assn_hash_cons_table;};
# 600
struct Cyc_AssnDef_Tables*Cyc_AssnDef_new_tables (void){struct Cyc_AssnDef_Tables*_T0;{struct Cyc_AssnDef_Tables*_T1=_cycalloc(sizeof(struct Cyc_AssnDef_Tables));_T1->term_hash_cons_table= 0;_T1->assn_hash_cons_table= 0;_T0= (struct Cyc_AssnDef_Tables*)_T1;}return _T0;}void* __attribute__((weak )) Cyc_AssnDef_termhash__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_AssnDef_termhash(a0));}const struct _CycFn Cyc_AssnDef_termhash__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_termhash__entry,(void(*)(void))Cyc_AssnDef_termhash};
# 602
static struct Cyc_Hashtable_Table*Cyc_AssnDef_get_term_hash_cons_table(struct Cyc_Session_Session*sess){struct Cyc_Session_Session*_T0;struct Cyc_AssnDef_Tables*_T1;struct Cyc_Hashtable_Table*_T2;const struct _CycFn*_T3;const struct _CycFn*_T4;struct Cyc_AssnDef_Tables*_T5;struct Cyc_Hashtable_Table*_T6;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T7;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T8;void*_T9;struct Cyc_AssnDef_TermHashedInfo*_TA;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_TB;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_TC;struct Cyc_Set_Set**_TD;void*_TE;struct Cyc_Hashtable_Table*_TF;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T10;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T11;void*_T12;struct Cyc_AssnDef_TermHashedInfo*_T13;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T14;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T15;struct Cyc_Set_Set**_T16;void*_T17;struct Cyc_AssnDef_Tables*_T18;struct Cyc_Hashtable_Table*_T19;_T0= sess;{
# 604
struct Cyc_AssnDef_Tables*tables=_T0->prover;
struct Cyc_Hashtable_Table*h;_T1= tables;_T2= _T1->term_hash_cons_table;
if(_T2!=0)goto _TL7E;_T3= & Cyc_AssnDef_termcmp__fn;_T4= & Cyc_AssnDef_termhash__fn;
h= Cyc_Hashtable_create(221,_T3,_T4);_T5= tables;
_T5->term_hash_cons_table= h;{
struct Cyc_Set_Set*tst=Cyc_AssnDef_empty_term_set();_T6= h;_T7= & Cyc_AssnDef_zero_value;_T8= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T7;_T9= (void*)_T8;{struct Cyc_AssnDef_TermHashedInfo*_T1A=_cycalloc(sizeof(struct Cyc_AssnDef_TermHashedInfo));_TB= & Cyc_AssnDef_zero_value;_TC= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TB;
_T1A->term= (void*)_TC;_T1A->size= 1U;{struct Cyc_Set_Set**_T1B=_cycalloc(sizeof(struct Cyc_Set_Set*));*_T1B= tst;_TD= (struct Cyc_Set_Set**)_T1B;}_T1A->free_logicvar_set= _TD;_TA= (struct Cyc_AssnDef_TermHashedInfo*)_T1A;}_TE= (void*)_TA;Cyc_Hashtable_insert(_T6,_T9,_TE);_TF= h;_T10= & Cyc_AssnDef_one_value;_T11= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T10;_T12= (void*)_T11;{struct Cyc_AssnDef_TermHashedInfo*_T1A=_cycalloc(sizeof(struct Cyc_AssnDef_TermHashedInfo));_T14= & Cyc_AssnDef_one_value;_T15= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T14;
_T1A->term= (void*)_T15;_T1A->size= 1U;{struct Cyc_Set_Set**_T1B=_cycalloc(sizeof(struct Cyc_Set_Set*));*_T1B= tst;_T16= (struct Cyc_Set_Set**)_T1B;}_T1A->free_logicvar_set= _T16;_T13= (struct Cyc_AssnDef_TermHashedInfo*)_T1A;}_T17= (void*)_T13;Cyc_Hashtable_insert(_TF,_T12,_T17);}goto _TL7F;
# 613
_TL7E: _T18= tables;h= _T18->term_hash_cons_table;_TL7F: _T19= h;
return _T19;}}
# 617
static void*Cyc_AssnDef_hash_cons_term(struct Cyc_Session_Session*sess,void*t){struct Cyc_Hashtable_Table*_T0;void*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;void**_T4;struct Cyc_Session_Session*_T5;void*_T6;unsigned*_T7;struct Cyc_Hashtable_Table*_T8;void*_T9;struct Cyc_AssnDef_TermHashedInfo*_TA;void*_TB;void*_TC;struct Cyc_AssnDef_TermHashedInfo**_TD;struct Cyc_AssnDef_TermHashedInfo*_TE;void*_TF;
struct Cyc_Hashtable_Table*h=Cyc_AssnDef_get_term_hash_cons_table(sess);_T0= h;_T1= t;_T2= & Cyc_AssnDef_termcmp__fn;_T3= & Cyc_AssnDef_termhash__fn;_T4= Cyc_Hashtable_lookup_other_opt(_T0,_T1,_T2,_T3);{
struct Cyc_AssnDef_TermHashedInfo**resopt=(struct Cyc_AssnDef_TermHashedInfo**)_T4;
# 621
if(resopt!=0)goto _TL80;{
unsigned size=0U;_T5= sess;_T6= t;_T7= & size;{
void*t2=Cyc_AssnDef_copy_term(_T5,_T6,_T7);_T8= h;_T9= t2;{struct Cyc_AssnDef_TermHashedInfo*_T10=_cycalloc(sizeof(struct Cyc_AssnDef_TermHashedInfo));
_T10->term= t2;_T10->size= size;_T10->free_logicvar_set= 0;_TA= (struct Cyc_AssnDef_TermHashedInfo*)_T10;}_TB= (void*)_TA;Cyc_Hashtable_insert(_T8,_T9,_TB);_TC= t2;
return _TC;}}
# 627
_TL80: _TD= resopt;_TE= *_TD;_TF= _TE->term;return _TF;}}
# 631
unsigned Cyc_AssnDef_term_size(struct Cyc_Session_Session*sess,void*t){void**_T0;unsigned _T1;struct Cyc_AssnDef_TermHashedInfo**_T2;struct Cyc_AssnDef_TermHashedInfo*_T3;unsigned _T4;
struct Cyc_Hashtable_Table*h=Cyc_AssnDef_get_term_hash_cons_table(sess);_T0= Cyc_Hashtable_lookup_opt(h,t);{
struct Cyc_AssnDef_TermHashedInfo**resopt=(struct Cyc_AssnDef_TermHashedInfo**)_T0;
# 635
if(resopt!=0)goto _TL82;
Cyc_AssnDef_hash_cons_term(sess,t);_T1= 
Cyc_AssnDef_term_size(sess,t);return _T1;_TL82: _T2= resopt;{
# 639
struct Cyc_AssnDef_TermHashedInfo*res=*_T2;_T3= res;_T4= _T3->size;
return _T4;}}}extern struct Cyc_Set_Set*Cyc_Set_union_two(struct Cyc_Set_Set*,struct Cyc_Set_Set*);void* __attribute__((weak )) Cyc_Set_union_two__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Set_union_two((struct Cyc_Set_Set*)a0,(struct Cyc_Set_Set*)a1);}const struct _CycFn Cyc_Set_union_two__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Set_union_two__entry,(void(*)(void))Cyc_Set_union_two};extern struct Cyc_Set_Set*Cyc_AssnDef_term_fr_logicvar(struct Cyc_Session_Session*,void*);void* __attribute__((weak )) Cyc_AssnDef_term_fr_logicvar__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_AssnDef_term_fr_logicvar((struct Cyc_Session_Session*)a0,a1);}const struct _CycFn Cyc_AssnDef_term_fr_logicvar__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_term_fr_logicvar__entry,(void(*)(void))Cyc_AssnDef_term_fr_logicvar};
# 646
struct Cyc_Set_Set*Cyc_AssnDef_term_fr_logicvar(struct Cyc_Session_Session*sess,void*t){void**_T0;void**_T1;struct Cyc_AssnDef_TermHashedInfo**_T2;struct Cyc_AssnDef_TermHashedInfo*_T3;struct Cyc_Set_Set**_T4;struct Cyc_AssnDef_TermHashedInfo**_T5;struct Cyc_AssnDef_TermHashedInfo*_T6;struct Cyc_Set_Set**_T7;struct Cyc_Set_Set*_T8;void*_T9;int*_TA;unsigned _TB;const struct _CycFn*_TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;void*_T12;struct Cyc_Set_Set*_T13;struct Cyc_Set_Set*_T14;void*_T15;struct Cyc_Set_Set*_T16;struct Cyc_Set_Set*_T17;struct Cyc_Set_Set*_T18;struct Cyc_Set_Set*_T19;void*_T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;void*_T1F;void*_T20;const struct _CycFn*_T21;struct Cyc_Session_Session*_T22;void*_T23;struct Cyc_List_List*_T24;const struct _CycFn*_T25;struct Cyc_Set_Set*_T26;void*_T27;struct Cyc_List_List*_T28;void*_T29;struct Cyc_AssnDef_TermHashedInfo**_T2A;struct Cyc_AssnDef_TermHashedInfo*_T2B;struct Cyc_Set_Set**_T2C;struct Cyc_Set_Set*_T2D;
struct Cyc_Hashtable_Table*h=Cyc_AssnDef_get_term_hash_cons_table(sess);_T0= Cyc_Hashtable_lookup_opt(h,t);{
struct Cyc_AssnDef_TermHashedInfo**thinfo=(struct Cyc_AssnDef_TermHashedInfo**)_T0;
# 651
if(thinfo!=0)goto _TL84;
t= Cyc_AssnDef_hash_cons_term(sess,t);_T1= Cyc_Hashtable_lookup_opt(h,t);
thinfo= (struct Cyc_AssnDef_TermHashedInfo**)_T1;goto _TL85;_TL84: _TL85: _T2= 
# 656
_check_null(thinfo);_T3= *_T2;_T4= _T3->free_logicvar_set;if(_T4==0)goto _TL86;_T5= thinfo;_T6= *_T5;_T7= _T6->free_logicvar_set;_T8= *_T7;
return _T8;_TL86: {
# 659
struct Cyc_Set_Set*res;{struct Cyc_List_List*_T2E;void*_T2F;void*_T30;void*_T31;_T9= t;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 0: goto _LL4;case 1: _LL4:
# 663
 res= Cyc_AssnDef_empty_term_set();goto _LL0;case 2: _TC= & Cyc_AssnDef_termcmp__fn;_TD= t;
# 666
res= Cyc_Set_singleton(_TC,_TD);goto _LL0;case 12: _TE= t;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T32=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_TE;_T31= _T32->f3;_T30= _T32->f4;}{void*t1=_T31;void*t2=_T30;_T31= t1;_T30= t2;goto _LLA;}case 6: _TF= t;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T32=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_TF;_T31= _T32->f1;_T30= _T32->f2;}_LLA: {void*t1=_T31;void*t2=_T30;_T31= t1;_T30= t2;goto _LLC;}case 10: _T10= t;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T32=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T10;_T31= _T32->f1;_T30= _T32->f3;}_LLC: {void*t1=_T31;void*t2=_T30;_T31= t1;_T30= t2;goto _LLE;}case 4: _T11= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T32=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T11;_T31= _T32->f2;_T30= _T32->f3;}_LLE: {void*t1=_T31;void*t2=_T30;_T31= t1;_T30= t2;goto _LL10;}case 14: _T12= t;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T32=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T12;_T31= _T32->f1;_T30= _T32->f2;}_LL10: {void*t1=_T31;void*t2=_T30;_T13= 
# 677
Cyc_AssnDef_term_fr_logicvar(sess,t1);_T14= Cyc_AssnDef_term_fr_logicvar(sess,t2);res= Cyc_Set_union_two(_T13,_T14);goto _LL0;}case 7: _T15= t;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T32=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T15;_T31= _T32->f1;_T30= _T32->f2;_T2F= _T32->f3;}{void*t1=_T31;void*t2=_T30;void*t3=_T2F;_T16= 
# 680
Cyc_AssnDef_term_fr_logicvar(sess,t1);_T17= Cyc_AssnDef_term_fr_logicvar(sess,t2);_T18= Cyc_Set_union_two(_T16,_T17);_T19= 
Cyc_AssnDef_term_fr_logicvar(sess,t3);
# 680
res= Cyc_Set_union_two(_T18,_T19);goto _LL0;}case 11: _T1A= t;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T32=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T1A;_T31= _T32->f2;}{void*t1=_T31;_T31= t1;goto _LL16;}case 3: _T1B= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T32=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T1B;_T31= _T32->f2;}_LL16: {void*t1=_T31;_T31= t1;goto _LL18;}case 9: _T1C= t;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T32=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T1C;_T31= _T32->f1;}_LL18: {void*t1=_T31;_T31= t1;goto _LL1A;}case 13: _T1D= t;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T32=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T1D;_T31= _T32->f1;}_LL1A: {void*t1=_T31;_T31= t1;goto _LL1C;}case 15: _T1E= t;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T32=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T1E;_T31= _T32->f1;}_LL1C: {void*t1=_T31;_T31= t1;goto _LL1E;}case 5: _T1F= t;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T32=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T1F;_T31= _T32->f2;}_LL1E: {void*t1=_T31;
# 694
res= Cyc_AssnDef_term_fr_logicvar(sess,t1);goto _LL0;}default: _T20= t;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T32=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T20;_T2E= _T32->f3;}{struct Cyc_List_List*ts=_T2E;_T21= & Cyc_AssnDef_term_fr_logicvar__fn;_T22= sess;_T23= (void*)_T22;_T24= ts;{
# 697
struct Cyc_List_List*tsets=Cyc_List_map_c(_T21,_T23,_T24);_T25= & Cyc_Set_union_two__fn;_T26= 
Cyc_AssnDef_empty_term_set();_T27= (void*)_T26;_T28= tsets;_T29= Cyc_List_fold_left(_T25,_T27,_T28);res= (struct Cyc_Set_Set*)_T29;goto _LL0;}}}_LL0:;}_T2A= thinfo;_T2B= *_T2A;{struct Cyc_Set_Set**_T2E=_cycalloc(sizeof(struct Cyc_Set_Set*));
# 701
*_T2E= res;_T2C= (struct Cyc_Set_Set**)_T2E;}_T2B->free_logicvar_set= _T2C;_T2D= res;
return _T2D;}}}
# 705
static _Bool Cyc_AssnDef_logicvar_in_term(struct Cyc_Session_Session*sess,void*lvar,void*t){_Bool _T0;
struct Cyc_Set_Set*lvset=Cyc_AssnDef_term_fr_logicvar(sess,t);_T0= 
# 708
Cyc_Set_member(lvset,lvar);return _T0;}
# 711
void*Cyc_AssnDef_uint(struct Cyc_Session_Session*sess,unsigned i){struct Cyc_AssnDef_Uint_AssnDef_Term_struct _T0;struct Cyc_Session_Session*_T1;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T2;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T3;void*_T4;void*_T5;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct _T6;_T6.tag= 0;
_T6.f1= i;_T6.f2= 0;_T0= _T6;}{struct Cyc_AssnDef_Uint_AssnDef_Term_struct t=_T0;_T1= sess;_T2= & t;_T3= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T2;_T4= (void*)_T3;_T5= 
# 714
Cyc_AssnDef_hash_cons_term(_T1,_T4);return _T5;}}
# 717
void*Cyc_AssnDef_zero (void){struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T0;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1;void*_T2;_T0= & Cyc_AssnDef_zero_value;_T1= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T0;_T2= (void*)_T1;return _T2;}
# 719
void*Cyc_AssnDef_one (void){struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T0;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1;void*_T2;_T0= & Cyc_AssnDef_one_value;_T1= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T0;_T2= (void*)_T1;return _T2;}
# 721
void*Cyc_AssnDef_cnst(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){_Bool _T0;void*_T1;struct Cyc_AssnDef_Const_AssnDef_Term_struct _T2;struct Cyc_Session_Session*_T3;struct Cyc_AssnDef_Const_AssnDef_Term_struct*_T4;struct Cyc_AssnDef_Const_AssnDef_Term_struct*_T5;void*_T6;void*_T7;
struct _tuple17 _T8=Cyc_Evexp_eval_const_uint_exp(sess,e);_Bool _T9;unsigned _TA;_TA= _T8.f0;_T9= _T8.f1;{unsigned c=_TA;_Bool known=_T9;_T0= known;
if(!_T0)goto _TL89;_T1= 
Cyc_AssnDef_uint(sess,c);return _T1;_TL89:{struct Cyc_AssnDef_Const_AssnDef_Term_struct _TB;_TB.tag= 1;
_TB.f1= e;_T2= _TB;}{struct Cyc_AssnDef_Const_AssnDef_Term_struct t=_T2;_T3= sess;_T4= & t;_T5= (struct Cyc_AssnDef_Const_AssnDef_Term_struct*)_T4;_T6= (void*)_T5;_T7= 
Cyc_AssnDef_hash_cons_term(_T3,_T6);return _T7;}}}
# 729
void*Cyc_AssnDef_addr(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Vardecl*vd,void*invok){struct Cyc_Absyn_Vardecl*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_Vardecl*_T4;void*_T5;uintptr_t _T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;void*_T9;void*_TA;struct Cyc_Absyn_Tqual _TB;void*_TC;void*_TD;struct Cyc_AssnDef_Addr_AssnDef_Term_struct _TE;struct Cyc_Session_Session*_TF;struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T10;struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T11;void*_T12;void*_T13;_T0= vd;{
void*tp=_T0->type;{
# 732
void*_T14=Cyc_Absyn_compress(tp);_T1= (int*)_T14;_T2= *_T1;if(_T2!=5)goto _TL8B;goto _LL0;_TL8B: _T4= vd;_T5= _T4->rgn;_T6= (uintptr_t)_T5;
# 736
if(!_T6)goto _TL8D;_T7= vd;_T3= _T7->rgn;goto _TL8E;_TL8D: _T3= Cyc_Absyn_heap_rgn_type;_TL8E:{void*rgn=_T3;_T8= tp;_T9= rgn;_TA= Cyc_Absyn_al_qual_type;_TB= 
Cyc_Absyn_empty_tqual(0U);_TC= Cyc_Absyn_false_type;_TD= Cyc_Absyn_false_type;tp= Cyc_Absyn_at_type(_T8,_T9,_TA,_TB,_TC,_TD);}_LL0:;}{struct Cyc_AssnDef_Addr_AssnDef_Term_struct _T14;_T14.tag= 11;
# 740
_T14.f1= vd;_T14.f2= invok;_T14.f3= tp;_TE= _T14;}{struct Cyc_AssnDef_Addr_AssnDef_Term_struct t=_TE;_TF= sess;_T10= & t;_T11= (struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T10;_T12= (void*)_T11;_T13= 
Cyc_AssnDef_hash_cons_term(_TF,_T12);return _T13;}}}
# 744
void*Cyc_AssnDef_logicvar(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Vardecl*vd,int i,void*tp){struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct _T0;struct Cyc_Session_Session*_T1;struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T2;struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T3;void*_T4;void*_T5;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct _T6;_T6.tag= 2;
_T6.f1= vd;_T6.f2= i;_T6.f3= tp;_T0= _T6;}{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct t=_T0;_T1= sess;_T2= & t;_T3= (struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T2;_T4= (void*)_T3;_T5= 
# 747
Cyc_AssnDef_hash_cons_term(_T1,_T4);return _T5;}}
# 750
void*Cyc_AssnDef_update(struct Cyc_Session_Session*sess,void*t1,void*t2,void*t3){void*_T0;int*_T1;int _T2;void*_T3;_Bool _T4;struct Cyc_Session_Session*_T5;void*_T6;unsigned _T7;void*_T8;void*_T9;int*_TA;int _TB;void*_TC;void*_TD;void*_TE;struct Cyc_AssnDef_Update_AssnDef_Term_struct _TF;struct Cyc_Session_Session*_T10;struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T11;struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T12;void*_T13;void*_T14;
LOOP1:{void*_T15;unsigned _T16;void*_T17;_T0= t2;_T1= (int*)_T0;_T2= *_T1;if(_T2!=13)goto _TL8F;_T3= t2;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T18=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T3;_T17= _T18->f1;_T16= _T18->f2;_T15= _T18->f3;}{void*a=_T17;unsigned i=_T16;void*tp=_T15;
# 760
t2= a;{
void*tpopt=0;
if(tp==0)goto _TL91;_T4= Cyc_Tcutil_is_pointer_type(tp);if(!_T4)goto _TL91;
tpopt= Cyc_Tcutil_pointer_elt_type(tp);goto _TL92;_TL91: _TL92: _T5= sess;_T6= 
Cyc_AssnDef_select(sess,t1,a,tp);_T7= i;_T8= t3;t3= Cyc_AssnDef_aggr_update(_T5,_T6,_T7,_T8);goto LOOP1;}}_TL8F: goto _LL0;_LL0:;}
# 770
LOOP2:{void*_T15;void*_T16;_T9= t1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=7)goto _TL93;_TC= t1;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T17=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_TC;_T16= _T17->f1;_T15= _T17->f2;}_TD= (void*)_T15;_TE= t2;if(_TD!=_TE)goto _TL95;{void*m=_T16;void*t=_T15;
# 773
t1= m;goto LOOP2;}_TL95: goto _LL8;_TL93: _LL8: goto _LL5;_LL5:;}{struct Cyc_AssnDef_Update_AssnDef_Term_struct _T15;_T15.tag= 7;
# 778
_T15.f1= t1;_T15.f2= t2;_T15.f3= t3;_TF= _T15;}{struct Cyc_AssnDef_Update_AssnDef_Term_struct t=_TF;_T10= sess;_T11= & t;_T12= (struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T11;_T13= (void*)_T12;_T14= 
Cyc_AssnDef_hash_cons_term(_T10,_T13);return _T14;}}
# 782
void*Cyc_AssnDef_aggr_update(struct Cyc_Session_Session*sess,void*t1,unsigned i,void*t2){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Session_Session*_T4;void*_T5;unsigned _T6;void*_T7;void*_T8;void*_T9;_Bool _TA;struct Cyc_Session_Session*_TB;_Bool _TC;unsigned _TD;struct Cyc_List_List*_TE;struct _fat_ptr _TF;void*_T10;void*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct _T19;struct Cyc_Session_Session*_T1A;struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T1B;struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T1C;void*_T1D;void*_T1E;
LOOP:{struct Cyc_List_List*_T1F;_Bool _T20;void*_T21;unsigned _T22;void*_T23;_T0= t1;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 10: _T3= t1;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T24=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T3;_T23= _T24->f1;_T22= _T24->f2;_T21= _T24->f3;}{void*t=_T23;unsigned j=_T22;void*t3=_T21;
# 786
if(i!=j)goto _TL98;
# 788
t1= t;goto LOOP;_TL98:
# 791
 if(i >= j)goto _TL9A;_T4= sess;_T5= 
# 794
Cyc_AssnDef_aggr_update(sess,t,i,t2);_T6= j;_T7= t3;_T8= Cyc_AssnDef_aggr_update(_T4,_T5,_T6,_T7);return _T8;_TL9A: goto _LL0;}case 8: _T9= t1;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T24=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T9;_T20= _T24->f1;_T22= _T24->f2;_T1F= _T24->f3;_T23= _T24->f4;}{_Bool is_union=_T20;unsigned tag=_T22;struct Cyc_List_List*ts=_T1F;void*tp=_T23;_TA= is_union;
# 798
if(!_TA)goto _TL9C;_TB= sess;_TC= is_union;_TD= i;{void*_T24[1];_T24[0]= t2;_TF= _tag_fat(_T24,sizeof(void*),1);_TE= Cyc_List_list(_TF);}_T10= tp;_T11= 
Cyc_AssnDef_aggr(_TB,_TC,_TD,_TE,_T10);return _T11;_TL9C: {
# 801
struct Cyc_List_List*revnewts=0;
_TLA1: if(i!=0U)goto _TL9F;else{goto _TLA0;}
_TL9F: if(ts!=0)goto _TLA2;goto _LL6;_TLA2:{struct Cyc_List_List*_T24=_cycalloc(sizeof(struct Cyc_List_List));_T13= ts;
# 805
_T24->hd= _T13->hd;_T24->tl= revnewts;_T12= (struct Cyc_List_List*)_T24;}revnewts= _T12;_T14= ts;
ts= _T14->tl;
# 802
i= i + -1;goto _TLA1;_TLA0:
# 808
 if(ts!=0)goto _TLA4;goto _LL6;_TLA4: _T15= revnewts;{struct Cyc_List_List*_T24=_cycalloc(sizeof(struct Cyc_List_List));
# 810
_T24->hd= t2;_T17= ts;_T24->tl= _T17->tl;_T16= (struct Cyc_List_List*)_T24;}{struct Cyc_List_List*newts=Cyc_List_revappend(_T15,_T16);
void*res=Cyc_AssnDef_aggr(sess,is_union,tag,newts,tp);_T18= res;
return _T18;}}}default: _LL6: goto _LL0;}_LL0:;}{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct _T1F;_T1F.tag= 10;
# 816
_T1F.f1= t1;_T1F.f2= i;_T1F.f3= t2;_T19= _T1F;}{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct t=_T19;_T1A= sess;_T1B= & t;_T1C= (struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T1B;_T1D= (void*)_T1C;_T1E= 
Cyc_AssnDef_hash_cons_term(_T1A,_T1D);return _T1E;}}
# 820
static _Bool Cyc_AssnDef_address_disjoint(void*,void*);
# 823
static _Bool Cyc_AssnDef_term_neq(void*t1,void*t2){struct _tuple16 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;int _T9;_Bool _TA;void*_TB;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_TC;enum Cyc_Absyn_Primop _TD;void*_TE;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TF;enum Cyc_Absyn_Primop _T10;void*_T11;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T12;enum Cyc_Absyn_Primop _T13;void*_T14;int*_T15;int _T16;void*_T17;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T18;enum Cyc_Absyn_Primop _T19;void*_T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;void*_T1F;void*_T20;void*_T21;int*_T22;int _T23;void*_T24;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T25;enum Cyc_Absyn_Primop _T26;void*_T27;int*_T28;unsigned _T29;void*_T2A;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T2B;enum Cyc_Absyn_Primop _T2C;void*_T2D;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T2E;enum Cyc_Absyn_Primop _T2F;void*_T30;int*_T31;int _T32;void*_T33;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T34;enum Cyc_Absyn_Primop _T35;void*_T36;void*_T37;void*_T38;void*_T39;int*_T3A;int _T3B;void*_T3C;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T3D;enum Cyc_Absyn_Primop _T3E;void*_T3F;int*_T40;int _T41;void*_T42;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T43;enum Cyc_Absyn_Primop _T44;void*_T45;int*_T46;int _T47;void*_T48;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T49;enum Cyc_Absyn_Primop _T4A;void*_T4B;void*_T4C;void*_T4D;_Bool _T4E;void*_T4F;int*_T50;int _T51;void*_T52;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T53;enum Cyc_Absyn_Primop _T54;void*_T55;int*_T56;int _T57;void*_T58;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T59;enum Cyc_Absyn_Primop _T5A;void*_T5B;int*_T5C;int _T5D;void*_T5E;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T5F;enum Cyc_Absyn_Primop _T60;void*_T61;void*_T62;void*_T63;_Bool _T64;_Bool _T65;
LOOP:{struct _tuple16 _T66;
_T66.f0= t1;_T66.f1= t2;_T0= _T66;}{struct _tuple16 _T66=_T0;void*_T67;void*_T68;void*_T69;void*_T6A;unsigned _T6B;unsigned _T6C;_T1= _T66.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= _T66.f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 0: _T7= _T66.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T6D=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T7;_T6C= _T6D->f1;}_T8= _T66.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T6D=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T8;_T6B= _T6D->f1;}{unsigned i=_T6C;unsigned j=_T6B;_T9= i!=j;_TA= (_Bool)_T9;
# 827
return _TA;}case 4: _TB= _T66.f1;_TC= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_TB;_TD= _TC->f1;if(_TD!=Cyc_Absyn_Plus)goto _TLA8;goto _LL7;_TLA8: goto _LLD;case 3: _TE= _T66.f1;_TF= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_TE;_T10= _TF->f1;if(_T10!=Cyc_Absyn_Bitnot)goto _TLAA;goto _LLB;_TLAA: goto _LLD;default: goto _LLD;};case 4: _T11= _T66.f0;_T12= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T11;_T13= _T12->f1;if(_T13!=Cyc_Absyn_Plus)goto _TLAC;_T14= _T66.f1;_T15= (int*)_T14;_T16= *_T15;if(_T16!=4)goto _TLAE;_T17= _T66.f1;_T18= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T17;_T19= _T18->f1;if(_T19!=Cyc_Absyn_Plus)goto _TLB0;_T1A= _T66.f0;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T6D=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T1A;_T6A= _T6D->f2;_T69= _T6D->f3;}_T1B= _T66.f1;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T6D=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T1B;_T68= _T6D->f2;_T67= _T6D->f3;}_T1C= (void*)_T6A;_T1D= (void*)_T68;if(_T1C!=_T1D)goto _TLB2;{void*t11=_T6A;void*t12=_T69;void*t21=_T68;void*t22=_T67;
# 830
t1= t12;
t2= t22;goto LOOP;}_TLB2: goto _LL5;_TLB0: goto _LL5;_TLAE: _LL5: _T1E= _T66.f0;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T6D=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T1E;_T6A= _T6D->f2;_T69= _T6D->f3;}_T68= _T66.f1;_T1F= (void*)_T6A;_T20= (void*)_T68;if(_T1F!=_T20)goto _TLB4;{void*t11=_T6A;void*t12=_T69;void*t21=_T68;
# 834
t1= t12;
t2= Cyc_AssnDef_zero();goto LOOP;}_TLB4: _T21= _T66.f1;_T22= (int*)_T21;_T23= *_T22;if(_T23!=3)goto _TLB6;_T24= _T66.f1;_T25= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T24;_T26= _T25->f1;if(_T26!=Cyc_Absyn_Bitnot)goto _TLB8;goto _LLB;_TLB8: goto _LLD;_TLB6: goto _LLD;_TLAC: _T27= _T66.f1;_T28= (int*)_T27;_T29= *_T28;switch(_T29){case 4: _T2A= _T66.f1;_T2B= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T2A;_T2C= _T2B->f1;if(_T2C!=Cyc_Absyn_Plus)goto _TLBB;goto _LL7;_TLBB: goto _LLD;case 3: _T2D= _T66.f1;_T2E= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T2D;_T2F= _T2E->f1;if(_T2F!=Cyc_Absyn_Bitnot)goto _TLBD;goto _LLB;_TLBD: goto _LLD;default: goto _LLD;};default: _T30= _T66.f1;_T31= (int*)_T30;_T32= *_T31;if(_T32!=4)goto _TLBF;_T33= _T66.f1;_T34= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T33;_T35= _T34->f1;if(_T35!=Cyc_Absyn_Plus)goto _TLC1;_LL7: _T6A= _T66.f0;_T36= _T66.f1;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T6D=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T36;_T69= _T6D->f2;_T68= _T6D->f3;}_T37= (void*)_T6A;_T38= (void*)_T69;if(_T37!=_T38)goto _TLC3;{void*t11=_T6A;void*t21=_T69;void*t22=_T68;
# 838
t1= Cyc_AssnDef_zero();
t2= t22;goto LOOP;}_TLC3: _T39= _T66.f0;_T3A= (int*)_T39;_T3B= *_T3A;if(_T3B!=3)goto _TLC5;_T3C= _T66.f0;_T3D= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T3C;_T3E= _T3D->f1;if(_T3E!=Cyc_Absyn_Bitnot)goto _TLC7;goto _LL9;_TLC7: goto _LLD;_TLC5: goto _LLD;_TLC1: _T3F= _T66.f0;_T40= (int*)_T3F;_T41= *_T40;if(_T41!=3)goto _TLC9;_T42= _T66.f0;_T43= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T42;_T44= _T43->f1;if(_T44!=Cyc_Absyn_Bitnot)goto _TLCB;goto _LL9;_TLCB: goto _LLD;_TLC9: goto _LLD;_TLBF: _T45= _T66.f0;_T46= (int*)_T45;_T47= *_T46;if(_T47!=3)goto _TLCD;_T48= _T66.f0;_T49= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T48;_T4A= _T49->f1;if(_T4A!=Cyc_Absyn_Bitnot)goto _TLCF;_LL9: _T4B= _T66.f0;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T6D=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T4B;_T6A= _T6D->f2;}_T69= _T66.f1;_T4C= (void*)_T6A;_T4D= (void*)_T69;if(_T4C!=_T4D)goto _TLD1;{void*t1=_T6A;void*t2=_T69;_T4E= (_Bool)1;
# 842
return _T4E;}_TLD1: _T4F= _T66.f1;_T50= (int*)_T4F;_T51= *_T50;if(_T51!=3)goto _TLD3;_T52= _T66.f1;_T53= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T52;_T54= _T53->f1;if(_T54!=Cyc_Absyn_Bitnot)goto _TLD5;goto _LLB;_TLD5: goto _LLD;_TLD3: goto _LLD;_TLCF: _T55= _T66.f1;_T56= (int*)_T55;_T57= *_T56;if(_T57!=3)goto _TLD7;_T58= _T66.f1;_T59= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T58;_T5A= _T59->f1;if(_T5A!=Cyc_Absyn_Bitnot)goto _TLD9;goto _LLB;_TLD9: goto _LLD;_TLD7: goto _LLD;_TLCD: _T5B= _T66.f1;_T5C= (int*)_T5B;_T5D= *_T5C;if(_T5D!=3)goto _TLDB;_T5E= _T66.f1;_T5F= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T5E;_T60= _T5F->f1;if(_T60!=Cyc_Absyn_Bitnot)goto _TLDD;_LLB: _T6A= _T66.f0;_T61= _T66.f1;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T6D=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T61;_T69= _T6D->f2;}_T62= (void*)_T6A;_T63= (void*)_T69;if(_T62!=_T63)goto _TLDF;{void*t1=_T6A;void*t2=_T69;_T64= (_Bool)1;
# 844
return _T64;}_TLDF: goto _LLD;_TLDD: goto _LLD;_TLDB: _LLD: _T65= 
# 847
Cyc_AssnDef_address_disjoint(t1,t2);return _T65;};}}
# 853
static _Bool Cyc_AssnDef_address_disjoint(void*t1,void*t2){_Bool _T0;struct _tuple16 _T1;void*_T2;int*_T3;unsigned _T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;int _TA;_Bool _TB;_Bool _TC;void*_TD;int*_TE;unsigned _TF;_Bool _T10;void*_T11;void*_T12;int _T13;_Bool _T14;void*_T15;int*_T16;int _T17;void*_T18;void*_T19;_Bool _T1A;void*_T1B;void*_T1C;int*_T1D;unsigned _T1E;void*_T1F;void*_T20;_Bool _T21;_Bool _T22;void*_T23;void*_T24;int*_T25;unsigned _T26;void*_T27;void*_T28;_Bool _T29;
LOOP:
 if(t1!=t2)goto _TLE1;_T0= (_Bool)0;
return _T0;_TLE1:{struct _tuple16 _T2A;
# 858
_T2A.f0= t1;_T2A.f1= t2;_T1= _T2A;}{struct _tuple16 _T2A=_T1;unsigned _T2B;unsigned _T2C;void*_T2D;void*_T2E;int _T2F;int _T30;void*_T31;void*_T32;void*_T33;void*_T34;_T2= _T2A.f0;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 11: _T5= _T2A.f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 11: _T8= _T2A.f0;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T35=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T8;_T34= _T35->f1;_T33= _T35->f2;}_T9= _T2A.f1;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T35=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T9;_T32= _T35->f1;_T31= _T35->f2;}{struct Cyc_Absyn_Vardecl*x=_T34;void*nv1=_T33;struct Cyc_Absyn_Vardecl*y=_T32;void*nv2=_T31;_TA= x!=y;_TB= (_Bool)_TA;
# 861
return _TB;}case 12: _TC= (_Bool)1;
# 863
return _TC;case 13: goto _LLF;case 14: goto _LL13;default: goto _LL15;};case 12: _TD= _T2A.f1;_TE= (int*)_TD;_TF= *_TE;switch(_TF){case 11: _T10= (_Bool)1;
# 865
return _T10;case 12: _T11= _T2A.f0;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T35=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T11;_T34= _T35->f1;_T30= _T35->f2;_T33= _T35->f3;_T32= _T35->f4;}_T12= _T2A.f1;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T35=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T12;_T31= _T35->f1;_T2F= _T35->f2;_T2E= _T35->f3;_T2D= _T35->f4;}{struct Cyc_Absyn_Exp*exp1=_T34;int i1=_T30;void*tm1=_T33;void*nv1=_T32;struct Cyc_Absyn_Exp*exp2=_T31;int i2=_T2F;void*tm2=_T2E;void*nv2=_T2D;
# 870
if(exp1==exp2)goto _TLE6;_T13= 1;goto _TLE7;_TLE6: _T13= i1!=i2;_TLE7: _T14= (_Bool)_T13;return _T14;}case 13: goto _LLF;case 14: goto _LL13;default: goto _LL15;};case 13: _T15= _T2A.f1;_T16= (int*)_T15;_T17= *_T16;if(_T17!=13)goto _TLE8;_T18= _T2A.f0;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T35=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T18;_T34= _T35->f1;_T2C= _T35->f2;}_T19= _T2A.f1;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T35=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T19;_T33= _T35->f1;_T2B= _T35->f2;}{void*tm1=_T34;unsigned i=_T2C;void*tm2=_T33;unsigned j=_T2B;
# 874
if(tm1!=tm2)goto _TLEA;if(i==j)goto _TLEA;_T1A= (_Bool)1;
return _T1A;_TLEA:
 t1= tm1;
t2= tm2;goto LOOP;}_TLE8: _T1B= _T2A.f0;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T35=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T1B;_T34= _T35->f1;}{void*tm1=_T34;
# 888
t1= tm1;goto LOOP;}case 14: _T1C= _T2A.f1;_T1D= (int*)_T1C;_T1E= *_T1D;switch(_T1E){case 14: _T1F= _T2A.f0;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T35=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T1F;_T34= _T35->f1;_T33= _T35->f2;}_T20= _T2A.f1;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T35=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T20;_T32= _T35->f1;_T31= _T35->f2;}{void*tm1=_T34;void*i1=_T33;void*tm2=_T32;void*i2=_T31;
# 880
if(tm1!=tm2)goto _TLED;_T21= Cyc_AssnDef_term_neq(i1,i2);if(!_T21)goto _TLED;_T22= (_Bool)1;
return _T22;_TLED:
 t1= tm1;
t2= tm2;goto LOOP;}case 13: goto _LLF;default: _T23= _T2A.f0;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T35=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T23;_T34= _T35->f1;}{void*tm1=_T34;
# 894
t1= tm1;goto LOOP;}};default: _T24= _T2A.f1;_T25= (int*)_T24;_T26= *_T25;switch(_T26){case 13: _LLF: _T27= _T2A.f1;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T35=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T27;_T34= _T35->f1;}{void*tm2=_T34;
# 891
t2= tm2;goto LOOP;}case 14: _LL13: _T28= _T2A.f1;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T35=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T28;_T34= _T35->f1;}{void*tm2=_T34;
# 897
t2= tm2;goto LOOP;}default: _LL15: _T29= (_Bool)0;
# 900
return _T29;};};}}struct _tuple18{int f0;void*f1;};struct _tuple18;
# 904
struct _tuple11 Cyc_AssnDef_split_addr(void*a){_Bool _T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_List_List*_T5;struct _tuple18*_T6;unsigned _T7;struct _tuple11 _T8;
# 906
struct Cyc_List_List*fields=0;
_TLF0: _T0= (_Bool)1;if(_T0)goto _TLF1;else{goto _TLF2;}
_TLF1:{void*_T9;unsigned _TA;void*_TB;_T1= a;_T2= (int*)_T1;_T3= *_T2;if(_T3!=13)goto _TLF3;_T4= a;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_TC=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T4;_TB= _TC->f1;_TA= _TC->f2;_T9= _TC->f3;}{void*r=_TB;unsigned i=_TA;void*tp=_T9;{struct Cyc_List_List*_TC=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_TD=_cycalloc(sizeof(struct _tuple18));_T7= i;
# 910
_TD->f0= (int)_T7;_TD->f1= tp;_T6= (struct _tuple18*)_TD;}_TC->hd= _T6;_TC->tl= fields;_T5= (struct Cyc_List_List*)_TC;}fields= _T5;
a= r;goto _TLF0;}_TLF3:{struct _tuple11 _TC;
# 914
_TC.f0= a;_TC.f1= fields;_T8= _TC;}return _T8;;}goto _TLF0;_TLF2:;}
# 919
void*Cyc_AssnDef_apply_aggr_update(struct Cyc_Session_Session*sess,void*a,struct Cyc_List_List*fields,void*v){void*_T0;struct Cyc_List_List*_T1;void*_T2;_Bool _T3;struct Cyc_Session_Session*_T4;void*_T5;int _T6;unsigned _T7;struct Cyc_Session_Session*_T8;struct Cyc_Session_Session*_T9;void*_TA;int _TB;unsigned _TC;void*_TD;void*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;void*_T11;void*_T12;void*_T13;
# 921
if(fields!=0)goto _TLF5;_T0= v;
return _T0;_TLF5: _T1= fields;_T2= _T1->hd;{
struct _tuple18*_T14=(struct _tuple18*)_T2;void*_T15;int _T16;{struct _tuple18 _T17=*_T14;_T16= _T17.f0;_T15= _T17.f1;}{int i=_T16;void*tpopt=_T15;
void*tp=0;
if(tpopt==0)goto _TLF7;_T3= Cyc_Tcutil_is_pointer_type(tpopt);if(!_T3)goto _TLF7;
tp= Cyc_Tcutil_pointer_elt_type(tpopt);goto _TLF8;_TLF7: _TLF8: _T4= sess;_T5= a;_T6= i;_T7= (unsigned)_T6;_T8= sess;_T9= sess;_TA= a;_TB= i;_TC= (unsigned)_TB;_TD= tp;_TE= 
Cyc_AssnDef_proj(_T9,_TA,_TC,_TD);_TF= fields;_T10= _TF->tl;_T11= v;_T12= Cyc_AssnDef_apply_aggr_update(_T8,_TE,_T10,_T11);{void*res=Cyc_AssnDef_aggr_update(_T4,_T5,_T7,_T12);_T13= res;
return _T13;}}}}
# 931
static void*Cyc_AssnDef_proj_fields(struct Cyc_Session_Session*sess,void*v,struct Cyc_List_List*fs){struct Cyc_List_List*_T0;void*_T1;_Bool _T2;struct Cyc_Session_Session*_T3;void*_T4;int _T5;unsigned _T6;void*_T7;struct Cyc_Session_Session*_T8;void*_T9;int _TA;unsigned _TB;struct Cyc_List_List*_TC;void*_TD;
_TLFC: if(fs!=0)goto _TLFA;else{goto _TLFB;}
_TLFA: _T0= fs;_T1= _T0->hd;{struct _tuple18*_TE=(struct _tuple18*)_T1;void*_TF;int _T10;{struct _tuple18 _T11=*_TE;_T10= _T11.f0;_TF= _T11.f1;}{int i=_T10;void*tpopt=_TF;
if(tpopt==0)goto _TLFD;_T2= Cyc_Tcutil_is_pointer_type(tpopt);if(!_T2)goto _TLFD;_T3= sess;_T4= v;_T5= i;_T6= (unsigned)_T5;_T7= 
Cyc_Tcutil_pointer_elt_type(tpopt);v= Cyc_AssnDef_proj(_T3,_T4,_T6,_T7);goto _TLFE;
# 937
_TLFD: _T8= sess;_T9= v;_TA= i;_TB= (unsigned)_TA;v= Cyc_AssnDef_proj(_T8,_T9,_TB,0);_TLFE:;}}_TC= fs;
# 932
fs= _TC->tl;goto _TLFC;_TLFB: _TD= v;
# 939
return _TD;}
# 944
static _Bool Cyc_AssnDef_only_pointers(struct Cyc_Session_Session*sess,void*t){int*_T0;unsigned _T1;_Bool _T2;struct Cyc_Session_Session*_T3;struct Cyc_Absyn_ArrayInfo _T4;void*_T5;_Bool _T6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7;void*_T8;int*_T9;int _TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TD;union Cyc_Absyn_AggrInfo _TE;struct _union_AggrInfo_KnownAggr _TF;unsigned _T10;void*_T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_KnownAggr _T13;struct Cyc_Absyn_Aggrdecl**_T14;struct Cyc_Absyn_Aggrdecl*_T15;struct Cyc_Absyn_AggrdeclImpl*_T16;_Bool _T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_Absyn_Aggrdecl*_T1B;struct Cyc_Absyn_AggrdeclImpl*_T1C;struct Cyc_Absyn_AggrdeclImpl*_T1D;struct Cyc_Session_Session*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Aggrfield*_T22;void*_T23;_Bool _T24;_Bool _T25;struct Cyc_List_List*_T26;_Bool _T27;struct Cyc_Session_Session*_T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc_Absyn_Aggrfield*_T2B;void*_T2C;_Bool _T2D;_Bool _T2E;struct Cyc_List_List*_T2F;_Bool _T30;_Bool _T31;
void*_T32=Cyc_Absyn_compress(t);struct Cyc_List_List*_T33;struct Cyc_Absyn_Aggrdecl*_T34;struct Cyc_Absyn_ArrayInfo _T35;_T0= (int*)_T32;_T1= *_T0;switch(_T1){case 4: _T2= (_Bool)1;
# 947
return _T2;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T36=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T32;_T35= _T36->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T35;_T3= sess;_T4= ai;_T5= _T4.elt_type;_T6= 
# 950
Cyc_AssnDef_only_pointers(_T3,_T5);return _T6;}case 0: _T7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_T8= _T7->f1;_T9= (int*)_T8;_TA= *_T9;if(_TA!=24)goto _TL100;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_TC= _TB->f1;_TD= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TC;_TE= _TD->f1;_TF= _TE.KnownAggr;_T10= _TF.tag;if(_T10!=2)goto _TL102;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_T11= _T36->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T37=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T11;_T12= _T37->f1;_T13= _T12.KnownAggr;_T14= _T13.val;{struct Cyc_Absyn_Aggrdecl*_T38=*_T14;_T34= _T38;}}_T33= _T36->f2;}{struct Cyc_Absyn_Aggrdecl*ad=_T34;struct Cyc_List_List*ts=_T33;_T15= ad;_T16= _T15->impl;
# 953
if(_T16!=0)goto _TL104;_T17= (_Bool)0;
return _T17;_TL104: _T18= ad;_T19= _T18->tvs;_T1A= ts;{
struct Cyc_List_List*subst=Cyc_List_zip(_T19,_T1A);_T1B= ad;_T1C= _T1B->impl;_T1D= 
_check_null(_T1C);{struct Cyc_List_List*fs=_T1D->fields;_TL109: if(fs!=0)goto _TL107;else{goto _TL108;}
_TL107: _T1E= sess;_T1F= subst;_T20= fs;_T21= _T20->hd;_T22= (struct Cyc_Absyn_Aggrfield*)_T21;_T23= _T22->type;{void*t=Cyc_Tcutil_substitute(_T1E,_T1F,_T23);_T24= 
Cyc_AssnDef_only_pointers(sess,t);if(_T24)goto _TL10A;else{goto _TL10C;}
_TL10C: _T25= (_Bool)0;return _T25;_TL10A:;}_T26= fs;
# 956
fs= _T26->tl;goto _TL109;_TL108:;}_T27= (_Bool)1;
# 961
return _T27;}}_TL102: goto _LL9;_TL100: goto _LL9;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T36=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T32;_T33= _T36->f3;}{struct Cyc_List_List*fs=_T33;
# 964
_TL110: if(fs!=0)goto _TL10E;else{goto _TL10F;}
_TL10E: _T28= sess;_T29= fs;_T2A= _T29->hd;_T2B= (struct Cyc_Absyn_Aggrfield*)_T2A;_T2C= _T2B->type;_T2D= Cyc_AssnDef_only_pointers(_T28,_T2C);if(_T2D)goto _TL111;else{goto _TL113;}
_TL113: _T2E= (_Bool)0;return _T2E;_TL111: _T2F= fs;
# 964
fs= _T2F->tl;goto _TL110;_TL10F: _T30= (_Bool)1;
# 967
return _T30;}default: _LL9: _T31= (_Bool)0;
# 970
return _T31;};}
# 975
static _Bool Cyc_AssnDef_only_bits(struct Cyc_Session_Session*sess,void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;unsigned _T5;_Bool _T6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7;void*_T8;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T9;union Cyc_Absyn_AggrInfo _TA;struct _union_AggrInfo_KnownAggr _TB;unsigned _TC;void*_TD;union Cyc_Absyn_AggrInfo _TE;struct _union_AggrInfo_KnownAggr _TF;struct Cyc_Absyn_Aggrdecl**_T10;struct Cyc_Absyn_Aggrdecl*_T11;struct Cyc_Absyn_AggrdeclImpl*_T12;_Bool _T13;struct Cyc_Absyn_Aggrdecl*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_Absyn_Aggrdecl*_T17;struct Cyc_Absyn_AggrdeclImpl*_T18;struct Cyc_Absyn_AggrdeclImpl*_T19;struct Cyc_Session_Session*_T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;void*_T1D;struct Cyc_Absyn_Aggrfield*_T1E;void*_T1F;_Bool _T20;_Bool _T21;struct Cyc_List_List*_T22;_Bool _T23;struct Cyc_Session_Session*_T24;struct Cyc_Absyn_ArrayInfo _T25;void*_T26;_Bool _T27;struct Cyc_Session_Session*_T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc_Absyn_Aggrfield*_T2B;void*_T2C;_Bool _T2D;_Bool _T2E;struct Cyc_List_List*_T2F;_Bool _T30;_Bool _T31;
void*_T32=Cyc_Absyn_compress(t);struct Cyc_Absyn_ArrayInfo _T33;struct Cyc_List_List*_T34;struct Cyc_Absyn_Aggrdecl*_T35;_T0= (int*)_T32;_T1= *_T0;switch(_T1){case 0: _T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 0: goto _LL4;case 1: _LL4: goto _LL6;case 2: _LL6: goto _LL8;case 19: _LL8: goto _LLA;case 20: _LLA: goto _LLC;case 5: _LLC: goto _LLE;case 3: _LLE: _T6= (_Bool)1;
# 984
return _T6;case 24: _T7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_T8= _T7->f1;_T9= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T8;_TA= _T9->f1;_TB= _TA.KnownAggr;_TC= _TB.tag;if(_TC!=2)goto _TL116;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_TD= _T36->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T37=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TD;_TE= _T37->f1;_TF= _TE.KnownAggr;_T10= _TF.val;{struct Cyc_Absyn_Aggrdecl*_T38=*_T10;_T35= _T38;}}_T34= _T36->f2;}{struct Cyc_Absyn_Aggrdecl*ad=_T35;struct Cyc_List_List*ts=_T34;_T11= ad;_T12= _T11->impl;
# 990
if(_T12!=0)goto _TL118;_T13= (_Bool)0;
return _T13;_TL118: _T14= ad;_T15= _T14->tvs;_T16= ts;{
struct Cyc_List_List*subst=Cyc_List_zip(_T15,_T16);_T17= ad;_T18= _T17->impl;_T19= 
_check_null(_T18);{struct Cyc_List_List*fs=_T19->fields;_TL11D: if(fs!=0)goto _TL11B;else{goto _TL11C;}
_TL11B: _T1A= sess;_T1B= subst;_T1C= fs;_T1D= _T1C->hd;_T1E= (struct Cyc_Absyn_Aggrfield*)_T1D;_T1F= _T1E->type;{void*t=Cyc_Tcutil_substitute(_T1A,_T1B,_T1F);_T20= 
Cyc_AssnDef_only_bits(sess,t);if(_T20)goto _TL11E;else{goto _TL120;}
_TL120: _T21= (_Bool)0;return _T21;_TL11E:;}_T22= fs;
# 993
fs= _T22->tl;goto _TL11D;_TL11C:;}_T23= (_Bool)1;
# 998
return _T23;}}_TL116: goto _LL15;default: goto _LL15;};case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T36=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T32;_T33= _T36->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T33;_T24= sess;_T25= ai;_T26= _T25.elt_type;_T27= 
# 987
Cyc_AssnDef_only_bits(_T24,_T26);return _T27;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T36=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T32;_T34= _T36->f3;}{struct Cyc_List_List*fs=_T34;
# 1001
_TL124: if(fs!=0)goto _TL122;else{goto _TL123;}
_TL122: _T28= sess;_T29= fs;_T2A= _T29->hd;_T2B= (struct Cyc_Absyn_Aggrfield*)_T2A;_T2C= _T2B->type;_T2D= Cyc_AssnDef_only_bits(_T28,_T2C);if(_T2D)goto _TL125;else{goto _TL127;}
_TL127: _T2E= (_Bool)0;return _T2E;_TL125: _T2F= fs;
# 1001
fs= _T2F->tl;goto _TL124;_TL123: _T30= (_Bool)1;
# 1004
return _T30;}default: _LL15: _T31= (_Bool)0;
# 1007
return _T31;};}
# 1011
void*Cyc_AssnDef_select(struct Cyc_Session_Session*sess,void*t1,void*t2,void*tp){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;_Bool _T5;_Bool _T6;_Bool _T7;_Bool _T8;_Bool _T9;_Bool _TA;struct Cyc_Session_Session*_TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_AssnDef_Select_AssnDef_Term_struct _TF;struct Cyc_Session_Session*_T10;struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T11;struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T12;void*_T13;void*_T14;
LOOP:{void*_T15;void*_T16;void*_T17;_T0= t1;_T1= (int*)_T0;_T2= *_T1;if(_T2!=7)goto _TL128;_T3= t1;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T18=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T3;_T17= _T18->f1;_T16= _T18->f2;_T15= _T18->f3;}{void*m=_T17;void*a1=_T16;void*v=_T15;
# 1015
if(a1!=t2)goto _TL12A;_T4= v;
return _T4;_TL12A: _T5= 
Cyc_AssnDef_address_disjoint(a1,t2);if(!_T5)goto _TL12C;
t1= m;goto LOOP;_TL12C:
# 1028
 if(tp==0)goto _TL12E;{
void*_T18=tp;void*tp=_T18;_T6= 
Cyc_AssnDef_only_pointers(sess,tp);if(!_T6)goto _TL130;{
void*vtopt=Cyc_AssnDef_get_term_type(v);
if(vtopt==0)goto _TL132;{
void*vt=vtopt;_T7= 
Cyc_AssnDef_only_bits(sess,vt);if(!_T7)goto _TL134;
t1= m;goto LOOP;_TL134:;}goto _TL133;_TL132: _TL133: {
# 1039
void*a1opt=Cyc_AssnDef_get_term_type(a1);
if(a1opt==0)goto _TL136;_T8= Cyc_Tcutil_is_pointer_type(a1opt);if(!_T8)goto _TL136;{
void*vt=Cyc_Tcutil_pointer_elt_type(a1opt);_T9= 
Cyc_AssnDef_only_bits(sess,vt);if(!_T9)goto _TL138;
t1= m;goto LOOP;_TL138:;}goto _TL137;_TL136: _TL137:;}}goto _TL131;_TL130: _TL131:;}goto _TL12F;_TL12E: _TL12F: goto _LL0;}_TL128: goto _LL0;_LL0:;}{
# 1054
struct _tuple11 _T15=Cyc_AssnDef_split_addr(t2);struct Cyc_List_List*_T16;void*_T17;_T17= _T15.f0;_T16= _T15.f1;{void*root=_T17;struct Cyc_List_List*fields=_T16;
if(fields==0)goto _TL13A;{
void*topt=Cyc_AssnDef_get_term_type(t1);
if(topt==0)goto _TL13C;_TA= Cyc_Tcutil_is_pointer_type(topt);if(!_TA)goto _TL13C;
topt= Cyc_Tcutil_pointer_elt_type(topt);goto _TL13D;_TL13C: _TL13D: _TB= sess;_TC= 
Cyc_AssnDef_select(sess,t1,root,topt);_TD= fields;_TE= Cyc_AssnDef_proj_fields(_TB,_TC,_TD);return _TE;}_TL13A:{struct Cyc_AssnDef_Select_AssnDef_Term_struct _T18;_T18.tag= 6;
# 1062
_T18.f1= t1;_T18.f2= t2;_T18.f3= tp;_TF= _T18;}{struct Cyc_AssnDef_Select_AssnDef_Term_struct t=_TF;_T10= sess;_T11= & t;_T12= (struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T11;_T13= (void*)_T12;_T14= 
# 1064
Cyc_AssnDef_hash_cons_term(_T10,_T13);return _T14;}}}}
# 1074
void*Cyc_AssnDef_proj(struct Cyc_Session_Session*sess,void*t1,unsigned i,void*tp){void*_T0;int*_T1;unsigned _T2;void*_T3;_Bool _T4;unsigned _T5;int _T6;unsigned _T7;struct Cyc_List_List*_T8;unsigned _T9;int _TA;void*_TB;struct Cyc_List_List*_TC;void*_TD;void*_TE;void*_TF;int*_T10;unsigned _T11;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12;void*_T13;int*_T14;int _T15;void*_T16;union Cyc_Absyn_AggrInfo _T17;struct _union_AggrInfo_KnownAggr _T18;unsigned _T19;union Cyc_Absyn_AggrInfo _T1A;struct _union_AggrInfo_KnownAggr _T1B;struct Cyc_Absyn_Aggrdecl**_T1C;struct Cyc_Absyn_Aggrdecl*_T1D;enum Cyc_Absyn_AggrKind _T1E;int _T1F;union Cyc_Absyn_AggrInfo _T20;struct _union_AggrInfo_UnknownAggr _T21;struct _tuple2 _T22;enum Cyc_Absyn_AggrKind _T23;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T24;enum Cyc_Absyn_AggrKind _T25;struct Cyc_AssnDef_Proj_AssnDef_Term_struct _T26;struct Cyc_Session_Session*_T27;struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T28;struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T29;void*_T2A;void*_T2B;
LOOP:{void*_T2C;void*_T2D;unsigned _T2E;_Bool _T2F;_T0= t1;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 8: _T3= t1;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T30=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T3;_T2F= _T30->f1;_T2E= _T30->f2;_T2D= _T30->f3;}{_Bool is_union=_T2F;unsigned tag=_T2E;struct Cyc_List_List*ts=_T2D;
# 1078
int n=Cyc_List_length(ts);_T4= is_union;
if(_T4)goto _TL13F;else{goto _TL141;}_TL141: _T5= i;_T6= n;_T7= (unsigned)_T6;if(_T5 >= _T7)goto _TL13F;_T8= ts;_T9= i;_TA= (int)_T9;_TB= 
Cyc_List_nth(_T8,_TA);return _TB;
_TL13F: if(tag!=i)goto _TL142;if(n < 1)goto _TL142;_TC= 
_check_null(ts);_TD= _TC->hd;return _TD;
# 1084
_TL142: goto _LL0;}case 10: _TE= t1;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T30=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_TE;_T2D= _T30->f1;_T2E= _T30->f2;_T2C= _T30->f3;}{void*t=_T2D;unsigned j=_T2E;void*t2=_T2C;
# 1086
if(i!=j)goto _TL144;_TF= t2;
return _TF;_TL144: {
# 1090
void*topt=Cyc_AssnDef_get_term_type(t1);
if(topt!=0)goto _TL146;goto NOREDUCE;_TL146:{
# 1093
void*_T30=Cyc_Absyn_compress(topt);union Cyc_Absyn_AggrInfo _T31;_T10= (int*)_T30;_T11= *_T10;switch(_T11){case 0: _T12= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T30;_T13= _T12->f1;_T14= (int*)_T13;_T15= *_T14;if(_T15!=24)goto _TL149;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T30;_T16= _T32->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T33=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T16;_T31= _T33->f1;}}{union Cyc_Absyn_AggrInfo ai=_T31;{struct Cyc_Absyn_Aggrdecl*_T32;_T17= ai;_T18= _T17.KnownAggr;_T19= _T18.tag;if(_T19!=2)goto _TL14B;_T1A= ai;_T1B= _T1A.KnownAggr;_T1C= _T1B.val;{struct Cyc_Absyn_Aggrdecl*_T33=*_T1C;_T32= _T33;}{struct Cyc_Absyn_Aggrdecl*ad=_T32;_T1D= ad;_T1E= _T1D->kind;_T1F= (int)_T1E;
# 1097
if(_T1F!=1)goto _TL14D;goto NOREDUCE;_TL14D: goto _LLE;}_TL14B: _T20= ai;_T21= _T20.UnknownAggr;_T22= _T21.val;_T23= _T22.f0;if(_T23!=Cyc_Absyn_UnionA)goto _TL14F;goto NOREDUCE;_TL14F: goto _LLE;_LLE:;}goto _LL7;}_TL149: goto _LLC;case 7: _T24= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T30;_T25= _T24->f1;if(_T25!=Cyc_Absyn_UnionA)goto _TL151;goto NOREDUCE;_TL151: goto _LLC;default: _LLC: goto _LL7;}_LL7:;}
# 1111
t1= t;goto LOOP;}}default: goto _LL0;}_LL0:;}
# 1117
NOREDUCE:{struct Cyc_AssnDef_Proj_AssnDef_Term_struct _T2C;_T2C.tag= 9;
_T2C.f1= t1;_T2C.f2= i;_T2C.f3= tp;_T26= _T2C;}{struct Cyc_AssnDef_Proj_AssnDef_Term_struct t=_T26;_T27= sess;_T28= & t;_T29= (struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T28;_T2A= (void*)_T29;_T2B= 
Cyc_AssnDef_hash_cons_term(_T27,_T2A);return _T2B;}}
# 1122
void*Cyc_AssnDef_aggr(struct Cyc_Session_Session*sess,_Bool is_union,unsigned tag,struct Cyc_List_List*ts,void*tp){struct Cyc_AssnDef_Aggr_AssnDef_Term_struct _T0;struct Cyc_Session_Session*_T1;struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T2;struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T3;void*_T4;void*_T5;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct _T6;_T6.tag= 8;
# 1126
_T6.f1= is_union;_T6.f2= tag;_T6.f3= ts;_T6.f4= tp;_T0= _T6;}{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct t=_T0;_T1= sess;_T2= & t;_T3= (struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T2;_T4= (void*)_T3;_T5= 
# 1128
Cyc_AssnDef_hash_cons_term(_T1,_T4);return _T5;}}
# 1131
void*Cyc_AssnDef_struct_aggr(struct Cyc_Session_Session*sess,struct Cyc_List_List*ts,void*tp){struct Cyc_Session_Session*_T0;_Bool _T1;unsigned _T2;struct Cyc_List_List*_T3;void*_T4;void*_T5;_T0= sess;_T1= (_Bool)0;_T2= - 1U;_T3= ts;_T4= tp;_T5= 
Cyc_AssnDef_aggr(_T0,_T1,_T2,_T3,_T4);return _T5;}
# 1135
void*Cyc_AssnDef_datatype_aggr(struct Cyc_Session_Session*sess,unsigned tag,struct Cyc_List_List*ts,void*tp){struct Cyc_Session_Session*_T0;_Bool _T1;unsigned _T2;struct Cyc_List_List*_T3;void*_T4;void*_T5;_T0= sess;_T1= (_Bool)0;_T2= tag;_T3= ts;_T4= tp;_T5= 
Cyc_AssnDef_aggr(_T0,_T1,_T2,_T3,_T4);return _T5;}
# 1139
void*Cyc_AssnDef_union_aggr(struct Cyc_Session_Session*sess,unsigned tag,struct Cyc_List_List*ts,void*tp){struct Cyc_Session_Session*_T0;_Bool _T1;unsigned _T2;struct Cyc_List_List*_T3;void*_T4;void*_T5;_T0= sess;_T1= (_Bool)1;_T2= tag;_T3= ts;_T4= tp;_T5= 
Cyc_AssnDef_aggr(_T0,_T1,_T2,_T3,_T4);return _T5;}
# 1143
void*Cyc_AssnDef_tagof_tm(struct Cyc_Session_Session*sess,void*t1){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;int*_T6;unsigned _T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;int*_TA;int _TB;void*_TC;union Cyc_Absyn_AggrInfo _TD;struct _union_AggrInfo_KnownAggr _TE;unsigned _TF;union Cyc_Absyn_AggrInfo _T10;struct _union_AggrInfo_KnownAggr _T11;struct Cyc_Absyn_Aggrdecl**_T12;struct Cyc_Absyn_Aggrdecl*_T13;enum Cyc_Absyn_AggrKind _T14;int _T15;void*_T16;union Cyc_Absyn_AggrInfo _T17;struct _union_AggrInfo_UnknownAggr _T18;struct _tuple2 _T19;enum Cyc_Absyn_AggrKind _T1A;void*_T1B;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T1C;enum Cyc_Absyn_AggrKind _T1D;void*_T1E;struct Cyc_AssnDef_Tagof_AssnDef_Term_struct _T1F;struct Cyc_Session_Session*_T20;struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T21;struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T22;void*_T23;void*_T24;{void*_T25;unsigned _T26;_T0= t1;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 8: _T3= t1;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T27=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T3;_T26= _T27->f2;}{unsigned tag=_T26;_T4= 
# 1146
Cyc_AssnDef_uint(sess,tag);return _T4;}case 10: _T5= t1;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T27=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T5;_T25= _T27->f1;_T26= _T27->f2;}{void*t=_T25;unsigned j=_T26;
# 1149
void*topt=Cyc_AssnDef_get_term_type(t1);
if(topt!=0)goto _TL154;goto _LL0;_TL154:{
# 1152
void*_T27=Cyc_Absyn_compress(topt);union Cyc_Absyn_AggrInfo _T28;_T6= (int*)_T27;_T7= *_T6;switch(_T7){case 0: _T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_T9= _T8->f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=24)goto _TL157;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T29=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_TC= _T29->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T2A=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TC;_T28= _T2A->f1;}}{union Cyc_Absyn_AggrInfo ai=_T28;{struct Cyc_Absyn_Aggrdecl*_T29;_TD= ai;_TE= _TD.KnownAggr;_TF= _TE.tag;if(_TF!=2)goto _TL159;_T10= ai;_T11= _T10.KnownAggr;_T12= _T11.val;{struct Cyc_Absyn_Aggrdecl*_T2A=*_T12;_T29= _T2A;}{struct Cyc_Absyn_Aggrdecl*ad=_T29;_T13= ad;_T14= _T13->kind;_T15= (int)_T14;
# 1156
if(_T15!=1)goto _TL15B;_T16= 
Cyc_AssnDef_uint(sess,j);return _T16;_TL15B: goto _LLE;}_TL159: _T17= ai;_T18= _T17.UnknownAggr;_T19= _T18.val;_T1A= _T19.f0;if(_T1A!=Cyc_Absyn_UnionA)goto _TL15D;_T1B= 
# 1160
Cyc_AssnDef_uint(sess,j);return _T1B;_TL15D: goto _LLE;_LLE:;}goto _LL7;}_TL157: goto _LLC;case 7: _T1C= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T27;_T1D= _T1C->f1;if(_T1D!=Cyc_Absyn_UnionA)goto _TL15F;_T1E= 
# 1166
Cyc_AssnDef_uint(sess,j);return _T1E;_TL15F: goto _LLC;default: _LLC: goto _LL7;}_LL7:;}goto _LL0;}default: goto _LL0;}_LL0:;}{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct _T25;_T25.tag= 15;
# 1174
_T25.f1= t1;_T1F= _T25;}{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct t=_T1F;_T20= sess;_T21= & t;_T22= (struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T21;_T23= (void*)_T22;_T24= 
Cyc_AssnDef_hash_cons_term(_T20,_T23);return _T24;}}
# 1178
int Cyc_AssnDef_int_rank(void*tp){int _T0;int*_T1;int _T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;enum Cyc_Absyn_Size_of _T8;int _T9;int _TA;int _TB;
if(tp!=0)goto _TL161;_T0= - 1;
return _T0;_TL161: {
void*_TC=Cyc_Absyn_compress(tp);enum Cyc_Absyn_Size_of _TD;_T1= (int*)_TC;_T2= *_T1;if(_T2!=0)goto _TL163;_T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TL165;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_T7= _TE->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TF=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_TD= _TF->f2;}}{enum Cyc_Absyn_Size_of sz=_TD;_T8= sz;_T9= (int)_T8;switch(_T9){case Cyc_Absyn_Char_sz:
# 1185
 return 0;case Cyc_Absyn_Short_sz:
# 1187
 return 1;case Cyc_Absyn_Int_sz:
# 1189
 return 2;case Cyc_Absyn_Long_sz:
# 1191
 return 3;case Cyc_Absyn_IntPtr_sz: goto _LL11;case Cyc_Absyn_Size_sz: _LL11:
# 1194
 return 4;case Cyc_Absyn_LongLong_sz:
# 1196
 return 5;case Cyc_Absyn_Int128_sz:
# 1198
 return 6;default: _TA= - 1;
# 1200
return _TA;};}goto _TL166;_TL165: goto _LL3;_TL166: goto _TL164;_TL163: _LL3: _TB= - 1;
# 1203
return _TB;_TL164:;}}
# 1207
void*Cyc_AssnDef_cast(struct Cyc_Session_Session*sess,void*tp,void*tm){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;int _T5;int _T6;int _T7;int _T8;void*_T9;struct Cyc_AssnDef_Cast_AssnDef_Term_struct _TA;struct Cyc_Session_Session*_TB;struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_TC;struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_TD;void*_TE;void*_TF;{void*_T10;void*_T11;_T0= tm;_T1= (int*)_T0;_T2= *_T1;if(_T2!=5)goto _TL168;_T3= tm;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T12=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T3;_T11= _T12->f1;_T10= _T12->f2;}{void*tp2=_T11;void*x=_T10;_T4= 
# 1211
Cyc_AssnDef_get_term_type(x);{int r=Cyc_AssnDef_int_rank(_T4);
if(r < 0)goto _TL16A;_T5= Cyc_AssnDef_int_rank(tp);_T6= r;if(_T5!=_T6)goto _TL16A;_T7= Cyc_AssnDef_int_rank(tp2);_T8= r;if(_T7 < _T8)goto _TL16A;_T9= x;
return _T9;_TL16A: goto _LL0;}}_TL168: goto _LL0;_LL0:;}{struct Cyc_AssnDef_Cast_AssnDef_Term_struct _T10;_T10.tag= 5;
# 1218
_T10.f1= tp;_T10.f2= tm;_TA= _T10;}{struct Cyc_AssnDef_Cast_AssnDef_Term_struct t=_TA;_TB= sess;_TC= & t;_TD= (struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_TC;_TE= (void*)_TD;_TF= 
# 1220
Cyc_AssnDef_hash_cons_term(_TB,_TE);return _TF;}}
# 1223
void*Cyc_AssnDef_raw_alloc(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e,int id,void*nelts,void*invok,void*tp){struct Cyc_AssnDef_Alloc_AssnDef_Term_struct _T0;struct Cyc_Session_Session*_T1;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T2;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T3;void*_T4;void*_T5;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct _T6;_T6.tag= 12;
# 1225
_T6.f1= e;_T6.f2= id;_T6.f3= nelts;_T6.f4= invok;_T6.f5= tp;_T0= _T6;}{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct t=_T0;_T1= sess;_T2= & t;_T3= (struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T2;_T4= (void*)_T3;_T5= 
# 1227
Cyc_AssnDef_hash_cons_term(_T1,_T4);return _T5;}}
# 1230
void*Cyc_AssnDef_alloc(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e,void*nelts,void*invok,void*tp){struct Cyc_Session_Session*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Session_Session*_T2;int _T3;int _T4;void*_T5;void*_T6;void*_T7;void*_T8;_T0= sess;_T1= e;_T2= sess;_T3= _T2->allocs;
_T2->allocs= _T3 + 1;_T4= _T3;_T5= nelts;_T6= invok;_T7= tp;_T8= Cyc_AssnDef_raw_alloc(_T0,_T1,_T4,_T5,_T6,_T7);return _T8;}
# 1234
void*Cyc_AssnDef_offsetf(struct Cyc_Session_Session*sess,void*tm,unsigned i,void*tp){struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct _T0;struct Cyc_Session_Session*_T1;struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T2;struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T3;void*_T4;void*_T5;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct _T6;_T6.tag= 13;
_T6.f1= tm;_T6.f2= i;_T6.f3= tp;_T0= _T6;}{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct t=_T0;_T1= sess;_T2= & t;_T3= (struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T2;_T4= (void*)_T3;_T5= 
# 1237
Cyc_AssnDef_hash_cons_term(_T1,_T4);return _T5;}}
# 1240
void*Cyc_AssnDef_offseti(struct Cyc_Session_Session*sess,void*tm,void*i,void*tp){struct _tuple16 _T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T5;unsigned _T6;void*_T7;void*_T8;int*_T9;int _TA;void*_TB;int*_TC;int _TD;void*_TE;_Bool _TF;struct Cyc_Session_Session*_T10;void*_T11;void*_T12;void*_T13;void*_T14;struct Cyc_AssnDef_Offseti_AssnDef_Term_struct _T15;struct Cyc_Session_Session*_T16;struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T17;struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T18;void*_T19;void*_T1A;{struct _tuple16 _T1B;
_T1B.f0= tm;_T1B.f1= i;_T0= _T1B;}{struct _tuple16 _T1B=_T0;void*_T1C;void*_T1D;void*_T1E;_T1= _T1B.f1;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL16C;_T4= _T1B.f1;_T5= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T4;_T6= _T5->f1;if(_T6!=0)goto _TL16E;_T7= tm;
# 1243
return _T7;_TL16E: _T8= _T1B.f0;_T9= (int*)_T8;_TA= *_T9;if(_TA!=14)goto _TL170;goto _LL3;_TL170: goto _LL5;_TL16C: _TB= _T1B.f0;_TC= (int*)_TB;_TD= *_TC;if(_TD!=14)goto _TL172;_LL3: _TE= _T1B.f0;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T1F=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_TE;_T1E= _T1F->f1;_T1D= _T1F->f2;_T1C= _T1F->f3;}{void*t=_T1E;void*j=_T1D;void*tp2=_T1C;
# 1245
if(tp==0)goto _TL174;if(tp2==0)goto _TL174;_TF= Cyc_Unify_unify(sess,tp,tp2);if(!_TF)goto _TL174;_T10= sess;_T11= t;_T12= 
Cyc_AssnDef_plus(sess,i,j,Cyc_Absyn_ptrdiff_type);_T13= tp;_T14= Cyc_AssnDef_offseti(_T10,_T11,_T12,_T13);return _T14;_TL174: goto _LL6;}_TL172: _LL5: _LL6:{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct _T1F;_T1F.tag= 14;
# 1249
_T1F.f1= tm;_T1F.f2= i;_T1F.f3= tp;_T15= _T1F;}{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct t=_T15;_T16= sess;_T17= & t;_T18= (struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T17;_T19= (void*)_T18;_T1A= 
Cyc_AssnDef_hash_cons_term(_T16,_T19);return _T1A;};}}
# 1254
void*Cyc_AssnDef_fresh_var(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Vardecl*vd,void*tp){struct Cyc_Session_Session*_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_Session_Session*_T2;int _T3;void*_T4;struct Cyc_Session_Session*_T5;void*_T6;_T0= sess;_T1= vd;_T2= sess;_T3= _T2->logic_vars;_T4= tp;{
void*t=Cyc_AssnDef_logicvar(_T0,_T1,_T3,_T4);_T5= sess;
# 1257
_T5->logic_vars= _T5->logic_vars + 1;_T6= t;
return _T6;}}
# 1261
void*Cyc_AssnDef_plus(struct Cyc_Session_Session*sess,void*t1,void*t2,void*tp){void*_T0;_T0= 
Cyc_AssnDef_binop(sess,0U,t1,t2,tp);return _T0;}
# 1264
void*Cyc_AssnDef_minus(struct Cyc_Session_Session*sess,void*t1,void*t2,void*tp){void*_T0;_T0= 
Cyc_AssnDef_binop(sess,2U,t1,t2,tp);return _T0;}
# 1268
void*Cyc_AssnDef_unop(struct Cyc_Session_Session*sess,enum Cyc_Absyn_Primop p,void*t,void*tp){enum Cyc_Absyn_Primop _T0;int _T1;void*_T2;enum Cyc_Absyn_Primop _T3;int _T4;struct Cyc_Session_Session*_T5;void*_T6;struct Cyc_Session_Session*_T7;unsigned _T8;void*_T9;void*_TA;void*_TB;struct Cyc_AssnDef_Unop_AssnDef_Term_struct _TC;struct Cyc_Session_Session*_TD;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TE;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TF;void*_T10;void*_T11;_T0= p;_T1= (int)_T0;
# 1270
if(_T1!=0)goto _TL176;_T2= t;
return _T2;_TL176: _T3= p;_T4= (int)_T3;
# 1273
if(_T4!=2)goto _TL178;_T5= sess;_T6= t;_T7= sess;_T8= - 1U;_T9= 
Cyc_AssnDef_uint(_T7,_T8);_TA= tp;_TB= Cyc_AssnDef_binop(_T5,1U,_T6,_T9,_TA);return _TB;_TL178:{struct Cyc_AssnDef_Unop_AssnDef_Term_struct _T12;_T12.tag= 3;
_T12.f1= p;_T12.f2= t;_T12.f3= tp;_TC= _T12;}{struct Cyc_AssnDef_Unop_AssnDef_Term_struct ptr=_TC;_TD= sess;_TE= & ptr;_TF= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_TE;_T10= (void*)_TF;_T11= 
Cyc_AssnDef_hash_cons_term(_TD,_T10);return _T11;}}
# 1279
void*Cyc_AssnDef_numelts_term(struct Cyc_Session_Session*sess,void*t){void*_T0;_T0= 
Cyc_AssnDef_unop(sess,18U,t,Cyc_Absyn_size_type);return _T0;}static char _TmpG3[5U]="#Mem";
# 1285
static struct _fat_ptr Cyc_AssnDef_memory_var={(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 5U};static char _TmpG4[9U]="#Pre_Mem";
static struct _fat_ptr Cyc_AssnDef_pre_memory_var={(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 9U};
static struct _tuple0 Cyc_AssnDef_memvar={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_AssnDef_memory_var};
static struct _tuple0 Cyc_AssnDef_pre_memvar={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_AssnDef_pre_memory_var};
static struct Cyc_Absyn_VoidCon_Absyn_TyCon_struct Cyc_AssnDef_void_con={0};
static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_AssnDef_vd_type={0,(void*)((struct Cyc_Absyn_VoidCon_Absyn_TyCon_struct*)& Cyc_AssnDef_void_con),0};
# 1292
struct Cyc_Absyn_Vardecl Cyc_AssnDef_memory_struct={Cyc_Absyn_Public,& Cyc_AssnDef_memvar,0U,{(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)0,0U},(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_AssnDef_vd_type),0,0,0,(_Bool)0,(_Bool)0,0};
# 1303
struct Cyc_Absyn_Vardecl*Cyc_AssnDef_memory=(struct Cyc_Absyn_Vardecl*)& Cyc_AssnDef_memory_struct;
# 1305
struct Cyc_Absyn_Vardecl Cyc_AssnDef_pre_memory_struct={Cyc_Absyn_Public,& Cyc_AssnDef_pre_memvar,0U,{(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)0,0U},(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_AssnDef_vd_type),0,0,0,(_Bool)0,(_Bool)0,0};
# 1316
struct Cyc_Absyn_Vardecl*Cyc_AssnDef_pre_memory=(struct Cyc_Absyn_Vardecl*)& Cyc_AssnDef_pre_memory_struct;static char _TmpG5[5U]="#Exn";
# 1318
static struct _fat_ptr Cyc_AssnDef_exception_var={(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 5U};
static struct _tuple0 Cyc_AssnDef_exnvar={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_AssnDef_exception_var};
# 1321
struct Cyc_Absyn_Vardecl Cyc_AssnDef_exception_struct={Cyc_Absyn_Public,& Cyc_AssnDef_exnvar,0U,{(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)0,0U},(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_AssnDef_vd_type),0,0,0,(_Bool)0,(_Bool)0,0};
# 1333
struct Cyc_Absyn_Vardecl*Cyc_AssnDef_exception_vardecl (void){struct Cyc_Absyn_Vardecl*_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_Absyn_Vardecl*_T2;_T0= & Cyc_AssnDef_exception_struct;{
struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_T0;_T1= vd;
# 1336
({__typeof__(Cyc_Absyn_exn_type())_T3=Cyc_Absyn_exn_type();_T1->type= _T3;});_T2= vd;
return _T2;}}struct _tuple19{struct Cyc_List_List*f0;int f1;};
# 1350
struct _tuple19 Cyc_AssnDef_get_coefficient_term_list(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;unsigned _T4;void*_T5;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T6;enum Cyc_Absyn_Primop _T7;void*_T8;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T9;void*_TA;int*_TB;int _TC;void*_TD;void*_TE;unsigned _TF;void*_T10;void*_T11;int*_T12;int _T13;void*_T14;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T15;enum Cyc_Absyn_Primop _T16;int _T17;void*_T18;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T19;void*_T1A;int*_T1B;int _T1C;void*_T1D;void*_T1E;struct Cyc_List_List*_T1F;struct _tuple18*_T20;unsigned _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc_List_List*_T24;struct _tuple18*_T25;void*_T26;int*_T27;int _T28;void*_T29;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T2A;enum Cyc_Absyn_Primop _T2B;void*_T2C;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T2D;void*_T2E;int*_T2F;int _T30;void*_T31;void*_T32;struct Cyc_List_List*_T33;struct _tuple18*_T34;unsigned _T35;struct Cyc_List_List*_T36;struct _tuple18*_T37;struct _tuple19 _T38;
# 1352
struct Cyc_List_List*coefficient_term_list=0;
int res=0;
# 1355
LOOP:{void*_T39;void*_T3A;unsigned _T3B;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T3C=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T3;_T3B= _T3C->f1;}{unsigned i=_T3B;_T4= i;
# 1358
res= (int)_T4;goto _LL0;}case 4: _T5= t;_T6= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T5;_T7= _T6->f1;if(_T7!=Cyc_Absyn_Plus)goto _TL17B;_T8= t;_T9= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T8;_TA= _T9->f3;_TB= (int*)_TA;_TC= *_TB;if(_TC!=0)goto _TL17D;_TD= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T3C=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_TD;_T3A= _T3C->f2;_TE= _T3C->f3;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T3D=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TE;_T3B= _T3D->f1;}}{void*t1=_T3A;unsigned i=_T3B;_TF= i;
# 1361
res= (int)_TF;
t= t1;goto LOOP;}_TL17D: _T10= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T3C=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T10;_T3A= _T3C->f2;_T39= _T3C->f3;}{void*t1=_T3A;void*t2=_T39;{unsigned _T3C;void*_T3D;_T11= t2;_T12= (int*)_T11;_T13= *_T12;if(_T13!=4)goto _TL17F;_T14= t2;_T15= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T14;_T16= _T15->f1;_T17= (int)_T16;switch(_T17){case Cyc_Absyn_Times: _T18= t2;_T19= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T18;_T1A= _T19->f3;_T1B= (int*)_T1A;_T1C= *_T1B;if(_T1C!=0)goto _TL182;_T1D= t2;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T3E=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T1D;_T3D= _T3E->f2;_T1E= _T3E->f3;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T3F=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T1E;_T3C= _T3F->f1;}}{void*t21=_T3D;unsigned c2=_T3C;{struct Cyc_List_List*_T3E=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_T3F=_cycalloc(sizeof(struct _tuple18));_T21= c2;
# 1367
_T3F->f0= (int)_T21;_T3F->f1= t21;_T20= (struct _tuple18*)_T3F;}_T3E->hd= _T20;_T3E->tl= coefficient_term_list;_T1F= (struct Cyc_List_List*)_T3E;}coefficient_term_list= _T1F;goto _LL9;}_TL182: goto _LLE;case Cyc_Absyn_Plus: _T22= 
# 1370
_tag_fat("Plus in the right branch, not a normal form",sizeof(char),44U);_T23= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T22,_T23);goto _LL9;default: goto _LLE;}goto _TL180;_TL17F: _LLE:{struct Cyc_List_List*_T3E=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_T3F=_cycalloc(sizeof(struct _tuple18));
# 1373
_T3F->f0= 1;_T3F->f1= t2;_T25= (struct _tuple18*)_T3F;}_T3E->hd= _T25;_T3E->tl= coefficient_term_list;_T24= (struct Cyc_List_List*)_T3E;}coefficient_term_list= _T24;goto _LL9;_TL180: _LL9:;}
# 1376
t= t1;goto LOOP;}_TL17B: goto _LL7;default: _LL7:{unsigned _T3C;void*_T3D;_T26= t;_T27= (int*)_T26;_T28= *_T27;if(_T28!=4)goto _TL184;_T29= t;_T2A= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T29;_T2B= _T2A->f1;if(_T2B!=Cyc_Absyn_Times)goto _TL186;_T2C= t;_T2D= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T2C;_T2E= _T2D->f3;_T2F= (int*)_T2E;_T30= *_T2F;if(_T30!=0)goto _TL188;_T31= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T3E=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T31;_T3D= _T3E->f2;_T32= _T3E->f3;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T3F=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T32;_T3C= _T3F->f1;}}{void*t21=_T3D;unsigned c2=_T3C;{struct Cyc_List_List*_T3E=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_T3F=_cycalloc(sizeof(struct _tuple18));_T35= c2;
# 1381
_T3F->f0= (int)_T35;_T3F->f1= t21;_T34= (struct _tuple18*)_T3F;}_T3E->hd= _T34;_T3E->tl= coefficient_term_list;_T33= (struct Cyc_List_List*)_T3E;}coefficient_term_list= _T33;goto _LL10;}_TL188: goto _LL13;_TL186: goto _LL13;_TL184: _LL13:{struct Cyc_List_List*_T3E=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_T3F=_cycalloc(sizeof(struct _tuple18));
# 1384
_T3F->f0= 1;_T3F->f1= t;_T37= (struct _tuple18*)_T3F;}_T3E->hd= _T37;_T3E->tl= coefficient_term_list;_T36= (struct Cyc_List_List*)_T3E;}coefficient_term_list= _T36;goto _LL10;_LL10:;}goto _LL0;}_LL0:;}{struct _tuple19 _T39;
# 1390
_T39.f0= coefficient_term_list;_T39.f1= res;_T38= _T39;}return _T38;}
# 1400
static struct Cyc_List_List*Cyc_AssnDef_imp_merge_coefficient_term_list(const struct _CycFn*less_eq,struct Cyc_List_List*termlist1,struct Cyc_List_List*termlist2){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;int _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T5;void*_T6;struct _tuple18*_T7;void*_T8;struct Cyc_List_List*_T9;void*_TA;struct _tuple18*_TB;void*_TC;void*_TD;intptr_t _TE;int _TF;void(*_T10)(void);void*(*_T11)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T12;void*_T13;struct _tuple18*_T14;void*_T15;struct Cyc_List_List*_T16;void*_T17;struct _tuple18*_T18;void*_T19;void*_T1A;intptr_t _T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;void*_T23;struct _tuple18*_T24;int _T25;struct Cyc_List_List*_T26;void*_T27;struct _tuple18*_T28;int _T29;struct Cyc_List_List*_T2A;void*_T2B;struct _tuple18*_T2C;struct Cyc_List_List*_T2D;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;struct Cyc_List_List*_T30;struct Cyc_List_List*_T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;
# 1403
struct Cyc_List_List*res_tail=0;
struct Cyc_List_List*res=0;
# 1406
if(termlist1!=0)goto _TL18A;_T0= termlist2;
return _T0;_TL18A:
 if(termlist2!=0)goto _TL18C;_T1= termlist1;
return _T1;_TL18C:{const struct _CycFn*_T34=less_eq;_T3= _T34->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*))_T3;_T5= termlist1;_T6= _T5->hd;_T7= (struct _tuple18*)_T6;_T8= _T7->f1;_T9= termlist2;_TA= _T9->hd;_TB= (struct _tuple18*)_TA;_TC= _TB->f1;_TD= _T4(_T34,_T8,_TC);_TE= (intptr_t)_TD;_T2= (int)_TE;}{
# 1411
int cmp_result=_T2;
# 1413
_TL18E: if(termlist1!=0)goto _TL191;else{goto _TL190;}_TL191: if(termlist2!=0)goto _TL18F;else{goto _TL190;}
_TL18F:{const struct _CycFn*_T34=less_eq;_T10= _T34->call;_T11= (void*(*)(const struct _CycFn*self,void*,void*))_T10;_T12= termlist1;_T13= _T12->hd;_T14= (struct _tuple18*)_T13;_T15= _T14->f1;_T16= termlist2;_T17= _T16->hd;_T18= (struct _tuple18*)_T17;_T19= _T18->f1;_T1A= _T11(_T34,_T15,_T19);_T1B= (intptr_t)_T1A;_TF= (int)_T1B;}{int cmp_result=_TF;
if(cmp_result >= 0)goto _TL192;
# 1417
if(res_tail!=0)goto _TL194;
res_tail= termlist1;_T1C= termlist1;
termlist1= _T1C->tl;
res= res_tail;goto _TL195;
# 1422
_TL194: _T1D= res_tail;_T1D->tl= termlist1;
res_tail= termlist1;_T1E= termlist1;
termlist1= _T1E->tl;_TL195: goto _TL193;
# 1426
_TL192: if(cmp_result <= 0)goto _TL196;
# 1428
if(res_tail!=0)goto _TL198;
res_tail= termlist2;_T1F= termlist2;
termlist2= _T1F->tl;
res= res_tail;goto _TL199;
# 1433
_TL198: _T20= res_tail;_T20->tl= termlist2;
res_tail= termlist2;_T21= termlist2;
termlist2= _T21->tl;_TL199: goto _TL197;
# 1440
_TL196: _T22= termlist1;_T23= _T22->hd;_T24= (struct _tuple18*)_T23;_T25= _T24->f0;_T26= termlist2;_T27= _T26->hd;_T28= (struct _tuple18*)_T27;_T29= _T28->f0;{int i=_T25 + _T29;
if(i==0)goto _TL19A;_T2A= termlist1;_T2B= _T2A->hd;_T2C= (struct _tuple18*)_T2B;
_T2C->f0= i;
if(res_tail!=0)goto _TL19C;
res_tail= termlist1;
res= res_tail;goto _TL19D;
# 1447
_TL19C: _T2D= res_tail;_T2D->tl= termlist1;
res_tail= termlist1;_TL19D: goto _TL19B;_TL19A: _TL19B: _T2E= termlist1;
# 1451
termlist1= _T2E->tl;_T2F= termlist2;
termlist2= _T2F->tl;}_TL197: _TL193:;}goto _TL18E;_TL190:
# 1456
 if(res_tail!=0)goto _TL19E;
if(termlist1!=0)goto _TL1A0;_T30= termlist2;goto _TL1A1;_TL1A0: _T30= termlist1;_TL1A1: res_tail= _T30;
res= res_tail;goto _TL19F;
# 1460
_TL19E: _T31= res_tail;if(termlist1!=0)goto _TL1A2;_T32= termlist2;goto _TL1A3;_TL1A2: _T32= termlist1;_TL1A3: _T31->tl= _T32;_TL19F: _T33= res;
# 1462
return _T33;}}
# 1468
inline static unsigned Cyc_AssnDef_id_of_primop(enum Cyc_Absyn_Primop p){enum Cyc_Absyn_Primop _T0;int _T1;struct Cyc_String_pa_PrintArg_struct _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Plus:
# 1471
 return 0U;case Cyc_Absyn_Times:
# 1473
 return 1U;case Cyc_Absyn_Bitand:
# 1475
 return 4294967295U;case Cyc_Absyn_Bitor:
# 1477
 return 0U;case Cyc_Absyn_Bitxor:
# 1479
 return 0U;default:{struct Cyc_String_pa_PrintArg_struct _T5;_T5.tag= 0;
# 1481
({__typeof__(Cyc_Absynpp_prim2string(p))_T6=Cyc_Absynpp_prim2string(p);_T5.f1= _T6;});_T2= _T5;}{struct Cyc_String_pa_PrintArg_struct _T5=_T2;void*_T6[1];_T6[0]= & _T5;_T3= _tag_fat("no id for primop %s",sizeof(char),20U);_T4= _tag_fat(_T6,sizeof(void*),1);Cyc_Warn_impos(_T3,_T4);}};}
# 1487
static void*Cyc_AssnDef_termlist2term(struct Cyc_Session_Session*sess,struct Cyc_List_List*termlist,int newc,enum Cyc_Absyn_Primop p,void*tp){struct Cyc_Session_Session*_T0;int _T1;unsigned _T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_AssnDef_Binop_AssnDef_Term_struct _T6;struct Cyc_List_List*_T7;struct Cyc_Session_Session*_T8;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T9;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_TA;void*_TB;struct Cyc_List_List*_TC;unsigned _TD;int _TE;unsigned _TF;void*_T10;struct Cyc_AssnDef_Binop_AssnDef_Term_struct _T11;struct Cyc_Session_Session*_T12;int _T13;unsigned _T14;struct Cyc_Session_Session*_T15;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T16;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T17;void*_T18;void*_T19;
# 1489
unsigned id=Cyc_AssnDef_id_of_primop(p);
# 1491
if(termlist!=0)goto _TL1A5;_T0= sess;_T1= newc;_T2= (unsigned)_T1;_T3= 
Cyc_AssnDef_uint(_T0,_T2);return _T3;_TL1A5: _T4= termlist;{
# 1494
void*t=_T4->hd;_T5= termlist;
termlist= _T5->tl;
_TL1A7: if(termlist!=0)goto _TL1A8;else{goto _TL1A9;}
_TL1A8:{struct Cyc_AssnDef_Binop_AssnDef_Term_struct _T1A;_T1A.tag= 4;_T1A.f1= p;_T1A.f2= t;_T7= termlist;_T1A.f3= _T7->hd;_T1A.f4= tp;_T6= _T1A;}{struct Cyc_AssnDef_Binop_AssnDef_Term_struct newterm=_T6;_T8= sess;_T9= & newterm;_TA= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T9;_TB= (void*)_TA;
t= Cyc_AssnDef_hash_cons_term(_T8,_TB);_TC= termlist;
termlist= _TC->tl;}goto _TL1A7;_TL1A9: _TD= id;_TE= newc;_TF= (unsigned)_TE;
# 1502
if(_TD!=_TF)goto _TL1AA;_T10= t;
return _T10;
# 1522 "cyclone/library/compiler/assndef.cyc"
_TL1AA:{struct Cyc_AssnDef_Binop_AssnDef_Term_struct _T1A;_T1A.tag= 4;_T1A.f1= p;_T1A.f2= t;_T12= sess;_T13= newc;_T14= (unsigned)_T13;({__typeof__(Cyc_AssnDef_uint(_T12,_T14))_T1B=Cyc_AssnDef_uint(_T12,_T14);_T1A.f3= _T1B;});_T1A.f4= tp;_T11= _T1A;}{struct Cyc_AssnDef_Binop_AssnDef_Term_struct newterm=_T11;_T15= sess;_T16= & newterm;_T17= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T16;_T18= (void*)_T17;_T19= 
Cyc_AssnDef_hash_cons_term(_T15,_T18);return _T19;}}}struct _tuple20{struct Cyc_Session_Session*f0;void*f1;};
# 1529
static void*Cyc_AssnDef_compute_factor(struct _tuple20*env,struct _tuple18*coefficient_term){struct _tuple20*_T0;struct _tuple18*_T1;void*_T2;struct Cyc_AssnDef_Binop_AssnDef_Term_struct _T3;struct Cyc_Session_Session*_T4;int _T5;unsigned _T6;struct Cyc_Session_Session*_T7;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T8;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T9;void*_TA;void*_TB;void*_TC;struct Cyc_Session_Session*_TD;_T0= env;{struct _tuple20 _TE=*_T0;_TD= _TE.f0;_TC= _TE.f1;}{struct Cyc_Session_Session*sess=_TD;void*tp=_TC;void*_TE;int _TF;_T1= coefficient_term;{struct _tuple18 _T10=*_T1;_TF= _T10.f0;_TE= _T10.f1;}{int c=_TF;void*t=_TE;
# 1533
if(c!=1)goto _TL1AC;_T2= t;
return _T2;
# 1536
_TL1AC:{struct Cyc_AssnDef_Binop_AssnDef_Term_struct _T10;_T10.tag= 4;_T10.f1= 1U;_T10.f2= t;_T4= sess;_T5= c;_T6= (unsigned)_T5;({__typeof__(Cyc_AssnDef_uint(_T4,_T6))_T11=Cyc_AssnDef_uint(_T4,_T6);_T10.f3= _T11;});_T10.f4= tp;_T3= _T10;}{struct Cyc_AssnDef_Binop_AssnDef_Term_struct newfactor=_T3;_T7= sess;_T8= & newfactor;_T9= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T8;_TA= (void*)_T9;_TB= 
Cyc_AssnDef_hash_cons_term(_T7,_TA);return _TB;}}}}
# 1541
static int Cyc_AssnDef_inv_termcmp(void*t1,void*t2){int _T0;int _T1;_T0= Cyc_AssnDef_termcmp(t1,t2);_T1= - _T0;return _T1;}struct _tuple20;static void*Cyc_AssnDef_compute_factor(struct _tuple20*,struct _tuple18*);static void*Cyc_AssnDef_compute_factor__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_AssnDef_compute_factor((struct _tuple20*)a0,(struct _tuple18*)a1);}static const struct _CycFn Cyc_AssnDef_compute_factor__fn={(void(*)(void))Cyc_AssnDef_compute_factor__entry,(void(*)(void))Cyc_AssnDef_compute_factor};static int Cyc_AssnDef_inv_termcmp(void*,void*);static void*Cyc_AssnDef_inv_termcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_AssnDef_inv_termcmp(a0,a1));}static const struct _CycFn Cyc_AssnDef_inv_termcmp__fn={(void(*)(void))Cyc_AssnDef_inv_termcmp__entry,(void(*)(void))Cyc_AssnDef_inv_termcmp};
# 1550
static void*Cyc_AssnDef_normalize_plus(struct Cyc_Session_Session*sess,void*t1,void*t2,void*tp){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct _tuple20 _T3;const struct _CycFn*_T4;struct _tuple20*_T5;void*_T6;struct Cyc_List_List*_T7;struct Cyc_Session_Session*_T8;struct Cyc_List_List*_T9;int _TA;void*_TB;void*_TC;
struct _tuple19 _TD=Cyc_AssnDef_get_coefficient_term_list(t1);int _TE;struct Cyc_List_List*_TF;_TF= _TD.f0;_TE= _TD.f1;{struct Cyc_List_List*coefficient_term_list1=_TF;int i1=_TE;
struct _tuple19 _T10=Cyc_AssnDef_get_coefficient_term_list(t2);int _T11;struct Cyc_List_List*_T12;_T12= _T10.f0;_T11= _T10.f1;{struct Cyc_List_List*coefficient_term_list2=_T12;int i2=_T11;_T0= & Cyc_AssnDef_inv_termcmp__fn;_T1= coefficient_term_list1;_T2= coefficient_term_list2;{
struct Cyc_List_List*coefficient_term_list=
Cyc_AssnDef_imp_merge_coefficient_term_list(_T0,_T1,_T2);{struct _tuple20 _T13;
# 1556
_T13.f0= sess;_T13.f1= tp;_T3= _T13;}{struct _tuple20 env=_T3;_T4= & Cyc_AssnDef_compute_factor__fn;_T5= & env;_T6= (void*)_T5;_T7= coefficient_term_list;{
struct Cyc_List_List*term_list=Cyc_List_map_c(_T4,_T6,_T7);_T8= sess;_T9= term_list;_TA= i1 + i2;_TB= tp;{
void*res=Cyc_AssnDef_termlist2term(_T8,_T9,_TA,0U,_TB);_TC= res;
return _TC;}}}}}}}
# 1566
static struct _tuple19 Cyc_AssnDef_term2termlist(enum Cyc_Absyn_Primop p,void*t){unsigned _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;unsigned _T5;void*_T6;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T7;void*_T8;int*_T9;int _TA;void*_TB;void*_TC;enum Cyc_Absyn_Primop _TD;int _TE;enum Cyc_Absyn_Primop _TF;int _T10;unsigned _T11;void*_T12;enum Cyc_Absyn_Primop _T13;int _T14;enum Cyc_Absyn_Primop _T15;int _T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct _tuple19 _T19;
struct Cyc_List_List*termlist=0;_T0= 
Cyc_AssnDef_id_of_primop(p);{int res=(int)_T0;
LOOP:{void*_T1A;void*_T1B;enum Cyc_Absyn_Primop _T1C;unsigned _T1D;_T1= t;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= t;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1E=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T4;_T1D= _T1E->f1;}{unsigned i=_T1D;_T5= i;
# 1572
res= (int)_T5;goto _LL0;}case 4: _T6= t;_T7= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T6;_T8= _T7->f3;_T9= (int*)_T8;_TA= *_T9;if(_TA!=0)goto _TL1AF;_TB= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T1E=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_TB;_T1C= _T1E->f1;_T1B= _T1E->f2;_TC= _T1E->f3;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1F=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TC;_T1D= _T1F->f1;}}_TD= (enum Cyc_Absyn_Primop)_T1C;_TE= (int)_TD;_TF= p;_T10= (int)_TF;if(_TE!=_T10)goto _TL1B1;{enum Cyc_Absyn_Primop p1=_T1C;void*t1=_T1B;unsigned i=_T1D;_T11= i;
# 1575
res= (int)_T11;
t= t1;goto LOOP;}_TL1B1: goto _LL5;_TL1AF: _LL5: _T12= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T1E=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T12;_T1C= _T1E->f1;_T1B= _T1E->f2;_T1A= _T1E->f3;}_T13= (enum Cyc_Absyn_Primop)_T1C;_T14= (int)_T13;_T15= p;_T16= (int)_T15;if(_T14!=_T16)goto _TL1B3;{enum Cyc_Absyn_Primop p1=_T1C;void*t1=_T1B;void*t2=_T1A;{struct Cyc_List_List*_T1E=_cycalloc(sizeof(struct Cyc_List_List));
# 1579
_T1E->hd= t2;_T1E->tl= termlist;_T17= (struct Cyc_List_List*)_T1E;}termlist= _T17;
t= t1;goto LOOP;}_TL1B3: goto _LL7;default: _LL7:{struct Cyc_List_List*_T1E=_cycalloc(sizeof(struct Cyc_List_List));
# 1583
_T1E->hd= t;_T1E->tl= termlist;_T18= (struct Cyc_List_List*)_T1E;}termlist= _T18;goto _LL0;}_LL0:;}{struct _tuple19 _T1A;
# 1586
_T1A.f0= termlist;_T1A.f1= res;_T19= _T1A;}return _T19;}}
# 1590
inline static unsigned Cyc_AssnDef_eval_binop(enum Cyc_Absyn_Primop p,unsigned i,unsigned j){enum Cyc_Absyn_Primop _T0;int _T1;unsigned _T2;unsigned _T3;unsigned _T4;unsigned _T5;unsigned _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Plus: _T2= i + j;
# 1593
return _T2;case Cyc_Absyn_Times: _T3= i * j;
# 1595
return _T3;case Cyc_Absyn_Bitand: _T4= i & j;
# 1597
return _T4;case Cyc_Absyn_Bitor: _T5= i | j;
# 1599
return _T5;case Cyc_Absyn_Bitxor: _T6= i ^ j;
# 1601
return _T6;default: _T7= 
# 1603
_tag_fat("Error in evaluating binop",sizeof(char),26U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T7,_T8);};}
# 1607
static void*Cyc_AssnDef_normalize_assoc_commu(struct Cyc_Session_Session*sess,enum Cyc_Absyn_Primop p,void*t1,void*t2,void*tp){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;enum Cyc_Absyn_Primop _T3;int _T4;unsigned _T5;int _T6;unsigned _T7;struct Cyc_Session_Session*_T8;struct Cyc_List_List*_T9;unsigned _TA;int _TB;enum Cyc_Absyn_Primop _TC;void*_TD;void*_TE;
# 1609
struct _tuple19 _TF=Cyc_AssnDef_term2termlist(p,t1);int _T10;struct Cyc_List_List*_T11;_T11= _TF.f0;_T10= _TF.f1;{struct Cyc_List_List*term_list1=_T11;int c1=_T10;
struct _tuple19 _T12=Cyc_AssnDef_term2termlist(p,t2);int _T13;struct Cyc_List_List*_T14;_T14= _T12.f0;_T13= _T12.f1;{struct Cyc_List_List*term_list2=_T14;int c2=_T13;_T0= & Cyc_AssnDef_inv_termcmp__fn;_T1= term_list1;_T2= term_list2;{
struct Cyc_List_List*term_list=Cyc_List_imp_merge(_T0,_T1,_T2);_T3= p;_T4= c1;_T5= (unsigned)_T4;_T6= c2;_T7= (unsigned)_T6;{
unsigned c=Cyc_AssnDef_eval_binop(_T3,_T5,_T7);_T8= sess;_T9= term_list;_TA= c;_TB= (int)_TA;_TC= p;_TD= tp;_TE= 
Cyc_AssnDef_termlist2term(_T8,_T9,_TB,_TC,_TD);return _TE;}}}}}
# 1616
inline static _Bool Cyc_AssnDef_is_nonassociative_commutative(enum Cyc_Absyn_Primop p,void*tp){enum Cyc_Absyn_Primop _T0;int _T1;int*_T2;int _T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;_Bool _T8;_Bool _T9;_Bool _TA;_Bool _TB;_Bool _TC;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Plus: goto _LL4;case Cyc_Absyn_Times: _LL4:
# 1620
 if(tp==0)goto _TL1B7;{
void*_TD=Cyc_Absyn_compress(tp);_T2= (int*)_TD;_T3= *_T2;if(_T3!=0)goto _TL1B9;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=2)goto _TL1BB;_T8= (_Bool)1;
# 1623
return _T8;_TL1BB: goto _LLE;_TL1B9: _LLE: _T9= (_Bool)0;
# 1625
return _T9;;}goto _TL1B8;_TL1B7: _TL1B8: _TA= (_Bool)0;
# 1628
return _TA;case Cyc_Absyn_Eq: goto _LL8;case Cyc_Absyn_Neq: _LL8: _TB= (_Bool)1;
# 1631
return _TB;default: _TC= (_Bool)0;
# 1633
return _TC;};}
# 1637
inline static _Bool Cyc_AssnDef_is_associative_commutative(enum Cyc_Absyn_Primop p,void*tp){enum Cyc_Absyn_Primop _T0;int _T1;int*_T2;int _T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;_Bool _T8;_Bool _T9;_Bool _TA;_Bool _TB;_Bool _TC;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Plus: goto _LL4;case Cyc_Absyn_Times: _LL4:
# 1641
 if(tp==0)goto _TL1BE;{
void*_TD=Cyc_Absyn_compress(tp);_T2= (int*)_TD;_T3= *_T2;if(_T3!=0)goto _TL1C0;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=1)goto _TL1C2;_T8= 
# 1646
Cyc_AssnDef_fits_32_bits(tp);return _T8;_TL1C2: goto _LL10;_TL1C0: _LL10: _T9= (_Bool)0;
# 1648
return _T9;;}goto _TL1BF;_TL1BE: _TL1BF: _TA= (_Bool)0;
# 1651
return _TA;case Cyc_Absyn_Bitand: goto _LL8;case Cyc_Absyn_Bitor: _LL8: goto _LLA;case Cyc_Absyn_Bitxor: _LLA: _TB= (_Bool)1;
# 1655
return _TB;default: _TC= (_Bool)0;
# 1657
return _TC;};}
# 1661
_Bool Cyc_AssnDef_fits_32_bits(void*tp){_Bool _T0;int*_T1;unsigned _T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;int _T8;enum Cyc_Absyn_Size_of _T9;int _TA;enum Cyc_Absyn_Size_of _TB;int _TC;enum Cyc_Absyn_Size_of _TD;int _TE;enum Cyc_Absyn_Size_of _TF;int _T10;_Bool _T11;_Bool _T12;_Bool _T13;
if(tp!=0)goto _TL1C4;_T0= (_Bool)1;
return _T0;_TL1C4: {
void*_T14=Cyc_Absyn_compress(tp);enum Cyc_Absyn_Size_of _T15;_T1= (int*)_T14;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T14;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TL1C7;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T16=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T14;_T7= _T16->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T17=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_T15= _T17->f2;}}{enum Cyc_Absyn_Size_of sz=_T15;_T9= sz;_TA= (int)_T9;
# 1666
if(_TA==0)goto _TL1CB;else{goto _TL1CD;}_TL1CD: _TB= sz;_TC= (int)_TB;if(_TC==1)goto _TL1CB;else{goto _TL1CC;}_TL1CC: _TD= sz;_TE= (int)_TD;if(_TE==2)goto _TL1CB;else{goto _TL1C9;}_TL1CB: _T8= 1;goto _TL1CA;_TL1C9: _TF= sz;_T10= (int)_TF;_T8= _T10==7;_TL1CA: _T11= (_Bool)_T8;return _T11;}_TL1C7: goto _LL5;case 4: _T12= (_Bool)0;
# 1669
return _T12;default: _LL5: _T13= (_Bool)1;
# 1671
return _T13;};}}
# 1677
static void*Cyc_AssnDef_fold_wide(struct Cyc_Session_Session*sess,enum Cyc_Absyn_Primop p,unsigned i,unsigned j){unsigned _T0;int _T1;unsigned _T2;int _T3;enum Cyc_Absyn_Primop _T4;int _T5;long long _T6;long long _T7;int _T8;long long _T9;struct Cyc_Session_Session*_TA;long long _TB;unsigned _TC;void*_TD;_T0= i;_T1= (int)_T0;{
long long a=(long long)_T1;_T2= j;_T3= (int)_T2;{
long long b=(long long)_T3;
long long r;_T4= p;_T5= (int)_T4;switch(_T5){case Cyc_Absyn_Plus:
# 1683
 r= a + b;goto _LL0;case Cyc_Absyn_Minus:
# 1686
 r= a - b;goto _LL0;case Cyc_Absyn_Times:
# 1689
 r= a * b;goto _LL0;case Cyc_Absyn_Bitand:
# 1692
 r= a & b;goto _LL0;case Cyc_Absyn_Bitor:
# 1695
 r= a | b;goto _LL0;case Cyc_Absyn_Bitxor:
# 1698
 r= a ^ b;goto _LL0;default:
# 1701
 return 0;}_LL0: _T6= r;_T7= r;_T8= (int)_T7;_T9= (long long)_T8;
# 1703
if(_T6==_T9)goto _TL1CF;
return 0;_TL1CF: _TA= sess;_TB= r;_TC= (unsigned)_TB;_TD= 
Cyc_AssnDef_uint(_TA,_TC);return _TD;}}}struct _tuple21{enum Cyc_Absyn_Primop f0;void*f1;void*f2;};
# 1708
void*Cyc_AssnDef_binop(struct Cyc_Session_Session*sess,enum Cyc_Absyn_Primop p,void*t1,void*t2,void*tp){struct _tuple21 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;_Bool _T9;void*_TA;void*_TB;void*_TC;enum Cyc_Absyn_Primop _TD;int _TE;struct Cyc_Session_Session*_TF;unsigned _T10;void*_T11;struct Cyc_Session_Session*_T12;unsigned _T13;void*_T14;struct Cyc_Session_Session*_T15;unsigned _T16;void*_T17;struct Cyc_Session_Session*_T18;unsigned _T19;void*_T1A;struct Cyc_Session_Session*_T1B;unsigned _T1C;void*_T1D;struct Cyc_Session_Session*_T1E;unsigned _T1F;void*_T20;struct Cyc_Session_Session*_T21;unsigned _T22;void*_T23;struct Cyc_Session_Session*_T24;unsigned _T25;int _T26;unsigned _T27;int _T28;int _T29;unsigned _T2A;void*_T2B;struct Cyc_Session_Session*_T2C;unsigned _T2D;void*_T2E;struct Cyc_Session_Session*_T2F;unsigned _T30;int _T31;unsigned _T32;int _T33;int _T34;unsigned _T35;void*_T36;struct Cyc_Session_Session*_T37;unsigned _T38;void*_T39;struct Cyc_Session_Session*_T3A;unsigned _T3B;void*_T3C;enum Cyc_Absyn_Primop _T3D;enum Cyc_Absyn_Primop _T3E;void*_T3F;int*_T40;int _T41;void*_T42;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T43;void*_T44;int*_T45;int _T46;int _T47;void*_T48;struct Cyc_Session_Session*_T49;void*_T4A;struct Cyc_Session_Session*_T4B;unsigned _T4C;void*_T4D;void*_T4E;void*_T4F;enum Cyc_Absyn_Primop _T50;int _T51;_Bool _T52;void*_T53;int*_T54;int _T55;_Bool _T56;enum Cyc_Absyn_Primop _T57;int _T58;void*_T59;void*_T5A;_Bool _T5B;int _T5C;enum Cyc_Absyn_Primop _T5D;int _T5E;struct _tuple16 _T5F;void*_T60;int*_T61;int _T62;void*_T63;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T64;enum Cyc_Absyn_Primop _T65;void*_T66;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T67;void*_T68;int*_T69;int _T6A;void*_T6B;int*_T6C;int _T6D;void*_T6E;void*_T6F;void*_T70;_Bool _T71;_Bool _T72;struct Cyc_Session_Session*_T73;unsigned _T74;void*_T75;struct Cyc_AssnDef_Binop_AssnDef_Term_struct _T76;struct Cyc_Session_Session*_T77;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T78;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T79;void*_T7A;void*_T7B;
_Bool fold=Cyc_AssnDef_fits_32_bits(tp);{struct _tuple21 _T7C;
_T7C.f0= p;_T7C.f1= t1;_T7C.f2= t2;_T0= _T7C;}{struct _tuple21 _T7C=_T0;void*_T7D;void*_T7E;unsigned _T7F;unsigned _T80;_T1= _T7C.f1;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL1D1;_T4= _T7C.f2;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL1D3;_T7= _T7C.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T81=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T7;_T80= _T81->f1;}_T8= _T7C.f2;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T81=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T8;_T7F= _T81->f1;}_T9= fold;if(_T9)goto _TL1D5;else{goto _TL1D7;}_TL1D7:{unsigned i=_T80;unsigned j=_T7F;
# 1712
void*r=Cyc_AssnDef_fold_wide(sess,p,i,j);
if(r==0)goto _TL1D8;_TA= r;
return _TA;_TL1D8: goto _LL0;}_TL1D5: _TB= _T7C.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T81=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TB;_T80= _T81->f1;}_TC= _T7C.f2;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T81=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TC;_T7F= _T81->f1;}{unsigned i=_T80;unsigned j=_T7F;_TD= p;_TE= (int)_TD;switch(_TE){case Cyc_Absyn_Plus: _TF= sess;_T10= i + j;_T11= 
# 1720
Cyc_AssnDef_uint(_TF,_T10);return _T11;case Cyc_Absyn_Minus: _T12= sess;_T13= i - j;_T14= 
# 1722
Cyc_AssnDef_uint(_T12,_T13);return _T14;case Cyc_Absyn_Bitand: _T15= sess;_T16= i & j;_T17= 
# 1724
Cyc_AssnDef_uint(_T15,_T16);return _T17;case Cyc_Absyn_Bitor: _T18= sess;_T19= i | j;_T1A= 
# 1726
Cyc_AssnDef_uint(_T18,_T19);return _T1A;case Cyc_Absyn_Bitxor: _T1B= sess;_T1C= i ^ j;_T1D= 
# 1728
Cyc_AssnDef_uint(_T1B,_T1C);return _T1D;case Cyc_Absyn_Bitlshift: _T1E= sess;_T1F= i << j;_T20= 
# 1730
Cyc_AssnDef_uint(_T1E,_T1F);return _T20;case Cyc_Absyn_Bitlrshift: _T21= sess;_T22= i >> j;_T23= 
# 1732
Cyc_AssnDef_uint(_T21,_T22);return _T23;case Cyc_Absyn_Div:
# 1734
 if(j==0U)goto _TL1DB;_T24= sess;_T25= i;_T26= (int)_T25;_T27= j;_T28= (int)_T27;_T29= _T26 / _T28;_T2A= (unsigned)_T29;_T2B= 
Cyc_AssnDef_uint(_T24,_T2A);return _T2B;_TL1DB: goto _LL9;case Cyc_Absyn_UDiv:
# 1738
 if(j==0U)goto _TL1DD;_T2C= sess;_T2D= i / j;_T2E= 
Cyc_AssnDef_uint(_T2C,_T2D);return _T2E;_TL1DD: goto _LL9;case Cyc_Absyn_Mod:
# 1742
 if(j==0U)goto _TL1DF;_T2F= sess;_T30= i;_T31= (int)_T30;_T32= j;_T33= (int)_T32;_T34= _T31 % _T33;_T35= (unsigned)_T34;_T36= 
Cyc_AssnDef_uint(_T2F,_T35);return _T36;_TL1DF: goto _LL9;case Cyc_Absyn_UMod:
# 1746
 if(j==0U)goto _TL1E1;_T37= sess;_T38= i % j;_T39= 
Cyc_AssnDef_uint(_T37,_T38);return _T39;_TL1E1: goto _LL9;case Cyc_Absyn_Times: _T3A= sess;_T3B= i * j;_T3C= 
# 1750
Cyc_AssnDef_uint(_T3A,_T3B);return _T3C;default: goto _LL9;}_LL9: goto _LL0;}_TL1D3: _T3D= _T7C.f0;if(_T3D!=Cyc_Absyn_Minus)goto _TL1E3;goto _LL5;_TL1E3: goto _LL7;_TL1D1: _T3E= _T7C.f0;if(_T3E!=Cyc_Absyn_Minus)goto _TL1E5;_LL5: _T7E= _T7C.f1;_T7D= _T7C.f2;{void*t1=_T7E;void*t2=_T7D;if(tp==0)goto _TL1E7;_T3F= tp;_T40= (int*)_T3F;_T41= *_T40;if(_T41!=0)goto _TL1E9;_T42= tp;_T43= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_T44= _T43->f1;_T45= (int*)_T44;_T46= *_T45;if(_T46!=1)goto _TL1EB;_T47= 
# 1760
Cyc_AssnDef_termcmp(t1,t2);if(_T47!=0)goto _TL1ED;_T48= 
Cyc_AssnDef_uint(sess,0U);return _T48;_TL1ED: _T49= sess;_T4A= t2;_T4B= sess;_T4C= - 1U;_T4D= 
# 1763
Cyc_AssnDef_uint(_T4B,_T4C);_T4E= tp;t2= Cyc_AssnDef_binop(_T49,1U,_T4A,_T4D,_T4E);_T4F= 
Cyc_AssnDef_binop(sess,0U,t1,t2,tp);return _T4F;_TL1EB: goto _LL27;_TL1E9: goto _LL27;_TL1E7: _LL27: goto _LL24;_LL24: goto _LL0;}_TL1E5: _LL7: _T50= p;_T51= (int)_T50;
# 1773
if(_T51!=0)goto _TL1EF;_T52= fold;if(_T52)goto _TL1EF;else{goto _TL1F1;}
_TL1F1: _T53= t1;_T54= (int*)_T53;_T55= *_T54;if(_T55!=0)goto _TL1F2;{
# 1776
void*t=t1;
t1= t2;
t2= t;goto _LL29;}_TL1F2: goto _LL29;_LL29: goto _TL1F0;_TL1EF: _TL1F0: _T56= 
# 1787
Cyc_AssnDef_is_associative_commutative(p,tp);if(!_T56)goto _TL1F4;_T57= p;_T58= (int)_T57;
# 1792
if(_T58!=0)goto _TL1F6;_T59= 
Cyc_AssnDef_normalize_plus(sess,t1,t2,tp);return _T59;
# 1795
_TL1F6: _T5A= Cyc_AssnDef_normalize_assoc_commu(sess,p,t1,t2,tp);return _T5A;_TL1F4: _T5B= 
# 1797
Cyc_AssnDef_is_nonassociative_commutative(p,tp);if(!_T5B)goto _TL1F8;_T5C= 
Cyc_AssnDef_termcmp(t1,t2);if(_T5C <= 0)goto _TL1FA;{
void*tmpt=t1;
t1= t2;
t2= tmpt;}goto _TL1FB;_TL1FA: _TL1FB: goto _TL1F9;
# 1803
_TL1F8: _T5D= p;_T5E= (int)_T5D;if(_T5E!=0)goto _TL1FC;{struct _tuple16 _T81;
# 1805
_T81.f0= t1;_T81.f1= t2;_T5F= _T81;}{struct _tuple16 _T81=_T5F;unsigned _T82;void*_T83;unsigned _T84;void*_T85;_T60= _T81.f0;_T61= (int*)_T60;_T62= *_T61;if(_T62!=4)goto _TL1FE;_T63= _T81.f0;_T64= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T63;_T65= _T64->f1;if(_T65!=Cyc_Absyn_Plus)goto _TL200;_T66= _T81.f0;_T67= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T66;_T68= _T67->f3;_T69= (int*)_T68;_T6A= *_T69;if(_T6A!=0)goto _TL202;_T6B= _T81.f1;_T6C= (int*)_T6B;_T6D= *_T6C;if(_T6D!=0)goto _TL204;_T6E= _T81.f0;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T86=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T6E;_T85= _T86->f2;_T6F= _T86->f3;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T87=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T6F;_T84= _T87->f1;}_T83= _T86->f4;}_T70= _T81.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T86=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T70;_T82= _T86->f1;}{void*t1=_T85;unsigned i=_T84;void*tp2=_T83;unsigned j=_T82;
# 1807
if(tp==0)goto _TL206;if(tp2==0)goto _TL206;_T71= Cyc_Unify_unify(sess,tp,tp2);if(!_T71)goto _TL206;{
void*c;_T72= 
Cyc_AssnDef_fits_32_bits(tp);if(!_T72)goto _TL208;_T73= sess;_T74= i + j;
c= Cyc_AssnDef_uint(_T73,_T74);goto _TL209;
# 1812
_TL208: c= Cyc_AssnDef_fold_wide(sess,p,i,j);_TL209:
 if(c==0)goto _TL20A;_T75= 
Cyc_AssnDef_plus(sess,t1,c,tp);return _T75;_TL20A:;}goto _TL207;_TL206: _TL207: goto _LL2E;}_TL204: goto _LL31;_TL202: goto _LL31;_TL200: goto _LL31;_TL1FE: _LL31: goto _LL2E;_LL2E:;}goto _TL1FD;_TL1FC: _TL1FD: _TL1F9: goto _LL0;_LL0:;}{struct Cyc_AssnDef_Binop_AssnDef_Term_struct _T7C;_T7C.tag= 4;
# 1824
_T7C.f1= p;_T7C.f2= t1;_T7C.f3= t2;_T7C.f4= tp;_T76= _T7C;}{struct Cyc_AssnDef_Binop_AssnDef_Term_struct _T7C=_T76;struct Cyc_AssnDef_Binop_AssnDef_Term_struct p=_T7C;_T77= sess;_T78= & p;_T79= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T78;_T7A= (void*)_T79;_T7B= 
# 1826
Cyc_AssnDef_hash_cons_term(_T77,_T7A);return _T7B;}}
# 1829
void*Cyc_AssnDef_get_term_type(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;void*_T8;void*_T9;void*_TA;void*_TB;void*_TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;void*_T19;void*_T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;void*_T1F;
LOOP: {void*_T20;unsigned _T21;void*_T22;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T23=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T3;_T22= _T23->f2;}{void*tp=_T22;_T4= tp;
# 1833
return _T4;}case 1: _T5= t;{struct Cyc_AssnDef_Const_AssnDef_Term_struct*_T23=(struct Cyc_AssnDef_Const_AssnDef_Term_struct*)_T5;_T22= _T23->f1;}{struct Cyc_Absyn_Exp*e=_T22;_T6= e;_T7= _T6->topt;
# 1835
return _T7;}case 2: _T8= t;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T23=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T8;_T22= _T23->f3;}{void*topt=_T22;_T9= topt;
# 1837
return _T9;}case 4: _TA= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T23=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_TA;_T22= _T23->f4;}{void*tp=_T22;_TB= tp;
# 1839
return _TB;}case 3: _TC= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T23=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_TC;_T22= _T23->f3;}{void*tp=_T22;_TD= tp;
# 1841
return _TD;}case 5: _TE= t;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T23=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_TE;_T22= _T23->f1;}{void*tp=_T22;_TF= tp;
# 1843
return _TF;}case 6: _T10= t;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T23=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T10;_T22= _T23->f3;}{void*tp=_T22;_T11= tp;
# 1845
return _T11;}case 8: _T12= t;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T23=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T12;_T22= _T23->f4;}{void*tp=_T22;_T13= tp;
# 1847
return _T13;}case 9: _T14= t;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T23=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T14;_T22= _T23->f1;_T21= _T23->f2;_T20= _T23->f3;}{void*t1=_T22;unsigned i=_T21;void*tp=_T20;_T15= tp;
# 1849
return _T15;}case 10: _T16= t;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T23=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T16;_T22= _T23->f1;}{void*t1=_T22;
# 1851
t= t1;goto LOOP;}case 11: _T17= t;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T23=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T17;_T22= _T23->f1;_T20= _T23->f3;}{struct Cyc_Absyn_Vardecl*vd=_T22;void*tp=_T20;_T18= tp;
# 1854
return _T18;}case 7:
# 1856
 return 0;case 12: _T19= t;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T23=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T19;_T22= _T23->f5;}{void*tp=_T22;_T1A= tp;
# 1858
return _T1A;}case 13: _T1B= t;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T23=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T1B;_T22= _T23->f3;}{void*tp=_T22;_T1C= tp;
# 1860
return _T1C;}case 14: _T1D= t;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T23=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T1D;_T22= _T23->f3;}{void*tp=_T22;_T1E= tp;
# 1862
return _T1E;}default: _T1F= Cyc_Absyn_uint_type;
# 1864
return _T1F;};}}
# 1868
static void*Cyc_AssnDef_subst_term(struct Cyc_Session_Session*sess,struct Cyc_Dict_Dict dict,void*t,struct Cyc_Hashtable_Table*term_h){void**_T0;void*_T1;void*_T2;int*_T3;unsigned _T4;void*_T5;struct Cyc_AssnDef_Addr_AssnDef_Term_struct _T6;struct Cyc_Session_Session*_T7;struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T8;struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T9;void*_TA;void*_TB;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct _TC;struct Cyc_Session_Session*_TD;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_TE;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_TF;void*_T10;void*_T11;void*_T12;void**_T13;void*_T14;void*_T15;void*_T16;void*_T17;struct Cyc_List_List*_T18;struct Cyc_Session_Session*_T19;struct Cyc_Dict_Dict _T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_Hashtable_Table*_T1D;struct Cyc_List_List*_T1E;void*_T1F;void*_T20;void*_T21;void*_T22;void*_T23;struct Cyc_Session_Session*_T24;void*_T25;void*_T26;
# 1870
void**t1=Cyc_Hashtable_lookup_opt(term_h,t);
# 1872
if(t1==0)goto _TL20D;_T0= t1;_T1= *_T0;
# 1877
return _T1;_TL20D: {
# 1879
void*res;{unsigned _T27;_Bool _T28;enum Cyc_Absyn_Primop _T29;void*_T2A;int _T2B;void*_T2C;void*_T2D;void*_T2E;_T2= t;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 0: goto _LL4;case 1: _LL4:
# 1883
 res= t;goto _LL0;case 11: _T5= t;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T2F=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T5;_T2E= _T2F->f1;_T2D= _T2F->f2;_T2C= _T2F->f3;}{struct Cyc_Absyn_Vardecl*vd=_T2E;void*t1=_T2D;void*tp=_T2C;
# 1887
void*s1=Cyc_AssnDef_subst_term(sess,dict,t1,term_h);{struct Cyc_AssnDef_Addr_AssnDef_Term_struct _T2F;_T2F.tag= 11;
_T2F.f1= vd;_T2F.f2= s1;_T2F.f3= tp;_T6= _T2F;}{struct Cyc_AssnDef_Addr_AssnDef_Term_struct addr_term=_T6;_T7= sess;_T8= & addr_term;_T9= (struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T8;_TA= (void*)_T9;
res= Cyc_AssnDef_hash_cons_term(_T7,_TA);goto _LL0;}}case 12: _TB= t;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T2F=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_TB;_T2E= _T2F->f1;_T2B= _T2F->f2;_T2D= _T2F->f3;_T2C= _T2F->f4;_T2A= _T2F->f5;}{struct Cyc_Absyn_Exp*e1=_T2E;int i=_T2B;void*t1=_T2D;void*t2=_T2C;void*tp=_T2A;
# 1893
void*s1=Cyc_AssnDef_subst_term(sess,dict,t1,term_h);
void*s2=Cyc_AssnDef_subst_term(sess,dict,t2,term_h);{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct _T2F;_T2F.tag= 12;
_T2F.f1= e1;_T2F.f2= i;_T2F.f3= s1;_T2F.f4= s2;_T2F.f5= tp;_TC= _T2F;}{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct alloc_term=_TC;_TD= sess;_TE= & alloc_term;_TF= (struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_TE;_T10= (void*)_TF;
res= Cyc_AssnDef_hash_cons_term(_TD,_T10);goto _LL0;}}case 6: _T11= t;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T2F=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T11;_T2E= _T2F->f1;_T2D= _T2F->f2;_T2C= _T2F->f3;}{void*t1=_T2E;void*t2=_T2D;void*tp=_T2C;
# 1900
void*s1=Cyc_AssnDef_subst_term(sess,dict,t1,term_h);
void*s2=Cyc_AssnDef_subst_term(sess,dict,t2,term_h);
res= Cyc_AssnDef_select(sess,s1,s2,tp);goto _LL0;}case 7: _T12= t;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T2F=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T12;_T2E= _T2F->f1;_T2D= _T2F->f2;_T2C= _T2F->f3;}{void*t1=_T2E;void*t2=_T2D;void*t3=_T2C;
# 1906
void*s1=Cyc_AssnDef_subst_term(sess,dict,t1,term_h);
void*s2=Cyc_AssnDef_subst_term(sess,dict,t2,term_h);
void*s3=Cyc_AssnDef_subst_term(sess,dict,t3,term_h);
res= Cyc_AssnDef_update(sess,s1,s2,s3);goto _LL0;}case 2:  {
# 1913
void**t1=Cyc_Dict_lookup_opt(dict,t);
if(t1==0)goto _TL210;_T13= t1;
res= *_T13;goto _TL211;
# 1917
_TL210: res= t;_TL211: goto _LL0;}case 3: _T14= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T2F=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T14;_T29= _T2F->f1;_T2E= _T2F->f2;_T2D= _T2F->f3;}{enum Cyc_Absyn_Primop p=_T29;void*t1=_T2E;void*tp=_T2D;
# 1921
void*s1=Cyc_AssnDef_subst_term(sess,dict,t1,term_h);
res= Cyc_AssnDef_unop(sess,p,s1,tp);goto _LL0;}case 4: _T15= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T2F=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T15;_T29= _T2F->f1;_T2E= _T2F->f2;_T2D= _T2F->f3;_T2C= _T2F->f4;}{enum Cyc_Absyn_Primop p=_T29;void*t1=_T2E;void*t2=_T2D;void*tp=_T2C;
# 1926
void*s1=Cyc_AssnDef_subst_term(sess,dict,t1,term_h);
void*s2=Cyc_AssnDef_subst_term(sess,dict,t2,term_h);
res= Cyc_AssnDef_binop(sess,p,s1,s2,tp);goto _LL0;}case 5: _T16= t;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T2F=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T16;_T2E= _T2F->f1;_T2D= _T2F->f2;}{void*tp=_T2E;void*t1=_T2D;
# 1932
void*s1=Cyc_AssnDef_subst_term(sess,dict,t1,term_h);
res= Cyc_AssnDef_cast(sess,tp,s1);goto _LL0;}case 8: _T17= t;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T2F=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T17;_T28= _T2F->f1;_T27= _T2F->f2;_T2E= _T2F->f3;_T2D= _T2F->f4;}{_Bool b=_T28;unsigned tag=_T27;struct Cyc_List_List*tlist=_T2E;void*tp=_T2D;
# 1937
struct Cyc_List_List*slist=0;
_TL215: if(tlist!=0)goto _TL213;else{goto _TL214;}
_TL213:{struct Cyc_List_List*_T2F=_cycalloc(sizeof(struct Cyc_List_List));_T19= sess;_T1A= dict;_T1B= tlist;_T1C= _T1B->hd;_T1D= term_h;({__typeof__(Cyc_AssnDef_subst_term(_T19,_T1A,_T1C,_T1D))_T30=Cyc_AssnDef_subst_term(_T19,_T1A,_T1C,_T1D);_T2F->hd= _T30;});_T2F->tl= slist;_T18= (struct Cyc_List_List*)_T2F;}slist= _T18;_T1E= tlist;
# 1938
tlist= _T1E->tl;goto _TL215;_TL214:
# 1940
 Cyc_List_imp_rev(slist);
res= Cyc_AssnDef_aggr(sess,b,tag,slist,tp);goto _LL0;}case 9: _T1F= t;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T2F=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T1F;_T2E= _T2F->f1;_T27= _T2F->f2;_T2D= _T2F->f3;}{void*t1=_T2E;unsigned i=_T27;void*tp=_T2D;
# 1945
void*s1=Cyc_AssnDef_subst_term(sess,dict,t1,term_h);
res= Cyc_AssnDef_proj(sess,s1,i,tp);goto _LL0;}case 10: _T20= t;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T2F=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T20;_T2E= _T2F->f1;_T27= _T2F->f2;_T2D= _T2F->f3;}{void*t1=_T2E;unsigned i=_T27;void*t2=_T2D;
# 1950
void*s1=Cyc_AssnDef_subst_term(sess,dict,t1,term_h);
void*s2=Cyc_AssnDef_subst_term(sess,dict,t2,term_h);
res= Cyc_AssnDef_aggr_update(sess,s1,i,s2);goto _LL0;}case 13: _T21= t;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T2F=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T21;_T2E= _T2F->f1;_T27= _T2F->f2;_T2D= _T2F->f3;}{void*t1=_T2E;unsigned i=_T27;void*tp=_T2D;
# 1956
void*s1=Cyc_AssnDef_subst_term(sess,dict,t1,term_h);
res= Cyc_AssnDef_offsetf(sess,s1,i,tp);goto _LL0;}case 14: _T22= t;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T2F=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T22;_T2E= _T2F->f1;_T2D= _T2F->f2;_T2C= _T2F->f3;}{void*t1=_T2E;void*t2=_T2D;void*tp=_T2C;
# 1961
void*s1=Cyc_AssnDef_subst_term(sess,dict,t1,term_h);
void*s2=Cyc_AssnDef_subst_term(sess,dict,t2,term_h);
res= Cyc_AssnDef_offseti(sess,s1,s2,tp);goto _LL0;}default: _T23= t;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T2F=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T23;_T2E= _T2F->f1;}{void*t1=_T2E;_T24= sess;_T25= 
# 1967
Cyc_AssnDef_subst_term(sess,dict,t1,term_h);res= Cyc_AssnDef_tagof_tm(_T24,_T25);goto _LL0;}}_LL0:;}
# 1971
Cyc_Hashtable_insert(term_h,t,res);_T26= res;
# 1973
return _T26;}}
# 1976
static int Cyc_AssnDef_hash_ptr(void*s){void*_T0;intptr_t _T1;int _T2;_T0= s;_T1= (intptr_t)_T0;_T2= (int)_T1;return _T2;}extern int Cyc_Core_ptrcmp(void*,void*);void* __attribute__((weak )) Cyc_Core_ptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Core_ptrcmp(a0,a1));}const struct _CycFn Cyc_Core_ptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_ptrcmp__entry,(void(*)(void))Cyc_Core_ptrcmp};static int Cyc_AssnDef_hash_ptr(void*);static void*Cyc_AssnDef_hash_ptr__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_AssnDef_hash_ptr(a0));}static const struct _CycFn Cyc_AssnDef_hash_ptr__fn={(void(*)(void))Cyc_AssnDef_hash_ptr__entry,(void(*)(void))Cyc_AssnDef_hash_ptr};
# 1978
void*Cyc_AssnDef_subst_t(struct Cyc_Session_Session*sess,struct Cyc_Dict_Dict dict,void*t){const struct _CycFn*_T0;const struct _CycFn*_T1;void*_T2;_T0= & Cyc_Core_ptrcmp__fn;_T1= & Cyc_AssnDef_hash_ptr__fn;{
struct Cyc_Hashtable_Table*term_h=Cyc_Hashtable_create(137,_T0,_T1);_T2= 
Cyc_AssnDef_subst_term(sess,dict,t,term_h);return _T2;}}struct _tuple22{struct _fat_ptr f0;unsigned f1;};struct _tuple22;
# 1985
static struct _tuple22 Cyc_AssnDef_a2dag(struct Cyc_Session_Session*sess,struct _RegionHandle*r,void*a,int*ctr,struct Cyc_Hashtable_Table*t,struct Cyc_List_List**decls){void**_T0;struct _tuple22**_T1;struct _tuple22*_T2;struct _tuple22 _T3;int*_T4;int*_T5;struct _fat_ptr _T6;struct Cyc_Int_pa_PrintArg_struct _T7;struct _RegionHandle*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;void*_TB;int*_TC;unsigned _TD;struct _RegionHandle*_TE;struct _fat_ptr _TF;struct _RegionHandle*_T10;struct _fat_ptr _T11;void*_T12;enum Cyc_AssnDef_Primreln _T13;int _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_String_pa_PrintArg_struct _T18;struct Cyc_String_pa_PrintArg_struct _T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct _RegionHandle*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;void*_T1E;struct _fat_ptr _T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct Cyc_String_pa_PrintArg_struct _T21;struct _RegionHandle*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;unsigned _T25;void*_T26;struct _fat_ptr _T27;struct Cyc_String_pa_PrintArg_struct _T28;struct Cyc_String_pa_PrintArg_struct _T29;struct _RegionHandle*_T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;unsigned _T2D;struct Cyc_List_List**_T2E;struct Cyc_List_List*_T2F;struct _RegionHandle*_T30;struct _fat_ptr*_T31;struct _RegionHandle*_T32;struct _fat_ptr _T33;struct Cyc_String_pa_PrintArg_struct _T34;struct Cyc_String_pa_PrintArg_struct _T35;struct _RegionHandle*_T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct Cyc_List_List**_T39;struct Cyc_Hashtable_Table*_T3A;void*_T3B;struct _tuple22*_T3C;struct _RegionHandle*_T3D;void*_T3E;struct _tuple22 _T3F;_T0= Cyc_Hashtable_lookup_opt(t,a);{
# 1993
struct _tuple22**resopt=(struct _tuple22**)_T0;
if(resopt==0)goto _TL216;_T1= resopt;_T2= *_T1;_T3= *_T2;
return _T3;_TL216: _T4= ctr;{
# 1997
int c=*_T4;_T5= ctr;
*_T5= c + 1;{struct Cyc_Int_pa_PrintArg_struct _T40;_T40.tag= 1;
_T40.f1= c;_T7= _T40;}{struct Cyc_Int_pa_PrintArg_struct _T40=_T7;void*_T41[1];_T41[0]= & _T40;_T8= r;_T9= _tag_fat("A%d",sizeof(char),4U);_TA= _tag_fat(_T41,sizeof(void*),1);_T6= Cyc_rprintf(_T8,_T9,_TA);}{struct _fat_ptr name=_T6;
struct _fat_ptr s;
unsigned size=1U;{void*_T40;enum Cyc_AssnDef_Primreln _T41;void*_T42;_TB= a;_TC= (int*)_TB;_TD= *_TC;switch(_TD){case 0: _TE= r;_TF= 
# 2005
_tag_fat("true",sizeof(char),5U);s= Cyc_rstrdup(_TE,_TF);goto _LL0;case 1: _T10= r;_T11= 
# 2008
_tag_fat("false",sizeof(char),6U);s= Cyc_rstrdup(_T10,_T11);goto _LL0;case 2: _T12= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T43=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T12;_T42= _T43->f1;_T41= _T43->f2;_T40= _T43->f3;}{void*t1=_T42;enum Cyc_AssnDef_Primreln p=_T41;void*t2=_T40;
# 2012
struct _fat_ptr ps;_T13= p;_T14= (int)_T13;switch(_T14){case Cyc_AssnDef_Eq:
# 2015
 ps= _tag_fat("==",sizeof(char),3U);goto _LLB;case Cyc_AssnDef_Neq:
# 2018
 ps= _tag_fat("!=",sizeof(char),3U);goto _LLB;case Cyc_AssnDef_SLt:
# 2021
 ps= _tag_fat(" S< ",sizeof(char),5U);goto _LLB;case Cyc_AssnDef_SLte:
# 2024
 ps= _tag_fat(" S<= ",sizeof(char),6U);goto _LLB;case Cyc_AssnDef_ULt:
# 2027
 ps= _tag_fat(" U< ",sizeof(char),5U);goto _LLB;case Cyc_AssnDef_ULte:
# 2030
 ps= _tag_fat(" U<= ",sizeof(char),6U);goto _LLB;default: _T15= 
# 2033
_tag_fat("assn2string primop",sizeof(char),19U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T15,_T16);}_LLB:{struct Cyc_String_pa_PrintArg_struct _T43;_T43.tag= 0;
# 2035
({__typeof__(Cyc_AssnDef_term2string(sess,t1))_T44=Cyc_AssnDef_term2string(sess,t1);_T43.f1= _T44;});_T18= _T43;}{struct Cyc_String_pa_PrintArg_struct _T43=_T18;{struct Cyc_String_pa_PrintArg_struct _T44;_T44.tag= 0;_T44.f1= ps;_T19= _T44;}{struct Cyc_String_pa_PrintArg_struct _T44=_T19;{struct Cyc_String_pa_PrintArg_struct _T45;_T45.tag= 0;({__typeof__(Cyc_AssnDef_term2string(sess,t2))_T46=Cyc_AssnDef_term2string(sess,t2);_T45.f1= _T46;});_T1A= _T45;}{struct Cyc_String_pa_PrintArg_struct _T45=_T1A;void*_T46[3];_T46[0]= & _T43;_T46[1]= & _T44;_T46[2]= & _T45;_T1B= r;_T1C= _tag_fat("%s%s%s",sizeof(char),7U);_T1D= _tag_fat(_T46,sizeof(void*),3);_T17= Cyc_rprintf(_T1B,_T1C,_T1D);}}}s= _T17;goto _LL0;}case 4: _T1E= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T43=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T1E;_T42= _T43->f1;_T40= _T43->f2;}{void*a1=_T42;void*a2=_T40;
# 2039
struct _tuple22 _T43=Cyc_AssnDef_a2dag(sess,r,a1,ctr,t,decls);unsigned _T44;struct _fat_ptr _T45;_T45= _T43.f0;_T44= _T43.f1;{struct _fat_ptr s1=_T45;unsigned n1=_T44;
struct _tuple22 _T46=Cyc_AssnDef_a2dag(sess,r,a2,ctr,t,decls);unsigned _T47;struct _fat_ptr _T48;_T48= _T46.f0;_T47= _T46.f1;{struct _fat_ptr s2=_T48;unsigned n2=_T47;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;
_T49.f1= s1;_T20= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T20;{struct Cyc_String_pa_PrintArg_struct _T4A;_T4A.tag= 0;_T4A.f1= s2;_T21= _T4A;}{struct Cyc_String_pa_PrintArg_struct _T4A=_T21;void*_T4B[2];_T4B[0]= & _T49;_T4B[1]= & _T4A;_T22= r;_T23= _tag_fat("%s || %s",sizeof(char),9U);_T24= _tag_fat(_T4B,sizeof(void*),2);_T1F= Cyc_rprintf(_T22,_T23,_T24);}}s= _T1F;_T25= n1 + n2;
size= size + _T25;goto _LL0;}}}default: _T26= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T43=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T26;_T42= _T43->f1;_T40= _T43->f2;}{void*a1=_T42;void*a2=_T40;
# 2046
struct _tuple22 _T43=Cyc_AssnDef_a2dag(sess,r,a1,ctr,t,decls);unsigned _T44;struct _fat_ptr _T45;_T45= _T43.f0;_T44= _T43.f1;{struct _fat_ptr s1=_T45;unsigned n1=_T44;
struct _tuple22 _T46=Cyc_AssnDef_a2dag(sess,r,a2,ctr,t,decls);unsigned _T47;struct _fat_ptr _T48;_T48= _T46.f0;_T47= _T46.f1;{struct _fat_ptr s2=_T48;unsigned n2=_T47;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;
_T49.f1= s1;_T28= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T28;{struct Cyc_String_pa_PrintArg_struct _T4A;_T4A.tag= 0;_T4A.f1= s2;_T29= _T4A;}{struct Cyc_String_pa_PrintArg_struct _T4A=_T29;void*_T4B[2];_T4B[0]= & _T49;_T4B[1]= & _T4A;_T2A= r;_T2B= _tag_fat("%s && %s",sizeof(char),9U);_T2C= _tag_fat(_T4B,sizeof(void*),2);_T27= Cyc_rprintf(_T2A,_T2B,_T2C);}}s= _T27;_T2D= n1 + n2;
size= size + _T2D;goto _LL0;}}}}_LL0:;}_T2E= decls;_T30= r;{struct Cyc_List_List*_T40=_region_malloc(_T30,0U,sizeof(struct Cyc_List_List));_T32= r;{struct _fat_ptr*_T41=_region_malloc(_T32,0U,sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _T42;_T42.tag= 0;
# 2054
_T42.f1= name;_T34= _T42;}{struct Cyc_String_pa_PrintArg_struct _T42=_T34;{struct Cyc_String_pa_PrintArg_struct _T43;_T43.tag= 0;_T43.f1= s;_T35= _T43;}{struct Cyc_String_pa_PrintArg_struct _T43=_T35;void*_T44[2];_T44[0]= & _T42;_T44[1]= & _T43;_T36= r;_T37= _tag_fat("%s = %s\n",sizeof(char),9U);_T38= _tag_fat(_T44,sizeof(void*),2);_T33= Cyc_rprintf(_T36,_T37,_T38);}}*_T41= _T33;_T31= (struct _fat_ptr*)_T41;}_T40->hd= _T31;_T39= decls;
_T40->tl= *_T39;_T2F= (struct Cyc_List_List*)_T40;}
# 2053
*_T2E= _T2F;_T3A= t;_T3B= a;_T3D= r;{struct _tuple22*_T40=_region_malloc(_T3D,0U,sizeof(struct _tuple22));
# 2057
_T40->f0= name;_T40->f1= size;_T3C= (struct _tuple22*)_T40;}_T3E= (void*)_T3C;Cyc_Hashtable_insert(_T3A,_T3B,_T3E);{struct _tuple22 _T40;
# 2059
_T40.f0= name;_T40.f1= size;_T3F= _T40;}return _T3F;}}}}
# 2062
static int Cyc_AssnDef_assnhash(void*);extern int Cyc_AssnDef_assncmp(void*,void*);void* __attribute__((weak )) Cyc_AssnDef_assncmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_AssnDef_assncmp(a0,a1));}const struct _CycFn Cyc_AssnDef_assncmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_assncmp__entry,(void(*)(void))Cyc_AssnDef_assncmp};static int Cyc_AssnDef_assnhash(void*);static void*Cyc_AssnDef_assnhash__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_AssnDef_assnhash(a0));}static const struct _CycFn Cyc_AssnDef_assnhash__fn={(void(*)(void))Cyc_AssnDef_assnhash__entry,(void(*)(void))Cyc_AssnDef_assnhash};
# 2064
struct _fat_ptr Cyc_AssnDef_assn2dag(struct Cyc_Session_Session*sess,void*a){struct _RegionHandle*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_Session_Session*_T3;struct _RegionHandle*_T4;void*_T5;int*_T6;struct Cyc_Hashtable_Table*_T7;struct Cyc_List_List**_T8;struct Cyc_List_List*_T9;struct _RegionHandle*_TA;struct _fat_ptr*_TB;struct _RegionHandle*_TC;struct _fat_ptr _TD;struct Cyc_String_pa_PrintArg_struct _TE;struct Cyc_Int_pa_PrintArg_struct _TF;unsigned _T10;struct _RegionHandle*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct _RegionHandle _T14=_new_region(0U,"r");struct _RegionHandle*r=& _T14;_push_region(r);{
# 2067
struct Cyc_List_List*decls=0;_T0= r;_T1= & Cyc_AssnDef_assncmp__fn;_T2= & Cyc_AssnDef_assnhash__fn;{
struct Cyc_Hashtable_Table*t=Cyc_Hashtable_rcreate(_T0,221,_T1,_T2);
int ctr=0;_T3= sess;_T4= r;_T5= a;_T6= & ctr;_T7= t;_T8= & decls;{
# 2071
struct _tuple22 _T15=Cyc_AssnDef_a2dag(_T3,_T4,_T5,_T6,_T7,_T8);unsigned _T16;struct _fat_ptr _T17;_T17= _T15.f0;_T16= _T15.f1;{struct _fat_ptr s=_T17;unsigned n=_T16;_TA= r;{struct Cyc_List_List*_T18=_region_malloc(_TA,0U,sizeof(struct Cyc_List_List));_TC= r;{struct _fat_ptr*_T19=_region_malloc(_TC,0U,sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _T1A;_T1A.tag= 0;
# 2074
_T1A.f1= s;_TE= _T1A;}{struct Cyc_String_pa_PrintArg_struct _T1A=_TE;{struct Cyc_Int_pa_PrintArg_struct _T1B;_T1B.tag= 1;_T10= n;_T1B.f1= (int)_T10;_TF= _T1B;}{struct Cyc_Int_pa_PrintArg_struct _T1B=_TF;void*_T1C[2];_T1C[0]= & _T1A;_T1C[1]= & _T1B;_T11= r;_T12= _tag_fat("in %s (%d nodes as tree)\n",sizeof(char),26U);_T13= _tag_fat(_T1C,sizeof(void*),2);_TD= Cyc_rprintf(_T11,_T12,_T13);}}*_T19= _TD;_TB= (struct _fat_ptr*)_T19;}_T18->hd= _TB;
_T18->tl= decls;_T9= (struct Cyc_List_List*)_T18;}
# 2073
decls= _T9;
# 2077
decls= Cyc_List_imp_rev(decls);{struct _fat_ptr _T18=
# 2079
Cyc_strconcat_l(decls);_npop_handler(0);return _T18;}}}}}_pop_region();}
# 2084
static struct _fat_ptr Cyc_AssnDef_a2string(struct Cyc_Session_Session*sess,struct _RegionHandle*r,void*a,int inprec){void*_T0;int*_T1;unsigned _T2;struct _RegionHandle*_T3;struct _fat_ptr _T4;struct _RegionHandle*_T5;struct _fat_ptr _T6;void*_T7;enum Cyc_AssnDef_Primreln _T8;int _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc_String_pa_PrintArg_struct _TD;struct Cyc_String_pa_PrintArg_struct _TE;struct Cyc_String_pa_PrintArg_struct _TF;struct _RegionHandle*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;void*_T13;struct _fat_ptr _T14;struct Cyc_String_pa_PrintArg_struct _T15;struct Cyc_String_pa_PrintArg_struct _T16;struct _RegionHandle*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;void*_T1A;struct _fat_ptr _T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct _RegionHandle*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct Cyc_String_pa_PrintArg_struct _T22;struct _RegionHandle*_T23;struct _fat_ptr _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;
# 2086
int myprec=10;
struct _fat_ptr s;{void*_T27;enum Cyc_AssnDef_Primreln _T28;void*_T29;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= r;_T4= 
# 2091
_tag_fat("true",sizeof(char),5U);s= Cyc_rstrdup(_T3,_T4);goto _LL0;case 1: _T5= r;_T6= 
# 2094
_tag_fat("false",sizeof(char),6U);s= Cyc_rstrdup(_T5,_T6);goto _LL0;case 2: _T7= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T2A=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T7;_T29= _T2A->f1;_T28= _T2A->f2;_T27= _T2A->f3;}{void*t1=_T29;enum Cyc_AssnDef_Primreln p=_T28;void*t2=_T27;
# 2098
struct _fat_ptr ps;_T8= p;_T9= (int)_T8;switch(_T9){case Cyc_AssnDef_Eq:
# 2101
 ps= _tag_fat("==",sizeof(char),3U);goto _LLB;case Cyc_AssnDef_Neq:
# 2104
 ps= _tag_fat("!=",sizeof(char),3U);goto _LLB;case Cyc_AssnDef_SLt:
# 2107
 ps= _tag_fat(" S< ",sizeof(char),5U);goto _LLB;case Cyc_AssnDef_SLte:
# 2110
 ps= _tag_fat(" S<= ",sizeof(char),6U);goto _LLB;case Cyc_AssnDef_ULt:
# 2113
 ps= _tag_fat(" U< ",sizeof(char),5U);goto _LLB;case Cyc_AssnDef_ULte:
# 2116
 ps= _tag_fat(" U<= ",sizeof(char),6U);goto _LLB;default: _TA= 
# 2119
_tag_fat("assn2string primop",sizeof(char),19U);_TB= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TA,_TB);}_LLB:{struct Cyc_String_pa_PrintArg_struct _T2A;_T2A.tag= 0;
# 2121
({__typeof__(Cyc_AssnDef_term2string(sess,t1))_T2B=Cyc_AssnDef_term2string(sess,t1);_T2A.f1= _T2B;});_TD= _T2A;}{struct Cyc_String_pa_PrintArg_struct _T2A=_TD;{struct Cyc_String_pa_PrintArg_struct _T2B;_T2B.tag= 0;_T2B.f1= ps;_TE= _T2B;}{struct Cyc_String_pa_PrintArg_struct _T2B=_TE;{struct Cyc_String_pa_PrintArg_struct _T2C;_T2C.tag= 0;({__typeof__(Cyc_AssnDef_term2string(sess,t2))_T2D=Cyc_AssnDef_term2string(sess,t2);_T2C.f1= _T2D;});_TF= _T2C;}{struct Cyc_String_pa_PrintArg_struct _T2C=_TF;void*_T2D[3];_T2D[0]= & _T2A;_T2D[1]= & _T2B;_T2D[2]= & _T2C;_T10= r;_T11= _tag_fat("%s%s%s",sizeof(char),7U);_T12= _tag_fat(_T2D,sizeof(void*),3);_TC= Cyc_rprintf(_T10,_T11,_T12);}}}s= _TC;goto _LL0;}case 4: _T13= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T2A=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T13;_T29= _T2A->f1;_T27= _T2A->f2;}{void*a1=_T29;void*a2=_T27;
# 2125
myprec= 5;{struct Cyc_String_pa_PrintArg_struct _T2A;_T2A.tag= 0;
({__typeof__(Cyc_AssnDef_a2string(sess,r,a1,myprec))_T2B=Cyc_AssnDef_a2string(sess,r,a1,myprec);_T2A.f1= _T2B;});_T15= _T2A;}{struct Cyc_String_pa_PrintArg_struct _T2A=_T15;{struct Cyc_String_pa_PrintArg_struct _T2B;_T2B.tag= 0;({__typeof__(Cyc_AssnDef_a2string(sess,r,a2,myprec))_T2C=Cyc_AssnDef_a2string(sess,r,a2,myprec);_T2B.f1= _T2C;});_T16= _T2B;}{struct Cyc_String_pa_PrintArg_struct _T2B=_T16;void*_T2C[2];_T2C[0]= & _T2A;_T2C[1]= & _T2B;_T17= r;_T18= _tag_fat("%s || %s",sizeof(char),9U);_T19= _tag_fat(_T2C,sizeof(void*),2);_T14= Cyc_rprintf(_T17,_T18,_T19);}}s= _T14;goto _LL0;}default: _T1A= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T2A=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T1A;_T29= _T2A->f1;_T27= _T2A->f2;}{void*a1=_T29;void*a2=_T27;
# 2130
myprec= 10;{struct Cyc_String_pa_PrintArg_struct _T2A;_T2A.tag= 0;
({__typeof__(Cyc_AssnDef_a2string(sess,r,a1,10))_T2B=Cyc_AssnDef_a2string(sess,r,a1,10);_T2A.f1= _T2B;});_T1C= _T2A;}{struct Cyc_String_pa_PrintArg_struct _T2A=_T1C;{struct Cyc_String_pa_PrintArg_struct _T2B;_T2B.tag= 0;({__typeof__(Cyc_AssnDef_a2string(sess,r,a2,10))_T2C=Cyc_AssnDef_a2string(sess,r,a2,10);_T2B.f1= _T2C;});_T1D= _T2B;}{struct Cyc_String_pa_PrintArg_struct _T2B=_T1D;void*_T2C[2];_T2C[0]= & _T2A;_T2C[1]= & _T2B;_T1E= r;_T1F= _tag_fat("%s && %s",sizeof(char),9U);_T20= _tag_fat(_T2C,sizeof(void*),2);_T1B= Cyc_rprintf(_T1E,_T1F,_T20);}}s= _T1B;goto _LL0;}}_LL0:;}
# 2135
if(myprec >= inprec)goto _TL21C;{struct Cyc_String_pa_PrintArg_struct _T27;_T27.tag= 0;
_T27.f1= s;_T22= _T27;}{struct Cyc_String_pa_PrintArg_struct _T27=_T22;void*_T28[1];_T28[0]= & _T27;_T23= r;_T24= _tag_fat("(%s)",sizeof(char),5U);_T25= _tag_fat(_T28,sizeof(void*),1);_T21= Cyc_rprintf(_T23,_T24,_T25);}s= _T21;goto _TL21D;_TL21C: _TL21D: _T26= s;
# 2138
return _T26;}
# 2142
struct _fat_ptr Cyc_AssnDef_assn2string(struct Cyc_Session_Session*sess,void*a){struct _fat_ptr _T0;struct _RegionHandle _T1=_new_region(0U,"r");struct _RegionHandle*r=& _T1;_push_region(r);_T0= 
# 2144
Cyc_AssnDef_a2string(sess,r,a,10);{struct _fat_ptr _T2=Cyc_strdup(_T0);_npop_handler(0);return _T2;}_pop_region();}
# 2154
static int Cyc_AssnDef_assnhash(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;unsigned _T4;enum Cyc_AssnDef_Primreln _T5;unsigned _T6;unsigned _T7;int _T8;unsigned _T9;unsigned _TA;int _TB;unsigned _TC;unsigned _TD;int _TE;void*_TF;void*_T10;unsigned _T11;void*_T12;unsigned _T13;unsigned _T14;unsigned _T15;int _T16;void*_T17;void*_T18;unsigned _T19;void*_T1A;unsigned _T1B;unsigned _T1C;int _T1D;
unsigned h=0U;void*_T1E;enum Cyc_AssnDef_Primreln _T1F;void*_T20;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1:
# 2159
 return 0;case 0:
# 2161
 return 1;case 2: _T3= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T21=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T3;_T20= _T21->f1;_T1F= _T21->f2;_T1E= _T21->f3;}{void*t1=_T20;enum Cyc_AssnDef_Primreln p=_T1F;void*t2=_T1E;_T4= h;_T5= p;_T6= (unsigned)_T5;
# 2164
h= _T4 + _T6;_T7= h;_T8= 
Cyc_AssnDef_termhash(t2);_T9= (unsigned)_T8;h= Cyc_AssnDef_combine(_T7,_T9);_TA= h;_TB= 
Cyc_AssnDef_termhash(t1);_TC= (unsigned)_TB;h= Cyc_AssnDef_combine(_TA,_TC);_TD= h;_TE= (int)_TD;
return _TE;}case 3: _TF= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T21=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_TF;_T20= _T21->f1;_T1E= _T21->f2;}{void*a1=_T20;void*a2=_T1E;_T10= a1;_T11= (unsigned)_T10;_T12= a2;_T13= (unsigned)_T12;_T14= _T13 + 1U;_T15= 
# 2170
Cyc_AssnDef_combine(_T11,_T14);_T16= (int)_T15;return _T16;}default: _T17= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T21=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T17;_T20= _T21->f1;_T1E= _T21->f2;}{void*a1=_T20;void*a2=_T1E;_T18= a1;_T19= (unsigned)_T18;_T1A= a2;_T1B= (unsigned)_T1A;_T1C= 
# 2172
Cyc_AssnDef_combine(_T19,_T1B);_T1D= (int)_T1C;return _T1D;}};}
# 2178
int Cyc_AssnDef_assncmp(void*_a1,void*_a2){void*_T0;const unsigned*_T1;unsigned _T2;void*_T3;const unsigned*_T4;unsigned _T5;unsigned _T6;int _T7;struct _tuple16 _T8;void*_T9;int*_TA;unsigned _TB;void*_TC;int*_TD;int _TE;void*_TF;void*_T10;void*_T11;int*_T12;int _T13;void*_T14;void*_T15;int _T16;void*_T17;int*_T18;int _T19;void*_T1A;void*_T1B;enum Cyc_AssnDef_Primreln _T1C;int _T1D;enum Cyc_AssnDef_Primreln _T1E;int _T1F;int _T20;int _T21;int _T22;struct _fat_ptr _T23;struct _fat_ptr _T24;
void*a1=_a1;
void*a2=_a2;
# 2182
LOOP:
 if(a1!=a2)goto _TL21F;
return 0;_TL21F: _T0= a2;_T1= (const unsigned*)_T0;_T2= *_T1;_T3= a1;_T4= (const unsigned*)_T3;_T5= *_T4;_T6= _T2 - _T5;{
# 2186
int c=(int)_T6;
if(c==0)goto _TL221;_T7= c;
return _T7;_TL221:{struct _tuple16 _T25;
# 2190
_T25.f0= a1;_T25.f1= a2;_T8= _T25;}{struct _tuple16 _T25=_T8;enum Cyc_AssnDef_Primreln _T26;enum Cyc_AssnDef_Primreln _T27;void*_T28;void*_T29;void*_T2A;void*_T2B;_T9= _T25.f0;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 3: _TC= _T25.f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=3)goto _TL224;_TF= _T25.f0;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T2C=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_TF;_T2B= _T2C->f1;_T2A= _T2C->f2;}_T10= _T25.f1;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T2C=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T10;_T29= _T2C->f1;_T28= _T2C->f2;}{void*a11=_T2B;void*a12=_T2A;void*a21=_T29;void*a22=_T28;_T2B= a11;_T2A= a12;_T29= a21;_T28= a22;goto _LL4;}_TL224: goto _LL7;case 4: _T11= _T25.f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=4)goto _TL226;_T14= _T25.f0;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T2C=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T14;_T2B= _T2C->f1;_T2A= _T2C->f2;}_T15= _T25.f1;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T2C=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T15;_T29= _T2C->f1;_T28= _T2C->f2;}_LL4:{void*a11=_T2B;void*a12=_T2A;void*a21=_T29;void*a22=_T28;
# 2194
int c=Cyc_AssnDef_assncmp(a11,a21);
if(c==0)goto _TL228;_T16= c;
return _T16;_TL228:
 a1= a12;
a2= a22;goto LOOP;}_TL226: goto _LL7;case 2: _T17= _T25.f1;_T18= (int*)_T17;_T19= *_T18;if(_T19!=2)goto _TL22A;_T1A= _T25.f0;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T2C=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T1A;_T2B= _T2C->f1;_T27= _T2C->f2;_T2A= _T2C->f3;}_T1B= _T25.f1;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T2C=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T1B;_T29= _T2C->f1;_T26= _T2C->f2;_T28= _T2C->f3;}{void*t11=_T2B;enum Cyc_AssnDef_Primreln p1=_T27;void*t12=_T2A;void*t21=_T29;enum Cyc_AssnDef_Primreln p2=_T26;void*t22=_T28;_T1C= p1;_T1D= (int)_T1C;_T1E= p2;_T1F= (int)_T1E;{
# 2202
int c=_T1D - _T1F;
if(c==0)goto _TL22C;_T20= c;
return _T20;_TL22C:
 c= Cyc_AssnDef_termcmp(t11,t21);
if(c==0)goto _TL22E;_T21= c;
return _T21;_TL22E: _T22= 
Cyc_AssnDef_termcmp(t12,t22);return _T22;}}_TL22A: goto _LL7;default: _LL7: _T23= 
# 2211
_tag_fat("assncmp:  tagof failure",sizeof(char),24U);_T24= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T23,_T24);};}}}
# 2218
static void*Cyc_AssnDef_copy_assn(void*a){void*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;void*_T7;struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T8;void*_T9;void*_TA;struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_TB;void*_TC;void*_TD;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_TE;void*_TF;enum Cyc_AssnDef_Primreln _T10;void*_T11;void*_T12;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= 
# 2221
_tag_fat("True assertion should be in the table",sizeof(char),38U);_T4= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3,_T4);case 1: _T5= 
# 2223
_tag_fat("False assertion should be in the table",sizeof(char),39U);_T6= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T5,_T6);case 3: _T7= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T13=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T7;_T12= _T13->f1;_T11= _T13->f2;}{void*a1=_T12;void*a2=_T11;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T13=_cycalloc(sizeof(struct Cyc_AssnDef_And_AssnDef_Assn_struct));_T13->tag= 3;
# 2225
_T13->f1= a1;_T13->f2= a2;_T8= (struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T13;}_T9= (void*)_T8;return _T9;}case 4: _TA= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T13=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_TA;_T12= _T13->f1;_T11= _T13->f2;}{void*a1=_T12;void*a2=_T11;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T13=_cycalloc(sizeof(struct Cyc_AssnDef_Or_AssnDef_Assn_struct));_T13->tag= 4;
# 2227
_T13->f1= a1;_T13->f2= a2;_TB= (struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T13;}_TC= (void*)_TB;return _TC;}default: _TD= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T13=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_TD;_T12= _T13->f1;_T10= _T13->f2;_T11= _T13->f3;}{void*t1=_T12;enum Cyc_AssnDef_Primreln p=_T10;void*t2=_T11;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T13=_cycalloc(sizeof(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct));_T13->tag= 2;
# 2229
_T13->f1= t1;_T13->f2= p;_T13->f3= t2;_TE= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T13;}_TF= (void*)_TE;return _TF;}};}
# 2234
struct Cyc_AssnDef_True_AssnDef_Assn_struct Cyc_AssnDef_true_assn={0};
struct Cyc_AssnDef_False_AssnDef_Assn_struct Cyc_AssnDef_false_assn={1};
# 2242
static void*Cyc_AssnDef_neg_assn(struct Cyc_Session_Session*sess,void*a){void*_T0;int*_T1;unsigned _T2;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T3;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T4;void*_T5;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T6;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T7;void*_T8;void*_T9;struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_TA;void*_TB;void*_TC;struct Cyc_AssnDef_And_AssnDef_Assn_struct*_TD;void*_TE;void*_TF;enum Cyc_AssnDef_Primreln _T10;int _T11;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T12;void*_T13;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T14;void*_T15;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T16;void*_T17;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T18;void*_T19;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T1A;void*_T1B;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T1C;void*_T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;enum Cyc_AssnDef_Primreln _T20;void*_T21;void*_T22;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= & Cyc_AssnDef_false_assn;_T4= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T3;_T5= (void*)_T4;
# 2245
return _T5;case 1: _T6= & Cyc_AssnDef_true_assn;_T7= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T6;_T8= (void*)_T7;
# 2247
return _T8;case 3: _T9= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T23=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T9;_T22= _T23->f1;_T21= _T23->f2;}{void*a1=_T22;void*a2=_T21;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T23=_cycalloc(sizeof(struct Cyc_AssnDef_Or_AssnDef_Assn_struct));_T23->tag= 4;
# 2249
({__typeof__(Cyc_AssnDef_not(sess,a1))_T24=Cyc_AssnDef_not(sess,a1);_T23->f1= _T24;});({__typeof__(Cyc_AssnDef_not(sess,a2))_T24=Cyc_AssnDef_not(sess,a2);_T23->f2= _T24;});_TA= (struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T23;}_TB= (void*)_TA;return _TB;}case 4: _TC= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T23=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_TC;_T22= _T23->f1;_T21= _T23->f2;}{void*a1=_T22;void*a2=_T21;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T23=_cycalloc(sizeof(struct Cyc_AssnDef_And_AssnDef_Assn_struct));_T23->tag= 3;
# 2251
({__typeof__(Cyc_AssnDef_not(sess,a1))_T24=Cyc_AssnDef_not(sess,a1);_T23->f1= _T24;});({__typeof__(Cyc_AssnDef_not(sess,a2))_T24=Cyc_AssnDef_not(sess,a2);_T23->f2= _T24;});_TD= (struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T23;}_TE= (void*)_TD;return _TE;}default: _TF= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T23=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_TF;_T22= _T23->f1;_T20= _T23->f2;_T21= _T23->f3;}{void*t1=_T22;enum Cyc_AssnDef_Primreln p=_T20;void*t2=_T21;_T10= p;_T11= (int)_T10;switch(_T11){case Cyc_AssnDef_Eq:{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T23=_cycalloc(sizeof(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct));_T23->tag= 2;
# 2255
_T23->f1= t1;_T23->f2= 1U;_T23->f3= t2;_T12= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T23;}_T13= (void*)_T12;return _T13;case Cyc_AssnDef_Neq:{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T23=_cycalloc(sizeof(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct));_T23->tag= 2;
# 2257
_T23->f1= t1;_T23->f2= 0U;_T23->f3= t2;_T14= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T23;}_T15= (void*)_T14;return _T15;case Cyc_AssnDef_SLt:{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T23=_cycalloc(sizeof(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct));_T23->tag= 2;
# 2259
_T23->f1= t2;_T23->f2= 3U;_T23->f3= t1;_T16= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T23;}_T17= (void*)_T16;return _T17;case Cyc_AssnDef_SLte:{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T23=_cycalloc(sizeof(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct));_T23->tag= 2;
# 2261
_T23->f1= t2;_T23->f2= 2U;_T23->f3= t1;_T18= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T23;}_T19= (void*)_T18;return _T19;case Cyc_AssnDef_ULt:{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T23=_cycalloc(sizeof(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct));_T23->tag= 2;
# 2263
_T23->f1= t2;_T23->f2= 5U;_T23->f3= t1;_T1A= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T23;}_T1B= (void*)_T1A;return _T1B;case Cyc_AssnDef_ULte:{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T23=_cycalloc(sizeof(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct));_T23->tag= 2;
# 2265
_T23->f1= t2;_T23->f2= 4U;_T23->f3= t1;_T1C= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T23;}_T1D= (void*)_T1C;return _T1D;default: _T1E= 
# 2267
_tag_fat("undefined prim relation",sizeof(char),24U);_T1F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1E,_T1F);};}};}
# 2272
static struct Cyc_Hashtable_Table*Cyc_AssnDef_get_assn_hash_cons_table(struct Cyc_Session_Session*sess){struct Cyc_Session_Session*_T0;struct Cyc_AssnDef_Tables*_T1;struct Cyc_Hashtable_Table*_T2;const struct _CycFn*_T3;const struct _CycFn*_T4;struct Cyc_AssnDef_Tables*_T5;const struct _CycFn*_T6;struct Cyc_Hashtable_Table*_T7;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T8;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T9;void*_TA;struct Cyc_AssnDef_AssnHashedInfo*_TB;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TC;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TD;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TE;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TF;struct Cyc_Set_Set**_T10;struct Cyc_Set_Set**_T11;void*_T12;struct Cyc_Hashtable_Table*_T13;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T14;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T15;void*_T16;struct Cyc_AssnDef_AssnHashedInfo*_T17;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T18;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T19;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1A;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1B;struct Cyc_Set_Set**_T1C;struct Cyc_Set_Set**_T1D;void*_T1E;struct Cyc_AssnDef_Tables*_T1F;struct Cyc_Hashtable_Table*_T20;_T0= sess;{
# 2274
struct Cyc_AssnDef_Tables*tables=_T0->prover;
struct Cyc_Hashtable_Table*h;_T1= tables;_T2= _T1->assn_hash_cons_table;
# 2277
if(_T2!=0)goto _TL233;_T3= & Cyc_AssnDef_assncmp__fn;_T4= & Cyc_AssnDef_assnhash__fn;
h= Cyc_Hashtable_create(221,_T3,_T4);_T5= tables;
_T5->assn_hash_cons_table= h;_T6= & Cyc_AssnDef_assncmp__fn;{
struct Cyc_Set_Set*ast=Cyc_Set_empty(_T6);
struct Cyc_Set_Set*tst=Cyc_AssnDef_empty_term_set();_T7= h;_T8= & Cyc_AssnDef_true_assn;_T9= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T8;_TA= (void*)_T9;{struct Cyc_AssnDef_AssnHashedInfo*_T21=_cycalloc(sizeof(struct Cyc_AssnDef_AssnHashedInfo));_TC= & Cyc_AssnDef_true_assn;_TD= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_TC;
_T21->assn= (void*)_TD;_TE= & Cyc_AssnDef_false_assn;_TF= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_TE;_T21->negation= (void*)_TF;{struct Cyc_Set_Set**_T22=_cycalloc(sizeof(struct Cyc_Set_Set*));*_T22= ast;_T10= (struct Cyc_Set_Set**)_T22;}_T21->widened_set= _T10;{struct Cyc_Set_Set**_T22=_cycalloc(sizeof(struct Cyc_Set_Set*));*_T22= tst;_T11= (struct Cyc_Set_Set**)_T22;}_T21->free_logicvar_set= _T11;_TB= (struct Cyc_AssnDef_AssnHashedInfo*)_T21;}_T12= (void*)_TB;Cyc_Hashtable_insert(_T7,_TA,_T12);_T13= h;_T14= & Cyc_AssnDef_false_assn;_T15= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T14;_T16= (void*)_T15;{struct Cyc_AssnDef_AssnHashedInfo*_T21=_cycalloc(sizeof(struct Cyc_AssnDef_AssnHashedInfo));_T18= & Cyc_AssnDef_false_assn;_T19= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T18;
# 2284
_T21->assn= (void*)_T19;_T1A= & Cyc_AssnDef_true_assn;_T1B= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T1A;_T21->negation= (void*)_T1B;{struct Cyc_Set_Set**_T22=_cycalloc(sizeof(struct Cyc_Set_Set*));*_T22= 0;_T1C= (struct Cyc_Set_Set**)_T22;}_T21->widened_set= _T1C;{struct Cyc_Set_Set**_T22=_cycalloc(sizeof(struct Cyc_Set_Set*));*_T22= tst;_T1D= (struct Cyc_Set_Set**)_T22;}_T21->free_logicvar_set= _T1D;_T17= (struct Cyc_AssnDef_AssnHashedInfo*)_T21;}_T1E= (void*)_T17;
# 2283
Cyc_Hashtable_insert(_T13,_T16,_T1E);}goto _TL234;
# 2286
_TL233: _T1F= tables;h= _T1F->assn_hash_cons_table;_TL234: _T20= h;
# 2288
return _T20;}}
# 2291
static void*Cyc_AssnDef_hash_cons_assn(struct Cyc_Session_Session*sess,void*a){struct Cyc_Hashtable_Table*_T0;void*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;void**_T4;struct Cyc_Hashtable_Table*_T5;void*_T6;struct Cyc_AssnDef_AssnHashedInfo*_T7;void*_T8;struct Cyc_Hashtable_Table*_T9;void*_TA;struct Cyc_AssnDef_AssnHashedInfo*_TB;void*_TC;void*_TD;struct Cyc_AssnDef_AssnHashedInfo**_TE;struct Cyc_AssnDef_AssnHashedInfo*_TF;void*_T10;
struct Cyc_Hashtable_Table*h=Cyc_AssnDef_get_assn_hash_cons_table(sess);_T0= h;_T1= a;_T2= & Cyc_AssnDef_assncmp__fn;_T3= & Cyc_AssnDef_assnhash__fn;_T4= Cyc_Hashtable_lookup_other_opt(_T0,_T1,_T2,_T3);{
struct Cyc_AssnDef_AssnHashedInfo**resopt=(struct Cyc_AssnDef_AssnHashedInfo**)_T4;
# 2295
if(resopt!=0)goto _TL235;{
# 2298
void*a2=Cyc_AssnDef_copy_assn(a);
void*nega2=Cyc_AssnDef_neg_assn(sess,a);_T5= h;_T6= a2;{struct Cyc_AssnDef_AssnHashedInfo*_T11=_cycalloc(sizeof(struct Cyc_AssnDef_AssnHashedInfo));
_T11->assn= a2;_T11->negation= nega2;_T11->widened_set= 0;_T11->free_logicvar_set= 0;_T7= (struct Cyc_AssnDef_AssnHashedInfo*)_T11;}_T8= (void*)_T7;Cyc_Hashtable_insert(_T5,_T6,_T8);_T9= h;_TA= nega2;{struct Cyc_AssnDef_AssnHashedInfo*_T11=_cycalloc(sizeof(struct Cyc_AssnDef_AssnHashedInfo));
_T11->assn= nega2;_T11->negation= a2;_T11->widened_set= 0;_T11->free_logicvar_set= 0;_TB= (struct Cyc_AssnDef_AssnHashedInfo*)_T11;}_TC= (void*)_TB;Cyc_Hashtable_insert(_T9,_TA,_TC);_TD= a2;
return _TD;}
# 2304
_TL235: _TE= resopt;_TF= *_TE;_T10= _TF->assn;return _T10;}}
# 2307
void*Cyc_AssnDef_and(struct Cyc_Session_Session*sess,void*a1,void*a2){void*_T0;struct _tuple16 _T1;void*_T2;int*_T3;int _T4;void*_T5;void*_T6;int*_T7;int _T8;void*_T9;void*_TA;int*_TB;int _TC;void*_TD;void*_TE;int*_TF;int _T10;void*_T11;struct Cyc_AssnDef_And_AssnDef_Assn_struct _T12;struct Cyc_Session_Session*_T13;struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T14;struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T15;void*_T16;void*_T17;
if(a1!=a2)goto _TL237;_T0= a1;
return _T0;_TL237:{struct _tuple16 _T18;
_T18.f0= a1;_T18.f1= a2;_T1= _T18;}{struct _tuple16 _T18=_T1;_T2= _T18.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=0)goto _TL239;_T5= a2;
# 2312
return _T5;_TL239: _T6= _T18.f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=0)goto _TL23B;_T9= a1;
# 2314
return _T9;_TL23B: _TA= _T18.f0;_TB= (int*)_TA;_TC= *_TB;if(_TC!=1)goto _TL23D;_TD= a1;
# 2316
return _TD;_TL23D: _TE= _T18.f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=1)goto _TL23F;_T11= a2;
# 2318
return _T11;_TL23F:{struct Cyc_AssnDef_And_AssnDef_Assn_struct _T19;_T19.tag= 3;
# 2322
_T19.f1= a1;_T19.f2= a2;_T12= _T19;}{struct Cyc_AssnDef_And_AssnDef_Assn_struct a=_T12;_T13= sess;_T14= & a;_T15= (struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T14;_T16= (void*)_T15;_T17= 
Cyc_AssnDef_hash_cons_assn(_T13,_T16);return _T17;};}}
# 2327
void*Cyc_AssnDef_or(struct Cyc_Session_Session*sess,void*a1,void*a2){void*_T0;struct _tuple16 _T1;void*_T2;int*_T3;int _T4;void*_T5;void*_T6;int*_T7;int _T8;void*_T9;void*_TA;int*_TB;int _TC;void*_TD;void*_TE;int*_TF;int _T10;void*_T11;struct Cyc_AssnDef_Or_AssnDef_Assn_struct _T12;struct Cyc_Session_Session*_T13;struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T14;struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T15;void*_T16;void*_T17;
if(a1!=a2)goto _TL241;_T0= a1;
return _T0;_TL241:{struct _tuple16 _T18;
_T18.f0= a1;_T18.f1= a2;_T1= _T18;}{struct _tuple16 _T18=_T1;_T2= _T18.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=0)goto _TL243;_T5= a1;
# 2332
return _T5;_TL243: _T6= _T18.f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=0)goto _TL245;_T9= a2;
# 2334
return _T9;_TL245: _TA= _T18.f0;_TB= (int*)_TA;_TC= *_TB;if(_TC!=1)goto _TL247;_TD= a2;
# 2336
return _TD;_TL247: _TE= _T18.f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=1)goto _TL249;_T11= a1;
# 2338
return _T11;_TL249:{struct Cyc_AssnDef_Or_AssnDef_Assn_struct _T19;_T19.tag= 4;
# 2342
_T19.f1= a1;_T19.f2= a2;_T12= _T19;}{struct Cyc_AssnDef_Or_AssnDef_Assn_struct a=_T12;_T13= sess;_T14= & a;_T15= (struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T14;_T16= (void*)_T15;_T17= 
Cyc_AssnDef_hash_cons_assn(_T13,_T16);return _T17;};}}
# 2356
static void*Cyc_AssnDef_reinsert(struct Cyc_Session_Session*sess,void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void**_T5;struct Cyc_AssnDef_AssnHashedInfo**_T6;void**_T7;struct Cyc_AssnDef_AssnHashedInfo**_T8;struct Cyc_AssnDef_And_AssnDef_Assn_struct _T9;struct Cyc_Session_Session*_TA;struct Cyc_AssnDef_And_AssnDef_Assn_struct*_TB;struct Cyc_AssnDef_And_AssnDef_Assn_struct*_TC;void*_TD;void*_TE;void*_TF;void**_T10;struct Cyc_AssnDef_AssnHashedInfo**_T11;void**_T12;struct Cyc_AssnDef_AssnHashedInfo**_T13;struct Cyc_AssnDef_Or_AssnDef_Assn_struct _T14;struct Cyc_Session_Session*_T15;struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T16;struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T17;void*_T18;void*_T19;void*_T1A;
struct Cyc_Hashtable_Table*h=Cyc_AssnDef_get_assn_hash_cons_table(sess);void*_T1B;void*_T1C;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 1: _LL4: _T3= a;
# 2362
return _T3;case 3: _T4= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T1D=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T4;_T1C= _T1D->f1;_T1B= _T1D->f2;}{void*a1=_T1C;void*a2=_T1B;_T5= Cyc_Hashtable_lookup_opt(h,a1);_T6= (struct Cyc_AssnDef_AssnHashedInfo**)_T5;
# 2364
if(_T6!=0)goto _TL24C;
a1= Cyc_AssnDef_reinsert(sess,a1);goto _TL24D;_TL24C: _TL24D: _T7= Cyc_Hashtable_lookup_opt(h,a2);_T8= (struct Cyc_AssnDef_AssnHashedInfo**)_T7;
if(_T8!=0)goto _TL24E;
a2= Cyc_AssnDef_reinsert(sess,a2);goto _TL24F;_TL24E: _TL24F:{struct Cyc_AssnDef_And_AssnDef_Assn_struct _T1D;_T1D.tag= 3;
_T1D.f1= a1;_T1D.f2= a2;_T9= _T1D;}{struct Cyc_AssnDef_And_AssnDef_Assn_struct a=_T9;_TA= sess;_TB= & a;_TC= (struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_TB;_TD= (void*)_TC;_TE= 
Cyc_AssnDef_hash_cons_assn(_TA,_TD);return _TE;}}case 4: _TF= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T1D=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_TF;_T1C= _T1D->f1;_T1B= _T1D->f2;}{void*a1=_T1C;void*a2=_T1B;_T10= Cyc_Hashtable_lookup_opt(h,a1);_T11= (struct Cyc_AssnDef_AssnHashedInfo**)_T10;
# 2371
if(_T11!=0)goto _TL250;
a1= Cyc_AssnDef_reinsert(sess,a1);goto _TL251;_TL250: _TL251: _T12= Cyc_Hashtable_lookup_opt(h,a2);_T13= (struct Cyc_AssnDef_AssnHashedInfo**)_T12;
if(_T13!=0)goto _TL252;
a2= Cyc_AssnDef_reinsert(sess,a2);goto _TL253;_TL252: _TL253:{struct Cyc_AssnDef_Or_AssnDef_Assn_struct _T1D;_T1D.tag= 4;
_T1D.f1= a1;_T1D.f2= a2;_T14= _T1D;}{struct Cyc_AssnDef_Or_AssnDef_Assn_struct a=_T14;_T15= sess;_T16= & a;_T17= (struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T16;_T18= (void*)_T17;_T19= 
Cyc_AssnDef_hash_cons_assn(_T15,_T18);return _T19;}}default: _T1A= 
# 2378
Cyc_AssnDef_hash_cons_assn(sess,a);return _T1A;};}
# 2384
struct Cyc_Set_Set*Cyc_AssnDef_assn_fr_logicvar(struct Cyc_Session_Session*sess,void*a){void**_T0;void**_T1;struct Cyc_AssnDef_AssnHashedInfo**_T2;struct Cyc_AssnDef_AssnHashedInfo*_T3;struct Cyc_Set_Set**_T4;struct Cyc_AssnDef_AssnHashedInfo**_T5;struct Cyc_AssnDef_AssnHashedInfo*_T6;struct Cyc_Set_Set**_T7;struct Cyc_Set_Set*_T8;void*_T9;int*_TA;unsigned _TB;void*_TC;void*_TD;struct Cyc_Set_Set*_TE;struct Cyc_Set_Set*_TF;void*_T10;struct Cyc_Set_Set*_T11;struct Cyc_Set_Set*_T12;struct Cyc_AssnDef_AssnHashedInfo**_T13;struct Cyc_AssnDef_AssnHashedInfo*_T14;struct Cyc_Set_Set**_T15;struct Cyc_Set_Set*_T16;
struct Cyc_Hashtable_Table*h=Cyc_AssnDef_get_assn_hash_cons_table(sess);_T0= Cyc_Hashtable_lookup_opt(h,a);{
struct Cyc_AssnDef_AssnHashedInfo**ahinfo=(struct Cyc_AssnDef_AssnHashedInfo**)_T0;
# 2388
if(ahinfo!=0)goto _TL254;
a= Cyc_AssnDef_reinsert(sess,a);_T1= Cyc_Hashtable_lookup_opt(h,a);
ahinfo= (struct Cyc_AssnDef_AssnHashedInfo**)_T1;goto _TL255;_TL254: _TL255: _T2= 
# 2393
_check_null(ahinfo);_T3= *_T2;_T4= _T3->free_logicvar_set;if(_T4==0)goto _TL256;_T5= ahinfo;_T6= *_T5;_T7= _T6->free_logicvar_set;_T8= *_T7;
return _T8;_TL256: {
# 2396
struct Cyc_Set_Set*res;{void*_T17;void*_T18;_T9= a;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 0: goto _LL4;case 1: _LL4:
# 2400
 res= Cyc_AssnDef_empty_term_set();goto _LL0;case 3: _TC= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T19=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_TC;_T18= _T19->f1;_T17= _T19->f2;}{void*a1=_T18;void*a2=_T17;_T18= a1;_T17= a2;goto _LL8;}case 4: _TD= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T19=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_TD;_T18= _T19->f1;_T17= _T19->f2;}_LL8: {void*a1=_T18;void*a2=_T17;_TE= 
# 2405
Cyc_AssnDef_assn_fr_logicvar(sess,a1);_TF= Cyc_AssnDef_assn_fr_logicvar(sess,a2);res= Cyc_Set_union_two(_TE,_TF);goto _LL0;}default: _T10= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T19=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T10;_T18= _T19->f1;_T17= _T19->f3;}{void*t1=_T18;void*t2=_T17;_T11= 
# 2408
Cyc_AssnDef_term_fr_logicvar(sess,t1);_T12= Cyc_AssnDef_term_fr_logicvar(sess,t2);res= Cyc_Set_union_two(_T11,_T12);goto _LL0;}}_LL0:;}_T13= ahinfo;_T14= *_T13;{struct Cyc_Set_Set**_T17=_cycalloc(sizeof(struct Cyc_Set_Set*));
# 2412
*_T17= res;_T15= (struct Cyc_Set_Set**)_T17;}_T14->free_logicvar_set= _T15;_T16= res;
# 2414
return _T16;}}}
# 2418
static _Bool Cyc_AssnDef_logicvar_in_assn(struct Cyc_Session_Session*sess,void*lvar,void*a){_Bool _T0;
struct Cyc_Set_Set*lvset=Cyc_AssnDef_assn_fr_logicvar(sess,a);_T0= 
# 2421
Cyc_Set_member(lvset,lvar);return _T0;}
# 2426
void*Cyc_AssnDef_not(struct Cyc_Session_Session*sess,void*a){void**_T0;void**_T1;struct Cyc_AssnDef_AssnHashedInfo**_T2;struct Cyc_AssnDef_AssnHashedInfo*_T3;void*_T4;
struct Cyc_Hashtable_Table*h=Cyc_AssnDef_get_assn_hash_cons_table(sess);_T0= Cyc_Hashtable_lookup_opt(h,a);{
struct Cyc_AssnDef_AssnHashedInfo**ahinfo=(struct Cyc_AssnDef_AssnHashedInfo**)_T0;
if(ahinfo!=0)goto _TL259;
a= Cyc_AssnDef_reinsert(sess,a);_T1= Cyc_Hashtable_lookup_opt(h,a);
ahinfo= (struct Cyc_AssnDef_AssnHashedInfo**)_T1;goto _TL25A;_TL259: _TL25A: _T2= 
# 2433
_check_null(ahinfo);_T3= *_T2;_T4= _T3->negation;return _T4;}}
# 2436
void*Cyc_AssnDef_prim(struct Cyc_Session_Session*sess,void*t1,enum Cyc_AssnDef_Primreln p,void*t2){struct Cyc_AssnDef_Prim_AssnDef_Assn_struct _T0;struct Cyc_Session_Session*_T1;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T2;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T3;void*_T4;void*_T5;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct _T6;_T6.tag= 2;
_T6.f1= t1;_T6.f2= p;_T6.f3= t2;_T0= _T6;}{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct ptr=_T0;_T1= sess;_T2= & ptr;_T3= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T2;_T4= (void*)_T3;_T5= 
# 2439
Cyc_AssnDef_hash_cons_assn(_T1,_T4);return _T5;}}
# 2442
void*Cyc_AssnDef_eq(struct Cyc_Session_Session*sess,void*t1,void*t2){struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T0;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1;void*_T2;_Bool _T3;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T4;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T5;void*_T6;int _T7;void*_T8;
if(t1!=t2)goto _TL25B;_T0= & Cyc_AssnDef_true_assn;_T1= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T0;_T2= (void*)_T1;
return _T2;_TL25B: _T3= 
Cyc_AssnDef_term_neq(t1,t2);if(!_T3)goto _TL25D;_T4= & Cyc_AssnDef_false_assn;_T5= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T4;_T6= (void*)_T5;
return _T6;_TL25D: _T7= 
Cyc_AssnDef_termcmp(t1,t2);if(_T7 <= 0)goto _TL25F;{
void*_T9=t1;void*_TA=t2;t1= _TA;t2= _T9;}goto _TL260;_TL25F: _TL260: _T8= 
Cyc_AssnDef_prim(sess,t1,0U,t2);return _T8;}
# 2452
void*Cyc_AssnDef_slt(struct Cyc_Session_Session*sess,void*t1,void*t2){struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T0;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T1;void*_T2;struct _tuple16 _T3;void*_T4;int*_T5;int _T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;unsigned _TC;int _TD;unsigned _TE;int _TF;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T10;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T11;void*_T12;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T13;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T14;void*_T15;void*_T16;
if(t1!=t2)goto _TL261;_T0= & Cyc_AssnDef_false_assn;_T1= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T0;_T2= (void*)_T1;
return _T2;_TL261:{struct _tuple16 _T17;
_T17.f0= t1;_T17.f1= t2;_T3= _T17;}{struct _tuple16 _T17=_T3;unsigned _T18;unsigned _T19;_T4= _T17.f0;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL263;_T7= _T17.f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL265;_TA= _T17.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1A=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TA;_T19= _T1A->f1;}_TB= _T17.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1A=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TB;_T18= _T1A->f1;}{unsigned i=_T19;unsigned j=_T18;_TC= i;_TD= (int)_TC;_TE= j;_TF= (int)_TE;
# 2457
if(_TD >= _TF)goto _TL267;_T10= & Cyc_AssnDef_true_assn;_T11= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T10;_T12= (void*)_T11;
return _T12;
# 2460
_TL267: _T13= & Cyc_AssnDef_false_assn;_T14= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T13;_T15= (void*)_T14;return _T15;}_TL265: goto _LL3;_TL263: _LL3: _T16= 
# 2462
Cyc_AssnDef_prim(sess,t1,2U,t2);return _T16;;}}
# 2466
void*Cyc_AssnDef_slte(struct Cyc_Session_Session*sess,void*t1,void*t2){struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T0;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1;void*_T2;struct _tuple16 _T3;void*_T4;int*_T5;int _T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;unsigned _TC;int _TD;unsigned _TE;int _TF;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T10;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T11;void*_T12;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T13;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T14;void*_T15;void*_T16;
if(t1!=t2)goto _TL269;_T0= & Cyc_AssnDef_true_assn;_T1= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T0;_T2= (void*)_T1;
return _T2;_TL269:{struct _tuple16 _T17;
# 2470
_T17.f0= t1;_T17.f1= t2;_T3= _T17;}{struct _tuple16 _T17=_T3;unsigned _T18;unsigned _T19;_T4= _T17.f0;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL26B;_T7= _T17.f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL26D;_TA= _T17.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1A=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TA;_T19= _T1A->f1;}_TB= _T17.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1A=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TB;_T18= _T1A->f1;}{unsigned i=_T19;unsigned j=_T18;_TC= i;_TD= (int)_TC;_TE= j;_TF= (int)_TE;
# 2472
if(_TD > _TF)goto _TL26F;_T10= & Cyc_AssnDef_true_assn;_T11= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T10;_T12= (void*)_T11;
return _T12;
# 2475
_TL26F: _T13= & Cyc_AssnDef_false_assn;_T14= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T13;_T15= (void*)_T14;return _T15;}_TL26D: goto _LL3;_TL26B: _LL3: _T16= 
# 2477
Cyc_AssnDef_prim(sess,t1,3U,t2);return _T16;;}}
# 2481
void*Cyc_AssnDef_ult(struct Cyc_Session_Session*sess,void*t1,void*t2){struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T0;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T1;void*_T2;struct _tuple16 _T3;void*_T4;int*_T5;int _T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TC;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TD;void*_TE;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TF;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T10;void*_T11;void*_T12;
if(t1!=t2)goto _TL271;_T0= & Cyc_AssnDef_false_assn;_T1= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T0;_T2= (void*)_T1;
return _T2;_TL271:{struct _tuple16 _T13;
# 2485
_T13.f0= t1;_T13.f1= t2;_T3= _T13;}{struct _tuple16 _T13=_T3;unsigned _T14;unsigned _T15;_T4= _T13.f0;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL273;_T7= _T13.f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL275;_TA= _T13.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T16=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TA;_T15= _T16->f1;}_TB= _T13.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T16=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TB;_T14= _T16->f1;}{unsigned i=_T15;unsigned j=_T14;
# 2487
if(i >= j)goto _TL277;_TC= & Cyc_AssnDef_true_assn;_TD= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_TC;_TE= (void*)_TD;
return _TE;
# 2490
_TL277: _TF= & Cyc_AssnDef_false_assn;_T10= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_TF;_T11= (void*)_T10;return _T11;}_TL275: goto _LL3;_TL273: _LL3: _T12= 
# 2492
Cyc_AssnDef_prim(sess,t1,4U,t2);return _T12;;}}
# 2496
void*Cyc_AssnDef_ulte(struct Cyc_Session_Session*sess,void*t1,void*t2){struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T0;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1;void*_T2;struct _tuple16 _T3;void*_T4;int*_T5;int _T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TC;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TD;void*_TE;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TF;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T10;void*_T11;void*_T12;
if(t1!=t2)goto _TL279;_T0= & Cyc_AssnDef_true_assn;_T1= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T0;_T2= (void*)_T1;
return _T2;_TL279:{struct _tuple16 _T13;
# 2500
_T13.f0= t1;_T13.f1= t2;_T3= _T13;}{struct _tuple16 _T13=_T3;unsigned _T14;unsigned _T15;_T4= _T13.f0;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL27B;_T7= _T13.f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL27D;_TA= _T13.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T16=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TA;_T15= _T16->f1;}_TB= _T13.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T16=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TB;_T14= _T16->f1;}{unsigned i=_T15;unsigned j=_T14;
# 2502
if(i > j)goto _TL27F;_TC= & Cyc_AssnDef_true_assn;_TD= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_TC;_TE= (void*)_TD;
return _TE;
# 2505
_TL27F: _TF= & Cyc_AssnDef_false_assn;_T10= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_TF;_T11= (void*)_T10;return _T11;}_TL27D: goto _LL3;_TL27B: _LL3: _T12= 
# 2507
Cyc_AssnDef_prim(sess,t1,5U,t2);return _T12;;}}
# 2511
void*Cyc_AssnDef_neq(struct Cyc_Session_Session*sess,void*t1,void*t2){struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T0;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T1;void*_T2;_Bool _T3;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T4;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T5;void*_T6;struct _tuple16 _T7;void*_T8;int*_T9;int _TA;void*_TB;unsigned _TC;struct Cyc_Session_Session*_TD;void*_TE;void*_TF;void*_T10;void*_T11;int*_T12;int _T13;void*_T14;int*_T15;int _T16;void*_T17;unsigned _T18;struct Cyc_Session_Session*_T19;void*_T1A;void*_T1B;void*_T1C;int _T1D;void*_T1E;
if(t1!=t2)goto _TL281;_T0= & Cyc_AssnDef_false_assn;_T1= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T0;_T2= (void*)_T1;
return _T2;_TL281: _T3= 
Cyc_AssnDef_term_neq(t1,t2);if(!_T3)goto _TL283;_T4= & Cyc_AssnDef_true_assn;_T5= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T4;_T6= (void*)_T5;
return _T6;_TL283:{struct _tuple16 _T1F;
# 2517
_T1F.f0= t1;_T1F.f1= t2;_T7= _T1F;}{struct _tuple16 _T1F=_T7;unsigned _T20;_T8= _T1F.f0;_T9= (int*)_T8;_TA= *_T9;if(_TA!=0)goto _TL285;_TB= _T1F.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T21=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TB;_T20= _T21->f1;}_TC= (unsigned)_T20;if(_TC!=0U)goto _TL287;{unsigned i=_T20;_TD= sess;_TE= 
# 2519
Cyc_AssnDef_zero();_TF= t2;_T10= Cyc_AssnDef_ult(_TD,_TE,_TF);return _T10;}_TL287: _T11= _T1F.f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=0)goto _TL289;goto _LL3;_TL289: goto _LL5;_TL285: _T14= _T1F.f1;_T15= (int*)_T14;_T16= *_T15;if(_T16!=0)goto _TL28B;_LL3: _T17= _T1F.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T21=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T17;_T20= _T21->f1;}_T18= (unsigned)_T20;if(_T18!=0U)goto _TL28D;{unsigned j=_T20;_T19= sess;_T1A= 
# 2521
Cyc_AssnDef_zero();_T1B= t1;_T1C= Cyc_AssnDef_ult(_T19,_T1A,_T1B);return _T1C;}_TL28D: goto _LL5;_TL28B: _LL5: _T1D= 
# 2523
Cyc_AssnDef_termcmp(t1,t2);if(_T1D <= 0)goto _TL28F;{
void*_T21=t1;void*_T22=t2;t1= _T22;t2= _T21;}goto _TL290;_TL28F: _TL290: _T1E= 
Cyc_AssnDef_prim(sess,t1,1U,t2);return _T1E;;}}
# 2529
struct Cyc_Set_Set*Cyc_AssnDef_widen_it(struct Cyc_Session_Session*sess,void*a){void**_T0;void**_T1;struct Cyc_AssnDef_AssnHashedInfo**_T2;struct Cyc_AssnDef_AssnHashedInfo*_T3;struct Cyc_Set_Set**_T4;struct Cyc_AssnDef_AssnHashedInfo**_T5;struct Cyc_AssnDef_AssnHashedInfo*_T6;struct Cyc_Set_Set**_T7;struct Cyc_Set_Set*_T8;void*_T9;int*_TA;unsigned _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;void*_TE;void*_TF;_Bool _T10;_Bool _T11;void*_T12;struct Cyc_AssnDef_AssnHashedInfo*_T13;struct Cyc_Set_Set**_T14;struct Cyc_Set_Set**_T15;void*_T16;const struct _CycFn*_T17;void*_T18;enum Cyc_AssnDef_Primreln _T19;int _T1A;_Bool _T1B;_Bool _T1C;struct Cyc_Set_Set*_T1D;void*_T1E;struct Cyc_Set_Set*_T1F;void*_T20;struct Cyc_Set_Set*_T21;void*_T22;struct Cyc_Set_Set*_T23;void*_T24;struct Cyc_Set_Set*_T25;void*_T26;struct Cyc_Set_Set*_T27;void*_T28;struct Cyc_AssnDef_AssnHashedInfo**_T29;struct Cyc_AssnDef_AssnHashedInfo*_T2A;struct Cyc_Set_Set**_T2B;struct Cyc_Set_Set*_T2C;
struct Cyc_Hashtable_Table*h=Cyc_AssnDef_get_assn_hash_cons_table(sess);_T0= Cyc_Hashtable_lookup_opt(h,a);{
struct Cyc_AssnDef_AssnHashedInfo**ahinfo=(struct Cyc_AssnDef_AssnHashedInfo**)_T0;
# 2533
if(ahinfo!=0)goto _TL291;
a= Cyc_AssnDef_reinsert(sess,a);_T1= Cyc_Hashtable_lookup_opt(h,a);
ahinfo= (struct Cyc_AssnDef_AssnHashedInfo**)_T1;goto _TL292;_TL291: _TL292: _T2= 
# 2538
_check_null(ahinfo);_T3= *_T2;_T4= _T3->widened_set;if(_T4==0)goto _TL293;_T5= ahinfo;_T6= *_T5;_T7= _T6->widened_set;_T8= *_T7;
return _T8;_TL293: {
# 2541
struct Cyc_Set_Set*s;{enum Cyc_AssnDef_Primreln _T2D;void*_T2E;void*_T2F;_T9= a;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 0: goto _LL4;case 1: _LL4: _TC= 
# 2545
_tag_fat("true and false should have widened_set",sizeof(char),39U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TC,_TD);case 3: _TE= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T30=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_TE;_T2F= _T30->f1;_T2E= _T30->f2;}{void*a1=_T2F;void*a2=_T2E;
# 2548
struct Cyc_Set_Set*s1=Cyc_AssnDef_widen_it(sess,a1);
struct Cyc_Set_Set*s2=Cyc_AssnDef_widen_it(sess,a2);
if(s1==0)goto _TL298;else{goto _TL299;}_TL299: if(s2==0)goto _TL298;else{goto _TL296;}
_TL298: s= 0;goto _TL297;
# 2553
_TL296: s= Cyc_Set_union_two(s1,s2);_TL297: goto _LL0;}case 4: _TF= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T30=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_TF;_T2F= _T30->f1;_T2E= _T30->f2;}{void*a1=_T2F;void*a2=_T2E;
# 2557
struct Cyc_Set_Set*s1=Cyc_AssnDef_widen_it(sess,a1);
struct Cyc_Set_Set*s2=Cyc_AssnDef_widen_it(sess,a2);
if(s1!=0)goto _TL29A;
s= s2;goto _TL29B;
_TL29A: if(s2!=0)goto _TL29C;
s= s1;goto _TL29D;
# 2565
_TL29C: s= Cyc_Set_intersect(s1,s2);_T10= Cyc_Flags_better_widen;
# 2568
if(!_T10)goto _TL29E;{
struct Cyc_Set_Set*s1diff=Cyc_Set_diff(s1,s);_T11= 
Cyc_Set_is_empty(s1diff);if(_T11)goto _TL2A0;else{goto _TL2A2;}
_TL2A2:{struct Cyc_Set_Set*other_s=Cyc_PrattProver_filter_implies(sess,s2,s1);
if(other_s==0)goto _TL2A3;{
struct Cyc_Set_Set*diff=Cyc_Set_diff(s1,other_s);
s= Cyc_Set_union_two(s,diff);}goto _TL2A4;
# 2578
_TL2A3: _T12= Cyc_Hashtable_lookup(h,a2);{struct Cyc_AssnDef_AssnHashedInfo*a2hinfo=(struct Cyc_AssnDef_AssnHashedInfo*)_T12;_T13= a2hinfo;_T14= _T13->widened_set;_T15= 
_check_null(_T14);*_T15= 0;
s= s1;}_TL2A4:;}goto _TL2A1;_TL2A0: _TL2A1:;}goto _TL29F;_TL29E: _TL29F: _TL29D: _TL29B: goto _LL0;}default: _T16= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T30=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T16;_T2F= _T30->f1;_T2D= _T30->f2;_T2E= _T30->f3;}{void*t1=_T2F;enum Cyc_AssnDef_Primreln p=_T2D;void*t2=_T2E;_T17= & Cyc_AssnDef_assncmp__fn;_T18= a;
# 2588
s= Cyc_Set_singleton(_T17,_T18);_T19= p;_T1A= (int)_T19;switch(_T1A){case Cyc_AssnDef_Eq:  {
# 2594
void*topt1=Cyc_AssnDef_get_term_type(t1);
void*topt2=Cyc_AssnDef_get_term_type(t2);
if(topt1!=0)goto _TL2AA;else{goto _TL2A9;}_TL2AA: _T1B= Cyc_Tcutil_is_integral_type(topt1);if(_T1B)goto _TL2A8;else{goto _TL2A9;}_TL2A9: if(topt2!=0)goto _TL2AB;else{goto _TL2A6;}_TL2AB: _T1C= 
Cyc_Tcutil_is_integral_type(topt2);
# 2596
if(_T1C)goto _TL2A8;else{goto _TL2A6;}
# 2598
_TL2A8: _T1D= s;_T1E= Cyc_AssnDef_slte(sess,t1,t2);s= Cyc_Set_insert(_T1D,_T1E);_T1F= s;_T20= 
Cyc_AssnDef_slte(sess,t2,t1);s= Cyc_Set_insert(_T1F,_T20);_T21= s;_T22= 
Cyc_AssnDef_ulte(sess,t1,t2);s= Cyc_Set_insert(_T21,_T22);_T23= s;_T24= 
Cyc_AssnDef_ulte(sess,t2,t1);s= Cyc_Set_insert(_T23,_T24);goto _TL2A7;_TL2A6: _TL2A7: goto _LLB;}case Cyc_AssnDef_SLt: _T25= s;_T26= 
# 2605
Cyc_AssnDef_slte(sess,t1,t2);s= Cyc_Set_insert(_T25,_T26);goto _LLB;case Cyc_AssnDef_ULt: _T27= s;_T28= 
# 2608
Cyc_AssnDef_ulte(sess,t1,t2);s= Cyc_Set_insert(_T27,_T28);goto _LLB;default: goto _LLB;}_LLB: goto _LL0;}}_LL0:;}_T29= ahinfo;_T2A= *_T29;{struct Cyc_Set_Set**_T2D=_cycalloc(sizeof(struct Cyc_Set_Set*));
# 2616
*_T2D= s;_T2B= (struct Cyc_Set_Set**)_T2D;}_T2A->widened_set= _T2B;_T2C= s;
# 2618
return _T2C;}}}void* __attribute__((weak )) Cyc_AssnDef_and__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return Cyc_AssnDef_and((struct Cyc_Session_Session*)a0,a1,a2);}const struct _CycFn Cyc_AssnDef_and__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_and__entry,(void(*)(void))Cyc_AssnDef_and};
# 2622
void*Cyc_AssnDef_widen(struct Cyc_Session_Session*sess,void*a){struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T0;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T1;void*_T2;const struct _CycFn*_T3;struct Cyc_Session_Session*_T4;void*_T5;struct Cyc_Set_Set*_T6;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T7;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T8;void*_T9;void*_TA;
# 2624
struct Cyc_Set_Set*sopt=Cyc_AssnDef_widen_it(sess,a);
# 2626
if(sopt!=0)goto _TL2AC;_T0= & Cyc_AssnDef_false_assn;_T1= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T0;_T2= (void*)_T1;
return _T2;_TL2AC: _T3= & Cyc_AssnDef_and__fn;_T4= sess;_T5= (void*)_T4;_T6= sopt;_T7= & Cyc_AssnDef_true_assn;_T8= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T7;_T9= (void*)_T8;{
void*res=Cyc_Set_fold_c(_T3,_T5,_T6,_T9);_TA= res;
return _TA;}}
# 2632
static void*Cyc_AssnDef_subst_assn(struct Cyc_Session_Session*sess,struct Cyc_Dict_Dict dict,void*a,struct Cyc_Hashtable_Table*assn_h,struct Cyc_Hashtable_Table*term_h){void**_T0;void*_T1;void*_T2;int*_T3;unsigned _T4;void*_T5;void*_T6;void*_T7;void*_T8;
# 2635
void**a1=Cyc_Hashtable_lookup_opt(assn_h,a);
# 2637
if(a1==0)goto _TL2AE;_T0= a1;_T1= *_T0;
# 2642
return _T1;_TL2AE: {
# 2644
void*res;{void*_T9;enum Cyc_AssnDef_Primreln _TA;void*_TB;_T2= a;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 0: goto _LL4;case 1: _LL4:
# 2648
 res= a;goto _LL0;case 2: _T5= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_TC=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T5;_TB= _TC->f1;_TA= _TC->f2;_T9= _TC->f3;}{void*t1=_TB;enum Cyc_AssnDef_Primreln p=_TA;void*t2=_T9;
# 2651
void*s1=Cyc_AssnDef_subst_term(sess,dict,t1,term_h);
void*s2=Cyc_AssnDef_subst_term(sess,dict,t2,term_h);
res= Cyc_AssnDef_prim(sess,s1,p,s2);goto _LL0;}case 3: _T6= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_TC=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T6;_TB= _TC->f1;_T9= _TC->f2;}{void*a1=_TB;void*a2=_T9;
# 2656
void*b1=Cyc_AssnDef_subst_assn(sess,dict,a1,assn_h,term_h);
void*b2=Cyc_AssnDef_subst_assn(sess,dict,a2,assn_h,term_h);
res= Cyc_AssnDef_and(sess,b1,b2);goto _LL0;}default: _T7= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_TC=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T7;_TB= _TC->f1;_T9= _TC->f2;}{void*a1=_TB;void*a2=_T9;
# 2661
void*b1=Cyc_AssnDef_subst_assn(sess,dict,a1,assn_h,term_h);
void*b2=Cyc_AssnDef_subst_assn(sess,dict,a2,assn_h,term_h);
res= Cyc_AssnDef_or(sess,b1,b2);goto _LL0;}}_LL0:;}
# 2666
Cyc_Hashtable_insert(assn_h,a,res);_T8= res;
return _T8;}}
# 2670
void*Cyc_AssnDef_subst_a(struct Cyc_Session_Session*sess,struct Cyc_Dict_Dict dict,void*a){const struct _CycFn*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;void*_T4;_T0= & Cyc_Core_ptrcmp__fn;_T1= & Cyc_AssnDef_hash_ptr__fn;{
# 2673
struct Cyc_Hashtable_Table*assn_h=Cyc_Hashtable_create(107,_T0,_T1);_T2= & Cyc_Core_ptrcmp__fn;_T3= & Cyc_AssnDef_hash_ptr__fn;{
struct Cyc_Hashtable_Table*term_h=Cyc_Hashtable_create(137,_T2,_T3);_T4= 
Cyc_AssnDef_subst_assn(sess,dict,a,assn_h,term_h);return _T4;}}}
# 2692 "cyclone/library/compiler/assndef.cyc"
static _Bool Cyc_AssnDef_simple_prv(struct Cyc_Session_Session*sess,struct Cyc_Set_Set*ctxt,void*a){_Bool _T0;void*_T1;int*_T2;unsigned _T3;_Bool _T4;_Bool _T5;void*_T6;_Bool _T7;_Bool _T8;enum Cyc_AssnDef_Primreln _T9;int _TA;int _TB;struct Cyc_Set_Set*_TC;void*_TD;_Bool _TE;struct Cyc_Set_Set*_TF;void*_T10;_Bool _T11;struct Cyc_Set_Set*_T12;void*_T13;_Bool _T14;struct Cyc_Set_Set*_T15;void*_T16;_Bool _T17;int _T18;struct Cyc_Set_Set*_T19;void*_T1A;_Bool _T1B;struct Cyc_Set_Set*_T1C;void*_T1D;_Bool _T1E;int _T1F;struct Cyc_Set_Set*_T20;void*_T21;_Bool _T22;struct Cyc_Set_Set*_T23;void*_T24;_Bool _T25;_Bool _T26;void*_T27;_Bool _T28;_Bool _T29;void*_T2A;_Bool _T2B;_Bool _T2C;
_TL2B1: _T0= (_Bool)1;if(_T0)goto _TL2B2;else{goto _TL2B3;}
_TL2B2:{void*_T2D;enum Cyc_AssnDef_Primreln _T2E;void*_T2F;_T1= a;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= (_Bool)1;
# 2696
return _T4;case 1: _T5= (_Bool)0;
# 2698
return _T5;case 2: _T6= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T30=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T6;_T2F= _T30->f1;_T2E= _T30->f2;_T2D= _T30->f3;}{void*t1=_T2F;enum Cyc_AssnDef_Primreln p=_T2E;void*t2=_T2D;_T7= 
# 2701
Cyc_Set_member(ctxt,a);if(!_T7)goto _TL2B5;_T8= (_Bool)1;
return _T8;_TL2B5: _T9= p;_TA= (int)_T9;switch(_TA){case Cyc_AssnDef_Neq: _TC= ctxt;_TD= 
# 2712
Cyc_AssnDef_ult(sess,t2,t1);_TE= Cyc_Set_member(_TC,_TD);if(_TE)goto _TL2BA;else{goto _TL2BC;}_TL2BC: _TF= ctxt;_T10= Cyc_AssnDef_ult(sess,t1,t2);_T11= Cyc_Set_member(_TF,_T10);if(_T11)goto _TL2BA;else{goto _TL2BB;}_TL2BB: _T12= ctxt;_T13= 
Cyc_AssnDef_slt(sess,t2,t1);_T14= Cyc_Set_member(_T12,_T13);
# 2712
if(_T14)goto _TL2BA;else{goto _TL2B8;}_TL2BA: _TB= 1;goto _TL2B9;_TL2B8: _T15= ctxt;_T16= 
Cyc_AssnDef_slt(sess,t1,t2);_TB= Cyc_Set_member(_T15,_T16);_TL2B9: _T17= (_Bool)_TB;
# 2712
return _T17;case Cyc_AssnDef_SLte: _T19= ctxt;_T1A= 
# 2715
Cyc_AssnDef_slt(sess,t1,t2);_T1B= Cyc_Set_member(_T19,_T1A);if(!_T1B)goto _TL2BD;_T18= 1;goto _TL2BE;_TL2BD: _T1C= ctxt;_T1D= Cyc_AssnDef_eq(sess,t1,t2);_T18= Cyc_Set_member(_T1C,_T1D);_TL2BE: _T1E= (_Bool)_T18;return _T1E;case Cyc_AssnDef_ULte: _T20= ctxt;_T21= 
# 2717
Cyc_AssnDef_ult(sess,t1,t2);_T22= Cyc_Set_member(_T20,_T21);if(!_T22)goto _TL2BF;_T1F= 1;goto _TL2C0;_TL2BF: _T23= ctxt;_T24= Cyc_AssnDef_eq(sess,t1,t2);_T1F= Cyc_Set_member(_T23,_T24);_TL2C0: _T25= (_Bool)_T1F;return _T25;default: _T26= (_Bool)0;
# 2719
return _T26;};}case 3: _T27= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T30=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T27;_T2F= _T30->f1;_T2D= _T30->f2;}{void*a1=_T2F;void*a2=_T2D;_T28= 
# 2723
Cyc_AssnDef_simple_prv(sess,ctxt,a1);if(_T28)goto _TL2C1;else{goto _TL2C3;}
_TL2C3: _T29= (_Bool)0;return _T29;_TL2C1:
# 2729
 a= a2;goto _TL2B1;}default: _T2A= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T30=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T2A;_T2F= _T30->f1;_T2D= _T30->f2;}{void*a1=_T2F;void*a2=_T2D;_T2B= 
# 2733
Cyc_AssnDef_simple_prv(sess,ctxt,a1);if(!_T2B)goto _TL2C4;_T2C= (_Bool)1;
return _T2C;_TL2C4:
 a= a2;goto _TL2B1;}};}goto _TL2B1;_TL2B3:;}
# 2743
_Bool Cyc_AssnDef_simple_prove(struct Cyc_Session_Session*sess,void*ctxt,void*a){_Bool _T0;_Bool _T1;_Bool _T2;
if(ctxt!=a)goto _TL2C6;_T0= (_Bool)1;
return _T0;_TL2C6: {
struct Cyc_Set_Set*sopt=Cyc_AssnDef_widen_it(sess,ctxt);
if(sopt!=0)goto _TL2C8;_T1= (_Bool)1;
return _T1;_TL2C8: _T2= 
Cyc_AssnDef_simple_prv(sess,sopt,a);return _T2;}}
# 2752
struct Cyc_Set_Set*Cyc_AssnDef_assnfn_fr_logicvar(struct Cyc_Session_Session*sess,struct Cyc_AssnDef_AssnFn*af){struct Cyc_Session_Session*_T0;struct Cyc_AssnDef_AssnFn*_T1;void*_T2;struct Cyc_AssnDef_AssnFn*_T3;struct Cyc_Set_Set*_T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_List_List*_T7;struct Cyc_Set_Set*_T8;_T0= sess;_T1= af;_T2= _T1->assn;{
struct Cyc_Set_Set*fvs=Cyc_AssnDef_assn_fr_logicvar(_T0,_T2);_T3= af;{
# 2755
struct Cyc_List_List*as=_T3->actuals;_TL2CD: if(as!=0)goto _TL2CB;else{goto _TL2CC;}
_TL2CB: _T4= fvs;_T5= as;_T6= _T5->hd;fvs= Cyc_Set_delete(_T4,_T6);_T7= as;
# 2755
as= _T7->tl;goto _TL2CD;_TL2CC:;}_T8= fvs;
# 2757
return _T8;}}
# 2760
static struct _fat_ptr Cyc_AssnDef_assnfn2string(struct Cyc_Session_Session*sess,struct Cyc_AssnDef_AssnFn*af){struct Cyc_AssnDef_AssnFn*_T0;struct Cyc_List_List*_T1;struct Cyc_Session_Session*_T2;struct Cyc_AssnDef_AssnFn*_T3;void*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_String_pa_PrintArg_struct _T7;struct Cyc_Session_Session*_T8;struct Cyc_AssnDef_AssnFn*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc_Session_Session*_TD;struct Cyc_AssnDef_AssnFn*_TE;struct Cyc_AssnDef_AssnFn*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_AssnDef_AssnFn*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;_T0= af;_T1= _T0->actuals;
if(_T1!=0)goto _TL2CE;_T2= sess;_T3= af;_T4= _T3->assn;_T5= 
Cyc_AssnDef_assn2string(_T2,_T4);return _T5;_TL2CE:{struct Cyc_String_pa_PrintArg_struct _T15;_T15.tag= 0;_T8= sess;_T9= af;_TA= _T9->actuals;_TB= _TA->hd;
({__typeof__(Cyc_AssnDef_term2string(_T8,_TB))_T16=Cyc_AssnDef_term2string(_T8,_TB);_T15.f1= _T16;});_T7= _T15;}{struct Cyc_String_pa_PrintArg_struct _T15=_T7;{struct Cyc_String_pa_PrintArg_struct _T16;_T16.tag= 0;_TD= sess;{struct Cyc_AssnDef_AssnFn*_T17=_cycalloc(sizeof(struct Cyc_AssnDef_AssnFn));_TF= af;_T10= _TF->actuals;_T11= 
_check_null(_T10);_T17->actuals= _T11->tl;_T12= af;_T17->assn= _T12->assn;_TE= (struct Cyc_AssnDef_AssnFn*)_T17;}({__typeof__(Cyc_AssnDef_assnfn2string(_TD,_TE))_T17=Cyc_AssnDef_assnfn2string(_TD,_TE);_T16.f1= _T17;});_TC= _T16;}{struct Cyc_String_pa_PrintArg_struct _T16=_TC;void*_T17[2];_T17[0]= & _T15;_T17[1]= & _T16;_T13= 
# 2763
_tag_fat("/\\ %s .\n%s",sizeof(char),11U);_T14= _tag_fat(_T17,sizeof(void*),2);_T6= Cyc_aprintf(_T13,_T14);}}return _T6;}
# 2767
struct _fat_ptr Cyc_AssnDef_existassnfn2string(struct Cyc_Session_Session*sess,struct Cyc_AssnDef_ExistAssnFn*eaf){struct Cyc_Session_Session*_T0;struct Cyc_AssnDef_ExistAssnFn*_T1;struct Cyc_AssnDef_AssnFn*_T2;struct _fat_ptr _T3;_T0= sess;_T1= eaf;_T2= _T1->af;_T3= 
Cyc_AssnDef_assnfn2string(_T0,_T2);return _T3;}
# 2774
struct Cyc_AssnDef_ExistAssnFn*Cyc_AssnDef_assnmap2existassnfn(struct Cyc_Session_Session*sess,struct Cyc_AssnDef_AssnMap am,struct Cyc_List_List*vds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_Session_Session*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Absyn_Vardecl*_T6;struct Cyc_AssnDef_AssnMap _T7;void*_T8;int*_T9;int _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_Absyn_Vardecl*_T10;struct Cyc_Session_Session*_T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_Absyn_Vardecl*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Vardecl*_T17;void*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_AssnDef_AssnFn*_T1B;struct Cyc_AssnDef_AssnFn*_T1C;struct Cyc_AssnDef_AssnMap _T1D;struct Cyc_AssnDef_ExistAssnFn*_T1E;
# 2776
struct Cyc_List_List*actuals=0;
# 2778
_TL2D3: if(vds!=0)goto _TL2D1;else{goto _TL2D2;}
_TL2D1: _T0= vds;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Vardecl*)_T1;if(_T2==0)goto _TL2D4;_T3= sess;_T4= vds;_T5= _T4->hd;_T6= (struct Cyc_Absyn_Vardecl*)_T5;_T7= am;{
struct _tuple12 _T1F=Cyc_AssnDef_lookup_var_map(_T3,_T6,_T7);void*_T20;_T20= _T1F.f0;{void*v=_T20;_T8= v;_T9= (int*)_T8;_TA= *_T9;if(_TA!=2)goto _TL2D6;goto _LL3;_TL2D6: _TB= 
# 2785
_tag_fat("term to be bound is not a logic var",sizeof(char),36U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TB,_TC);_LL3:{struct Cyc_List_List*_T21=_cycalloc(sizeof(struct Cyc_List_List));
# 2787
_T21->hd= v;_T21->tl= actuals;_TD= (struct Cyc_List_List*)_T21;}actuals= _TD;}}goto _TL2D5;
# 2789
_TL2D4:{void*x;_TE= vds;_TF= _TE->hd;_T10= (struct Cyc_Absyn_Vardecl*)_TF;
if(_T10!=0)goto _TL2D8;
x= Cyc_AssnDef_fresh_var(sess,0,0);goto _TL2D9;
# 2793
_TL2D8: _T11= sess;_T12= vds;_T13= _T12->hd;_T14= (struct Cyc_Absyn_Vardecl*)_T13;_T15= vds;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Vardecl*)_T16;_T18= _T17->type;x= Cyc_AssnDef_fresh_var(_T11,_T14,_T18);_TL2D9:{struct Cyc_List_List*_T1F=_cycalloc(sizeof(struct Cyc_List_List));
_T1F->hd= x;_T1F->tl= actuals;_T19= (struct Cyc_List_List*)_T1F;}actuals= _T19;}_TL2D5: _T1A= vds;
# 2778
vds= _T1A->tl;goto _TL2D3;_TL2D2:
# 2797
 actuals= Cyc_List_imp_rev(actuals);{
# 2799
struct Cyc_AssnDef_AssnFn*af;af= _cycalloc(sizeof(struct Cyc_AssnDef_AssnFn));_T1B= af;_T1B->actuals= actuals;_T1C= af;_T1D= am;_T1C->assn= _T1D.assn;{
# 2801
struct Cyc_Set_Set*fvs=Cyc_AssnDef_assnfn_fr_logicvar(sess,af);{struct Cyc_AssnDef_ExistAssnFn*_T1F=_cycalloc(sizeof(struct Cyc_AssnDef_ExistAssnFn));
_T1F->af= af;_T1F->existvars= fvs;_T1E= (struct Cyc_AssnDef_ExistAssnFn*)_T1F;}return _T1E;}}}
# 2809
struct Cyc_AssnDef_ExistAssnFn*Cyc_AssnDef_bound_ts_in_assn(struct Cyc_Session_Session*sess,void*a,struct Cyc_List_List*ts){struct Cyc_List_List*_T0;int*_T1;int _T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_List_List*_T5;void*_T6;int _T7;struct Cyc_List_List*_T8;_Bool _T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_Session_Session*_TC;struct Cyc_List_List*_TD;void*_TE;void*_TF;struct Cyc_Session_Session*_T10;void*_T11;struct Cyc_Session_Session*_T12;void*_T13;struct Cyc_List_List*_T14;void*_T15;void*_T16;struct Cyc_List_List*_T17;struct Cyc_Session_Session*_T18;struct Cyc_List_List*_T19;void*_T1A;void*_T1B;struct Cyc_Session_Session*_T1C;void*_T1D;struct Cyc_Session_Session*_T1E;void*_T1F;struct Cyc_List_List*_T20;void*_T21;void*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;struct Cyc_AssnDef_AssnFn*_T25;struct Cyc_AssnDef_AssnFn*_T26;struct Cyc_AssnDef_ExistAssnFn*_T27;
# 2811
struct Cyc_List_List*vs=0;
_TL2DD: if(ts!=0)goto _TL2DB;else{goto _TL2DC;}
_TL2DB: _T0= ts;{void*_T28=_T0->hd;_T1= (int*)_T28;_T2= *_T1;if(_T2!=2)goto _TL2DE;{
# 2817
_Bool occured=(_Bool)0;{
struct Cyc_List_List*xs=vs;_TL2E3: if(xs!=0)goto _TL2E1;else{goto _TL2E2;}
_TL2E1: _T3= ts;_T4= _T3->hd;_T5= xs;_T6= _T5->hd;_T7= Cyc_AssnDef_termcmp(_T4,_T6);if(_T7!=0)goto _TL2E4;
occured= (_Bool)1;goto _TL2E2;_TL2E4: _T8= xs;
# 2818
xs= _T8->tl;goto _TL2E3;_TL2E2:;}_T9= occured;
# 2823
if(_T9)goto _TL2E6;else{goto _TL2E8;}
_TL2E8:{struct Cyc_List_List*_T29=_cycalloc(sizeof(struct Cyc_List_List));_TB= ts;_T29->hd= _TB->hd;_T29->tl= vs;_TA= (struct Cyc_List_List*)_T29;}vs= _TA;goto _TL2E7;
# 2826
_TL2E6: _TC= sess;_TD= ts;_TE= _TD->hd;_TF= Cyc_AssnDef_get_term_type(_TE);{void*v=Cyc_AssnDef_fresh_var(_TC,0,_TF);_T10= sess;_T11= a;_T12= sess;_T13= v;_T14= ts;_T15= _T14->hd;_T16= 
Cyc_AssnDef_eq(_T12,_T13,_T15);a= Cyc_AssnDef_and(_T10,_T11,_T16);{struct Cyc_List_List*_T29=_cycalloc(sizeof(struct Cyc_List_List));
_T29->hd= v;_T29->tl= vs;_T17= (struct Cyc_List_List*)_T29;}vs= _T17;}_TL2E7: goto _LL0;}_TL2DE: _T18= sess;_T19= ts;_T1A= _T19->hd;_T1B= 
# 2832
Cyc_AssnDef_get_term_type(_T1A);{void*v=Cyc_AssnDef_fresh_var(_T18,0,_T1B);_T1C= sess;_T1D= a;_T1E= sess;_T1F= v;_T20= ts;_T21= _T20->hd;_T22= 
Cyc_AssnDef_eq(_T1E,_T1F,_T21);a= Cyc_AssnDef_and(_T1C,_T1D,_T22);{struct Cyc_List_List*_T29=_cycalloc(sizeof(struct Cyc_List_List));
_T29->hd= v;_T29->tl= vs;_T23= (struct Cyc_List_List*)_T29;}vs= _T23;goto _LL0;}_LL0:;}_T24= ts;
# 2812
ts= _T24->tl;goto _TL2DD;_TL2DC:
# 2838
 vs= Cyc_List_imp_rev(vs);{
# 2840
struct Cyc_AssnDef_AssnFn*af;af= _cycalloc(sizeof(struct Cyc_AssnDef_AssnFn));_T25= af;_T25->actuals= vs;_T26= af;_T26->assn= a;{
# 2842
struct Cyc_Set_Set*fvs=Cyc_AssnDef_assnfn_fr_logicvar(sess,af);{struct Cyc_AssnDef_ExistAssnFn*_T28=_cycalloc(sizeof(struct Cyc_AssnDef_ExistAssnFn));
_T28->af= af;_T28->existvars= fvs;_T27= (struct Cyc_AssnDef_ExistAssnFn*)_T28;}return _T27;}}}
# 2846
static struct Cyc_Dict_Dict*Cyc_AssnDef_insertnewmap(struct Cyc_Session_Session*sess,void*t,struct Cyc_Dict_Dict*dict){struct Cyc_Dict_Dict*_T0;struct Cyc_Dict_Dict*_T1;struct Cyc_Dict_Dict _T2;void*_T3;struct Cyc_Session_Session*_T4;void*_T5;void*_T6;struct Cyc_Dict_Dict*_T7;_T0= dict;_T1= dict;_T2= *_T1;_T3= t;_T4= sess;_T5= 
Cyc_AssnDef_get_term_type(t);_T6= Cyc_AssnDef_fresh_var(_T4,0,_T5);({__typeof__(Cyc_Dict_insert(_T2,_T3,_T6))_T8=Cyc_Dict_insert(_T2,_T3,_T6);*_T0= _T8;});_T7= dict;
return _T7;}static struct Cyc_Dict_Dict*Cyc_AssnDef_insertnewmap(struct Cyc_Session_Session*,void*,struct Cyc_Dict_Dict*);static void*Cyc_AssnDef_insertnewmap__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)Cyc_AssnDef_insertnewmap((struct Cyc_Session_Session*)a0,a1,(struct Cyc_Dict_Dict*)a2);}static const struct _CycFn Cyc_AssnDef_insertnewmap__fn={(void(*)(void))Cyc_AssnDef_insertnewmap__entry,(void(*)(void))Cyc_AssnDef_insertnewmap};
# 2853
void*Cyc_AssnDef_existassnfn2assn(struct Cyc_Session_Session*sess,struct Cyc_AssnDef_ExistAssnFn*eaf,struct Cyc_List_List*ts){const struct _CycFn*_T0;struct Cyc_Session_Session*_T1;void*_T2;struct Cyc_AssnDef_ExistAssnFn*_T3;struct Cyc_Set_Set*_T4;struct Cyc_Dict_Dict*_T5;struct Cyc_Dict_Dict*_T6;void*_T7;void*_T8;struct Cyc_Dict_Dict*_T9;struct Cyc_AssnDef_ExistAssnFn*_TA;struct Cyc_AssnDef_AssnFn*_TB;struct Cyc_AssnDef_ExistAssnFn*_TC;struct Cyc_AssnDef_AssnFn*_TD;struct Cyc_Dict_Dict _TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;void*_T17;
struct Cyc_Dict_Dict dict=Cyc_AssnDef_empty_term_dict();_T0= & Cyc_AssnDef_insertnewmap__fn;_T1= sess;_T2= (void*)_T1;_T3= eaf;_T4= _T3->existvars;_T5= & dict;_T6= (struct Cyc_Dict_Dict*)_T5;_T7= (void*)_T6;_T8= Cyc_Set_fold_c(_T0,_T2,_T4,_T7);_T9= (struct Cyc_Dict_Dict*)_T8;
# 2857
dict= *_T9;_TA= eaf;_TB= _TA->af;{
struct Cyc_List_List*vs=_TB->actuals;_TC= eaf;_TD= _TC->af;{
void*a=_TD->assn;
# 2861
_TL2EC: if(vs!=0)goto _TL2ED;else{goto _TL2EB;}_TL2ED: if(ts!=0)goto _TL2EA;else{goto _TL2EB;}
_TL2EA: _TE= dict;_TF= vs;_T10= _TF->hd;_T11= ts;_T12= _T11->hd;dict= Cyc_Dict_insert(_TE,_T10,_T12);_T13= vs;
# 2861
vs= _T13->tl;_T14= ts;ts= _T14->tl;goto _TL2EC;_TL2EB:
# 2863
 if(vs!=0)goto _TL2F0;else{goto _TL2F1;}_TL2F1: if(ts!=0)goto _TL2F0;else{goto _TL2EE;}
_TL2F0: _T15= _tag_fat("wrong number of arguments to existassnfn2assn",sizeof(char),46U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T15,_T16);goto _TL2EF;_TL2EE: _TL2EF: _T17= 
# 2867
Cyc_AssnDef_subst_a(sess,dict,a);return _T17;}}}struct _tuple23{struct Cyc_Absyn_Vardecl*f0;void*f1;};struct _tuple23;
# 2871
static struct Cyc_List_List*Cyc_AssnDef_map_entry(struct Cyc_Absyn_Vardecl*vd,void*value,struct Cyc_List_List*entries){struct Cyc_List_List*_T0;struct _tuple23*_T1;{struct Cyc_List_List*_T2=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple23*_T3=_cycalloc(sizeof(struct _tuple23));
# 2873
_T3->f0= vd;_T3->f1= value;_T1= (struct _tuple23*)_T3;}_T2->hd= _T1;_T2->tl= entries;_T0= (struct Cyc_List_List*)_T2;}return _T0;}
# 2879
static int Cyc_AssnDef_map_entry_cmp(struct _tuple23*a,struct _tuple23*b){struct _tuple23*_T0;struct _tuple23*_T1;struct Cyc_Absyn_Vardecl*_T2;struct _tuple0*_T3;struct _tuple0 _T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;char _T9;int _TA;int _TB;struct Cyc_Absyn_Vardecl*_TC;struct _tuple0*_TD;struct _tuple0 _TE;struct _fat_ptr*_TF;struct _fat_ptr _T10;unsigned char*_T11;const char*_T12;char _T13;int _T14;int _T15;_Bool _T16;int _T17;_Bool _T18;int _T19;int _T1A;_Bool _T1B;struct Cyc_Absyn_Vardecl*_T1C;unsigned _T1D;struct Cyc_Absyn_Vardecl*_T1E;unsigned _T1F;int _T20;struct Cyc_Absyn_Vardecl*_T21;unsigned _T22;struct Cyc_Absyn_Vardecl*_T23;unsigned _T24;struct Cyc_Absyn_Vardecl*_T25;struct _tuple0*_T26;struct Cyc_Absyn_Vardecl*_T27;struct _tuple0*_T28;int _T29;struct Cyc_Absyn_Vardecl*_T2A;_T0= a;{struct _tuple23 _T2B=*_T0;_T2A= _T2B.f0;}{struct Cyc_Absyn_Vardecl*vd1=_T2A;struct Cyc_Absyn_Vardecl*_T2B;_T1= b;{struct _tuple23 _T2C=*_T1;_T2B= _T2C.f0;}{struct Cyc_Absyn_Vardecl*vd2=_T2B;_T2= vd1;_T3= _T2->name;_T4= *_T3;_T5= _T4.f1;_T6= *_T5;_T7= _check_fat_subscript(_T6,sizeof(char),0U);_T8= (const char*)_T7;_T9= *_T8;_TA= (int)_T9;_TB= _TA==35;{
# 2882
_Bool made1=(_Bool)_TB;_TC= vd2;_TD= _TC->name;_TE= *_TD;_TF= _TE.f1;_T10= *_TF;_T11= _check_fat_subscript(_T10,sizeof(char),0U);_T12= (const char*)_T11;_T13= *_T12;_T14= (int)_T13;_T15= _T14==35;{
_Bool made2=(_Bool)_T15;_T16= made1;_T17= (int)_T16;_T18= made2;_T19= (int)_T18;
if(_T17==_T19)goto _TL2F2;_T1B= made1;
if(!_T1B)goto _TL2F4;_T1A= 1;goto _TL2F5;_TL2F4: _T1A= - 1;_TL2F5: return _T1A;_TL2F2: _T1C= vd1;_T1D= _T1C->varloc;_T1E= vd2;_T1F= _T1E->varloc;
if(_T1D==_T1F)goto _TL2F6;_T21= vd1;_T22= _T21->varloc;_T23= vd2;_T24= _T23->varloc;
if(_T22 >= _T24)goto _TL2F8;_T20= - 1;goto _TL2F9;_TL2F8: _T20= 1;_TL2F9: return _T20;_TL2F6: _T25= vd1;_T26= _T25->name;_T27= vd2;_T28= _T27->name;_T29= 
Cyc_Absyn_qvar_cmp(_T26,_T28);return _T29;}}}}}static int Cyc_AssnDef_map_entry_cmp(struct _tuple23*,struct _tuple23*);static void*Cyc_AssnDef_map_entry_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_AssnDef_map_entry_cmp((struct _tuple23*)a0,(struct _tuple23*)a1));}static const struct _CycFn Cyc_AssnDef_map_entry_cmp__fn={(void(*)(void))Cyc_AssnDef_map_entry_cmp__entry,(void(*)(void))Cyc_AssnDef_map_entry_cmp};static struct Cyc_List_List*Cyc_AssnDef_map_entry(struct Cyc_Absyn_Vardecl*,void*,struct Cyc_List_List*);static void*Cyc_AssnDef_map_entry__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)Cyc_AssnDef_map_entry((struct Cyc_Absyn_Vardecl*)a0,a1,(struct Cyc_List_List*)a2);}static const struct _CycFn Cyc_AssnDef_map_entry__fn={(void(*)(void))Cyc_AssnDef_map_entry__entry,(void(*)(void))Cyc_AssnDef_map_entry};
# 2891
struct _fat_ptr Cyc_AssnDef_map2string(struct Cyc_Session_Session*sess,struct Cyc_Dict_Dict m){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Dict_Dict _T2;void*_T3;void*_T4;struct Cyc_List_List*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;void*_TA;struct _fat_ptr _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc_String_pa_PrintArg_struct _TD;struct _fat_ptr _TE;size_t _TF;size_t _T10;struct Cyc_String_pa_PrintArg_struct _T11;struct Cyc_Absyn_Vardecl*_T12;struct _tuple0*_T13;struct Cyc_String_pa_PrintArg_struct _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc_List_List*_T17;struct _fat_ptr _T18;_T0= & Cyc_AssnDef_map_entry_cmp__fn;_T1= & Cyc_AssnDef_map_entry__fn;_T2= m;_T3= (void*)0;_T4= Cyc_Dict_fold(_T1,_T2,_T3);_T5= (struct Cyc_List_List*)_T4;{
struct Cyc_List_List*entries=Cyc_List_merge_sort(_T0,_T5);
if(entries!=0)goto _TL2FA;_T6= 
_tag_fat(" ",sizeof(char),2U);_T7= _tag_fat(0U,sizeof(void*),0);_T8= Cyc_aprintf(_T6,_T7);return _T8;_TL2FA: {
struct _fat_ptr s=_tag_fat("",sizeof(char),1U);
_TL2FF: if(entries!=0)goto _TL2FD;else{goto _TL2FE;}
_TL2FD: _T9= entries;_TA= _T9->hd;{struct _tuple23*_T19=(struct _tuple23*)_TA;void*_T1A;struct Cyc_Absyn_Vardecl*_T1B;{struct _tuple23 _T1C=*_T19;_T1B= _T1C.f0;_T1A= _T1C.f1;}{struct Cyc_Absyn_Vardecl*vd=_T1B;void*value=_T1A;{struct Cyc_String_pa_PrintArg_struct _T1C;_T1C.tag= 0;
_T1C.f1= s;_TC= _T1C;}{struct Cyc_String_pa_PrintArg_struct _T1C=_TC;{struct Cyc_String_pa_PrintArg_struct _T1D;_T1D.tag= 0;_TE= s;_TF= _get_fat_size(_TE,sizeof(char));_T10= (size_t)1;if(_TF <= _T10)goto _TL300;({__typeof__(_tag_fat(" && ",sizeof(char),5U))_T1E=_tag_fat(" && ",sizeof(char),5U);_T1D.f1= _T1E;});goto _TL301;_TL300:({__typeof__(_tag_fat("",sizeof(char),1U))_T1E=_tag_fat("",sizeof(char),1U);_T1D.f1= _T1E;});_TL301: _TD= _T1D;}{struct Cyc_String_pa_PrintArg_struct _T1D=_TD;{struct Cyc_String_pa_PrintArg_struct _T1E;_T1E.tag= 0;_T12= vd;_T13= _T12->name;({__typeof__(Cyc_Absynpp_qvar2string(_T13))_T1F=Cyc_Absynpp_qvar2string(_T13);_T1E.f1= _T1F;});_T11= _T1E;}{struct Cyc_String_pa_PrintArg_struct _T1E=_T11;{struct Cyc_String_pa_PrintArg_struct _T1F;_T1F.tag= 0;
({__typeof__(Cyc_AssnDef_term2string(sess,value))_T20=Cyc_AssnDef_term2string(sess,value);_T1F.f1= _T20;});_T14= _T1F;}{struct Cyc_String_pa_PrintArg_struct _T1F=_T14;void*_T20[4];_T20[0]= & _T1C;_T20[1]= & _T1D;_T20[2]= & _T1E;_T20[3]= & _T1F;_T15= 
# 2898
_tag_fat("%s%s%s == %s",sizeof(char),13U);_T16= _tag_fat(_T20,sizeof(void*),4);_TB= Cyc_aprintf(_T15,_T16);}}}}s= _TB;}}_T17= entries;
# 2896
entries= _T17->tl;goto _TL2FF;_TL2FE: _T18= s;
# 2901
return _T18;}}}
# 2905
struct _fat_ptr Cyc_AssnDef_assnmap2string(struct Cyc_Session_Session*sess,struct Cyc_AssnDef_AssnMap am){struct _fat_ptr _T0;struct Cyc_String_pa_PrintArg_struct _T1;struct Cyc_Session_Session*_T2;struct Cyc_AssnDef_AssnMap _T3;struct Cyc_Dict_Dict _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc_Session_Session*_T6;struct Cyc_AssnDef_AssnMap _T7;void*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;{struct Cyc_String_pa_PrintArg_struct _TB;_TB.tag= 0;_T2= sess;_T3= am;_T4= _T3.map;
({__typeof__(Cyc_AssnDef_map2string(_T2,_T4))_TC=Cyc_AssnDef_map2string(_T2,_T4);_TB.f1= _TC;});_T1= _TB;}{struct Cyc_String_pa_PrintArg_struct _TB=_T1;{struct Cyc_String_pa_PrintArg_struct _TC;_TC.tag= 0;_T6= sess;_T7= am;_T8= _T7.assn;({__typeof__(Cyc_AssnDef_assn2string(_T6,_T8))_TD=Cyc_AssnDef_assn2string(_T6,_T8);_TC.f1= _TD;});_T5= _TC;}{struct Cyc_String_pa_PrintArg_struct _TC=_T5;void*_TD[2];_TD[0]= & _TB;_TD[1]= & _TC;_T9= _tag_fat("{%s}&&\n%s",sizeof(char),10U);_TA= _tag_fat(_TD,sizeof(void*),2);_T0= Cyc_aprintf(_T9,_TA);}}return _T0;}
# 2909
struct _fat_ptr Cyc_AssnDef_assnmap2dag(struct Cyc_Session_Session*sess,struct Cyc_AssnDef_AssnMap am){struct _fat_ptr _T0;struct Cyc_String_pa_PrintArg_struct _T1;struct Cyc_Session_Session*_T2;struct Cyc_AssnDef_AssnMap _T3;struct Cyc_Dict_Dict _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc_Session_Session*_T6;struct Cyc_AssnDef_AssnMap _T7;void*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;{struct Cyc_String_pa_PrintArg_struct _TB;_TB.tag= 0;_T2= sess;_T3= am;_T4= _T3.map;
({__typeof__(Cyc_AssnDef_map2string(_T2,_T4))_TC=Cyc_AssnDef_map2string(_T2,_T4);_TB.f1= _TC;});_T1= _TB;}{struct Cyc_String_pa_PrintArg_struct _TB=_T1;{struct Cyc_String_pa_PrintArg_struct _TC;_TC.tag= 0;_T6= sess;_T7= am;_T8= _T7.assn;({__typeof__(Cyc_AssnDef_assn2dag(_T6,_T8))_TD=Cyc_AssnDef_assn2dag(_T6,_T8);_TC.f1= _TD;});_T5= _TC;}{struct Cyc_String_pa_PrintArg_struct _TC=_T5;void*_TD[2];_TD[0]= & _TB;_TD[1]= & _TC;_T9= _tag_fat("{%s}\n%s",sizeof(char),8U);_TA= _tag_fat(_TD,sizeof(void*),2);_T0= Cyc_aprintf(_T9,_TA);}}return _T0;}
# 2913
static struct Cyc_Dict_Dict Cyc_AssnDef_empty_map (void){const struct _CycFn*_T0;struct Cyc_Dict_Dict*_T1;struct Cyc_Dict_Dict _T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict _T4;
static struct Cyc_Dict_Dict*mt=0;
# 2916
if(mt!=0)goto _TL302;_T0= & Cyc_Core_ptrcmp__fn;{
struct Cyc_Dict_Dict d=Cyc_Dict_empty(_T0);{struct Cyc_Dict_Dict*_T5=_cycalloc(sizeof(struct Cyc_Dict_Dict));
*_T5= d;_T1= (struct Cyc_Dict_Dict*)_T5;}mt= _T1;_T2= d;
return _T2;}
# 2921
_TL302: _T3= mt;_T4= *_T3;return _T4;}
# 2924
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_false_assnmap (void){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T1;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T2;{struct Cyc_AssnDef_AssnMap _T3;_T1= & Cyc_AssnDef_false_assn;_T2= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T1;_T3.assn= (void*)_T2;({__typeof__(Cyc_AssnDef_empty_map())_T4=Cyc_AssnDef_empty_map();_T3.map= _T4;});_T0= _T3;}return _T0;}
# 2926
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_true_assnmap (void){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T2;{struct Cyc_AssnDef_AssnMap _T3;_T1= & Cyc_AssnDef_true_assn;_T2= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T1;_T3.assn= (void*)_T2;({__typeof__(Cyc_AssnDef_empty_map())_T4=Cyc_AssnDef_empty_map();_T3.map= _T4;});_T0= _T3;}return _T0;}
# 2931
struct _tuple12 Cyc_AssnDef_lookup_var_map(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Vardecl*vd,struct Cyc_AssnDef_AssnMap am){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_Dict_Dict _T1;struct Cyc_Absyn_Vardecl*_T2;void*_T3;struct _tuple12 _T4;void**_T5;struct Cyc_Session_Session*_T6;struct Cyc_Absyn_Vardecl*_T7;struct Cyc_Absyn_Vardecl*_T8;void*_T9;struct Cyc_AssnDef_AssnMap _TA;struct Cyc_Dict_Dict _TB;struct Cyc_Absyn_Vardecl*_TC;void*_TD;void*_TE;struct _tuple12 _TF;struct Cyc_AssnDef_AssnMap _T10;_T0= am;_T1= _T0.map;_T2= vd;_T3= (void*)_T2;{
void**t=Cyc_Dict_lookup_opt(_T1,_T3);
# 2934
if(t==0)goto _TL304;{struct _tuple12 _T11;_T5= t;
_T11.f0= *_T5;_T11.f1= am;_T4= _T11;}return _T4;_TL304: _T6= sess;_T7= vd;_T8= vd;_T9= _T8->type;{
void*newt=Cyc_AssnDef_fresh_var(_T6,_T7,_T9);_TA= am;_TB= _TA.map;_TC= vd;_TD= (void*)_TC;_TE= newt;{
struct Cyc_Dict_Dict newm=Cyc_Dict_insert(_TB,_TD,_TE);{struct _tuple12 _T11;
_T11.f0= newt;_T10= am;_T11.f1.assn= _T10.assn;_T11.f1.map= newm;_TF= _T11;}return _TF;}}}}
# 2942
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_update_var_map(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Vardecl*vd,void*newt,struct Cyc_AssnDef_AssnMap am){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_Dict_Dict _T1;struct Cyc_Absyn_Vardecl*_T2;void*_T3;void*_T4;struct Cyc_AssnDef_AssnMap _T5;struct Cyc_AssnDef_AssnMap _T6;_T0= am;_T1= _T0.map;_T2= vd;_T3= (void*)_T2;_T4= newt;{
# 2944
struct Cyc_Dict_Dict newm=Cyc_Dict_insert(_T1,_T3,_T4);{struct Cyc_AssnDef_AssnMap _T7;_T6= am;
_T7.assn= _T6.assn;_T7.map= newm;_T5= _T7;}return _T5;}}
# 2962 "cyclone/library/compiler/assndef.cyc"
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_widen_assnmap(struct Cyc_Session_Session*sess,struct Cyc_AssnDef_AssnMap am){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_Session_Session*_T1;struct Cyc_AssnDef_AssnMap _T2;void*_T3;struct Cyc_AssnDef_AssnMap _T4;{struct Cyc_AssnDef_AssnMap _T5;_T1= sess;_T2= am;_T3= _T2.assn;
({__typeof__(Cyc_AssnDef_widen(_T1,_T3))_T6=Cyc_AssnDef_widen(_T1,_T3);_T5.assn= _T6;});_T4= am;_T5.map= _T4.map;_T0= _T5;}return _T0;}
# 2967
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_or_assnmap_assn(struct Cyc_Session_Session*sess,struct Cyc_AssnDef_AssnMap am,void*a){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_Session_Session*_T1;struct Cyc_AssnDef_AssnMap _T2;void*_T3;void*_T4;struct Cyc_AssnDef_AssnMap _T5;{struct Cyc_AssnDef_AssnMap _T6;_T1= sess;_T2= am;_T3= _T2.assn;_T4= a;
({__typeof__(Cyc_AssnDef_or(_T1,_T3,_T4))_T7=Cyc_AssnDef_or(_T1,_T3,_T4);_T6.assn= _T7;});_T5= am;_T6.map= _T5.map;_T0= _T6;}return _T0;}
# 2972
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_and_assnmap_assn(struct Cyc_Session_Session*sess,struct Cyc_AssnDef_AssnMap am,void*a){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_Session_Session*_T1;struct Cyc_AssnDef_AssnMap _T2;void*_T3;void*_T4;struct Cyc_AssnDef_AssnMap _T5;{struct Cyc_AssnDef_AssnMap _T6;_T1= sess;_T2= am;_T3= _T2.assn;_T4= a;
({__typeof__(Cyc_AssnDef_and(_T1,_T3,_T4))_T7=Cyc_AssnDef_and(_T1,_T3,_T4);_T6.assn= _T7;});_T5= am;_T6.map= _T5.map;_T0= _T6;}return _T0;}
# 2976
void*Cyc_AssnDef_merge(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Vardecl*vd,void*t1,void*t2){void*_T0;struct Cyc_Session_Session*_T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_Absyn_Vardecl*_T3;void*_T4;void*_T5;
if(t1!=t2)goto _TL306;_T0= t1;
return _T0;
# 2980
_TL306: _T1= sess;_T2= vd;_T3= vd;_T4= _T3->type;_T5= Cyc_AssnDef_fresh_var(_T1,_T2,_T4);return _T5;}struct _tuple24{struct Cyc_Session_Session*f0;struct Cyc_Hashtable_Table*f1;struct Cyc_Dict_Dict f2;};
# 2983
static void*Cyc_AssnDef_subst_term_internal(struct _tuple24*env,void*t){struct _tuple24*_T0;struct Cyc_Session_Session*_T1;struct _tuple24*_T2;struct Cyc_Dict_Dict _T3;void*_T4;struct _tuple24*_T5;struct Cyc_Hashtable_Table*_T6;void*_T7;_T0= env;_T1= _T0->f0;_T2= env;_T3= _T2->f2;_T4= t;_T5= env;_T6= _T5->f1;_T7= 
# 2985
Cyc_AssnDef_subst_term(_T1,_T3,_T4,_T6);return _T7;}struct _tuple24;static void*Cyc_AssnDef_subst_term_internal(struct _tuple24*,void*);static void*Cyc_AssnDef_subst_term_internal__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_AssnDef_subst_term_internal((struct _tuple24*)a0,a1);}static const struct _CycFn Cyc_AssnDef_subst_term_internal__fn={(void(*)(void))Cyc_AssnDef_subst_term_internal__entry,(void(*)(void))Cyc_AssnDef_subst_term_internal};
# 2988
static struct Cyc_AssnDef_AssnMap Cyc_AssnDef_subst_am(struct Cyc_Session_Session*sess,struct Cyc_Dict_Dict dict,struct Cyc_AssnDef_AssnMap am){const struct _CycFn*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;struct Cyc_Session_Session*_T4;struct Cyc_Dict_Dict _T5;struct Cyc_AssnDef_AssnMap _T6;void*_T7;struct Cyc_Hashtable_Table*_T8;struct Cyc_Hashtable_Table*_T9;const struct _CycFn*_TA;struct _tuple24*_TB;void*_TC;struct Cyc_AssnDef_AssnMap _TD;struct Cyc_Dict_Dict _TE;struct Cyc_AssnDef_AssnMap _TF;_T0= & Cyc_Core_ptrcmp__fn;_T1= & Cyc_AssnDef_hash_ptr__fn;{
# 2991
struct Cyc_Hashtable_Table*assn_h=Cyc_Hashtable_create(107,_T0,_T1);_T2= & Cyc_Core_ptrcmp__fn;_T3= & Cyc_AssnDef_hash_ptr__fn;{
struct Cyc_Hashtable_Table*term_h=Cyc_Hashtable_create(137,_T2,_T3);_T4= sess;_T5= dict;_T6= am;_T7= _T6.assn;_T8= assn_h;_T9= term_h;{
void*assn=Cyc_AssnDef_subst_assn(_T4,_T5,_T7,_T8,_T9);_TA= & Cyc_AssnDef_subst_term_internal__fn;{struct _tuple24*_T10=_cycalloc(sizeof(struct _tuple24));
_T10->f0= sess;_T10->f1= term_h;_T10->f2= dict;_TB= (struct _tuple24*)_T10;}_TC= (void*)_TB;_TD= am;_TE= _TD.map;{struct Cyc_Dict_Dict map=Cyc_Dict_map_c(_TA,_TC,_TE);{struct Cyc_AssnDef_AssnMap _T10;
_T10.assn= assn;_T10.map= map;_TF= _T10;}return _TF;}}}}}struct Cyc_AssnDef_Accum{void*a1;void*a2;struct Cyc_Dict_Dict m1;struct Cyc_Dict_Dict m2;struct Cyc_Dict_Dict m;};
# 3006
static _Bool Cyc_AssnDef_logicvar_in_map_internal(struct _tuple20*env,struct Cyc_Absyn_Vardecl*dummy,void*value,_Bool in_map){struct _tuple20*_T0;int _T1;_Bool _T2;_Bool _T3;void*_T4;struct Cyc_Session_Session*_T5;_T0= env;{struct _tuple20 _T6=*_T0;_T5= _T6.f0;_T4= _T6.f1;}{struct Cyc_Session_Session*sess=_T5;void*lvar=_T4;_T2= in_map;
# 3009
if(!_T2)goto _TL308;_T1= 1;goto _TL309;_TL308: _T1= Cyc_AssnDef_logicvar_in_term(sess,lvar,value);_TL309: _T3= (_Bool)_T1;return _T3;}}static _Bool Cyc_AssnDef_logicvar_in_map_internal(struct _tuple20*,struct Cyc_Absyn_Vardecl*,void*,_Bool);static void*Cyc_AssnDef_logicvar_in_map_internal__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)((intptr_t)Cyc_AssnDef_logicvar_in_map_internal((struct _tuple20*)a0,(struct Cyc_Absyn_Vardecl*)a1,a2,(_Bool)((intptr_t)a3)));}static const struct _CycFn Cyc_AssnDef_logicvar_in_map_internal__fn={(void(*)(void))Cyc_AssnDef_logicvar_in_map_internal__entry,(void(*)(void))Cyc_AssnDef_logicvar_in_map_internal};
# 3012
static _Bool Cyc_AssnDef_logicvar_in_map(struct Cyc_Session_Session*sess,void*lv,struct Cyc_Dict_Dict m){struct _tuple20 _T0;const struct _CycFn*_T1;struct _tuple20*_T2;void*_T3;struct Cyc_Dict_Dict _T4;_Bool _T5;intptr_t _T6;void*_T7;void*_T8;intptr_t _T9;_Bool _TA;{struct _tuple20 _TB;
_TB.f0= sess;_TB.f1= lv;_T0= _TB;}{struct _tuple20 env=_T0;_T1= & Cyc_AssnDef_logicvar_in_map_internal__fn;_T2= & env;_T3= (void*)_T2;_T4= m;_T5= (_Bool)0;_T6= (intptr_t)_T5;_T7= (void*)_T6;_T8= Cyc_Dict_fold_c(_T1,_T3,_T4,_T7);_T9= (intptr_t)_T8;_TA= (_Bool)_T9;
return _TA;}}
# 3023
static void*Cyc_AssnDef_unify_term(struct Cyc_Session_Session*sess,struct Cyc_AssnDef_Accum*accum,void*ta,void*tb){void*_T0;struct _tuple16 _T1;void*_T2;int*_T3;unsigned _T4;void*_T5;int*_T6;int _T7;void*_T8;void*_T9;enum Cyc_Absyn_Primop _TA;int _TB;enum Cyc_Absyn_Primop _TC;int _TD;void*_TE;void*_TF;int*_T10;int _T11;void*_T12;void*_T13;enum Cyc_Absyn_Primop _T14;int _T15;enum Cyc_Absyn_Primop _T16;int _T17;void*_T18;void*_T19;int*_T1A;int _T1B;void*_T1C;void*_T1D;_Bool _T1E;void*_T1F;void*_T20;int*_T21;int _T22;void*_T23;void*_T24;void*_T25;void*_T26;int*_T27;int _T28;void*_T29;void*_T2A;void*_T2B;struct Cyc_Session_Session*_T2C;struct Cyc_Session_Session*_T2D;void*_T2E;void*_T2F;struct Cyc_Session_Session*_T30;void*_T31;void*_T32;void*_T33;void*_T34;void*_T35;void*_T36;void*_T37;struct Cyc_Session_Session*_T38;void*_T39;void*_T3A;struct Cyc_Session_Session*_T3B;void*_T3C;void*_T3D;void*_T3E;void*_T3F;void*_T40;void*_T41;int*_T42;int _T43;void*_T44;void*_T45;_Bool _T46;int _T47;_Bool _T48;int _T49;int _T4A;int _T4B;struct Cyc_List_List*_T4C;struct Cyc_Session_Session*_T4D;struct Cyc_AssnDef_Accum*_T4E;struct Cyc_List_List*_T4F;void*_T50;struct Cyc_List_List*_T51;void*_T52;struct Cyc_List_List*_T53;struct Cyc_List_List*_T54;struct Cyc_Session_Session*_T55;_Bool _T56;unsigned _T57;struct Cyc_List_List*_T58;void*_T59;void*_T5A;void*_T5B;int*_T5C;int _T5D;void*_T5E;void*_T5F;unsigned _T60;unsigned _T61;void*_T62;void*_T63;int*_T64;int _T65;void*_T66;void*_T67;void*_T68;struct Cyc_Session_Session*_T69;struct Cyc_Session_Session*_T6A;void*_T6B;unsigned _T6C;struct Cyc_Session_Session*_T6D;void*_T6E;unsigned _T6F;void*_T70;void*_T71;void*_T72;unsigned _T73;void*_T74;struct Cyc_Session_Session*_T75;void*_T76;unsigned _T77;struct Cyc_Session_Session*_T78;void*_T79;unsigned _T7A;void*_T7B;void*_T7C;void*_T7D;void*_T7E;int*_T7F;int _T80;void*_T81;void*_T82;struct Cyc_Absyn_Vardecl*_T83;int _T84;struct Cyc_Absyn_Vardecl*_T85;int _T86;void*_T87;void*_T88;int*_T89;int _T8A;void*_T8B;void*_T8C;unsigned _T8D;unsigned _T8E;void*_T8F;void*_T90;int*_T91;int _T92;void*_T93;void*_T94;void*_T95;void*_T96;int*_T97;int _T98;void*_T99;void*_T9A;void*_T9B;_Bool _T9C;struct Cyc_AssnDef_Accum*_T9D;struct Cyc_Session_Session*_T9E;struct Cyc_AssnDef_Accum*_T9F;void*_TA0;void*_TA1;struct Cyc_AssnDef_Accum*_TA2;struct Cyc_Session_Session*_TA3;struct Cyc_AssnDef_Accum*_TA4;void*_TA5;void*_TA6;void*_TA7;
if(ta!=tb)goto _TL30A;_T0= ta;
return _T0;_TL30A:{struct _tuple16 _TA8;
_TA8.f0= ta;_TA8.f1= tb;_T1= _TA8;}{struct _tuple16 _TA8=_T1;unsigned _TA9;_Bool _TAA;unsigned _TAB;_Bool _TAC;void*_TAD;void*_TAE;void*_TAF;void*_TB0;enum Cyc_Absyn_Primop _TB1;void*_TB2;void*_TB3;enum Cyc_Absyn_Primop _TB4;_T2= _TA8.f0;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 3: _T5= _TA8.f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=3)goto _TL30D;_T8= _TA8.f0;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T8;_TB4= _TB5->f1;_TB3= _TB5->f2;_TB2= _TB5->f3;}_T9= _TA8.f1;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T9;_TB1= _TB5->f1;_TB0= _TB5->f2;_TAF= _TB5->f3;}_TA= (enum Cyc_Absyn_Primop)_TB4;_TB= (int)_TA;_TC= (enum Cyc_Absyn_Primop)_TB1;_TD= (int)_TC;if(_TB!=_TD)goto _TL30F;{enum Cyc_Absyn_Primop pa=_TB4;void*ta1=_TB3;void*topta=_TB2;enum Cyc_Absyn_Primop pb=_TB1;void*tb1=_TB0;void*toptb=_TAF;
# 3028
void*t1=Cyc_AssnDef_unify_term(sess,accum,ta1,tb1);_TE= 
Cyc_AssnDef_unop(sess,pa,t1,topta);return _TE;}_TL30F: goto _LL19;_TL30D: goto _LL19;case 4: _TF= _TA8.f1;_T10= (int*)_TF;_T11= *_T10;if(_T11!=4)goto _TL311;_T12= _TA8.f0;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T12;_TB4= _TB5->f1;_TB3= _TB5->f2;_TB2= _TB5->f3;_TB0= _TB5->f4;}_T13= _TA8.f1;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T13;_TB1= _TB5->f1;_TAF= _TB5->f2;_TAE= _TB5->f3;_TAD= _TB5->f4;}_T14= (enum Cyc_Absyn_Primop)_TB4;_T15= (int)_T14;_T16= (enum Cyc_Absyn_Primop)_TB1;_T17= (int)_T16;if(_T15!=_T17)goto _TL313;{enum Cyc_Absyn_Primop pa=_TB4;void*ta1=_TB3;void*ta2=_TB2;void*topta=_TB0;enum Cyc_Absyn_Primop pb=_TB1;void*tb1=_TAF;void*tb2=_TAE;void*toptb=_TAD;
# 3031
void*t1=Cyc_AssnDef_unify_term(sess,accum,ta1,tb1);
void*t2=Cyc_AssnDef_unify_term(sess,accum,ta2,tb2);_T18= 
Cyc_AssnDef_binop(sess,pa,t1,t2,topta);return _T18;}_TL313: goto _LL19;_TL311: goto _LL19;case 5: _T19= _TA8.f1;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=5)goto _TL315;_T1C= _TA8.f0;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T1C;_TB3= _TB5->f1;_TB2= _TB5->f2;}_T1D= _TA8.f1;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T1D;_TB0= _TB5->f1;_TAF= _TB5->f2;}{void*atype=_TB3;void*ta1=_TB2;void*btype=_TB0;void*tb1=_TAF;_T1E= 
# 3035
Cyc_Unify_unify(sess,atype,btype);if(_T1E)goto _TL317;else{goto _TL319;}
_TL319: goto _LL0;_TL317: {
void*t1=Cyc_AssnDef_unify_term(sess,accum,ta1,tb1);_T1F= 
Cyc_AssnDef_cast(sess,atype,t1);return _T1F;}}_TL315: goto _LL19;case 6: _T20= _TA8.f1;_T21= (int*)_T20;_T22= *_T21;if(_T22!=6)goto _TL31A;_T23= _TA8.f0;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T23;_TB3= _TB5->f1;_TB2= _TB5->f2;_TB0= _TB5->f3;}_T24= _TA8.f1;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T24;_TAF= _TB5->f1;_TAE= _TB5->f2;_TAD= _TB5->f3;}{void*ma=_TB3;void*aa=_TB2;void*ta=_TB0;void*mb=_TAF;void*ab=_TAE;void*tb=_TAD;
# 3040
void*m=Cyc_AssnDef_unify_term(sess,accum,ma,mb);
void*a=Cyc_AssnDef_unify_term(sess,accum,aa,ab);_T25= 
Cyc_AssnDef_select(sess,m,a,ta);return _T25;}_TL31A: goto _LL19;case 7: _T26= _TA8.f1;_T27= (int*)_T26;_T28= *_T27;if(_T28!=7)goto _TL31C;_T29= _TA8.f0;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T29;_TB3= _TB5->f1;_TB2= _TB5->f2;_TB0= _TB5->f3;}_T2A= _TA8.f1;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T2A;_TAF= _TB5->f1;_TAE= _TB5->f2;_TAD= _TB5->f3;}{void*ma=_TB3;void*aa=_TB2;void*va=_TB0;void*mb=_TAF;void*ab=_TAE;void*vb=_TAD;
# 3044
if(aa!=ab)goto _TL31E;{
void*m=Cyc_AssnDef_unify_term(sess,accum,ma,mb);
void*v=Cyc_AssnDef_unify_term(sess,accum,va,vb);_T2B= 
Cyc_AssnDef_update(sess,m,aa,v);return _T2B;}
# 3049
_TL31E: _T2C= sess;_T2D= sess;_T2E= ma;_T2F= ab;_T30= sess;_T31= ma;_T32= ab;_T33= 
Cyc_AssnDef_get_term_type(vb);_T34= Cyc_AssnDef_select(_T30,_T31,_T32,_T33);_T35= Cyc_AssnDef_update(_T2D,_T2E,_T2F,_T34);_T36= aa;_T37= va;{
# 3049
void*t1=
Cyc_AssnDef_update(_T2C,_T35,_T36,_T37);_T38= sess;_T39= 
Cyc_AssnDef_update(sess,mb,ab,vb);_T3A= aa;_T3B= sess;_T3C= 
Cyc_AssnDef_update(sess,mb,ab,vb);_T3D= aa;_T3E= Cyc_AssnDef_get_term_type(va);_T3F= Cyc_AssnDef_select(_T3B,_T3C,_T3D,_T3E);{
# 3051
void*t2=Cyc_AssnDef_update(_T38,_T39,_T3A,_T3F);_T40= 
# 3053
Cyc_AssnDef_unify_term(sess,accum,t1,t2);return _T40;}}}_TL31C: goto _LL19;case 8: _T41= _TA8.f1;_T42= (int*)_T41;_T43= *_T42;if(_T43!=8)goto _TL320;_T44= _TA8.f0;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T44;_TAC= _TB5->f1;_TAB= _TB5->f2;_TB3= _TB5->f3;_TB2= _TB5->f4;}_T45= _TA8.f1;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T45;_TAA= _TB5->f1;_TA9= _TB5->f2;_TB0= _TB5->f3;_TAF= _TB5->f4;}{_Bool aisu=_TAC;unsigned atag=_TAB;struct Cyc_List_List*ats=_TB3;void*atopt=_TB2;_Bool bisu=_TAA;unsigned btag=_TA9;struct Cyc_List_List*bts=_TB0;void*btopt=_TAF;_T46= aisu;_T47= (int)_T46;_T48= bisu;_T49= (int)_T48;
# 3062
if(_T47!=_T49)goto _TL324;else{goto _TL326;}_TL326: if(atag!=btag)goto _TL324;else{goto _TL325;}_TL325: _T4A= Cyc_List_length(ats);_T4B= Cyc_List_length(bts);if(_T4A!=_T4B)goto _TL324;else{goto _TL322;}
_TL324: goto _LL0;_TL322: {
struct Cyc_List_List*ts=0;
_TL32A: if(ats!=0)goto _TL32B;else{goto _TL329;}_TL32B: if(bts!=0)goto _TL328;else{goto _TL329;}
_TL328:{struct Cyc_List_List*_TB5=_cycalloc(sizeof(struct Cyc_List_List));_T4D= sess;_T4E= accum;_T4F= ats;_T50= _T4F->hd;_T51= bts;_T52= _T51->hd;({__typeof__(Cyc_AssnDef_unify_term(_T4D,_T4E,_T50,_T52))_TB6=Cyc_AssnDef_unify_term(_T4D,_T4E,_T50,_T52);_TB5->hd= _TB6;});_TB5->tl= ts;_T4C= (struct Cyc_List_List*)_TB5;}ts= _T4C;_T53= ats;
# 3065
ats= _T53->tl;_T54= bts;bts= _T54->tl;goto _TL32A;_TL329: _T55= sess;_T56= aisu;_T57= atag;_T58= 
# 3067
Cyc_List_imp_rev(ts);_T59= atopt;_T5A= Cyc_AssnDef_aggr(_T55,_T56,_T57,_T58,_T59);return _T5A;}}_TL320: goto _LL19;case 9: _T5B= _TA8.f1;_T5C= (int*)_T5B;_T5D= *_T5C;if(_T5D!=9)goto _TL32C;_T5E= _TA8.f0;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T5E;_TB3= _TB5->f1;_TAB= _TB5->f2;_TB2= _TB5->f3;}_T5F= _TA8.f1;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T5F;_TB0= _TB5->f1;_TA9= _TB5->f2;_TAF= _TB5->f3;}_T60= (unsigned)_TAB;_T61= (unsigned)_TA9;if(_T60!=_T61)goto _TL32E;{void*at=_TB3;unsigned ai=_TAB;void*atopt=_TB2;void*bt=_TB0;unsigned bi=_TA9;void*btopt=_TAF;
# 3069
void*t=Cyc_AssnDef_unify_term(sess,accum,at,bt);_T62= 
Cyc_AssnDef_proj(sess,t,ai,atopt);return _T62;}_TL32E: goto _LL19;_TL32C: goto _LL19;case 10: _T63= _TA8.f1;_T64= (int*)_T63;_T65= *_T64;if(_T65!=10)goto _TL330;_T66= _TA8.f0;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T66;_TB3= _TB5->f1;_TAB= _TB5->f2;_TB2= _TB5->f3;}_T67= _TA8.f1;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T67;_TB0= _TB5->f1;_TA9= _TB5->f2;_TAF= _TB5->f3;}{void*at=_TB3;unsigned ai=_TAB;void*av=_TB2;void*bt=_TB0;unsigned bi=_TA9;void*bv=_TAF;
# 3072
if(ai!=bi)goto _TL332;{
void*t=Cyc_AssnDef_unify_term(sess,accum,at,bt);
void*v=Cyc_AssnDef_unify_term(sess,accum,av,bv);_T68= 
Cyc_AssnDef_aggr_update(sess,t,ai,v);return _T68;}
# 3077
_TL332: _T69= sess;_T6A= sess;_T6B= ta;_T6C= bi;_T6D= sess;_T6E= ta;_T6F= bi;_T70= Cyc_AssnDef_get_term_type(bv);_T71= Cyc_AssnDef_proj(_T6D,_T6E,_T6F,_T70);_T72= Cyc_AssnDef_aggr_update(_T6A,_T6B,_T6C,_T71);_T73= ai;_T74= av;{void*t1=Cyc_AssnDef_aggr_update(_T69,_T72,_T73,_T74);_T75= sess;_T76= 
# 3079
Cyc_AssnDef_aggr_update(sess,tb,bi,bv);_T77= ai;_T78= sess;_T79= 
Cyc_AssnDef_aggr_update(sess,tb,bi,bv);_T7A= ai;_T7B= Cyc_AssnDef_get_term_type(av);_T7C= Cyc_AssnDef_proj(_T78,_T79,_T7A,_T7B);{
# 3079
void*t2=Cyc_AssnDef_aggr_update(_T75,_T76,_T77,_T7C);_T7D= 
# 3081
Cyc_AssnDef_unify_term(sess,accum,t1,t2);return _T7D;}}}_TL330: goto _LL19;case 11: _T7E= _TA8.f1;_T7F= (int*)_T7E;_T80= *_T7F;if(_T80!=11)goto _TL334;_T81= _TA8.f0;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T81;_TB3= _TB5->f1;_TB2= _TB5->f2;_TB0= _TB5->f3;}_T82= _TA8.f1;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T82;_TAF= _TB5->f1;_TAE= _TB5->f2;_TAD= _TB5->f3;}_T83= (struct Cyc_Absyn_Vardecl*)_TB3;_T84= (int)_T83;_T85= (struct Cyc_Absyn_Vardecl*)_TAF;_T86= (int)_T85;if(_T84!=_T86)goto _TL336;{struct Cyc_Absyn_Vardecl*ax=_TB3;void*ai=_TB2;void*atopt=_TB0;struct Cyc_Absyn_Vardecl*bx=_TAF;void*bi=_TAE;void*btopt=_TAD;
# 3084
void*i=Cyc_AssnDef_unify_term(sess,accum,ai,bi);_T87= 
Cyc_AssnDef_addr(sess,ax,i);return _T87;}_TL336: goto _LL19;_TL334: goto _LL19;case 13: _T88= _TA8.f1;_T89= (int*)_T88;_T8A= *_T89;if(_T8A!=13)goto _TL338;_T8B= _TA8.f0;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T8B;_TB3= _TB5->f1;_TAB= _TB5->f2;_TB2= _TB5->f3;}_T8C= _TA8.f1;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T8C;_TB0= _TB5->f1;_TA9= _TB5->f2;_TAF= _TB5->f3;}_T8D= (unsigned)_TAB;_T8E= (unsigned)_TA9;if(_T8D!=_T8E)goto _TL33A;{void*at=_TB3;unsigned ai=_TAB;void*atopt=_TB2;void*bt=_TB0;unsigned bi=_TA9;void*btopt=_TAF;
# 3090
void*t=Cyc_AssnDef_unify_term(sess,accum,at,bt);_T8F= 
Cyc_AssnDef_offsetf(sess,t,ai,atopt);return _T8F;}_TL33A: goto _LL19;_TL338: goto _LL19;case 14: _T90= _TA8.f1;_T91= (int*)_T90;_T92= *_T91;if(_T92!=14)goto _TL33C;_T93= _TA8.f0;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T93;_TB3= _TB5->f1;_TB2= _TB5->f2;_TB0= _TB5->f3;}_T94= _TA8.f1;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T94;_TAF= _TB5->f1;_TAE= _TB5->f2;_TAD= _TB5->f3;}{void*at=_TB3;void*ai=_TB2;void*atopt=_TB0;void*bt=_TAF;void*bi=_TAE;void*btopt=_TAD;
# 3093
void*t=Cyc_AssnDef_unify_term(sess,accum,at,bt);
void*i=Cyc_AssnDef_unify_term(sess,accum,ai,bi);_T95= 
Cyc_AssnDef_offseti(sess,t,i,atopt);return _T95;}_TL33C: goto _LL19;case 15: _T96= _TA8.f1;_T97= (int*)_T96;_T98= *_T97;if(_T98!=15)goto _TL33E;_T99= _TA8.f0;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T99;_TB3= _TB5->f1;}_T9A= _TA8.f1;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_TB5=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T9A;_TB2= _TB5->f1;}{void*at=_TB3;void*bt=_TB2;
# 3097
void*t=Cyc_AssnDef_unify_term(sess,accum,at,bt);_T9B= 
Cyc_AssnDef_tagof_tm(sess,t);return _T9B;}_TL33E: goto _LL19;default: _LL19: goto _LL0;}_LL0:;}{
# 3103
void*topta=Cyc_AssnDef_get_term_type(ta);
void*toptb=Cyc_AssnDef_get_term_type(tb);
void*topt=0;
# 3107
if(topta==0)goto _TL340;if(toptb==0)goto _TL340;_T9C= Cyc_Unify_unify(sess,topta,toptb);if(!_T9C)goto _TL340;
topt= topta;goto _TL341;_TL340: _TL341: {
# 3110
void*v=Cyc_AssnDef_fresh_var(sess,0,topt);_T9D= accum;_T9E= sess;_T9F= accum;_TA0= _T9F->a1;_TA1= 
Cyc_AssnDef_eq(sess,v,ta);({__typeof__(Cyc_AssnDef_and(_T9E,_TA0,_TA1))_TA8=Cyc_AssnDef_and(_T9E,_TA0,_TA1);_T9D->a1= _TA8;});_TA2= accum;_TA3= sess;_TA4= accum;_TA5= _TA4->a2;_TA6= 
Cyc_AssnDef_eq(sess,v,tb);({__typeof__(Cyc_AssnDef_and(_TA3,_TA5,_TA6))_TA8=Cyc_AssnDef_and(_TA3,_TA5,_TA6);_TA2->a2= _TA8;});_TA7= v;
# 3114
return _TA7;}}}
# 3120
static struct Cyc_AssnDef_Accum*Cyc_AssnDef_foldm1(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Vardecl*vd,void*t,struct Cyc_AssnDef_Accum*accum){struct Cyc_AssnDef_Accum*_T0;struct Cyc_Dict_Dict _T1;struct Cyc_Absyn_Vardecl*_T2;void*_T3;void*_T4;int*_T5;int _T6;struct Cyc_Session_Session*_T7;void*_T8;struct Cyc_AssnDef_Accum*_T9;void*_TA;_Bool _TB;struct Cyc_Session_Session*_TC;void*_TD;struct Cyc_AssnDef_Accum*_TE;struct Cyc_Dict_Dict _TF;_Bool _T10;struct Cyc_AssnDef_Accum*_T11;struct Cyc_AssnDef_Accum*_T12;struct Cyc_Dict_Dict _T13;struct Cyc_Absyn_Vardecl*_T14;void*_T15;void*_T16;struct Cyc_AssnDef_Accum*_T17;struct Cyc_AssnDef_Accum*_T18;struct Cyc_Dict_Dict _T19;struct Cyc_Absyn_Vardecl*_T1A;void*_T1B;void*_T1C;struct Cyc_AssnDef_Accum*_T1D;struct Cyc_Session_Session*_T1E;struct Cyc_Absyn_Vardecl*_T1F;struct Cyc_Absyn_Vardecl*_T20;void*_T21;struct Cyc_AssnDef_Accum*_T22;struct Cyc_Session_Session*_T23;struct Cyc_AssnDef_Accum*_T24;void*_T25;void*_T26;struct Cyc_AssnDef_Accum*_T27;struct Cyc_AssnDef_Accum*_T28;struct Cyc_Dict_Dict _T29;struct Cyc_Absyn_Vardecl*_T2A;void*_T2B;void*_T2C;struct Cyc_AssnDef_Accum*_T2D;struct Cyc_AssnDef_Accum*_T2E;struct Cyc_Dict_Dict _T2F;struct Cyc_Absyn_Vardecl*_T30;void*_T31;void*_T32;struct Cyc_AssnDef_Accum*_T33;struct Cyc_AssnDef_Accum*_T34;struct Cyc_Dict_Dict _T35;struct Cyc_Absyn_Vardecl*_T36;void*_T37;void*_T38;struct Cyc_AssnDef_Accum*_T39;void*_T3A;void**_T3B;void*_T3C;struct Cyc_AssnDef_Accum*_T3D;struct Cyc_AssnDef_Accum*_T3E;struct Cyc_Dict_Dict _T3F;struct Cyc_Absyn_Vardecl*_T40;void*_T41;void*_T42;struct Cyc_AssnDef_Accum*_T43;struct _tuple16 _T44;void**_T45;void*_T46;int*_T47;int _T48;void*_T49;int*_T4A;int _T4B;struct Cyc_Session_Session*_T4C;void*_T4D;struct Cyc_AssnDef_Accum*_T4E;void*_T4F;_Bool _T50;struct Cyc_Session_Session*_T51;void*_T52;struct Cyc_AssnDef_Accum*_T53;struct Cyc_Dict_Dict _T54;_Bool _T55;struct Cyc_AssnDef_Accum*_T56;struct Cyc_Session_Session*_T57;struct Cyc_AssnDef_Accum*_T58;void*_T59;struct Cyc_Session_Session*_T5A;void*_T5B;void**_T5C;void*_T5D;void*_T5E;struct Cyc_AssnDef_Accum*_T5F;struct Cyc_AssnDef_Accum*_T60;struct Cyc_Dict_Dict _T61;struct Cyc_Absyn_Vardecl*_T62;void*_T63;void*_T64;struct Cyc_AssnDef_Accum*_T65;struct Cyc_AssnDef_Accum*_T66;struct Cyc_Dict_Dict _T67;struct Cyc_Absyn_Vardecl*_T68;void*_T69;void*_T6A;struct Cyc_AssnDef_Accum*_T6B;struct Cyc_Session_Session*_T6C;void**_T6D;void*_T6E;struct Cyc_AssnDef_Accum*_T6F;void*_T70;_Bool _T71;struct Cyc_Session_Session*_T72;void**_T73;void*_T74;struct Cyc_AssnDef_Accum*_T75;struct Cyc_Dict_Dict _T76;_Bool _T77;struct Cyc_AssnDef_Accum*_T78;struct Cyc_Session_Session*_T79;struct Cyc_AssnDef_Accum*_T7A;void*_T7B;struct Cyc_Session_Session*_T7C;void*_T7D;void**_T7E;void*_T7F;void*_T80;struct Cyc_AssnDef_Accum*_T81;struct Cyc_AssnDef_Accum*_T82;struct Cyc_Dict_Dict _T83;struct Cyc_Absyn_Vardecl*_T84;void*_T85;void**_T86;void*_T87;struct Cyc_AssnDef_Accum*_T88;struct Cyc_AssnDef_Accum*_T89;struct Cyc_Dict_Dict _T8A;struct Cyc_Absyn_Vardecl*_T8B;void*_T8C;void**_T8D;void*_T8E;struct Cyc_AssnDef_Accum*_T8F;struct Cyc_Session_Session*_T90;void*_T91;struct Cyc_AssnDef_Accum*_T92;void*_T93;_Bool _T94;struct Cyc_Session_Session*_T95;void*_T96;struct Cyc_AssnDef_Accum*_T97;struct Cyc_Dict_Dict _T98;_Bool _T99;struct Cyc_AssnDef_Accum*_T9A;struct Cyc_Session_Session*_T9B;struct Cyc_AssnDef_Accum*_T9C;void*_T9D;struct Cyc_Session_Session*_T9E;void*_T9F;void**_TA0;void*_TA1;void*_TA2;struct Cyc_AssnDef_Accum*_TA3;struct Cyc_AssnDef_Accum*_TA4;struct Cyc_Dict_Dict _TA5;struct Cyc_Absyn_Vardecl*_TA6;void*_TA7;void*_TA8;struct Cyc_AssnDef_Accum*_TA9;struct Cyc_AssnDef_Accum*_TAA;struct Cyc_Dict_Dict _TAB;struct Cyc_Absyn_Vardecl*_TAC;void*_TAD;void*_TAE;struct Cyc_AssnDef_Accum*_TAF;void*_TB0;int*_TB1;int _TB2;struct Cyc_Session_Session*_TB3;void**_TB4;void*_TB5;struct Cyc_AssnDef_Accum*_TB6;void*_TB7;_Bool _TB8;struct Cyc_Session_Session*_TB9;void**_TBA;void*_TBB;struct Cyc_AssnDef_Accum*_TBC;struct Cyc_Dict_Dict _TBD;_Bool _TBE;struct Cyc_AssnDef_Accum*_TBF;struct Cyc_Session_Session*_TC0;struct Cyc_AssnDef_Accum*_TC1;void*_TC2;struct Cyc_Session_Session*_TC3;void*_TC4;void**_TC5;void*_TC6;void*_TC7;struct Cyc_AssnDef_Accum*_TC8;struct Cyc_AssnDef_Accum*_TC9;struct Cyc_Dict_Dict _TCA;struct Cyc_Absyn_Vardecl*_TCB;void*_TCC;void**_TCD;void*_TCE;struct Cyc_AssnDef_Accum*_TCF;struct Cyc_AssnDef_Accum*_TD0;struct Cyc_Dict_Dict _TD1;struct Cyc_Absyn_Vardecl*_TD2;void*_TD3;void**_TD4;void*_TD5;struct Cyc_AssnDef_Accum*_TD6;struct Cyc_Session_Session*_TD7;struct Cyc_AssnDef_Accum*_TD8;void*_TD9;void**_TDA;void*_TDB;struct Cyc_AssnDef_Accum*_TDC;struct Cyc_AssnDef_Accum*_TDD;struct Cyc_Dict_Dict _TDE;struct Cyc_Absyn_Vardecl*_TDF;void*_TE0;void*_TE1;struct Cyc_AssnDef_Accum*_TE2;struct Cyc_AssnDef_Accum*_TE3;struct Cyc_Dict_Dict _TE4;struct Cyc_Absyn_Vardecl*_TE5;void*_TE6;void*_TE7;struct Cyc_AssnDef_Accum*_TE8;struct Cyc_AssnDef_Accum*_TE9;struct Cyc_Dict_Dict _TEA;struct Cyc_Absyn_Vardecl*_TEB;void*_TEC;void*_TED;struct Cyc_AssnDef_Accum*_TEE;_T0= accum;_T1= _T0->m2;_T2= vd;_T3= (void*)_T2;{
void**t2=Cyc_Dict_lookup_opt(_T1,_T3);
# 3125
if(t2!=0)goto _TL342;_T4= t;_T5= (int*)_T4;_T6= *_T5;if(_T6!=2)goto _TL344;_T7= sess;_T8= t;_T9= accum;_TA= _T9->a2;_TB= 
# 3128
Cyc_AssnDef_logicvar_in_assn(_T7,_T8,_TA);if(_TB)goto _TL346;else{goto _TL348;}_TL348: _TC= sess;_TD= t;_TE= accum;_TF= _TE->m2;_T10= Cyc_AssnDef_logicvar_in_map(_TC,_TD,_TF);if(_T10)goto _TL346;else{goto _TL349;}
_TL349: _T11= accum;_T12= accum;_T13= _T12->m2;_T14= vd;_T15= (void*)_T14;_T16= t;({__typeof__(Cyc_Dict_insert(_T13,_T15,_T16))_TEF=Cyc_Dict_insert(_T13,_T15,_T16);_T11->m2= _TEF;});_T17= accum;_T18= accum;_T19= _T18->m;_T1A= vd;_T1B= (void*)_T1A;_T1C= t;
({__typeof__(Cyc_Dict_insert(_T19,_T1B,_T1C))_TEF=Cyc_Dict_insert(_T19,_T1B,_T1C);_T17->m= _TEF;});_T1D= accum;
return _T1D;_TL346: goto _LL0;_TL344: goto _LL0;_LL0: _T1E= sess;_T1F= vd;_T20= vd;_T21= _T20->type;{
# 3137
void*v=Cyc_AssnDef_fresh_var(_T1E,_T1F,_T21);_T22= accum;_T23= sess;_T24= accum;_T25= _T24->a1;_T26= 
Cyc_AssnDef_eq(sess,v,t);({__typeof__(Cyc_AssnDef_and(_T23,_T25,_T26))_TEF=Cyc_AssnDef_and(_T23,_T25,_T26);_T22->a1= _TEF;});_T27= accum;_T28= accum;_T29= _T28->m1;_T2A= vd;_T2B= (void*)_T2A;_T2C= v;
({__typeof__(Cyc_Dict_insert(_T29,_T2B,_T2C))_TEF=Cyc_Dict_insert(_T29,_T2B,_T2C);_T27->m1= _TEF;});_T2D= accum;_T2E= accum;_T2F= _T2E->m2;_T30= vd;_T31= (void*)_T30;_T32= v;
({__typeof__(Cyc_Dict_insert(_T2F,_T31,_T32))_TEF=Cyc_Dict_insert(_T2F,_T31,_T32);_T2D->m2= _TEF;});_T33= accum;_T34= accum;_T35= _T34->m;_T36= vd;_T37= (void*)_T36;_T38= v;
({__typeof__(Cyc_Dict_insert(_T35,_T37,_T38))_TEF=Cyc_Dict_insert(_T35,_T37,_T38);_T33->m= _TEF;});_T39= accum;
return _T39;}_TL342: _T3A= t;_T3B= t2;_T3C= *_T3B;
# 3146
if(_T3A!=_T3C)goto _TL34A;_T3D= accum;_T3E= accum;_T3F= _T3E->m;_T40= vd;_T41= (void*)_T40;_T42= t;
# 3149
({__typeof__(Cyc_Dict_insert(_T3F,_T41,_T42))_TEF=Cyc_Dict_insert(_T3F,_T41,_T42);_T3D->m= _TEF;});_T43= accum;
return _T43;_TL34A:{struct _tuple16 _TEF;
# 3155
_TEF.f0= t;_T45= t2;_TEF.f1= *_T45;_T44= _TEF;}{struct _tuple16 _TEF=_T44;_T46= _TEF.f0;_T47= (int*)_T46;_T48= *_T47;if(_T48!=2)goto _TL34C;_T49= _TEF.f1;_T4A= (int*)_T49;_T4B= *_T4A;if(_T4B!=2)goto _TL34E;_T4C= sess;_T4D= t;_T4E= accum;_T4F= _T4E->a2;_T50= 
# 3157
Cyc_AssnDef_logicvar_in_assn(_T4C,_T4D,_T4F);if(_T50)goto _TL350;else{goto _TL352;}_TL352: _T51= sess;_T52= t;_T53= accum;_T54= _T53->m2;_T55= Cyc_AssnDef_logicvar_in_map(_T51,_T52,_T54);if(_T55)goto _TL350;else{goto _TL353;}
# 3159
_TL353: _T56= accum;_T57= sess;_T58= accum;_T59= _T58->a2;_T5A= sess;_T5B= t;_T5C= t2;_T5D= *_T5C;_T5E= Cyc_AssnDef_eq(_T5A,_T5B,_T5D);({__typeof__(Cyc_AssnDef_and(_T57,_T59,_T5E))_TF0=Cyc_AssnDef_and(_T57,_T59,_T5E);_T56->a2= _TF0;});_T5F= accum;_T60= accum;_T61= _T60->m2;_T62= vd;_T63= (void*)_T62;_T64= t;
({__typeof__(Cyc_Dict_insert(_T61,_T63,_T64))_TF0=Cyc_Dict_insert(_T61,_T63,_T64);_T5F->m2= _TF0;});_T65= accum;_T66= accum;_T67= _T66->m;_T68= vd;_T69= (void*)_T68;_T6A= t;
({__typeof__(Cyc_Dict_insert(_T67,_T69,_T6A))_TF0=Cyc_Dict_insert(_T67,_T69,_T6A);_T65->m= _TF0;});_T6B= accum;
return _T6B;
_TL350: _T6C= sess;_T6D= t2;_T6E= *_T6D;_T6F= accum;_T70= _T6F->a1;_T71= Cyc_AssnDef_logicvar_in_assn(_T6C,_T6E,_T70);if(_T71)goto _TL354;else{goto _TL356;}_TL356: _T72= sess;_T73= t2;_T74= *_T73;_T75= accum;_T76= _T75->m1;_T77= 
Cyc_AssnDef_logicvar_in_map(_T72,_T74,_T76);
# 3163
if(_T77)goto _TL354;else{goto _TL357;}
# 3166
_TL357: _T78= accum;_T79= sess;_T7A= accum;_T7B= _T7A->a1;_T7C= sess;_T7D= t;_T7E= t2;_T7F= *_T7E;_T80= Cyc_AssnDef_eq(_T7C,_T7D,_T7F);({__typeof__(Cyc_AssnDef_and(_T79,_T7B,_T80))_TF0=Cyc_AssnDef_and(_T79,_T7B,_T80);_T78->a1= _TF0;});_T81= accum;_T82= accum;_T83= _T82->m1;_T84= vd;_T85= (void*)_T84;_T86= t2;_T87= *_T86;
({__typeof__(Cyc_Dict_insert(_T83,_T85,_T87))_TF0=Cyc_Dict_insert(_T83,_T85,_T87);_T81->m1= _TF0;});_T88= accum;_T89= accum;_T8A= _T89->m;_T8B= vd;_T8C= (void*)_T8B;_T8D= t2;_T8E= *_T8D;
({__typeof__(Cyc_Dict_insert(_T8A,_T8C,_T8E))_TF0=Cyc_Dict_insert(_T8A,_T8C,_T8E);_T88->m= _TF0;});_T8F= accum;
return _T8F;_TL354: goto _LL5;_TL34E: _T90= sess;_T91= t;_T92= accum;_T93= _T92->a2;_T94= 
# 3173
Cyc_AssnDef_logicvar_in_assn(_T90,_T91,_T93);if(_T94)goto _TL358;else{goto _TL35A;}_TL35A: _T95= sess;_T96= t;_T97= accum;_T98= _T97->m2;_T99= Cyc_AssnDef_logicvar_in_map(_T95,_T96,_T98);if(_T99)goto _TL358;else{goto _TL35B;}
# 3175
_TL35B: _T9A= accum;_T9B= sess;_T9C= accum;_T9D= _T9C->a2;_T9E= sess;_T9F= t;_TA0= t2;_TA1= *_TA0;_TA2= Cyc_AssnDef_eq(_T9E,_T9F,_TA1);({__typeof__(Cyc_AssnDef_and(_T9B,_T9D,_TA2))_TF0=Cyc_AssnDef_and(_T9B,_T9D,_TA2);_T9A->a2= _TF0;});_TA3= accum;_TA4= accum;_TA5= _TA4->m2;_TA6= vd;_TA7= (void*)_TA6;_TA8= t;
({__typeof__(Cyc_Dict_insert(_TA5,_TA7,_TA8))_TF0=Cyc_Dict_insert(_TA5,_TA7,_TA8);_TA3->m2= _TF0;});_TA9= accum;_TAA= accum;_TAB= _TAA->m;_TAC= vd;_TAD= (void*)_TAC;_TAE= t;
({__typeof__(Cyc_Dict_insert(_TAB,_TAD,_TAE))_TF0=Cyc_Dict_insert(_TAB,_TAD,_TAE);_TA9->m= _TF0;});_TAF= accum;
return _TAF;_TL358: goto _LL5;_TL34C: _TB0= _TEF.f1;_TB1= (int*)_TB0;_TB2= *_TB1;if(_TB2!=2)goto _TL35C;_TB3= sess;_TB4= t2;_TB5= *_TB4;_TB6= accum;_TB7= _TB6->a1;_TB8= 
# 3182
Cyc_AssnDef_logicvar_in_assn(_TB3,_TB5,_TB7);if(_TB8)goto _TL35E;else{goto _TL360;}_TL360: _TB9= sess;_TBA= t2;_TBB= *_TBA;_TBC= accum;_TBD= _TBC->m1;_TBE= Cyc_AssnDef_logicvar_in_map(_TB9,_TBB,_TBD);if(_TBE)goto _TL35E;else{goto _TL361;}
# 3184
_TL361: _TBF= accum;_TC0= sess;_TC1= accum;_TC2= _TC1->a1;_TC3= sess;_TC4= t;_TC5= t2;_TC6= *_TC5;_TC7= Cyc_AssnDef_eq(_TC3,_TC4,_TC6);({__typeof__(Cyc_AssnDef_and(_TC0,_TC2,_TC7))_TF0=Cyc_AssnDef_and(_TC0,_TC2,_TC7);_TBF->a1= _TF0;});_TC8= accum;_TC9= accum;_TCA= _TC9->m1;_TCB= vd;_TCC= (void*)_TCB;_TCD= t2;_TCE= *_TCD;
({__typeof__(Cyc_Dict_insert(_TCA,_TCC,_TCE))_TF0=Cyc_Dict_insert(_TCA,_TCC,_TCE);_TC8->m1= _TF0;});_TCF= accum;_TD0= accum;_TD1= _TD0->m;_TD2= vd;_TD3= (void*)_TD2;_TD4= t2;_TD5= *_TD4;
({__typeof__(Cyc_Dict_insert(_TD1,_TD3,_TD5))_TF0=Cyc_Dict_insert(_TD1,_TD3,_TD5);_TCF->m= _TF0;});_TD6= accum;
return _TD6;_TL35E: goto _LL5;_TL35C: goto _LL5;_LL5:;}_TD7= sess;_TD8= accum;_TD9= t;_TDA= t2;_TDB= *_TDA;{
# 3194
void*newt=Cyc_AssnDef_unify_term(_TD7,_TD8,_TD9,_TDB);_TDC= accum;_TDD= accum;_TDE= _TDD->m1;_TDF= vd;_TE0= (void*)_TDF;_TE1= newt;
({__typeof__(Cyc_Dict_insert(_TDE,_TE0,_TE1))_TEF=Cyc_Dict_insert(_TDE,_TE0,_TE1);_TDC->m1= _TEF;});_TE2= accum;_TE3= accum;_TE4= _TE3->m2;_TE5= vd;_TE6= (void*)_TE5;_TE7= newt;
({__typeof__(Cyc_Dict_insert(_TE4,_TE6,_TE7))_TEF=Cyc_Dict_insert(_TE4,_TE6,_TE7);_TE2->m2= _TEF;});_TE8= accum;_TE9= accum;_TEA= _TE9->m;_TEB= vd;_TEC= (void*)_TEB;_TED= newt;
({__typeof__(Cyc_Dict_insert(_TEA,_TEC,_TED))_TEF=Cyc_Dict_insert(_TEA,_TEC,_TED);_TE8->m= _TEF;});_TEE= accum;
return _TEE;}}}
# 3205
static struct Cyc_AssnDef_Accum*Cyc_AssnDef_foldm2(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Vardecl*vd,void*t,struct Cyc_AssnDef_Accum*accum){struct Cyc_Session_Session*_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_Absyn_Vardecl*_T2;void*_T3;struct Cyc_AssnDef_Accum*_T4;struct Cyc_Session_Session*_T5;void*_T6;struct Cyc_AssnDef_Accum*_T7;void*_T8;struct Cyc_AssnDef_Accum*_T9;struct Cyc_AssnDef_Accum*_TA;struct Cyc_Dict_Dict _TB;struct Cyc_Absyn_Vardecl*_TC;void*_TD;void*_TE;struct Cyc_AssnDef_Accum*_TF;_T0= sess;_T1= vd;_T2= vd;_T3= _T2->type;{
# 3213
void*v=Cyc_AssnDef_fresh_var(_T0,_T1,_T3);_T4= accum;_T5= sess;_T6= 
Cyc_AssnDef_eq(sess,v,t);_T7= accum;_T8= _T7->a2;({__typeof__(Cyc_AssnDef_and(_T5,_T6,_T8))_T10=Cyc_AssnDef_and(_T5,_T6,_T8);_T4->a2= _T10;});_T9= accum;_TA= accum;_TB= _TA->m;_TC= vd;_TD= (void*)_TC;_TE= v;
({__typeof__(Cyc_Dict_insert(_TB,_TD,_TE))_T10=Cyc_Dict_insert(_TB,_TD,_TE);_T9->m= _T10;});_TF= accum;
return _TF;};}
# 3220
struct Cyc_Dict_Dict Cyc_AssnDef_empty_term_dict (void){struct Cyc_Dict_Dict*_T0;const struct _CycFn*_T1;struct Cyc_Dict_Dict*_T2;struct Cyc_Dict_Dict _T3;
static struct Cyc_Dict_Dict*term_dict=0;
# 3223
if(term_dict!=0)goto _TL362;{struct Cyc_Dict_Dict*_T4=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T1= & Cyc_Core_ptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T1))_T5=Cyc_Dict_empty(_T1);*_T4= _T5;});_T0= (struct Cyc_Dict_Dict*)_T4;}term_dict= _T0;goto _TL363;_TL362: _TL363: _T2= term_dict;_T3= *_T2;
return _T3;}static struct Cyc_AssnDef_Accum*Cyc_AssnDef_foldm1(struct Cyc_Session_Session*,struct Cyc_Absyn_Vardecl*,void*,struct Cyc_AssnDef_Accum*);static void*Cyc_AssnDef_foldm1__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_AssnDef_foldm1((struct Cyc_Session_Session*)a0,(struct Cyc_Absyn_Vardecl*)a1,a2,(struct Cyc_AssnDef_Accum*)a3);}static const struct _CycFn Cyc_AssnDef_foldm1__fn={(void(*)(void))Cyc_AssnDef_foldm1__entry,(void(*)(void))Cyc_AssnDef_foldm1};static struct Cyc_AssnDef_Accum*Cyc_AssnDef_foldm2(struct Cyc_Session_Session*,struct Cyc_Absyn_Vardecl*,void*,struct Cyc_AssnDef_Accum*);static void*Cyc_AssnDef_foldm2__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_AssnDef_foldm2((struct Cyc_Session_Session*)a0,(struct Cyc_Absyn_Vardecl*)a1,a2,(struct Cyc_AssnDef_Accum*)a3);}static const struct _CycFn Cyc_AssnDef_foldm2__fn={(void(*)(void))Cyc_AssnDef_foldm2__entry,(void(*)(void))Cyc_AssnDef_foldm2};
# 3233
struct _tuple13 Cyc_AssnDef_unify_var_maps(struct Cyc_Session_Session*sess,struct Cyc_AssnDef_AssnMap am1,struct Cyc_AssnDef_AssnMap am2){struct Cyc_AssnDef_AssnMap _T0;void*_T1;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T2;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T3;void*_T4;struct _tuple13 _T5;struct Cyc_AssnDef_AssnMap _T6;struct Cyc_AssnDef_AssnMap _T7;struct Cyc_AssnDef_AssnMap _T8;struct Cyc_AssnDef_AssnMap _T9;void*_TA;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TB;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TC;void*_TD;struct _tuple13 _TE;struct Cyc_AssnDef_AssnMap _TF;struct Cyc_AssnDef_AssnMap _T10;struct Cyc_AssnDef_AssnMap _T11;struct Cyc_AssnDef_Accum _T12;struct Cyc_AssnDef_AssnMap _T13;struct Cyc_AssnDef_AssnMap _T14;struct Cyc_AssnDef_AssnMap _T15;struct Cyc_AssnDef_AssnMap _T16;const struct _CycFn*_T17;struct Cyc_Session_Session*_T18;void*_T19;struct Cyc_AssnDef_AssnMap _T1A;struct Cyc_Dict_Dict _T1B;struct Cyc_AssnDef_Accum*_T1C;struct Cyc_AssnDef_Accum*_T1D;void*_T1E;const struct _CycFn*_T1F;struct Cyc_Session_Session*_T20;void*_T21;struct Cyc_AssnDef_AssnMap _T22;struct Cyc_Dict_Dict _T23;struct Cyc_AssnDef_AssnMap _T24;struct Cyc_Dict_Dict _T25;struct Cyc_Dict_Dict _T26;struct Cyc_AssnDef_Accum*_T27;struct Cyc_AssnDef_Accum*_T28;void*_T29;struct _tuple13 _T2A;struct Cyc_AssnDef_Accum _T2B;struct Cyc_AssnDef_Accum _T2C;struct Cyc_AssnDef_Accum _T2D;_T0= am1;_T1= _T0.assn;_T2= & Cyc_AssnDef_false_assn;_T3= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T2;_T4= (void*)_T3;
# 3235
if(_T1!=_T4)goto _TL364;{struct _tuple13 _T2E;_T6= am1;
_T2E.f0= _T6.assn;_T7= am2;_T2E.f1= _T7.assn;_T8= am2;_T2E.f2= _T8.map;_T5= _T2E;}return _T5;_TL364: _T9= am2;_TA= _T9.assn;_TB= & Cyc_AssnDef_false_assn;_TC= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_TB;_TD= (void*)_TC;
if(_TA!=_TD)goto _TL366;{struct _tuple13 _T2E;_TF= am1;
_T2E.f0= _TF.assn;_T10= am2;_T2E.f1= _T10.assn;_T11= am1;_T2E.f2= _T11.map;_TE= _T2E;}return _TE;_TL366:{struct Cyc_AssnDef_Accum _T2E;_T13= am1;
# 3240
_T2E.a1= _T13.assn;_T14= am2;_T2E.a2= _T14.assn;_T15= am1;_T2E.m1= _T15.map;_T16= am2;_T2E.m2= _T16.map;({__typeof__(Cyc_AssnDef_empty_map())_T2F=Cyc_AssnDef_empty_map();_T2E.m= _T2F;});_T12= _T2E;}{struct Cyc_AssnDef_Accum accum=_T12;_T17= & Cyc_AssnDef_foldm1__fn;_T18= sess;_T19= (void*)_T18;_T1A= am1;_T1B= _T1A.map;_T1C= & accum;_T1D= (struct Cyc_AssnDef_Accum*)_T1C;_T1E= (void*)_T1D;Cyc_Dict_fold_c(_T17,_T19,_T1B,_T1E);_T1F= & Cyc_AssnDef_foldm2__fn;_T20= sess;_T21= (void*)_T20;_T22= am2;_T23= _T22.map;_T24= am1;_T25= _T24.map;_T26= 
# 3243
Cyc_Dict_difference(_T23,_T25);_T27= & accum;_T28= (struct Cyc_AssnDef_Accum*)_T27;_T29= (void*)_T28;Cyc_Dict_fold_c(_T1F,_T21,_T26,_T29);{struct _tuple13 _T2E;_T2B= accum;
# 3245
_T2E.f0= _T2B.a1;_T2C= accum;_T2E.f1= _T2C.a2;_T2D= accum;_T2E.f2= _T2D.m;_T2A= _T2E;}return _T2A;}}struct _tuple25{struct Cyc_Session_Session*f0;struct Cyc_Dict_Dict*f1;};
# 3248
static struct Cyc_Dict_Dict*Cyc_AssnDef_collect_subst(struct _tuple25*env,struct Cyc_Absyn_Vardecl*vd,void*value,struct Cyc_Dict_Dict*dict){struct _tuple25*_T0;void*_T1;int*_T2;int _T3;struct Cyc_Dict_Dict*_T4;struct Cyc_Dict_Dict _T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;struct Cyc_Dict_Dict*_T8;struct Cyc_Dict_Dict _T9;void*_TA;void**_TB;void**_TC;void*_TD;void*_TE;struct Cyc_Dict_Dict*_TF;struct Cyc_Dict_Dict*_T10;struct Cyc_Dict_Dict _T11;void*_T12;void**_T13;void*_T14;struct Cyc_Dict_Dict*_T15;struct Cyc_Dict_Dict*_T16;struct Cyc_Dict_Dict _T17;void*_T18;struct Cyc_Session_Session*_T19;struct Cyc_Absyn_Vardecl*_T1A;struct Cyc_Absyn_Vardecl*_T1B;void*_T1C;void*_T1D;struct Cyc_Dict_Dict*_T1E;struct Cyc_Dict_Dict*_T1F;struct Cyc_Session_Session*_T20;_T0= env;{struct _tuple25 _T21=*_T0;_T20= _T21.f0;_T1F= _T21.f1;}{struct Cyc_Session_Session*sess=_T20;struct Cyc_Dict_Dict*map2=_T1F;_T1= value;_T2= (int*)_T1;_T3= *_T2;if(_T3!=2)goto _TL368;_T4= map2;_T5= *_T4;_T6= vd;_T7= (void*)_T6;{
# 3257
void**v=Cyc_Dict_lookup_opt(_T5,_T7);_T8= dict;_T9= *_T8;_TA= value;_TB= 
# 3260
Cyc_Dict_lookup_opt(_T9,_TA);if(_TB!=0)goto _TL36A;
if(v==0)goto _TL36C;_TC= v;_TD= *_TC;_TE= value;if(_TD!=_TE)goto _TL36C;{struct Cyc_Dict_Dict*_T21=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T10= dict;_T11= *_T10;_T12= value;_T13= v;_T14= *_T13;
({__typeof__(Cyc_Dict_insert(_T11,_T12,_T14))_T22=Cyc_Dict_insert(_T11,_T12,_T14);*_T21= _T22;});_TF= (struct Cyc_Dict_Dict*)_T21;}return _TF;_TL36C:{struct Cyc_Dict_Dict*_T21=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T16= dict;_T17= *_T16;_T18= value;_T19= sess;_T1A= vd;_T1B= vd;_T1C= _T1B->type;_T1D= 
Cyc_AssnDef_fresh_var(_T19,_T1A,_T1C);({__typeof__(Cyc_Dict_insert(_T17,_T18,_T1D))_T22=Cyc_Dict_insert(_T17,_T18,_T1D);*_T21= _T22;});_T15= (struct Cyc_Dict_Dict*)_T21;}return _T15;_TL36A: goto _LL3;}_TL368: goto _LL3;_LL3: _T1E= dict;
# 3269
return _T1E;}}struct _tuple25;static struct Cyc_Dict_Dict*Cyc_AssnDef_collect_subst(struct _tuple25*,struct Cyc_Absyn_Vardecl*,void*,struct Cyc_Dict_Dict*);static void*Cyc_AssnDef_collect_subst__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_AssnDef_collect_subst((struct _tuple25*)a0,(struct Cyc_Absyn_Vardecl*)a1,a2,(struct Cyc_Dict_Dict*)a3);}static const struct _CycFn Cyc_AssnDef_collect_subst__fn={(void(*)(void))Cyc_AssnDef_collect_subst__entry,(void(*)(void))Cyc_AssnDef_collect_subst};
# 3280
struct _tuple13 Cyc_AssnDef_unify_var_maps_subst(struct Cyc_Session_Session*sess,struct Cyc_AssnDef_AssnMap am1,struct Cyc_AssnDef_AssnMap am2){struct Cyc_AssnDef_AssnMap _T0;void*_T1;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T2;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T3;void*_T4;struct _tuple13 _T5;struct Cyc_AssnDef_AssnMap _T6;struct Cyc_AssnDef_AssnMap _T7;struct Cyc_AssnDef_AssnMap _T8;struct Cyc_AssnDef_AssnMap _T9;void*_TA;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TB;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TC;void*_TD;struct _tuple13 _TE;struct Cyc_AssnDef_AssnMap _TF;struct Cyc_AssnDef_AssnMap _T10;struct Cyc_AssnDef_AssnMap _T11;struct _tuple25 _T12;struct Cyc_Dict_Dict*_T13;const struct _CycFn*_T14;struct _tuple25*_T15;void*_T16;struct Cyc_AssnDef_AssnMap _T17;struct Cyc_Dict_Dict _T18;struct Cyc_Dict_Dict*_T19;void*_T1A;void*_T1B;struct Cyc_Dict_Dict*_T1C;struct _tuple13 _T1D;_T0= am1;_T1= _T0.assn;_T2= & Cyc_AssnDef_false_assn;_T3= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T2;_T4= (void*)_T3;
# 3282
if(_T1!=_T4)goto _TL36E;{struct _tuple13 _T1E;_T6= am1;
_T1E.f0= _T6.assn;_T7= am2;_T1E.f1= _T7.assn;_T8= am2;_T1E.f2= _T8.map;_T5= _T1E;}return _T5;_TL36E: _T9= am2;_TA= _T9.assn;_TB= & Cyc_AssnDef_false_assn;_TC= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_TB;_TD= (void*)_TC;
if(_TA!=_TD)goto _TL370;{struct _tuple13 _T1E;_TF= am1;
_T1E.f0= _TF.assn;_T10= am2;_T1E.f1= _T10.assn;_T11= am1;_T1E.f2= _T11.map;_TE= _T1E;}return _TE;_TL370:{struct _tuple25 _T1E;
# 3289
_T1E.f0= sess;_T13= & am2.map;_T1E.f1= (struct Cyc_Dict_Dict*)_T13;_T12= _T1E;}{struct _tuple25 env=_T12;_T14= & Cyc_AssnDef_collect_subst__fn;_T15= & env;_T16= (void*)_T15;_T17= am1;_T18= _T17.map;{struct Cyc_Dict_Dict*_T1E=_cycalloc(sizeof(struct Cyc_Dict_Dict));
({__typeof__(Cyc_AssnDef_empty_term_dict())_T1F=Cyc_AssnDef_empty_term_dict();*_T1E= _T1F;});_T19= (struct Cyc_Dict_Dict*)_T1E;}_T1A= (void*)_T19;_T1B= Cyc_Dict_fold_c(_T14,_T16,_T18,_T1A);_T1C= (struct Cyc_Dict_Dict*)_T1B;{struct Cyc_Dict_Dict subst_dict=*_T1C;
struct Cyc_AssnDef_AssnMap _T1E=Cyc_AssnDef_subst_am(sess,subst_dict,am2);struct Cyc_AssnDef_AssnMap am2=_T1E;_T1D= 
Cyc_AssnDef_unify_var_maps(sess,am1,am2);return _T1D;}}}
# 3295
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_or_assnmap_assnmap(struct Cyc_Session_Session*sess,struct Cyc_AssnDef_AssnMap am1,struct Cyc_AssnDef_AssnMap am2){struct Cyc_AssnDef_AssnMap _T0;
struct _tuple13 _T1=Cyc_AssnDef_unify_var_maps(sess,am1,am2);struct Cyc_Dict_Dict _T2;void*_T3;void*_T4;_T4= _T1.f0;_T3= _T1.f1;_T2= _T1.f2;{void*a1=_T4;void*a2=_T3;struct Cyc_Dict_Dict map=_T2;{struct Cyc_AssnDef_AssnMap _T5;
({__typeof__(Cyc_AssnDef_or(sess,a1,a2))_T6=Cyc_AssnDef_or(sess,a1,a2);_T5.assn= _T6;});_T5.map= map;_T0= _T5;}return _T0;}}struct Cyc_AssnDef_Canonical_am_accum{void*assn;struct Cyc_Dict_Dict map;struct Cyc_Set_Set*used_lvars;};
# 3306
static struct Cyc_AssnDef_Canonical_am_accum*Cyc_AssnDef_fold_canonical(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Vardecl*vd,void*value,struct Cyc_AssnDef_Canonical_am_accum*accum){void*_T0;int*_T1;int _T2;struct Cyc_AssnDef_Canonical_am_accum*_T3;struct Cyc_Set_Set*_T4;void*_T5;_Bool _T6;struct Cyc_AssnDef_Canonical_am_accum*_T7;struct Cyc_AssnDef_Canonical_am_accum*_T8;struct Cyc_Set_Set*_T9;void*_TA;struct Cyc_AssnDef_Canonical_am_accum*_TB;struct Cyc_AssnDef_Canonical_am_accum*_TC;struct Cyc_Dict_Dict _TD;struct Cyc_Absyn_Vardecl*_TE;void*_TF;void*_T10;struct Cyc_AssnDef_Canonical_am_accum*_T11;struct Cyc_Session_Session*_T12;struct Cyc_Absyn_Vardecl*_T13;struct Cyc_Absyn_Vardecl*_T14;void*_T15;struct Cyc_AssnDef_Canonical_am_accum*_T16;struct Cyc_AssnDef_Canonical_am_accum*_T17;struct Cyc_Set_Set*_T18;void*_T19;struct Cyc_AssnDef_Canonical_am_accum*_T1A;struct Cyc_AssnDef_Canonical_am_accum*_T1B;struct Cyc_Dict_Dict _T1C;struct Cyc_Absyn_Vardecl*_T1D;void*_T1E;void*_T1F;struct Cyc_AssnDef_Canonical_am_accum*_T20;struct Cyc_Session_Session*_T21;struct Cyc_AssnDef_Canonical_am_accum*_T22;void*_T23;void*_T24;struct Cyc_AssnDef_Canonical_am_accum*_T25;_T0= value;_T1= (int*)_T0;_T2= *_T1;if(_T2!=2)goto _TL372;_T3= accum;_T4= _T3->used_lvars;_T5= value;_T6= 
# 3310
Cyc_Set_member(_T4,_T5);if(_T6)goto _TL374;else{goto _TL376;}
_TL376: _T7= accum;_T8= accum;_T9= _T8->used_lvars;_TA= value;({__typeof__(Cyc_Set_insert(_T9,_TA))_T26=Cyc_Set_insert(_T9,_TA);_T7->used_lvars= _T26;});_TB= accum;_TC= accum;_TD= _TC->map;_TE= vd;_TF= (void*)_TE;_T10= value;
({__typeof__(Cyc_Dict_insert(_TD,_TF,_T10))_T26=Cyc_Dict_insert(_TD,_TF,_T10);_TB->map= _T26;});_T11= accum;
return _T11;_TL374: goto _LL0;_TL372: goto _LL0;_LL0: _T12= sess;_T13= vd;_T14= vd;_T15= _T14->type;{
# 3319
void*v=Cyc_AssnDef_fresh_var(_T12,_T13,_T15);_T16= accum;_T17= accum;_T18= _T17->used_lvars;_T19= v;
({__typeof__(Cyc_Set_insert(_T18,_T19))_T26=Cyc_Set_insert(_T18,_T19);_T16->used_lvars= _T26;});_T1A= accum;_T1B= accum;_T1C= _T1B->map;_T1D= vd;_T1E= (void*)_T1D;_T1F= v;
({__typeof__(Cyc_Dict_insert(_T1C,_T1E,_T1F))_T26=Cyc_Dict_insert(_T1C,_T1E,_T1F);_T1A->map= _T26;});_T20= accum;_T21= sess;_T22= accum;_T23= _T22->assn;_T24= 
Cyc_AssnDef_eq(sess,v,value);({__typeof__(Cyc_AssnDef_and(_T21,_T23,_T24))_T26=Cyc_AssnDef_and(_T21,_T23,_T24);_T20->assn= _T26;});_T25= accum;
return _T25;}}static struct Cyc_AssnDef_Canonical_am_accum*Cyc_AssnDef_fold_canonical(struct Cyc_Session_Session*,struct Cyc_Absyn_Vardecl*,void*,struct Cyc_AssnDef_Canonical_am_accum*);static void*Cyc_AssnDef_fold_canonical__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_AssnDef_fold_canonical((struct Cyc_Session_Session*)a0,(struct Cyc_Absyn_Vardecl*)a1,a2,(struct Cyc_AssnDef_Canonical_am_accum*)a3);}static const struct _CycFn Cyc_AssnDef_fold_canonical__fn={(void(*)(void))Cyc_AssnDef_fold_canonical__entry,(void(*)(void))Cyc_AssnDef_fold_canonical};
# 3330
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_canonical_assnmap(struct Cyc_Session_Session*sess,struct Cyc_AssnDef_AssnMap am){struct Cyc_AssnDef_Canonical_am_accum*_T0;struct Cyc_AssnDef_AssnMap _T1;struct Cyc_AssnDef_Canonical_am_accum*_T2;struct Cyc_AssnDef_Canonical_am_accum*_T3;const struct _CycFn*_T4;const struct _CycFn*_T5;struct Cyc_Session_Session*_T6;void*_T7;struct Cyc_AssnDef_AssnMap _T8;struct Cyc_Dict_Dict _T9;struct Cyc_AssnDef_Canonical_am_accum*_TA;void*_TB;struct Cyc_AssnDef_AssnMap _TC;struct Cyc_AssnDef_Canonical_am_accum*_TD;struct Cyc_AssnDef_Canonical_am_accum*_TE;
struct Cyc_AssnDef_Canonical_am_accum*accum;accum= _cycalloc(sizeof(struct Cyc_AssnDef_Canonical_am_accum));_T0= accum;_T1= am;_T0->assn= _T1.assn;_T2= accum;({__typeof__(Cyc_AssnDef_empty_map())_TF=Cyc_AssnDef_empty_map();_T2->map= _TF;});_T3= accum;_T4= & Cyc_Core_ptrcmp__fn;({__typeof__(Cyc_Set_empty(_T4))_TF=Cyc_Set_empty(_T4);_T3->used_lvars= _TF;});_T5= & Cyc_AssnDef_fold_canonical__fn;_T6= sess;_T7= (void*)_T6;_T8= am;_T9= _T8.map;_TA= accum;_TB= (void*)_TA;Cyc_Dict_fold_c(_T5,_T7,_T9,_TB);{struct Cyc_AssnDef_AssnMap _TF;_TD= accum;
# 3334
_TF.assn= _TD->assn;_TE= accum;_TF.map= _TE->map;_TC= _TF;}return _TC;}struct _tuple26{struct Cyc_Session_Session*f0;void*f1;struct Cyc_Set_Set*f2;};
# 3337
static struct Cyc_Dict_Dict*Cyc_AssnDef_force_it(struct _tuple26*env,struct Cyc_Absyn_Vardecl*vd,void*t,struct Cyc_Dict_Dict*accum){struct _tuple26*_T0;struct _tuple26*_T1;struct Cyc_Set_Set*_T2;struct Cyc_Absyn_Vardecl*_T3;void*_T4;_Bool _T5;struct Cyc_Session_Session*_T6;struct Cyc_Absyn_Vardecl*_T7;struct Cyc_Absyn_Vardecl*_T8;void*_T9;struct _tuple26*_TA;struct Cyc_Session_Session*_TB;struct _tuple26*_TC;void*_TD;void*_TE;struct Cyc_Dict_Dict*_TF;struct Cyc_Dict_Dict*_T10;struct Cyc_Dict_Dict _T11;struct Cyc_Absyn_Vardecl*_T12;void*_T13;void*_T14;struct Cyc_Dict_Dict*_T15;struct Cyc_Dict_Dict*_T16;struct Cyc_Dict_Dict _T17;struct Cyc_Absyn_Vardecl*_T18;void*_T19;void*_T1A;struct Cyc_Dict_Dict*_T1B;_T0= env;{
# 3339
struct Cyc_Session_Session*sess=_T0->f0;_T1= env;_T2= _T1->f2;_T3= vd;_T4= (void*)_T3;_T5= 
Cyc_Set_member(_T2,_T4);if(!_T5)goto _TL377;_T6= sess;_T7= vd;_T8= vd;_T9= _T8->type;{
void*new_term=Cyc_AssnDef_fresh_var(_T6,_T7,_T9);_TA= env;_TB= sess;_TC= env;_TD= _TC->f1;_TE= 
Cyc_AssnDef_eq(sess,new_term,t);({__typeof__(Cyc_AssnDef_and(_TB,_TD,_TE))_T1C=Cyc_AssnDef_and(_TB,_TD,_TE);_TA->f1= _T1C;});_TF= accum;_T10= accum;_T11= *_T10;_T12= vd;_T13= (void*)_T12;_T14= new_term;
({__typeof__(Cyc_Dict_insert(_T11,_T13,_T14))_T1C=Cyc_Dict_insert(_T11,_T13,_T14);*_TF= _T1C;});}goto _TL378;
# 3345
_TL377: _T15= accum;_T16= accum;_T17= *_T16;_T18= vd;_T19= (void*)_T18;_T1A= t;({__typeof__(Cyc_Dict_insert(_T17,_T19,_T1A))_T1C=Cyc_Dict_insert(_T17,_T19,_T1A);*_T15= _T1C;});_TL378: _T1B= accum;
return _T1B;}}struct _tuple26;static struct Cyc_Dict_Dict*Cyc_AssnDef_force_it(struct _tuple26*,struct Cyc_Absyn_Vardecl*,void*,struct Cyc_Dict_Dict*);static void*Cyc_AssnDef_force_it__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_AssnDef_force_it((struct _tuple26*)a0,(struct Cyc_Absyn_Vardecl*)a1,a2,(struct Cyc_Dict_Dict*)a3);}static const struct _CycFn Cyc_AssnDef_force_it__fn={(void(*)(void))Cyc_AssnDef_force_it__entry,(void(*)(void))Cyc_AssnDef_force_it};
# 3350
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_force_canonical(struct Cyc_Session_Session*sess,struct Cyc_Set_Set*vds,struct Cyc_AssnDef_AssnMap am){struct Cyc_Set_Set*_T0;struct Cyc_Absyn_Vardecl*_T1;void*_T2;struct Cyc_Set_Set*_T3;struct Cyc_Absyn_Vardecl*_T4;void*_T5;struct Cyc_AssnDef_AssnMap _T6;struct _tuple26 _T7;const struct _CycFn*_T8;struct _tuple26*_T9;void*_TA;struct Cyc_AssnDef_AssnMap _TB;struct Cyc_Dict_Dict _TC;struct Cyc_Dict_Dict*_TD;struct Cyc_Dict_Dict*_TE;void*_TF;struct Cyc_AssnDef_AssnMap _T10;struct _tuple26 _T11;_T0= vds;_T1= Cyc_AssnDef_memory;_T2= (void*)_T1;
vds= Cyc_Set_insert(_T0,_T2);_T3= vds;_T4= 
Cyc_AssnDef_exception_vardecl();_T5= (void*)_T4;vds= Cyc_Set_insert(_T3,_T5);_T6= am;{
void*assn=_T6.assn;{struct _tuple26 _T12;
_T12.f0= sess;_T12.f1= assn;_T12.f2= vds;_T7= _T12;}{struct _tuple26 env=_T7;
struct Cyc_Dict_Dict map=Cyc_AssnDef_empty_map();_T8= & Cyc_AssnDef_force_it__fn;_T9= & env;_TA= (void*)_T9;_TB= am;_TC= _TB.map;_TD= & map;_TE= (struct Cyc_Dict_Dict*)_TD;_TF= (void*)_TE;Cyc_Dict_fold_c(_T8,_TA,_TC,_TF);{struct Cyc_AssnDef_AssnMap _T12;_T11= env;
# 3357
_T12.assn= _T11.f1;_T12.map= map;_T10= _T12;}return _T10;}}}
# 3368
void*Cyc_AssnDef_merge_assnmaps(struct Cyc_Session_Session*sess,struct Cyc_List_List*vds1,struct Cyc_AssnDef_AssnMap a1,struct Cyc_List_List*vds2,struct Cyc_AssnDef_AssnMap a2){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_Dict_Dict _T1;struct Cyc_Absyn_Vardecl*_T2;void*_T3;struct Cyc_AssnDef_AssnMap _T4;struct Cyc_Dict_Dict _T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;struct Cyc_Dict_Dict _T8;void**_T9;void*_TA;void**_TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_Absyn_Vardecl*_TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_Absyn_Vardecl*_T12;struct Cyc_AssnDef_AssnMap _T13;struct Cyc_Dict_Dict _T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Vardecl*_T17;void*_T18;struct Cyc_AssnDef_AssnMap _T19;struct Cyc_Dict_Dict _T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_Absyn_Vardecl*_T1D;struct Cyc_Absyn_Vardecl*_T1E;void*_T1F;struct Cyc_Dict_Dict _T20;void**_T21;void*_T22;void**_T23;void*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;_Bool _T27;struct Cyc_AssnDef_AssnMap _T28;void*_T29;struct Cyc_Session_Session*_T2A;struct Cyc_Dict_Dict _T2B;struct Cyc_AssnDef_AssnMap _T2C;void*_T2D;void*_T2E;
# 3370
struct Cyc_Dict_Dict dict=Cyc_AssnDef_empty_term_dict();_T0= a1;_T1= _T0.map;_T2= Cyc_AssnDef_memory;_T3= (void*)_T2;{
# 3373
void**v1=Cyc_Dict_lookup_opt(_T1,_T3);_T4= a2;_T5= _T4.map;_T6= Cyc_AssnDef_memory;_T7= (void*)_T6;{
void**v2=Cyc_Dict_lookup_opt(_T5,_T7);
# 3376
if(v1==0)goto _TL379;if(v2==0)goto _TL379;_T8= dict;_T9= v2;_TA= *_T9;_TB= v1;_TC= *_TB;
dict= Cyc_Dict_insert(_T8,_TA,_TC);goto _TL37A;_TL379: _TL37A:
# 3380
 _TL37E: if(vds1!=0)goto _TL37F;else{goto _TL37D;}_TL37F: if(vds2!=0)goto _TL37C;else{goto _TL37D;}
_TL37C: _TD= vds1;_TE= _TD->hd;_TF= (struct Cyc_Absyn_Vardecl*)_TE;if(_TF==0)goto _TL380;_T10= vds2;_T11= _T10->hd;_T12= (struct Cyc_Absyn_Vardecl*)_T11;if(_T12==0)goto _TL380;_T13= a1;_T14= _T13.map;_T15= vds1;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Vardecl*)_T16;_T18= (void*)_T17;{
void**v1=Cyc_Dict_lookup_opt(_T14,_T18);_T19= a2;_T1A= _T19.map;_T1B= vds2;_T1C= _T1B->hd;_T1D= (struct Cyc_Absyn_Vardecl*)_T1C;_T1E= 
_check_null(_T1D);_T1F= (void*)_T1E;{void**v2=Cyc_Dict_lookup_opt(_T1A,_T1F);
if(v1==0)goto _TL382;if(v2==0)goto _TL382;_T20= dict;_T21= v2;_T22= *_T21;_T23= v1;_T24= *_T23;
dict= Cyc_Dict_insert(_T20,_T22,_T24);goto _TL383;_TL382: _TL383:;}}goto _TL381;_TL380: _TL381: _T25= vds1;
# 3380
vds1= _T25->tl;_T26= vds2;vds2= _T26->tl;goto _TL37E;_TL37D: _T27= 
# 3397 "cyclone/library/compiler/assndef.cyc"
Cyc_Dict_is_empty(dict);if(!_T27)goto _TL384;_T28= a2;_T29= _T28.assn;
return _T29;
# 3400
_TL384: _T2A= sess;_T2B= dict;_T2C= a2;_T2D= _T2C.assn;_T2E= Cyc_AssnDef_subst_a(_T2A,_T2B,_T2D);return _T2E;}}}
# 3411
extern struct Cyc_AssnDef_AssnMap*Cyc_AssnDef_subst_vardecls(struct Cyc_Session_Session*sess,struct Cyc_List_List*vds1,struct Cyc_List_List*vds2,struct Cyc_AssnDef_AssnMap*a){struct Cyc_AssnDef_AssnMap*_T0;struct Cyc_Dict_Dict _T1;struct Cyc_Absyn_Vardecl*_T2;void*_T3;struct Cyc_Dict_Dict _T4;struct Cyc_Absyn_Vardecl*_T5;void*_T6;void*_T7;struct Cyc_Dict_Dict _T8;void**_T9;void*_TA;void*_TB;struct Cyc_List_List*_TC;void*_TD;struct Cyc_Absyn_Vardecl*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_Absyn_Vardecl*_T11;struct Cyc_AssnDef_AssnMap*_T12;struct Cyc_Dict_Dict _T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Absyn_Vardecl*_T16;void*_T17;struct Cyc_Session_Session*_T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_Absyn_Vardecl*_T1B;struct Cyc_List_List*_T1C;void*_T1D;struct Cyc_Absyn_Vardecl*_T1E;struct Cyc_Absyn_Vardecl*_T1F;void*_T20;struct Cyc_Dict_Dict _T21;struct Cyc_List_List*_T22;void*_T23;struct Cyc_Absyn_Vardecl*_T24;struct Cyc_Absyn_Vardecl*_T25;void*_T26;void*_T27;struct Cyc_Dict_Dict _T28;void**_T29;void*_T2A;void*_T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Session_Session*_T2E;struct Cyc_Dict_Dict _T2F;struct Cyc_AssnDef_AssnMap*_T30;void*_T31;struct Cyc_AssnDef_AssnMap*_T32;
# 3413
if(a!=0)goto _TL386;
return 0;_TL386: {
# 3416
struct Cyc_Dict_Dict newmap=Cyc_AssnDef_empty_map();
struct Cyc_Dict_Dict dict=Cyc_AssnDef_empty_term_dict();_T0= a;_T1= _T0->map;_T2= Cyc_AssnDef_memory;_T3= (void*)_T2;{
# 3420
void**v=Cyc_Dict_lookup_opt(_T1,_T3);
if(v==0)goto _TL388;{
void*u=Cyc_AssnDef_fresh_var(sess,Cyc_AssnDef_memory,0);_T4= newmap;_T5= Cyc_AssnDef_memory;_T6= (void*)_T5;_T7= u;
newmap= Cyc_Dict_insert(_T4,_T6,_T7);_T8= dict;_T9= v;_TA= *_T9;_TB= u;
dict= Cyc_Dict_insert(_T8,_TA,_TB);}goto _TL389;_TL388: _TL389:
# 3427
 _TL38D: if(vds1!=0)goto _TL38E;else{goto _TL38C;}_TL38E: if(vds2!=0)goto _TL38B;else{goto _TL38C;}
_TL38B: _TC= vds1;_TD= _TC->hd;_TE= (struct Cyc_Absyn_Vardecl*)_TD;if(_TE==0)goto _TL38F;_TF= vds2;_T10= _TF->hd;_T11= (struct Cyc_Absyn_Vardecl*)_T10;if(_T11==0)goto _TL38F;_T12= a;_T13= _T12->map;_T14= vds1;_T15= _T14->hd;_T16= (struct Cyc_Absyn_Vardecl*)_T15;_T17= (void*)_T16;{
void**v=Cyc_Dict_lookup_opt(_T13,_T17);
if(v==0)goto _TL391;_T18= sess;_T19= vds2;_T1A= _T19->hd;_T1B= (struct Cyc_Absyn_Vardecl*)_T1A;_T1C= vds2;_T1D= _T1C->hd;_T1E= (struct Cyc_Absyn_Vardecl*)_T1D;_T1F= 
_check_null(_T1E);_T20= _T1F->type;{void*u=Cyc_AssnDef_fresh_var(_T18,_T1B,_T20);_T21= newmap;_T22= vds2;_T23= _T22->hd;_T24= (struct Cyc_Absyn_Vardecl*)_T23;_T25= 
# 3433
_check_null(_T24);_T26= (void*)_T25;_T27= u;newmap= Cyc_Dict_insert(_T21,_T26,_T27);_T28= dict;_T29= v;_T2A= *_T29;_T2B= u;
# 3435
dict= Cyc_Dict_insert(_T28,_T2A,_T2B);}goto _TL392;_TL391: _TL392:;}goto _TL390;_TL38F: _TL390: _T2C= vds1;
# 3427
vds1= _T2C->tl;_T2D= vds2;vds2= _T2D->tl;goto _TL38D;_TL38C: _T2E= sess;_T2F= dict;_T30= a;_T31= _T30->assn;{
# 3440
void*newa=Cyc_AssnDef_subst_a(_T2E,_T2F,_T31);{struct Cyc_AssnDef_AssnMap*_T33=_cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));
_T33->assn= newa;_T33->map= newmap;_T32= (struct Cyc_AssnDef_AssnMap*)_T33;}return _T32;}}}}
# 3449
void*Cyc_AssnDef_subst_args(struct Cyc_Session_Session*sess,struct Cyc_List_List*args,struct Cyc_Absyn_Vardecl*res,struct Cyc_List_List*actual_args,void*actual_res,void*mem,struct Cyc_AssnDef_AssnMap am){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_Dict_Dict _T1;struct Cyc_Absyn_Vardecl*_T2;void*_T3;struct Cyc_Dict_Dict _T4;void**_T5;void*_T6;void*_T7;struct Cyc_AssnDef_AssnMap _T8;struct Cyc_Dict_Dict _T9;struct Cyc_Absyn_Vardecl*_TA;void*_TB;struct Cyc_Dict_Dict _TC;void**_TD;void*_TE;void*_TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_Absyn_Vardecl*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_AssnDef_AssnMap _T15;struct Cyc_Dict_Dict _T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_Absyn_Vardecl*_T19;void*_T1A;struct Cyc_Dict_Dict _T1B;void**_T1C;void*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;struct Cyc_Session_Session*_T22;struct Cyc_Dict_Dict _T23;struct Cyc_AssnDef_AssnMap _T24;void*_T25;void*_T26;
# 3451
struct Cyc_Dict_Dict dict=Cyc_AssnDef_empty_term_dict();_T0= am;_T1= _T0.map;_T2= Cyc_AssnDef_memory;_T3= (void*)_T2;{
void**mem_val=Cyc_Dict_lookup_opt(_T1,_T3);
# 3454
if(mem_val==0)goto _TL393;_T4= dict;_T5= mem_val;_T6= *_T5;_T7= mem;
dict= Cyc_Dict_insert(_T4,_T6,_T7);goto _TL394;_TL393: _TL394:
# 3457
 if(res==0)goto _TL395;if(actual_res==0)goto _TL395;_T8= am;_T9= _T8.map;_TA= res;_TB= (void*)_TA;{
void**res_val=Cyc_Dict_lookup_opt(_T9,_TB);
if(res_val==0)goto _TL397;_TC= dict;_TD= res_val;_TE= *_TD;_TF= actual_res;
dict= Cyc_Dict_insert(_TC,_TE,_TF);goto _TL398;_TL397: _TL398:;}goto _TL396;_TL395: _TL396:
# 3463
 _TL39C: if(args!=0)goto _TL39D;else{goto _TL39B;}_TL39D: if(actual_args!=0)goto _TL39A;else{goto _TL39B;}
_TL39A: _T10= args;_T11= _T10->hd;_T12= (struct Cyc_Absyn_Vardecl*)_T11;if(_T12==0)goto _TL39E;_T13= actual_args;_T14= _T13->hd;if(_T14==0)goto _TL39E;_T15= am;_T16= _T15.map;_T17= args;_T18= _T17->hd;_T19= (struct Cyc_Absyn_Vardecl*)_T18;_T1A= (void*)_T19;{
void**arg_val=Cyc_Dict_lookup_opt(_T16,_T1A);
if(arg_val==0)goto _TL3A0;_T1B= dict;_T1C= arg_val;_T1D= *_T1C;_T1E= actual_args;_T1F= _T1E->hd;
dict= Cyc_Dict_insert(_T1B,_T1D,_T1F);goto _TL3A1;_TL3A0: _TL3A1:;}goto _TL39F;_TL39E: _TL39F: _T20= args;
# 3463
args= _T20->tl;_T21= actual_args;actual_args= _T21->tl;goto _TL39C;_TL39B: _T22= sess;_T23= dict;_T24= am;_T25= _T24.assn;_T26= 
# 3470
Cyc_AssnDef_subst_a(_T22,_T23,_T25);return _T26;}}
# 3473
void Cyc_AssnDef_reset_hash_cons_table(struct Cyc_Session_Session*sess){struct Cyc_Session_Session*_T0;struct Cyc_AssnDef_Tables*_T1;struct Cyc_AssnDef_Tables*_T2;_T0= sess;{
struct Cyc_AssnDef_Tables*tables=_T0->prover;_T1= tables;
_T1->term_hash_cons_table= 0;_T2= tables;
_T2->assn_hash_cons_table= 0;}}
# 3479
static void Cyc_AssnDef_f_sizeof_hashtable(void*key,void*value,int*counter){int*_T0;_T0= counter;*_T0= *_T0 + 1;}static void Cyc_AssnDef_f_sizeof_hashtable(void*,void*,int*);static void Cyc_AssnDef_f_sizeof_hashtable__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_AssnDef_f_sizeof_hashtable(a0,a1,(int*)a2);}static const struct _CycFn Cyc_AssnDef_f_sizeof_hashtable__fn={(void(*)(void))Cyc_AssnDef_f_sizeof_hashtable__entry,(void(*)(void))Cyc_AssnDef_f_sizeof_hashtable};
# 3481
int Cyc_AssnDef_sizeof_hash_cons_table(struct Cyc_Session_Session*sess){struct Cyc_Session_Session*_T0;struct Cyc_AssnDef_Tables*_T1;struct Cyc_Hashtable_Table*_T2;const struct _CycFn*_T3;struct Cyc_AssnDef_Tables*_T4;struct Cyc_Hashtable_Table*_T5;int*_T6;void*_T7;struct Cyc_AssnDef_Tables*_T8;struct Cyc_Hashtable_Table*_T9;const struct _CycFn*_TA;struct Cyc_AssnDef_Tables*_TB;struct Cyc_Hashtable_Table*_TC;int*_TD;void*_TE;int _TF;_T0= sess;{
struct Cyc_AssnDef_Tables*tables=_T0->prover;
int size=0;_T1= tables;_T2= _T1->term_hash_cons_table;
# 3485
if(_T2==0)goto _TL3A2;_T3= & Cyc_AssnDef_f_sizeof_hashtable__fn;_T4= tables;_T5= _T4->term_hash_cons_table;_T6= & size;_T7= (void*)_T6;
Cyc_Hashtable_iter_c(_T3,_T5,_T7);goto _TL3A3;_TL3A2: _TL3A3: _T8= tables;_T9= _T8->assn_hash_cons_table;
if(_T9==0)goto _TL3A4;_TA= & Cyc_AssnDef_f_sizeof_hashtable__fn;_TB= tables;_TC= _TB->assn_hash_cons_table;_TD= & size;_TE= (void*)_TD;
Cyc_Hashtable_iter_c(_TA,_TC,_TE);goto _TL3A5;_TL3A4: _TL3A5: _TF= size;
return _TF;}}
# 3492
struct Cyc_Hashtable_Table*Cyc_AssnDef_empty_term_table (void){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Hashtable_Table*_T2;_T0= & Cyc_AssnDef_termcmp__fn;_T1= & Cyc_AssnDef_termhash__fn;_T2= Cyc_Hashtable_create(33,_T0,_T1);return _T2;}
# 3494
void*Cyc_AssnDef_subst_table(struct Cyc_Session_Session*sess,struct Cyc_Hashtable_Table*table,void*t){void**_T0;void*_T1;void*_T2;int*_T3;unsigned _T4;void*_T5;struct Cyc_AssnDef_Addr_AssnDef_Term_struct _T6;struct Cyc_Session_Session*_T7;struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T8;struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T9;void*_TA;void*_TB;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct _TC;struct Cyc_Session_Session*_TD;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_TE;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_TF;void*_T10;void*_T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;_Bool _T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;void*_T1F;void*_T20;
void**sopt=Cyc_Hashtable_lookup_opt(table,t);
void*told=t;
# 3498
if(sopt==0)goto _TL3A6;_T0= sopt;_T1= *_T0;
return _T1;_TL3A6:{unsigned _T21;_Bool _T22;enum Cyc_Absyn_Primop _T23;void*_T24;int _T25;void*_T26;void*_T27;void*_T28;_T2= t;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 2: goto _LL0;case 0: goto _LL0;case 1: goto _LL0;case 11: _T5= t;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T29=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T5;_T28= _T29->f1;_T27= _T29->f2;_T26= _T29->f3;}{struct Cyc_Absyn_Vardecl*vd=_T28;void*t1=_T27;void*tp=_T26;
# 3510
void*s1=Cyc_AssnDef_subst_table(sess,table,t1);
if(s1==t1)goto _TL3A9;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct _T29;_T29.tag= 11;
_T29.f1= vd;_T29.f2= s1;_T29.f3= tp;_T6= _T29;}{struct Cyc_AssnDef_Addr_AssnDef_Term_struct a=_T6;_T7= sess;_T8= & a;_T9= (struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T8;_TA= (void*)_T9;
t= Cyc_AssnDef_hash_cons_term(_T7,_TA);}goto _TL3AA;_TL3A9: _TL3AA: goto _LL0;}case 12: _TB= t;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T29=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_TB;_T28= _T29->f1;_T25= _T29->f2;_T27= _T29->f3;_T26= _T29->f4;_T24= _T29->f5;}{struct Cyc_Absyn_Exp*e1=_T28;int i=_T25;void*t1=_T27;void*t2=_T26;void*tp=_T24;
# 3518
void*s1=Cyc_AssnDef_subst_table(sess,table,t1);
void*s2=Cyc_AssnDef_subst_table(sess,table,t2);
if(s1!=t1)goto _TL3AD;else{goto _TL3AE;}_TL3AE: if(s2!=t2)goto _TL3AD;else{goto _TL3AB;}
_TL3AD:{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct _T29;_T29.tag= 12;_T29.f1= e1;_T29.f2= i;_T29.f3= s1;_T29.f4= s2;_T29.f5= tp;_TC= _T29;}{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct a=_TC;_TD= sess;_TE= & a;_TF= (struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_TE;_T10= (void*)_TF;
t= Cyc_AssnDef_hash_cons_term(_TD,_T10);}goto _TL3AC;_TL3AB: _TL3AC: goto _LL0;}case 6: _T11= t;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T29=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T11;_T28= _T29->f1;_T27= _T29->f2;_T26= _T29->f3;}{void*t1=_T28;void*t2=_T27;void*tp=_T26;
# 3527
void*s1=Cyc_AssnDef_subst_table(sess,table,t1);
void*s2=Cyc_AssnDef_subst_table(sess,table,t2);
if(s1!=t1)goto _TL3B1;else{goto _TL3B2;}_TL3B2: if(s2!=t2)goto _TL3B1;else{goto _TL3AF;}
_TL3B1: t= Cyc_AssnDef_select(sess,s1,s2,tp);goto _TL3B0;_TL3AF: _TL3B0: goto _LL0;}case 7: _T12= t;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T29=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T12;_T28= _T29->f1;_T27= _T29->f2;_T26= _T29->f3;}{void*t1=_T28;void*t2=_T27;void*t3=_T26;
# 3534
void*s1=Cyc_AssnDef_subst_table(sess,table,t1);
void*s2=Cyc_AssnDef_subst_table(sess,table,t2);
void*s3=Cyc_AssnDef_subst_table(sess,table,t3);
if(s1!=t1)goto _TL3B5;else{goto _TL3B7;}_TL3B7: if(s2!=t2)goto _TL3B5;else{goto _TL3B6;}_TL3B6: if(s3!=t3)goto _TL3B5;else{goto _TL3B3;}
_TL3B5: t= Cyc_AssnDef_update(sess,s1,s2,s3);goto _TL3B4;_TL3B3: _TL3B4: goto _LL0;}case 3: _T13= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T29=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T13;_T23= _T29->f1;_T28= _T29->f2;_T27= _T29->f3;}{enum Cyc_Absyn_Primop p=_T23;void*t1=_T28;void*tp=_T27;
# 3542
void*s1=Cyc_AssnDef_subst_table(sess,table,t1);
if(s1==t1)goto _TL3B8;
t= Cyc_AssnDef_unop(sess,p,s1,tp);goto _TL3B9;_TL3B8: _TL3B9: goto _LL0;}case 4: _T14= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T29=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T14;_T23= _T29->f1;_T28= _T29->f2;_T27= _T29->f3;_T26= _T29->f4;}{enum Cyc_Absyn_Primop p=_T23;void*t1=_T28;void*t2=_T27;void*tp=_T26;
# 3548
void*s1=Cyc_AssnDef_subst_table(sess,table,t1);
void*s2=Cyc_AssnDef_subst_table(sess,table,t2);
if(s1!=t1)goto _TL3BC;else{goto _TL3BD;}_TL3BD: if(s2!=t2)goto _TL3BC;else{goto _TL3BA;}
_TL3BC: t= Cyc_AssnDef_binop(sess,p,s1,s2,tp);goto _TL3BB;_TL3BA: _TL3BB: goto _LL0;}case 5: _T15= t;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T29=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T15;_T28= _T29->f1;_T27= _T29->f2;}{void*tp=_T28;void*t1=_T27;
# 3555
void*s1=Cyc_AssnDef_subst_table(sess,table,t1);
if(s1==t1)goto _TL3BE;
t= Cyc_AssnDef_cast(sess,tp,s1);goto _TL3BF;_TL3BE: _TL3BF: goto _LL0;}case 8: _T16= t;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T29=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T16;_T22= _T29->f1;_T21= _T29->f2;_T28= _T29->f3;_T27= _T29->f4;}{_Bool b=_T22;unsigned tag=_T21;struct Cyc_List_List*tlist=_T28;void*tp=_T27;
# 3561
struct Cyc_List_List*slist=0;
_Bool changed=(_Bool)0;
_TL3C3: if(tlist!=0)goto _TL3C1;else{goto _TL3C2;}
_TL3C1: _T17= tlist;{void*t1=_T17->hd;
void*s1=Cyc_AssnDef_subst_table(sess,table,t1);
if(s1==t1)goto _TL3C4;
changed= (_Bool)1;goto _TL3C5;_TL3C4: _TL3C5:{struct Cyc_List_List*_T29=_cycalloc(sizeof(struct Cyc_List_List));
_T29->hd= s1;_T29->tl= slist;_T18= (struct Cyc_List_List*)_T29;}slist= _T18;}_T19= tlist;
# 3563
tlist= _T19->tl;goto _TL3C3;_TL3C2: _T1A= changed;
# 3570
if(!_T1A)goto _TL3C6;
Cyc_List_imp_rev(slist);
t= Cyc_AssnDef_aggr(sess,b,tag,slist,tp);goto _TL3C7;_TL3C6: _TL3C7: goto _LL0;}case 9: _T1B= t;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T29=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T1B;_T28= _T29->f1;_T21= _T29->f2;_T27= _T29->f3;}{void*t1=_T28;unsigned i=_T21;void*tp=_T27;
# 3577
void*s1=Cyc_AssnDef_subst_table(sess,table,t1);
if(s1==t1)goto _TL3C8;
t= Cyc_AssnDef_proj(sess,s1,i,tp);goto _TL3C9;_TL3C8: _TL3C9: goto _LL0;}case 10: _T1C= t;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T29=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T1C;_T28= _T29->f1;_T21= _T29->f2;_T27= _T29->f3;}{void*t1=_T28;unsigned i=_T21;void*t2=_T27;
# 3583
void*s1=Cyc_AssnDef_subst_table(sess,table,t1);
void*s2=Cyc_AssnDef_subst_table(sess,table,t2);
if(s1!=t1)goto _TL3CC;else{goto _TL3CD;}_TL3CD: if(s2!=t2)goto _TL3CC;else{goto _TL3CA;}
_TL3CC: t= Cyc_AssnDef_aggr_update(sess,s1,i,s2);goto _TL3CB;_TL3CA: _TL3CB: goto _LL0;}case 13: _T1D= t;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T29=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T1D;_T28= _T29->f1;_T21= _T29->f2;_T27= _T29->f3;}{void*t1=_T28;unsigned i=_T21;void*tp=_T27;
# 3590
void*s1=Cyc_AssnDef_subst_table(sess,table,t1);
if(s1==t1)goto _TL3CE;
t= Cyc_AssnDef_offsetf(sess,s1,i,tp);goto _TL3CF;_TL3CE: _TL3CF: goto _LL0;}case 14: _T1E= t;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T29=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T1E;_T28= _T29->f1;_T27= _T29->f2;_T26= _T29->f3;}{void*t1=_T28;void*t2=_T27;void*tp=_T26;
# 3596
void*s1=Cyc_AssnDef_subst_table(sess,table,t1);
void*s2=Cyc_AssnDef_subst_table(sess,table,t2);
if(s1!=t1)goto _TL3D2;else{goto _TL3D3;}_TL3D3: if(s2!=t2)goto _TL3D2;else{goto _TL3D0;}
_TL3D2: t= Cyc_AssnDef_offseti(sess,s1,s2,tp);goto _TL3D1;_TL3D0: _TL3D1: goto _LL0;}default: _T1F= t;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T29=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T1F;_T28= _T29->f1;}{void*t1=_T28;
# 3603
void*s1=Cyc_AssnDef_subst_table(sess,table,t1);
if(s1==t1)goto _TL3D4;
t= Cyc_AssnDef_tagof_tm(sess,s1);goto _TL3D5;_TL3D4: _TL3D5: goto _LL0;}}_LL0:;}
# 3609
Cyc_Hashtable_insert(table,told,t);_T20= t;
return _T20;}
# 3617
static void Cyc_AssnDef_changed_lhs(struct Cyc_Set_Set**vds,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;void*_T9;struct Cyc_Set_Set**_TA;struct Cyc_Set_Set**_TB;struct Cyc_Set_Set*_TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;_T0= e;{
void*_TF=_T0->r;struct Cyc_Absyn_Vardecl*_T10;_T1= (int*)_TF;_T2= *_T1;if(_T2!=1)goto _TL3D6;_T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TF;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T11=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TF;_T7= _T11->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T12=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T7;_T10= _T12->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T10;_T10= vd;goto _LL4;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T11=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TF;_T8= _T11->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T12=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T8;_T10= _T12->f1;}}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T10;_T10= vd;goto _LL6;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T11=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TF;_T9= _T11->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T12=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T9;_T10= _T12->f1;}}_LL6: {struct Cyc_Absyn_Vardecl*vd=_T10;_TA= vds;_TB= vds;_TC= *_TB;_TD= vd;_TE= (void*)_TD;
# 3624
({__typeof__(Cyc_Set_insert(_TC,_TE))_T11=Cyc_Set_insert(_TC,_TE);*_TA= _T11;});goto _LL0;}default: goto _LL7;}goto _TL3D7;_TL3D6: _LL7: goto _LL0;_TL3D7: _LL0:;}}struct _tuple27{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
# 3631
static void Cyc_AssnDef_changed_pat(struct Cyc_Set_Set**vds,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct Cyc_Set_Set**_T3;struct Cyc_Set_Set*_T4;struct Cyc_Absyn_Vardecl*_T5;void*_T6;struct Cyc_Set_Set**_T7;struct Cyc_Set_Set*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;struct Cyc_Set_Set**_TB;struct Cyc_List_List*_TC;void*_TD;struct _tuple27*_TE;struct Cyc_Absyn_Pat*_TF;struct Cyc_List_List*_T10;struct Cyc_Set_Set**_T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_Absyn_Pat*_T14;struct Cyc_List_List*_T15;
LOOP: _T0= p;{
void*_T16=_T0->r;struct Cyc_List_List*_T17;struct Cyc_Absyn_Pat*_T18;struct Cyc_Absyn_Vardecl*_T19;_T1= (int*)_T16;_T2= *_T1;switch(_T2){case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T1A=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T16;_T19= _T1A->f1;_T18= _T1A->f2;}{struct Cyc_Absyn_Vardecl*vd=_T19;struct Cyc_Absyn_Pat*p1=_T18;_T19= vd;_T18= p1;goto _LL4;}case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T1A=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T16;_T19= _T1A->f1;_T18= _T1A->f2;}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T19;struct Cyc_Absyn_Pat*p1=_T18;_T3= vds;_T4= *_T3;_T5= vd;_T6= (void*)_T5;
# 3637
Cyc_Set_insert(_T4,_T6);
p= p1;goto LOOP;}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T1A=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T16;_T19= _T1A->f2;}{struct Cyc_Absyn_Vardecl*vd=_T19;_T19= vd;goto _LL8;}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T1A=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T16;_T19= _T1A->f2;}_LL8: {struct Cyc_Absyn_Vardecl*vd=_T19;_T7= vds;_T8= *_T7;_T9= vd;_TA= (void*)_T9;
# 3644
Cyc_Set_insert(_T8,_TA);goto _LL0;}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T1A=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T16;_T18= _T1A->f1;}{struct Cyc_Absyn_Pat*p1=_T18;
# 3648
p= p1;goto LOOP;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T1A=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T16;_T17= _T1A->f4;}{struct Cyc_List_List*dlps=_T17;
# 3652
_TL3DD: if(dlps!=0)goto _TL3DB;else{goto _TL3DC;}
_TL3DB: _TB= vds;_TC= dlps;_TD= _TC->hd;_TE= (struct _tuple27*)_TD;_TF= _TE->f1;Cyc_AssnDef_changed_pat(_TB,_TF);_T10= dlps;
# 3652
dlps= _T10->tl;goto _TL3DD;_TL3DC: goto _LL0;}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T1A=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T16;_T17= _T1A->f3;}{struct Cyc_List_List*ps=_T17;
# 3657
_TL3E1: if(ps!=0)goto _TL3DF;else{goto _TL3E0;}
_TL3DF: _T11= vds;_T12= ps;_T13= _T12->hd;_T14= (struct Cyc_Absyn_Pat*)_T13;Cyc_AssnDef_changed_pat(_T11,_T14);_T15= ps;
# 3657
ps= _T15->tl;goto _TL3E1;_TL3E0: goto _LL0;}default: goto _LL0;}_LL0:;}}
# 3666
static _Bool Cyc_AssnDef_changed_exp(struct Cyc_Set_Set**vds,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Set_Set**_T3;struct Cyc_Set_Set**_T4;struct Cyc_Set_Set*_T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;_Bool _T8;_T0= e;{
void*_T9=_T0->r;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Vardecl*_TB;struct Cyc_Absyn_Exp*_TC;_T1= (int*)_T9;_T2= *_T1;switch(_T2){case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_TD=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T9;_TC= _TD->f1;}{struct Cyc_Absyn_Exp*e=_TC;_TC= e;goto _LL4;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_TD=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T9;_TC= _TD->f1;}_LL4: {struct Cyc_Absyn_Exp*e=_TC;
# 3671
Cyc_AssnDef_changed_lhs(vds,e);goto _LL0;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_TD=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T9;_TB= _TD->f1;}{struct Cyc_Absyn_Vardecl*vd=_TB;_T3= vds;_T4= vds;_T5= *_T4;_T6= vd;_T7= (void*)_T6;
# 3675
({__typeof__(Cyc_Set_insert(_T5,_T7))_TD=Cyc_Set_insert(_T5,_T7);*_T3= _TD;});goto _LL0;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_TD=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T9;_TC= _TD->f1;_TA= _TD->f2;}{struct Cyc_Absyn_Exp*e1=_TC;struct Cyc_Absyn_Exp*e2=_TA;
# 3679
Cyc_AssnDef_changed_lhs(vds,e1);
Cyc_AssnDef_changed_lhs(vds,e2);goto _LL0;}default: goto _LL0;}_LL0:;}_T8= (_Bool)1;
# 3686
return _T8;}
# 3689
static _Bool Cyc_AssnDef_changed_stmt(struct Cyc_Set_Set**vds,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Decl*_T3;int*_T4;unsigned _T5;struct Cyc_Set_Set**_T6;struct Cyc_Set_Set**_T7;struct Cyc_Set_Set*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;struct Cyc_Set_Set**_TB;struct Cyc_Set_Set**_TC;struct Cyc_Set_Set*_TD;const struct _CycFn*_TE;struct Cyc_List_List*_TF;struct Cyc_Set_Set*_T10;struct Cyc_Set_Set**_T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_Absyn_Switch_clause*_T14;struct Cyc_Absyn_Pat*_T15;struct Cyc_List_List*_T16;_Bool _T17;_T0= s;{
void*_T18=_T0->r;struct Cyc_List_List*_T19;struct Cyc_Absyn_Decl*_T1A;_T1= (int*)_T18;_T2= *_T1;switch(_T2){case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T1B=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T18;_T1A= _T1B->f1;}{struct Cyc_Absyn_Decl*d=_T1A;_T3= d;{
# 3692
void*_T1B=_T3->r;struct Cyc_List_List*_T1C;struct Cyc_Absyn_Pat*_T1D;struct Cyc_Absyn_Vardecl*_T1E;_T4= (int*)_T1B;_T5= *_T4;switch(_T5){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T1F=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T1B;_T1E= _T1F->f1;}{struct Cyc_Absyn_Vardecl*vd=_T1E;_T1E= vd;goto _LLD;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T1F=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T1B;_T1E= _T1F->f2;}_LLD: {struct Cyc_Absyn_Vardecl*vd=_T1E;_T6= vds;_T7= vds;_T8= *_T7;_T9= vd;_TA= (void*)_T9;
# 3696
({__typeof__(Cyc_Set_insert(_T8,_TA))_T1F=Cyc_Set_insert(_T8,_TA);*_T6= _T1F;});goto _LL9;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T1F=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T1B;_T1D= _T1F->f1;}{struct Cyc_Absyn_Pat*p=_T1D;
# 3700
Cyc_AssnDef_changed_pat(vds,p);goto _LL9;}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T1F=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T1B;_T1C= _T1F->f1;}{struct Cyc_List_List*vds2=_T1C;_TB= vds;_TC= vds;_TD= *_TC;_TE= & Cyc_Core_ptrcmp__fn;_TF= vds2;_T10= 
# 3704
Cyc_Set_from_list(_TE,_TF);({__typeof__(Cyc_Set_union_two(_TD,_T10))_T1F=Cyc_Set_union_two(_TD,_T10);*_TB= _T1F;});goto _LL9;}default: goto _LL9;}_LL9:;}goto _LL0;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T1B=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T18;_T19= _T1B->f2;}{struct Cyc_List_List*scs=_T19;_T19= scs;goto _LL6;}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T1B=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T18;_T19= _T1B->f2;}_LL6: {struct Cyc_List_List*scs=_T19;
# 3715
_TL3E8: if(scs!=0)goto _TL3E6;else{goto _TL3E7;}
_TL3E6: _T11= vds;_T12= scs;_T13= _T12->hd;_T14= (struct Cyc_Absyn_Switch_clause*)_T13;_T15= _T14->pattern;Cyc_AssnDef_changed_pat(_T11,_T15);_T16= scs;
# 3715
scs= _T16->tl;goto _TL3E8;_TL3E7: goto _LL0;}default: goto _LL0;}_LL0:;}_T17= (_Bool)1;
# 3722
return _T17;}static _Bool Cyc_AssnDef_changed_exp(struct Cyc_Set_Set**,struct Cyc_Absyn_Exp*);static void*Cyc_AssnDef_changed_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_AssnDef_changed_exp((struct Cyc_Set_Set**)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_AssnDef_changed_exp__fn={(void(*)(void))Cyc_AssnDef_changed_exp__entry,(void(*)(void))Cyc_AssnDef_changed_exp};static _Bool Cyc_AssnDef_changed_stmt(struct Cyc_Set_Set**,struct Cyc_Absyn_Stmt*);static void*Cyc_AssnDef_changed_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_AssnDef_changed_stmt((struct Cyc_Set_Set**)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_AssnDef_changed_stmt__fn={(void(*)(void))Cyc_AssnDef_changed_stmt__entry,(void(*)(void))Cyc_AssnDef_changed_stmt};
# 3725
struct Cyc_Set_Set*Cyc_AssnDef_calc_changed_vars_exp(struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_Set_Set**_T3;void*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Set_Set*_T6;_T0= & Cyc_Core_ptrcmp__fn;{
struct Cyc_Set_Set*vds=Cyc_Set_empty(_T0);_T1= & Cyc_AssnDef_changed_exp__fn;_T2= & Cyc_AssnDef_changed_stmt__fn;_T3= & vds;_T4= (void*)_T3;_T5= e;
# 3728
Cyc_Absyn_visit_exp(_T1,_T2,_T4,_T5);_T6= vds;
return _T6;}}
# 3732
struct Cyc_Set_Set*Cyc_AssnDef_calc_changed_vars_stmt(struct Cyc_Absyn_Stmt*s){const struct _CycFn*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_Set_Set**_T3;void*_T4;struct Cyc_Absyn_Stmt*_T5;struct Cyc_Set_Set*_T6;_T0= & Cyc_Core_ptrcmp__fn;{
struct Cyc_Set_Set*vds=Cyc_Set_empty(_T0);_T1= & Cyc_AssnDef_changed_exp__fn;_T2= & Cyc_AssnDef_changed_stmt__fn;_T3= & vds;_T4= (void*)_T3;_T5= s;
# 3735
Cyc_Absyn_visit_stmt(_T1,_T2,_T4,_T5);_T6= vds;
return _T6;}}
# 3742
static struct Cyc_Set_Set*Cyc_AssnDef_flatten_it(void*a){void*_T0;int*_T1;unsigned _T2;const struct _CycFn*_T3;struct Cyc_Set_Set*_T4;void*_T5;struct Cyc_Set_Set*_T6;const struct _CycFn*_T7;void*_T8;struct Cyc_Set_Set*_T9;void*_TA;void*_TB;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= & Cyc_AssnDef_assncmp__fn;_T4= 
# 3745
Cyc_Set_empty(_T3);return _T4;case 1:
# 3747
 return 0;case 3: _T5= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_TC=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T5;_TB= _TC->f1;_TA= _TC->f2;}{void*a1=_TB;void*a2=_TA;
# 3749
struct Cyc_Set_Set*s1=Cyc_AssnDef_flatten_it(a1);
if(s1!=0)goto _TL3EA;
return 0;_TL3EA: {
struct Cyc_Set_Set*s2=Cyc_AssnDef_flatten_it(a2);
if(s2!=0)goto _TL3EC;
return 0;_TL3EC: _T6= 
Cyc_Set_union_two(s1,s2);return _T6;}}default: _T7= & Cyc_AssnDef_assncmp__fn;_T8= a;_T9= 
# 3757
Cyc_Set_singleton(_T7,_T8);return _T9;};}
# 3765
_Bool Cyc_AssnDef_better_prove(struct Cyc_Session_Session*sess,void*a1,void*a2){_Bool _T0;_Bool _T1;_Bool _T2;const struct _CycFn*_T3;struct Cyc_Session_Session*_T4;void*_T5;struct Cyc_Set_Set*_T6;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T7;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T8;void*_T9;_Bool _TA;
struct Cyc_Set_Set*w1=Cyc_AssnDef_widen_it(sess,a1);
# 3768
if(w1!=0)goto _TL3EE;_T0= (_Bool)1;
return _T0;_TL3EE: {
struct Cyc_Set_Set*w2=Cyc_AssnDef_flatten_it(a2);
if(w2==0)goto _TL3F0;{
struct Cyc_Set_Set*diff=Cyc_PrattProver_filter_implies(sess,w1,w2);
if(diff==0)goto _TL3F4;else{goto _TL3F5;}_TL3F5: _T1= Cyc_Set_is_empty(diff);if(_T1)goto _TL3F4;else{goto _TL3F2;}
_TL3F4: _T2= (_Bool)1;return _T2;_TL3F2: _T3= & Cyc_AssnDef_and__fn;_T4= sess;_T5= (void*)_T4;_T6= diff;_T7= & Cyc_AssnDef_true_assn;_T8= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T7;_T9= (void*)_T8;
a2= Cyc_Set_fold_c(_T3,_T5,_T6,_T9);}goto _TL3F1;_TL3F0: _TL3F1: _TA= 
# 3777
Cyc_PrattProver_constraint_prove(sess,a1,a2);return _TA;}}
