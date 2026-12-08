#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 121 "./cyclone/library/std/core.h"
void*Cyc_Core_fst(struct _tuple0*);
# 123
void*Cyc_Core_snd(struct _tuple0*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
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
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 248
extern _Bool Cyc_List_forall(const struct _CycFn*,struct Cyc_List_List*);
# 255
extern _Bool Cyc_List_exists(const struct _CycFn*,struct Cyc_List_List*);struct _tuple1{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 291
extern struct _tuple1 Cyc_List_split(struct Cyc_List_List*);
# 317
extern _Bool Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 386
extern struct Cyc_List_List*Cyc_List_filter(const struct _CycFn*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple2{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_PtrLoc;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 191
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 221 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 228
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple4{enum Cyc_Absyn_AggrKind f0;struct _tuple2*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple4 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 384
union Cyc_Absyn_AggrInfo Cyc_Absyn_UnknownAggr(enum Cyc_Absyn_AggrKind,struct _tuple2*,struct Cyc_Core_Opt*);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct{int tag;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple5{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple5 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple6{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple7 val;};struct _tuple8{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple8 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple8 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple8 val;};struct _tuple9{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple9 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 617
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};
# 652
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;_Bool f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;_Bool f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;_Bool f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple2*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple11{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple11 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple11 f2;struct _tuple11 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple11 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};
# 871
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple2*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple2*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1074
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
# 1077
union Cyc_Absyn_Nmspace Cyc_Absyn_Abs_n(struct Cyc_List_List*,_Bool);
# 1080
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(unsigned);
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1087
void*Cyc_Absyn_compress(void*);
# 1100
void*Cyc_Absyn_new_evar(struct Cyc_Session_Session*,struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1116
extern void*Cyc_Absyn_heap_rgn_type;
# 1118
extern void*Cyc_Absyn_al_qual_type;
# 1122
extern void*Cyc_Absyn_false_type;
# 1124
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_rgn_handle_type(void*);
# 1140
void*Cyc_Absyn_exn_type (void);
# 1167
void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1184
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1201
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*,unsigned);
# 1211
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1218
struct Cyc_Absyn_Exp*Cyc_Absyn_varb_exp(void*,unsigned);
# 1281
struct Cyc_Absyn_Stmt*Cyc_Absyn_new_stmt(void*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_skip_stmt(unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,unsigned);
# 1294
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,unsigned);
# 1303
struct Cyc_Absyn_Pat*Cyc_Absyn_new_pat(void*,unsigned);
# 1308
struct Cyc_Absyn_Decl*Cyc_Absyn_let_decl(struct Cyc_Absyn_Pat*,struct Cyc_Absyn_Exp*,unsigned);
# 1312
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(unsigned,struct _tuple2*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1350
_Bool Cyc_Absyn_no_side_effects_exp(struct Cyc_Absyn_Exp*);
# 1379
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);
# 46 "cyclone/library/compiler/attributes.h"
extern struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct Cyc_Atts_No_throw_att_val;
# 80
struct Cyc_List_List*Cyc_Atts_transfer_fn_type_atts(void*,struct Cyc_List_List*);
# 88
void Cyc_Atts_check_fndecl_atts(struct Cyc_Session_Session*,unsigned,struct Cyc_List_List*,_Bool);
# 97
int Cyc_Atts_attribute_cmp(void*,void*);struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};struct Cyc_Warn_Context;
# 124
unsigned Cyc_Warn_num_errors(struct Cyc_Warn_Context*);
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_TypOpt_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Vardecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};
# 194
void Cyc_Warn_error2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);
void Cyc_Warn_warning2(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr);
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple0 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 32 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
# 34
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
# 39
extern struct Cyc_Absyn_Kind Cyc_Kinds_aqk;
# 87 "cyclone/library/compiler/kinds.h"
void*Cyc_Kinds_kind_to_bound(struct Cyc_Absyn_Kind*);
# 12 "cyclone/library/compiler/subtype.h"
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible_exact(struct Cyc_Session_Session*,unsigned,void*,void*);struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;struct Cyc_List_List*sized_uses;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_Session_Session*sess;struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;_Bool allow_valueof: 1;_Bool in_extern_c_include: 1;_Bool in_tempest: 1;_Bool tempest_generalize: 1;_Bool in_extern_c_inc_repeat: 1;};
# 75 "cyclone/library/compiler/tcenv.h"
struct Cyc_Tcenv_Fenv*Cyc_Tcenv_nested_fenv(struct Cyc_Session_Session*,unsigned,struct Cyc_Tcenv_Fenv*,struct Cyc_Absyn_Fndecl*);
# 102
void*Cyc_Tcenv_return_typ(struct Cyc_Tcenv_Tenv*);
# 104
struct Cyc_List_List*Cyc_Tcenv_lookup_type_vars(struct Cyc_Tcenv_Tenv*);
# 106
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_type_vars(unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*);
# 108
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_set_fallthru(struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_Absyn_Switch_clause*);
# 110
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_fallthru(struct Cyc_Tcenv_Tenv*);
# 128
_Bool Cyc_Tcenv_in_stmt_exp(struct Cyc_Tcenv_Tenv*);struct _tuple15{struct Cyc_Absyn_Switch_clause*f0;struct Cyc_List_List*f1;struct Cyc_List_List*f2;};
# 131
const struct _tuple15*const Cyc_Tcenv_process_fallthru(struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Switch_clause***);
# 134
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_block(unsigned,struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_named_block(unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Tvar*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_effect_constraints(struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,unsigned);
# 143
void*Cyc_Tcenv_curr_rgn(struct Cyc_Tcenv_Tenv*);
# 147
struct Cyc_List_List*Cyc_Tcenv_curr_aquals_bounds(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_aquals_bound(struct Cyc_Tcenv_Tenv*,void*,void*);
# 150
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_region(struct Cyc_Tcenv_Tenv*,void*,_Bool,_Bool);
# 158
void Cyc_Tcenv_check_delayed_effects(struct Cyc_Tcenv_Tenv*);
void Cyc_Tcenv_check_delayed_constraints(struct Cyc_Tcenv_Tenv*);struct Cyc_Tc_TcContext{struct Cyc_Session_Session*sess;_Bool debug;struct _fat_ptr tc_msg;int stmt_temps;int override_tvars;};
# 27 "cyclone/library/compiler/tcexp.h"
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
void*Cyc_Tcexp_tcExpInitializer(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
void Cyc_Tcexp_tcTest(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Exp*,struct _fat_ptr);
void Cyc_Tcexp_check_consume(struct Cyc_Session_Session*,unsigned,struct Cyc_List_List*,void*,struct Cyc_Absyn_Exp*);struct Cyc_Tcpat_TcPatResult{struct _tuple1*tvars_and_effconstr_opt;struct Cyc_List_List*patvars;struct Cyc_List_List*aquals_bounds;};
# 59 "cyclone/library/compiler/tcpat.h"
struct Cyc_Tcpat_TcPatResult Cyc_Tcpat_tcPat(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Pat*,void**,struct Cyc_Absyn_Exp*);
void Cyc_Tcpat_check_pat_regions(struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Pat*,struct Cyc_Tcpat_TcPatResult*);
# 110
void Cyc_Tcpat_check_switch_exhaustive(unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,void**);
_Bool Cyc_Tcpat_check_let_pat_exhaustive(unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Pat*,void**);
# 113
void Cyc_Tcpat_check_catch_overlap(unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,void**);
# 30 "cyclone/library/compiler/tcstmt.h"
void Cyc_Tcstmt_tcStmt(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Stmt*,_Bool);
# 32
_Bool Cyc_Tcstmt_ensure_no_throw_stmt(struct Cyc_Absyn_Stmt*);
# 41 "cyclone/library/compiler/tctyp.h"
void Cyc_Tctyp_check_fndecl_valid_type(struct Cyc_Tc_TcContext*,unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Fndecl*);
# 44
void Cyc_Tctyp_check_aligned_atts(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*);
# 56
void Cyc_Tctyp_check_type(struct Cyc_Tc_TcContext*,unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,struct Cyc_Absyn_Kind*,_Bool,_Bool,void*);
# 30 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_void_type(void*);
# 32
_Bool Cyc_Tcutil_is_any_int_type(void*);
_Bool Cyc_Tcutil_is_any_float_type(void*);
# 108
_Bool Cyc_Tcutil_coerce_arg(struct Cyc_Session_Session*,struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*,_Bool*);
_Bool Cyc_Tcutil_coerce_assign(struct Cyc_Session_Session*,struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*);
# 134
void*Cyc_Tcutil_substitute(struct Cyc_Session_Session*,struct Cyc_List_List*,void*);
# 161
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*);struct _tuple16{struct Cyc_Session_Session*f0;struct Cyc_List_List*f1;};struct _tuple17{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 165
struct _tuple17*Cyc_Tcutil_make_inst_var(struct _tuple16*,struct Cyc_Absyn_Tvar*);
# 218
int Cyc_Tcutil_new_tvar_id(struct Cyc_Session_Session*);
# 227
_Bool Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 233
_Bool Cyc_Tcutil_extract_const_from_typedef(struct Cyc_Session_Session*,unsigned,_Bool,void*);
# 243
struct Cyc_List_List*Cyc_Tcutil_filter_nulls(struct Cyc_List_List*);
# 273
_Bool Cyc_Tcutil_is_aliasable_qual(void*);struct _tuple18{struct Cyc_Absyn_Tvar*f0;_Bool f1;};
# 276
struct Cyc_Absyn_Tvar*Cyc_Tcutil_pair_tvar(struct _tuple18*);
_Bool Cyc_Tcutil_pair_bool(struct _tuple18*);
# 27 "cyclone/library/compiler/unify.h"
void Cyc_Unify_explain_failure(struct Cyc_Session_Session*);
# 29
_Bool Cyc_Unify_unify(struct Cyc_Session_Session*,void*,void*);
# 43 "cyclone/library/compiler/tcstmt.cyc"
static void Cyc_Tcstmt_simplify_unused_result_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T3;enum Cyc_Absyn_Incrementor _T4;int _T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T9;_T0= e;{
void*_TA=_T0->r;struct Cyc_Absyn_Exp*_TB;_T1= (int*)_TA;_T2= *_T1;if(_T2!=5)goto _TL0;_T3= (struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_TA;_T4= _T3->f2;_T5= (int)_T4;switch(_T5){case Cyc_Absyn_PostInc:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_TC=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_Exp*e1=_TB;_T6= e;{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_TC=_cycalloc(sizeof(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct));_TC->tag= 5;
# 46
_TC->f1= e1;_TC->f2= 0U;_T7= (struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_TC;}_T6->r= (void*)_T7;goto _LL0;}case Cyc_Absyn_PostDec:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_TC=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_Exp*e1=_TB;_T8= e;{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_TC=_cycalloc(sizeof(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct));_TC->tag= 5;
# 49
_TC->f1= e1;_TC->f2= 2U;_T9= (struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_TC;}_T8->r= (void*)_T9;goto _LL0;}default: goto _LL5;}goto _TL1;_TL0: _LL5: goto _LL0;_TL1: _LL0:;}}struct _tuple2;
# 56
static struct _tuple2*Cyc_Tcstmt_stmt_temp_var(struct Cyc_Tc_TcContext*ctx){struct _tuple2*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct Cyc_Int_pa_PrintArg_struct _T3;struct Cyc_Tc_TcContext*_T4;int _T5;int _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;{struct _tuple2*_T9=_cycalloc(sizeof(struct _tuple2));
({__typeof__(Cyc_Absyn_Loc_n())_TA=Cyc_Absyn_Loc_n();_T9->f0= _TA;});{struct _fat_ptr*_TA=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _TB;_TB.tag= 1;_T4= ctx;_T5= _T4->stmt_temps;_T4->stmt_temps= _T5 + 1;_T6= _T5;_TB.f1= (unsigned)_T6;_T3= _TB;}{struct Cyc_Int_pa_PrintArg_struct _TB=_T3;void*_TC[1];_TC[0]= & _TB;_T7= _tag_fat("_tmpS%X",sizeof(char),8U);_T8= _tag_fat(_TC,sizeof(void*),1);_T2= Cyc_aprintf(_T7,_T8);}*_TA= _T2;_T1= (struct _fat_ptr*)_TA;}_T9->f1= _T1;_T0= (struct _tuple2*)_T9;}return _T0;}
# 62
static _Bool Cyc_Tcstmt_make_var_exp(struct Cyc_Tc_TcContext*ctx,struct Cyc_Absyn_Exp**eptr,struct Cyc_Absyn_Stmt*s0){struct Cyc_Absyn_Exp**_T0;_Bool _T1;struct Cyc_Absyn_Exp*_T2;int*_T3;unsigned _T4;_Bool _T5;struct Cyc_Absyn_Exp**_T6;struct _tuple2*_T7;struct Cyc_Tc_TcContext*_T8;struct Cyc_Session_Session*_T9;void*_TA;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_TB;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_TC;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;unsigned _T10;void*_T11;struct Cyc_Absyn_Exp*_T12;unsigned _T13;struct Cyc_Absyn_Pat*_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Absyn_Stmt*_T16;unsigned _T17;struct Cyc_Absyn_Stmt*_T18;struct Cyc_Absyn_Decl*_T19;struct Cyc_Absyn_Stmt*_T1A;void*_T1B;struct Cyc_Absyn_Stmt*_T1C;unsigned _T1D;struct Cyc_Absyn_Stmt*_T1E;struct Cyc_Absyn_Stmt*_T1F;unsigned _T20;struct Cyc_Absyn_Stmt*_T21;struct Cyc_Absyn_Exp**_T22;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T23;void*_T24;struct Cyc_Absyn_Exp*_T25;unsigned _T26;_Bool _T27;_T0= eptr;{
struct Cyc_Absyn_Exp*e2=*_T0;
_Bool done=(_Bool)0;
_TL3: _T1= done;if(_T1)goto _TL5;else{goto _TL4;}
_TL4: _T2= e2;{void*_T28=_T2->r;struct Cyc_Absyn_Exp*_T29;_T3= (int*)_T28;_T4= *_T3;switch(_T4){case 1: _T5= (_Bool)0;
# 68
return _T5;case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T28;_T29= _T2A->f1;}{struct Cyc_Absyn_Exp*e3=_T29;_T29= e3;goto _LL6;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T28;_T29= _T2A->f1;}_LL6: {struct Cyc_Absyn_Exp*e3=_T29;
# 72
e2= e3;goto _TL3;}default:
# 75
 done= (_Bool)1;};}goto _TL3;_TL5: _T6= eptr;{
# 77
struct Cyc_Absyn_Exp*e=*_T6;_T7= 
Cyc_Tcstmt_stmt_temp_var(ctx);_T8= ctx;_T9= _T8->sess;_TA= Cyc_Absyn_new_evar(_T9,0,0);{struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(0U,_T7,_TA,0,0);{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T28=_cycalloc(sizeof(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct));_T28->tag= 1;
_T28->f1= vd;_TC= & Cyc_Absyn_Wild_p_val;_TD= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_TC;_TE= (void*)_TD;_TF= e;_T10= _TF->loc;({__typeof__(Cyc_Absyn_new_pat(_TE,_T10))_T29=Cyc_Absyn_new_pat(_TE,_T10);_T28->f2= _T29;});_TB= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T28;}_T11= (void*)_TB;_T12= e;_T13= _T12->loc;_T14= Cyc_Absyn_new_pat(_T11,_T13);_T15= e;_T16= s0;_T17= _T16->loc;{struct Cyc_Absyn_Decl*d=Cyc_Absyn_let_decl(_T14,_T15,_T17);_T18= s0;_T19= d;_T1A= s0;_T1B= _T1A->r;_T1C= s0;_T1D= _T1C->loc;_T1E= 
Cyc_Absyn_new_stmt(_T1B,_T1D);_T1F= s0;_T20= _T1F->loc;_T21= Cyc_Absyn_decl_stmt(_T19,_T1E,_T20);_T18->r= _T21->r;_T22= eptr;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T28=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T28->tag= 4;
_T28->f1= vd;_T23= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T28;}_T24= (void*)_T23;_T25= e;_T26= _T25->loc;({__typeof__(Cyc_Absyn_varb_exp(_T24,_T26))_T28=Cyc_Absyn_varb_exp(_T24,_T26);*_T22= _T28;});_T27= (_Bool)1;
return _T27;}}}}}extern struct Cyc_Absyn_Tvar*Cyc_Tcutil_pair_tvar(struct _tuple18*);void* __attribute__((weak )) Cyc_Tcutil_pair_tvar__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_pair_tvar((struct _tuple18*)a0);}const struct _CycFn Cyc_Tcutil_pair_tvar__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_pair_tvar__entry,(void(*)(void))Cyc_Tcutil_pair_tvar};extern _Bool Cyc_Tcutil_pair_bool(struct _tuple18*);void* __attribute__((weak )) Cyc_Tcutil_pair_bool__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Tcutil_pair_bool((struct _tuple18*)a0));}const struct _CycFn Cyc_Tcutil_pair_bool__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_pair_bool__entry,(void(*)(void))Cyc_Tcutil_pair_bool};extern void*Cyc_Core_fst(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_fst__entry(const struct _CycFn*self,void*a0){return Cyc_Core_fst((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_fst__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_fst__entry,(void(*)(void))Cyc_Core_fst};
# 86
static void Cyc_Tcstmt_pattern_synth(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Tcpat_TcPatResult pat_res,struct Cyc_Absyn_Stmt*s,struct Cyc_Absyn_Exp*where_opt,_Bool new_block){struct Cyc_Tcpat_TcPatResult _T0;struct Cyc_Tcpat_TcPatResult _T1;struct Cyc_Tcpat_TcPatResult _T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;const struct _CycFn*_T6;struct _tuple1*_T7;struct _tuple1 _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct _tuple1*_TB;struct _tuple1 _TC;struct Cyc_List_List*_TD;const struct _CycFn*_TE;const struct _CycFn*_TF;struct _tuple1*_T10;struct _tuple1 _T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_Tcenv_Tenv*_T14;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T15;struct Cyc_List_List*_T16;void*_T17;void*_T18;_Bool _T19;_Bool _T1A;struct Cyc_List_List*_T1B;_Bool _T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_Absyn_Vardecl**_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Vardecl**_T22;struct Cyc_Absyn_Vardecl*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;void*_T26;int*_T27;int _T28;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T29;void*_T2A;int*_T2B;int _T2C;struct Cyc_List_List*_T2D;struct Cyc_Tc_TcContext*_T2E;struct Cyc_Tcenv_Tenv*_T2F;struct Cyc_Absyn_Exp*_T30;struct _fat_ptr _T31;_Bool _T32;struct Cyc_Warn_String_Warn_Warg_struct _T33;struct Cyc_Tc_TcContext*_T34;struct Cyc_Session_Session*_T35;struct Cyc_Warn_Context*_T36;struct Cyc_Absyn_Exp*_T37;unsigned _T38;struct _fat_ptr _T39;struct Cyc_Tc_TcContext*_T3A;struct Cyc_Tcenv_Tenv*_T3B;struct Cyc_Absyn_Stmt*_T3C;_Bool _T3D;struct Cyc_List_List*_T3E;struct Cyc_List_List*_T3F;struct _tuple1*_T40;_T0= pat_res;_T40= _T0.tvars_and_effconstr_opt;_T1= pat_res;_T3F= _T1.patvars;_T2= pat_res;_T3E= _T2.aquals_bounds;{struct _tuple1*p=_T40;struct Cyc_List_List*vse=_T3F;struct Cyc_List_List*aqb=_T3E;_T3= & Cyc_Core_fst__fn;_T4= vse;{
# 89
struct Cyc_List_List*vs=Cyc_List_map(_T3,_T4);
if(p!=0)goto _TL7;_T5= 0;goto _TL8;_TL7: _T6= & Cyc_Tcutil_pair_tvar__fn;_T7= p;_T8= *_T7;_T9= _T8.f0;_T5= Cyc_List_map(_T6,_T9);_TL8: {struct Cyc_List_List*tvs=_T5;
if(p!=0)goto _TL9;_TA= 0;goto _TLA;_TL9: _TB= p;_TC= *_TB;_TA= _TC.f1;_TLA: {struct Cyc_List_List*ecs=_TA;
if(p!=0)goto _TLB;_TD= 0;goto _TLC;_TLB: _TE= & Cyc_Tcutil_pair_tvar__fn;_TF= & Cyc_Tcutil_pair_bool__fn;_T10= p;_T11= *_T10;_T12= _T11.f0;_T13= Cyc_List_filter(_TF,_T12);_TD= Cyc_List_map(_TE,_T13);_TLC: {struct Cyc_List_List*rgns=_TD;
te= Cyc_Tcenv_add_type_vars(loc,te,tvs);
_TL10: if(rgns!=0)goto _TLE;else{goto _TLF;}
_TLE: _T14= te;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T41=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T41->tag= 2;_T16= rgns;_T17= _T16->hd;_T41->f1= (struct Cyc_Absyn_Tvar*)_T17;_T15= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T41;}_T18= (void*)_T15;_T19= (_Bool)0;_T1A= (_Bool)0;te= Cyc_Tcenv_add_region(_T14,_T18,_T19,_T1A);_T1B= rgns;
# 94
rgns= _T1B->tl;goto _TL10;_TLF:
# 96
 te= Cyc_Tcenv_new_effect_constraints(te,ecs,loc);_T1C= new_block;
# 98
if(!_T1C)goto _TL11;
te= Cyc_Tcenv_new_block(loc,te);goto _TL12;_TL11: _TL12: {
void*ropt=Cyc_Tcenv_curr_rgn(te);
_TL16: if(vs!=0)goto _TL14;else{goto _TL15;}
_TL14: _T1D= vs;_T1E= _T1D->hd;_T1F= (struct Cyc_Absyn_Vardecl**)_T1E;if(_T1F==0)goto _TL17;_T20= vs;_T21= _T20->hd;_T22= (struct Cyc_Absyn_Vardecl**)_T21;_T23= *_T22;
_T23->rgn= ropt;goto _TL18;_TL17: _TL18: _T24= vs;
# 101
vs= _T24->tl;goto _TL16;_TL15:
# 104
 _TL1C: if(aqb!=0)goto _TL1A;else{goto _TL1B;}
_TL1A: _T25= aqb;_T26= _T25->hd;{struct _tuple0*_T41=(struct _tuple0*)_T26;void*_T42;void*_T43;{struct _tuple0 _T44=*_T41;_T43= _T44.f0;_T42= _T44.f1;}{void*tv=_T43;void*b=_T42;
void*_T44=Cyc_Absyn_compress(tv);_T27= (int*)_T44;_T28= *_T27;if(_T28!=0)goto _TL1D;_T29= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T44;_T2A= _T29->f1;_T2B= (int*)_T2A;_T2C= *_T2B;if(_T2C!=15)goto _TL1F;
# 108
te= Cyc_Tcenv_add_aquals_bound(te,tv,b);goto _LL6;_TL1F: goto _LL9;_TL1D: _LL9: goto _LL6;_LL6:;}}_T2D= aqb;
# 104
aqb= _T2D->tl;goto _TL1C;_TL1B:
# 114
 if(where_opt==0)goto _TL21;_T2E= ctx;_T2F= te;_T30= where_opt;_T31= 
_tag_fat("switch clause guard",sizeof(char),20U);Cyc_Tcexp_tcTest(_T2E,_T2F,_T30,_T31);_T32= 
Cyc_Absyn_no_side_effects_exp(where_opt);if(_T32)goto _TL23;else{goto _TL25;}
_TL25:{struct Cyc_Warn_String_Warn_Warg_struct _T41;_T41.tag= 0;
({__typeof__(_tag_fat("cannot show &&-clause in pattern has no effects",sizeof(char),48U))_T42=_tag_fat("cannot show &&-clause in pattern has no effects",sizeof(char),48U);_T41.f1= _T42;});_T33= _T41;}{struct Cyc_Warn_String_Warn_Warg_struct _T41=_T33;void*_T42[1];_T42[0]= & _T41;_T34= 
# 117
_check_null(ctx);_T35= _T34->sess;_T36= _T35->diag;_T37= where_opt;_T38= _T37->loc;_T39= _tag_fat(_T42,sizeof(void*),1);Cyc_Warn_error2(_T36,_T38,_T39);}goto _TL24;_TL23: _TL24: goto _TL22;_TL21: _TL22: _T3A= ctx;_T3B= te;_T3C= s;_T3D= (_Bool)0;
# 120
Cyc_Tcstmt_tcStmt(_T3A,_T3B,_T3C,_T3D);}}}}}}}
# 124
static void*Cyc_Tcstmt_substitute_with(struct _tuple16*env,void*t){struct _tuple16*_T0;struct Cyc_Session_Session*_T1;struct _tuple16*_T2;struct Cyc_List_List*_T3;void*_T4;void*_T5;_T0= env;_T1= _T0->f0;_T2= env;_T3= _T2->f1;_T4= t;_T5= 
# 126
Cyc_Tcutil_substitute(_T1,_T3,_T4);return _T5;}
# 129
static _Bool Cyc_Tcstmt_is_case_default(struct Cyc_Absyn_Switch_clause*c){struct Cyc_Absyn_Switch_clause*_T0;struct Cyc_Absyn_Pat*_T1;int*_T2;unsigned _T3;_Bool _T4;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T5;struct Cyc_Absyn_Pat*_T6;struct Cyc_Absyn_Pat*_T7;void*_T8;int*_T9;int _TA;_Bool _TB;_Bool _TC;_T0= c;_T1= _T0->pattern;{
void*_TD=_T1->r;_T2= (int*)_TD;_T3= *_T2;switch(_T3){case 0: _T4= (_Bool)1;
# 132
return _T4;case 1: _T5= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_TD;_T6= _T5->f2;_T7= (struct Cyc_Absyn_Pat*)_T6;_T8= _T7->r;_T9= (int*)_T8;_TA= *_T9;if(_TA!=0)goto _TL27;_TB= (_Bool)1;
# 134
return _TB;_TL27: goto _LL5;default: _LL5: _TC= (_Bool)0;
# 136
return _TC;};}}
# 142
static struct Cyc_Tcpat_TcPatResult Cyc_Tcstmt_tc_pat(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Pat*p,void**topt,struct Cyc_Absyn_Exp*e,_Bool*ok){struct Cyc_Tc_TcContext*_T0;struct Cyc_Session_Session*_T1;struct Cyc_Warn_Context*_T2;struct Cyc_Tc_TcContext*_T3;struct Cyc_Session_Session*_T4;struct Cyc_Warn_Context*_T5;unsigned _T6;unsigned _T7;_Bool*_T8;struct Cyc_Tcpat_TcPatResult _T9;_T0= 
# 144
_check_null(ctx);_T1= _T0->sess;_T2= _T1->diag;{unsigned errors=Cyc_Warn_num_errors(_T2);
struct Cyc_Tcpat_TcPatResult result=Cyc_Tcpat_tcPat(ctx,te,p,topt,e);_T3= ctx;_T4= _T3->sess;_T5= _T4->diag;_T6= 
Cyc_Warn_num_errors(_T5);_T7= errors;if(_T6==_T7)goto _TL29;_T8= ok;
*_T8= (_Bool)0;goto _TL2A;_TL29: _TL2A: _T9= result;
return _T9;}}struct _tuple16;static void*Cyc_Tcstmt_substitute_with(struct _tuple16*,void*);static void*Cyc_Tcstmt_substitute_with__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcstmt_substitute_with((struct _tuple16*)a0,a1);}static const struct _CycFn Cyc_Tcstmt_substitute_with__fn={(void(*)(void))Cyc_Tcstmt_substitute_with__entry,(void(*)(void))Cyc_Tcstmt_substitute_with};extern struct _tuple17*Cyc_Tcutil_make_inst_var(struct _tuple16*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_make_inst_var__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_make_inst_var((struct _tuple16*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_make_inst_var__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_make_inst_var__entry,(void(*)(void))Cyc_Tcutil_make_inst_var};static _Bool Cyc_Tcstmt_is_case_default(struct Cyc_Absyn_Switch_clause*);static void*Cyc_Tcstmt_is_case_default__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Tcstmt_is_case_default((struct Cyc_Absyn_Switch_clause*)a0));}static const struct _CycFn Cyc_Tcstmt_is_case_default__fn={(void(*)(void))Cyc_Tcstmt_is_case_default__entry,(void(*)(void))Cyc_Tcstmt_is_case_default};
# 159
void Cyc_Tcstmt_tcStmt(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Stmt*s0,_Bool new_block){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;_Bool _T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Stmt*_T6;_Bool _T7;struct Cyc_Tc_TcContext*_T8;struct Cyc_Tcenv_Tenv*_T9;struct Cyc_Absyn_Stmt*_TA;_Bool _TB;_Bool _TC;_Bool _TD;_Bool _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Warn_Typ_Warn_Warg_struct _T10;struct Cyc_Tc_TcContext*_T11;struct Cyc_Session_Session*_T12;struct Cyc_Warn_Context*_T13;struct Cyc_Absyn_Stmt*_T14;unsigned _T15;struct _fat_ptr _T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Warn_Typ_Warn_Warg_struct _T18;struct Cyc_Tc_TcContext*_T19;struct Cyc_Session_Session*_T1A;struct Cyc_Warn_Context*_T1B;struct Cyc_Absyn_Stmt*_T1C;unsigned _T1D;struct _fat_ptr _T1E;struct Cyc_Tc_TcContext*_T1F;struct Cyc_Tcenv_Tenv*_T20;void**_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Tc_TcContext*_T23;struct Cyc_Session_Session*_T24;struct Cyc_List_List*_T25;struct Cyc_Absyn_Exp*_T26;void*_T27;_Bool _T28;struct Cyc_Warn_String_Warn_Warg_struct _T29;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Warn_String_Warn_Warg_struct _T2C;struct Cyc_Warn_Typ_Warn_Warg_struct _T2D;struct Cyc_Tc_TcContext*_T2E;struct Cyc_Session_Session*_T2F;struct Cyc_Warn_Context*_T30;struct Cyc_Absyn_Stmt*_T31;unsigned _T32;struct _fat_ptr _T33;struct Cyc_Tc_TcContext*_T34;struct Cyc_Session_Session*_T35;struct Cyc_Tc_TcContext*_T36;struct Cyc_Session_Session*_T37;struct Cyc_Absyn_Exp*_T38;unsigned _T39;struct Cyc_List_List*_T3A;void*_T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_Tc_TcContext*_T3D;struct Cyc_Tcenv_Tenv*_T3E;struct Cyc_Absyn_Exp*_T3F;struct _fat_ptr _T40;struct Cyc_Tc_TcContext*_T41;struct Cyc_Tcenv_Tenv*_T42;struct Cyc_Absyn_Stmt*_T43;_Bool _T44;struct Cyc_Tc_TcContext*_T45;struct Cyc_Tcenv_Tenv*_T46;struct Cyc_Absyn_Stmt*_T47;_Bool _T48;struct _tuple11 _T49;struct _tuple11 _T4A;struct Cyc_Tc_TcContext*_T4B;struct Cyc_Tcenv_Tenv*_T4C;struct Cyc_Absyn_Exp*_T4D;struct _fat_ptr _T4E;struct Cyc_Tc_TcContext*_T4F;struct Cyc_Tcenv_Tenv*_T50;struct Cyc_Absyn_Stmt*_T51;_Bool _T52;struct _tuple11 _T53;struct _tuple11 _T54;struct _tuple11 _T55;struct _tuple11 _T56;struct Cyc_Tc_TcContext*_T57;struct Cyc_Tcenv_Tenv*_T58;struct Cyc_Absyn_Exp*_T59;struct _fat_ptr _T5A;struct Cyc_Tc_TcContext*_T5B;struct Cyc_Tcenv_Tenv*_T5C;struct Cyc_Absyn_Stmt*_T5D;_Bool _T5E;struct _tuple11 _T5F;struct _tuple11 _T60;struct Cyc_Tc_TcContext*_T61;struct Cyc_Tcenv_Tenv*_T62;struct Cyc_Absyn_Stmt*_T63;_Bool _T64;struct Cyc_Tc_TcContext*_T65;struct Cyc_Tcenv_Tenv*_T66;struct Cyc_Absyn_Exp*_T67;struct _fat_ptr _T68;struct Cyc_Absyn_Tvar*_T69;struct _fat_ptr*_T6A;struct _fat_ptr _T6B;struct Cyc_String_pa_PrintArg_struct _T6C;struct _fat_ptr*_T6D;struct _fat_ptr _T6E;struct _fat_ptr _T6F;struct Cyc_Absyn_Tvar*_T70;struct Cyc_Tc_TcContext*_T71;struct Cyc_Session_Session*_T72;struct Cyc_Absyn_Tvar*_T73;struct Cyc_Absyn_Kind*_T74;struct Cyc_Absyn_Kind*_T75;struct Cyc_Absyn_Tvar*_T76;struct Cyc_Tc_TcContext*_T77;struct Cyc_Absyn_Stmt*_T78;unsigned _T79;struct Cyc_Tcenv_Tenv*_T7A;struct Cyc_Absyn_Tvar*_T7B;struct Cyc_Tcenv_Tenv*_T7C;struct Cyc_Absyn_Stmt*_T7D;_Bool _T7E;struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T7F;struct Cyc_Absyn_Switch_clause***_T80;struct Cyc_Warn_String_Warn_Warg_struct _T81;struct Cyc_Tc_TcContext*_T82;struct Cyc_Session_Session*_T83;struct Cyc_Warn_Context*_T84;struct Cyc_Absyn_Stmt*_T85;unsigned _T86;struct _fat_ptr _T87;const struct _tuple15*_T88;struct _tuple16 _T89;struct Cyc_Tcenv_Tenv*_T8A;const struct _CycFn*_T8B;struct _tuple16*_T8C;void*_T8D;struct Cyc_List_List*_T8E;struct _tuple16 _T8F;struct Cyc_Tcenv_Tenv*_T90;const struct _CycFn*_T91;struct _tuple16*_T92;void*_T93;struct Cyc_List_List*_T94;struct Cyc_Tc_TcContext*_T95;struct Cyc_Tcenv_Tenv*_T96;struct Cyc_List_List*_T97;void*_T98;struct Cyc_Absyn_Exp*_T99;struct Cyc_Tc_TcContext*_T9A;struct Cyc_Session_Session*_T9B;struct Cyc_List_List*_T9C;struct Cyc_List_List*_T9D;void*_T9E;struct Cyc_Absyn_Exp*_T9F;struct Cyc_List_List*_TA0;void*_TA1;_Bool _TA2;struct Cyc_Warn_String_Warn_Warg_struct _TA3;struct Cyc_Warn_TypOpt_Warn_Warg_struct _TA4;struct Cyc_List_List*_TA5;void*_TA6;struct Cyc_Absyn_Exp*_TA7;struct Cyc_Warn_String_Warn_Warg_struct _TA8;struct Cyc_Warn_Typ_Warn_Warg_struct _TA9;struct Cyc_List_List*_TAA;struct Cyc_Tc_TcContext*_TAB;struct Cyc_Session_Session*_TAC;struct Cyc_Warn_Context*_TAD;struct Cyc_Absyn_Stmt*_TAE;unsigned _TAF;struct _fat_ptr _TB0;struct Cyc_Tc_TcContext*_TB1;struct Cyc_Session_Session*_TB2;struct Cyc_Tc_TcContext*_TB3;struct Cyc_Session_Session*_TB4;struct Cyc_List_List*_TB5;void*_TB6;struct Cyc_Absyn_Exp*_TB7;unsigned _TB8;struct Cyc_List_List*_TB9;struct Cyc_List_List*_TBA;void*_TBB;struct Cyc_List_List*_TBC;void*_TBD;struct Cyc_Absyn_Exp*_TBE;struct Cyc_List_List*_TBF;struct Cyc_List_List*_TC0;struct Cyc_Warn_String_Warn_Warg_struct _TC1;struct Cyc_Tc_TcContext*_TC2;struct Cyc_Session_Session*_TC3;struct Cyc_Warn_Context*_TC4;struct Cyc_Absyn_Stmt*_TC5;unsigned _TC6;struct _fat_ptr _TC7;struct Cyc_Warn_String_Warn_Warg_struct _TC8;struct Cyc_Tc_TcContext*_TC9;struct Cyc_Session_Session*_TCA;struct Cyc_Warn_Context*_TCB;struct Cyc_Absyn_Stmt*_TCC;unsigned _TCD;struct _fat_ptr _TCE;struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TCF;struct Cyc_Absyn_Exp**_TD0;struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TD1;void**_TD2;_Bool _TD3;struct Cyc_Absyn_Exp**_TD4;struct Cyc_Tc_TcContext*_TD5;struct Cyc_Session_Session*_TD6;struct Cyc_Absyn_Exp*_TD7;unsigned _TD8;struct Cyc_List_List*_TD9;void*_TDA;struct Cyc_Absyn_Exp*_TDB;_Bool _TDC;struct Cyc_Tc_TcContext*_TDD;struct Cyc_Tcenv_Tenv*_TDE;struct Cyc_List_List*_TDF;void*_TE0;struct Cyc_Absyn_Switch_clause*_TE1;struct Cyc_Absyn_Pat*_TE2;void**_TE3;struct Cyc_Absyn_Exp*_TE4;_Bool*_TE5;struct Cyc_Tcpat_TcPatResult*_TE6;struct Cyc_List_List*_TE7;struct Cyc_List_List*_TE8;struct Cyc_Tcpat_TcPatResult*_TE9;struct Cyc_Tc_TcContext*_TEA;struct Cyc_Tcenv_Tenv*_TEB;struct Cyc_List_List*_TEC;struct Cyc_List_List*_TED;void*_TEE;struct Cyc_Absyn_Switch_clause*_TEF;struct Cyc_Absyn_Pat*_TF0;void**_TF1;struct Cyc_Absyn_Exp*_TF2;_Bool*_TF3;struct Cyc_Tcpat_TcPatResult*_TF4;struct _tuple1*_TF5;struct Cyc_Tcpat_TcPatResult*_TF6;struct _tuple1*_TF7;struct _tuple1 _TF8;struct Cyc_List_List*_TF9;struct Cyc_Tcpat_TcPatResult*_TFA;struct Cyc_List_List*_TFB;struct _tuple1 _TFC;struct Cyc_List_List*_TFD;struct Cyc_List_List*_TFE;struct Cyc_List_List*_TFF;struct Cyc_Tcpat_TcPatResult*_T100;struct _tuple1*_T101;const struct _CycFn*_T102;struct Cyc_Tcpat_TcPatResult*_T103;struct _tuple1*_T104;struct _tuple1 _T105;struct Cyc_List_List*_T106;struct Cyc_Tcenv_Tenv*_T107;struct Cyc_List_List*_T108;struct Cyc_List_List*_T109;struct Cyc_List_List*_T10A;struct Cyc_List_List*_T10B;struct Cyc_List_List*_T10C;void*_T10D;struct Cyc_Absyn_Switch_clause*_T10E;struct Cyc_List_List*_T10F;void*_T110;struct Cyc_Absyn_Switch_clause*_T111;struct Cyc_Tc_TcContext*_T112;struct Cyc_Session_Session*_T113;struct Cyc_List_List*_T114;void*_T115;struct Cyc_Absyn_Switch_clause*_T116;unsigned _T117;void*_T118;struct Cyc_Absyn_Pat*_T119;void*_T11A;void*_T11B;enum Cyc_Absyn_Coercion _T11C;int _T11D;struct Cyc_Warn_String_Warn_Warg_struct _T11E;struct Cyc_Warn_Typ_Warn_Warg_struct _T11F;struct Cyc_Warn_String_Warn_Warg_struct _T120;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T121;struct Cyc_Absyn_Pat*_T122;struct Cyc_Tc_TcContext*_T123;struct Cyc_Session_Session*_T124;struct Cyc_Warn_Context*_T125;struct Cyc_List_List*_T126;void*_T127;struct Cyc_Absyn_Switch_clause*_T128;unsigned _T129;struct _fat_ptr _T12A;struct Cyc_Tc_TcContext*_T12B;struct Cyc_Session_Session*_T12C;struct Cyc_Tcenv_Tenv*_T12D;struct Cyc_Absyn_Pat*_T12E;struct Cyc_Tcpat_TcPatResult*_T12F;struct Cyc_Tcpat_TcPatResult*_T130;struct Cyc_List_List*_T131;void*_T132;struct Cyc_Absyn_Switch_clause*_T133;struct Cyc_Core_Opt*_T134;struct Cyc_Tcpat_TcPatResult _T135;struct Cyc_Tc_TcContext*_T136;struct Cyc_List_List*_T137;void*_T138;struct Cyc_Absyn_Switch_clause*_T139;unsigned _T13A;struct Cyc_Tcenv_Tenv*_T13B;struct Cyc_Tcpat_TcPatResult _T13C;struct Cyc_List_List*_T13D;void*_T13E;struct Cyc_Absyn_Switch_clause*_T13F;struct Cyc_Absyn_Stmt*_T140;struct Cyc_List_List*_T141;void*_T142;struct Cyc_Absyn_Switch_clause*_T143;struct Cyc_Absyn_Exp*_T144;_Bool _T145;struct Cyc_List_List*_T146;_Bool _T147;struct Cyc_Absyn_Stmt*_T148;unsigned _T149;struct Cyc_Tcenv_Tenv*_T14A;struct Cyc_List_List*_T14B;void**_T14C;struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T14D;struct Cyc_List_List**_T14E;struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T14F;void**_T150;struct Cyc_Absyn_Stmt*_T151;struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T152;struct Cyc_Absyn_Stmt*_T153;void*_T154;struct Cyc_Absyn_Stmt*_T155;unsigned _T156;struct Cyc_Absyn_Stmt*_T157;unsigned _T158;void*_T159;struct Cyc_Absyn_Stmt*_T15A;unsigned _T15B;struct Cyc_Absyn_Stmt*_T15C;struct Cyc_Tc_TcContext*_T15D;struct Cyc_Tcenv_Tenv*_T15E;struct Cyc_Absyn_Stmt*_T15F;_Bool _T160;const struct _CycFn*_T161;struct Cyc_List_List**_T162;struct Cyc_List_List*_T163;_Bool _T164;struct _tuple2*_T165;struct _tuple2*_T166;struct _fat_ptr*_T167;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T168;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T169;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T16A;void*_T16B;void*_T16C;struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T16D;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T16E;void*_T16F;void*_T170;struct Cyc_Absyn_Exp*_T171;struct Cyc_Absyn_Switch_clause*_T172;struct Cyc_Absyn_Switch_clause*_T173;struct Cyc_Absyn_Switch_clause*_T174;struct Cyc_Absyn_Switch_clause*_T175;struct Cyc_Absyn_Switch_clause*_T176;struct Cyc_List_List**_T177;struct Cyc_List_List**_T178;struct Cyc_List_List*_T179;struct Cyc_List_List*_T17A;struct Cyc_Absyn_Switch_clause*_T17B;struct _fat_ptr _T17C;struct Cyc_List_List**_T17D;_Bool _T17E;struct Cyc_Tc_TcContext*_T17F;struct Cyc_Tcenv_Tenv*_T180;struct Cyc_List_List*_T181;void*_T182;struct Cyc_Absyn_Switch_clause*_T183;struct Cyc_Absyn_Pat*_T184;void**_T185;_Bool*_T186;struct Cyc_Tcpat_TcPatResult*_T187;struct Cyc_List_List*_T188;struct Cyc_List_List*_T189;struct Cyc_Tcpat_TcPatResult*_T18A;struct Cyc_Tc_TcContext*_T18B;struct Cyc_Tcenv_Tenv*_T18C;struct Cyc_List_List*_T18D;struct Cyc_List_List*_T18E;void*_T18F;struct Cyc_Absyn_Switch_clause*_T190;struct Cyc_Absyn_Pat*_T191;void**_T192;_Bool*_T193;struct Cyc_Tcpat_TcPatResult*_T194;struct _tuple1*_T195;struct Cyc_Tcpat_TcPatResult*_T196;struct _tuple1*_T197;struct _tuple1 _T198;struct Cyc_List_List*_T199;struct Cyc_Tcpat_TcPatResult*_T19A;struct Cyc_List_List*_T19B;struct _tuple1 _T19C;struct Cyc_List_List*_T19D;struct Cyc_List_List*_T19E;struct Cyc_List_List*_T19F;struct Cyc_Tcpat_TcPatResult*_T1A0;struct _tuple1*_T1A1;const struct _CycFn*_T1A2;struct Cyc_Tcpat_TcPatResult*_T1A3;struct _tuple1*_T1A4;struct _tuple1 _T1A5;struct Cyc_List_List*_T1A6;struct Cyc_Tcenv_Tenv*_T1A7;struct Cyc_List_List*_T1A8;struct Cyc_List_List*_T1A9;struct Cyc_List_List*_T1AA;struct Cyc_List_List*_T1AB;struct Cyc_List_List*_T1AC;void*_T1AD;struct Cyc_Absyn_Switch_clause*_T1AE;struct Cyc_List_List*_T1AF;void*_T1B0;struct Cyc_Absyn_Switch_clause*_T1B1;struct Cyc_Tc_TcContext*_T1B2;struct Cyc_Session_Session*_T1B3;struct Cyc_List_List*_T1B4;void*_T1B5;struct Cyc_Absyn_Switch_clause*_T1B6;unsigned _T1B7;void*_T1B8;struct Cyc_Absyn_Pat*_T1B9;void*_T1BA;void*_T1BB;enum Cyc_Absyn_Coercion _T1BC;int _T1BD;struct Cyc_Warn_String_Warn_Warg_struct _T1BE;struct Cyc_Warn_Typ_Warn_Warg_struct _T1BF;struct Cyc_Warn_String_Warn_Warg_struct _T1C0;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1C1;struct Cyc_Absyn_Pat*_T1C2;struct Cyc_Tc_TcContext*_T1C3;struct Cyc_Session_Session*_T1C4;struct Cyc_Warn_Context*_T1C5;struct Cyc_List_List*_T1C6;void*_T1C7;struct Cyc_Absyn_Switch_clause*_T1C8;unsigned _T1C9;struct _fat_ptr _T1CA;struct Cyc_Tc_TcContext*_T1CB;struct Cyc_Session_Session*_T1CC;struct Cyc_Tcenv_Tenv*_T1CD;struct Cyc_Absyn_Pat*_T1CE;struct Cyc_Tcpat_TcPatResult*_T1CF;struct Cyc_Tcpat_TcPatResult*_T1D0;struct Cyc_List_List*_T1D1;void*_T1D2;struct Cyc_Absyn_Switch_clause*_T1D3;struct Cyc_Core_Opt*_T1D4;struct Cyc_Tcpat_TcPatResult _T1D5;struct Cyc_Tc_TcContext*_T1D6;struct Cyc_List_List*_T1D7;void*_T1D8;struct Cyc_Absyn_Switch_clause*_T1D9;unsigned _T1DA;struct Cyc_Tcenv_Tenv*_T1DB;struct Cyc_Tcpat_TcPatResult _T1DC;struct Cyc_List_List*_T1DD;void*_T1DE;struct Cyc_Absyn_Switch_clause*_T1DF;struct Cyc_Absyn_Stmt*_T1E0;struct Cyc_List_List*_T1E1;void*_T1E2;struct Cyc_Absyn_Switch_clause*_T1E3;struct Cyc_Absyn_Exp*_T1E4;_Bool _T1E5;struct Cyc_List_List*_T1E6;_Bool _T1E7;struct Cyc_Absyn_Stmt*_T1E8;unsigned _T1E9;struct Cyc_Tcenv_Tenv*_T1EA;struct Cyc_List_List**_T1EB;struct Cyc_List_List*_T1EC;void**_T1ED;struct Cyc_Tcenv_Tenv*_T1EE;_Bool _T1EF;struct Cyc_Absyn_Stmt*_T1F0;unsigned _T1F1;struct Cyc_Tcenv_Tenv*_T1F2;struct Cyc_Absyn_Decl*_T1F3;int*_T1F4;unsigned _T1F5;struct Cyc_Absyn_Vardecl*_T1F6;struct Cyc_Absyn_Vardecl*_T1F7;void**_T1F8;enum Cyc_Absyn_Scope _T1F9;int _T1FA;struct Cyc_Absyn_Vardecl*_T1FB;struct Cyc_Warn_String_Warn_Warg_struct _T1FC;struct Cyc_Tc_TcContext*_T1FD;struct Cyc_Session_Session*_T1FE;struct Cyc_Warn_Context*_T1FF;struct Cyc_Absyn_Decl*_T200;unsigned _T201;struct _fat_ptr _T202;void**_T203;void*_T204;_Bool _T205;int*_T206;unsigned _T207;_Bool _T208;struct Cyc_Absyn_Vardecl*_T209;struct Cyc_Absyn_Vardecl*_T20A;struct Cyc_Absyn_Exp*_T20B;struct Cyc_Absyn_ArrayInfo _T20C;struct Cyc_Absyn_Exp*_T20D;struct Cyc_Absyn_Vardecl*_T20E;struct Cyc_Absyn_Exp*_T20F;int*_T210;unsigned _T211;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T212;union Cyc_Absyn_Cnst _T213;struct _union_Cnst_Wstring_c _T214;unsigned _T215;union Cyc_Absyn_Cnst _T216;struct _union_Cnst_String_c _T217;struct _fat_ptr _T218;size_t _T219;unsigned _T21A;union Cyc_Absyn_Cnst _T21B;struct _union_Cnst_Wstring_c _T21C;int _T21D;unsigned _T21E;struct Cyc_Absyn_Vardecl*_T21F;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T220;struct Cyc_List_List*_T221;_Bool _T222;struct Cyc_Tc_TcContext*_T223;struct Cyc_Absyn_Stmt*_T224;unsigned _T225;struct Cyc_Tcenv_Tenv*_T226;struct Cyc_List_List*_T227;struct Cyc_Absyn_Kind*_T228;struct Cyc_Absyn_Kind*_T229;_Bool _T22A;_Bool _T22B;void*_T22C;struct Cyc_Tc_TcContext*_T22D;struct Cyc_Tcenv_Tenv*_T22E;struct Cyc_Absyn_Vardecl*_T22F;struct Cyc_List_List*_T230;struct Cyc_Absyn_Vardecl*_T231;struct Cyc_Tc_TcContext*_T232;struct Cyc_Session_Session*_T233;struct Cyc_Absyn_Stmt*_T234;unsigned _T235;struct Cyc_Absyn_Vardecl*_T236;struct Cyc_Absyn_Tqual _T237;_Bool _T238;void*_T239;enum Cyc_Absyn_Scope _T23A;int _T23B;enum Cyc_Absyn_Scope _T23C;int _T23D;struct Cyc_Warn_String_Warn_Warg_struct _T23E;struct Cyc_Tc_TcContext*_T23F;struct Cyc_Session_Session*_T240;struct Cyc_Warn_Context*_T241;struct Cyc_Absyn_Decl*_T242;unsigned _T243;struct _fat_ptr _T244;struct Cyc_Tc_TcContext*_T245;struct Cyc_Tcenv_Tenv*_T246;void**_T247;struct Cyc_Absyn_Exp*_T248;_Bool _T249;_Bool _T24A;struct Cyc_Warn_String_Warn_Warg_struct _T24B;struct Cyc_Tc_TcContext*_T24C;struct Cyc_Session_Session*_T24D;struct Cyc_Warn_Context*_T24E;struct Cyc_Absyn_Decl*_T24F;unsigned _T250;struct _fat_ptr _T251;struct Cyc_Tc_TcContext*_T252;struct Cyc_Session_Session*_T253;struct Cyc_List_List*_T254;struct Cyc_Absyn_Exp*_T255;void*_T256;_Bool _T257;struct Cyc_Warn_Vardecl_Warn_Warg_struct _T258;struct Cyc_Warn_String_Warn_Warg_struct _T259;struct Cyc_Warn_Typ_Warn_Warg_struct _T25A;struct Cyc_Warn_String_Warn_Warg_struct _T25B;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T25C;struct Cyc_Absyn_Exp*_T25D;struct Cyc_Tc_TcContext*_T25E;struct Cyc_Session_Session*_T25F;struct Cyc_Warn_Context*_T260;struct Cyc_Absyn_Decl*_T261;unsigned _T262;struct _fat_ptr _T263;struct Cyc_Tc_TcContext*_T264;struct Cyc_Session_Session*_T265;void*_T266;struct Cyc_Absyn_Exp*_T267;void*_T268;void*_T269;struct Cyc_Tc_TcContext*_T26A;struct Cyc_Session_Session*_T26B;struct Cyc_Tc_TcContext*_T26C;struct Cyc_Tcenv_Tenv*_T26D;struct Cyc_Absyn_Stmt*_T26E;_Bool _T26F;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T270;struct Cyc_Core_Opt**_T271;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T272;struct Cyc_Absyn_Exp**_T273;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T274;void**_T275;struct Cyc_Absyn_Pat*_T276;int*_T277;unsigned _T278;_Bool _T279;struct Cyc_Absyn_Exp**_T27A;struct Cyc_Absyn_Exp*_T27B;void*_T27C;struct Cyc_Tc_TcContext*_T27D;struct Cyc_Tcenv_Tenv*_T27E;struct Cyc_Absyn_Pat*_T27F;void**_T280;struct Cyc_Absyn_Exp*_T281;_Bool*_T282;struct Cyc_Core_Opt**_T283;struct Cyc_Core_Opt*_T284;struct Cyc_Tcpat_TcPatResult _T285;struct Cyc_Absyn_Pat*_T286;void*_T287;struct Cyc_Absyn_Exp*_T288;void*_T289;struct Cyc_Tc_TcContext*_T28A;struct Cyc_Session_Session*_T28B;void*_T28C;void*_T28D;_Bool _T28E;struct Cyc_Tc_TcContext*_T28F;struct Cyc_Session_Session*_T290;struct Cyc_List_List*_T291;struct Cyc_Absyn_Exp*_T292;void*_T293;_Bool _T294;struct Cyc_Warn_String_Warn_Warg_struct _T295;struct Cyc_Warn_Typ_Warn_Warg_struct _T296;struct Cyc_Warn_String_Warn_Warg_struct _T297;struct Cyc_Warn_Typ_Warn_Warg_struct _T298;struct Cyc_Tc_TcContext*_T299;struct Cyc_Session_Session*_T29A;struct Cyc_Warn_Context*_T29B;struct Cyc_Absyn_Decl*_T29C;unsigned _T29D;struct _fat_ptr _T29E;struct Cyc_Tc_TcContext*_T29F;struct Cyc_Session_Session*_T2A0;void*_T2A1;void*_T2A2;struct Cyc_Tc_TcContext*_T2A3;struct Cyc_Session_Session*_T2A4;struct Cyc_Tcenv_Tenv*_T2A5;struct Cyc_Absyn_Pat*_T2A6;struct Cyc_Tcpat_TcPatResult*_T2A7;struct Cyc_Tcpat_TcPatResult*_T2A8;_Bool _T2A9;struct Cyc_Absyn_Pat*_T2AA;unsigned _T2AB;struct Cyc_Tcenv_Tenv*_T2AC;struct Cyc_Absyn_Pat*_T2AD;void**_T2AE;struct Cyc_Tc_TcContext*_T2AF;struct Cyc_Absyn_Stmt*_T2B0;unsigned _T2B1;struct Cyc_Tcenv_Tenv*_T2B2;struct Cyc_Tcpat_TcPatResult _T2B3;struct Cyc_Absyn_Stmt*_T2B4;_Bool _T2B5;struct Cyc_List_List*_T2B6;void*_T2B7;struct Cyc_Absyn_Vardecl*_T2B8;struct Cyc_Tc_TcContext*_T2B9;struct Cyc_Absyn_Stmt*_T2BA;unsigned _T2BB;struct Cyc_Tcenv_Tenv*_T2BC;struct Cyc_List_List*_T2BD;struct Cyc_Absyn_Kind*_T2BE;struct Cyc_Absyn_Kind*_T2BF;_Bool _T2C0;_Bool _T2C1;struct Cyc_List_List*_T2C2;void*_T2C3;struct Cyc_Absyn_Vardecl*_T2C4;void*_T2C5;struct Cyc_List_List*_T2C6;struct Cyc_Tc_TcContext*_T2C7;struct Cyc_Tcenv_Tenv*_T2C8;struct Cyc_Absyn_Stmt*_T2C9;_Bool _T2CA;struct Cyc_Absyn_Stmt*_T2CB;struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T2CC;struct Cyc_Absyn_Stmt*_T2CD;void*_T2CE;struct Cyc_Absyn_Stmt*_T2CF;unsigned _T2D0;struct Cyc_Absyn_Stmt*_T2D1;unsigned _T2D2;void*_T2D3;struct Cyc_Absyn_Stmt*_T2D4;unsigned _T2D5;struct Cyc_Absyn_Stmt*_T2D6;struct Cyc_Absyn_Vardecl*_T2D7;struct Cyc_Absyn_Vardecl*_T2D8;void**_T2D9;struct Cyc_Absyn_Vardecl*_T2DA;void**_T2DB;void**_T2DC;struct Cyc_Absyn_Exp*_T2DD;uintptr_t _T2DE;struct _tuple2*_T2DF;struct Cyc_List_List*_T2E0;struct _fat_ptr*_T2E1;struct _fat_ptr _T2E2;_Bool _T2E3;struct _tuple2*_T2E4;struct _fat_ptr*_T2E5;struct Cyc_Tc_TcContext*_T2E6;struct Cyc_Session_Session*_T2E7;struct Cyc_Core_Opt*_T2E8;struct Cyc_Absyn_Kind*_T2E9;struct Cyc_Tc_TcContext*_T2EA;struct Cyc_Session_Session*_T2EB;struct Cyc_Core_Opt*_T2EC;struct Cyc_Absyn_Kind*_T2ED;struct Cyc_Tc_TcContext*_T2EE;struct Cyc_Session_Session*_T2EF;struct Cyc_Core_Opt*_T2F0;struct Cyc_Absyn_Kind*_T2F1;union Cyc_Absyn_AggrInfo _T2F2;struct Cyc_List_List*_T2F3;struct _fat_ptr _T2F4;void*_T2F5;void*_T2F6;void*_T2F7;struct Cyc_Absyn_Tqual _T2F8;void*_T2F9;void*_T2FA;struct Cyc_Tc_TcContext*_T2FB;struct Cyc_Absyn_Stmt*_T2FC;unsigned _T2FD;struct Cyc_Tcenv_Tenv*_T2FE;struct Cyc_List_List*_T2FF;struct Cyc_Absyn_Kind*_T300;struct Cyc_Absyn_Kind*_T301;_Bool _T302;_Bool _T303;void*_T304;struct Cyc_Tc_TcContext*_T305;struct Cyc_Tcenv_Tenv*_T306;void**_T307;struct Cyc_Absyn_Exp*_T308;struct Cyc_Tc_TcContext*_T309;struct Cyc_Session_Session*_T30A;void*_T30B;void*_T30C;_Bool _T30D;struct Cyc_Tc_TcContext*_T30E;struct Cyc_Session_Session*_T30F;struct Cyc_List_List*_T310;struct Cyc_Absyn_Exp*_T311;void*_T312;_Bool _T313;struct Cyc_Warn_String_Warn_Warg_struct _T314;struct Cyc_Warn_Typ_Warn_Warg_struct _T315;struct Cyc_Warn_String_Warn_Warg_struct _T316;struct Cyc_Warn_Typ_Warn_Warg_struct _T317;struct Cyc_Tc_TcContext*_T318;struct Cyc_Session_Session*_T319;struct Cyc_Warn_Context*_T31A;struct Cyc_Absyn_Stmt*_T31B;unsigned _T31C;struct _fat_ptr _T31D;_Bool _T31E;struct Cyc_Warn_String_Warn_Warg_struct _T31F;struct Cyc_Tc_TcContext*_T320;struct Cyc_Session_Session*_T321;struct Cyc_Warn_Context*_T322;struct Cyc_Absyn_Stmt*_T323;unsigned _T324;struct _fat_ptr _T325;void**_T326;struct Cyc_Tcenv_Tenv*_T327;void*_T328;_Bool _T329;_Bool _T32A;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T32B;struct Cyc_Absyn_Stmt*_T32C;unsigned _T32D;struct Cyc_Tcenv_Tenv*_T32E;struct Cyc_List_List*_T32F;struct Cyc_Tcenv_Tenv*_T330;void*_T331;_Bool _T332;_Bool _T333;struct Cyc_Tc_TcContext*_T334;struct Cyc_Absyn_Stmt*_T335;unsigned _T336;struct Cyc_Tcenv_Tenv*_T337;struct Cyc_List_List*_T338;struct Cyc_Absyn_Kind*_T339;struct Cyc_Absyn_Kind*_T33A;_Bool _T33B;_Bool _T33C;void**_T33D;void*_T33E;struct Cyc_Tc_TcContext*_T33F;struct Cyc_Session_Session*_T340;void**_T341;void*_T342;void*_T343;_Bool _T344;struct _fat_ptr _T345;struct _fat_ptr _T346;struct Cyc_Tc_TcContext*_T347;struct Cyc_Tcenv_Tenv*_T348;struct Cyc_Absyn_Stmt*_T349;_Bool _T34A;struct Cyc_Warn_String_Warn_Warg_struct _T34B;struct Cyc_Tc_TcContext*_T34C;struct Cyc_Session_Session*_T34D;struct Cyc_Warn_Context*_T34E;struct Cyc_Absyn_Decl*_T34F;unsigned _T350;struct _fat_ptr _T351;struct Cyc_Absyn_Fndecl*_T352;enum Cyc_Absyn_Scope _T353;int _T354;struct Cyc_Warn_String_Warn_Warg_struct _T355;struct Cyc_Tc_TcContext*_T356;struct Cyc_Session_Session*_T357;struct Cyc_Warn_Context*_T358;struct Cyc_Absyn_Decl*_T359;unsigned _T35A;struct _fat_ptr _T35B;struct Cyc_Tc_TcContext*_T35C;struct Cyc_Session_Session*_T35D;struct Cyc_Absyn_Decl*_T35E;unsigned _T35F;struct Cyc_Absyn_Fndecl*_T360;struct Cyc_Absyn_FnInfo _T361;struct Cyc_List_List*_T362;_Bool _T363;struct Cyc_Tc_TcContext*_T364;struct Cyc_Absyn_Decl*_T365;unsigned _T366;struct Cyc_Tcenv_Tenv*_T367;struct Cyc_Absyn_Fndecl*_T368;struct Cyc_Absyn_Fndecl*_T369;void*_T36A;struct Cyc_Absyn_Fndecl*_T36B;struct Cyc_Absyn_FnInfo _T36C;struct Cyc_List_List*_T36D;struct Cyc_Absyn_Vardecl*_T36E;struct Cyc_Absyn_Fndecl*_T36F;struct Cyc_Absyn_Vardecl*_T370;struct Cyc_Absyn_Fndecl*_T371;struct Cyc_Absyn_Vardecl*_T372;struct Cyc_Absyn_Vardecl*_T373;struct Cyc_Absyn_Vardecl*_T374;void*_T375;void*_T376;void*_T377;struct Cyc_Absyn_Tqual _T378;void*_T379;void*_T37A;struct Cyc_Absyn_Vardecl*_T37B;struct Cyc_Absyn_Vardecl*_T37C;struct Cyc_Absyn_Vardecl*_T37D;struct Cyc_Absyn_Vardecl*_T37E;struct Cyc_Absyn_Vardecl*_T37F;struct Cyc_Absyn_Fndecl*_T380;struct Cyc_Absyn_Stmt*_T381;int _T382;struct Cyc_Absyn_Vardecl*_T383;struct Cyc_Absyn_Fndecl*_T384;struct Cyc_Tcenv_Tenv*_T385;struct Cyc_Tcenv_Fenv*_T386;struct Cyc_Tcenv_Tenv*_T387;struct Cyc_Tc_TcContext*_T388;struct Cyc_Session_Session*_T389;struct Cyc_Absyn_Decl*_T38A;unsigned _T38B;struct Cyc_Tcenv_Fenv*_T38C;struct Cyc_Absyn_Fndecl*_T38D;struct Cyc_Tc_TcContext*_T38E;struct Cyc_Tcenv_Tenv*_T38F;struct Cyc_Absyn_Fndecl*_T390;struct Cyc_Absyn_Stmt*_T391;_Bool _T392;struct Cyc_Tcenv_Tenv*_T393;struct Cyc_Tc_TcContext*_T394;struct Cyc_Tcenv_Tenv*_T395;struct Cyc_Absyn_Stmt*_T396;_Bool _T397;struct Cyc_Warn_String_Warn_Warg_struct _T398;struct Cyc_Warn_String_Warn_Warg_struct _T399;struct Cyc_Warn_String_Warn_Warg_struct _T39A;struct _fat_ptr _T39B;_T0= s0;{
void*_T39C=_T0->r;struct Cyc_Absyn_Decl*_T39D;struct Cyc_Absyn_Stmt*_T39E;struct Cyc_Absyn_Stmt*_T39F;struct Cyc_Absyn_Exp*_T3A0;void*_T3A1;void*_T3A2;void*_T3A3;_T1= (int*)_T39C;_T2= *_T1;switch(_T2){case 0:
# 162
 return;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T3A4=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T39C;_T3A3= _T3A4->f1;}{struct Cyc_Absyn_Exp*e=_T3A3;
# 165
Cyc_Tcexp_tcExp(ctx,te,0,e);_T3= 
Cyc_Tcenv_in_stmt_exp(te);if(_T3)goto _TL2C;else{goto _TL2E;}
_TL2E: Cyc_Tcstmt_simplify_unused_result_exp(e);goto _TL2D;_TL2C: _TL2D:
 return;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T3A4=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T39C;_T3A3= _T3A4->f1;_T3A2= _T3A4->f2;}{struct Cyc_Absyn_Stmt*s1=_T3A3;struct Cyc_Absyn_Stmt*s2=_T3A2;_T4= ctx;_T5= te;_T6= s1;_T7= (_Bool)1;
# 171
Cyc_Tcstmt_tcStmt(_T4,_T5,_T6,_T7);_T8= ctx;_T9= te;_TA= s2;_TB= (_Bool)1;
Cyc_Tcstmt_tcStmt(_T8,_T9,_TA,_TB);
return;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T3A4=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T39C;_T3A3= _T3A4->f1;}{struct Cyc_Absyn_Exp*eopt=_T3A3;
# 176
void*t=Cyc_Tcenv_return_typ(te);
if(eopt!=0)goto _TL2F;_TC= 
Cyc_Tcutil_is_void_type(t);if(_TC)goto _TL31;else{goto _TL33;}
_TL33: _TD= Cyc_Tcutil_is_any_float_type(t);if(_TD)goto _TL36;else{goto _TL37;}_TL37: _TE= Cyc_Tcutil_is_any_int_type(t);if(_TE)goto _TL36;else{goto _TL34;}
_TL36:{struct Cyc_Warn_String_Warn_Warg_struct _T3A4;_T3A4.tag= 0;
({__typeof__(_tag_fat("should return a value of type ",sizeof(char),31U))_T3A5=_tag_fat("should return a value of type ",sizeof(char),31U);_T3A4.f1= _T3A5;});_TF= _T3A4;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A4=_TF;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3A5;_T3A5.tag= 2;_T3A5.f1= t;_T10= _T3A5;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3A5=_T10;void*_T3A6[2];_T3A6[0]= & _T3A4;_T3A6[1]= & _T3A5;_T11= 
# 180
_check_null(ctx);_T12= _T11->sess;_T13= _T12->diag;_T14= s0;_T15= _T14->loc;_T16= _tag_fat(_T3A6,sizeof(void*),2);Cyc_Warn_warning2(_T13,10U,_T15,_T16);}}goto _TL35;
# 183
_TL34:{struct Cyc_Warn_String_Warn_Warg_struct _T3A4;_T3A4.tag= 0;({__typeof__(_tag_fat("must return a value of type ",sizeof(char),29U))_T3A5=_tag_fat("must return a value of type ",sizeof(char),29U);_T3A4.f1= _T3A5;});_T17= _T3A4;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A4=_T17;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3A5;_T3A5.tag= 2;_T3A5.f1= t;_T18= _T3A5;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3A5=_T18;void*_T3A6[2];_T3A6[0]= & _T3A4;_T3A6[1]= & _T3A5;_T19= _check_null(ctx);_T1A= _T19->sess;_T1B= _T1A->diag;_T1C= s0;_T1D= _T1C->loc;_T1E= _tag_fat(_T3A6,sizeof(void*),2);Cyc_Warn_error2(_T1B,_T1D,_T1E);}}_TL35: goto _TL32;_TL31: _TL32:
# 185
 return;_TL2F: _T1F= ctx;_T20= te;_T21= & t;_T22= eopt;
# 188
Cyc_Tcexp_tcExp(_T1F,_T20,_T21,_T22);_T23= 
_check_null(ctx);_T24= _T23->sess;_T25= Cyc_Tcenv_curr_aquals_bounds(te);_T26= eopt;_T27= t;_T28= Cyc_Tcutil_coerce_arg(_T24,_T25,_T26,_T27,0);if(_T28)goto _TL38;else{goto _TL3A;}
_TL3A:{struct Cyc_Warn_String_Warn_Warg_struct _T3A4;_T3A4.tag= 0;({__typeof__(_tag_fat("returns value of type ",sizeof(char),23U))_T3A5=_tag_fat("returns value of type ",sizeof(char),23U);_T3A4.f1= _T3A5;});_T29= _T3A4;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A4=_T29;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3A5;_T3A5.tag= 3;_T2B= eopt;_T3A5.f1= _T2B->topt;_T2A= _T3A5;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3A5=_T2A;{struct Cyc_Warn_String_Warn_Warg_struct _T3A6;_T3A6.tag= 0;
({__typeof__(_tag_fat(" but requires ",sizeof(char),15U))_T3A7=_tag_fat(" but requires ",sizeof(char),15U);_T3A6.f1= _T3A7;});_T2C= _T3A6;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A6=_T2C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3A7;_T3A7.tag= 2;_T3A7.f1= t;_T2D= _T3A7;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3A7=_T2D;void*_T3A8[4];_T3A8[0]= & _T3A4;_T3A8[1]= & _T3A5;_T3A8[2]= & _T3A6;_T3A8[3]= & _T3A7;_T2E= ctx;_T2F= _T2E->sess;_T30= _T2F->diag;_T31= s0;_T32= _T31->loc;_T33= _tag_fat(_T3A8,sizeof(void*),4);Cyc_Warn_error2(_T30,_T32,_T33);}}}}_T34= ctx;_T35= _T34->sess;
Cyc_Unify_explain_failure(_T35);goto _TL39;_TL38: _TL39: _T36= ctx;_T37= _T36->sess;_T38= eopt;_T39= _T38->loc;_T3A= 
# 194
Cyc_Tcenv_curr_aquals_bounds(te);_T3B= t;_T3C= eopt;Cyc_Tcexp_check_consume(_T37,_T39,_T3A,_T3B,_T3C);
return;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T3A4=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T39C;_T3A3= _T3A4->f1;_T3A2= _T3A4->f2;_T3A1= _T3A4->f3;}{struct Cyc_Absyn_Exp*e=_T3A3;struct Cyc_Absyn_Stmt*s1=_T3A2;struct Cyc_Absyn_Stmt*s2=_T3A1;_T3D= ctx;_T3E= te;_T3F= e;_T40= 
# 198
_tag_fat("if statement",sizeof(char),13U);Cyc_Tcexp_tcTest(_T3D,_T3E,_T3F,_T40);_T41= ctx;_T42= te;_T43= s1;_T44= (_Bool)1;
Cyc_Tcstmt_tcStmt(_T41,_T42,_T43,_T44);_T45= ctx;_T46= te;_T47= s2;_T48= (_Bool)1;
Cyc_Tcstmt_tcStmt(_T45,_T46,_T47,_T48);
return;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T3A4=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T39C;_T49= _T3A4->f1;_T3A3= _T49.f0;_T4A= _T3A4->f1;_T3A2= _T4A.f1;_T3A1= _T3A4->f2;}{struct Cyc_Absyn_Exp*e=_T3A3;struct Cyc_Absyn_Stmt*cont_s=_T3A2;struct Cyc_Absyn_Stmt*s=_T3A1;_T4B= ctx;_T4C= te;_T4D= e;_T4E= 
# 204
_tag_fat("while loop",sizeof(char),11U);Cyc_Tcexp_tcTest(_T4B,_T4C,_T4D,_T4E);_T4F= ctx;_T50= te;_T51= s;_T52= (_Bool)1;
Cyc_Tcstmt_tcStmt(_T4F,_T50,_T51,_T52);
return;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T3A4=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T39C;_T3A3= _T3A4->f1;_T53= _T3A4->f2;_T3A2= _T53.f0;_T54= _T3A4->f2;_T3A1= _T54.f1;_T55= _T3A4->f3;_T3A0= _T55.f0;_T56= _T3A4->f3;_T39F= _T56.f1;_T39E= _T3A4->f4;}{struct Cyc_Absyn_Exp*e1=_T3A3;struct Cyc_Absyn_Exp*e2=_T3A2;struct Cyc_Absyn_Stmt*guard_s=_T3A1;struct Cyc_Absyn_Exp*e3=_T3A0;struct Cyc_Absyn_Stmt*cont_s=_T39F;struct Cyc_Absyn_Stmt*s=_T39E;
# 209
Cyc_Tcexp_tcExp(ctx,te,0,e1);_T57= ctx;_T58= te;_T59= e2;_T5A= 
_tag_fat("for loop",sizeof(char),9U);Cyc_Tcexp_tcTest(_T57,_T58,_T59,_T5A);_T5B= ctx;_T5C= te;_T5D= s;_T5E= (_Bool)1;
Cyc_Tcstmt_tcStmt(_T5B,_T5C,_T5D,_T5E);
Cyc_Tcexp_tcExp(ctx,te,0,e3);
Cyc_Tcstmt_simplify_unused_result_exp(e3);
return;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T3A4=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T39C;_T3A3= _T3A4->f1;_T5F= _T3A4->f2;_T3A2= _T5F.f0;_T60= _T3A4->f2;_T3A1= _T60.f1;}{struct Cyc_Absyn_Stmt*s=_T3A3;struct Cyc_Absyn_Exp*e=_T3A2;struct Cyc_Absyn_Stmt*cont_s=_T3A1;_T61= ctx;_T62= te;_T63= s;_T64= (_Bool)1;
# 217
Cyc_Tcstmt_tcStmt(_T61,_T62,_T63,_T64);_T65= ctx;_T66= te;_T67= e;_T68= 
_tag_fat("do loop",sizeof(char),8U);Cyc_Tcexp_tcTest(_T65,_T66,_T67,_T68);
return;}case 6: goto _LL14;case 7: _LL14: goto _LL16;case 8: _LL16:
# 224
 return;case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T3A4=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T39C;_T3A3= _T3A4->f1;_T3A2= _T3A4->f2;}{struct _fat_ptr*l=_T3A3;struct Cyc_Absyn_Stmt*s=_T3A2;
# 229
struct Cyc_Absyn_Tvar*tv;tv= _cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T69= tv;{struct _fat_ptr*_T3A4=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _T3A5;_T3A5.tag= 0;_T6D= l;_T3A5.f1= *_T6D;_T6C= _T3A5;}{struct Cyc_String_pa_PrintArg_struct _T3A5=_T6C;void*_T3A6[1];_T3A6[0]= & _T3A5;_T6E= _tag_fat("`%s",sizeof(char),4U);_T6F= _tag_fat(_T3A6,sizeof(void*),1);_T6B= Cyc_aprintf(_T6E,_T6F);}*_T3A4= _T6B;_T6A= (struct _fat_ptr*)_T3A4;}_T69->name= _T6A;_T70= tv;_T71= _check_null(ctx);_T72= _T71->sess;({__typeof__(Cyc_Tcutil_new_tvar_id(_T72))_T3A4=Cyc_Tcutil_new_tvar_id(_T72);_T70->identity= _T3A4;});_T73= tv;_T74= & Cyc_Kinds_ek;_T75= (struct Cyc_Absyn_Kind*)_T74;
({__typeof__(Cyc_Kinds_kind_to_bound(_T75))_T3A4=Cyc_Kinds_kind_to_bound(_T75);_T73->kind= _T3A4;});_T76= tv;_T76->aquals_bound= 0;_T77= ctx;_T78= s0;_T79= _T78->loc;_T7A= te;_T7B= tv;_T7C= 
Cyc_Tcenv_new_named_block(_T79,_T7A,_T7B);_T7D= s;_T7E= (_Bool)0;Cyc_Tcstmt_tcStmt(_T77,_T7C,_T7D,_T7E);
return;}case 11:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T3A4=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T39C;_T3A3= _T3A4->f1;_T7F= (struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T39C;_T80= & _T7F->f2;_T3A2= (struct Cyc_Absyn_Switch_clause***)_T80;}{struct Cyc_List_List*es=_T3A3;struct Cyc_Absyn_Switch_clause***clauseopt=_T3A2;
# 235
const struct _tuple15*trip_opt=Cyc_Tcenv_process_fallthru(te,s0,clauseopt);
if(trip_opt!=0)goto _TL3B;{struct Cyc_Warn_String_Warn_Warg_struct _T3A4;_T3A4.tag= 0;
({__typeof__(_tag_fat("fallthru in a last case",sizeof(char),24U))_T3A5=_tag_fat("fallthru in a last case",sizeof(char),24U);_T3A4.f1= _T3A5;});_T81= _T3A4;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A4=_T81;void*_T3A5[1];_T3A5[0]= & _T3A4;_T82= _check_null(ctx);_T83= _T82->sess;_T84= _T83->diag;_T85= s0;_T86= _T85->loc;_T87= _tag_fat(_T3A5,sizeof(void*),1);Cyc_Warn_error2(_T84,_T86,_T87);}
return;_TL3B: _T88= trip_opt;{
# 240
struct _tuple15 _T3A4=*_T88;struct Cyc_List_List*_T3A5;struct Cyc_List_List*_T3A6;_T3A6= _T3A4.f1;_T3A5= _T3A4.f2;{struct Cyc_List_List*tvs=_T3A6;struct Cyc_List_List*ts_orig=_T3A5;{struct _tuple16 _T3A7;_T8A= te;
_T3A7.f0= _T8A->sess;({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_T3A8=Cyc_Tcenv_lookup_type_vars(te);_T3A7.f1= _T3A8;});_T89= _T3A7;}{struct _tuple16 inst_env=_T89;_T8B= & Cyc_Tcutil_make_inst_var__fn;_T8C= & inst_env;_T8D= (void*)_T8C;_T8E= tvs;{
struct Cyc_List_List*instantiation=Cyc_List_map_c(_T8B,_T8D,_T8E);{struct _tuple16 _T3A7;_T90= te;
_T3A7.f0= _T90->sess;_T3A7.f1= instantiation;_T8F= _T3A7;}{struct _tuple16 subst_env=_T8F;_T91= & Cyc_Tcstmt_substitute_with__fn;_T92= & subst_env;_T93= (void*)_T92;_T94= ts_orig;{
struct Cyc_List_List*ts=Cyc_List_map_c(_T91,_T93,_T94);
_TL40: if(ts!=0)goto _TL41;else{goto _TL3F;}_TL41: if(es!=0)goto _TL3E;else{goto _TL3F;}
# 247
_TL3E: _T95= ctx;_T96= te;_T97= es;_T98= _T97->hd;_T99= (struct Cyc_Absyn_Exp*)_T98;Cyc_Tcexp_tcExp(_T95,_T96,0,_T99);_T9A= 
_check_null(ctx);_T9B= _T9A->sess;_T9C= Cyc_Tcenv_curr_aquals_bounds(te);_T9D= es;_T9E= _T9D->hd;_T9F= (struct Cyc_Absyn_Exp*)_T9E;_TA0= ts;_TA1= _TA0->hd;_TA2= Cyc_Tcutil_coerce_arg(_T9B,_T9C,_T9F,_TA1,0);if(_TA2)goto _TL42;else{goto _TL44;}
_TL44:{struct Cyc_Warn_String_Warn_Warg_struct _T3A7;_T3A7.tag= 0;({__typeof__(_tag_fat("fallthru argument has type ",sizeof(char),28U))_T3A8=_tag_fat("fallthru argument has type ",sizeof(char),28U);_T3A7.f1= _T3A8;});_TA3= _T3A7;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A7=_TA3;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3A8;_T3A8.tag= 3;_TA5= es;_TA6= _TA5->hd;_TA7= (struct Cyc_Absyn_Exp*)_TA6;_T3A8.f1= _TA7->topt;_TA4= _T3A8;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3A8=_TA4;{struct Cyc_Warn_String_Warn_Warg_struct _T3A9;_T3A9.tag= 0;
({__typeof__(_tag_fat("but pattern variable has type ",sizeof(char),31U))_T3AA=_tag_fat("but pattern variable has type ",sizeof(char),31U);_T3A9.f1= _T3AA;});_TA8= _T3A9;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A9=_TA8;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3AA;_T3AA.tag= 2;_TAA= ts;_T3AA.f1= _TAA->hd;_TA9= _T3AA;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3AA=_TA9;void*_T3AB[4];_T3AB[0]= & _T3A7;_T3AB[1]= & _T3A8;_T3AB[2]= & _T3A9;_T3AB[3]= & _T3AA;_TAB= ctx;_TAC= _TAB->sess;_TAD= _TAC->diag;_TAE= s0;_TAF= _TAE->loc;_TB0= _tag_fat(_T3AB,sizeof(void*),4);Cyc_Warn_error2(_TAD,_TAF,_TB0);}}}}_TB1= ctx;_TB2= _TB1->sess;
Cyc_Unify_explain_failure(_TB2);goto _TL43;_TL42: _TL43: _TB3= ctx;_TB4= _TB3->sess;_TB5= es;_TB6= _TB5->hd;_TB7= (struct Cyc_Absyn_Exp*)_TB6;_TB8= _TB7->loc;_TB9= 
# 253
Cyc_Tcenv_curr_aquals_bounds(te);_TBA= ts;_TBB= _TBA->hd;_TBC= es;_TBD= _TBC->hd;_TBE= (struct Cyc_Absyn_Exp*)_TBD;Cyc_Tcexp_check_consume(_TB4,_TB8,_TB9,_TBB,_TBE);_TBF= ts;
# 245
ts= _TBF->tl;_TC0= es;es= _TC0->tl;goto _TL40;_TL3F:
# 256
 if(es==0)goto _TL45;{struct Cyc_Warn_String_Warn_Warg_struct _T3A7;_T3A7.tag= 0;
({__typeof__(_tag_fat("too many arguments in explicit fallthru",sizeof(char),40U))_T3A8=_tag_fat("too many arguments in explicit fallthru",sizeof(char),40U);_T3A7.f1= _T3A8;});_TC1= _T3A7;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A7=_TC1;void*_T3A8[1];_T3A8[0]= & _T3A7;_TC2= _check_null(ctx);_TC3= _TC2->sess;_TC4= _TC3->diag;_TC5= s0;_TC6= _TC5->loc;_TC7= _tag_fat(_T3A8,sizeof(void*),1);Cyc_Warn_error2(_TC4,_TC6,_TC7);}goto _TL46;_TL45: _TL46:
 if(ts==0)goto _TL47;{struct Cyc_Warn_String_Warn_Warg_struct _T3A7;_T3A7.tag= 0;
({__typeof__(_tag_fat("too few arguments in explicit fallthru",sizeof(char),39U))_T3A8=_tag_fat("too few arguments in explicit fallthru",sizeof(char),39U);_T3A7.f1= _T3A8;});_TC8= _T3A7;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A7=_TC8;void*_T3A8[1];_T3A8[0]= & _T3A7;_TC9= _check_null(ctx);_TCA= _TC9->sess;_TCB= _TCA->diag;_TCC= s0;_TCD= _TCC->loc;_TCE= _tag_fat(_T3A8,sizeof(void*),1);Cyc_Warn_error2(_TCB,_TCD,_TCE);}goto _TL48;_TL47: _TL48:
 return;}}}}}}}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T3A4=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T39C;_TCF= (struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T39C;_TD0= & _TCF->f1;_T3A3= (struct Cyc_Absyn_Exp**)_TD0;_T3A2= _T3A4->f2;_TD1= (struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T39C;_TD2= & _TD1->f3;_T3A1= (void**)_TD2;}{struct Cyc_Absyn_Exp**exp=_T3A3;struct Cyc_List_List*scs0=_T3A2;void**dtp=(void**)_T3A1;_TD3= 
# 264
Cyc_Tcstmt_make_var_exp(ctx,exp,s0);if(!_TD3)goto _TL49;
Cyc_Tcstmt_tcStmt(ctx,te,s0,new_block);
return;_TL49: _TD4= exp;{
# 269
struct Cyc_Absyn_Exp*e=*_TD4;
void*t=Cyc_Tcexp_tcExp(ctx,te,0,e);_TD5= 
# 272
_check_null(ctx);_TD6= _TD5->sess;_TD7= e;_TD8= _TD7->loc;_TD9= Cyc_Tcenv_curr_aquals_bounds(te);_TDA= t;_TDB= e;Cyc_Tcexp_check_consume(_TD6,_TD8,_TD9,_TDA,_TDB);{
# 276
struct Cyc_Tcpat_TcPatResult this_pattern;
struct Cyc_Tcpat_TcPatResult*next_pattern=0;
_Bool first_case=(_Bool)1;
_Bool pats_ok=(_Bool)1;{
struct Cyc_List_List*scs=scs0;_TL4E: if(scs!=0)goto _TL4C;else{goto _TL4D;}
_TL4C: _TDC= first_case;if(!_TDC)goto _TL4F;
first_case= (_Bool)0;_TDD= ctx;_TDE= te;_TDF= scs;_TE0= _TDF->hd;_TE1= (struct Cyc_Absyn_Switch_clause*)_TE0;_TE2= _TE1->pattern;_TE3= & t;_TE4= e;_TE5= & pats_ok;
this_pattern= Cyc_Tcstmt_tc_pat(_TDD,_TDE,_TE2,_TE3,_TE4,_TE5);goto _TL50;
# 285
_TL4F: _TE6= _check_null(next_pattern);this_pattern= *_TE6;_TL50: _TE7= scs;_TE8= _TE7->tl;
# 287
if(_TE8==0)goto _TL51;{struct Cyc_Tcpat_TcPatResult*_T3A4=_cycalloc(sizeof(struct Cyc_Tcpat_TcPatResult));_TEA= ctx;_TEB= te;_TEC= scs;_TED= _TEC->tl;_TEE= _TED->hd;_TEF= (struct Cyc_Absyn_Switch_clause*)_TEE;_TF0= _TEF->pattern;_TF1= & t;_TF2= e;_TF3= & pats_ok;
({__typeof__(Cyc_Tcstmt_tc_pat(_TEA,_TEB,_TF0,_TF1,_TF2,_TF3))_T3A5=Cyc_Tcstmt_tc_pat(_TEA,_TEB,_TF0,_TF1,_TF2,_TF3);*_T3A4= _T3A5;});_TE9= (struct Cyc_Tcpat_TcPatResult*)_T3A4;}next_pattern= _TE9;_TF4= next_pattern;_TF5= _TF4->tvars_and_effconstr_opt;
if(_TF5==0)goto _TL53;_TF6= next_pattern;_TF7= _TF6->tvars_and_effconstr_opt;_TF8= *_TF7;_TF9= _TF8.f1;if(_TF9==0)goto _TL53;
# 291
te= Cyc_Tcenv_clear_fallthru(te);goto _TL54;
# 293
_TL53: _TFA= next_pattern;_TFB= _TFA->patvars;_TFC= Cyc_List_split(_TFB);_TFD= _TFC.f0;_TFE= Cyc_Tcutil_filter_nulls(_TFD);{struct Cyc_List_List*vs=Cyc_List_imp_rev(_TFE);_T100= next_pattern;_T101= _T100->tvars_and_effconstr_opt;
if(_T101!=0)goto _TL55;_TFF= 0;goto _TL56;_TL55: _T102= & Cyc_Tcutil_pair_tvar__fn;_T103= next_pattern;_T104= _T103->tvars_and_effconstr_opt;_T105= *_T104;_T106= _T105.f0;_TFF= 
# 296
Cyc_List_map(_T102,_T106);_TL56: {
# 294
struct Cyc_List_List*new_tvs=_TFF;_T107= te;_T108= new_tvs;_T109= vs;_T10A= scs;_T10B= _T10A->tl;_T10C= 
# 297
_check_null(_T10B);_T10D= _T10C->hd;_T10E= (struct Cyc_Absyn_Switch_clause*)_T10D;te= Cyc_Tcenv_set_fallthru(_T107,_T108,_T109,_T10E);}}_TL54: goto _TL52;
# 300
_TL51: te= Cyc_Tcenv_clear_fallthru(te);_TL52: _T10F= scs;_T110= _T10F->hd;_T111= (struct Cyc_Absyn_Switch_clause*)_T110;{
# 302
struct Cyc_Absyn_Pat*p=_T111->pattern;_T112= ctx;_T113= _T112->sess;_T114= scs;_T115= _T114->hd;_T116= (struct Cyc_Absyn_Switch_clause*)_T115;_T117= _T116->loc;_T118= t;_T119= p;_T11A= _T119->topt;_T11B= 
_check_null(_T11A);{enum Cyc_Absyn_Coercion _c=Cyc_Subtype_coercible_exact(_T113,_T117,_T118,_T11B);_T11C= _c;_T11D= (int)_T11C;
if(_T11D!=0)goto _TL57;{struct Cyc_Warn_String_Warn_Warg_struct _T3A4;_T3A4.tag= 0;
# 306
({__typeof__(_tag_fat("switch on type ",sizeof(char),16U))_T3A5=_tag_fat("switch on type ",sizeof(char),16U);_T3A4.f1= _T3A5;});_T11E= _T3A4;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A4=_T11E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3A5;_T3A5.tag= 2;_T3A5.f1= t;_T11F= _T3A5;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3A5=_T11F;{struct Cyc_Warn_String_Warn_Warg_struct _T3A6;_T3A6.tag= 0;
({__typeof__(_tag_fat(" but case expects type ",sizeof(char),24U))_T3A7=_tag_fat(" but case expects type ",sizeof(char),24U);_T3A6.f1= _T3A7;});_T120= _T3A6;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A6=_T120;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3A7;_T3A7.tag= 3;_T122= p;_T3A7.f1= _T122->topt;_T121= _T3A7;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3A7=_T121;void*_T3A8[4];_T3A8[0]= & _T3A4;_T3A8[1]= & _T3A5;_T3A8[2]= & _T3A6;_T3A8[3]= & _T3A7;_T123= ctx;_T124= _T123->sess;_T125= _T124->diag;_T126= scs;_T127= _T126->hd;_T128= (struct Cyc_Absyn_Switch_clause*)_T127;_T129= _T128->loc;_T12A= _tag_fat(_T3A8,sizeof(void*),4);Cyc_Warn_error2(_T125,_T129,_T12A);}}}}_T12B= ctx;_T12C= _T12B->sess;
Cyc_Unify_explain_failure(_T12C);
pats_ok= (_Bool)0;goto _TL58;
# 311
_TL57: _T12D= te;_T12E= p;_T12F= & this_pattern;_T130= (struct Cyc_Tcpat_TcPatResult*)_T12F;Cyc_Tcpat_check_pat_regions(_T12D,_T12E,_T130);_TL58: _T131= scs;_T132= _T131->hd;_T133= (struct Cyc_Absyn_Switch_clause*)_T132;{struct Cyc_Core_Opt*_T3A4=_cycalloc(sizeof(struct Cyc_Core_Opt));_T135= this_pattern;
# 313
_T3A4->v= _T135.patvars;_T134= (struct Cyc_Core_Opt*)_T3A4;}_T133->pat_vars= _T134;_T136= ctx;_T137= scs;_T138= _T137->hd;_T139= (struct Cyc_Absyn_Switch_clause*)_T138;_T13A= _T139->loc;_T13B= te;_T13C= this_pattern;_T13D= scs;_T13E= _T13D->hd;_T13F= (struct Cyc_Absyn_Switch_clause*)_T13E;_T140= _T13F->body;_T141= scs;_T142= _T141->hd;_T143= (struct Cyc_Absyn_Switch_clause*)_T142;_T144= _T143->where_clause;_T145= (_Bool)1;
Cyc_Tcstmt_pattern_synth(_T136,_T13A,_T13B,_T13C,_T140,_T144,_T145);}}_T146= scs;
# 280
scs= _T146->tl;goto _TL4E;_TL4D:;}_T147= pats_ok;
# 316
if(!_T147)goto _TL59;_T148= s0;_T149= _T148->loc;_T14A= te;_T14B= scs0;_T14C= dtp;
Cyc_Tcpat_check_switch_exhaustive(_T149,_T14A,_T14B,_T14C);goto _TL5A;_TL59: _TL5A:
 return;}}}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T3A4=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T39C;_T39F= _T3A4->f1;_T14D= (struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T39C;_T14E= & _T14D->f2;_T3A3= (struct Cyc_List_List**)_T14E;_T14F= (struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T39C;_T150= & _T14F->f3;_T3A2= (void**)_T150;}{struct Cyc_Absyn_Stmt*s=_T39F;struct Cyc_List_List**scs0=(struct Cyc_List_List**)_T3A3;void**dtp=(void**)_T3A2;_T151= s;{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T3A4=_cycalloc(sizeof(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct));_T3A4->tag= 2;_T153= s;_T154= _T153->r;_T155= s;_T156= _T155->loc;
# 325
({__typeof__(Cyc_Absyn_new_stmt(_T154,_T156))_T3A5=Cyc_Absyn_new_stmt(_T154,_T156);_T3A4->f1= _T3A5;});_T157= s;_T158= _T157->loc;({__typeof__(Cyc_Absyn_skip_stmt(_T158))_T3A5=Cyc_Absyn_skip_stmt(_T158);_T3A4->f2= _T3A5;});_T152= (struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T3A4;}_T159= (void*)_T152;_T15A= s;_T15B= _T15A->loc;_T15C= Cyc_Absyn_new_stmt(_T159,_T15B);_T151->r= _T15C->r;_T15D= ctx;_T15E= te;_T15F= s;_T160= (_Bool)1;
Cyc_Tcstmt_tcStmt(_T15D,_T15E,_T15F,_T160);_T161= & Cyc_Tcstmt_is_case_default__fn;_T162= scs0;_T163= *_T162;_T164= 
# 328
Cyc_List_exists(_T161,_T163);if(_T164)goto _TL5B;else{goto _TL5D;}
# 330
_TL5D:{struct _tuple2*def_v;def_v= _cycalloc(sizeof(struct _tuple2));_T165= def_v;({__typeof__(Cyc_Absyn_Loc_n())_T3A4=Cyc_Absyn_Loc_n();_T165->f0= _T3A4;});_T166= def_v;{struct _fat_ptr*_T3A4=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("exn",sizeof(char),4U))_T3A5=_tag_fat("exn",sizeof(char),4U);*_T3A4= _T3A5;});_T167= (struct _fat_ptr*)_T3A4;}_T166->f1= _T167;{
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(0U,def_v,Cyc_Absyn_void_type,0,0);{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T3A4=_cycalloc(sizeof(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct));_T3A4->tag= 1;
_T3A4->f1= vd;_T169= & Cyc_Absyn_Wild_p_val;_T16A= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T169;_T16B= (void*)_T16A;({__typeof__(Cyc_Absyn_new_pat(_T16B,0U))_T3A5=Cyc_Absyn_new_pat(_T16B,0U);_T3A4->f2= _T3A5;});_T168= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T3A4;}_T16C= (void*)_T168;{struct Cyc_Absyn_Pat*def_pat=Cyc_Absyn_new_pat(_T16C,0U);{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T3A4=_cycalloc(sizeof(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct));_T3A4->tag= 11;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T3A5=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T3A5->tag= 4;
_T3A5->f1= vd;_T16E= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T3A5;}_T16F= (void*)_T16E;({__typeof__(Cyc_Absyn_varb_exp(_T16F,0U))_T3A5=Cyc_Absyn_varb_exp(_T16F,0U);_T3A4->f1= _T3A5;});_T3A4->f2= (_Bool)1;_T16D= (struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T3A4;}_T170= (void*)_T16D;_T171= Cyc_Absyn_new_exp(_T170,0U);{struct Cyc_Absyn_Stmt*def_stmt=Cyc_Absyn_exp_stmt(_T171,0U);
struct Cyc_Absyn_Switch_clause*def_clause;def_clause= _cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));_T172= def_clause;_T172->pattern= def_pat;_T173= def_clause;_T173->pat_vars= 0;_T174= def_clause;_T174->where_clause= 0;_T175= def_clause;_T175->body= def_stmt;_T176= def_clause;_T176->loc= 0U;_T177= scs0;_T178= scs0;_T179= *_T178;{void*_T3A4[1];_T17B= def_clause;_T3A4[0]= (void*)_T17B;_T17C= _tag_fat(_T3A4,sizeof(void*),1);_T17A= Cyc_List_list(_T17C);}
({__typeof__(Cyc_List_append(_T179,_T17A))_T3A4=Cyc_List_append(_T179,_T17A);*_T177= _T3A4;});}}}}goto _TL5C;_TL5B: _TL5C: {
# 341
void*exception_type=Cyc_Absyn_exn_type();
struct Cyc_Tcpat_TcPatResult this_pattern;
struct Cyc_Tcpat_TcPatResult*next_pattern=0;
_Bool first_case=(_Bool)1;
_Bool pats_ok=(_Bool)1;_T17D= scs0;{
struct Cyc_List_List*scs=*_T17D;_TL61: if(scs!=0)goto _TL5F;else{goto _TL60;}
_TL5F: _T17E= first_case;if(!_T17E)goto _TL62;
first_case= (_Bool)0;_T17F= ctx;_T180= te;_T181= scs;_T182= _T181->hd;_T183= (struct Cyc_Absyn_Switch_clause*)_T182;_T184= _T183->pattern;_T185= & exception_type;_T186= & pats_ok;
this_pattern= Cyc_Tcstmt_tc_pat(_T17F,_T180,_T184,_T185,0,_T186);goto _TL63;
# 351
_TL62: _T187= _check_null(next_pattern);this_pattern= *_T187;_TL63: _T188= scs;_T189= _T188->tl;
# 353
if(_T189==0)goto _TL64;{struct Cyc_Tcpat_TcPatResult*_T3A4=_cycalloc(sizeof(struct Cyc_Tcpat_TcPatResult));_T18B= ctx;_T18C= te;_T18D= scs;_T18E= _T18D->tl;_T18F= _T18E->hd;_T190= (struct Cyc_Absyn_Switch_clause*)_T18F;_T191= _T190->pattern;_T192= & exception_type;_T193= & pats_ok;
({__typeof__(Cyc_Tcstmt_tc_pat(_T18B,_T18C,_T191,_T192,0,_T193))_T3A5=Cyc_Tcstmt_tc_pat(_T18B,_T18C,_T191,_T192,0,_T193);*_T3A4= _T3A5;});_T18A= (struct Cyc_Tcpat_TcPatResult*)_T3A4;}next_pattern= _T18A;_T194= next_pattern;_T195= _T194->tvars_and_effconstr_opt;
if(_T195==0)goto _TL66;_T196= next_pattern;_T197= _T196->tvars_and_effconstr_opt;_T198= *_T197;_T199= _T198.f1;if(_T199==0)goto _TL66;
# 357
te= Cyc_Tcenv_clear_fallthru(te);goto _TL67;
# 359
_TL66: _T19A= next_pattern;_T19B= _T19A->patvars;_T19C= Cyc_List_split(_T19B);_T19D= _T19C.f0;_T19E= Cyc_Tcutil_filter_nulls(_T19D);{struct Cyc_List_List*vs=Cyc_List_imp_rev(_T19E);_T1A0= next_pattern;_T1A1= _T1A0->tvars_and_effconstr_opt;
if(_T1A1!=0)goto _TL68;_T19F= 0;goto _TL69;_TL68: _T1A2= & Cyc_Tcutil_pair_tvar__fn;_T1A3= next_pattern;_T1A4= _T1A3->tvars_and_effconstr_opt;_T1A5= *_T1A4;_T1A6= _T1A5.f0;_T19F= 
# 362
Cyc_List_map(_T1A2,_T1A6);_TL69: {
# 360
struct Cyc_List_List*new_tvs=_T19F;_T1A7= te;_T1A8= new_tvs;_T1A9= vs;_T1AA= scs;_T1AB= _T1AA->tl;_T1AC= 
# 363
_check_null(_T1AB);_T1AD= _T1AC->hd;_T1AE= (struct Cyc_Absyn_Switch_clause*)_T1AD;te= Cyc_Tcenv_set_fallthru(_T1A7,_T1A8,_T1A9,_T1AE);}}_TL67: goto _TL65;
# 366
_TL64: te= Cyc_Tcenv_clear_fallthru(te);_TL65: _T1AF= scs;_T1B0= _T1AF->hd;_T1B1= (struct Cyc_Absyn_Switch_clause*)_T1B0;{
# 368
struct Cyc_Absyn_Pat*p=_T1B1->pattern;_T1B2= 
_check_null(ctx);_T1B3= _T1B2->sess;_T1B4= scs;_T1B5= _T1B4->hd;_T1B6= (struct Cyc_Absyn_Switch_clause*)_T1B5;_T1B7= _T1B6->loc;_T1B8= exception_type;_T1B9= p;_T1BA= _T1B9->topt;_T1BB= 
_check_null(_T1BA);{
# 369
enum Cyc_Absyn_Coercion _c=Cyc_Subtype_coercible_exact(_T1B3,_T1B7,_T1B8,_T1BB);_T1BC= _c;_T1BD= (int)_T1BC;
# 371
if(_T1BD!=0)goto _TL6A;{struct Cyc_Warn_String_Warn_Warg_struct _T3A4;_T3A4.tag= 0;
# 373
({__typeof__(_tag_fat("switch on type ",sizeof(char),16U))_T3A5=_tag_fat("switch on type ",sizeof(char),16U);_T3A4.f1= _T3A5;});_T1BE= _T3A4;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A4=_T1BE;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3A5;_T3A5.tag= 2;_T3A5.f1= exception_type;_T1BF= _T3A5;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3A5=_T1BF;{struct Cyc_Warn_String_Warn_Warg_struct _T3A6;_T3A6.tag= 0;
({__typeof__(_tag_fat(" but case expects type ",sizeof(char),24U))_T3A7=_tag_fat(" but case expects type ",sizeof(char),24U);_T3A6.f1= _T3A7;});_T1C0= _T3A6;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A6=_T1C0;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3A7;_T3A7.tag= 3;_T1C2= p;_T3A7.f1= _T1C2->topt;_T1C1= _T3A7;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3A7=_T1C1;void*_T3A8[4];_T3A8[0]= & _T3A4;_T3A8[1]= & _T3A5;_T3A8[2]= & _T3A6;_T3A8[3]= & _T3A7;_T1C3= ctx;_T1C4= _T1C3->sess;_T1C5= _T1C4->diag;_T1C6= scs;_T1C7= _T1C6->hd;_T1C8= (struct Cyc_Absyn_Switch_clause*)_T1C7;_T1C9= _T1C8->loc;_T1CA= _tag_fat(_T3A8,sizeof(void*),4);Cyc_Warn_error2(_T1C5,_T1C9,_T1CA);}}}}_T1CB= ctx;_T1CC= _T1CB->sess;
Cyc_Unify_explain_failure(_T1CC);
pats_ok= (_Bool)0;goto _TL6B;
# 378
_TL6A: _T1CD= te;_T1CE= p;_T1CF= & this_pattern;_T1D0= (struct Cyc_Tcpat_TcPatResult*)_T1CF;Cyc_Tcpat_check_pat_regions(_T1CD,_T1CE,_T1D0);_TL6B: _T1D1= scs;_T1D2= _T1D1->hd;_T1D3= (struct Cyc_Absyn_Switch_clause*)_T1D2;{struct Cyc_Core_Opt*_T3A4=_cycalloc(sizeof(struct Cyc_Core_Opt));_T1D5= this_pattern;
# 380
_T3A4->v= _T1D5.patvars;_T1D4= (struct Cyc_Core_Opt*)_T3A4;}_T1D3->pat_vars= _T1D4;_T1D6= ctx;_T1D7= scs;_T1D8= _T1D7->hd;_T1D9= (struct Cyc_Absyn_Switch_clause*)_T1D8;_T1DA= _T1D9->loc;_T1DB= te;_T1DC= this_pattern;_T1DD= scs;_T1DE= _T1DD->hd;_T1DF= (struct Cyc_Absyn_Switch_clause*)_T1DE;_T1E0= _T1DF->body;_T1E1= scs;_T1E2= _T1E1->hd;_T1E3= (struct Cyc_Absyn_Switch_clause*)_T1E2;_T1E4= _T1E3->where_clause;_T1E5= (_Bool)1;
Cyc_Tcstmt_pattern_synth(_T1D6,_T1DA,_T1DB,_T1DC,_T1E0,_T1E4,_T1E5);}}_T1E6= scs;
# 346
scs= _T1E6->tl;goto _TL61;_TL60:;}_T1E7= pats_ok;
# 383
if(!_T1E7)goto _TL6C;_T1E8= s0;_T1E9= _T1E8->loc;_T1EA= te;_T1EB= scs0;_T1EC= *_T1EB;_T1ED= dtp;
Cyc_Tcpat_check_catch_overlap(_T1E9,_T1EA,_T1EC,_T1ED);goto _TL6D;_TL6C: _TL6D:
 return;}}default:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T3A4=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T39C;_T39D= _T3A4->f1;_T39F= _T3A4->f2;}{struct Cyc_Absyn_Decl*d=_T39D;struct Cyc_Absyn_Stmt*s=_T39F;
# 388
struct _fat_ptr unimp_msg_part;_T1EF= new_block;
if(!_T1EF)goto _TL6E;_T1F0= s0;_T1F1= _T1F0->loc;_T1F2= te;_T1EE= Cyc_Tcenv_new_block(_T1F1,_T1F2);goto _TL6F;_TL6E: _T1EE= te;_TL6F: {struct Cyc_Tcenv_Tenv*_T3A4=_T1EE;struct Cyc_Tcenv_Tenv*te=_T3A4;_T1F3= d;{
void*_T3A5=_T1F3->r;struct _tuple2*_T3A6;struct _fat_ptr*_T3A7;struct Cyc_Absyn_Fndecl*_T3A8;struct Cyc_Absyn_Exp*_T3A9;struct Cyc_Absyn_Vardecl*_T3AA;struct Cyc_Absyn_Tvar*_T3AB;struct Cyc_List_List*_T3AC;void*_T3AD;void*_T3AE;struct Cyc_Absyn_Pat*_T3AF;void*_T3B0;_T1F4= (int*)_T3A5;_T1F5= *_T1F4;switch(_T1F5){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T3B1=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T3A5;_T3B0= _T3B1->f1;}{struct Cyc_Absyn_Vardecl*vd=_T3B0;void*_T3B1;struct Cyc_Absyn_Exp*_T3B2;void*_T3B3;struct Cyc_Absyn_Tqual _T3B4;enum Cyc_Absyn_Scope _T3B5;_T1F6= vd;{struct Cyc_Absyn_Vardecl _T3B6=*_T1F6;_T3B5= _T3B6.sc;_T3B4= _T3B6.tq;_T3B3= _T3B6.type;_T3B2= _T3B6.initializer;_T1F7= vd;_T1F8= & _T1F7->rgn;_T3B1= (void**)_T1F8;}{enum Cyc_Absyn_Scope sc=_T3B5;struct Cyc_Absyn_Tqual tq=_T3B4;void*t=_T3B3;struct Cyc_Absyn_Exp*initializer=_T3B2;void**rgn_ptr=(void**)_T3B1;
# 393
void*curr_bl=Cyc_Tcenv_curr_rgn(te);
_Bool is_local;_T1F9= sc;_T1FA= (int)_T1F9;switch(_T1FA){case Cyc_Absyn_Static: goto _LL4E;case Cyc_Absyn_Extern: _LL4E: goto _LL50;case Cyc_Absyn_ExternC: _LL50: _T1FB= vd;
# 399
_T1FB->escapes= (_Bool)1;
is_local= (_Bool)0;goto _LL4A;case Cyc_Absyn_Abstract:{struct Cyc_Warn_String_Warn_Warg_struct _T3B6;_T3B6.tag= 0;
# 403
({__typeof__(_tag_fat("bad abstract scope for local variable",sizeof(char),38U))_T3B7=_tag_fat("bad abstract scope for local variable",sizeof(char),38U);_T3B6.f1= _T3B7;});_T1FC= _T3B6;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B6=_T1FC;void*_T3B7[1];_T3B7[0]= & _T3B6;_T1FD= _check_null(ctx);_T1FE= _T1FD->sess;_T1FF= _T1FE->diag;_T200= d;_T201= _T200->loc;_T202= _tag_fat(_T3B7,sizeof(void*),1);Cyc_Warn_error2(_T1FF,_T201,_T202);}goto _LL54;case Cyc_Absyn_Register: _LL54: goto _LL56;case Cyc_Absyn_Public: _LL56: goto _LL58;default: _LL58:
# 408
 is_local= (_Bool)1;goto _LL4A;}_LL4A: _T203= rgn_ptr;_T205= is_local;
# 412
if(!_T205)goto _TL72;_T204= curr_bl;goto _TL73;_TL72: _T204= Cyc_Absyn_heap_rgn_type;_TL73:*_T203= _T204;{
void*_T3B6=Cyc_Absyn_compress(t);struct Cyc_Absyn_ArrayInfo _T3B7;_T206= (int*)_T3B6;_T207= *_T206;switch(_T207){case 6: _T208= is_local;if(!_T208)goto _TL75;_T209= vd;
# 416
_T209->escapes= (_Bool)1;
sc= 3U;
is_local= (_Bool)0;goto _LL59;_TL75: goto _LL5E;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T3B8=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3B6;_T3B7= _T3B8->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T3B7;_T20A= vd;_T20B= _T20A->initializer;
# 422
if(_T20B==0)goto _TL79;else{goto _TL7A;}_TL7A: _T20C= ai;_T20D= _T20C.num_elts;if(_T20D!=0)goto _TL79;else{goto _TL77;}
_TL79: goto _LL59;_TL77: {
struct Cyc_Absyn_Exp*len;_T20E= vd;_T20F= _T20E->initializer;{
void*_T3B8=_T20F->r;struct Cyc_List_List*_T3B9;struct Cyc_Absyn_Exp*_T3BA;struct _fat_ptr _T3BB;_T210= (int*)_T3B8;_T211= *_T210;switch(_T211){case 0: _T212= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T3B8;_T213= _T212->f1;_T214= _T213.Wstring_c;_T215= _T214.tag;switch(_T215){case 10:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3BC=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T3B8;_T216= _T3BC->f1;_T217= _T216.String_c;_T3BB= _T217.val;}{struct _fat_ptr s=_T3BB;_T218= s;_T219= 
# 427
_get_fat_size(_T218,sizeof(char));_T21A= (unsigned)_T219;len= Cyc_Absyn_uint_exp(_T21A,0U);goto _LL60;}case 11:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3BC=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T3B8;_T21B= _T3BC->f1;_T21C= _T21B.Wstring_c;_T3BB= _T21C.val;}{struct _fat_ptr s=_T3BB;
# 430
len= Cyc_Absyn_uint_exp(1U,0U);goto _LL60;}default: goto _LL6D;};case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T3BC=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T3B8;_T3BA= _T3BC->f2;}{struct Cyc_Absyn_Exp*e=_T3BA;_T3BA= e;goto _LL68;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T3BC=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T3B8;_T3BA= _T3BC->f1;}_LL68: {struct Cyc_Absyn_Exp*e=_T3BA;
# 435
len= e;goto _LL60;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T3BC=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T3B8;_T3B9= _T3BC->f2;}{struct Cyc_List_List*es=_T3B9;_T3B9= es;goto _LL6C;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T3BC=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T3B8;_T3B9= _T3BC->f1;}_LL6C: {struct Cyc_List_List*es=_T3B9;_T21D= 
# 440
Cyc_List_length(es);_T21E= (unsigned)_T21D;len= Cyc_Absyn_uint_exp(_T21E,0U);goto _LL60;}default: _LL6D:
# 443
 len= 0;goto _LL60;}_LL60:;}
# 446
ai.num_elts= len;_T21F= vd;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T3B8=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_T3B8->tag= 5;
_T3B8->f1= ai;_T220= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3B8;}_T21F->type= (void*)_T220;t= _T21F->type;goto _LL59;}}default: _LL5E: goto _LL59;}_LL59:;}_T222= is_local;
# 455
if(_T222)goto _TL7D;else{goto _TL7F;}_TL7F: _T221= 0;goto _TL7E;_TL7D: _T221= Cyc_Tcenv_lookup_type_vars(te);_TL7E: {struct Cyc_List_List*bound_vars=_T221;
_Bool allow_evars=is_local;_T223= ctx;_T224= s0;_T225= _T224->loc;_T226= te;_T227= bound_vars;_T228= & Cyc_Kinds_mk;_T229= (struct Cyc_Absyn_Kind*)_T228;_T22A= allow_evars;_T22B= (_Bool)1;_T22C= t;
Cyc_Tctyp_check_type(_T223,_T225,_T226,_T227,_T229,_T22A,_T22B,_T22C);_T22D= ctx;_T22E= te;_T22F= vd;_T230= _T22F->attributes;
Cyc_Tctyp_check_aligned_atts(_T22D,_T22E,_T230);_T231= vd;_T232= 
# 460
_check_null(ctx);_T233= _T232->sess;_T234= s0;_T235= _T234->loc;_T236= vd;_T237= _T236->tq;_T238= _T237.print_const;_T239= t;
# 459
({__typeof__(
Cyc_Tcutil_extract_const_from_typedef(_T233,_T235,_T238,_T239))_T3B6=Cyc_Tcutil_extract_const_from_typedef(_T233,_T235,_T238,_T239);
# 459
_T231->tq.real_const= _T3B6;});_T23A= sc;_T23B= (int)_T23A;
# 461
if(_T23B==3)goto _TL82;else{goto _TL83;}_TL83: _T23C= sc;_T23D= (int)_T23C;if(_T23D==4)goto _TL82;else{goto _TL80;}
_TL82:{struct Cyc_Warn_String_Warn_Warg_struct _T3B6;_T3B6.tag= 0;
({__typeof__(_tag_fat("extern declarations are not yet supported within functions",sizeof(char),59U))_T3B7=_tag_fat("extern declarations are not yet supported within functions",sizeof(char),59U);_T3B6.f1= _T3B7;});_T23E= _T3B6;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B6=_T23E;void*_T3B7[1];_T3B7[0]= & _T3B6;_T23F= ctx;_T240= _T23F->sess;_T241= _T240->diag;_T242= d;_T243= _T242->loc;_T244= _tag_fat(_T3B7,sizeof(void*),1);Cyc_Warn_error2(_T241,_T243,_T244);}goto _TL81;_TL80: _TL81:
 if(initializer==0)goto _TL84;_T245= ctx;_T246= te;_T247= & t;_T248= initializer;
Cyc_Tcexp_tcExpInitializer(_T245,_T246,_T247,_T248);_T249= is_local;
# 467
if(_T249)goto _TL86;else{goto _TL88;}_TL88: _T24A= Cyc_Tcutil_is_const_exp(initializer);if(_T24A)goto _TL86;else{goto _TL89;}
_TL89:{struct Cyc_Warn_String_Warn_Warg_struct _T3B6;_T3B6.tag= 0;
# 470
({__typeof__(_tag_fat("initializer for static variable needs to be a constant expression",sizeof(char),66U))_T3B7=_tag_fat("initializer for static variable needs to be a constant expression",sizeof(char),66U);_T3B6.f1= _T3B7;});_T24B= _T3B6;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B6=_T24B;void*_T3B7[1];_T3B7[0]= & _T3B6;_T24C= ctx;_T24D= _T24C->sess;_T24E= _T24D->diag;_T24F= d;_T250= _T24F->loc;_T251= _tag_fat(_T3B7,sizeof(void*),1);Cyc_Warn_error2(_T24E,_T250,_T251);}goto _TL87;_TL86: _TL87: _T252= ctx;_T253= _T252->sess;_T254= 
Cyc_Tcenv_curr_aquals_bounds(te);_T255= initializer;_T256= t;_T257= Cyc_Tcutil_coerce_assign(_T253,_T254,_T255,_T256);if(_T257)goto _TL8A;else{goto _TL8C;}
_TL8C:{struct Cyc_Warn_Vardecl_Warn_Warg_struct _T3B6;_T3B6.tag= 11;_T3B6.f1= vd;_T258= _T3B6;}{struct Cyc_Warn_Vardecl_Warn_Warg_struct _T3B6=_T258;{struct Cyc_Warn_String_Warn_Warg_struct _T3B7;_T3B7.tag= 0;({__typeof__(_tag_fat(" was declared with type ",sizeof(char),25U))_T3B8=_tag_fat(" was declared with type ",sizeof(char),25U);_T3B7.f1= _T3B8;});_T259= _T3B7;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B7=_T259;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B8;_T3B8.tag= 2;_T3B8.f1= t;_T25A= _T3B8;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B8=_T25A;{struct Cyc_Warn_String_Warn_Warg_struct _T3B9;_T3B9.tag= 0;
({__typeof__(_tag_fat(" but initialized with type ",sizeof(char),28U))_T3BA=_tag_fat(" but initialized with type ",sizeof(char),28U);_T3B9.f1= _T3BA;});_T25B= _T3B9;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B9=_T25B;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3BA;_T3BA.tag= 3;_T25D= initializer;_T3BA.f1= _T25D->topt;_T25C= _T3BA;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3BA=_T25C;void*_T3BB[5];_T3BB[0]= & _T3B6;_T3BB[1]= & _T3B7;_T3BB[2]= & _T3B8;_T3BB[3]= & _T3B9;_T3BB[4]= & _T3BA;_T25E= ctx;_T25F= _T25E->sess;_T260= _T25F->diag;_T261= d;_T262= _T261->loc;_T263= _tag_fat(_T3BB,sizeof(void*),5);Cyc_Warn_error2(_T260,_T262,_T263);}}}}}_T264= ctx;_T265= _T264->sess;_T266= t;_T267= initializer;_T268= _T267->topt;_T269= 
_check_null(_T268);Cyc_Unify_unify(_T265,_T266,_T269);_T26A= ctx;_T26B= _T26A->sess;
Cyc_Unify_explain_failure(_T26B);goto _TL8B;_TL8A: _TL8B: goto _TL85;_TL84: _TL85: _T26C= ctx;_T26D= te;_T26E= s;_T26F= (_Bool)0;
# 478
Cyc_Tcstmt_tcStmt(_T26C,_T26D,_T26E,_T26F);
return;}}}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T3B1=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T3A5;_T3AF= _T3B1->f1;_T270= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T3A5;_T271= & _T270->f2;_T3B0= (struct Cyc_Core_Opt**)_T271;_T272= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T3A5;_T273= & _T272->f3;_T3AE= (struct Cyc_Absyn_Exp**)_T273;_T274= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T3A5;_T275= & _T274->f4;_T3AD= (void**)_T275;}{struct Cyc_Absyn_Pat*p=_T3AF;struct Cyc_Core_Opt**vds=(struct Cyc_Core_Opt**)_T3B0;struct Cyc_Absyn_Exp**exp=(struct Cyc_Absyn_Exp**)_T3AE;void**dtp=(void**)_T3AD;_T276= p;{
# 483
void*_T3B1=_T276->r;_T277= (int*)_T3B1;_T278= *_T277;switch(_T278){case 1: goto _LL73;case 2: _LL73: goto _LL75;case 14: _LL75: goto _LL6F;default: _T279= 
# 489
Cyc_Tcstmt_make_var_exp(ctx,exp,s0);if(!_T279)goto _TL8E;
Cyc_Tcstmt_tcStmt(ctx,te,s0,new_block);
return;_TL8E:;}_LL6F:;}_T27A= exp;{
# 495
struct Cyc_Absyn_Exp*e=*_T27A;
Cyc_Tcexp_tcExpInitializer(ctx,te,0,e);_T27B= e;_T27C= _T27B->topt;{
# 498
void*pat_type=_check_null(_T27C);
# 500
_Bool pat_ok=(_Bool)1;_T27D= ctx;_T27E= te;_T27F= p;_T280= & pat_type;_T281= e;_T282= & pat_ok;{
struct Cyc_Tcpat_TcPatResult pat_res=Cyc_Tcstmt_tc_pat(_T27D,_T27E,_T27F,_T280,_T281,_T282);_T283= vds;{struct Cyc_Core_Opt*_T3B1=_cycalloc(sizeof(struct Cyc_Core_Opt));_T285= pat_res;
_T3B1->v= _T285.patvars;_T284= (struct Cyc_Core_Opt*)_T3B1;}*_T283= _T284;_T286= p;_T287= _T286->topt;{
void*pt=_check_null(_T287);_T288= e;_T289= _T288->topt;{
void*et=_check_null(_T289);_T28A= ctx;_T28B= _T28A->sess;_T28C= pt;_T28D= et;_T28E= 
Cyc_Unify_unify(_T28B,_T28C,_T28D);if(_T28E)goto _TL90;else{goto _TL92;}_TL92: _T28F= ctx;_T290= _T28F->sess;_T291= 
Cyc_Tcenv_curr_aquals_bounds(te);_T292= e;_T293= pt;_T294= Cyc_Tcutil_coerce_assign(_T290,_T291,_T292,_T293);
# 505
if(_T294)goto _TL90;else{goto _TL93;}
# 507
_TL93:{struct Cyc_Warn_String_Warn_Warg_struct _T3B1;_T3B1.tag= 0;({__typeof__(_tag_fat("pattern type ",sizeof(char),14U))_T3B2=_tag_fat("pattern type ",sizeof(char),14U);_T3B1.f1= _T3B2;});_T295= _T3B1;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B1=_T295;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B2;_T3B2.tag= 2;_T3B2.f1= pt;_T296= _T3B2;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B2=_T296;{struct Cyc_Warn_String_Warn_Warg_struct _T3B3;_T3B3.tag= 0;
({__typeof__(_tag_fat(" does not match definition type ",sizeof(char),33U))_T3B4=_tag_fat(" does not match definition type ",sizeof(char),33U);_T3B3.f1= _T3B4;});_T297= _T3B3;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B3=_T297;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B4;_T3B4.tag= 2;_T3B4.f1= et;_T298= _T3B4;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B4=_T298;void*_T3B5[4];_T3B5[0]= & _T3B1;_T3B5[1]= & _T3B2;_T3B5[2]= & _T3B3;_T3B5[3]= & _T3B4;_T299= ctx;_T29A= _T299->sess;_T29B= _T29A->diag;_T29C= d;_T29D= _T29C->loc;_T29E= _tag_fat(_T3B5,sizeof(void*),4);Cyc_Warn_error2(_T29B,_T29D,_T29E);}}}}_T29F= ctx;_T2A0= _T29F->sess;_T2A1= pt;_T2A2= et;
Cyc_Unify_unify(_T2A0,_T2A1,_T2A2);_T2A3= ctx;_T2A4= _T2A3->sess;
Cyc_Unify_explain_failure(_T2A4);
pat_ok= (_Bool)0;goto _TL91;
# 513
_TL90: _T2A5= te;_T2A6= p;_T2A7= & pat_res;_T2A8= (struct Cyc_Tcpat_TcPatResult*)_T2A7;Cyc_Tcpat_check_pat_regions(_T2A5,_T2A6,_T2A8);_TL91: _T2A9= pat_ok;
if(!_T2A9)goto _TL94;_T2AA= p;_T2AB= _T2AA->loc;_T2AC= te;_T2AD= p;_T2AE= dtp;
Cyc_Tcpat_check_let_pat_exhaustive(_T2AB,_T2AC,_T2AD,_T2AE);goto _TL95;_TL94: _TL95: _T2AF= ctx;_T2B0= s0;_T2B1= _T2B0->loc;_T2B2= te;_T2B3= pat_res;_T2B4= s;_T2B5= (_Bool)0;
Cyc_Tcstmt_pattern_synth(_T2AF,_T2B1,_T2B2,_T2B3,_T2B4,0,_T2B5);
return;}}}}}}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T3B1=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T3A5;_T3AC= _T3B1->f1;}{struct Cyc_List_List*vds=_T3AC;
# 520
void*curr_bl=Cyc_Tcenv_curr_rgn(te);
_TL99: if(vds!=0)goto _TL97;else{goto _TL98;}
_TL97: _T2B6= vds;_T2B7= _T2B6->hd;_T2B8= (struct Cyc_Absyn_Vardecl*)_T2B7;_T2B8->rgn= curr_bl;_T2B9= ctx;_T2BA= s0;_T2BB= _T2BA->loc;_T2BC= te;_T2BD= 
Cyc_Tcenv_lookup_type_vars(te);_T2BE= & Cyc_Kinds_mk;_T2BF= (struct Cyc_Absyn_Kind*)_T2BE;_T2C0= (_Bool)1;_T2C1= (_Bool)1;_T2C2= vds;_T2C3= _T2C2->hd;_T2C4= (struct Cyc_Absyn_Vardecl*)_T2C3;_T2C5= _T2C4->type;Cyc_Tctyp_check_type(_T2B9,_T2BB,_T2BC,_T2BD,_T2BF,_T2C0,_T2C1,_T2C5);_T2C6= vds;
# 521
vds= _T2C6->tl;goto _TL99;_TL98: _T2C7= ctx;_T2C8= te;_T2C9= s;_T2CA= (_Bool)0;
# 526
Cyc_Tcstmt_tcStmt(_T2C7,_T2C8,_T2C9,_T2CA);
return;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T3B1=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T3A5;_T3AB= _T3B1->f1;_T3AA= _T3B1->f2;_T3A9= _T3B1->f3;}{struct Cyc_Absyn_Tvar*tv=_T3AB;struct Cyc_Absyn_Vardecl*vd=_T3AA;struct Cyc_Absyn_Exp*open_exp_opt=_T3A9;_T2CB= s;{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T3B1=_cycalloc(sizeof(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct));_T3B1->tag= 2;_T2CD= s;_T2CE= _T2CD->r;_T2CF= s;_T2D0= _T2CF->loc;
# 532
({__typeof__(Cyc_Absyn_new_stmt(_T2CE,_T2D0))_T3B2=Cyc_Absyn_new_stmt(_T2CE,_T2D0);_T3B1->f1= _T3B2;});_T2D1= s;_T2D2= _T2D1->loc;({__typeof__(Cyc_Absyn_skip_stmt(_T2D2))_T3B2=Cyc_Absyn_skip_stmt(_T2D2);_T3B1->f2= _T3B2;});_T2CC= (struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T3B1;}_T2D3= (void*)_T2CC;_T2D4= s;_T2D5= _T2D4->loc;_T2D6= Cyc_Absyn_new_stmt(_T2D3,_T2D5);_T2CB->r= _T2D6->r;{
struct Cyc_Tcenv_Tenv*te2=te;void*_T3B1;void*_T3B2;_T2D7= vd;{struct Cyc_Absyn_Vardecl _T3B3=*_T2D7;_T2D8= vd;_T2D9= & _T2D8->type;_T3B2= (void**)_T2D9;_T2DA= vd;_T2DB= & _T2DA->rgn;_T3B1= (void**)_T2DB;}{void**t=(void**)_T3B2;void**rgn_ptr=(void**)_T3B1;
# 535
void*curr_bl=Cyc_Tcenv_curr_rgn(te);_T2DC= rgn_ptr;
*_T2DC= curr_bl;{
void*rgn_typ;_T2DD= open_exp_opt;_T2DE= (uintptr_t)_T2DD;
if(!_T2DE)goto _TL9A;{
# 541
struct _tuple2*drname;drname= _cycalloc(sizeof(struct _tuple2));_T2DF= drname;{void*_T3B3[1];{struct _fat_ptr*_T3B4=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("Core",sizeof(char),5U))_T3B5=_tag_fat("Core",sizeof(char),5U);*_T3B4= _T3B5;});_T2E1= (struct _fat_ptr*)_T3B4;}_T3B3[0]= (void*)_T2E1;_T2E2= _tag_fat(_T3B3,sizeof(void*),1);_T2E0= Cyc_List_list(_T2E2);}_T2E3= (_Bool)0;({__typeof__(Cyc_Absyn_Abs_n(_T2E0,_T2E3))_T3B3=Cyc_Absyn_Abs_n(_T2E0,_T2E3);_T2DF->f0= _T3B3;});_T2E4= drname;{struct _fat_ptr*_T3B3=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("DynamicRegion",sizeof(char),14U))_T3B4=_tag_fat("DynamicRegion",sizeof(char),14U);*_T3B3= _T3B4;});_T2E5= (struct _fat_ptr*)_T3B3;}_T2E4->f1= _T2E5;_T2E6= 
_check_null(ctx);_T2E7= _T2E6->sess;{struct Cyc_Core_Opt*_T3B3=_cycalloc(sizeof(struct Cyc_Core_Opt));_T2E9= & Cyc_Kinds_ek;_T3B3->v= (struct Cyc_Absyn_Kind*)_T2E9;_T2E8= (struct Cyc_Core_Opt*)_T3B3;}{void*outer_rgn=Cyc_Absyn_new_evar(_T2E7,_T2E8,0);_T2EA= ctx;_T2EB= _T2EA->sess;{struct Cyc_Core_Opt*_T3B3=_cycalloc(sizeof(struct Cyc_Core_Opt));_T2ED= & Cyc_Kinds_ek;
_T3B3->v= (struct Cyc_Absyn_Kind*)_T2ED;_T2EC= (struct Cyc_Core_Opt*)_T3B3;}rgn_typ= Cyc_Absyn_new_evar(_T2EB,_T2EC,0);_T2EE= ctx;_T2EF= _T2EE->sess;{struct Cyc_Core_Opt*_T3B3=_cycalloc(sizeof(struct Cyc_Core_Opt));_T2F1= & Cyc_Kinds_aqk;
_T3B3->v= (struct Cyc_Absyn_Kind*)_T2F1;_T2F0= (struct Cyc_Core_Opt*)_T3B3;}{void*aq=Cyc_Absyn_new_evar(_T2EF,_T2F0,0);_T2F2= 
Cyc_Absyn_UnknownAggr(0U,drname,0);{void*_T3B3[1];_T3B3[0]= rgn_typ;_T2F4= _tag_fat(_T3B3,sizeof(void*),1);_T2F3= Cyc_List_list(_T2F4);}{void*dr_type=Cyc_Absyn_aggr_type(_T2F2,_T2F3);_T2F5= dr_type;_T2F6= outer_rgn;_T2F7= aq;_T2F8= 
Cyc_Absyn_empty_tqual(0U);_T2F9= Cyc_Absyn_false_type;_T2FA= Cyc_Absyn_false_type;{void*exp_type=Cyc_Absyn_at_type(_T2F5,_T2F6,_T2F7,_T2F8,_T2F9,_T2FA);_T2FB= ctx;_T2FC= s0;_T2FD= _T2FC->loc;_T2FE= te;_T2FF= 
Cyc_Tcenv_lookup_type_vars(te);_T300= & Cyc_Kinds_mk;_T301= (struct Cyc_Absyn_Kind*)_T300;_T302= (_Bool)1;_T303= (_Bool)0;_T304= exp_type;Cyc_Tctyp_check_type(_T2FB,_T2FD,_T2FE,_T2FF,_T301,_T302,_T303,_T304);_T305= ctx;_T306= te;_T307= & exp_type;_T308= open_exp_opt;{
void*key_typ=Cyc_Tcexp_tcExp(_T305,_T306,_T307,_T308);_T309= ctx;_T30A= _T309->sess;_T30B= exp_type;_T30C= key_typ;_T30D= 
Cyc_Unify_unify(_T30A,_T30B,_T30C);if(_T30D)goto _TL9C;else{goto _TL9E;}_TL9E: _T30E= ctx;_T30F= _T30E->sess;_T310= 
Cyc_Tcenv_curr_aquals_bounds(te);_T311= open_exp_opt;_T312= exp_type;_T313= Cyc_Tcutil_coerce_assign(_T30F,_T310,_T311,_T312);
# 549
if(_T313)goto _TL9C;else{goto _TL9F;}
# 551
_TL9F:{struct Cyc_Warn_String_Warn_Warg_struct _T3B3;_T3B3.tag= 0;({__typeof__(_tag_fat("expected ",sizeof(char),10U))_T3B4=_tag_fat("expected ",sizeof(char),10U);_T3B3.f1= _T3B4;});_T314= _T3B3;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B3=_T314;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B4;_T3B4.tag= 2;_T3B4.f1= exp_type;_T315= _T3B4;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B4=_T315;{struct Cyc_Warn_String_Warn_Warg_struct _T3B5;_T3B5.tag= 0;({__typeof__(_tag_fat(" but found ",sizeof(char),12U))_T3B6=_tag_fat(" but found ",sizeof(char),12U);_T3B5.f1= _T3B6;});_T316= _T3B5;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B5=_T316;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B6;_T3B6.tag= 2;_T3B6.f1= key_typ;_T317= _T3B6;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B6=_T317;void*_T3B7[4];_T3B7[0]= & _T3B3;_T3B7[1]= & _T3B4;_T3B7[2]= & _T3B5;_T3B7[3]= & _T3B6;_T318= ctx;_T319= _T318->sess;_T31A= _T319->diag;_T31B= s0;_T31C= _T31B->loc;_T31D= _tag_fat(_T3B7,sizeof(void*),4);Cyc_Warn_error2(_T31A,_T31C,_T31D);}}}}goto _TL9D;_TL9C: _TL9D: _T31E= 
# 554
Cyc_Tcutil_is_aliasable_qual(aq);if(!_T31E)goto _TLA0;{struct Cyc_Warn_String_Warn_Warg_struct _T3B3;_T3B3.tag= 0;
# 556
({__typeof__(_tag_fat("open is allowed only on unique or reference-counted keys",sizeof(char),57U))_T3B4=_tag_fat("open is allowed only on unique or reference-counted keys",sizeof(char),57U);_T3B3.f1= _T3B4;});_T31F= _T3B3;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B3=_T31F;void*_T3B4[1];_T3B4[0]= & _T3B3;_T320= ctx;_T321= _T320->sess;_T322= _T321->diag;_T323= s0;_T324= _T323->loc;_T325= _tag_fat(_T3B4,sizeof(void*),1);Cyc_Warn_error2(_T322,_T324,_T325);}goto _TLA1;_TLA0: _TLA1: _T326= t;
({__typeof__(Cyc_Absyn_rgn_handle_type(rgn_typ))_T3B3=Cyc_Absyn_rgn_handle_type(rgn_typ);*_T326= _T3B3;});_T327= te2;_T328= rgn_typ;_T329= (_Bool)1;_T32A= (_Bool)0;
te2= Cyc_Tcenv_add_region(_T327,_T328,_T329,_T32A);}}}}}}goto _TL9B;
# 560
_TL9A:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T3B3=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T3B3->tag= 2;_T3B3->f1= tv;_T32B= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3B3;}rgn_typ= (void*)_T32B;_T32C= s0;_T32D= _T32C->loc;_T32E= te2;{struct Cyc_List_List*_T3B3=_cycalloc(sizeof(struct Cyc_List_List));
_T3B3->hd= tv;_T3B3->tl= 0;_T32F= (struct Cyc_List_List*)_T3B3;}te2= Cyc_Tcenv_add_type_vars(_T32D,_T32E,_T32F);_T330= te2;_T331= rgn_typ;_T332= (_Bool)0;_T333= (_Bool)1;
te2= Cyc_Tcenv_add_region(_T330,_T331,_T332,_T333);_TL9B: _T334= ctx;_T335= s0;_T336= _T335->loc;_T337= te;_T338= 
# 564
Cyc_Tcenv_lookup_type_vars(te2);_T339= & Cyc_Kinds_bk;_T33A= (struct Cyc_Absyn_Kind*)_T339;_T33B= (_Bool)1;_T33C= (_Bool)0;_T33D= t;_T33E= *_T33D;Cyc_Tctyp_check_type(_T334,_T336,_T337,_T338,_T33A,_T33B,_T33C,_T33E);_T33F= 
_check_null(ctx);_T340= _T33F->sess;_T341= t;_T342= *_T341;_T343= Cyc_Absyn_rgn_handle_type(rgn_typ);_T344= Cyc_Unify_unify(_T340,_T342,_T343);if(_T344)goto _TLA2;else{goto _TLA4;}
_TLA4: _T345= _tag_fat("region stmt: type of region handle is wrong!",sizeof(char),45U);_T346= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T345,_T346);goto _TLA3;_TLA2: _TLA3: _T347= ctx;_T348= te2;_T349= s;_T34A= (_Bool)0;
Cyc_Tcstmt_tcStmt(_T347,_T348,_T349,_T34A);
return;}}}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T3B1=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T3A5;_T3A8= _T3B1->f1;}{struct Cyc_Absyn_Fndecl*fd=_T3A8;{struct Cyc_Warn_String_Warn_Warg_struct _T3B1;_T3B1.tag= 0;
# 572
({__typeof__(_tag_fat("nested functions are not supported",sizeof(char),35U))_T3B2=_tag_fat("nested functions are not supported",sizeof(char),35U);_T3B1.f1= _T3B2;});_T34B= _T3B1;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B1=_T34B;void*_T3B2[1];_T3B2[0]= & _T3B1;_T34C= _check_null(ctx);_T34D= _T34C->sess;_T34E= _T34D->diag;_T34F= d;_T350= _T34F->loc;_T351= _tag_fat(_T3B2,sizeof(void*),1);Cyc_Warn_error2(_T34E,_T350,_T351);}_T352= fd;_T353= _T352->sc;_T354= (int)_T353;
if(_T354==2)goto _TLA5;{struct Cyc_Warn_String_Warn_Warg_struct _T3B1;_T3B1.tag= 0;
({__typeof__(_tag_fat("bad storage class for inner function",sizeof(char),37U))_T3B2=_tag_fat("bad storage class for inner function",sizeof(char),37U);_T3B1.f1= _T3B2;});_T355= _T3B1;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B1=_T355;void*_T3B2[1];_T3B2[0]= & _T3B1;_T356= ctx;_T357= _T356->sess;_T358= _T357->diag;_T359= d;_T35A= _T359->loc;_T35B= _tag_fat(_T3B2,sizeof(void*),1);Cyc_Warn_error2(_T358,_T35A,_T35B);}goto _TLA6;_TLA5: _TLA6: _T35C= ctx;_T35D= _T35C->sess;_T35E= d;_T35F= _T35E->loc;_T360= fd;_T361= _T360->i;_T362= _T361.attributes;_T363= (_Bool)1;
Cyc_Atts_check_fndecl_atts(_T35D,_T35F,_T362,_T363);_T364= ctx;_T365= d;_T366= _T365->loc;_T367= te;_T368= fd;
Cyc_Tctyp_check_fndecl_valid_type(_T364,_T366,_T367,_T368);{
void*t=Cyc_Tcutil_fndecl2type(fd);_T369= fd;_T36A= t;_T36B= fd;_T36C= _T36B->i;_T36D= _T36C.attributes;
({__typeof__(Cyc_Atts_transfer_fn_type_atts(_T36A,_T36D))_T3B1=Cyc_Atts_transfer_fn_type_atts(_T36A,_T36D);_T369->i.attributes= _T3B1;});{
void*curr_bl=Cyc_Tcenv_curr_rgn(te);
struct Cyc_Absyn_Vardecl*vd;vd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T36E= vd;_T36F= fd;
_T36E->sc= _T36F->sc;_T370= vd;_T371= fd;
_T370->name= _T371->name;_T372= vd;
_T372->varloc= 0U;_T373= vd;
({__typeof__(Cyc_Absyn_const_tqual(0U))_T3B1=Cyc_Absyn_const_tqual(0U);_T373->tq= _T3B1;});_T374= vd;_T375= t;_T376= curr_bl;_T377= Cyc_Absyn_al_qual_type;_T378= 
Cyc_Absyn_empty_tqual(0U);_T379= Cyc_Absyn_false_type;_T37A= Cyc_Absyn_false_type;({__typeof__(Cyc_Absyn_at_type(_T375,_T376,_T377,_T378,_T379,_T37A))_T3B1=Cyc_Absyn_at_type(_T375,_T376,_T377,_T378,_T379,_T37A);_T374->type= _T3B1;});_T37B= vd;
_T37B->initializer= 0;_T37C= vd;
_T37C->rgn= curr_bl;_T37D= vd;
_T37D->attributes= 0;_T37E= vd;
_T37E->escapes= (_Bool)0;_T37F= vd;_T380= fd;_T381= _T380->body;_T382= _T381!=0;
_T37F->is_proto= (_Bool)_T382;_T383= vd;
_T383->rename= 0;_T384= fd;
_T384->fn_vardecl= vd;_T385= te;_T386= _T385->le;{
struct Cyc_Tcenv_Fenv*old_fenv=_check_null(_T386);_T387= te;_T388= ctx;_T389= _T388->sess;_T38A= d;_T38B= _T38A->loc;_T38C= old_fenv;_T38D= fd;
({__typeof__(Cyc_Tcenv_nested_fenv(_T389,_T38B,_T38C,_T38D))_T3B1=Cyc_Tcenv_nested_fenv(_T389,_T38B,_T38C,_T38D);_T387->le= _T3B1;});_T38E= ctx;_T38F= te;_T390= fd;_T391= _T390->body;_T392= (_Bool)0;
Cyc_Tcstmt_tcStmt(_T38E,_T38F,_T391,_T392);
Cyc_Tcenv_check_delayed_effects(te);
Cyc_Tcenv_check_delayed_constraints(te);_T393= te;
_T393->le= old_fenv;_T394= ctx;_T395= te;_T396= s;_T397= (_Bool)0;
Cyc_Tcstmt_tcStmt(_T394,_T395,_T396,_T397);
return;}}}}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T3B1=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T3A5;_T3A7= _T3B1->f1;_T3AC= _T3B1->f2;}{struct _fat_ptr*n=_T3A7;struct Cyc_List_List*tds=_T3AC;
# 602
unimp_msg_part= _tag_fat("namespace",sizeof(char),10U);goto _LL24;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T3B1=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T3A5;_T3A6= _T3B1->f1;_T3AC= _T3B1->f2;}{struct _tuple2*q=_T3A6;struct Cyc_List_List*tds=_T3AC;
# 605
unimp_msg_part= _tag_fat("using",sizeof(char),6U);goto _LL24;}case 5:
# 608
 unimp_msg_part= _tag_fat("type",sizeof(char),5U);goto _LL24;case 6:
# 611
 unimp_msg_part= _tag_fat("datatype",sizeof(char),9U);goto _LL24;case 7:
# 614
 unimp_msg_part= _tag_fat("enum",sizeof(char),5U);goto _LL24;case 8:
# 617
 unimp_msg_part= _tag_fat("typedef",sizeof(char),8U);goto _LL24;case 11:
# 620
 unimp_msg_part= _tag_fat("extern \"C\"",sizeof(char),11U);goto _LL24;case 12:
# 623
 unimp_msg_part= _tag_fat("extern \"C include\"",sizeof(char),19U);goto _LL24;case 13:
# 626
 unimp_msg_part= _tag_fat("__cyclone_port_on__",sizeof(char),20U);goto _LL24;case 14:
# 629
 unimp_msg_part= _tag_fat("__cyclone_port_off__",sizeof(char),21U);goto _LL24;case 15:
# 632
 unimp_msg_part= _tag_fat("__tempest_on__",sizeof(char),15U);goto _LL24;default:
# 635
 unimp_msg_part= _tag_fat("__tempest_off__",sizeof(char),16U);goto _LL24;}_LL24:;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A5;_T3A5.tag= 0;
# 638
({__typeof__(_tag_fat("tcStmt: nested ",sizeof(char),16U))_T3A6=_tag_fat("tcStmt: nested ",sizeof(char),16U);_T3A5.f1= _T3A6;});_T398= _T3A5;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A5=_T398;{struct Cyc_Warn_String_Warn_Warg_struct _T3A6;_T3A6.tag= 0;_T3A6.f1= unimp_msg_part;_T399= _T3A6;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A6=_T399;{struct Cyc_Warn_String_Warn_Warg_struct _T3A7;_T3A7.tag= 0;({__typeof__(_tag_fat(" declarations not allowed",sizeof(char),26U))_T3A8=_tag_fat(" declarations not allowed",sizeof(char),26U);_T3A7.f1= _T3A8;});_T39A= _T3A7;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A7=_T39A;void*_T3A8[3];_T3A8[0]= & _T3A5;_T3A8[1]= & _T3A6;_T3A8[2]= & _T3A7;_T39B= _tag_fat(_T3A8,sizeof(void*),3);Cyc_Warn_impos2(_T39B);}}}}}};}}
# 649
static _Bool Cyc_Tcstmt_check_catchall_handler(struct Cyc_Absyn_Stmt*b){struct Cyc_Absyn_Stmt*_T0;int*_T1;int _T2;struct Cyc_List_List*_T3;uintptr_t _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Switch_clause*_T7;struct Cyc_Absyn_Pat*_T8;int*_T9;int _TA;struct Cyc_Absyn_Switch_clause*_TB;struct Cyc_Absyn_Stmt*_TC;_Bool _TD;_Bool _TE;struct Cyc_List_List*_TF;_Bool _T10;_Bool _T11;_T0= b;{
void*_T12=_T0->r;struct Cyc_List_List*_T13;_T1= (int*)_T12;_T2= *_T1;if(_T2!=15)goto _TLA7;{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T14=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T12;_T13= _T14->f2;}{struct Cyc_List_List*case_list=_T13;
# 652
_Bool found_wild=(_Bool)0;
_TLAC: _T3= case_list;_T4= (uintptr_t)_T3;if(_T4)goto _TLAA;else{goto _TLAB;}
_TLAA: _T5= case_list;_T6= _T5->hd;{struct Cyc_Absyn_Switch_clause*clause=(struct Cyc_Absyn_Switch_clause*)_T6;_T7= clause;_T8= _T7->pattern;{
void*_T14=_T8->r;_T9= (int*)_T14;_TA= *_T9;if(_TA!=0)goto _TLAD;
# 657
found_wild= (_Bool)1;goto _LL5;_TLAD: goto _LL5;_LL5:;}_TB= clause;_TC= _TB->body;_TD= 
# 662
Cyc_Tcstmt_ensure_no_throw_stmt(_TC);if(_TD)goto _TLAF;else{goto _TLB1;}
_TLB1: _TE= (_Bool)0;return _TE;_TLAF:;}_TF= case_list;
# 653
case_list= _TF->tl;goto _TLAC;_TLAB: _T10= found_wild;
# 665
return _T10;}_TLA7: _T11= (_Bool)0;
# 667
return _T11;;}}static _Bool Cyc_Tcstmt_ensure_no_throw_exp(struct Cyc_Absyn_Exp*);static void*Cyc_Tcstmt_ensure_no_throw_exp__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Tcstmt_ensure_no_throw_exp((struct Cyc_Absyn_Exp*)a0));}static const struct _CycFn Cyc_Tcstmt_ensure_no_throw_exp__fn={(void(*)(void))Cyc_Tcstmt_ensure_no_throw_exp__entry,(void(*)(void))Cyc_Tcstmt_ensure_no_throw_exp};extern int Cyc_Atts_attribute_cmp(void*,void*);void* __attribute__((weak )) Cyc_Atts_attribute_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Atts_attribute_cmp(a0,a1));}const struct _CycFn Cyc_Atts_attribute_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Atts_attribute_cmp__entry,(void(*)(void))Cyc_Atts_attribute_cmp};extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};
# 670
static _Bool Cyc_Tcstmt_ensure_no_throw_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;_Bool _T3;const struct _CycFn*_T4;struct Cyc_List_List*_T5;_Bool _T6;int _T7;_Bool _T8;_Bool _T9;_Bool _TA;_Bool _TB;struct Cyc_Absyn_Exp*_TC;int*_TD;unsigned _TE;_Bool _TF;struct Cyc_Absyn_Exp*_T10;int*_T11;int _T12;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T13;struct Cyc_Absyn_PtrInfo _T14;void*_T15;int*_T16;int _T17;struct Cyc_Absyn_PtrInfo _T18;void*_T19;const struct _CycFn*_T1A;struct Cyc_Absyn_FnInfo _T1B;struct Cyc_List_List*_T1C;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_T1D;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_T1E;void*_T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;struct _fat_ptr _T21;int _T22;_Bool _T23;const struct _CycFn*_T24;struct Cyc_List_List*_T25;_Bool _T26;void*_T27;int*_T28;unsigned _T29;_Bool _T2A;_Bool _T2B;_Bool _T2C;const struct _CycFn*_T2D;const struct _CycFn*_T2E;struct Cyc_List_List*_T2F;struct Cyc_List_List*_T30;_Bool _T31;int _T32;_Bool _T33;_Bool _T34;struct Cyc_Absyn_Exp*_T35;int*_T36;int _T37;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T38;struct Cyc_Absyn_PtrInfo*_T39;struct Cyc_Absyn_PtrInfo*_T3A;struct Cyc_Absyn_PtrAtts _T3B;void*_T3C;uintptr_t _T3D;int _T3E;_Bool _T3F;_Bool _T40;_Bool _T41;_T0= e;{
void*_T42=_T0->r;enum Cyc_Absyn_Coercion _T43;_Bool _T44;struct Cyc_Absyn_VarargCallInfo*_T45;struct Cyc_List_List*_T46;struct Cyc_Absyn_Exp*_T47;void*_T48;_T1= (int*)_T42;_T2= *_T1;switch(_T2){case 0: _T3= (_Bool)1;
# 673
return _T3;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T49=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T42;_T48= _T49->f2;}{struct Cyc_List_List*es=_T48;_T4= & Cyc_Tcstmt_ensure_no_throw_exp__fn;_T5= es;_T6= 
# 676
Cyc_List_forall(_T4,_T5);return _T6;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T49=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T42;_T48= _T49->f1;_T47= _T49->f2;}{struct Cyc_Absyn_Exp*e1=_T48;struct Cyc_Absyn_Exp*e2=_T47;_T48= e1;_T47= e2;goto _LL8;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T49=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T42;_T48= _T49->f1;_T47= _T49->f2;}_LL8: {struct Cyc_Absyn_Exp*e1=_T48;struct Cyc_Absyn_Exp*e2=_T47;_T48= e1;_T47= e2;goto _LLA;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T49=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T42;_T48= _T49->f1;_T47= _T49->f2;}_LLA: {struct Cyc_Absyn_Exp*e1=_T48;struct Cyc_Absyn_Exp*e2=_T47;_T48= e1;_T47= e2;goto _LLC;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T49=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T42;_T48= _T49->f1;_T47= _T49->f2;}_LLC: {struct Cyc_Absyn_Exp*e1=_T48;struct Cyc_Absyn_Exp*e2=_T47;_T8= 
# 684
Cyc_Tcstmt_ensure_no_throw_exp(e1);if(!_T8)goto _TLB3;_T7= Cyc_Tcstmt_ensure_no_throw_exp(e2);goto _TLB4;_TLB3: _T7= 0;_TLB4: _T9= (_Bool)_T7;return _T9;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T49=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T42;_T48= _T49->f1;_T46= _T49->f2;_T45= _T49->f3;_T44= _T49->f4;}{struct Cyc_Absyn_Exp*fname=_T48;struct Cyc_List_List*args=_T46;struct Cyc_Absyn_VarargCallInfo*vargs=_T45;_Bool res=_T44;_TA= res;
# 686
if(_TA)goto _TLB5;else{goto _TLB7;}
_TLB7: _TB= (_Bool)0;return _TB;_TLB5: {
_Bool fname_ok=(_Bool)0;_TC= fname;{
void*_T49=_TC->r;struct Cyc_List_List*_T4A;void*_T4B;_TD= (int*)_T49;_TE= *_TD;switch(_TE){case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T4C=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T49;_T4B= _T4C->f1;_T4A= _T4C->f2;}{struct Cyc_Absyn_Exp*e1=_T4B;struct Cyc_List_List*ts=_T4A;
# 691
fname_ok= Cyc_Tcstmt_ensure_no_throw_exp(e1);goto _LL1D;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T4C=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T49;_T4B= _T4C->f1;}{void*b=_T4B;
# 694
fname_ok= Cyc_Tcstmt_ensure_no_throw_exp(fname);goto _LL1D;}default: goto _LL1D;}_LL1D:;}_TF= fname_ok;
# 699
if(!_TF)goto _TLB9;_T10= fname;{
void*_T49=_T10->topt;struct Cyc_Absyn_FnInfo _T4A;if(_T49==0)goto _TLBB;_T11= (int*)_T49;_T12= *_T11;if(_T12!=4)goto _TLBD;_T13= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T49;_T14= _T13->f1;_T15= _T14.elt_type;_T16= (int*)_T15;_T17= *_T16;if(_T17!=6)goto _TLBF;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4B=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T49;_T18= _T4B->f1;_T19= _T18.elt_type;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4C=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T19;_T4A= _T4C->f1;}}{struct Cyc_Absyn_FnInfo fi=_T4A;_T1A= & Cyc_Atts_attribute_cmp__fn;_T1B= fi;_T1C= _T1B.attributes;_T1D= & Cyc_Atts_No_throw_att_val;_T1E= (struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*)_T1D;_T1F= (void*)_T1E;
# 702
fname_ok= Cyc_List_mem(_T1A,_T1C,_T1F);goto _LL24;}_TLBF: goto _LL27;_TLBD: goto _LL27;_TLBB: _LL27:{struct Cyc_Warn_String_Warn_Warg_struct _T4B;_T4B.tag= 0;
# 705
({__typeof__(_tag_fat("Expected function pointer type",sizeof(char),31U))_T4C=_tag_fat("Expected function pointer type",sizeof(char),31U);_T4B.f1= _T4C;});_T20= _T4B;}{struct Cyc_Warn_String_Warn_Warg_struct _T4B=_T20;void*_T4C[1];_T4C[0]= & _T4B;_T21= _tag_fat(_T4C,sizeof(void*),1);Cyc_Warn_impos2(_T21);}_LL24:;}goto _TLBA;_TLB9: _TLBA: _T23= fname_ok;
# 707
if(!_T23)goto _TLC1;_T24= & Cyc_Tcstmt_ensure_no_throw_exp__fn;_T25= args;_T22= Cyc_List_forall(_T24,_T25);goto _TLC2;_TLC1: _T22= 0;_TLC2: _T26= (_Bool)_T22;return _T26;}}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T49=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T42;_T48= _T49->f1;}{void*b=_T48;_T27= b;_T28= (int*)_T27;_T29= *_T28;switch(_T29){case 3: goto _LL2D;case 4: _LL2D: _T2A= (_Bool)1;
# 735
return _T2A;default: _T2B= (_Bool)0;
# 737
return _T2B;};}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T49=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T42;_T48= _T49->f1;}{struct Cyc_Absyn_Exp*e1=_T48;_T2C= 
# 740
Cyc_Tcstmt_ensure_no_throw_exp(e1);return _T2C;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T49=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T42;_T48= _T49->f3;}{struct Cyc_List_List*exps=_T48;_T2D= & Cyc_Tcstmt_ensure_no_throw_exp__fn;_T2E= & Cyc_Core_snd__fn;_T2F= exps;_T30= 
# 742
Cyc_List_map(_T2E,_T2F);_T31= Cyc_List_forall(_T2D,_T30);return _T31;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T49=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T42;_T48= _T49->f1;_T47= _T49->f2;_T44= _T49->f3;_T43= _T49->f4;}{void*ct=_T48;struct Cyc_Absyn_Exp*e1=_T47;_Bool b=_T44;enum Cyc_Absyn_Coercion c=_T43;_T33= b;
# 744
if(_T33)goto _TLC4;else{goto _TLC6;}_TLC6: _T32= Cyc_Tcstmt_ensure_no_throw_exp(e1);goto _TLC5;_TLC4: _T32= 0;_TLC5: _T34= (_Bool)_T32;return _T34;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T49=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T42;_T47= _T49->f1;}{struct Cyc_Absyn_Exp*e1=_T47;_T47= e1;goto _LL1A;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T49=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T42;_T47= _T49->f1;}_LL1A: {struct Cyc_Absyn_Exp*e1=_T47;_T35= e1;{
# 748
void*_T49=_T35->topt;void*_T4A;if(_T49==0)goto _TLC7;_T36= (int*)_T49;_T37= *_T36;if(_T37!=4)goto _TLC9;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4B=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T49;_T38= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T49;_T39= & _T38->f1;_T4A= (struct Cyc_Absyn_PtrInfo*)_T39;}{struct Cyc_Absyn_PtrInfo*pi=(struct Cyc_Absyn_PtrInfo*)_T4A;_T3A= pi;_T3B= _T3A->ptr_atts;_T3C= _T3B.nullable;_T3D= (uintptr_t)_T3C;_T3E= !_T3D;_T3F= (_Bool)_T3E;
# 750
return _T3F;}_TLC9: goto _LL33;_TLC7: _LL33: _T40= (_Bool)0;
# 752
return _T40;;}}default: _T41= (_Bool)0;
# 755
return _T41;};}}
# 767
static _Bool Cyc_Tcstmt_nothrow_visit_f1(_Bool*env,struct Cyc_Absyn_Exp*e){_Bool*_T0;_Bool _T1;_T0= env;
({__typeof__(Cyc_Tcstmt_ensure_no_throw_exp(e))_T2=Cyc_Tcstmt_ensure_no_throw_exp(e);*_T0= _T2;});_T1= (_Bool)0;
return _T1;}
# 771
static _Bool Cyc_Tcstmt_nothrow_visit_f2(_Bool*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;int _T2;_Bool*_T3;int _T4;_Bool*_T5;_Bool _T6;_Bool _T7;_Bool _T8;_T0= s;{
# 773
void*_T9=_T0->r;_T1= (int*)_T9;_T2= *_T1;if(_T2!=15)goto _TLCB;_T3= env;_T5= env;_T6= *_T5;
# 775
if(!_T6)goto _TLCD;_T4= Cyc_Tcstmt_check_catchall_handler(s);goto _TLCE;_TLCD: _T4= 0;_TLCE:*_T3= (_Bool)_T4;_T7= (_Bool)0;
return _T7;_TLCB: _T8= (_Bool)1;
# 778
return _T8;;}}static _Bool Cyc_Tcstmt_nothrow_visit_f1(_Bool*,struct Cyc_Absyn_Exp*);static void*Cyc_Tcstmt_nothrow_visit_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcstmt_nothrow_visit_f1((_Bool*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Tcstmt_nothrow_visit_f1__fn={(void(*)(void))Cyc_Tcstmt_nothrow_visit_f1__entry,(void(*)(void))Cyc_Tcstmt_nothrow_visit_f1};static _Bool Cyc_Tcstmt_nothrow_visit_f2(_Bool*,struct Cyc_Absyn_Stmt*);static void*Cyc_Tcstmt_nothrow_visit_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcstmt_nothrow_visit_f2((_Bool*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Tcstmt_nothrow_visit_f2__fn={(void(*)(void))Cyc_Tcstmt_nothrow_visit_f2__entry,(void(*)(void))Cyc_Tcstmt_nothrow_visit_f2};
# 781
_Bool Cyc_Tcstmt_ensure_no_throw_stmt(struct Cyc_Absyn_Stmt*s){const struct _CycFn*_T0;const struct _CycFn*_T1;_Bool*_T2;void*_T3;struct Cyc_Absyn_Stmt*_T4;_Bool _T5;
_Bool env=(_Bool)1;_T0= & Cyc_Tcstmt_nothrow_visit_f1__fn;_T1= & Cyc_Tcstmt_nothrow_visit_f2__fn;_T2= & env;_T3= (void*)_T2;_T4= s;
Cyc_Absyn_visit_stmt(_T0,_T1,_T3,_T4);_T5= env;
return _T5;}
