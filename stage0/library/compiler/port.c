#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 140 "./cyclone/library/std/core.h"
int Cyc_Core_nptrcmp(void*,void*);struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 156
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 136
extern void Cyc_List_iter_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 211
extern struct Cyc_List_List*Cyc_List_merge_sort(const struct _CycFn*,struct Cyc_List_List*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 66
extern struct _fat_ptr Cyc_strconcat_l(struct Cyc_List_List*);
# 39 "./cyclone/library/std/position.h"
extern struct Cyc_List_List*Cyc_Position_strings_of_segments(struct Cyc_List_List*);
# 65
extern _Bool Cyc_Position_use_gcc_style_location;struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_MallocInfo;struct Cyc_Absyn_PtrLoc;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 178
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U,Cyc_Absyn_IntPtr_sz =6U,Cyc_Absyn_Bool_sz =7U,Cyc_Absyn_Size_sz =8U};
# 191
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 617 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 652
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};
# 692
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;_Bool fat_result;_Bool inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;_Bool f4;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple8*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple9{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple9 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple9 f2;struct _tuple9 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple9 f2;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Enumfield{struct _tuple0*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1066
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1074
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
# 1081
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1087
void*Cyc_Absyn_compress(void*);
# 1102
void*Cyc_Absyn_wildtyp(struct Cyc_Session_Session*,struct Cyc_Core_Opt*);
# 1108
extern void*Cyc_Absyn_sint_type;
# 1118
extern void*Cyc_Absyn_al_qual_type;
# 1122
extern void*Cyc_Absyn_false_type;
# 1124
extern void*Cyc_Absyn_enum_type(struct _tuple0*,struct Cyc_Absyn_Enumdecl*);
# 1145
void*Cyc_Absyn_string_type(void*,void*);
# 1148
extern void*Cyc_Absyn_fat_bound_type;
# 1171
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1373
struct _tuple0*Cyc_Absyn_binding2qvar(void*);
# 92 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
# 94
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple0*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];
# 62 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 83
extern _Bool Cyc_Dict_member(struct Cyc_Dict_Dict,void*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 108
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);
# 120
extern void**Cyc_Dict_lookup_opt(struct Cyc_Dict_Dict,void*);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 71
extern _Bool Cyc_Hashtable_try_lookup(struct Cyc_Hashtable_Table*,void*,void**);struct Cyc_Set_Set;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 235
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_Context;
# 164 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 72 "cyclone/library/compiler/tcutil.h"
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(struct Cyc_Session_Session*,void*,void*);
# 85
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(struct Cyc_Session_Session*,void*,void*);
# 254
_Bool Cyc_Tcutil_force_type2bool(struct Cyc_Session_Session*,_Bool,void*);
# 257
void*Cyc_Tcutil_any_bool(struct Cyc_Session_Session*,struct Cyc_List_List*);struct Cyc_Port_Edit{unsigned loc;struct _fat_ptr old_string;struct _fat_ptr new_string;};
# 91 "cyclone/library/compiler/port.cyc"
int Cyc_Port_cmp_edit(struct Cyc_Port_Edit*e1,struct Cyc_Port_Edit*e2){struct Cyc_Port_Edit*_T0;void*_T1;struct Cyc_Port_Edit*_T2;void*_T3;int _T4;_T0= e1;_T1= (void*)_T0;_T2= e2;_T3= (void*)_T2;_T4= Cyc_Core_nptrcmp(_T1,_T3);return _T4;}
static unsigned Cyc_Port_get_seg(struct Cyc_Port_Edit*e){struct Cyc_Port_Edit*_T0;unsigned _T1;_T0= e;_T1= _T0->loc;return _T1;}
int Cyc_Port_cmp_seg_t(unsigned loc1,unsigned loc2){int _T0;int _T1;int _T2;_T0= loc1 > loc2;_T1= loc1 < loc2;_T2= _T0 - _T1;return _T2;}
int Cyc_Port_hash_seg_t(unsigned loc){unsigned _T0;int _T1;_T0= loc;_T1= (int)_T0;return _T1;}struct Cyc_Port_VarUsage{_Bool address_taken;struct Cyc_Absyn_Exp*init;struct Cyc_List_List*usage_locs;};struct Cyc_Port_Cvar{int id;void**eq;struct Cyc_List_List*uppers;struct Cyc_List_List*lowers;};struct Cyc_Port_Cfield{void*qual;struct _fat_ptr*f;void*type;};struct Cyc_Port_Const_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Notconst_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Thin_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Fat_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Void_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Zero_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Arith_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Heap_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Zterm_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Nozterm_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_RgnVar_ct_Port_Ctype_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Port_Ptr_ct_Port_Ctype_struct{int tag;void*f1;void*f2;void*f3;void*f4;void*f5;};struct Cyc_Port_Array_ct_Port_Ctype_struct{int tag;void*f1;void*f2;void*f3;};struct _tuple14{struct Cyc_Absyn_Aggrdecl*f0;struct Cyc_List_List*f1;};struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct{int tag;struct _tuple14*f1;};struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct{int tag;struct Cyc_List_List*f1;void**f2;};struct Cyc_Port_Fn_ct_Port_Ctype_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Port_Var_ct_Port_Ctype_struct{int tag;struct Cyc_Port_Cvar*f1;};
# 148
struct Cyc_Port_Const_ct_Port_Ctype_struct Cyc_Port_Const_ct_val={0};
struct Cyc_Port_Notconst_ct_Port_Ctype_struct Cyc_Port_Notconst_ct_val={1};
struct Cyc_Port_Thin_ct_Port_Ctype_struct Cyc_Port_Thin_ct_val={2};
struct Cyc_Port_Fat_ct_Port_Ctype_struct Cyc_Port_Fat_ct_val={3};
struct Cyc_Port_Void_ct_Port_Ctype_struct Cyc_Port_Void_ct_val={4};
struct Cyc_Port_Zero_ct_Port_Ctype_struct Cyc_Port_Zero_ct_val={5};
struct Cyc_Port_Arith_ct_Port_Ctype_struct Cyc_Port_Arith_ct_val={6};
struct Cyc_Port_Heap_ct_Port_Ctype_struct Cyc_Port_Heap_ct_val={7};
struct Cyc_Port_Zterm_ct_Port_Ctype_struct Cyc_Port_Zterm_ct_val={8};
struct Cyc_Port_Nozterm_ct_Port_Ctype_struct Cyc_Port_Nozterm_ct_val={9};
# 161
static struct _fat_ptr Cyc_Port_ctypes2string(_Bool,struct Cyc_List_List*);
static struct _fat_ptr Cyc_Port_cfields2string(_Bool,struct Cyc_List_List*);
static struct _fat_ptr Cyc_Port_ctype2string(_Bool deep,void*t){void*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;void*_TD;struct _fat_ptr _TE;struct Cyc_String_pa_PrintArg_struct _TF;struct _fat_ptr*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;void*_T13;struct _fat_ptr _T14;struct Cyc_String_pa_PrintArg_struct _T15;struct Cyc_String_pa_PrintArg_struct _T16;struct Cyc_String_pa_PrintArg_struct _T17;struct Cyc_String_pa_PrintArg_struct _T18;struct Cyc_String_pa_PrintArg_struct _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;void*_T1C;struct _fat_ptr _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct Cyc_String_pa_PrintArg_struct _T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct _fat_ptr _T21;struct _fat_ptr _T22;void*_T23;struct _tuple14*_T24;struct _fat_ptr _T25;struct Cyc_Absyn_Aggrdecl*_T26;enum Cyc_Absyn_AggrKind _T27;int _T28;_Bool _T29;struct _fat_ptr _T2A;struct Cyc_String_pa_PrintArg_struct _T2B;struct Cyc_String_pa_PrintArg_struct _T2C;struct Cyc_Absyn_Aggrdecl*_T2D;struct _tuple0*_T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct Cyc_String_pa_PrintArg_struct _T32;struct Cyc_String_pa_PrintArg_struct _T33;struct Cyc_Absyn_Aggrdecl*_T34;struct _tuple0*_T35;struct Cyc_String_pa_PrintArg_struct _T36;_Bool _T37;struct Cyc_List_List*_T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;void*_T3B;struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T3C;void**_T3D;void*_T3E;void**_T3F;struct _fat_ptr _T40;void*_T41;struct _fat_ptr _T42;struct Cyc_String_pa_PrintArg_struct _T43;struct _fat_ptr _T44;struct _fat_ptr _T45;void*_T46;struct _fat_ptr _T47;struct Cyc_String_pa_PrintArg_struct _T48;struct Cyc_String_pa_PrintArg_struct _T49;struct _fat_ptr _T4A;struct _fat_ptr _T4B;void*_T4C;struct Cyc_Port_Cvar*_T4D;void**_T4E;uintptr_t _T4F;_Bool _T50;struct Cyc_Port_Cvar*_T51;void**_T52;void*_T53;struct _fat_ptr _T54;_Bool _T55;struct Cyc_Port_Cvar*_T56;struct Cyc_List_List*_T57;struct Cyc_Port_Cvar*_T58;struct Cyc_List_List*_T59;struct _fat_ptr _T5A;struct Cyc_Int_pa_PrintArg_struct _T5B;struct Cyc_Port_Cvar*_T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;struct _fat_ptr _T5F;struct Cyc_String_pa_PrintArg_struct _T60;_Bool _T61;struct Cyc_Port_Cvar*_T62;struct Cyc_List_List*_T63;struct Cyc_Int_pa_PrintArg_struct _T64;struct Cyc_Port_Cvar*_T65;struct Cyc_String_pa_PrintArg_struct _T66;_Bool _T67;struct Cyc_Port_Cvar*_T68;struct Cyc_List_List*_T69;struct _fat_ptr _T6A;struct _fat_ptr _T6B;struct Cyc_Port_Cvar*_T6C;struct Cyc_List_List*_T6D;void*_T6E;void*_T6F;void*_T70;void*_T71;void*_T72;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= 
# 166
_tag_fat("const",sizeof(char),6U);return _T3;case 1: _T4= 
# 168
_tag_fat("notconst",sizeof(char),9U);return _T4;case 2: _T5= 
# 170
_tag_fat("thin",sizeof(char),5U);return _T5;case 3: _T6= 
# 172
_tag_fat("fat",sizeof(char),4U);return _T6;case 4: _T7= 
# 174
_tag_fat("void",sizeof(char),5U);return _T7;case 5: _T8= 
# 176
_tag_fat("zero",sizeof(char),5U);return _T8;case 6: _T9= 
# 178
_tag_fat("arith",sizeof(char),6U);return _T9;case 7: _TA= 
# 180
_tag_fat("heap",sizeof(char),5U);return _TA;case 8: _TB= 
# 182
_tag_fat("ZT",sizeof(char),3U);return _TB;case 9: _TC= 
# 184
_tag_fat("NZT",sizeof(char),4U);return _TC;case 10: _TD= t;{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T73=(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_TD;_T72= _T73->f1;}{struct _fat_ptr*n=_T72;{struct Cyc_String_pa_PrintArg_struct _T73;_T73.tag= 0;_T10= n;
# 186
_T73.f1= *_T10;_TF= _T73;}{struct Cyc_String_pa_PrintArg_struct _T73=_TF;void*_T74[1];_T74[0]= & _T73;_T11= _tag_fat("%s",sizeof(char),3U);_T12= _tag_fat(_T74,sizeof(void*),1);_TE= Cyc_aprintf(_T11,_T12);}return _TE;}case 11: _T13= t;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T73=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T13;_T72= _T73->f1;_T71= _T73->f2;_T70= _T73->f3;_T6F= _T73->f4;_T6E= _T73->f5;}{void*elt=_T72;void*qual=_T71;void*k=_T70;void*rgn=_T6F;void*zt=_T6E;{struct Cyc_String_pa_PrintArg_struct _T73;_T73.tag= 0;
# 188
({__typeof__(Cyc_Port_ctype2string(deep,elt))_T74=Cyc_Port_ctype2string(deep,elt);_T73.f1= _T74;});_T15= _T73;}{struct Cyc_String_pa_PrintArg_struct _T73=_T15;{struct Cyc_String_pa_PrintArg_struct _T74;_T74.tag= 0;({__typeof__(Cyc_Port_ctype2string(deep,qual))_T75=Cyc_Port_ctype2string(deep,qual);_T74.f1= _T75;});_T16= _T74;}{struct Cyc_String_pa_PrintArg_struct _T74=_T16;{struct Cyc_String_pa_PrintArg_struct _T75;_T75.tag= 0;
({__typeof__(Cyc_Port_ctype2string(deep,k))_T76=Cyc_Port_ctype2string(deep,k);_T75.f1= _T76;});_T17= _T75;}{struct Cyc_String_pa_PrintArg_struct _T75=_T17;{struct Cyc_String_pa_PrintArg_struct _T76;_T76.tag= 0;({__typeof__(Cyc_Port_ctype2string(deep,rgn))_T77=Cyc_Port_ctype2string(deep,rgn);_T76.f1= _T77;});_T18= _T76;}{struct Cyc_String_pa_PrintArg_struct _T76=_T18;{struct Cyc_String_pa_PrintArg_struct _T77;_T77.tag= 0;({__typeof__(Cyc_Port_ctype2string(deep,zt))_T78=Cyc_Port_ctype2string(deep,zt);_T77.f1= _T78;});_T19= _T77;}{struct Cyc_String_pa_PrintArg_struct _T77=_T19;void*_T78[5];_T78[0]= & _T73;_T78[1]= & _T74;_T78[2]= & _T75;_T78[3]= & _T76;_T78[4]= & _T77;_T1A= 
# 188
_tag_fat("ptr(%s,%s,%s,%s,%s)",sizeof(char),20U);_T1B= _tag_fat(_T78,sizeof(void*),5);_T14= Cyc_aprintf(_T1A,_T1B);}}}}}return _T14;}case 12: _T1C= t;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T73=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T1C;_T72= _T73->f1;_T71= _T73->f2;_T70= _T73->f3;}{void*elt=_T72;void*qual=_T71;void*zt=_T70;{struct Cyc_String_pa_PrintArg_struct _T73;_T73.tag= 0;
# 191
({__typeof__(Cyc_Port_ctype2string(deep,elt))_T74=Cyc_Port_ctype2string(deep,elt);_T73.f1= _T74;});_T1E= _T73;}{struct Cyc_String_pa_PrintArg_struct _T73=_T1E;{struct Cyc_String_pa_PrintArg_struct _T74;_T74.tag= 0;({__typeof__(Cyc_Port_ctype2string(deep,qual))_T75=Cyc_Port_ctype2string(deep,qual);_T74.f1= _T75;});_T1F= _T74;}{struct Cyc_String_pa_PrintArg_struct _T74=_T1F;{struct Cyc_String_pa_PrintArg_struct _T75;_T75.tag= 0;
({__typeof__(Cyc_Port_ctype2string(deep,zt))_T76=Cyc_Port_ctype2string(deep,zt);_T75.f1= _T76;});_T20= _T75;}{struct Cyc_String_pa_PrintArg_struct _T75=_T20;void*_T76[3];_T76[0]= & _T73;_T76[1]= & _T74;_T76[2]= & _T75;_T21= 
# 191
_tag_fat("array(%s,%s,%s)",sizeof(char),16U);_T22= _tag_fat(_T76,sizeof(void*),3);_T1D= Cyc_aprintf(_T21,_T22);}}}return _T1D;}case 13: _T23= t;{struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*_T73=(struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*)_T23;_T24= _T73->f1;{struct _tuple14 _T74=*_T24;_T72= _T74.f0;_T71= _T74.f1;}}{struct Cyc_Absyn_Aggrdecl*ad=_T72;struct Cyc_List_List*cfs=_T71;_T26= ad;_T27= _T26->kind;_T28= (int)_T27;
# 194
if(_T28!=0)goto _TL1;_T25= _tag_fat("struct",sizeof(char),7U);goto _TL2;_TL1: _T25= _tag_fat("union",sizeof(char),6U);_TL2: {struct _fat_ptr s=_T25;_T29= deep;
if(_T29)goto _TL3;else{goto _TL5;}
_TL5:{struct Cyc_String_pa_PrintArg_struct _T73;_T73.tag= 0;_T73.f1= s;_T2B= _T73;}{struct Cyc_String_pa_PrintArg_struct _T73=_T2B;{struct Cyc_String_pa_PrintArg_struct _T74;_T74.tag= 0;_T2D= ad;_T2E= _T2D->name;({__typeof__(Cyc_Absynpp_qvar2string(_T2E))_T75=Cyc_Absynpp_qvar2string(_T2E);_T74.f1= _T75;});_T2C= _T74;}{struct Cyc_String_pa_PrintArg_struct _T74=_T2C;void*_T75[2];_T75[0]= & _T73;_T75[1]= & _T74;_T2F= _tag_fat("%s %s",sizeof(char),6U);_T30= _tag_fat(_T75,sizeof(void*),2);_T2A= Cyc_aprintf(_T2F,_T30);}}return _T2A;
# 198
_TL3:{struct Cyc_String_pa_PrintArg_struct _T73;_T73.tag= 0;_T73.f1= s;_T32= _T73;}{struct Cyc_String_pa_PrintArg_struct _T73=_T32;{struct Cyc_String_pa_PrintArg_struct _T74;_T74.tag= 0;_T34= ad;_T35= _T34->name;({__typeof__(Cyc_Absynpp_qvar2string(_T35))_T75=Cyc_Absynpp_qvar2string(_T35);_T74.f1= _T75;});_T33= _T74;}{struct Cyc_String_pa_PrintArg_struct _T74=_T33;{struct Cyc_String_pa_PrintArg_struct _T75;_T75.tag= 0;_T37= (_Bool)0;_T38= cfs;({__typeof__(Cyc_Port_cfields2string(_T37,_T38))_T76=Cyc_Port_cfields2string(_T37,_T38);_T75.f1= _T76;});_T36= _T75;}{struct Cyc_String_pa_PrintArg_struct _T75=_T36;void*_T76[3];_T76[0]= & _T73;_T76[1]= & _T74;_T76[2]= & _T75;_T39= _tag_fat("%s %s {%s}",sizeof(char),11U);_T3A= _tag_fat(_T76,sizeof(void*),3);_T31= Cyc_aprintf(_T39,_T3A);}}}return _T31;}}case 14: _T3B= t;_T3C= (struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T3B;_T3D= _T3C->f2;if(_T3D==0)goto _TL6;_T3E= t;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T73=(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T3E;_T72= _T73->f1;_T3F= _T73->f2;{void*_T74=*_T3F;_T71= _T74;}}{struct Cyc_List_List*cfs=_T72;void*eq=_T71;_T40= 
# 200
Cyc_Port_ctype2string(deep,eq);return _T40;}_TL6: _T41= t;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T73=(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T41;_T72= _T73->f1;}{struct Cyc_List_List*cfs=_T72;{struct Cyc_String_pa_PrintArg_struct _T73;_T73.tag= 0;
# 202
({__typeof__(Cyc_Port_cfields2string(deep,cfs))_T74=Cyc_Port_cfields2string(deep,cfs);_T73.f1= _T74;});_T43= _T73;}{struct Cyc_String_pa_PrintArg_struct _T73=_T43;void*_T74[1];_T74[0]= & _T73;_T44= _tag_fat("aggr {%s}",sizeof(char),10U);_T45= _tag_fat(_T74,sizeof(void*),1);_T42= Cyc_aprintf(_T44,_T45);}return _T42;}case 15: _T46= t;{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T73=(struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T46;_T72= _T73->f1;_T6D= _T73->f2;}{void*t=_T72;struct Cyc_List_List*ts=_T6D;{struct Cyc_String_pa_PrintArg_struct _T73;_T73.tag= 0;
# 204
({__typeof__(Cyc_Port_ctypes2string(deep,ts))_T74=Cyc_Port_ctypes2string(deep,ts);_T73.f1= _T74;});_T48= _T73;}{struct Cyc_String_pa_PrintArg_struct _T73=_T48;{struct Cyc_String_pa_PrintArg_struct _T74;_T74.tag= 0;({__typeof__(Cyc_Port_ctype2string(deep,t))_T75=Cyc_Port_ctype2string(deep,t);_T74.f1= _T75;});_T49= _T74;}{struct Cyc_String_pa_PrintArg_struct _T74=_T49;void*_T75[2];_T75[0]= & _T73;_T75[1]= & _T74;_T4A= _tag_fat("fn(%s)->%s",sizeof(char),11U);_T4B= _tag_fat(_T75,sizeof(void*),2);_T47= Cyc_aprintf(_T4A,_T4B);}}return _T47;}default: _T4C= t;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_T73=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T4C;_T6C= _T73->f1;}{struct Cyc_Port_Cvar*cv=_T6C;_T4D= cv;_T4E= _T4D->eq;_T4F= (uintptr_t)_T4E;
# 206
if(!_T4F)goto _TL8;_T50= deep;_T51= cv;_T52= _T51->eq;_T53= *_T52;_T54= 
Cyc_Port_ctype2string(_T50,_T53);return _T54;
_TL8: _T55= deep;if(_T55)goto _TLD;else{goto _TLC;}_TLD: _T56= cv;_T57= _T56->uppers;if(_T57==0)goto _TLE;else{goto _TLA;}_TLE: _T58= cv;_T59= _T58->lowers;if(_T59==0)goto _TLC;else{goto _TLA;}
_TLC:{struct Cyc_Int_pa_PrintArg_struct _T73;_T73.tag= 1;_T5C= cv;_T73.f1= _T5C->id;_T5B= _T73;}{struct Cyc_Int_pa_PrintArg_struct _T73=_T5B;void*_T74[1];_T74[0]= & _T73;_T5D= _tag_fat("var(%d)",sizeof(char),8U);_T5E= _tag_fat(_T74,sizeof(void*),1);_T5A= Cyc_aprintf(_T5D,_T5E);}return _T5A;
# 211
_TLA:{struct Cyc_String_pa_PrintArg_struct _T73;_T73.tag= 0;_T61= (_Bool)0;_T62= cv;_T63= _T62->lowers;({__typeof__(Cyc_Port_ctypes2string(_T61,_T63))_T74=Cyc_Port_ctypes2string(_T61,_T63);_T73.f1= _T74;});_T60= _T73;}{struct Cyc_String_pa_PrintArg_struct _T73=_T60;{struct Cyc_Int_pa_PrintArg_struct _T74;_T74.tag= 1;_T65= cv;_T74.f1= _T65->id;_T64= _T74;}{struct Cyc_Int_pa_PrintArg_struct _T74=_T64;{struct Cyc_String_pa_PrintArg_struct _T75;_T75.tag= 0;_T67= (_Bool)0;_T68= cv;_T69= _T68->uppers;
({__typeof__(Cyc_Port_ctypes2string(_T67,_T69))_T76=Cyc_Port_ctypes2string(_T67,_T69);_T75.f1= _T76;});_T66= _T75;}{struct Cyc_String_pa_PrintArg_struct _T75=_T66;void*_T76[3];_T76[0]= & _T73;_T76[1]= & _T74;_T76[2]= & _T75;_T6A= 
# 211
_tag_fat("var([%s]<=%d<=[%s])",sizeof(char),20U);_T6B= _tag_fat(_T76,sizeof(void*),3);_T5F= Cyc_aprintf(_T6A,_T6B);}}}return _T5F;}};}
# 215
static struct _fat_ptr*Cyc_Port_ctype2stringptr(_Bool deep,void*t){struct _fat_ptr*_T0;{struct _fat_ptr*_T1=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(Cyc_Port_ctype2string(deep,t))_T2=Cyc_Port_ctype2string(deep,t);*_T1= _T2;});_T0= (struct _fat_ptr*)_T1;}return _T0;}
struct Cyc_List_List*Cyc_Port_sep(struct _fat_ptr s,struct Cyc_List_List*xs){struct _fat_ptr*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;
struct _fat_ptr*sptr;sptr= _cycalloc(sizeof(struct _fat_ptr));_T0= sptr;*_T0= s;
if(xs!=0)goto _TLF;_T1= xs;
return _T1;_TLF: {
struct Cyc_List_List*prev=xs;_T2= xs;{
struct Cyc_List_List*curr=_T2->tl;
_TL14: if(curr!=0)goto _TL12;else{goto _TL13;}
_TL12: _T3= prev;{struct Cyc_List_List*_T7=_cycalloc(sizeof(struct Cyc_List_List));_T7->hd= sptr;_T7->tl= curr;_T4= (struct Cyc_List_List*)_T7;}_T3->tl= _T4;
# 222
prev= curr;_T5= curr;curr= _T5->tl;goto _TL14;_TL13: _T6= xs;
# 225
return _T6;}}}
# 227
static struct _fat_ptr*Cyc_Port_cfield2stringptr(_Bool deep,struct Cyc_Port_Cfield*f){struct _fat_ptr _T0;struct Cyc_String_pa_PrintArg_struct _T1;_Bool _T2;struct Cyc_Port_Cfield*_T3;void*_T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc_Port_Cfield*_T6;struct _fat_ptr*_T7;struct Cyc_String_pa_PrintArg_struct _T8;_Bool _T9;struct Cyc_Port_Cfield*_TA;void*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr*_TE;{struct Cyc_String_pa_PrintArg_struct _TF;_TF.tag= 0;_T2= deep;_T3= f;_T4= _T3->qual;
# 229
({__typeof__(Cyc_Port_ctype2string(_T2,_T4))_T10=Cyc_Port_ctype2string(_T2,_T4);_TF.f1= _T10;});_T1= _TF;}{struct Cyc_String_pa_PrintArg_struct _TF=_T1;{struct Cyc_String_pa_PrintArg_struct _T10;_T10.tag= 0;_T6= f;_T7= _T6->f;_T10.f1= *_T7;_T5= _T10;}{struct Cyc_String_pa_PrintArg_struct _T10=_T5;{struct Cyc_String_pa_PrintArg_struct _T11;_T11.tag= 0;_T9= deep;_TA= f;_TB= _TA->type;({__typeof__(Cyc_Port_ctype2string(_T9,_TB))_T12=Cyc_Port_ctype2string(_T9,_TB);_T11.f1= _T12;});_T8= _T11;}{struct Cyc_String_pa_PrintArg_struct _T11=_T8;void*_T12[3];_T12[0]= & _TF;_T12[1]= & _T10;_T12[2]= & _T11;_TC= _tag_fat("%s %s: %s",sizeof(char),10U);_TD= _tag_fat(_T12,sizeof(void*),3);_T0= Cyc_aprintf(_TC,_TD);}}}{
# 228
struct _fat_ptr s=_T0;{struct _fat_ptr*_TF=_cycalloc(sizeof(struct _fat_ptr));
# 230
*_TF= s;_TE= (struct _fat_ptr*)_TF;}return _TE;}}static struct _fat_ptr*Cyc_Port_ctype2stringptr(_Bool,void*);static void*Cyc_Port_ctype2stringptr__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Port_ctype2stringptr((_Bool)((intptr_t)a0),a1);}static const struct _CycFn Cyc_Port_ctype2stringptr__fn={(void(*)(void))Cyc_Port_ctype2stringptr__entry,(void(*)(void))Cyc_Port_ctype2stringptr};
# 232
static struct _fat_ptr Cyc_Port_ctypes2string(_Bool deep,struct Cyc_List_List*ts){struct _fat_ptr _T0;const struct _CycFn*_T1;_Bool _T2;intptr_t _T3;void*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct _fat_ptr _T8;_T0= 
_tag_fat(",",sizeof(char),2U);_T1= & Cyc_Port_ctype2stringptr__fn;_T2= deep;_T3= (intptr_t)_T2;_T4= (void*)_T3;_T5= ts;_T6= Cyc_List_map_c(_T1,_T4,_T5);_T7= Cyc_Port_sep(_T0,_T6);_T8= Cyc_strconcat_l(_T7);return _T8;}static struct _fat_ptr*Cyc_Port_cfield2stringptr(_Bool,struct Cyc_Port_Cfield*);static void*Cyc_Port_cfield2stringptr__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Port_cfield2stringptr((_Bool)((intptr_t)a0),(struct Cyc_Port_Cfield*)a1);}static const struct _CycFn Cyc_Port_cfield2stringptr__fn={(void(*)(void))Cyc_Port_cfield2stringptr__entry,(void(*)(void))Cyc_Port_cfield2stringptr};
# 235
static struct _fat_ptr Cyc_Port_cfields2string(_Bool deep,struct Cyc_List_List*fs){struct _fat_ptr _T0;const struct _CycFn*_T1;_Bool _T2;intptr_t _T3;void*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct _fat_ptr _T8;_T0= 
_tag_fat(";",sizeof(char),2U);_T1= & Cyc_Port_cfield2stringptr__fn;_T2= deep;_T3= (intptr_t)_T2;_T4= (void*)_T3;_T5= fs;_T6= Cyc_List_map_c(_T1,_T4,_T5);_T7= Cyc_Port_sep(_T0,_T6);_T8= Cyc_strconcat_l(_T7);return _T8;}
# 241
static void*Cyc_Port_notconst_ct (void){struct Cyc_Port_Notconst_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Notconst_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Notconst_ct_val;_T1= (struct Cyc_Port_Notconst_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_const_ct (void){struct Cyc_Port_Const_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Const_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Const_ct_val;_T1= (struct Cyc_Port_Const_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_thin_ct (void){struct Cyc_Port_Thin_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Thin_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Thin_ct_val;_T1= (struct Cyc_Port_Thin_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_fat_ct (void){struct Cyc_Port_Fat_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Fat_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Fat_ct_val;_T1= (struct Cyc_Port_Fat_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_void_ct (void){struct Cyc_Port_Void_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Void_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Void_ct_val;_T1= (struct Cyc_Port_Void_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_zero_ct (void){struct Cyc_Port_Zero_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Zero_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Zero_ct_val;_T1= (struct Cyc_Port_Zero_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_arith_ct (void){struct Cyc_Port_Arith_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Arith_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Arith_ct_val;_T1= (struct Cyc_Port_Arith_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_heap_ct (void){struct Cyc_Port_Heap_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Heap_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Heap_ct_val;_T1= (struct Cyc_Port_Heap_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_zterm_ct (void){struct Cyc_Port_Zterm_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Zterm_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Zterm_ct_val;_T1= (struct Cyc_Port_Zterm_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_nozterm_ct (void){struct Cyc_Port_Nozterm_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Nozterm_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Nozterm_ct_val;_T1= (struct Cyc_Port_Nozterm_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_rgnvar_ct(struct _fat_ptr*n){struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T0;void*_T1;{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T2=_cycalloc(sizeof(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct));_T2->tag= 10;_T2->f1= n;_T0= (struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Port_unknown_aggr_ct(struct Cyc_List_List*fs){struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T0;void*_T1;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T2=_cycalloc(sizeof(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct));_T2->tag= 14;_T2->f1= fs;_T2->f2= 0;_T0= (struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Port_known_aggr_ct(struct _tuple14*p){struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*_T0;void*_T1;{struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*_T2=_cycalloc(sizeof(struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct));_T2->tag= 13;
_T2->f1= p;_T0= (struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 256
static void*Cyc_Port_ptr_ct(void*elt,void*qual,void*ptr_kind,void*r,void*zt){struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T0;void*_T1;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T2=_cycalloc(sizeof(struct Cyc_Port_Ptr_ct_Port_Ctype_struct));_T2->tag= 11;
_T2->f1= elt;_T2->f2= qual;_T2->f3= ptr_kind;_T2->f4= r;_T2->f5= zt;_T0= (struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 259
static void*Cyc_Port_array_ct(void*elt,void*qual,void*zt){struct Cyc_Port_Array_ct_Port_Ctype_struct*_T0;void*_T1;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T2=_cycalloc(sizeof(struct Cyc_Port_Array_ct_Port_Ctype_struct));_T2->tag= 12;
_T2->f1= elt;_T2->f2= qual;_T2->f3= zt;_T0= (struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 262
static void*Cyc_Port_fn_ct(void*return_type,struct Cyc_List_List*args){struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T0;void*_T1;{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T2=_cycalloc(sizeof(struct Cyc_Port_Fn_ct_Port_Ctype_struct));_T2->tag= 15;
_T2->f1= return_type;_T2->f2= args;_T0= (struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 265
static void*Cyc_Port_var (void){struct Cyc_Port_Var_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Cvar*_T1;int _T2;void*_T3;
static int counter=0;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_T4=_cycalloc(sizeof(struct Cyc_Port_Var_ct_Port_Ctype_struct));_T4->tag= 16;{struct Cyc_Port_Cvar*_T5=_cycalloc(sizeof(struct Cyc_Port_Cvar));_T2= counter;
counter= _T2 + 1;_T5->id= _T2;_T5->eq= 0;_T5->uppers= 0;_T5->lowers= 0;_T1= (struct Cyc_Port_Cvar*)_T5;}_T4->f1= _T1;_T0= (struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T4;}_T3= (void*)_T0;return _T3;}
# 269
static void*Cyc_Port_new_var(void*x){void*_T0;_T0= Cyc_Port_var();return _T0;}
static struct _fat_ptr*Cyc_Port_new_region_var (void){struct _fat_ptr _T0;struct Cyc_Int_pa_PrintArg_struct _T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr*_T5;
static int counter=0;{struct Cyc_Int_pa_PrintArg_struct _T6;_T6.tag= 1;_T2= counter;
counter= _T2 + 1;_T6.f1= _T2;_T1= _T6;}{struct Cyc_Int_pa_PrintArg_struct _T6=_T1;void*_T7[1];_T7[0]= & _T6;_T3= _tag_fat("`R%d",sizeof(char),5U);_T4= _tag_fat(_T7,sizeof(void*),1);_T0= Cyc_aprintf(_T3,_T4);}{struct _fat_ptr s=_T0;{struct _fat_ptr*_T6=_cycalloc(sizeof(struct _fat_ptr));
*_T6= s;_T5= (struct _fat_ptr*)_T6;}return _T5;}}
# 278
static _Bool Cyc_Port_unifies(void*,void*);
# 280
static void*Cyc_Port_compress_ct(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Port_Cvar*_T4;void*_T5;struct Cyc_Port_Var_ct_Port_Ctype_struct*_T6;struct Cyc_Port_Cvar*_T7;void***_T8;void***_T9;void**_TA;uintptr_t _TB;void**_TC;void*_TD;void**_TE;void*_TF;void*_T10;void***_T11;void**_T12;void*_T13;struct Cyc_List_List*_T14;int*_T15;unsigned _T16;void***_T17;void**_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;int*_T1E;unsigned _T1F;void***_T20;void**_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_List_List*_T25;void*_T26;void*_T27;void**_T28;uintptr_t _T29;void**_T2A;void*_T2B;void*_T2C;void*_T2D;void*_T2E;void**_T2F;struct Cyc_List_List*_T30;struct Cyc_List_List*_T31;void*_T32;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 16: _T3= t;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_T33=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T3;_T4= _T33->f1;{struct Cyc_Port_Cvar _T34=*_T4;_T5= t;_T6= (struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T5;_T7= _T6->f1;_T8= & _T7->eq;_T32= (void***)_T8;_T31= _T34.uppers;_T30= _T34.lowers;}}{void***eqp=(void***)_T32;struct Cyc_List_List*us=_T31;struct Cyc_List_List*ls=_T30;_T9= eqp;{
# 283
void**eq=*_T9;_TA= eq;_TB= (uintptr_t)_TA;
if(!_TB)goto _TL16;_TC= eq;_TD= *_TC;{
# 287
void*r=Cyc_Port_compress_ct(_TD);_TE= eq;_TF= *_TE;_T10= r;
if(_TF==_T10)goto _TL18;_T11= eqp;{void**_T33=_cycalloc(sizeof(void*));
*_T33= r;_T12= (void**)_T33;}*_T11= _T12;goto _TL19;_TL18: _TL19: _T13= r;
return _T13;}_TL16:
# 295
 _TL1D: if(ls!=0)goto _TL1B;else{goto _TL1C;}
_TL1B: _T14= ls;{void*_T33=_T14->hd;_T15= (int*)_T33;_T16= *_T15;switch(_T16){case 0: goto _LLB;case 9: _LLB: goto _LLD;case 4: _LLD: goto _LLF;case 13: _LLF: goto _LL11;case 15: _LL11: _T17= eqp;{void**_T34=_cycalloc(sizeof(void*));_T19= ls;
# 302
*_T34= _T19->hd;_T18= (void**)_T34;}*_T17= _T18;_T1A= ls;_T1B= _T1A->hd;
return _T1B;default: goto _LL7;}_LL7:;}_T1C= ls;
# 295
ls= _T1C->tl;goto _TL1D;_TL1C:
# 308
 _TL22: if(us!=0)goto _TL20;else{goto _TL21;}
_TL20: _T1D= us;{void*_T33=_T1D->hd;_T1E= (int*)_T33;_T1F= *_T1E;switch(_T1F){case 1: goto _LL18;case 8: _LL18: goto _LL1A;case 5: _LL1A: goto _LL1C;case 13: _LL1C: goto _LL1E;case 15: _LL1E: _T20= eqp;{void**_T34=_cycalloc(sizeof(void*));_T22= us;
# 315
*_T34= _T22->hd;_T21= (void**)_T34;}*_T20= _T21;_T23= us;_T24= _T23->hd;
return _T24;default: goto _LL14;}_LL14:;}_T25= us;
# 308
us= _T25->tl;goto _TL22;_TL21: _T26= t;
# 321
return _T26;}}case 14: _T27= t;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T33=(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T27;_T2F= _T33->f2;}{void**eq=_T2F;_T28= eq;_T29= (uintptr_t)_T28;
# 324
if(!_T29)goto _TL24;_T2A= eq;_T2B= *_T2A;_T2C= 
Cyc_Port_compress_ct(_T2B);return _T2C;
# 327
_TL24: _T2D= t;return _T2D;}default: _T2E= t;
# 330
return _T2E;};}static void*Cyc_Port_inst(struct Cyc_Dict_Dict*,void*);static void*Cyc_Port_inst__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Port_inst((struct Cyc_Dict_Dict*)a0,a1);}static const struct _CycFn Cyc_Port_inst__fn={(void(*)(void))Cyc_Port_inst__entry,(void(*)(void))Cyc_Port_inst};
# 336
static void*Cyc_Port_inst(struct Cyc_Dict_Dict*instenv,void*t){int*_T0;unsigned _T1;void*_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict _T4;struct _fat_ptr*_T5;void*_T6;_Bool _T7;struct Cyc_Dict_Dict*_T8;struct Cyc_Dict_Dict*_T9;struct Cyc_Dict_Dict _TA;struct _fat_ptr*_TB;void*_TC;void*_TD;struct Cyc_Dict_Dict*_TE;struct Cyc_Dict_Dict _TF;struct _fat_ptr*_T10;void*_T11;void*_T12;struct _tuple13 _T13;void*_T14;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T15;void*_T16;void*_T17;struct Cyc_Port_Array_ct_Port_Ctype_struct*_T18;void*_T19;struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T1A;const struct _CycFn*_T1B;struct Cyc_Dict_Dict*_T1C;void*_T1D;struct Cyc_List_List*_T1E;void*_T1F;
void*_T20=Cyc_Port_compress_ct(t);struct Cyc_List_List*_T21;void*_T22;void*_T23;void*_T24;void*_T25;void*_T26;_T0= (int*)_T20;_T1= *_T0;switch(_T1){case 0: goto _LL4;case 1: _LL4: goto _LL6;case 2: _LL6: goto _LL8;case 3: _LL8: goto _LLA;case 4: _LLA: goto _LLC;case 5: _LLC: goto _LLE;case 6: _LLE: goto _LL10;case 8: _LL10: goto _LL12;case 9: _LL12: goto _LL14;case 14: _LL14: goto _LL16;case 13: _LL16: goto _LL18;case 16: _LL18: goto _LL1A;case 7: _LL1A: _T2= t;
# 351
return _T2;case 10:{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T27=(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_T20;_T26= _T27->f1;}{struct _fat_ptr*n=_T26;_T3= instenv;_T4= *_T3;_T5= n;_T6= (void*)_T5;_T7= 
# 353
Cyc_Dict_member(_T4,_T6);if(_T7)goto _TL27;else{goto _TL29;}
_TL29: _T8= instenv;_T9= instenv;_TA= *_T9;_TB= n;_TC= (void*)_TB;_TD= Cyc_Port_var();({__typeof__(Cyc_Dict_insert(_TA,_TC,_TD))_T27=Cyc_Dict_insert(_TA,_TC,_TD);*_T8= _T27;});goto _TL28;_TL27: _TL28: _TE= instenv;_TF= *_TE;_T10= n;_T11= (void*)_T10;_T12= 
Cyc_Dict_lookup(_TF,_T11);return _T12;}case 11:{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T27=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T20;_T26= _T27->f1;_T25= _T27->f2;_T24= _T27->f3;_T23= _T27->f4;_T22= _T27->f5;}{void*t1=_T26;void*t2=_T25;void*t3=_T24;void*t4=_T23;void*zt=_T22;{struct _tuple13 _T27;
# 357
({__typeof__(Cyc_Port_inst(instenv,t1))_T28=Cyc_Port_inst(instenv,t1);_T27.f0= _T28;});({__typeof__(Cyc_Port_inst(instenv,t4))_T28=Cyc_Port_inst(instenv,t4);_T27.f1= _T28;});_T13= _T27;}{struct _tuple13 _T27=_T13;void*_T28;void*_T29;_T29= _T27.f0;_T28= _T27.f1;{void*nt1=_T29;void*nt4=_T28;
if(nt1!=t1)goto _TL2A;if(nt4!=t4)goto _TL2A;_T14= t;
return _T14;_TL2A:{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T2A=_cycalloc(sizeof(struct Cyc_Port_Ptr_ct_Port_Ctype_struct));_T2A->tag= 11;
_T2A->f1= nt1;_T2A->f2= t2;_T2A->f3= t3;_T2A->f4= nt4;_T2A->f5= zt;_T15= (struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T2A;}_T16= (void*)_T15;return _T16;}}}case 12:{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T27=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T20;_T26= _T27->f1;_T25= _T27->f2;_T24= _T27->f3;}{void*t1=_T26;void*t2=_T25;void*zt=_T24;
# 362
void*nt1=Cyc_Port_inst(instenv,t1);
if(nt1!=t1)goto _TL2C;_T17= t;
return _T17;_TL2C:{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T27=_cycalloc(sizeof(struct Cyc_Port_Array_ct_Port_Ctype_struct));_T27->tag= 12;
_T27->f1= nt1;_T27->f2= t2;_T27->f3= zt;_T18= (struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T27;}_T19= (void*)_T18;return _T19;}default:{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T27=(struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T20;_T26= _T27->f1;_T21= _T27->f2;}{void*t1=_T26;struct Cyc_List_List*ts=_T21;{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T27=_cycalloc(sizeof(struct Cyc_Port_Fn_ct_Port_Ctype_struct));_T27->tag= 15;
# 367
({__typeof__(Cyc_Port_inst(instenv,t1))_T28=Cyc_Port_inst(instenv,t1);_T27->f1= _T28;});_T1B= & Cyc_Port_inst__fn;_T1C= instenv;_T1D= (void*)_T1C;_T1E= ts;({__typeof__(Cyc_List_map_c(_T1B,_T1D,_T1E))_T28=Cyc_List_map_c(_T1B,_T1D,_T1E);_T27->f2= _T28;});_T1A= (struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T27;}_T1F= (void*)_T1A;return _T1F;}};}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};
# 371
void*Cyc_Port_instantiate(void*t){struct Cyc_Dict_Dict*_T0;const struct _CycFn*_T1;void*_T2;void*_T3;{struct Cyc_Dict_Dict*_T4=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T1= & Cyc_strptrcmp__fn;({__typeof__(Cyc_Dict_empty(_T1))_T5=Cyc_Dict_empty(_T1);*_T4= _T5;});_T0= (struct Cyc_Dict_Dict*)_T4;}_T2= t;_T3= Cyc_Port_inst(_T0,_T2);return _T3;}
# 376
struct Cyc_List_List*Cyc_Port_filter_self(void*t,struct Cyc_List_List*ts){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List*_T4;_Bool _T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_List_List*_T8;void*_T9;void*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;
_Bool found=(_Bool)0;{
struct Cyc_List_List*xs=ts;_TL31: _T0= xs;_T1= (uintptr_t)_T0;if(_T1)goto _TL2F;else{goto _TL30;}
_TL2F: _T2= xs;_T3= _T2->hd;{void*t2=Cyc_Port_compress_ct(_T3);
if(t!=t2)goto _TL32;
found= (_Bool)1;goto _TL33;_TL32: _TL33:;}_T4= xs;
# 378
xs= _T4->tl;goto _TL31;_TL30:;}_T5= found;
# 383
if(_T5)goto _TL34;else{goto _TL36;}
_TL36: _T6= ts;return _T6;_TL34: {
struct Cyc_List_List*res=0;
_TL3A: if(ts!=0)goto _TL38;else{goto _TL39;}
_TL38: _T7= t;_T8= ts;_T9= _T8->hd;_TA= Cyc_Port_compress_ct(_T9);if(_T7!=_TA)goto _TL3B;goto _TL37;_TL3B:{struct Cyc_List_List*_TF=_cycalloc(sizeof(struct Cyc_List_List));_TC= ts;
# 389
_TF->hd= _TC->hd;_TF->tl= res;_TB= (struct Cyc_List_List*)_TF;}res= _TB;_TL37: _TD= ts;
# 386
ts= _TD->tl;goto _TL3A;_TL39: _TE= res;
# 391
return _TE;}}extern void Cyc_Port_generalize(_Bool,void*);void  __attribute__((weak )) Cyc_Port_generalize__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Port_generalize((_Bool)((intptr_t)a0),a1);}const struct _CycFn Cyc_Port_generalize__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Port_generalize__entry,(void(*)(void))Cyc_Port_generalize};
# 396
void Cyc_Port_generalize(_Bool is_rgn,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Port_Cvar*_T4;void*_T5;struct Cyc_Port_Cvar*_T6;struct Cyc_List_List*_T7;struct Cyc_Port_Cvar*_T8;void*_T9;struct Cyc_Port_Cvar*_TA;struct Cyc_List_List*_TB;_Bool _TC;struct Cyc_Port_Cvar*_TD;struct Cyc_List_List*_TE;struct Cyc_Port_Cvar*_TF;struct Cyc_List_List*_T10;void*_T11;struct _fat_ptr*_T12;void*_T13;struct Cyc_Port_Cvar*_T14;struct Cyc_List_List*_T15;uintptr_t _T16;void*_T17;struct Cyc_Port_Cvar*_T18;struct Cyc_List_List*_T19;void*_T1A;_Bool _T1B;void*_T1C;void*_T1D;struct Cyc_Port_Cvar*_T1E;struct Cyc_List_List*_T1F;void*_T20;_Bool _T21;void*_T22;void*_T23;_Bool _T24;void*_T25;_Bool _T26;void*_T27;void*_T28;_Bool _T29;void*_T2A;_Bool _T2B;void*_T2C;void*_T2D;_Bool _T2E;void*_T2F;const struct _CycFn*_T30;_Bool _T31;intptr_t _T32;void*_T33;struct Cyc_List_List*_T34;
t= Cyc_Port_compress_ct(t);{struct Cyc_List_List*_T35;void*_T36;void*_T37;void*_T38;void*_T39;void*_T3A;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 16: _T3= t;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_T3B=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T3;_T3A= _T3B->f1;}{struct Cyc_Port_Cvar*cv=_T3A;_T4= cv;_T5= t;_T6= cv;_T7= _T6->uppers;
# 401
({__typeof__(Cyc_Port_filter_self(_T5,_T7))_T3B=Cyc_Port_filter_self(_T5,_T7);_T4->uppers= _T3B;});_T8= cv;_T9= t;_TA= cv;_TB= _TA->lowers;
({__typeof__(Cyc_Port_filter_self(_T9,_TB))_T3B=Cyc_Port_filter_self(_T9,_TB);_T8->lowers= _T3B;});_TC= is_rgn;
if(!_TC)goto _TL3E;_TD= cv;_TE= _TD->uppers;
# 406
if(_TE!=0)goto _TL40;_TF= cv;_T10= _TF->lowers;if(_T10!=0)goto _TL40;_T11= t;_T12= 
Cyc_Port_new_region_var();_T13= Cyc_Port_rgnvar_ct(_T12);Cyc_Port_unifies(_T11,_T13);
return;_TL40: _T14= cv;_T15= _T14->uppers;_T16= (uintptr_t)_T15;
# 411
if(!_T16)goto _TL42;_T17= t;_T18= cv;_T19= _T18->uppers;_T1A= _T19->hd;
Cyc_Port_unifies(_T17,_T1A);_T1B= (_Bool)1;_T1C= t;
Cyc_Port_generalize(_T1B,_T1C);goto _TL43;
# 415
_TL42: _T1D= t;_T1E= cv;_T1F= _T1E->lowers;_T20= _T1F->hd;Cyc_Port_unifies(_T1D,_T20);_T21= (_Bool)1;_T22= t;
Cyc_Port_generalize(_T21,_T22);_TL43: goto _TL3F;_TL3E: _TL3F:
# 419
 return;}case 0: goto _LL6;case 1: _LL6: goto _LL8;case 2: _LL8: goto _LLA;case 3: _LLA: goto _LLC;case 4: _LLC: goto _LLE;case 5: _LLE: goto _LL10;case 6: _LL10: goto _LL12;case 14: _LL12: goto _LL14;case 13: _LL14: goto _LL16;case 10: _LL16: goto _LL18;case 9: _LL18: goto _LL1A;case 8: _LL1A: goto _LL1C;case 7: _LL1C:
# 433
 return;case 11: _T23= t;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T3B=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T23;_T3A= _T3B->f1;_T39= _T3B->f2;_T38= _T3B->f3;_T37= _T3B->f4;_T36= _T3B->f5;}{void*t1=_T3A;void*t2=_T39;void*t3=_T38;void*t4=_T37;void*t5=_T36;_T24= (_Bool)0;_T25= t1;
# 437
Cyc_Port_generalize(_T24,_T25);_T26= (_Bool)1;_T27= t4;
Cyc_Port_generalize(_T26,_T27);goto _LL0;}case 12: _T28= t;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T3B=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T28;_T3A= _T3B->f1;_T39= _T3B->f2;_T38= _T3B->f3;}{void*t1=_T3A;void*t2=_T39;void*t3=_T38;_T29= (_Bool)0;_T2A= t1;
# 441
Cyc_Port_generalize(_T29,_T2A);_T2B= (_Bool)0;_T2C= t2;
Cyc_Port_generalize(_T2B,_T2C);goto _LL0;}default: _T2D= t;{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T3B=(struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T2D;_T3A= _T3B->f1;_T35= _T3B->f2;}{void*t1=_T3A;struct Cyc_List_List*ts=_T35;_T2E= (_Bool)0;_T2F= t1;
# 445
Cyc_Port_generalize(_T2E,_T2F);_T30= & Cyc_Port_generalize__fn;_T31= (_Bool)0;_T32= (intptr_t)_T31;_T33= (void*)_T32;_T34= ts;
Cyc_List_iter_c(_T30,_T33,_T34);goto _LL0;}}_LL0:;}}
# 453
static _Bool Cyc_Port_occurs(void*v,void*t){_Bool _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int _T5;_Bool _T6;_Bool _T7;_Bool _T8;_Bool _T9;_Bool _TA;void*_TB;int _TC;_Bool _TD;_Bool _TE;_Bool _TF;void*_T10;_Bool _T11;_Bool _T12;struct Cyc_List_List*_T13;uintptr_t _T14;void*_T15;struct Cyc_List_List*_T16;void*_T17;_Bool _T18;_Bool _T19;struct Cyc_List_List*_T1A;_Bool _T1B;void*_T1C;struct _tuple14*_T1D;_Bool _T1E;void*_T1F;struct Cyc_List_List*_T20;uintptr_t _T21;void*_T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_Port_Cfield*_T25;void*_T26;_Bool _T27;void*_T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc_Port_Cfield*_T2B;void*_T2C;_Bool _T2D;_Bool _T2E;struct Cyc_List_List*_T2F;_Bool _T30;_Bool _T31;
t= Cyc_Port_compress_ct(t);
if(t!=v)goto _TL44;_T0= (_Bool)1;
return _T0;_TL44: {struct Cyc_List_List*_T32;void*_T33;void*_T34;void*_T35;void*_T36;void*_T37;_T1= t;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 11: _T4= t;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T38=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T4;_T37= _T38->f1;_T36= _T38->f2;_T35= _T38->f3;_T34= _T38->f4;_T33= _T38->f5;}{void*t1=_T37;void*t2=_T36;void*t3=_T35;void*t4=_T34;void*t5=_T33;_T6= 
# 459
Cyc_Port_occurs(v,t1);if(_T6)goto _TL49;else{goto _TL4C;}_TL4C: _T7= Cyc_Port_occurs(v,t2);if(_T7)goto _TL49;else{goto _TL4B;}_TL4B: _T8= Cyc_Port_occurs(v,t3);if(_T8)goto _TL49;else{goto _TL4A;}_TL4A: _T9= Cyc_Port_occurs(v,t4);if(_T9)goto _TL49;else{goto _TL47;}_TL49: _T5= 1;goto _TL48;_TL47: _T5= Cyc_Port_occurs(v,t5);_TL48: _TA= (_Bool)_T5;return _TA;}case 12: _TB= t;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T38=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_TB;_T37= _T38->f1;_T36= _T38->f2;_T35= _T38->f3;}{void*t1=_T37;void*t2=_T36;void*t3=_T35;_TD= 
# 461
Cyc_Port_occurs(v,t1);if(_TD)goto _TL4F;else{goto _TL50;}_TL50: _TE= Cyc_Port_occurs(v,t2);if(_TE)goto _TL4F;else{goto _TL4D;}_TL4F: _TC= 1;goto _TL4E;_TL4D: _TC= Cyc_Port_occurs(v,t3);_TL4E: _TF= (_Bool)_TC;return _TF;}case 15: _T10= t;{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T38=(struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T10;_T37= _T38->f1;_T32= _T38->f2;}{void*t=_T37;struct Cyc_List_List*ts=_T32;_T11= 
# 463
Cyc_Port_occurs(v,t);if(!_T11)goto _TL51;_T12= (_Bool)1;
return _T12;_TL51:
 _TL56: _T13= ts;_T14= (uintptr_t)_T13;if(_T14)goto _TL54;else{goto _TL55;}
_TL54: _T15= v;_T16= ts;_T17= _T16->hd;_T18= Cyc_Port_occurs(_T15,_T17);if(!_T18)goto _TL57;_T19= (_Bool)1;
return _T19;_TL57: _T1A= ts;
# 465
ts= _T1A->tl;goto _TL56;_TL55: _T1B= (_Bool)0;
# 468
return _T1B;}case 13: _T1C= t;{struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*_T38=(struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*)_T1C;_T1D= _T38->f1;{struct _tuple14 _T39=*_T1D;_T32= _T39.f1;}}{struct Cyc_List_List*fs=_T32;_T1E= (_Bool)0;
# 470
return _T1E;}case 14: _T1F= t;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T38=(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T1F;_T32= _T38->f1;}{struct Cyc_List_List*fs=_T32;
# 472
_TL5C: _T20= fs;_T21= (uintptr_t)_T20;if(_T21)goto _TL5A;else{goto _TL5B;}
_TL5A: _T22= v;_T23= fs;_T24= _T23->hd;_T25= (struct Cyc_Port_Cfield*)_T24;_T26= _T25->qual;_T27= Cyc_Port_occurs(_T22,_T26);if(_T27)goto _TL5F;else{goto _TL60;}_TL60: _T28= v;_T29= fs;_T2A= _T29->hd;_T2B= (struct Cyc_Port_Cfield*)_T2A;_T2C= _T2B->type;_T2D= Cyc_Port_occurs(_T28,_T2C);if(_T2D)goto _TL5F;else{goto _TL5D;}
_TL5F: _T2E= (_Bool)1;return _T2E;_TL5D: _T2F= fs;
# 472
fs= _T2F->tl;goto _TL5C;_TL5B: _T30= (_Bool)0;
# 475
return _T30;}default: _T31= (_Bool)0;
# 477
return _T31;};}}char Cyc_Port_Unify_ct[9U]="Unify_ct";struct Cyc_Port_Unify_ct_exn_struct{char*tag;};
# 485
struct Cyc_Port_Unify_ct_exn_struct Cyc_Port_Unify_ct_val={Cyc_Port_Unify_ct};
# 487
static _Bool Cyc_Port_leq(void*,void*);
static void Cyc_Port_unify_cts(struct Cyc_List_List*,struct Cyc_List_List*);
static struct Cyc_List_List*Cyc_Port_merge_fields(struct Cyc_List_List*,struct Cyc_List_List*,_Bool);
# 491
static void Cyc_Port_unify_ct(void*t1,void*t2){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;_Bool _T5;void*_T6;struct Cyc_Port_Cvar*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;uintptr_t _TA;void*_TB;struct Cyc_List_List*_TC;void*_TD;_Bool _TE;struct Cyc_Port_Unify_ct_exn_struct*_TF;struct Cyc_Port_Unify_ct_exn_struct*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_Port_Cvar*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;uintptr_t _T16;struct Cyc_List_List*_T17;void*_T18;void*_T19;_Bool _T1A;struct Cyc_Port_Unify_ct_exn_struct*_T1B;struct Cyc_Port_Unify_ct_exn_struct*_T1C;struct Cyc_List_List*_T1D;struct Cyc_Port_Cvar*_T1E;void**_T1F;struct Cyc_Port_Unify_ct_exn_struct*_T20;struct Cyc_Port_Unify_ct_exn_struct*_T21;void*_T22;int*_T23;int _T24;void*_T25;void*_T26;int*_T27;unsigned _T28;void*_T29;int*_T2A;int _T2B;void*_T2C;void*_T2D;void*_T2E;int*_T2F;int _T30;void*_T31;struct _fat_ptr*_T32;void*_T33;struct _fat_ptr*_T34;int _T35;struct Cyc_Port_Unify_ct_exn_struct*_T36;struct Cyc_Port_Unify_ct_exn_struct*_T37;void*_T38;int*_T39;int _T3A;void*_T3B;void*_T3C;void*_T3D;int*_T3E;int _T3F;void*_T40;void*_T41;void*_T42;int*_T43;unsigned _T44;void*_T45;void*_T46;struct Cyc_Port_Unify_ct_exn_struct*_T47;struct Cyc_Port_Unify_ct_exn_struct*_T48;void*_T49;struct _tuple14*_T4A;void*_T4B;void*_T4C;struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T4D;void***_T4E;struct Cyc_List_List*_T4F;struct Cyc_List_List*_T50;_Bool _T51;void***_T52;void**_T53;void*_T54;int*_T55;unsigned _T56;void*_T57;void*_T58;struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T59;void***_T5A;void*_T5B;void*_T5C;struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T5D;void***_T5E;struct Cyc_List_List*_T5F;struct Cyc_List_List*_T60;_Bool _T61;struct Cyc_List_List*_T62;void***_T63;void***_T64;void**_T65;void*_T66;void*_T67;struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T68;void***_T69;void*_T6A;struct _tuple14*_T6B;struct Cyc_List_List*_T6C;struct Cyc_List_List*_T6D;_Bool _T6E;void***_T6F;void**_T70;struct Cyc_Port_Unify_ct_exn_struct*_T71;struct Cyc_Port_Unify_ct_exn_struct*_T72;
t1= Cyc_Port_compress_ct(t1);
t2= Cyc_Port_compress_ct(t2);
if(t1!=t2)goto _TL61;
return;_TL61:{struct _tuple13 _T73;
_T73.f0= t1;_T73.f1= t2;_T0= _T73;}{struct _tuple13 _T73=_T0;struct Cyc_Absyn_Aggrdecl*_T74;struct Cyc_List_List*_T75;struct Cyc_List_List*_T76;struct _fat_ptr _T77;struct _fat_ptr _T78;void*_T79;void*_T7A;void*_T7B;void*_T7C;void*_T7D;void*_T7E;void*_T7F;void*_T80;void*_T81;void*_T82;_T1= _T73.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=16)goto _TL63;_T4= _T73.f0;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T4;_T82= _T83->f1;}{struct Cyc_Port_Cvar*v1=_T82;_T5= 
# 498
Cyc_Port_occurs(t1,t2);if(_T5)goto _TL65;else{goto _TL67;}
# 501
_TL67: _T6= t1;_T7= v1;_T8= _T7->uppers;{struct Cyc_List_List*us=Cyc_Port_filter_self(_T6,_T8);_TL6B: _T9= us;_TA= (uintptr_t)_T9;if(_TA)goto _TL69;else{goto _TL6A;}
_TL69: _TB= t2;_TC= us;_TD= _TC->hd;_TE= Cyc_Port_leq(_TB,_TD);if(_TE)goto _TL6C;else{goto _TL6E;}
_TL6E: _TF= & Cyc_Port_Unify_ct_val;_T10= (struct Cyc_Port_Unify_ct_exn_struct*)_TF;_rethrow(_T10);goto _TL6D;_TL6C: _TL6D: _T11= us;
# 501
us= _T11->tl;goto _TL6B;_TL6A:;}_T12= t1;_T13= v1;_T14= _T13->lowers;{
# 504
struct Cyc_List_List*ls=Cyc_Port_filter_self(_T12,_T14);_TL72: _T15= ls;_T16= (uintptr_t)_T15;if(_T16)goto _TL70;else{goto _TL71;}
_TL70: _T17= ls;_T18= _T17->hd;_T19= t2;_T1A= Cyc_Port_leq(_T18,_T19);if(_T1A)goto _TL73;else{goto _TL75;}
_TL75: _T1B= & Cyc_Port_Unify_ct_val;_T1C= (struct Cyc_Port_Unify_ct_exn_struct*)_T1B;_rethrow(_T1C);goto _TL74;_TL73: _TL74: _T1D= ls;
# 504
ls= _T1D->tl;goto _TL72;_TL71:;}_T1E= v1;{void**_T83=_cycalloc(sizeof(void*));
# 507
*_T83= t2;_T1F= (void**)_T83;}_T1E->eq= _T1F;
return;
# 510
_TL65: _T20= & Cyc_Port_Unify_ct_val;_T21= (struct Cyc_Port_Unify_ct_exn_struct*)_T20;_rethrow(_T21);;}goto _TL64;_TL63: _T22= _T73.f1;_T23= (int*)_T22;_T24= *_T23;if(_T24!=16)goto _TL76;_T25= _T73.f1;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T25;_T82= _T83->f1;}{struct Cyc_Port_Cvar*v1=_T82;
# 512
Cyc_Port_unify_ct(t2,t1);
return;}_TL76: _T26= _T73.f0;_T27= (int*)_T26;_T28= *_T27;switch(_T28){case 11: _T29= _T73.f1;_T2A= (int*)_T29;_T2B= *_T2A;if(_T2B!=11)goto _TL79;_T2C= _T73.f0;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T2C;_T82= _T83->f1;_T81= _T83->f2;_T80= _T83->f3;_T7F= _T83->f4;_T7E= _T83->f5;}_T2D= _T73.f1;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T2D;_T7D= _T83->f1;_T7C= _T83->f2;_T7B= _T83->f3;_T7A= _T83->f4;_T79= _T83->f5;}{void*e1=_T82;void*q1=_T81;void*k1=_T80;void*r1=_T7F;void*zt1=_T7E;void*e2=_T7D;void*q2=_T7C;void*k2=_T7B;void*r2=_T7A;void*zt2=_T79;
# 515
Cyc_Port_unify_ct(e1,e2);
Cyc_Port_unify_ct(q1,q2);
Cyc_Port_unify_ct(k1,k2);
Cyc_Port_unify_ct(r1,r2);
Cyc_Port_unify_ct(zt1,zt2);
return;}_TL79: goto _LL15;case 10: _T2E= _T73.f1;_T2F= (int*)_T2E;_T30= *_T2F;if(_T30!=10)goto _TL7B;_T31= _T73.f0;{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_T31;_T32= _T83->f1;{struct _fat_ptr _T84=*_T32;_T78= _T84;}}_T33= _T73.f1;{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_T33;_T34= _T83->f1;{struct _fat_ptr _T84=*_T34;_T77= _T84;}}{struct _fat_ptr n1=_T78;struct _fat_ptr n2=_T77;_T35= 
# 522
Cyc_strcmp(n1,n2);if(_T35==0)goto _TL7D;_T36= & Cyc_Port_Unify_ct_val;_T37= (struct Cyc_Port_Unify_ct_exn_struct*)_T36;_rethrow(_T37);goto _TL7E;_TL7D: _TL7E:
# 524
 return;}_TL7B: goto _LL15;case 12: _T38= _T73.f1;_T39= (int*)_T38;_T3A= *_T39;if(_T3A!=12)goto _TL7F;_T3B= _T73.f0;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T3B;_T82= _T83->f1;_T81= _T83->f2;_T80= _T83->f3;}_T3C= _T73.f1;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T3C;_T7F= _T83->f1;_T7E= _T83->f2;_T7D= _T83->f3;}{void*e1=_T82;void*q1=_T81;void*zt1=_T80;void*e2=_T7F;void*q2=_T7E;void*zt2=_T7D;
# 526
Cyc_Port_unify_ct(e1,e2);
Cyc_Port_unify_ct(q1,q2);
Cyc_Port_unify_ct(zt1,zt2);
return;}_TL7F: goto _LL15;case 15: _T3D= _T73.f1;_T3E= (int*)_T3D;_T3F= *_T3E;if(_T3F!=15)goto _TL81;_T40= _T73.f0;{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T40;_T82= _T83->f1;_T81= _T83->f2;}_T41= _T73.f1;{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T41;_T80= _T83->f1;_T76= _T83->f2;}{void*t1=_T82;struct Cyc_List_List*ts1=_T81;void*t2=_T80;struct Cyc_List_List*ts2=_T76;
# 531
Cyc_Port_unify_ct(t1,t2);
Cyc_Port_unify_cts(ts1,ts2);
return;}_TL81: goto _LL15;case 13: _T42= _T73.f1;_T43= (int*)_T42;_T44= *_T43;switch(_T44){case 13: _T45= _T73.f0;{struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*)_T45;_T82= _T83->f1;}_T46= _T73.f1;{struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*)_T46;_T81= _T83->f1;}{struct _tuple14*p1=_T82;struct _tuple14*p2=_T81;
# 535
if(p1!=p2)goto _TL84;
return;
# 538
_TL84: _T47= & Cyc_Port_Unify_ct_val;_T48= (struct Cyc_Port_Unify_ct_exn_struct*)_T47;_rethrow(_T48);;}case 14: _T49= _T73.f0;{struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*)_T49;_T4A= _T83->f1;{struct _tuple14 _T84=*_T4A;_T82= _T84.f0;_T76= _T84.f1;}}_T4B= _T73.f1;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T4B;_T75= _T83->f1;_T4C= _T73.f1;_T4D= (struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T4C;_T4E= & _T4D->f2;_T81= (void***)_T4E;}{struct Cyc_Absyn_Aggrdecl*ad=_T82;struct Cyc_List_List*fs2=_T76;struct Cyc_List_List*fs1=_T75;void***eq=_T81;_T4F= fs2;_T50= fs1;_T51= (_Bool)0;
# 548
Cyc_Port_merge_fields(_T4F,_T50,_T51);_T52= eq;{void**_T83=_cycalloc(sizeof(void*));
*_T83= t1;_T53= (void**)_T83;}*_T52= _T53;
return;}default: goto _LL15;};case 14: _T54= _T73.f1;_T55= (int*)_T54;_T56= *_T55;switch(_T56){case 14: _T57= _T73.f0;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T57;_T76= _T83->f1;_T58= _T73.f0;_T59= (struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T58;_T5A= & _T59->f2;_T82= (void***)_T5A;}_T5B= _T73.f1;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T5B;_T75= _T83->f1;_T5C= _T73.f1;_T5D= (struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T5C;_T5E= & _T5D->f2;_T81= (void***)_T5E;}{struct Cyc_List_List*fs1=_T76;void***eq1=_T82;struct Cyc_List_List*fs2=_T75;void***eq2=(void***)_T81;_T5F= fs1;_T60= fs2;_T61= (_Bool)1;_T62= 
# 540
Cyc_Port_merge_fields(_T5F,_T60,_T61);{void*t=Cyc_Port_unknown_aggr_ct(_T62);_T63= eq1;_T64= eq2;{void**_T83=_cycalloc(sizeof(void*));
*_T83= t;_T65= (void**)_T83;}*_T64= _T65;*_T63= *_T64;
return;}}case 13: _T66= _T73.f0;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T66;_T76= _T83->f1;_T67= _T73.f0;_T68= (struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T67;_T69= & _T68->f2;_T82= (void***)_T69;}_T6A= _T73.f1;{struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*_T83=(struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*)_T6A;_T6B= _T83->f1;{struct _tuple14 _T84=*_T6B;_T74= _T84.f0;_T75= _T84.f1;}}{struct Cyc_List_List*fs1=_T76;void***eq=(void***)_T82;struct Cyc_Absyn_Aggrdecl*ad=_T74;struct Cyc_List_List*fs2=_T75;_T6C= fs2;_T6D= fs1;_T6E= (_Bool)0;
# 544
Cyc_Port_merge_fields(_T6C,_T6D,_T6E);_T6F= eq;{void**_T83=_cycalloc(sizeof(void*));
*_T83= t2;_T70= (void**)_T83;}*_T6F= _T70;
return;}default: goto _LL15;};default: _LL15: _T71= & Cyc_Port_Unify_ct_val;_T72= (struct Cyc_Port_Unify_ct_exn_struct*)_T71;_rethrow(_T72);}_TL64:;}}
# 556
static void Cyc_Port_unify_cts(struct Cyc_List_List*t1,struct Cyc_List_List*t2){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_Port_Unify_ct_exn_struct*_T6;struct Cyc_Port_Unify_ct_exn_struct*_T7;
_TL8A: if(t1!=0)goto _TL8B;else{goto _TL89;}_TL8B: if(t2!=0)goto _TL88;else{goto _TL89;}
_TL88: _T0= t1;_T1= _T0->hd;_T2= t2;_T3= _T2->hd;Cyc_Port_unify_ct(_T1,_T3);_T4= t1;
# 557
t1= _T4->tl;_T5= t2;t2= _T5->tl;goto _TL8A;_TL89:
# 560
 if(t1!=0)goto _TL8E;else{goto _TL8F;}_TL8F: if(t2!=0)goto _TL8E;else{goto _TL8C;}
_TL8E: _T6= & Cyc_Port_Unify_ct_val;_T7= (struct Cyc_Port_Unify_ct_exn_struct*)_T6;_rethrow(_T7);goto _TL8D;_TL8C: _TL8D:;}
# 566
static struct Cyc_List_List*Cyc_Port_merge_fields(struct Cyc_List_List*fs1,struct Cyc_List_List*fs2,_Bool allow_f1_subset_f2){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List*_T4;uintptr_t _T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Port_Cfield*_T8;struct _fat_ptr*_T9;struct Cyc_Port_Cfield*_TA;struct _fat_ptr*_TB;int _TC;struct Cyc_List_List*_TD;struct Cyc_Port_Cfield*_TE;void*_TF;struct Cyc_Port_Cfield*_T10;void*_T11;struct Cyc_Port_Cfield*_T12;void*_T13;struct Cyc_Port_Cfield*_T14;void*_T15;struct Cyc_List_List*_T16;_Bool _T17;_Bool _T18;struct Cyc_List_List*_T19;struct Cyc_Port_Unify_ct_exn_struct*_T1A;struct Cyc_Port_Unify_ct_exn_struct*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;uintptr_t _T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_List_List*_T21;uintptr_t _T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_Port_Cfield*_T25;struct _fat_ptr*_T26;struct Cyc_Port_Cfield*_T27;struct _fat_ptr*_T28;int _T29;struct Cyc_List_List*_T2A;_Bool _T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;struct Cyc_List_List*_T2E;
struct Cyc_List_List*common=0;{
struct Cyc_List_List*xs2=fs2;_TL93: _T0= xs2;_T1= (uintptr_t)_T0;if(_T1)goto _TL91;else{goto _TL92;}
_TL91: _T2= xs2;_T3= _T2->hd;{struct Cyc_Port_Cfield*f2=(struct Cyc_Port_Cfield*)_T3;
_Bool found=(_Bool)0;{
struct Cyc_List_List*xs1=fs1;_TL97: _T4= xs1;_T5= (uintptr_t)_T4;if(_T5)goto _TL95;else{goto _TL96;}
_TL95: _T6= xs1;_T7= _T6->hd;{struct Cyc_Port_Cfield*f1=(struct Cyc_Port_Cfield*)_T7;_T8= f1;_T9= _T8->f;_TA= f2;_TB= _TA->f;_TC= 
Cyc_strptrcmp(_T9,_TB);if(_TC!=0)goto _TL98;{struct Cyc_List_List*_T2F=_cycalloc(sizeof(struct Cyc_List_List));
_T2F->hd= f1;_T2F->tl= common;_TD= (struct Cyc_List_List*)_T2F;}common= _TD;_TE= f1;_TF= _TE->qual;_T10= f2;_T11= _T10->qual;
Cyc_Port_unify_ct(_TF,_T11);_T12= f1;_T13= _T12->type;_T14= f2;_T15= _T14->type;
Cyc_Port_unify_ct(_T13,_T15);
found= (_Bool)1;goto _TL96;_TL98:;}_T16= xs1;
# 571
xs1= _T16->tl;goto _TL97;_TL96:;}_T17= found;
# 581
if(_T17)goto _TL9A;else{goto _TL9C;}
_TL9C: _T18= allow_f1_subset_f2;if(!_T18)goto _TL9D;{struct Cyc_List_List*_T2F=_cycalloc(sizeof(struct Cyc_List_List));
_T2F->hd= f2;_T2F->tl= common;_T19= (struct Cyc_List_List*)_T2F;}common= _T19;goto _TL9E;
# 585
_TL9D: _T1A= & Cyc_Port_Unify_ct_val;_T1B= (struct Cyc_Port_Unify_ct_exn_struct*)_T1A;_rethrow(_T1B);_TL9E: goto _TL9B;_TL9A: _TL9B:;}_T1C= xs2;
# 568
xs2= _T1C->tl;goto _TL93;_TL92:;}{
# 588
struct Cyc_List_List*xs1=fs1;_TLA2: _T1D= xs1;_T1E= (uintptr_t)_T1D;if(_T1E)goto _TLA0;else{goto _TLA1;}
_TLA0: _T1F= xs1;_T20= _T1F->hd;{struct Cyc_Port_Cfield*f1=(struct Cyc_Port_Cfield*)_T20;
_Bool found=(_Bool)0;{
struct Cyc_List_List*xs2=fs2;_TLA6: _T21= xs2;_T22= (uintptr_t)_T21;if(_T22)goto _TLA4;else{goto _TLA5;}
_TLA4: _T23= xs2;_T24= _T23->hd;{struct Cyc_Port_Cfield*f2=(struct Cyc_Port_Cfield*)_T24;_T25= f1;_T26= _T25->f;_T27= f2;_T28= _T27->f;_T29= 
Cyc_strptrcmp(_T26,_T28);if(!_T29)goto _TLA7;
found= (_Bool)1;goto _TLA8;_TLA7: _TLA8:;}_T2A= xs2;
# 591
xs2= _T2A->tl;goto _TLA6;_TLA5:;}_T2B= found;
# 596
if(_T2B)goto _TLA9;else{goto _TLAB;}
_TLAB:{struct Cyc_List_List*_T2F=_cycalloc(sizeof(struct Cyc_List_List));_T2F->hd= f1;_T2F->tl= common;_T2C= (struct Cyc_List_List*)_T2F;}common= _T2C;goto _TLAA;_TLA9: _TLAA:;}_T2D= xs1;
# 588
xs1= _T2D->tl;goto _TLA2;_TLA1:;}_T2E= common;
# 599
return _T2E;}struct _try_envA8{int exit;void**v0;void**v1;};static void _try_bodyA8(void*env_void){void*_T0;struct _try_envA8*_T1;void**_T2;void*_T3;struct _try_envA8*_T4;void**_T5;void*_T6;_T0= env_void;{struct _try_envA8*env=(struct _try_envA8*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;
# 608
Cyc_Port_unify_ct(_T3,_T6);_pop_handler();}}
# 602
static _Bool Cyc_Port_unifies(void*t1,void*t2){void(*_T0)(void*env_void);struct _try_envA8*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;_Bool _T7;_Bool _T8;{struct _try_envA8 _T9;_T9.exit= 0;_T9.v0= & t1;_T9.v1= & t2;_T0= _try_bodyA8;_T1= & _T9;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TLAC;_T3= Cyc_Core_get_exn_thrown();{void*_TA=(void*)_T3;void*_TB;_T4= (char**)_TA;_T5= *_T4;_T6= Cyc_Port_Unify_ct;if(_T5!=_T6)goto _TLAE;_T7= (_Bool)0;
# 614
return _T7;_TLAE: _TB= _TA;{void*exn=_TB;_rethrow(exn);};}goto _TLAD;_TLAC: _TLAD:;}_T8= (_Bool)1;
# 616
return _T8;}struct _tuple15{void*f0;void*f1;void*f2;void*f3;void*f4;};
# 622
static struct Cyc_List_List*Cyc_Port_insert_upper(void*v,void*t,struct Cyc_List_List**uppers){void*_T0;int*_T1;unsigned _T2;struct Cyc_List_List**_T3;struct Cyc_List_List**_T4;struct Cyc_List_List*_T5;struct Cyc_List_List**_T6;struct Cyc_List_List*_T7;struct Cyc_List_List**_T8;struct Cyc_List_List*_T9;uintptr_t _TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List**_TD;struct Cyc_List_List*_TE;struct _tuple13 _TF;void*_T10;int*_T11;unsigned _T12;void*_T13;int*_T14;unsigned _T15;struct Cyc_List_List**_T16;struct Cyc_List_List*_T17;void*_T18;int*_T19;int _T1A;void*_T1B;void*_T1C;struct _tuple15 _T1D;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T1E;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T1F;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T20;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T21;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T22;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T23;struct Cyc_List_List*_T24;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T25;struct Cyc_List_List**_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List**_T2A;
t= Cyc_Port_compress_ct(t);_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: goto _LL4;case 8: _LL4: goto _LL6;case 5: _LL6: goto _LL8;case 2: _LL8: goto _LLA;case 3: _LLA: goto _LLC;case 12: _LLC: goto _LLE;case 13: _LLE: goto _LL10;case 15: _LL10: goto _LL12;case 7: _LL12: _T3= uppers;
# 638
*_T3= 0;
Cyc_Port_unifies(v,t);_T4= uppers;_T5= *_T4;
return _T5;case 4: goto _LL16;case 0: _LL16: goto _LL18;case 9: _LL18: _T6= uppers;_T7= *_T6;
# 646
return _T7;default: goto _LL0;}_LL0: _T8= uppers;{
# 651
struct Cyc_List_List*us=*_T8;_TLB4: _T9= us;_TA= (uintptr_t)_T9;if(_TA)goto _TLB2;else{goto _TLB3;}
_TLB2: _TB= us;_TC= _TB->hd;{void*t2=Cyc_Port_compress_ct(_TC);
# 654
if(t!=t2)goto _TLB5;_TD= uppers;_TE= *_TD;
return _TE;_TLB5:{struct _tuple13 _T2B;
_T2B.f0= t;_T2B.f1= t2;_TF= _T2B;}{struct _tuple13 _T2B=_TF;void*_T2C;void*_T2D;void*_T2E;void*_T2F;void*_T30;void*_T31;void*_T32;void*_T33;void*_T34;void*_T35;_T10= _T2B.f0;_T11= (int*)_T10;_T12= *_T11;switch(_T12){case 6: _T13= _T2B.f1;_T14= (int*)_T13;_T15= *_T14;switch(_T15){case 11: goto _LL1F;case 5: _LL1F: goto _LL21;case 12: _LL21: _T16= uppers;_T17= *_T16;
# 663
return _T17;default: goto _LL24;};case 11: _T18= _T2B.f1;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=11)goto _TLB9;_T1B= _T2B.f0;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T36=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T1B;_T35= _T36->f1;_T34= _T36->f2;_T33= _T36->f3;_T32= _T36->f4;_T31= _T36->f5;}_T1C= _T2B.f1;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T36=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T1C;_T30= _T36->f1;_T2F= _T36->f2;_T2E= _T36->f3;_T2D= _T36->f4;_T2C= _T36->f5;}{void*ta=_T35;void*qa=_T34;void*ka=_T33;void*ra=_T32;void*za=_T31;void*tb=_T30;void*qb=_T2F;void*kb=_T2E;void*rb=_T2D;void*zb=_T2C;{struct _tuple15 _T36;
# 668
({__typeof__(Cyc_Port_var())_T37=Cyc_Port_var();_T36.f0= _T37;});({__typeof__(Cyc_Port_var())_T37=Cyc_Port_var();_T36.f1= _T37;});({__typeof__(Cyc_Port_var())_T37=Cyc_Port_var();_T36.f2= _T37;});({__typeof__(Cyc_Port_var())_T37=Cyc_Port_var();_T36.f3= _T37;});({__typeof__(Cyc_Port_var())_T37=Cyc_Port_var();_T36.f4= _T37;});_T1D= _T36;}{struct _tuple15 _T36=_T1D;void*_T37;void*_T38;void*_T39;void*_T3A;void*_T3B;_T3B= _T36.f0;_T3A= _T36.f1;_T39= _T36.f2;_T38= _T36.f3;_T37= _T36.f4;{void*tc=_T3B;void*qc=_T3A;void*kc=_T39;void*rc=_T38;void*zc=_T37;
struct Cyc_Port_Ptr_ct_Port_Ctype_struct*p;p= _cycalloc(sizeof(struct Cyc_Port_Ptr_ct_Port_Ctype_struct));_T1E= p;_T1E->tag= 11;_T1F= p;_T1F->f1= tc;_T20= p;_T20->f2= qc;_T21= p;_T21->f3= kc;_T22= p;_T22->f4= rc;_T23= p;_T23->f5= zc;
Cyc_Port_leq(tc,ta);
Cyc_Port_leq(tc,tb);
Cyc_Port_leq(qc,qa);
Cyc_Port_leq(qc,qb);
Cyc_Port_leq(kc,ka);
Cyc_Port_leq(kc,qb);
Cyc_Port_leq(rc,ra);
Cyc_Port_leq(rc,rb);
Cyc_Port_leq(zc,za);
Cyc_Port_leq(zc,zb);_T24= us;_T25= p;
_T24->hd= (void*)_T25;_T26= uppers;_T27= *_T26;
return _T27;}}}_TLB9: goto _LL24;default: _LL24: goto _LL1B;}_LL1B:;}}_T28= us;
# 651
us= _T28->tl;goto _TLB4;_TLB3:;}{struct Cyc_List_List*_T2B=_cycalloc(sizeof(struct Cyc_List_List));
# 686
_T2B->hd= t;_T2A= uppers;_T2B->tl= *_T2A;_T29= (struct Cyc_List_List*)_T2B;}return _T29;}
# 691
static struct Cyc_List_List*Cyc_Port_insert_lower(void*v,void*t,struct Cyc_List_List**lowers){void*_T0;int*_T1;unsigned _T2;struct Cyc_List_List**_T3;struct Cyc_List_List**_T4;struct Cyc_List_List*_T5;struct Cyc_List_List**_T6;struct Cyc_List_List*_T7;struct Cyc_List_List**_T8;struct Cyc_List_List*_T9;uintptr_t _TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List**_TD;struct Cyc_List_List*_TE;struct _tuple13 _TF;void*_T10;int*_T11;int _T12;void*_T13;int*_T14;unsigned _T15;void*_T16;int*_T17;unsigned _T18;void*_T19;int*_T1A;unsigned _T1B;void*_T1C;void*_T1D;struct _tuple15 _T1E;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T1F;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T20;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T21;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T22;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T23;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T24;struct Cyc_List_List*_T25;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T26;struct Cyc_List_List**_T27;struct Cyc_List_List*_T28;void*_T29;int*_T2A;int _T2B;struct Cyc_List_List**_T2C;struct Cyc_List_List*_T2D;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;struct Cyc_List_List**_T30;
t= Cyc_Port_compress_ct(t);_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 8: _LL4: goto _LL6;case 2: _LL6: goto _LL8;case 3: _LL8: goto _LLA;case 4: _LLA: goto _LLC;case 13: _LLC: goto _LLE;case 15: _LLE: goto _LL10;case 10: _LL10: _T3= lowers;
# 702
*_T3= 0;
Cyc_Port_unifies(v,t);_T4= lowers;_T5= *_T4;
return _T5;case 7: goto _LL14;case 1: _LL14: goto _LL16;case 9: _LL16: _T6= lowers;_T7= *_T6;
# 708
return _T7;default: goto _LL0;}_LL0: _T8= lowers;{
# 712
struct Cyc_List_List*ls=*_T8;_TLBF: _T9= ls;_TA= (uintptr_t)_T9;if(_TA)goto _TLBD;else{goto _TLBE;}
_TLBD: _TB= ls;_TC= _TB->hd;{void*t2=Cyc_Port_compress_ct(_TC);
if(t!=t2)goto _TLC0;_TD= lowers;_TE= *_TD;
return _TE;_TLC0:{struct _tuple13 _T31;
_T31.f0= t;_T31.f1= t2;_TF= _T31;}{struct _tuple13 _T31=_TF;void*_T32;void*_T33;void*_T34;void*_T35;void*_T36;void*_T37;void*_T38;void*_T39;void*_T3A;void*_T3B;_T10= _T31.f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=4)goto _TLC2;goto _LL1D;_TLC2: _T13= _T31.f0;_T14= (int*)_T13;_T15= *_T14;switch(_T15){case 5: _T16= _T31.f1;_T17= (int*)_T16;_T18= *_T17;switch(_T18){case 6: _LL1D: goto _LL1F;case 11: _LL1F: goto _LL21;default: goto _LL26;};case 11: _T19= _T31.f1;_T1A= (int*)_T19;_T1B= *_T1A;switch(_T1B){case 6: _LL21: goto _LL23;case 11: _T1C= _T31.f0;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T3C=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T1C;_T3B= _T3C->f1;_T3A= _T3C->f2;_T39= _T3C->f3;_T38= _T3C->f4;_T37= _T3C->f5;}_T1D= _T31.f1;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T3C=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T1D;_T36= _T3C->f1;_T35= _T3C->f2;_T34= _T3C->f3;_T33= _T3C->f4;_T32= _T3C->f5;}{void*ta=_T3B;void*qa=_T3A;void*ka=_T39;void*ra=_T38;void*za=_T37;void*tb=_T36;void*qb=_T35;void*kb=_T34;void*rb=_T33;void*zb=_T32;{struct _tuple15 _T3C;
# 727
({__typeof__(Cyc_Port_var())_T3D=Cyc_Port_var();_T3C.f0= _T3D;});({__typeof__(Cyc_Port_var())_T3D=Cyc_Port_var();_T3C.f1= _T3D;});({__typeof__(Cyc_Port_var())_T3D=Cyc_Port_var();_T3C.f2= _T3D;});({__typeof__(Cyc_Port_var())_T3D=Cyc_Port_var();_T3C.f3= _T3D;});({__typeof__(Cyc_Port_var())_T3D=Cyc_Port_var();_T3C.f4= _T3D;});_T1E= _T3C;}{struct _tuple15 _T3C=_T1E;void*_T3D;void*_T3E;void*_T3F;void*_T40;void*_T41;_T41= _T3C.f0;_T40= _T3C.f1;_T3F= _T3C.f2;_T3E= _T3C.f3;_T3D= _T3C.f4;{void*tc=_T41;void*qc=_T40;void*kc=_T3F;void*rc=_T3E;void*zc=_T3D;
struct Cyc_Port_Ptr_ct_Port_Ctype_struct*p;p= _cycalloc(sizeof(struct Cyc_Port_Ptr_ct_Port_Ctype_struct));_T1F= p;_T1F->tag= 11;_T20= p;_T20->f1= tc;_T21= p;_T21->f2= qc;_T22= p;_T22->f3= kc;_T23= p;_T23->f4= rc;_T24= p;_T24->f5= zc;
Cyc_Port_leq(ta,tc);
Cyc_Port_leq(tb,tc);
Cyc_Port_leq(qa,qc);
Cyc_Port_leq(qb,qc);
Cyc_Port_leq(ka,kc);
Cyc_Port_leq(qb,kc);
Cyc_Port_leq(ra,rc);
Cyc_Port_leq(rb,rc);
Cyc_Port_leq(za,zc);
Cyc_Port_leq(zb,zc);_T25= ls;_T26= p;
_T25->hd= (void*)_T26;_T27= lowers;_T28= *_T27;
return _T28;}}}default: goto _LL26;};case 12: _T29= _T31.f1;_T2A= (int*)_T29;_T2B= *_T2A;if(_T2B!=6)goto _TLC7;_LL23: _T2C= lowers;_T2D= *_T2C;
# 722
return _T2D;_TLC7: goto _LL26;default: _LL26: goto _LL19;}_LL19:;}}_T2E= ls;
# 712
ls= _T2E->tl;goto _TLBF;_TLBE:;}{struct Cyc_List_List*_T31=_cycalloc(sizeof(struct Cyc_List_List));
# 745
_T31->hd= t;_T30= lowers;_T31->tl= *_T30;_T2F= (struct Cyc_List_List*)_T31;}return _T2F;}
# 751
static _Bool Cyc_Port_leq(void*t1,void*t2){_Bool _T0;struct _tuple13 _T1;void*_T2;int*_T3;unsigned _T4;_Bool _T5;void*_T6;int*_T7;unsigned _T8;void*_T9;struct _fat_ptr*_TA;void*_TB;struct _fat_ptr*_TC;int _TD;int _TE;_Bool _TF;void*_T10;struct _fat_ptr*_T11;_Bool _T12;void*_T13;int*_T14;unsigned _T15;_Bool _T16;void*_T17;int*_T18;unsigned _T19;_Bool _T1A;void*_T1B;int*_T1C;unsigned _T1D;_Bool _T1E;void*_T1F;int*_T20;unsigned _T21;_Bool _T22;void*_T23;int*_T24;unsigned _T25;_Bool _T26;_Bool _T27;void*_T28;void*_T29;struct Cyc_Port_Cvar*_T2A;void*_T2B;struct Cyc_Port_Cvar*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Port_Cvar*_T2E;void*_T2F;struct Cyc_Port_Cvar*_T30;struct Cyc_List_List*_T31;struct Cyc_Port_Cvar*_T32;void*_T33;void*_T34;struct Cyc_Port_Cvar*_T35;struct Cyc_List_List**_T36;struct Cyc_Port_Cvar*_T37;void*_T38;void*_T39;struct Cyc_Port_Cvar*_T3A;struct Cyc_List_List**_T3B;_Bool _T3C;void*_T3D;struct Cyc_Port_Cvar*_T3E;void*_T3F;struct Cyc_Port_Cvar*_T40;struct Cyc_List_List*_T41;struct Cyc_Port_Cvar*_T42;void*_T43;void*_T44;struct Cyc_Port_Cvar*_T45;struct Cyc_List_List**_T46;_Bool _T47;_Bool _T48;void*_T49;int*_T4A;unsigned _T4B;_Bool _T4C;_Bool _T4D;_Bool _T4E;void*_T4F;int*_T50;unsigned _T51;_Bool _T52;_Bool _T53;void*_T54;void*_T55;int _T56;_Bool _T57;_Bool _T58;_Bool _T59;_Bool _T5A;_Bool _T5B;void*_T5C;int*_T5D;unsigned _T5E;_Bool _T5F;_Bool _T60;void*_T61;void*_T62;int _T63;_Bool _T64;_Bool _T65;_Bool _T66;void*_T67;void*_T68;int _T69;_Bool _T6A;_Bool _T6B;struct Cyc_Port_Fat_ct_Port_Ctype_struct*_T6C;struct Cyc_Port_Fat_ct_Port_Ctype_struct*_T6D;void*_T6E;void*_T6F;_Bool _T70;_Bool _T71;void*_T72;int*_T73;int _T74;void*_T75;struct Cyc_Port_Cvar*_T76;void*_T77;struct Cyc_Port_Cvar*_T78;struct Cyc_List_List*_T79;struct Cyc_Port_Cvar*_T7A;void*_T7B;void*_T7C;struct Cyc_Port_Cvar*_T7D;struct Cyc_List_List**_T7E;_Bool _T7F;_Bool _T80;
# 756
if(t1!=t2)goto _TLC9;_T0= (_Bool)1;
return _T0;_TLC9:
 t1= Cyc_Port_compress_ct(t1);
t2= Cyc_Port_compress_ct(t2);{struct _tuple13 _T81;
_T81.f0= t1;_T81.f1= t2;_T1= _T81;}{struct _tuple13 _T81=_T1;struct Cyc_Port_Cvar*_T82;void*_T83;void*_T84;void*_T85;void*_T86;void*_T87;void*_T88;void*_T89;void*_T8A;void*_T8B;void*_T8C;struct _fat_ptr _T8D;struct _fat_ptr _T8E;_T2= _T81.f0;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 7: _T5= (_Bool)1;
# 762
return _T5;case 10: _T6= _T81.f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 10: _T9= _T81.f0;{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T8F=(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_T9;_TA= _T8F->f1;{struct _fat_ptr _T90=*_TA;_T8E= _T90;}}_TB= _T81.f1;{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T8F=(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_TB;_TC= _T8F->f1;{struct _fat_ptr _T90=*_TC;_T8D= _T90;}}{struct _fat_ptr n1=_T8E;struct _fat_ptr n2=_T8D;_TD= 
# 764
Cyc_strcmp(n1,n2);_TE= _TD==0;_TF= (_Bool)_TE;return _TF;}case 7: _T10= _T81.f0;{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T8F=(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_T10;_T11= _T8F->f1;{struct _fat_ptr _T90=*_T11;_T8E= _T90;}}{struct _fat_ptr n1=_T8E;_T12= (_Bool)0;
# 766
return _T12;}case 16: goto _LL2D;default: goto _LL2F;};case 1: _T13= _T81.f1;_T14= (int*)_T13;_T15= *_T14;switch(_T15){case 0: _T16= (_Bool)1;
# 768
return _T16;case 16: goto _LL2D;default: goto _LL2F;};case 0: _T17= _T81.f1;_T18= (int*)_T17;_T19= *_T18;switch(_T19){case 1: _T1A= (_Bool)0;
# 770
return _T1A;case 16: goto _LL2D;default: goto _LL2F;};case 9: _T1B= _T81.f1;_T1C= (int*)_T1B;_T1D= *_T1C;switch(_T1D){case 8: _T1E= (_Bool)0;
# 772
return _T1E;case 16: goto _LL2D;default: goto _LL2F;};case 8: _T1F= _T81.f1;_T20= (int*)_T1F;_T21= *_T20;switch(_T21){case 9: _T22= (_Bool)1;
# 774
return _T22;case 16: goto _LL2D;default: goto _LL2F;};case 16: _T23= _T81.f1;_T24= (int*)_T23;_T25= *_T24;switch(_T25){case 0: _T26= (_Bool)1;
# 776
return _T26;case 4: _T27= (_Bool)1;
# 778
return _T27;case 16: _T28= _T81.f0;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_T8F=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T28;_T8C= _T8F->f1;}_T29= _T81.f1;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_T8F=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T29;_T8B= _T8F->f1;}{struct Cyc_Port_Cvar*v1=_T8C;struct Cyc_Port_Cvar*v2=_T8B;_T2A= v1;_T2B= t1;_T2C= v1;_T2D= _T2C->uppers;
# 802
({__typeof__(Cyc_Port_filter_self(_T2B,_T2D))_T8F=Cyc_Port_filter_self(_T2B,_T2D);_T2A->uppers= _T8F;});_T2E= v2;_T2F= t2;_T30= v2;_T31= _T30->lowers;
({__typeof__(Cyc_Port_filter_self(_T2F,_T31))_T8F=Cyc_Port_filter_self(_T2F,_T31);_T2E->lowers= _T8F;});_T32= v1;_T33= t1;_T34= t2;_T35= v1;_T36= & _T35->uppers;
({__typeof__(Cyc_Port_insert_upper(_T33,_T34,_T36))_T8F=Cyc_Port_insert_upper(_T33,_T34,_T36);_T32->uppers= _T8F;});_T37= v2;_T38= t2;_T39= t1;_T3A= v2;_T3B= & _T3A->lowers;
({__typeof__(Cyc_Port_insert_lower(_T38,_T39,_T3B))_T8F=Cyc_Port_insert_lower(_T38,_T39,_T3B);_T37->lowers= _T8F;});_T3C= (_Bool)1;
return _T3C;}default: _T3D= _T81.f0;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_T8F=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T3D;_T8C= _T8F->f1;}{struct Cyc_Port_Cvar*v1=_T8C;_T3E= v1;_T3F= t1;_T40= v1;_T41= _T40->uppers;
# 808
({__typeof__(Cyc_Port_filter_self(_T3F,_T41))_T8F=Cyc_Port_filter_self(_T3F,_T41);_T3E->uppers= _T8F;});_T42= v1;_T43= t1;_T44= t2;_T45= v1;_T46= & _T45->uppers;
({__typeof__(Cyc_Port_insert_upper(_T43,_T44,_T46))_T8F=Cyc_Port_insert_upper(_T43,_T44,_T46);_T42->uppers= _T8F;});_T47= (_Bool)1;
return _T47;}};case 4: _T48= (_Bool)0;
# 780
return _T48;case 5: _T49= _T81.f1;_T4A= (int*)_T49;_T4B= *_T4A;switch(_T4B){case 6: _T4C= (_Bool)1;
# 782
return _T4C;case 11: _T4D= (_Bool)1;
# 784
return _T4D;case 4: _T4E= (_Bool)1;
# 786
return _T4E;case 16: goto _LL2D;default: goto _LL2F;};case 11: _T4F= _T81.f1;_T50= (int*)_T4F;_T51= *_T50;switch(_T51){case 6: _T52= (_Bool)1;
# 788
return _T52;case 4: _T53= (_Bool)1;
# 790
return _T53;case 11: _T54= _T81.f0;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T8F=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T54;_T8C= _T8F->f1;_T8B= _T8F->f2;_T8A= _T8F->f3;_T89= _T8F->f4;_T88= _T8F->f5;}_T55= _T81.f1;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T8F=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T55;_T87= _T8F->f1;_T86= _T8F->f2;_T85= _T8F->f3;_T84= _T8F->f4;_T83= _T8F->f5;}{void*t1=_T8C;void*q1=_T8B;void*k1=_T8A;void*r1=_T89;void*z1=_T88;void*t2=_T87;void*q2=_T86;void*k2=_T85;void*r2=_T84;void*z2=_T83;_T57= 
# 796
Cyc_Port_leq(t1,t2);if(!_T57)goto _TLD4;_T58= Cyc_Port_leq(q1,q2);if(!_T58)goto _TLD4;_T59= Cyc_Port_unifies(k1,k2);if(!_T59)goto _TLD4;_T5A= Cyc_Port_leq(r1,r2);if(!_T5A)goto _TLD4;_T56= Cyc_Port_leq(z1,z2);goto _TLD5;_TLD4: _T56= 0;_TLD5: _T5B= (_Bool)_T56;return _T5B;}case 16: goto _LL2D;default: goto _LL2F;};case 12: _T5C= _T81.f1;_T5D= (int*)_T5C;_T5E= *_T5D;switch(_T5E){case 6: _T5F= (_Bool)1;
# 792
return _T5F;case 4: _T60= (_Bool)1;
# 794
return _T60;case 12: _T61= _T81.f0;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T8F=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T61;_T8C= _T8F->f1;_T8B= _T8F->f2;_T8A= _T8F->f3;}_T62= _T81.f1;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T8F=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T62;_T89= _T8F->f1;_T88= _T8F->f2;_T87= _T8F->f3;}{void*t1=_T8C;void*q1=_T8B;void*z1=_T8A;void*t2=_T89;void*q2=_T88;void*z2=_T87;_T64= 
# 798
Cyc_Port_leq(t1,t2);if(!_T64)goto _TLD7;_T65= Cyc_Port_leq(q1,q2);if(!_T65)goto _TLD7;_T63= Cyc_Port_leq(z1,z2);goto _TLD8;_TLD7: _T63= 0;_TLD8: _T66= (_Bool)_T63;return _T66;}case 11: _T67= _T81.f0;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T8F=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T67;_T8C= _T8F->f1;_T8B= _T8F->f2;_T8A= _T8F->f3;}_T68= _T81.f1;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T8F=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T68;_T89= _T8F->f1;_T88= _T8F->f2;_T87= _T8F->f3;_T86= _T8F->f5;}{void*t1=_T8C;void*q1=_T8B;void*z1=_T8A;void*t2=_T89;void*q2=_T88;void*k2=_T87;void*z2=_T86;_T6A= 
# 800
Cyc_Port_leq(t1,t2);if(!_T6A)goto _TLD9;_T6B= Cyc_Port_leq(q1,q2);if(!_T6B)goto _TLD9;_T6C= & Cyc_Port_Fat_ct_val;_T6D= (struct Cyc_Port_Fat_ct_Port_Ctype_struct*)_T6C;_T6E= (void*)_T6D;_T6F= k2;_T70= Cyc_Port_unifies(_T6E,_T6F);if(!_T70)goto _TLD9;_T69= Cyc_Port_leq(z1,z2);goto _TLDA;_TLD9: _T69= 0;_TLDA: _T71= (_Bool)_T69;return _T71;}case 16: goto _LL2D;default: goto _LL2F;};default: _T72= _T81.f1;_T73= (int*)_T72;_T74= *_T73;if(_T74!=16)goto _TLDB;_LL2D: _T75= _T81.f1;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_T8F=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T75;_T82= _T8F->f1;}{struct Cyc_Port_Cvar*v2=_T82;_T76= v2;_T77= t2;_T78= v2;_T79= _T78->lowers;
# 812
({__typeof__(Cyc_Port_filter_self(_T77,_T79))_T8F=Cyc_Port_filter_self(_T77,_T79);_T76->lowers= _T8F;});_T7A= v2;_T7B= t2;_T7C= t1;_T7D= v2;_T7E= & _T7D->lowers;
({__typeof__(Cyc_Port_insert_lower(_T7B,_T7C,_T7E))_T8F=Cyc_Port_insert_lower(_T7B,_T7C,_T7E);_T7A->lowers= _T8F;});_T7F= (_Bool)1;
return _T7F;}_TLDB: _LL2F: _T80= 
# 816
Cyc_Port_unifies(t1,t2);return _T80;};}}struct Cyc_Port_GlobalCenv{struct Cyc_Session_Session*sess;struct Cyc_Dict_Dict typedef_dict;struct Cyc_Dict_Dict struct_dict;struct Cyc_Dict_Dict union_dict;void*return_type;struct Cyc_List_List*qualifier_edits;struct Cyc_List_List*pointer_edits;struct Cyc_List_List*zeroterm_edits;struct Cyc_List_List*vardecl_locs;struct Cyc_Hashtable_Table*varusage_tab;struct Cyc_List_List*edits;_Bool porting;};
# 849
enum Cyc_Port_CPos{Cyc_Port_FnRes_pos =0U,Cyc_Port_FnArg_pos =1U,Cyc_Port_FnBody_pos =2U,Cyc_Port_Toplevel_pos =3U};struct Cyc_Port_Cenv{struct Cyc_Port_GlobalCenv*gcenv;struct Cyc_Dict_Dict var_dict;enum Cyc_Port_CPos cpos;};extern int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);void* __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_qvar_cmp((struct _tuple0*)a0,(struct _tuple0*)a1));}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};void* __attribute__((weak )) Cyc_Port_cmp_seg_t__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Port_cmp_seg_t((unsigned)((intptr_t)a0),(unsigned)((intptr_t)a1)));}const struct _CycFn Cyc_Port_cmp_seg_t__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Port_cmp_seg_t__entry,(void(*)(void))Cyc_Port_cmp_seg_t};void* __attribute__((weak )) Cyc_Port_hash_seg_t__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Port_hash_seg_t((unsigned)((intptr_t)a0)));}const struct _CycFn Cyc_Port_hash_seg_t__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Port_hash_seg_t__entry,(void(*)(void))Cyc_Port_hash_seg_t};
# 862
static struct Cyc_Port_Cenv*Cyc_Port_empty_cenv(struct Cyc_Session_Session*sess){struct Cyc_Port_GlobalCenv*_T0;struct Cyc_Port_GlobalCenv*_T1;const struct _CycFn*_T2;struct Cyc_Port_GlobalCenv*_T3;const struct _CycFn*_T4;struct Cyc_Port_GlobalCenv*_T5;const struct _CycFn*_T6;struct Cyc_Port_GlobalCenv*_T7;struct Cyc_Port_GlobalCenv*_T8;struct Cyc_Port_GlobalCenv*_T9;struct Cyc_Port_GlobalCenv*_TA;struct Cyc_Port_GlobalCenv*_TB;const struct _CycFn*_TC;const struct _CycFn*_TD;struct Cyc_Port_GlobalCenv*_TE;struct Cyc_Port_GlobalCenv*_TF;struct Cyc_Port_GlobalCenv*_T10;struct Cyc_Port_Cenv*_T11;const struct _CycFn*_T12;
struct Cyc_Port_GlobalCenv*g;g= _cycalloc(sizeof(struct Cyc_Port_GlobalCenv));_T0= g;_T0->sess= sess;_T1= g;_T2= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_empty(_T2))_T13=Cyc_Dict_empty(_T2);_T1->typedef_dict= _T13;});_T3= g;_T4= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_empty(_T4))_T13=Cyc_Dict_empty(_T4);_T3->struct_dict= _T13;});_T5= g;_T6= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_empty(_T6))_T13=Cyc_Dict_empty(_T6);_T5->union_dict= _T13;});_T7= g;
_T7->qualifier_edits= 0;_T8= g;
_T8->pointer_edits= 0;_T9= g;
_T9->zeroterm_edits= 0;_TA= g;
_TA->vardecl_locs= 0;_TB= g;_TC= & Cyc_Port_cmp_seg_t__fn;_TD= & Cyc_Port_hash_seg_t__fn;
({__typeof__(Cyc_Hashtable_create(128,_TC,_TD))_T13=Cyc_Hashtable_create(128,_TC,_TD);_TB->varusage_tab= _T13;});_TE= g;
_TE->edits= 0;_TF= g;
_TF->porting= (_Bool)0;_T10= g;
({__typeof__(Cyc_Port_void_ct())_T13=Cyc_Port_void_ct();_T10->return_type= _T13;});{struct Cyc_Port_Cenv*_T13=_cycalloc(sizeof(struct Cyc_Port_Cenv));
_T13->gcenv= g;_T13->cpos= 3U;_T12= & Cyc_Absyn_qvar_cmp__fn;({__typeof__(Cyc_Dict_empty(_T12))_T14=Cyc_Dict_empty(_T12);_T13->var_dict= _T14;});_T11= (struct Cyc_Port_Cenv*)_T13;}return _T11;}
# 881
static _Bool Cyc_Port_in_fn_arg(struct Cyc_Port_Cenv*env){struct Cyc_Port_Cenv*_T0;enum Cyc_Port_CPos _T1;int _T2;int _T3;_Bool _T4;_T0= env;_T1= _T0->cpos;_T2= (int)_T1;_T3= _T2==1;_T4= (_Bool)_T3;return _T4;}
static _Bool Cyc_Port_in_fn_res(struct Cyc_Port_Cenv*env){struct Cyc_Port_Cenv*_T0;enum Cyc_Port_CPos _T1;int _T2;int _T3;_Bool _T4;_T0= env;_T1= _T0->cpos;_T2= (int)_T1;_T3= _T2==0;_T4= (_Bool)_T3;return _T4;}
static _Bool Cyc_Port_in_toplevel(struct Cyc_Port_Cenv*env){struct Cyc_Port_Cenv*_T0;enum Cyc_Port_CPos _T1;int _T2;int _T3;_Bool _T4;_T0= env;_T1= _T0->cpos;_T2= (int)_T1;_T3= _T2==3;_T4= (_Bool)_T3;return _T4;}
static void*Cyc_Port_lookup_return_type(struct Cyc_Port_Cenv*env){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;void*_T2;_T0= env;_T1= _T0->gcenv;_T2= _T1->return_type;return _T2;}struct _try_envFF{int exit;void*ret;struct Cyc_Port_Cenv**v0;struct _tuple0**v1;};static void _try_bodyFF(void*env_void){void*_T0;struct _try_envFF*_T1;struct Cyc_Port_Cenv**_T2;struct Cyc_Port_Cenv*_T3;struct Cyc_Port_GlobalCenv*_T4;struct Cyc_Dict_Dict _T5;struct _try_envFF*_T6;struct _tuple0**_T7;struct _tuple0*_T8;void*_T9;void*_TA;struct _tuple13*_TB;struct _try_envFF*_TC;struct _try_envFF*_TD;_T0= env_void;{struct _try_envFF*env=(struct _try_envFF*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->gcenv;_T5= _T4->typedef_dict;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= (void*)_T8;_TA= Cyc_Dict_lookup(_T5,_T9);_TB= (struct _tuple13*)_TA;{
# 887
struct _tuple13 _TE=*_TB;void*_TF;_TF= _TE.f0;{void*t=_TF;void*_T10=t;_npop_handler(0);_TC= env;_TC->ret= _T10;_TD= env;_TD->exit= 1;return;}}_pop_handler();}}
# 885
static void*Cyc_Port_lookup_typedef(struct Cyc_Port_Cenv*env,struct _tuple0*n){void(*_T0)(void*env_void);struct _try_envFF*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;void*_T7;int _T8;void*_T9;struct _try_envFF _TA;_TA.exit= 0;_TA.v0= & env;_TA.v1= & n;_T0= _try_bodyFF;_T1= & _TA;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TLDD;_T3= Cyc_Core_get_exn_thrown();{void*_TB=(void*)_T3;void*_TC;_T4= (char**)_TB;_T5= *_T4;_T6= Cyc_Dict_Absent;if(_T5!=_T6)goto _TLDF;_T7= Cyc_Absyn_sint_type;
# 894
return _T7;_TLDF: _TC= _TB;{void*exn=_TC;_rethrow(exn);};}goto _TLDE;_TLDD: _T8= _TA.exit;if(_T8!=1)goto _TLE1;_T9= _TA.ret;return _T9;_TLE1: _TLDE:;}struct _try_env105{int exit;void*ret;struct Cyc_Port_Cenv**v0;struct _tuple0**v1;};static void _try_body105(void*env_void){void*_T0;struct _try_env105*_T1;struct Cyc_Port_Cenv**_T2;struct Cyc_Port_Cenv*_T3;struct Cyc_Port_GlobalCenv*_T4;struct Cyc_Dict_Dict _T5;struct _try_env105*_T6;struct _tuple0**_T7;struct _tuple0*_T8;void*_T9;void*_TA;struct _tuple13*_TB;struct _try_env105*_TC;struct _try_env105*_TD;_T0= env_void;{struct _try_env105*env=(struct _try_env105*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->gcenv;_T5= _T4->typedef_dict;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= (void*)_T8;_TA= Cyc_Dict_lookup(_T5,_T9);_TB= (struct _tuple13*)_TA;{
# 901
struct _tuple13 _TE=*_TB;void*_TF;_TF= _TE.f1;{void*ct=_TF;void*_T10=ct;_npop_handler(0);_TC= env;_TC->ret= _T10;_TD= env;_TD->exit= 1;return;}}_pop_handler();}}
# 899
static void*Cyc_Port_lookup_typedef_ctype(struct Cyc_Port_Cenv*env,struct _tuple0*n){void(*_T0)(void*env_void);struct _try_env105*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;void*_T7;int _T8;void*_T9;struct _try_env105 _TA;_TA.exit= 0;_TA.v0= & env;_TA.v1= & n;_T0= _try_body105;_T1= & _TA;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TLE3;_T3= Cyc_Core_get_exn_thrown();{void*_TB=(void*)_T3;void*_TC;_T4= (char**)_TB;_T5= *_T4;_T6= Cyc_Dict_Absent;if(_T5!=_T6)goto _TLE5;_T7= 
# 908
Cyc_Port_var();return _T7;_TLE5: _TC= _TB;{void*exn=_TC;_rethrow(exn);};}goto _TLE4;_TLE3: _T8= _TA.exit;if(_T8!=1)goto _TLE7;_T9= _TA.ret;return _T9;_TLE7: _TLE4:;}struct _tuple14;
# 914
static struct _tuple14*Cyc_Port_lookup_struct_decl(struct Cyc_Port_Cenv*env,struct _tuple0*n){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;struct Cyc_Dict_Dict _T2;struct _tuple0*_T3;void*_T4;void**_T5;struct _tuple14**_T6;uintptr_t _T7;struct _tuple14**_T8;struct _tuple14*_T9;struct Cyc_Absyn_Aggrdecl*_TA;struct Cyc_Absyn_Aggrdecl*_TB;struct Cyc_Absyn_Aggrdecl*_TC;struct Cyc_Absyn_Aggrdecl*_TD;struct Cyc_Absyn_Aggrdecl*_TE;struct Cyc_Absyn_Aggrdecl*_TF;struct Cyc_Absyn_Aggrdecl*_T10;struct _tuple14*_T11;struct _tuple14*_T12;struct Cyc_Port_Cenv*_T13;struct Cyc_Port_GlobalCenv*_T14;struct Cyc_Port_Cenv*_T15;struct Cyc_Port_GlobalCenv*_T16;struct Cyc_Dict_Dict _T17;struct _tuple0*_T18;void*_T19;struct _tuple14*_T1A;void*_T1B;struct _tuple14*_T1C;_T0= env;_T1= _T0->gcenv;_T2= _T1->struct_dict;_T3= n;_T4= (void*)_T3;_T5= Cyc_Dict_lookup_opt(_T2,_T4);{
struct _tuple14**popt=(struct _tuple14**)_T5;_T6= popt;_T7= (uintptr_t)_T6;
if(!_T7)goto _TLE9;_T8= popt;_T9= *_T8;
return _T9;
# 919
_TLE9: {struct Cyc_Absyn_Aggrdecl*ad;ad= _cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_TA= ad;_TA->kind= 0U;_TB= ad;
_TB->sc= 2U;_TC= ad;
_TC->name= n;_TD= ad;
_TD->tvs= 0;_TE= ad;
_TE->impl= 0;_TF= ad;
_TF->attributes= 0;_T10= ad;
_T10->expected_mem_kind= (_Bool)0;{
struct _tuple14*p;p= _cycalloc(sizeof(struct _tuple14));_T11= p;_T11->f0= ad;_T12= p;_T12->f1= 0;_T13= env;_T14= _T13->gcenv;_T15= env;_T16= _T15->gcenv;_T17= _T16->struct_dict;_T18= n;_T19= (void*)_T18;_T1A= p;_T1B= (void*)_T1A;
({__typeof__(Cyc_Dict_insert(_T17,_T19,_T1B))_T1D=Cyc_Dict_insert(_T17,_T19,_T1B);_T14->struct_dict= _T1D;});_T1C= p;
return _T1C;}}}}
# 934
static struct _tuple14*Cyc_Port_lookup_union_decl(struct Cyc_Port_Cenv*env,struct _tuple0*n){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;struct Cyc_Dict_Dict _T2;struct _tuple0*_T3;void*_T4;void**_T5;struct _tuple14**_T6;uintptr_t _T7;struct _tuple14**_T8;struct _tuple14*_T9;struct Cyc_Absyn_Aggrdecl*_TA;struct Cyc_Absyn_Aggrdecl*_TB;struct Cyc_Absyn_Aggrdecl*_TC;struct Cyc_Absyn_Aggrdecl*_TD;struct Cyc_Absyn_Aggrdecl*_TE;struct Cyc_Absyn_Aggrdecl*_TF;struct Cyc_Absyn_Aggrdecl*_T10;struct _tuple14*_T11;struct _tuple14*_T12;struct Cyc_Port_Cenv*_T13;struct Cyc_Port_GlobalCenv*_T14;struct Cyc_Port_Cenv*_T15;struct Cyc_Port_GlobalCenv*_T16;struct Cyc_Dict_Dict _T17;struct _tuple0*_T18;void*_T19;struct _tuple14*_T1A;void*_T1B;struct _tuple14*_T1C;_T0= env;_T1= _T0->gcenv;_T2= _T1->union_dict;_T3= n;_T4= (void*)_T3;_T5= Cyc_Dict_lookup_opt(_T2,_T4);{
struct _tuple14**popt=(struct _tuple14**)_T5;_T6= popt;_T7= (uintptr_t)_T6;
if(!_T7)goto _TLEB;_T8= popt;_T9= *_T8;
return _T9;
# 939
_TLEB: {struct Cyc_Absyn_Aggrdecl*ad;ad= _cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_TA= ad;_TA->kind= 1U;_TB= ad;
_TB->sc= 2U;_TC= ad;
_TC->name= n;_TD= ad;
_TD->tvs= 0;_TE= ad;
_TE->impl= 0;_TF= ad;
_TF->attributes= 0;_T10= ad;
_T10->expected_mem_kind= (_Bool)0;{
struct _tuple14*p;p= _cycalloc(sizeof(struct _tuple14));_T11= p;_T11->f0= ad;_T12= p;_T12->f1= 0;_T13= env;_T14= _T13->gcenv;_T15= env;_T16= _T15->gcenv;_T17= _T16->union_dict;_T18= n;_T19= (void*)_T18;_T1A= p;_T1B= (void*)_T1A;
({__typeof__(Cyc_Dict_insert(_T17,_T19,_T1B))_T1D=Cyc_Dict_insert(_T17,_T19,_T1B);_T14->union_dict= _T1D;});_T1C= p;
return _T1C;}}}}struct _tuple16{struct _tuple13 f0;unsigned f1;};struct _tuple17{void*f0;struct _tuple13*f1;unsigned f2;};struct _try_env10C{int exit;struct _tuple16 ret;struct Cyc_Port_Cenv**v0;struct _tuple0**v1;};static void _try_body10C(void*env_void){void*_T0;struct _try_env10C*_T1;struct Cyc_Port_Cenv**_T2;struct Cyc_Port_Cenv*_T3;struct Cyc_Dict_Dict _T4;struct _try_env10C*_T5;struct _tuple0**_T6;struct _tuple0*_T7;void*_T8;void*_T9;struct _tuple17*_TA;struct _tuple16 _TB;struct _tuple13*_TC;struct _try_env10C*_TD;struct _try_env10C*_TE;_T0= env_void;{struct _try_env10C*env=(struct _try_env10C*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->var_dict;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= (void*)_T7;_T9= Cyc_Dict_lookup(_T4,_T8);_TA= (struct _tuple17*)_T9;{
# 955
struct _tuple17 _TF=*_TA;unsigned _T10;struct _tuple13*_T11;_T11= _TF.f1;_T10= _TF.f2;{struct _tuple13*p=_T11;unsigned loc=_T10;{struct _tuple16 _T12;_TC= p;
_T12.f0= *_TC;_T12.f1= loc;_TB= _T12;}{struct _tuple16 _T12=_TB;_npop_handler(0);_TD= env;_TD->ret= _T12;_TE= env;_TE->exit= 1;return;}}}_pop_handler();}}
# 953
static struct _tuple16 Cyc_Port_lookup_var(struct Cyc_Port_Cenv*env,struct _tuple0*x){void(*_T0)(void*env_void);struct _try_env10C*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;struct _tuple16 _T7;int _T8;struct _tuple16 _T9;struct _try_env10C _TA;_TA.exit= 0;_TA.v0= & env;_TA.v1= & x;_T0= _try_body10C;_T1= & _TA;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TLED;_T3= Cyc_Core_get_exn_thrown();{void*_TB=(void*)_T3;void*_TC;_T4= (char**)_TB;_T5= *_T4;_T6= Cyc_Dict_Absent;if(_T5!=_T6)goto _TLEF;{struct _tuple16 _TD;
# 962
({__typeof__(Cyc_Port_var())_TE=Cyc_Port_var();_TD.f0.f0= _TE;});({__typeof__(Cyc_Port_var())_TE=Cyc_Port_var();_TD.f0.f1= _TE;});_TD.f1= 0U;_T7= _TD;}return _T7;_TLEF: _TC= _TB;{void*exn=_TC;_rethrow(exn);};}goto _TLEE;_TLED: _T8= _TA.exit;if(_T8!=1)goto _TLF1;_T9= _TA.ret;return _T9;_TLF1: _TLEE:;}
# 965
static struct _tuple17*Cyc_Port_lookup_full_var(struct Cyc_Port_Cenv*env,struct _tuple0*x){struct Cyc_Port_Cenv*_T0;struct Cyc_Dict_Dict _T1;struct _tuple0*_T2;void*_T3;void*_T4;struct _tuple17*_T5;_T0= env;_T1= _T0->var_dict;_T2= x;_T3= (void*)_T2;_T4= Cyc_Dict_lookup(_T1,_T3);_T5= (struct _tuple17*)_T4;
return _T5;}
# 969
static _Bool Cyc_Port_declared_var(struct Cyc_Port_Cenv*env,struct _tuple0*x){struct Cyc_Port_Cenv*_T0;struct Cyc_Dict_Dict _T1;struct _tuple0*_T2;void*_T3;_Bool _T4;_T0= env;_T1= _T0->var_dict;_T2= x;_T3= (void*)_T2;_T4= Cyc_Dict_member(_T1,_T3);return _T4;}struct _tuple0;struct _try_env116{int exit;_Bool ret;struct Cyc_Port_Cenv**v0;struct _tuple0**v1;};static void _try_body116(void*env_void){void*_T0;struct _try_env116*_T1;struct Cyc_Port_Cenv**_T2;struct Cyc_Port_Cenv*_T3;struct Cyc_Dict_Dict _T4;struct _try_env116*_T5;struct _tuple0**_T6;struct _tuple0*_T7;void*_T8;void*_T9;struct _tuple17*_TA;void*_TB;int*_TC;unsigned _TD;void*_TE;struct _try_env116*_TF;struct Cyc_Port_Cenv**_T10;struct Cyc_Port_Cenv*_T11;struct _tuple0*_T12;struct _try_env116*_T13;struct _try_env116*_T14;struct _try_env116*_T15;struct _try_env116*_T16;_T0= env_void;{struct _try_env116*env=(struct _try_env116*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->var_dict;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= (void*)_T7;_T9= Cyc_Dict_lookup(_T4,_T8);_TA= (struct _tuple17*)_T9;{
# 973
struct _tuple17 _T17=*_TA;void*_T18;_T18= _T17.f0;{void*t=_T18;
LOOP: {struct _tuple0*_T19;_TB= t;_TC= (int*)_TB;_TD= *_TC;switch(_TD){case 8: _TE= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T1A=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TE;_T19= _T1A->f1;}{struct _tuple0*n=_T19;_TF= env;_T10= _TF->v0;_T11= *_T10;_T12= n;
# 977
t= Cyc_Port_lookup_typedef(_T11,_T12);goto LOOP;}case 6:  {_Bool _T1A=(_Bool)1;_npop_handler(0);_T13= env;_T13->ret= _T1A;_T14= env;_T14->exit= 1;return;}default:  {_Bool _T1A=(_Bool)0;_npop_handler(0);_T15= env;_T15->ret= _T1A;_T16= env;_T16->exit= 2;return;}};}}}_pop_handler();}}
# 971
static _Bool Cyc_Port_isfn(struct Cyc_Port_Cenv*env,struct _tuple0*x){void(*_T0)(void*env_void);struct _try_env116*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;_Bool _T7;int _T8;_Bool _T9;int _TA;_Bool _TB;struct _try_env116 _TC;_TC.exit= 0;_TC.v0= & env;_TC.v1= & x;_T0= _try_body116;_T1= & _TC;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TLF4;_T3= Cyc_Core_get_exn_thrown();{void*_TD=(void*)_T3;void*_TE;_T4= (char**)_TD;_T5= *_T4;_T6= Cyc_Dict_Absent;if(_T5!=_T6)goto _TLF6;_T7= (_Bool)0;
# 989
return _T7;_TLF6: _TE= _TD;{void*exn=_TE;_rethrow(exn);};}goto _TLF5;_TLF4: _T8= _TC.exit;if(_T8!=1)goto _TLF8;_T9= _TC.ret;return _T9;_TLF8: _TA= _TC.exit;if(_TA!=2)goto _TLFA;_TB= _TC.ret;return _TB;_TLFA: _TLF5:;}struct _try_env120{int exit;_Bool ret;struct Cyc_Port_Cenv**v0;struct _tuple0**v1;};static void _try_body120(void*env_void){void*_T0;struct _try_env120*_T1;struct Cyc_Port_Cenv**_T2;struct Cyc_Port_Cenv*_T3;struct Cyc_Dict_Dict _T4;struct _try_env120*_T5;struct _tuple0**_T6;struct _tuple0*_T7;void*_T8;void*_T9;struct _tuple17*_TA;void*_TB;int*_TC;unsigned _TD;void*_TE;struct _try_env120*_TF;struct Cyc_Port_Cenv**_T10;struct Cyc_Port_Cenv*_T11;struct _tuple0*_T12;struct _try_env120*_T13;struct _try_env120*_T14;struct _try_env120*_T15;struct _try_env120*_T16;_T0= env_void;{struct _try_env120*env=(struct _try_env120*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->var_dict;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= (void*)_T7;_T9= Cyc_Dict_lookup(_T4,_T8);_TA= (struct _tuple17*)_T9;{
# 995
struct _tuple17 _T17=*_TA;void*_T18;_T18= _T17.f0;{void*t=_T18;
LOOP: {struct _tuple0*_T19;_TB= t;_TC= (int*)_TB;_TD= *_TC;switch(_TD){case 8: _TE= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T1A=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TE;_T19= _T1A->f1;}{struct _tuple0*n=_T19;_TF= env;_T10= _TF->v0;_T11= *_T10;_T12= n;
# 999
t= Cyc_Port_lookup_typedef(_T11,_T12);goto LOOP;}case 5:  {_Bool _T1A=(_Bool)1;_npop_handler(0);_T13= env;_T13->ret= _T1A;_T14= env;_T14->exit= 1;return;}default:  {_Bool _T1A=(_Bool)0;_npop_handler(0);_T15= env;_T15->ret= _T1A;_T16= env;_T16->exit= 2;return;}};}}}_pop_handler();}}
# 993
static _Bool Cyc_Port_isarray(struct Cyc_Port_Cenv*env,struct _tuple0*x){void(*_T0)(void*env_void);struct _try_env120*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;_Bool _T7;int _T8;_Bool _T9;int _TA;_Bool _TB;struct _try_env120 _TC;_TC.exit= 0;_TC.v0= & env;_TC.v1= & x;_T0= _try_body120;_T1= & _TC;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TLFD;_T3= Cyc_Core_get_exn_thrown();{void*_TD=(void*)_T3;void*_TE;_T4= (char**)_TD;_T5= *_T4;_T6= Cyc_Dict_Absent;if(_T5!=_T6)goto _TLFF;_T7= (_Bool)0;
# 1011
return _T7;_TLFF: _TE= _TD;{void*exn=_TE;_rethrow(exn);};}goto _TLFE;_TLFD: _T8= _TC.exit;if(_T8!=1)goto _TL101;_T9= _TC.ret;return _T9;_TL101: _TA= _TC.exit;if(_TA!=2)goto _TL103;_TB= _TC.ret;return _TB;_TL103: _TLFE:;}
# 1017
static struct Cyc_Port_Cenv*Cyc_Port_set_cpos(struct Cyc_Port_Cenv*env,enum Cyc_Port_CPos cpos){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_Cenv*_T1;struct Cyc_Port_Cenv*_T2;{struct Cyc_Port_Cenv*_T3=_cycalloc(sizeof(struct Cyc_Port_Cenv));_T1= env;
_T3->gcenv= _T1->gcenv;_T2= env;_T3->var_dict= _T2->var_dict;_T3->cpos= cpos;_T0= (struct Cyc_Port_Cenv*)_T3;}return _T0;}
# 1022
static void Cyc_Port_add_return_type(struct Cyc_Port_Cenv*env,void*t){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;_T0= env;_T1= _T0->gcenv;_T1->return_type= t;}struct _tuple13;struct _tuple17;
# 1025
static struct Cyc_Port_Cenv*Cyc_Port_add_var(struct Cyc_Port_Cenv*env,struct _tuple0*x,void*t,void*qual,void*ctype,unsigned loc){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_Cenv*_T1;struct Cyc_Port_Cenv*_T2;struct Cyc_Dict_Dict _T3;struct _tuple0*_T4;void*_T5;struct _tuple17*_T6;struct _tuple13*_T7;void*_T8;struct Cyc_Port_Cenv*_T9;{struct Cyc_Port_Cenv*_TA=_cycalloc(sizeof(struct Cyc_Port_Cenv));_T1= env;
_TA->gcenv= _T1->gcenv;_T2= env;_T3= _T2->var_dict;_T4= x;_T5= (void*)_T4;{struct _tuple17*_TB=_cycalloc(sizeof(struct _tuple17));_TB->f0= t;{struct _tuple13*_TC=_cycalloc(sizeof(struct _tuple13));_TC->f0= qual;_TC->f1= ctype;_T7= (struct _tuple13*)_TC;}_TB->f1= _T7;_TB->f2= loc;_T6= (struct _tuple17*)_TB;}_T8= (void*)_T6;({__typeof__(Cyc_Dict_insert(_T3,_T5,_T8))_TB=Cyc_Dict_insert(_T3,_T5,_T8);_TA->var_dict= _TB;});_T9= env;
_TA->cpos= _T9->cpos;_T0= (struct Cyc_Port_Cenv*)_TA;}
# 1026
return _T0;}
# 1031
static void Cyc_Port_add_typedef(struct Cyc_Port_Cenv*env,struct _tuple0*n,void*t,void*ct){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;struct Cyc_Port_Cenv*_T2;struct Cyc_Port_GlobalCenv*_T3;struct Cyc_Dict_Dict _T4;struct _tuple0*_T5;void*_T6;struct _tuple13*_T7;void*_T8;_T0= env;_T1= _T0->gcenv;_T2= env;_T3= _T2->gcenv;_T4= _T3->typedef_dict;_T5= n;_T6= (void*)_T5;{struct _tuple13*_T9=_cycalloc(sizeof(struct _tuple13));
_T9->f0= t;_T9->f1= ct;_T7= (struct _tuple13*)_T9;}_T8= (void*)_T7;({__typeof__(Cyc_Dict_insert(_T4,_T6,_T8))_T9=Cyc_Dict_insert(_T4,_T6,_T8);_T1->typedef_dict= _T9;});}struct _tuple18{struct _tuple0*f0;unsigned f1;void*f2;};struct _tuple18;
# 1034
static void Cyc_Port_register_localvar_decl(struct Cyc_Port_Cenv*env,struct _tuple0*x,unsigned loc,void*type,struct Cyc_Absyn_Exp*init){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;struct Cyc_List_List*_T2;struct _tuple18*_T3;struct Cyc_Port_Cenv*_T4;struct Cyc_Port_GlobalCenv*_T5;struct Cyc_Port_Cenv*_T6;struct Cyc_Port_GlobalCenv*_T7;struct Cyc_Hashtable_Table*_T8;unsigned _T9;intptr_t _TA;void*_TB;struct Cyc_Port_VarUsage*_TC;void*_TD;_T0= env;_T1= _T0->gcenv;{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_TF=_cycalloc(sizeof(struct _tuple18));
_TF->f0= x;_TF->f1= loc;_TF->f2= type;_T3= (struct _tuple18*)_TF;}_TE->hd= _T3;_T4= env;_T5= _T4->gcenv;_TE->tl= _T5->vardecl_locs;_T2= (struct Cyc_List_List*)_TE;}_T1->vardecl_locs= _T2;_T6= env;_T7= _T6->gcenv;_T8= _T7->varusage_tab;_T9= loc;_TA= (intptr_t)_T9;_TB= (void*)_TA;{struct Cyc_Port_VarUsage*_TE=_cycalloc(sizeof(struct Cyc_Port_VarUsage));
_TE->address_taken= (_Bool)0;_TE->init= init;_TE->usage_locs= 0;_TC= (struct Cyc_Port_VarUsage*)_TE;}_TD= (void*)_TC;Cyc_Hashtable_insert(_T8,_TB,_TD);}
# 1038
static void Cyc_Port_register_localvar_usage(struct Cyc_Port_Cenv*env,unsigned declloc,unsigned useloc,_Bool takeaddress){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;struct Cyc_Hashtable_Table*_T2;unsigned _T3;intptr_t _T4;void*_T5;struct Cyc_Port_VarUsage**_T6;void**_T7;_Bool _T8;_Bool _T9;struct Cyc_Port_VarUsage*_TA;struct Cyc_Port_VarUsage*_TB;struct Cyc_Port_VarUsage*_TC;struct Cyc_List_List*_TD;unsigned _TE;intptr_t _TF;
struct Cyc_Port_VarUsage*varusage=0;_T0= env;_T1= _T0->gcenv;_T2= _T1->varusage_tab;_T3= declloc;_T4= (intptr_t)_T3;_T5= (void*)_T4;_T6= & varusage;_T7= (void**)_T6;_T8= 
Cyc_Hashtable_try_lookup(_T2,_T5,_T7);if(!_T8)goto _TL105;_T9= takeaddress;
if(!_T9)goto _TL107;_TA= 
_check_null(varusage);_TA->address_taken= (_Bool)1;goto _TL108;_TL107: _TL108: _TB= 
_check_null(varusage);{struct Cyc_List_List*l=_TB->usage_locs;_TC= varusage;{struct Cyc_List_List*_T10=_cycalloc(sizeof(struct Cyc_List_List));_TE= useloc;_TF= (intptr_t)_TE;
_T10->hd= (void*)_TF;_T10->tl= l;_TD= (struct Cyc_List_List*)_T10;}_TC->usage_locs= _TD;}goto _TL106;_TL105: _TL106:;}struct _tuple19{void*f0;void*f1;unsigned f2;};struct _tuple19;
# 1050
static void Cyc_Port_register_const_cvar(struct Cyc_Port_Cenv*env,void*new_qual,void*orig_qual,unsigned loc){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;struct Cyc_List_List*_T2;struct _tuple19*_T3;struct Cyc_Port_Cenv*_T4;struct Cyc_Port_GlobalCenv*_T5;_T0= env;_T1= _T0->gcenv;{struct Cyc_List_List*_T6=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple19*_T7=_cycalloc(sizeof(struct _tuple19));
# 1052
_T7->f0= new_qual;_T7->f1= orig_qual;_T7->f2= loc;_T3= (struct _tuple19*)_T7;}_T6->hd= _T3;_T4= env;_T5= _T4->gcenv;_T6->tl= _T5->qualifier_edits;_T2= (struct Cyc_List_List*)_T6;}
# 1051
_T1->qualifier_edits= _T2;}
# 1057
static void Cyc_Port_register_ptr_cvars(struct Cyc_Port_Cenv*env,void*new_ptr,void*orig_ptr,unsigned loc){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;struct Cyc_List_List*_T2;struct _tuple19*_T3;struct Cyc_Port_Cenv*_T4;struct Cyc_Port_GlobalCenv*_T5;_T0= env;_T1= _T0->gcenv;{struct Cyc_List_List*_T6=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple19*_T7=_cycalloc(sizeof(struct _tuple19));
_T7->f0= new_ptr;_T7->f1= orig_ptr;_T7->f2= loc;_T3= (struct _tuple19*)_T7;}_T6->hd= _T3;_T4= env;_T5= _T4->gcenv;_T6->tl= _T5->pointer_edits;_T2= (struct Cyc_List_List*)_T6;}_T1->pointer_edits= _T2;}
# 1061
static void Cyc_Port_register_zeroterm_cvars(struct Cyc_Port_Cenv*env,void*new_zt,void*orig_zt,unsigned loc){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;struct Cyc_List_List*_T2;struct _tuple19*_T3;struct Cyc_Port_Cenv*_T4;struct Cyc_Port_GlobalCenv*_T5;_T0= env;_T1= _T0->gcenv;{struct Cyc_List_List*_T6=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple19*_T7=_cycalloc(sizeof(struct _tuple19));
_T7->f0= new_zt;_T7->f1= orig_zt;_T7->f2= loc;_T3= (struct _tuple19*)_T7;}_T6->hd= _T3;_T4= env;_T5= _T4->gcenv;_T6->tl= _T5->zeroterm_edits;_T2= (struct Cyc_List_List*)_T6;}_T1->zeroterm_edits= _T2;}struct _tuple8;
# 1067
static void*Cyc_Port_main_type(struct Cyc_Session_Session*sess){struct _tuple8*_T0;struct _tuple8*_T1;struct _tuple8*_T2;struct _tuple8*_T3;struct _tuple8*_T4;struct _tuple8*_T5;void*_T6;void*_T7;void*_T8;void*_T9;void*_TA;struct Cyc_Absyn_Tqual _TB;void*_TC;void*_TD;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TE;struct Cyc_List_List*_TF;struct _tuple8*_T10;struct _tuple8*_T11;struct _fat_ptr _T12;void*_T13;
struct _tuple8*arg1;arg1= _cycalloc(sizeof(struct _tuple8));_T0= arg1;_T0->f0= 0;_T1= arg1;({__typeof__(Cyc_Absyn_empty_tqual(0U))_T14=Cyc_Absyn_empty_tqual(0U);_T1->f1= _T14;});_T2= arg1;_T2->f2= Cyc_Absyn_sint_type;{
struct _tuple8*arg2;arg2= _cycalloc(sizeof(struct _tuple8));_T3= arg2;
_T3->f0= 0;_T4= arg2;({__typeof__(Cyc_Absyn_empty_tqual(0U))_T14=Cyc_Absyn_empty_tqual(0U);_T4->f1= _T14;});_T5= arg2;_T6= 
Cyc_Absyn_wildtyp(sess,0);_T7= Cyc_Absyn_al_qual_type;_T8= Cyc_Absyn_string_type(_T6,_T7);_T9= 
Cyc_Absyn_wildtyp(sess,0);_TA= Cyc_Absyn_al_qual_type;_TB= Cyc_Absyn_empty_tqual(0U);_TC= 
Cyc_Tcutil_any_bool(sess,0);_TD= Cyc_Absyn_false_type;
# 1071
({__typeof__(Cyc_Absyn_fatptr_type(_T8,_T9,_TA,_TB,_TC,_TD))_T14=Cyc_Absyn_fatptr_type(_T8,_T9,_TA,_TB,_TC,_TD);_T5->f2= _T14;});{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T14=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T14->tag= 6;
# 1074
_T14->f1.tvars= 0;
_T14->f1.effect= 0;
({__typeof__(Cyc_Absyn_empty_tqual(0U))_T15=Cyc_Absyn_empty_tqual(0U);_T14->f1.ret_tqual= _T15;});
_T14->f1.ret_type= Cyc_Absyn_sint_type;{void*_T15[2];_T10= arg1;_T15[0]= (void*)_T10;_T11= arg2;_T15[1]= (void*)_T11;_T12= _tag_fat(_T15,sizeof(void*),2);_TF= Cyc_List_list(_T12);}
_T14->f1.args= _TF;
_T14->f1.c_varargs= (_Bool)0;
_T14->f1.cyc_varargs= 0;
_T14->f1.qual_bnd= 0;
_T14->f1.attributes= 0;
_T14->f1.checks_clause= 0;
_T14->f1.checks_assn= 0;
_T14->f1.requires_clause= 0;
_T14->f1.requires_assn= 0;
_T14->f1.ensures_clause= 0;
_T14->f1.arg_vardecls= 0;
_T14->f1.ensures_assn= 0;
_T14->f1.throws_clause= 0;
_T14->f1.throws_assn= 0;
_T14->f1.return_value= 0;
_T14->f1.effconstr= 0;_TE= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T14;}_T13= (void*)_TE;
# 1074
return _T13;}}
# 1096
static void*Cyc_Port_type_to_ctype(struct Cyc_Port_Cenv*,void*);
# 1099
static struct Cyc_Port_Cenv*Cyc_Port_initial_cenv(struct Cyc_Session_Session*sess){struct Cyc_Port_Cenv*_T0;struct _tuple0*_T1;struct _fat_ptr*_T2;void*_T3;void*_T4;struct Cyc_Port_Cenv*_T5;void*_T6;void*_T7;struct Cyc_Port_Cenv*_T8;
struct Cyc_Port_Cenv*e=Cyc_Port_empty_cenv(sess);_T0= e;{struct _tuple0*_T9=_cycalloc(sizeof(struct _tuple0));
# 1102
({__typeof__(Cyc_Absyn_Loc_n())_TA=Cyc_Absyn_Loc_n();_T9->f0= _TA;});{struct _fat_ptr*_TA=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("main",sizeof(char),5U))_TB=_tag_fat("main",sizeof(char),5U);*_TA= _TB;});_T2= (struct _fat_ptr*)_TA;}_T9->f1= _T2;_T1= (struct _tuple0*)_T9;}_T3= Cyc_Port_main_type(sess);_T4= Cyc_Port_const_ct();_T5= e;_T6= 
Cyc_Port_main_type(sess);_T7= Cyc_Port_type_to_ctype(_T5,_T6);
# 1102
e= Cyc_Port_add_var(_T0,_T1,_T3,_T4,_T7,0U);_T8= e;
# 1104
return _T8;}
# 1110
static void Cyc_Port_region_counts(struct Cyc_Dict_Dict*cts,void*t){int*_T0;unsigned _T1;struct Cyc_Dict_Dict*_T2;struct Cyc_Dict_Dict _T3;struct _fat_ptr*_T4;void*_T5;_Bool _T6;struct Cyc_Dict_Dict*_T7;struct Cyc_Dict_Dict*_T8;struct Cyc_Dict_Dict _T9;struct _fat_ptr*_TA;void*_TB;int*_TC;void*_TD;struct Cyc_Dict_Dict*_TE;struct Cyc_Dict_Dict _TF;struct _fat_ptr*_T10;void*_T11;void*_T12;int*_T13;int*_T14;int _T15;struct Cyc_List_List*_T16;uintptr_t _T17;struct Cyc_Dict_Dict*_T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_List_List*_T1B;
void*_T1C=Cyc_Port_compress_ct(t);struct Cyc_List_List*_T1D;void*_T1E;void*_T1F;void*_T20;void*_T21;void*_T22;_T0= (int*)_T1C;_T1= *_T0;switch(_T1){case 0: goto _LL4;case 1: _LL4: goto _LL6;case 2: _LL6: goto _LL8;case 3: _LL8: goto _LLA;case 4: _LLA: goto _LLC;case 5: _LLC: goto _LLE;case 6: _LLE: goto _LL10;case 14: _LL10: goto _LL12;case 13: _LL12: goto _LL14;case 16: _LL14: goto _LL16;case 8: _LL16: goto _LL18;case 9: _LL18: goto _LL1A;case 7: _LL1A:
# 1125
 return;case 10:{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T23=(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_T1C;_T22= _T23->f1;}{struct _fat_ptr*n=_T22;_T2= cts;_T3= *_T2;_T4= n;_T5= (void*)_T4;_T6= 
# 1127
Cyc_Dict_member(_T3,_T5);if(_T6)goto _TL10A;else{goto _TL10C;}
_TL10C: _T7= cts;_T8= cts;_T9= *_T8;_TA= n;_TB= (void*)_TA;{int*_T23=_cycalloc_atomic(sizeof(int));*_T23= 0;_TC= (int*)_T23;}_TD= (void*)_TC;({__typeof__(Cyc_Dict_insert(_T9,_TB,_TD))_T23=Cyc_Dict_insert(_T9,_TB,_TD);*_T7= _T23;});goto _TL10B;_TL10A: _TL10B: _TE= cts;_TF= *_TE;_T10= n;_T11= (void*)_T10;_T12= Cyc_Dict_lookup(_TF,_T11);{
int*p=(int*)_T12;_T13= p;_T14= p;_T15= *_T14;
*_T13= _T15 + 1;
return;}}case 11:{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T23=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T1C;_T22= _T23->f1;_T21= _T23->f2;_T20= _T23->f3;_T1F= _T23->f4;_T1E= _T23->f5;}{void*t1=_T22;void*t2=_T21;void*t3=_T20;void*t4=_T1F;void*zt=_T1E;
# 1133
Cyc_Port_region_counts(cts,t1);
Cyc_Port_region_counts(cts,t4);
return;}case 12:{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T23=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T1C;_T22= _T23->f1;_T21= _T23->f2;_T20= _T23->f3;}{void*t1=_T22;void*t2=_T21;void*zt=_T20;
# 1137
Cyc_Port_region_counts(cts,t1);
return;}default:{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T23=(struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T1C;_T22= _T23->f1;_T1D= _T23->f2;}{void*t1=_T22;struct Cyc_List_List*ts=_T1D;
# 1140
Cyc_Port_region_counts(cts,t1);
_TL110: _T16= ts;_T17= (uintptr_t)_T16;if(_T17)goto _TL10E;else{goto _TL10F;}
_TL10E: _T18= cts;_T19= ts;_T1A= _T19->hd;Cyc_Port_region_counts(_T18,_T1A);_T1B= ts;
# 1141
ts= _T1B->tl;goto _TL110;_TL10F:
# 1143
 return;}};}
# 1152
static void Cyc_Port_register_rgns(struct Cyc_Port_Cenv*env,struct Cyc_Dict_Dict counts,_Bool fn_res,void*t,void*c){struct _tuple13 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Absyn_PtrInfo _T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_PtrAtts _TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PtrAtts _TC;void*_TD;unsigned _TE;struct Cyc_Absyn_PtrLoc*_TF;uintptr_t _T10;struct Cyc_Absyn_PtrLoc*_T11;struct Cyc_Port_Cenv*_T12;struct Cyc_Port_GlobalCenv*_T13;struct Cyc_List_List*_T14;struct Cyc_Port_Edit*_T15;struct Cyc_Port_Cenv*_T16;struct Cyc_Port_GlobalCenv*_T17;void*_T18;int*_T19;int _T1A;void*_T1B;struct Cyc_Absyn_ArrayInfo _T1C;void*_T1D;void*_T1E;int*_T1F;int _T20;void*_T21;struct Cyc_Absyn_FnInfo _T22;struct Cyc_Absyn_FnInfo _T23;void*_T24;struct Cyc_Port_Cenv*_T25;struct Cyc_Dict_Dict _T26;_Bool _T27;void*_T28;void*_T29;struct Cyc_List_List*_T2A;void*_T2B;struct _tuple8*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Port_Cenv*_T2E;struct Cyc_Dict_Dict _T2F;_Bool _T30;void*_T31;void*_T32;struct Cyc_List_List*_T33;struct Cyc_List_List*_T34;
# 1154
c= Cyc_Port_compress_ct(c);{struct _tuple13 _T35;
_T35.f0= t;_T35.f1= c;_T0= _T35;}{struct _tuple13 _T35=_T0;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;void*_T38;void*_T39;struct Cyc_Absyn_PtrLoc*_T3A;void*_T3B;void*_T3C;_T1= _T35.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 4: _T4= _T35.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=11)goto _TL112;_T7= _T35.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T8= _T3D->f1;_T3C= _T8.elt_type;_T9= _T3D->f1;_TA= _T9.ptr_atts;_T3B= _TA.eff;_TB= _T3D->f1;_TC= _TB.ptr_atts;_T3A= _TC.ptrloc;}_TD= _T35.f1;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T3D=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_TD;_T39= _T3D->f1;_T38= _T3D->f4;}{void*et=_T3C;void*rt=_T3B;struct Cyc_Absyn_PtrLoc*ploc=_T3A;void*ec=_T39;void*rc=_T38;
# 1167
Cyc_Port_register_rgns(env,counts,fn_res,et,ec);_TF= ploc;_T10= (uintptr_t)_TF;
if(!_T10)goto _TL114;_T11= ploc;_TE= _T11->rgn_loc;goto _TL115;_TL114: _TE= 0U;_TL115: {unsigned loc=_TE;
rc= Cyc_Port_compress_ct(rc);_T12= env;_T13= _T12->gcenv;{struct Cyc_List_List*_T3D=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Port_Edit*_T3E=_cycalloc(sizeof(struct Cyc_Port_Edit));
# 1185
_T3E->loc= loc;({__typeof__(_tag_fat("`H ",sizeof(char),4U))_T3F=_tag_fat("`H ",sizeof(char),4U);_T3E->old_string= _T3F;});({__typeof__(_tag_fat("",sizeof(char),1U))_T3F=_tag_fat("",sizeof(char),1U);_T3E->new_string= _T3F;});_T15= (struct Cyc_Port_Edit*)_T3E;}_T3D->hd= _T15;_T16= env;_T17= _T16->gcenv;_T3D->tl= _T17->edits;_T14= (struct Cyc_List_List*)_T3D;}_T13->edits= _T14;goto _LL0;}}_TL112: goto _LL7;case 5: _T18= _T35.f1;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=12)goto _TL116;_T1B= _T35.f0;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T3D=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T1B;_T1C= _T3D->f1;_T3C= _T1C.elt_type;}_T1D= _T35.f1;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T3D=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T1D;_T3B= _T3D->f1;}{void*et=_T3C;void*ec=_T3B;
# 1189
Cyc_Port_register_rgns(env,counts,fn_res,et,ec);goto _LL0;}_TL116: goto _LL7;case 6: _T1E= _T35.f1;_T1F= (int*)_T1E;_T20= *_T1F;if(_T20!=15)goto _TL118;_T21= _T35.f0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T3D=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T21;_T22= _T3D->f1;_T3C= _T22.ret_type;_T23= _T3D->f1;_T37= _T23.args;}_T24= _T35.f1;{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T3D=(struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T24;_T3B= _T3D->f1;_T36= _T3D->f2;}{void*rt=_T3C;struct Cyc_List_List*argst=_T37;void*rc=_T3B;struct Cyc_List_List*argsc=_T36;_T25= env;_T26= counts;_T27= (_Bool)1;_T28= rt;_T29= rc;
# 1192
Cyc_Port_register_rgns(_T25,_T26,_T27,_T28,_T29);
_TL11D: if(argst!=0)goto _TL11E;else{goto _TL11C;}_TL11E: if(argsc!=0)goto _TL11B;else{goto _TL11C;}
_TL11B: _T2A= argst;_T2B= _T2A->hd;_T2C= (struct _tuple8*)_T2B;{struct _tuple8 _T3D=*_T2C;void*_T3E;_T3E= _T3D.f2;{void*at=_T3E;_T2D= argsc;{
void*ac=_T2D->hd;_T2E= env;_T2F= counts;_T30= (_Bool)0;_T31= at;_T32= ac;
Cyc_Port_register_rgns(_T2E,_T2F,_T30,_T31,_T32);}}}_T33= argst;
# 1193
argst= _T33->tl;_T34= argsc;argsc= _T34->tl;goto _TL11D;_TL11C: goto _LL0;}_TL118: goto _LL7;default: _LL7: goto _LL0;}_LL0:;}}
# 1206
static void*Cyc_Port_gen_exp(_Bool,struct Cyc_Port_Cenv*,struct Cyc_Absyn_Exp*);
# 1208
static struct Cyc_Port_Cenv*Cyc_Port_gen_localdecl(struct Cyc_Port_Cenv*,struct Cyc_Absyn_Decl*,_Bool);
# 1211
static _Bool Cyc_Port_is_char(struct Cyc_Port_Cenv*env,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct _tuple0*_T4;struct Cyc_Port_Cenv*_T5;void*_T6;_Bool _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;void*_TA;int*_TB;int _TC;void*_TD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE;void*_TF;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T10;enum Cyc_Absyn_Size_of _T11;_Bool _T12;_Bool _T13;struct _tuple0*_T14;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 8: _T3= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T15=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3;_T14= _T15->f1;}{struct _tuple0*n=_T14;_T4= n;
# 1214
({__typeof__(Cyc_Absyn_Loc_n())_T15=Cyc_Absyn_Loc_n();(*_T4).f0= _T15;});_T5= env;_T6= 
Cyc_Port_lookup_typedef(env,n);_T7= Cyc_Port_is_char(_T5,_T6);return _T7;}case 0: _T8= t;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=1)goto _TL120;_TD= t;_TE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_TF= _TE->f1;_T10= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TF;_T11= _T10->f2;if(_T11!=Cyc_Absyn_Char_sz)goto _TL122;_T12= (_Bool)1;
# 1217
return _T12;_TL122: goto _LL5;_TL120: goto _LL5;default: _LL5: _T13= (_Bool)0;
# 1219
return _T13;};}
# 1224
static void*Cyc_Port_type_to_ctype(struct Cyc_Port_Cenv*env,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct _tuple0*_T4;void*_T5;void*_T6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7;void*_T8;int*_T9;unsigned _TA;void*_TB;void*_TC;void*_TD;void*_TE;union Cyc_Absyn_AggrInfo _TF;struct _union_AggrInfo_UnknownAggr _T10;unsigned _T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_UnknownAggr _T13;struct _tuple2 _T14;enum Cyc_Absyn_AggrKind _T15;union Cyc_Absyn_AggrInfo _T16;struct _union_AggrInfo_UnknownAggr _T17;struct _tuple2 _T18;struct _tuple0*_T19;void*_T1A;union Cyc_Absyn_AggrInfo _T1B;struct _union_AggrInfo_UnknownAggr _T1C;struct _tuple2 _T1D;struct _tuple0*_T1E;void*_T1F;union Cyc_Absyn_AggrInfo _T20;struct _union_AggrInfo_KnownAggr _T21;struct Cyc_Absyn_Aggrdecl**_T22;struct Cyc_Absyn_Aggrdecl*_T23;struct Cyc_Port_Cenv*_T24;struct Cyc_Absyn_Aggrdecl*_T25;struct _tuple0*_T26;void*_T27;struct Cyc_Port_Cenv*_T28;struct Cyc_Absyn_Aggrdecl*_T29;struct _tuple0*_T2A;void*_T2B;void*_T2C;void*_T2D;void*_T2E;struct Cyc_List_List*_T2F;uintptr_t _T30;struct Cyc_List_List*_T31;void*_T32;struct Cyc_Absyn_Enumfield*_T33;struct _tuple0*_T34;struct Cyc_Port_Cenv*_T35;struct Cyc_List_List*_T36;void*_T37;struct Cyc_Absyn_Enumfield*_T38;struct _tuple0*_T39;void*_T3A;void*_T3B;void*_T3C;struct Cyc_List_List*_T3D;void*_T3E;void*_T3F;struct Cyc_Absyn_PtrInfo _T40;struct Cyc_Absyn_PtrInfo _T41;struct Cyc_Absyn_PtrInfo _T42;struct Cyc_Absyn_PtrAtts _T43;struct Cyc_Absyn_PtrInfo _T44;struct Cyc_Absyn_PtrAtts _T45;struct Cyc_Absyn_PtrInfo _T46;struct Cyc_Absyn_PtrAtts _T47;struct Cyc_Absyn_PtrInfo _T48;struct Cyc_Absyn_PtrAtts _T49;struct Cyc_Absyn_PtrInfo _T4A;struct Cyc_Absyn_PtrAtts _T4B;unsigned _T4C;struct Cyc_Absyn_PtrLoc*_T4D;uintptr_t _T4E;struct Cyc_Absyn_PtrLoc*_T4F;unsigned _T50;struct Cyc_Absyn_PtrLoc*_T51;uintptr_t _T52;struct Cyc_Absyn_PtrLoc*_T53;unsigned _T54;struct Cyc_Absyn_PtrLoc*_T55;uintptr_t _T56;struct Cyc_Absyn_PtrLoc*_T57;void*_T58;int*_T59;unsigned _T5A;void*_T5B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5C;void*_T5D;int*_T5E;int _T5F;void*_T60;struct Cyc_Absyn_Tvar*_T61;_Bool _T62;struct _fat_ptr*_T63;_Bool _T64;_Bool _T65;struct Cyc_Port_Cenv*_T66;struct Cyc_Port_GlobalCenv*_T67;struct Cyc_Session_Session*_T68;void*_T69;void*_T6A;struct Cyc_Absyn_Exp*_T6B;int*_T6C;int _T6D;struct Cyc_Port_Cenv*_T6E;struct Cyc_Port_GlobalCenv*_T6F;struct Cyc_Session_Session*_T70;_Bool _T71;void*_T72;struct Cyc_Port_Cenv*_T73;struct Cyc_Port_GlobalCenv*_T74;_Bool _T75;struct Cyc_Port_Cenv*_T76;void*_T77;void*_T78;struct Cyc_Absyn_Tqual _T79;_Bool _T7A;struct Cyc_Absyn_Tqual _T7B;unsigned _T7C;struct Cyc_Absyn_Tqual _T7D;_Bool _T7E;void*_T7F;void*_T80;struct Cyc_Port_Cenv*_T81;void*_T82;void*_T83;int _T84;unsigned _T85;int _T86;void*_T87;void*_T88;struct Cyc_Port_Cenv*_T89;void*_T8A;void*_T8B;_Bool _T8C;unsigned _T8D;int*_T8E;int _T8F;void*_T90;void*_T91;struct Cyc_Port_Cenv*_T92;struct Cyc_Port_GlobalCenv*_T93;struct Cyc_Session_Session*_T94;_Bool _T95;void*_T96;_Bool _T97;void*_T98;void*_T99;void*_T9A;struct Cyc_Absyn_Tqual _T9B;_Bool _T9C;void*_T9D;int _T9E;void*_T9F;void*_TA0;_Bool _TA1;void*_TA2;void*_TA3;struct Cyc_Absyn_ArrayInfo _TA4;struct Cyc_Absyn_ArrayInfo _TA5;struct Cyc_Absyn_ArrayInfo _TA6;struct Cyc_Absyn_ArrayInfo _TA7;int*_TA8;int _TA9;struct Cyc_Port_Cenv*_TAA;struct Cyc_Port_GlobalCenv*_TAB;struct Cyc_Session_Session*_TAC;_Bool _TAD;void*_TAE;struct Cyc_Port_Cenv*_TAF;struct Cyc_Port_GlobalCenv*_TB0;_Bool _TB1;struct Cyc_Port_Cenv*_TB2;void*_TB3;void*_TB4;struct Cyc_Absyn_Tqual _TB5;_Bool _TB6;struct Cyc_Absyn_Tqual _TB7;unsigned _TB8;struct Cyc_Port_Cenv*_TB9;void*_TBA;void*_TBB;_Bool _TBC;unsigned _TBD;int*_TBE;int _TBF;void*_TC0;void*_TC1;struct Cyc_Port_Cenv*_TC2;struct Cyc_Port_GlobalCenv*_TC3;struct Cyc_Session_Session*_TC4;_Bool _TC5;void*_TC6;_Bool _TC7;void*_TC8;void*_TC9;void*_TCA;struct Cyc_Absyn_Tqual _TCB;_Bool _TCC;void*_TCD;_Bool _TCE;void*_TCF;void*_TD0;struct Cyc_Absyn_FnInfo _TD1;struct Cyc_Absyn_FnInfo _TD2;struct Cyc_Port_Cenv*_TD3;void*_TD4;struct Cyc_List_List*_TD5;void*_TD6;struct _tuple8*_TD7;struct Cyc_List_List*_TD8;struct Cyc_List_List*_TD9;void*_TDA;struct Cyc_List_List*_TDB;void*_TDC;void*_TDD;struct Cyc_List_List*_TDE;unsigned _TDF;struct Cyc_Absyn_PtrLoc*_TE0;void*_TE1;void*_TE2;void*_TE3;void*_TE4;struct Cyc_Absyn_Tqual _TE5;union Cyc_Absyn_AggrInfo _TE6;void*_TE7;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 8: _T3= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3;_TE7= _TE8->f1;}{struct _tuple0*n=_TE7;_T4= n;
# 1227
({__typeof__(Cyc_Absyn_Loc_n())_TE8=Cyc_Absyn_Loc_n();(*_T4).f0= _TE8;});_T5= 
Cyc_Port_lookup_typedef_ctype(env,n);return _T5;}case 0: _T6= t;_T7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6;_T8= _T7->f1;_T9= (int*)_T8;_TA= *_T9;switch(_TA){case 0: _TB= 
# 1230
Cyc_Port_void_ct();return _TB;case 1: goto _LLA;case 2: _LLA: _TC= 
# 1319
Cyc_Port_arith_ct();return _TC;case 24: _TD= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_TE= _TE8->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TE9=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TE;_TE6= _TE9->f1;}}{union Cyc_Absyn_AggrInfo ai=_TE6;struct Cyc_Absyn_Aggrdecl**_TE8;struct _tuple0*_TE9;_TF= ai;_T10= _TF.UnknownAggr;_T11= _T10.tag;if(_T11!=1)goto _TL126;_T12= ai;_T13= _T12.UnknownAggr;_T14= _T13.val;_T15= _T14.f0;if(_T15!=Cyc_Absyn_StructA)goto _TL128;_T16= ai;_T17= _T16.UnknownAggr;_T18= _T17.val;_TE9= _T18.f1;{struct _tuple0*n=_TE9;_T19= n;
# 1367
({__typeof__(Cyc_Absyn_Loc_n())_TEA=Cyc_Absyn_Loc_n();(*_T19).f0= _TEA;});{
struct _tuple14*p=Cyc_Port_lookup_struct_decl(env,n);_T1A= 
Cyc_Port_known_aggr_ct(p);return _T1A;}}_TL128: _T1B= ai;_T1C= _T1B.UnknownAggr;_T1D= _T1C.val;_TE9= _T1D.f1;{struct _tuple0*n=_TE9;_T1E= n;
# 1371
({__typeof__(Cyc_Absyn_Loc_n())_TEA=Cyc_Absyn_Loc_n();(*_T1E).f0= _TEA;});{
struct _tuple14*p=Cyc_Port_lookup_union_decl(env,n);_T1F= 
Cyc_Port_known_aggr_ct(p);return _T1F;}}_TL126: _T20= ai;_T21= _T20.KnownAggr;_TE8= _T21.val;{struct Cyc_Absyn_Aggrdecl**adp=_TE8;_T22= adp;{
# 1375
struct Cyc_Absyn_Aggrdecl*ad=*_T22;_T23= ad;{
enum Cyc_Absyn_AggrKind _TEA=_T23->kind;if(_TEA!=Cyc_Absyn_StructA)goto _TL12A;_T24= env;_T25= ad;_T26= _T25->name;{
# 1378
struct _tuple14*p=Cyc_Port_lookup_struct_decl(_T24,_T26);_T27= 
Cyc_Port_known_aggr_ct(p);return _T27;}_TL12A: _T28= env;_T29= ad;_T2A= _T29->name;{
# 1381
struct _tuple14*p=Cyc_Port_lookup_union_decl(_T28,_T2A);_T2B= 
Cyc_Port_known_aggr_ct(p);return _T2B;};}}};}case 19: _T2C= 
# 1386
Cyc_Port_arith_ct();return _T2C;case 20: _T2D= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2D;_T2E= _TE8->f1;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_TE9=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T2E;_TE7= _TE9->f1;}}{struct Cyc_List_List*fs=_TE7;
# 1389
_TL12F: _T2F= fs;_T30= (uintptr_t)_T2F;if(_T30)goto _TL12D;else{goto _TL12E;}
_TL12D: _T31= fs;_T32= _T31->hd;_T33= (struct Cyc_Absyn_Enumfield*)_T32;_T34= _T33->name;({__typeof__(Cyc_Absyn_Loc_n())_TE8=Cyc_Absyn_Loc_n();(*_T34).f0= _TE8;});_T35= env;_T36= fs;_T37= _T36->hd;_T38= (struct Cyc_Absyn_Enumfield*)_T37;_T39= _T38->name;_T3A= Cyc_Absyn_sint_type;_T3B= 
Cyc_Port_const_ct();_T3C= Cyc_Port_arith_ct();env= Cyc_Port_add_var(_T35,_T39,_T3A,_T3B,_T3C,0U);_T3D= fs;
# 1389
fs= _T3D->tl;goto _TL12F;_TL12E: _T3E= 
# 1393
Cyc_Port_arith_ct();return _T3E;}default: goto _LL15;};case 4: _T3F= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3F;_T40= _TE8->f1;_TE7= _T40.elt_type;_T41= _TE8->f1;_TE5= _T41.elt_tq;_T42= _TE8->f1;_T43= _T42.ptr_atts;_TE4= _T43.eff;_T44= _TE8->f1;_T45= _T44.ptr_atts;_TE3= _T45.nullable;_T46= _TE8->f1;_T47= _T46.ptr_atts;_TE2= _T47.bounds;_T48= _TE8->f1;_T49= _T48.ptr_atts;_TE1= _T49.zero_term;_T4A= _TE8->f1;_T4B= _T4A.ptr_atts;_TE0= _T4B.ptrloc;}{void*et=_TE7;struct Cyc_Absyn_Tqual tq=_TE5;void*r=_TE4;void*n=_TE3;void*b=_TE2;void*zt=_TE1;struct Cyc_Absyn_PtrLoc*loc=_TE0;_T4D= loc;_T4E= (uintptr_t)_T4D;
# 1232
if(!_T4E)goto _TL130;_T4F= loc;_T4C= _T4F->ptr_loc;goto _TL131;_TL130: _T4C= 0U;_TL131: {unsigned ptr_loc=_T4C;_T51= loc;_T52= (uintptr_t)_T51;
if(!_T52)goto _TL132;_T53= loc;_T50= _T53->rgn_loc;goto _TL133;_TL132: _T50= 0U;_TL133: {unsigned rgn_loc=_T50;_T55= loc;_T56= (uintptr_t)_T55;
if(!_T56)goto _TL134;_T57= loc;_T54= _T57->zt_loc;goto _TL135;_TL134: _T54= 0U;_TL135: {unsigned zt_loc=_T54;
# 1238
void*cet=Cyc_Port_type_to_ctype(env,et);
void*new_rgn;{struct _fat_ptr*_TE8;_T58= r;_T59= (int*)_T58;_T5A= *_T59;switch(_T5A){case 0: _T5B= r;_T5C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5B;_T5D= _T5C->f1;_T5E= (int*)_T5D;_T5F= *_T5E;if(_T5F!=6)goto _TL137;
# 1243
new_rgn= Cyc_Port_heap_ct();goto _LL17;_TL137: goto _LL1E;case 2: _T60= r;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TE9=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T60;_T61= _TE9->f1;{struct Cyc_Absyn_Tvar _TEA=*_T61;_TE8= _TEA.name;}}{struct _fat_ptr*name=_TE8;
# 1246
new_rgn= Cyc_Port_rgnvar_ct(name);goto _LL17;}case 1: _T62= 
# 1251
Cyc_Port_in_fn_arg(env);if(!_T62)goto _TL139;_T63= 
Cyc_Port_new_region_var();new_rgn= Cyc_Port_rgnvar_ct(_T63);goto _TL13A;
# 1254
_TL139: _T64= Cyc_Port_in_fn_res(env);if(_T64)goto _TL13D;else{goto _TL13E;}_TL13E: _T65= Cyc_Port_in_toplevel(env);if(_T65)goto _TL13D;else{goto _TL13B;}
_TL13D: new_rgn= Cyc_Port_heap_ct();goto _TL13C;
# 1257
_TL13B: new_rgn= Cyc_Port_var();_TL13C: _TL13A: goto _LL17;default: _LL1E:
# 1260
 new_rgn= Cyc_Port_heap_ct();goto _LL17;}_LL17:;}_T66= env;_T67= _T66->gcenv;_T68= _T67->sess;_T69= Cyc_Absyn_fat_bound_type;_T6A= b;_T6B= 
# 1263
Cyc_Tcutil_get_bounds_exp(_T68,_T69,_T6A);{int orig_fat=_T6B==0;
_Bool orig_zt;{
void*_TE8=Cyc_Absyn_compress(zt);_T6C= (int*)_TE8;_T6D= *_T6C;if(_T6D!=1)goto _TL13F;
# 1267
orig_zt= Cyc_Port_is_char(env,et);goto _LL20;_TL13F: _T6E= env;_T6F= _T6E->gcenv;_T70= _T6F->sess;_T71= (_Bool)0;_T72= zt;
# 1270
orig_zt= Cyc_Tcutil_force_type2bool(_T70,_T71,_T72);goto _LL20;_LL20:;}_T73= env;_T74= _T73->gcenv;_T75= _T74->porting;
# 1273
if(!_T75)goto _TL141;{
void*cqv=Cyc_Port_var();_T76= env;_T77= cqv;_T79= tq;_T7A= _T79.print_const;
# 1278
if(!_T7A)goto _TL143;_T78= Cyc_Port_const_ct();goto _TL144;_TL143: _T78= Cyc_Port_notconst_ct();_TL144: _T7B= tq;_T7C= _T7B.loc;Cyc_Port_register_const_cvar(_T76,_T77,_T78,_T7C);_T7D= tq;_T7E= _T7D.print_const;
# 1280
if(!_T7E)goto _TL145;_T7F= cqv;_T80= 
Cyc_Port_const_ct();Cyc_Port_unify_ct(_T7F,_T80);goto _TL146;_TL145: _TL146: {
# 1286
void*cbv=Cyc_Port_var();_T81= env;_T82= cbv;_T84= orig_fat;
# 1289
if(!_T84)goto _TL147;_T83= Cyc_Port_fat_ct();goto _TL148;_TL147: _T83= Cyc_Port_thin_ct();_TL148: _T85= ptr_loc;Cyc_Port_register_ptr_cvars(_T81,_T82,_T83,_T85);_T86= orig_fat;
# 1291
if(!_T86)goto _TL149;_T87= cbv;_T88= 
Cyc_Port_fat_ct();Cyc_Port_unify_ct(_T87,_T88);goto _TL14A;_TL149: _TL14A: {
void*czv=Cyc_Port_var();_T89= env;_T8A= czv;_T8C= orig_zt;
# 1296
if(!_T8C)goto _TL14B;_T8B= Cyc_Port_zterm_ct();goto _TL14C;_TL14B: _T8B= Cyc_Port_nozterm_ct();_TL14C: _T8D= zt_loc;Cyc_Port_register_zeroterm_cvars(_T89,_T8A,_T8B,_T8D);{
# 1298
void*_TE8=Cyc_Absyn_compress(zt);_T8E= (int*)_TE8;_T8F= *_T8E;if(_T8F!=1)goto _TL14D;goto _LL25;_TL14D: _T90= czv;_T92= env;_T93= _T92->gcenv;_T94= _T93->sess;_T95= (_Bool)0;_T96= zt;_T97= 
# 1303
Cyc_Tcutil_force_type2bool(_T94,_T95,_T96);if(!_T97)goto _TL14F;_T91= Cyc_Port_zterm_ct();goto _TL150;_TL14F: _T91= Cyc_Port_nozterm_ct();_TL150:
# 1302
 Cyc_Port_unify_ct(_T90,_T91);goto _LL25;_LL25:;}_T98= 
# 1309
Cyc_Port_ptr_ct(cet,cqv,cbv,new_rgn,czv);return _T98;}}}
# 1313
_TL141: _T99= cet;_T9B= tq;_T9C= _T9B.print_const;if(!_T9C)goto _TL151;_T9A= Cyc_Port_const_ct();goto _TL152;_TL151: _T9A= Cyc_Port_notconst_ct();_TL152: _T9E= orig_fat;
if(!_T9E)goto _TL153;_T9D= Cyc_Port_fat_ct();goto _TL154;_TL153: _T9D= Cyc_Port_thin_ct();_TL154: _T9F= new_rgn;_TA1= orig_zt;
if(!_TA1)goto _TL155;_TA0= Cyc_Port_zterm_ct();goto _TL156;_TL155: _TA0= Cyc_Port_nozterm_ct();_TL156: _TA2= 
# 1313
Cyc_Port_ptr_ct(_T99,_T9A,_T9D,_T9F,_TA0);return _TA2;}}}}}case 5: _TA3= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TA3;_TA4= _TE8->f1;_TE7= _TA4.elt_type;_TA5= _TE8->f1;_TE5= _TA5.tq;_TA6= _TE8->f1;_TE4= _TA6.zero_term;_TA7= _TE8->f1;_TDF= _TA7.zt_loc;}{void*et=_TE7;struct Cyc_Absyn_Tqual tq=_TE5;void*zt=_TE4;unsigned ztloc=_TDF;
# 1322
void*cet=Cyc_Port_type_to_ctype(env,et);
_Bool orig_zt;{
void*_TE8=Cyc_Absyn_compress(zt);_TA8= (int*)_TE8;_TA9= *_TA8;if(_TA9!=1)goto _TL157;
# 1326
orig_zt= (_Bool)0;goto _LL2A;_TL157: _TAA= env;_TAB= _TAA->gcenv;_TAC= _TAB->sess;_TAD= (_Bool)0;_TAE= zt;
# 1329
orig_zt= Cyc_Tcutil_force_type2bool(_TAC,_TAD,_TAE);goto _LL2A;_LL2A:;}_TAF= env;_TB0= _TAF->gcenv;_TB1= _TB0->porting;
# 1332
if(!_TB1)goto _TL159;{
void*cqv=Cyc_Port_var();_TB2= env;_TB3= cqv;_TB5= tq;_TB6= _TB5.print_const;
if(!_TB6)goto _TL15B;_TB4= Cyc_Port_const_ct();goto _TL15C;_TL15B: _TB4= Cyc_Port_notconst_ct();_TL15C: _TB7= tq;_TB8= _TB7.loc;Cyc_Port_register_const_cvar(_TB2,_TB3,_TB4,_TB8);{
# 1339
void*czv=Cyc_Port_var();_TB9= env;_TBA= czv;_TBC= orig_zt;
if(!_TBC)goto _TL15D;_TBB= Cyc_Port_zterm_ct();goto _TL15E;_TL15D: _TBB= Cyc_Port_nozterm_ct();_TL15E: _TBD= ztloc;Cyc_Port_register_zeroterm_cvars(_TB9,_TBA,_TBB,_TBD);{
# 1342
void*_TE8=Cyc_Absyn_compress(zt);_TBE= (int*)_TE8;_TBF= *_TBE;if(_TBF!=1)goto _TL15F;goto _LL2F;_TL15F: _TC0= czv;_TC2= env;_TC3= _TC2->gcenv;_TC4= _TC3->sess;_TC5= (_Bool)0;_TC6= zt;_TC7= 
# 1347
Cyc_Tcutil_force_type2bool(_TC4,_TC5,_TC6);if(!_TC7)goto _TL161;_TC1= Cyc_Port_zterm_ct();goto _TL162;_TL161: _TC1= Cyc_Port_nozterm_ct();_TL162:
# 1346
 Cyc_Port_unify_ct(_TC0,_TC1);goto _LL2F;_LL2F:;}_TC8= 
# 1350
Cyc_Port_array_ct(cet,cqv,czv);return _TC8;}}
# 1352
_TL159: _TC9= cet;_TCB= tq;_TCC= _TCB.print_const;if(!_TCC)goto _TL163;_TCA= Cyc_Port_const_ct();goto _TL164;_TL163: _TCA= Cyc_Port_notconst_ct();_TL164: _TCE= orig_zt;
if(!_TCE)goto _TL165;_TCD= Cyc_Port_zterm_ct();goto _TL166;_TL165: _TCD= Cyc_Port_nozterm_ct();_TL166: _TCF= 
# 1352
Cyc_Port_array_ct(_TC9,_TCA,_TCD);return _TCF;}case 6: _TD0= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TE8=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TD0;_TD1= _TE8->f1;_TE7= _TD1.ret_type;_TD2= _TE8->f1;_TDE= _TD2.args;}{void*rt=_TE7;struct Cyc_List_List*args=_TDE;_TD3= 
# 1356
Cyc_Port_set_cpos(env,0U);_TD4= rt;{void*crt=Cyc_Port_type_to_ctype(_TD3,_TD4);
struct Cyc_Port_Cenv*env_arg=Cyc_Port_set_cpos(env,1U);
struct Cyc_List_List*cargs=0;
_TL16A: if(args!=0)goto _TL168;else{goto _TL169;}
_TL168: _TD5= args;_TD6= _TD5->hd;_TD7= (struct _tuple8*)_TD6;{struct _tuple8 _TE8=*_TD7;void*_TE9;struct Cyc_Absyn_Tqual _TEA;_TEA= _TE8.f1;_TE9= _TE8.f2;{struct Cyc_Absyn_Tqual tq=_TEA;void*t=_TE9;{struct Cyc_List_List*_TEB=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_Port_type_to_ctype(env_arg,t))_TEC=Cyc_Port_type_to_ctype(env_arg,t);_TEB->hd= _TEC;});_TEB->tl= cargs;_TD8= (struct Cyc_List_List*)_TEB;}cargs= _TD8;}}_TD9= args;
# 1359
args= _TD9->tl;goto _TL16A;_TL169: _TDA= crt;_TDB= 
# 1363
Cyc_List_imp_rev(cargs);_TDC= Cyc_Port_fn_ct(_TDA,_TDB);return _TDC;}}default: _LL15: _TDD= 
# 1395
Cyc_Port_arith_ct();return _TDD;};}
# 1400
static void*Cyc_Port_gen_primop(struct Cyc_Port_Cenv*env,enum Cyc_Absyn_Primop p,struct Cyc_List_List*args){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;enum Cyc_Absyn_Primop _T3;int _T4;struct Cyc_List_List*_T5;void*_T6;void*_T7;void*_T8;void*_T9;void*_TA;void*_TB;void*_TC;void*_TD;_Bool _TE;void*_TF;void*_T10;void*_T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;_Bool _T19;void*_T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;void*_T1F;void*_T20;void*_T21;void*_T22;void*_T23;void*_T24;struct Cyc_List_List*_T25;void*_T26;void*_T27;void*_T28;void*_T29;void*_T2A;void*_T2B;void*_T2C;void*_T2D;_Bool _T2E;void*_T2F;void*_T30;void*_T31;void*_T32;void*_T33;void*_T34;void*_T35;_Bool _T36;void*_T37;void*_T38;void*_T39;void*_T3A;void*_T3B;void*_T3C;void*_T3D;void*_T3E;void*_T3F;void*_T40;void*_T41;struct Cyc_List_List*_T42;void*_T43;void*_T44;void*_T45;void*_T46;void*_T47;void*_T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;_T0= 
_check_null(args);_T1= _T0->hd;{void*arg1=Cyc_Port_compress_ct(_T1);_T2= args;{
struct Cyc_List_List*arg2s=_T2->tl;_T3= p;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_Plus: _T5= 
# 1408
_check_null(arg2s);_T6= _T5->hd;{void*arg2=Cyc_Port_compress_ct(_T6);_T7= arg1;_T8= 
Cyc_Port_var();_T9= Cyc_Port_var();_TA= Cyc_Port_fat_ct();_TB= Cyc_Port_var();_TC= Cyc_Port_var();_TD= Cyc_Port_ptr_ct(_T8,_T9,_TA,_TB,_TC);_TE= Cyc_Port_leq(_T7,_TD);if(!_TE)goto _TL16C;_TF= arg2;_T10= 
Cyc_Port_arith_ct();Cyc_Port_leq(_TF,_T10);_T11= arg1;
return _T11;
_TL16C: _T12= arg2;_T13= Cyc_Port_var();_T14= Cyc_Port_var();_T15= Cyc_Port_fat_ct();_T16= Cyc_Port_var();_T17= Cyc_Port_var();_T18= Cyc_Port_ptr_ct(_T13,_T14,_T15,_T16,_T17);_T19= Cyc_Port_leq(_T12,_T18);if(!_T19)goto _TL16E;_T1A= arg1;_T1B= 
Cyc_Port_arith_ct();Cyc_Port_leq(_T1A,_T1B);_T1C= arg2;
return _T1C;
# 1416
_TL16E: _T1D= arg1;_T1E= Cyc_Port_arith_ct();Cyc_Port_leq(_T1D,_T1E);_T1F= arg2;_T20= 
Cyc_Port_arith_ct();Cyc_Port_leq(_T1F,_T20);_T21= 
Cyc_Port_arith_ct();return _T21;}case Cyc_Absyn_Minus:
# 1425
 if(arg2s!=0)goto _TL170;_T22= arg1;_T23= 
# 1427
Cyc_Port_arith_ct();Cyc_Port_leq(_T22,_T23);_T24= 
Cyc_Port_arith_ct();return _T24;
# 1430
_TL170: _T25= arg2s;_T26= _T25->hd;{void*arg2=Cyc_Port_compress_ct(_T26);_T27= arg1;_T28= 
Cyc_Port_var();_T29= Cyc_Port_var();_T2A= Cyc_Port_fat_ct();_T2B= Cyc_Port_var();_T2C= Cyc_Port_var();_T2D= Cyc_Port_ptr_ct(_T28,_T29,_T2A,_T2B,_T2C);_T2E= Cyc_Port_leq(_T27,_T2D);if(!_T2E)goto _TL172;_T2F= arg2;_T30= 
Cyc_Port_var();_T31= Cyc_Port_var();_T32= Cyc_Port_fat_ct();_T33= Cyc_Port_var();_T34= Cyc_Port_var();_T35= Cyc_Port_ptr_ct(_T30,_T31,_T32,_T33,_T34);_T36= Cyc_Port_leq(_T2F,_T35);if(!_T36)goto _TL174;_T37= 
Cyc_Port_arith_ct();return _T37;
# 1435
_TL174: _T38= arg2;_T39= Cyc_Port_arith_ct();Cyc_Port_leq(_T38,_T39);_T3A= arg1;
return _T3A;
# 1439
_TL172: _T3B= arg1;_T3C= Cyc_Port_arith_ct();Cyc_Port_leq(_T3B,_T3C);_T3D= arg1;_T3E= 
Cyc_Port_arith_ct();Cyc_Port_leq(_T3D,_T3E);_T3F= 
Cyc_Port_arith_ct();return _T3F;}case Cyc_Absyn_Times: goto _LL8;case Cyc_Absyn_Div: _LL8: goto _LLA;case Cyc_Absyn_Mod: _LLA: goto _LLC;case Cyc_Absyn_Eq: _LLC: goto _LLE;case Cyc_Absyn_Neq: _LLE: goto _LL10;case Cyc_Absyn_Lt: _LL10: goto _LL12;case Cyc_Absyn_Gt: _LL12: goto _LL14;case Cyc_Absyn_Lte: _LL14: goto _LL16;case Cyc_Absyn_Gte: _LL16: goto _LL18;case Cyc_Absyn_Bitand: _LL18: goto _LL1A;case Cyc_Absyn_Bitor: _LL1A: goto _LL1C;case Cyc_Absyn_Bitxor: _LL1C: goto _LL1E;case Cyc_Absyn_Bitlshift: _LL1E: goto _LL20;case Cyc_Absyn_Bitlrshift: _LL20: goto _LL22;case Cyc_Absyn_UDiv: _LL22: goto _LL24;case Cyc_Absyn_UMod: _LL24: goto _LL26;case Cyc_Absyn_ULt: _LL26: goto _LL28;case Cyc_Absyn_UGt: _LL28: goto _LL2A;case Cyc_Absyn_ULte: _LL2A: goto _LL2C;case Cyc_Absyn_UGte: _LL2C: _T40= arg1;_T41= 
# 1464
Cyc_Port_arith_ct();Cyc_Port_leq(_T40,_T41);_T42= 
_check_null(arg2s);_T43= _T42->hd;_T44= Cyc_Port_arith_ct();Cyc_Port_leq(_T43,_T44);_T45= 
Cyc_Port_arith_ct();return _T45;case Cyc_Absyn_Not: goto _LL30;case Cyc_Absyn_Bitnot: _LL30: _T46= arg1;_T47= 
# 1469
Cyc_Port_arith_ct();Cyc_Port_leq(_T46,_T47);_T48= 
Cyc_Port_arith_ct();return _T48;default: _T49= 
# 1472
_tag_fat("Port: unknown primop",sizeof(char),21U);_T4A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T49,_T4A);};}}}
# 1477
static struct _tuple13 Cyc_Port_gen_lhs(struct Cyc_Port_Cenv*env,struct Cyc_Absyn_Exp*e,_Bool takeaddress){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct _tuple0*_T3;struct Cyc_Port_Cenv*_T4;unsigned _T5;struct Cyc_Absyn_Exp*_T6;unsigned _T7;_Bool _T8;struct _tuple13 _T9;_Bool _TA;struct Cyc_Port_Cenv*_TB;struct Cyc_Absyn_Exp*_TC;_Bool _TD;struct Cyc_Port_Cenv*_TE;struct Cyc_Absyn_Exp*_TF;void*_T10;void*_T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;struct _tuple13 _T17;void*_T18;void*_T19;void*_T1A;void*_T1B;void*_T1C;_Bool _T1D;struct Cyc_Port_Cenv*_T1E;struct Cyc_Absyn_Exp*_T1F;void*_T20;void*_T21;struct _tuple13 _T22;void*_T23;struct Cyc_List_List*_T24;struct Cyc_Port_Cfield*_T25;struct _fat_ptr _T26;void*_T27;struct _tuple13 _T28;_Bool _T29;struct Cyc_Port_Cenv*_T2A;struct Cyc_Absyn_Exp*_T2B;void*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Port_Cfield*_T2E;struct _fat_ptr _T2F;void*_T30;void*_T31;void*_T32;void*_T33;void*_T34;void*_T35;struct _tuple13 _T36;struct _fat_ptr _T37;struct Cyc_String_pa_PrintArg_struct _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;_T0= e;{
void*_T3C=_T0->r;struct _fat_ptr*_T3D;struct Cyc_Absyn_Exp*_T3E;struct Cyc_Absyn_Exp*_T3F;void*_T40;_T1= (int*)_T3C;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T41=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T3C;_T40= _T41->f1;}{void*b=_T40;
# 1480
struct _tuple0*x=Cyc_Absyn_binding2qvar(b);_T3= x;
({__typeof__(Cyc_Absyn_Loc_n())_T41=Cyc_Absyn_Loc_n();(*_T3).f0= _T41;});{
struct _tuple16 _T41=Cyc_Port_lookup_var(env,x);unsigned _T42;struct _tuple13 _T43;_T43= _T41.f0;_T42= _T41.f1;{struct _tuple13 p=_T43;unsigned loc=_T42;_T4= env;_T5= loc;_T6= e;_T7= _T6->loc;_T8= takeaddress;
Cyc_Port_register_localvar_usage(_T4,_T5,_T7,_T8);_T9= p;
return _T9;}}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T41=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T3C;_T3F= _T41->f1;_T3E= _T41->f2;}{struct Cyc_Absyn_Exp*e1=_T3F;struct Cyc_Absyn_Exp*e2=_T3E;
# 1486
void*v=Cyc_Port_var();
void*q=Cyc_Port_var();_TA= (_Bool)0;_TB= env;_TC= e1;{
void*t1=Cyc_Port_gen_exp(_TA,_TB,_TC);_TD= (_Bool)0;_TE= env;_TF= e2;_T10= 
Cyc_Port_gen_exp(_TD,_TE,_TF);_T11= Cyc_Port_arith_ct();Cyc_Port_leq(_T10,_T11);_T12= v;_T13= q;_T14= 
Cyc_Port_fat_ct();_T15= Cyc_Port_var();_T16= Cyc_Port_var();{void*p=Cyc_Port_ptr_ct(_T12,_T13,_T14,_T15,_T16);
Cyc_Port_leq(t1,p);{struct _tuple13 _T41;
_T41.f0= q;_T41.f1= v;_T17= _T41;}return _T17;}}}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T41=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T3C;_T3F= _T41->f1;}{struct Cyc_Absyn_Exp*e1=_T3F;
# 1494
void*v=Cyc_Port_var();
void*q=Cyc_Port_var();_T18= v;_T19= q;_T1A= 
Cyc_Port_var();_T1B= Cyc_Port_var();_T1C= Cyc_Port_var();{void*p=Cyc_Port_ptr_ct(_T18,_T19,_T1A,_T1B,_T1C);_T1D= (_Bool)0;_T1E= env;_T1F= e1;_T20= 
Cyc_Port_gen_exp(_T1D,_T1E,_T1F);_T21= p;Cyc_Port_leq(_T20,_T21);{struct _tuple13 _T41;
_T41.f0= q;_T41.f1= v;_T22= _T41;}return _T22;}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T41=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T3C;_T3F= _T41->f1;_T3D= _T41->f2;}{struct Cyc_Absyn_Exp*e1=_T3F;struct _fat_ptr*f=_T3D;
# 1500
void*v=Cyc_Port_var();
void*q=Cyc_Port_var();
void*t1=Cyc_Port_gen_exp(takeaddress,env,e1);_T23= t1;{void*_T41[1];{struct Cyc_Port_Cfield*_T42=_cycalloc(sizeof(struct Cyc_Port_Cfield));
_T42->qual= q;_T42->f= f;_T42->type= v;_T25= (struct Cyc_Port_Cfield*)_T42;}_T41[0]= (void*)_T25;_T26= _tag_fat(_T41,sizeof(void*),1);_T24= Cyc_List_list(_T26);}_T27= Cyc_Port_unknown_aggr_ct(_T24);Cyc_Port_leq(_T23,_T27);{struct _tuple13 _T41;
_T41.f0= q;_T41.f1= v;_T28= _T41;}return _T28;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T41=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T3C;_T3F= _T41->f1;_T3D= _T41->f2;}{struct Cyc_Absyn_Exp*e1=_T3F;struct _fat_ptr*f=_T3D;
# 1506
void*v=Cyc_Port_var();
void*q=Cyc_Port_var();_T29= (_Bool)0;_T2A= env;_T2B= e1;{
void*t1=Cyc_Port_gen_exp(_T29,_T2A,_T2B);_T2C= t1;{void*_T41[1];{struct Cyc_Port_Cfield*_T42=_cycalloc(sizeof(struct Cyc_Port_Cfield));
_T42->qual= q;_T42->f= f;_T42->type= v;_T2E= (struct Cyc_Port_Cfield*)_T42;}_T41[0]= (void*)_T2E;_T2F= _tag_fat(_T41,sizeof(void*),1);_T2D= Cyc_List_list(_T2F);}_T30= Cyc_Port_unknown_aggr_ct(_T2D);_T31= Cyc_Port_var();_T32= Cyc_Port_var();_T33= Cyc_Port_var();_T34= Cyc_Port_var();_T35= Cyc_Port_ptr_ct(_T30,_T31,_T32,_T33,_T34);Cyc_Port_leq(_T2C,_T35);{struct _tuple13 _T41;
_T41.f0= q;_T41.f1= v;_T36= _T41;}return _T36;}}default:{struct Cyc_String_pa_PrintArg_struct _T41;_T41.tag= 0;
# 1512
({__typeof__(Cyc_Absynpp_exp2string(e))_T42=Cyc_Absynpp_exp2string(e);_T41.f1= _T42;});_T38= _T41;}{struct Cyc_String_pa_PrintArg_struct _T41=_T38;void*_T42[1];_T42[0]= & _T41;_T39= _tag_fat("gen_lhs: %s",sizeof(char),12U);_T3A= _tag_fat(_T42,sizeof(void*),1);_T37= Cyc_aprintf(_T39,_T3A);}_T3B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T37,_T3B);};}}
# 1517
static void*Cyc_Port_gen_exp_false(struct Cyc_Port_Cenv*env,struct Cyc_Absyn_Exp*e){_Bool _T0;struct Cyc_Port_Cenv*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;_T0= (_Bool)0;_T1= env;_T2= e;_T3= Cyc_Port_gen_exp(_T0,_T1,_T2);return _T3;}static void*Cyc_Port_gen_exp_false(struct Cyc_Port_Cenv*,struct Cyc_Absyn_Exp*);static void*Cyc_Port_gen_exp_false__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Port_gen_exp_false((struct Cyc_Port_Cenv*)a0,(struct Cyc_Absyn_Exp*)a1);}static const struct _CycFn Cyc_Port_gen_exp_false__fn={(void(*)(void))Cyc_Port_gen_exp_false__entry,(void(*)(void))Cyc_Port_gen_exp_false};static void*Cyc_Port_new_var(void*);static void*Cyc_Port_new_var__entry(const struct _CycFn*self,void*a0){return Cyc_Port_new_var(a0);}static const struct _CycFn Cyc_Port_new_var__fn={(void(*)(void))Cyc_Port_new_var__entry,(void(*)(void))Cyc_Port_new_var};
static void*Cyc_Port_gen_exp(_Bool takeaddress,struct Cyc_Port_Cenv*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Wstring_c _T5;unsigned _T6;void*_T7;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T8;union Cyc_Absyn_Cnst _T9;struct _union_Cnst_Int_c _TA;struct _tuple5 _TB;int _TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;void*_T19;void*_T1A;void*_T1B;struct _tuple0*_T1C;struct _tuple13 _T1D;_Bool _T1E;void*_T1F;void*_T20;void*_T21;void*_T22;void*_T23;void*_T24;_Bool _T25;void*_T26;void*_T27;void*_T28;void*_T29;void*_T2A;void*_T2B;struct Cyc_Port_Cenv*_T2C;unsigned _T2D;struct Cyc_Absyn_Exp*_T2E;unsigned _T2F;_Bool _T30;void*_T31;struct Cyc_Port_Cenv*_T32;enum Cyc_Absyn_Primop _T33;const struct _CycFn*_T34;struct Cyc_Port_Cenv*_T35;void*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;void*_T39;struct Cyc_Port_Cenv*_T3A;struct Cyc_Absyn_Exp*_T3B;_Bool _T3C;void*_T3D;void*_T3E;_Bool _T3F;struct Cyc_Port_Cenv*_T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Absyn_PrimopOpt*_T42;uintptr_t _T43;struct Cyc_List_List _T44;struct Cyc_List_List _T45;struct Cyc_List_List*_T46;struct Cyc_Port_Cenv*_T47;struct Cyc_Absyn_PrimopOpt*_T48;enum Cyc_Absyn_Primop _T49;struct Cyc_List_List*_T4A;struct Cyc_List_List*_T4B;void*_T4C;void*_T4D;struct Cyc_Port_Cenv*_T4E;struct Cyc_Absyn_Exp*_T4F;_Bool _T50;void*_T51;void*_T52;void*_T53;void*_T54;void*_T55;void*_T56;void*_T57;void*_T58;void*_T59;void*_T5A;void*_T5B;void*_T5C;_Bool _T5D;struct Cyc_Port_Cenv*_T5E;struct Cyc_Absyn_Exp*_T5F;void*_T60;void*_T61;_Bool _T62;struct Cyc_Port_Cenv*_T63;struct Cyc_Absyn_Exp*_T64;void*_T65;void*_T66;_Bool _T67;struct Cyc_Port_Cenv*_T68;struct Cyc_Absyn_Exp*_T69;void*_T6A;void*_T6B;void*_T6C;_Bool _T6D;struct Cyc_Port_Cenv*_T6E;struct Cyc_Absyn_Exp*_T6F;void*_T70;void*_T71;_Bool _T72;struct Cyc_Port_Cenv*_T73;struct Cyc_Absyn_Exp*_T74;void*_T75;void*_T76;void*_T77;_Bool _T78;struct Cyc_Port_Cenv*_T79;struct Cyc_Absyn_Exp*_T7A;_Bool _T7B;struct Cyc_Port_Cenv*_T7C;struct Cyc_Absyn_Exp*_T7D;void*_T7E;_Bool _T7F;struct Cyc_Port_Cenv*_T80;struct Cyc_Absyn_Exp*_T81;const struct _CycFn*_T82;struct Cyc_Port_Cenv*_T83;void*_T84;struct Cyc_List_List*_T85;const struct _CycFn*_T86;struct Cyc_List_List*_T87;void*_T88;void*_T89;void*_T8A;void*_T8B;void*_T8C;void*_T8D;void*_T8E;struct Cyc_List_List*_T8F;void*_T90;struct Cyc_List_List*_T91;void*_T92;struct Cyc_List_List*_T93;struct Cyc_List_List*_T94;void*_T95;_Bool _T96;struct Cyc_Port_Cenv*_T97;struct Cyc_Absyn_Exp*_T98;void*_T99;_Bool _T9A;struct Cyc_Port_Cenv*_T9B;struct Cyc_Absyn_Exp*_T9C;void*_T9D;_Bool _T9E;struct Cyc_Port_Cenv*_T9F;struct Cyc_Absyn_Exp*_TA0;void*_TA1;struct Cyc_Port_Cenv*_TA2;struct Cyc_Absyn_Exp*_TA3;_Bool _TA4;void*_TA5;void*_TA6;void*_TA7;void*_TA8;void*_TA9;void*_TAA;_Bool _TAB;struct Cyc_Port_Cenv*_TAC;struct Cyc_Absyn_Exp*_TAD;void*_TAE;void*_TAF;_Bool _TB0;struct Cyc_Port_Cenv*_TB1;struct Cyc_Absyn_Exp*_TB2;void*_TB3;void*_TB4;void*_TB5;void*_TB6;void*_TB7;void*_TB8;void*_TB9;void*_TBA;_Bool _TBB;struct Cyc_Port_Cenv*_TBC;struct Cyc_Absyn_Exp*_TBD;void*_TBE;void*_TBF;void*_TC0;void*_TC1;void*_TC2;void*_TC3;void*_TC4;void*_TC5;void*_TC6;struct Cyc_List_List*_TC7;struct Cyc_Port_Cfield*_TC8;struct _fat_ptr _TC9;void*_TCA;void*_TCB;_Bool _TCC;struct Cyc_Port_Cenv*_TCD;struct Cyc_Absyn_Exp*_TCE;_Bool _TCF;struct Cyc_Port_Cenv*_TD0;struct Cyc_Absyn_Exp*_TD1;void*_TD2;struct Cyc_List_List*_TD3;struct Cyc_Port_Cfield*_TD4;struct _fat_ptr _TD5;void*_TD6;void*_TD7;void*_TD8;void*_TD9;void*_TDA;void*_TDB;void*_TDC;struct Cyc_Absyn_MallocInfo _TDD;struct Cyc_Absyn_MallocInfo _TDE;_Bool _TDF;struct Cyc_Port_Cenv*_TE0;struct Cyc_Absyn_Exp*_TE1;void*_TE2;void*_TE3;void*_TE4;void**_TE5;uintptr_t _TE6;struct Cyc_Port_Cenv*_TE7;void**_TE8;void*_TE9;void*_TEA;void*_TEB;void*_TEC;void*_TED;void*_TEE;void*_TEF;struct _fat_ptr _TF0;struct _fat_ptr _TF1;struct _fat_ptr _TF2;struct _fat_ptr _TF3;struct _fat_ptr _TF4;struct _fat_ptr _TF5;struct _fat_ptr _TF6;struct _fat_ptr _TF7;struct _fat_ptr _TF8;struct _fat_ptr _TF9;struct _fat_ptr _TFA;struct _fat_ptr _TFB;struct _fat_ptr _TFC;struct _fat_ptr _TFD;struct _fat_ptr _TFE;struct _fat_ptr _TFF;struct _fat_ptr _T100;struct _fat_ptr _T101;struct _fat_ptr _T102;struct _fat_ptr _T103;struct _fat_ptr _T104;struct _fat_ptr _T105;struct _fat_ptr _T106;struct _fat_ptr _T107;struct _fat_ptr _T108;struct _fat_ptr _T109;struct _fat_ptr _T10A;struct _fat_ptr _T10B;struct _fat_ptr _T10C;struct _fat_ptr _T10D;struct _fat_ptr _T10E;struct _fat_ptr _T10F;struct _fat_ptr _T110;struct _fat_ptr _T111;struct _fat_ptr _T112;struct _fat_ptr _T113;struct _fat_ptr _T114;struct _fat_ptr _T115;_T0= e;{
void*_T116=_T0->r;struct Cyc_Absyn_Stmt*_T117;void**_T118;struct _fat_ptr*_T119;struct Cyc_List_List*_T11A;struct Cyc_Absyn_Exp*_T11B;enum Cyc_Absyn_Incrementor _T11C;struct Cyc_Absyn_Exp*_T11D;struct Cyc_Absyn_PrimopOpt*_T11E;enum Cyc_Absyn_Primop _T11F;void*_T120;_T1= (int*)_T116;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T116;_T4= _T3->f1;_T5= _T4.Wstring_c;_T6= _T5.tag;switch(_T6){case 2: goto _LL4;case 3: _LL4: goto _LL6;case 4: _LL6: goto _LL8;case 6: _LL8: goto _LLA;case 7: _LLA: goto _LLC;case 8: _LLC: goto _LLE;case 9: _LL18: _T7= 
# 1532
Cyc_Port_arith_ct();return _T7;case 5: _T8= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T116;_T9= _T8->f1;_TA= _T9.Int_c;_TB= _TA.val;_TC= _TB.f1;if(_TC!=0)goto _TL179;_TD= 
# 1534
Cyc_Port_zero_ct();return _TD;_TL179: _TE= 
# 1536
Cyc_Port_arith_ct();return _TE;case 10: _TF= 
# 1538
Cyc_Port_arith_ct();_T10= Cyc_Port_const_ct();_T11= Cyc_Port_fat_ct();_T12= Cyc_Port_heap_ct();_T13= Cyc_Port_zterm_ct();_T14= Cyc_Port_ptr_ct(_TF,_T10,_T11,_T12,_T13);return _T14;case 11: _T15= 
# 1540
Cyc_Port_arith_ct();_T16= Cyc_Port_const_ct();_T17= Cyc_Port_fat_ct();_T18= Cyc_Port_heap_ct();_T19= Cyc_Port_zterm_ct();_T1A= Cyc_Port_ptr_ct(_T15,_T16,_T17,_T18,_T19);return _T1A;default: _T1B= 
# 1542
Cyc_Port_zero_ct();return _T1B;};case 17: _LLE: goto _LL10;case 18: _LL10: goto _LL12;case 19: _LL12: goto _LL14;case 31: _LL14: goto _LL16;case 32: _LL16: goto _LL18;case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T116;_T120= _T121->f1;}{void*b=_T120;
# 1544
struct _tuple0*x=Cyc_Absyn_binding2qvar(b);_T1C= x;
({__typeof__(Cyc_Absyn_Loc_n())_T121=Cyc_Absyn_Loc_n();(*_T1C).f0= _T121;});{
struct _tuple16 _T121=Cyc_Port_lookup_var(env,x);unsigned _T122;struct _tuple13 _T123;_T123= _T121.f0;_T122= _T121.f1;{struct _tuple13 p=_T123;unsigned loc=_T122;void*_T124;_T1D= p;_T124= _T1D.f1;{void*t=_T124;_T1E= 
# 1548
Cyc_Port_isfn(env,x);if(!_T1E)goto _TL17B;
t= Cyc_Port_instantiate(t);_T1F= t;_T20= 
Cyc_Port_var();_T21= Cyc_Port_var();_T22= Cyc_Port_heap_ct();_T23= 
Cyc_Port_nozterm_ct();_T24= 
# 1550
Cyc_Port_ptr_ct(_T1F,_T20,_T21,_T22,_T23);return _T24;
# 1552
_TL17B: _T25= Cyc_Port_isarray(env,x);if(!_T25)goto _TL17D;{
void*elt_type=Cyc_Port_var();
void*qual=Cyc_Port_var();
void*zt=Cyc_Port_var();
void*array_type=Cyc_Port_array_ct(elt_type,qual,zt);
Cyc_Port_unifies(t,array_type);_T26= elt_type;_T27= qual;_T28= 
Cyc_Port_fat_ct();_T29= Cyc_Port_var();_T2A= zt;{void*ptr_type=Cyc_Port_ptr_ct(_T26,_T27,_T28,_T29,_T2A);_T2B= ptr_type;
return _T2B;}}
# 1561
_TL17D: _T2C= env;_T2D= loc;_T2E= e;_T2F= _T2E->loc;_T30= takeaddress;Cyc_Port_register_localvar_usage(_T2C,_T2D,_T2F,_T30);_T31= t;
return _T31;}}}}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T116;_T11F= _T121->f1;_T120= _T121->f2;}{enum Cyc_Absyn_Primop p=_T11F;struct Cyc_List_List*es=_T120;_T32= env;_T33= p;_T34= & Cyc_Port_gen_exp_false__fn;_T35= env;_T36= (void*)_T35;_T37= es;_T38= 
# 1565
Cyc_List_map_c(_T34,_T36,_T37);_T39= Cyc_Port_gen_primop(_T32,_T33,_T38);return _T39;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T116;_T120= _T121->f1;_T11E= _T121->f2;_T11D= _T121->f3;}{struct Cyc_Absyn_Exp*e1=_T120;struct Cyc_Absyn_PrimopOpt*popt=_T11E;struct Cyc_Absyn_Exp*e2=_T11D;_T3A= env;_T3B= e1;_T3C= (_Bool)0;{
# 1567
struct _tuple13 _T121=Cyc_Port_gen_lhs(_T3A,_T3B,_T3C);void*_T122;void*_T123;_T123= _T121.f0;_T122= _T121.f1;{void*q=_T123;void*t1=_T122;_T3D= q;_T3E= 
Cyc_Port_notconst_ct();Cyc_Port_unifies(_T3D,_T3E);_T3F= (_Bool)0;_T40= env;_T41= e2;{
void*t2=Cyc_Port_gen_exp(_T3F,_T40,_T41);_T42= popt;_T43= (uintptr_t)_T42;
if(!_T43)goto _TL17F;{struct Cyc_List_List _T124;
# 1572
_T124.hd= t2;_T124.tl= 0;_T44= _T124;}{
# 1571
struct Cyc_List_List x2=_T44;{struct Cyc_List_List _T124;
# 1575
_T124.hd= t1;_T46= & x2;_T124.tl= (struct Cyc_List_List*)_T46;_T45= _T124;}{
# 1574
struct Cyc_List_List x1=_T45;_T47= env;_T48= popt;_T49= _T48->v;_T4A= & x1;_T4B= (struct Cyc_List_List*)_T4A;{
# 1577
void*t3=Cyc_Port_gen_primop(_T47,_T49,_T4B);
Cyc_Port_leq(t3,t1);_T4C= t1;
return _T4C;}}}
# 1581
_TL17F: Cyc_Port_leq(t2,t1);_T4D= t1;
return _T4D;}}}}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T116;_T120= _T121->f1;_T11C= _T121->f2;}{struct Cyc_Absyn_Exp*e1=_T120;enum Cyc_Absyn_Incrementor inc=_T11C;_T4E= env;_T4F= e1;_T50= (_Bool)0;{
# 1585
struct _tuple13 _T121=Cyc_Port_gen_lhs(_T4E,_T4F,_T50);void*_T122;void*_T123;_T123= _T121.f0;_T122= _T121.f1;{void*q=_T123;void*t=_T122;_T51= q;_T52= 
Cyc_Port_notconst_ct();Cyc_Port_unifies(_T51,_T52);_T53= t;_T54= 
# 1588
Cyc_Port_var();_T55= Cyc_Port_var();_T56= Cyc_Port_fat_ct();_T57= Cyc_Port_var();_T58= Cyc_Port_var();_T59= Cyc_Port_ptr_ct(_T54,_T55,_T56,_T57,_T58);Cyc_Port_leq(_T53,_T59);_T5A= t;_T5B= 
Cyc_Port_arith_ct();Cyc_Port_leq(_T5A,_T5B);_T5C= t;
return _T5C;}}}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T116;_T120= _T121->f1;_T11D= _T121->f2;_T11B= _T121->f3;}{struct Cyc_Absyn_Exp*e1=_T120;struct Cyc_Absyn_Exp*e2=_T11D;struct Cyc_Absyn_Exp*e3=_T11B;
# 1592
void*v=Cyc_Port_var();_T5D= (_Bool)0;_T5E= env;_T5F= e1;_T60= 
Cyc_Port_gen_exp(_T5D,_T5E,_T5F);_T61= Cyc_Port_arith_ct();Cyc_Port_leq(_T60,_T61);_T62= (_Bool)0;_T63= env;_T64= e2;_T65= 
Cyc_Port_gen_exp(_T62,_T63,_T64);_T66= v;Cyc_Port_leq(_T65,_T66);_T67= (_Bool)0;_T68= env;_T69= e3;_T6A= 
Cyc_Port_gen_exp(_T67,_T68,_T69);_T6B= v;Cyc_Port_leq(_T6A,_T6B);_T6C= v;
return _T6C;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T116;_T120= _T121->f1;_T11D= _T121->f2;}{struct Cyc_Absyn_Exp*e1=_T120;struct Cyc_Absyn_Exp*e2=_T11D;_T120= e1;_T11D= e2;goto _LL30;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T116;_T120= _T121->f1;_T11D= _T121->f2;}_LL30: {struct Cyc_Absyn_Exp*e1=_T120;struct Cyc_Absyn_Exp*e2=_T11D;_T6D= (_Bool)0;_T6E= env;_T6F= e1;_T70= 
# 1600
Cyc_Port_gen_exp(_T6D,_T6E,_T6F);_T71= Cyc_Port_arith_ct();Cyc_Port_leq(_T70,_T71);_T72= (_Bool)0;_T73= env;_T74= e2;_T75= 
Cyc_Port_gen_exp(_T72,_T73,_T74);_T76= Cyc_Port_arith_ct();Cyc_Port_leq(_T75,_T76);_T77= 
Cyc_Port_arith_ct();return _T77;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T116;_T120= _T121->f1;_T11D= _T121->f2;}{struct Cyc_Absyn_Exp*e1=_T120;struct Cyc_Absyn_Exp*e2=_T11D;_T78= (_Bool)0;_T79= env;_T7A= e1;
# 1604
Cyc_Port_gen_exp(_T78,_T79,_T7A);_T7B= (_Bool)0;_T7C= env;_T7D= e2;_T7E= 
Cyc_Port_gen_exp(_T7B,_T7C,_T7D);return _T7E;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T116;_T120= _T121->f1;_T11A= _T121->f2;}{struct Cyc_Absyn_Exp*e1=_T120;struct Cyc_List_List*es=_T11A;
# 1607
void*v=Cyc_Port_var();_T7F= (_Bool)0;_T80= env;_T81= e1;{
void*t1=Cyc_Port_gen_exp(_T7F,_T80,_T81);_T82= & Cyc_Port_gen_exp_false__fn;_T83= env;_T84= (void*)_T83;_T85= es;{
struct Cyc_List_List*ts=Cyc_List_map_c(_T82,_T84,_T85);_T86= & Cyc_Port_new_var__fn;_T87= ts;{
struct Cyc_List_List*vs=Cyc_List_map(_T86,_T87);_T88= t1;_T89= 
Cyc_Port_fn_ct(v,vs);_T8A= Cyc_Port_var();_T8B= Cyc_Port_var();_T8C= Cyc_Port_var();_T8D= Cyc_Port_nozterm_ct();_T8E= Cyc_Port_ptr_ct(_T89,_T8A,_T8B,_T8C,_T8D);Cyc_Port_unifies(_T88,_T8E);
_TL184: if(ts!=0)goto _TL182;else{goto _TL183;}
_TL182: _T8F= ts;_T90= _T8F->hd;_T91= _check_null(vs);_T92= _T91->hd;Cyc_Port_leq(_T90,_T92);_T93= ts;
# 1612
ts= _T93->tl;_T94= vs;vs= _T94->tl;goto _TL184;_TL183: _T95= v;
# 1614
return _T95;}}}}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T116;_T120= _T121->f1;}{struct Cyc_Absyn_Exp*e1=_T120;_T96= (_Bool)0;_T97= env;_T98= e1;_T99= 
# 1616
Cyc_Port_gen_exp(_T96,_T97,_T98);return _T99;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T116;_T120= _T121->f1;}{struct Cyc_Absyn_Exp*e1=_T120;_T9A= (_Bool)0;_T9B= env;_T9C= e1;_T9D= 
# 1618
Cyc_Port_gen_exp(_T9A,_T9B,_T9C);return _T9D;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T116;_T120= _T121->f1;_T11D= _T121->f2;}{void*t=_T120;struct Cyc_Absyn_Exp*e1=_T11D;
# 1620
void*t1=Cyc_Port_type_to_ctype(env,t);_T9E= (_Bool)0;_T9F= env;_TA0= e1;{
void*t2=Cyc_Port_gen_exp(_T9E,_T9F,_TA0);
Cyc_Port_leq(t1,t2);_TA1= t2;
return _TA1;}}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T116;_T11D= _T121->f1;}{struct Cyc_Absyn_Exp*e1=_T11D;_TA2= env;_TA3= e1;_TA4= (_Bool)1;{
# 1625
struct _tuple13 _T121=Cyc_Port_gen_lhs(_TA2,_TA3,_TA4);void*_T122;void*_T123;_T123= _T121.f0;_T122= _T121.f1;{void*q=_T123;void*t=_T122;_TA5= t;_TA6= q;_TA7= 
Cyc_Port_var();_TA8= Cyc_Port_var();_TA9= Cyc_Port_var();_TAA= Cyc_Port_ptr_ct(_TA5,_TA6,_TA7,_TA8,_TA9);return _TAA;}}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T116;_T11D= _T121->f1;_T11B= _T121->f2;}{struct Cyc_Absyn_Exp*e1=_T11D;struct Cyc_Absyn_Exp*e2=_T11B;
# 1628
void*v=Cyc_Port_var();_TAB= (_Bool)0;_TAC= env;_TAD= e2;_TAE= 
Cyc_Port_gen_exp(_TAB,_TAC,_TAD);_TAF= Cyc_Port_arith_ct();Cyc_Port_leq(_TAE,_TAF);_TB0= (_Bool)0;_TB1= env;_TB2= e1;{
void*t=Cyc_Port_gen_exp(_TB0,_TB1,_TB2);_TB3= t;_TB4= v;_TB5= 
Cyc_Port_var();_TB6= Cyc_Port_fat_ct();_TB7= Cyc_Port_var();_TB8= Cyc_Port_var();_TB9= Cyc_Port_ptr_ct(_TB4,_TB5,_TB6,_TB7,_TB8);Cyc_Port_leq(_TB3,_TB9);_TBA= v;
return _TBA;}}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T116;_T11D= _T121->f1;}{struct Cyc_Absyn_Exp*e1=_T11D;
# 1634
void*v=Cyc_Port_var();_TBB= (_Bool)0;_TBC= env;_TBD= e1;_TBE= 
Cyc_Port_gen_exp(_TBB,_TBC,_TBD);_TBF= v;_TC0= Cyc_Port_var();_TC1= Cyc_Port_var();_TC2= Cyc_Port_var();_TC3= Cyc_Port_var();_TC4= Cyc_Port_ptr_ct(_TBF,_TC0,_TC1,_TC2,_TC3);Cyc_Port_leq(_TBE,_TC4);_TC5= v;
return _TC5;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T116;_T11D= _T121->f1;_T119= _T121->f2;}{struct Cyc_Absyn_Exp*e1=_T11D;struct _fat_ptr*f=_T119;
# 1638
void*v=Cyc_Port_var();
void*t=Cyc_Port_gen_exp(takeaddress,env,e1);_TC6= t;{void*_T121[1];{struct Cyc_Port_Cfield*_T122=_cycalloc(sizeof(struct Cyc_Port_Cfield));
({__typeof__(Cyc_Port_var())_T123=Cyc_Port_var();_T122->qual= _T123;});_T122->f= f;_T122->type= v;_TC8= (struct Cyc_Port_Cfield*)_T122;}_T121[0]= (void*)_TC8;_TC9= _tag_fat(_T121,sizeof(void*),1);_TC7= Cyc_List_list(_TC9);}_TCA= Cyc_Port_unknown_aggr_ct(_TC7);Cyc_Port_leq(_TC6,_TCA);_TCB= v;
return _TCB;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T116;_T11D= _T121->f1;_T119= _T121->f2;}{struct Cyc_Absyn_Exp*e1=_T11D;struct _fat_ptr*f=_T119;
# 1643
void*v=Cyc_Port_var();_TCC= (_Bool)0;_TCD= env;_TCE= e1;{
void*t=Cyc_Port_gen_exp(_TCC,_TCD,_TCE);_TCF= (_Bool)0;_TD0= env;_TD1= e1;_TD2= 
Cyc_Port_gen_exp(_TCF,_TD0,_TD1);{void*_T121[1];{struct Cyc_Port_Cfield*_T122=_cycalloc(sizeof(struct Cyc_Port_Cfield));
({__typeof__(Cyc_Port_var())_T123=Cyc_Port_var();_T122->qual= _T123;});_T122->f= f;_T122->type= v;_TD4= (struct Cyc_Port_Cfield*)_T122;}_T121[0]= (void*)_TD4;_TD5= _tag_fat(_T121,sizeof(void*),1);_TD3= Cyc_List_list(_TD5);}_TD6= Cyc_Port_unknown_aggr_ct(_TD3);_TD7= Cyc_Port_var();_TD8= Cyc_Port_var();_TD9= Cyc_Port_var();_TDA= Cyc_Port_var();_TDB= Cyc_Port_ptr_ct(_TD6,_TD7,_TD8,_TD9,_TDA);
# 1645
Cyc_Port_leq(_TD2,_TDB);_TDC= v;
# 1647
return _TDC;}}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T116;_TDD= _T121->f1;_T118= _TDD.elt_type;_TDE= _T121->f1;_T11D= _TDE.num_elts;}{void**topt=_T118;struct Cyc_Absyn_Exp*e1=_T11D;_TDF= (_Bool)0;_TE0= env;_TE1= e1;_TE2= 
# 1649
Cyc_Port_gen_exp(_TDF,_TE0,_TE1);_TE3= Cyc_Port_arith_ct();Cyc_Port_leq(_TE2,_TE3);_TE5= topt;_TE6= (uintptr_t)_TE5;
if(!_TE6)goto _TL185;_TE7= env;_TE8= topt;_TE9= *_TE8;_TE4= Cyc_Port_type_to_ctype(_TE7,_TE9);goto _TL186;_TL185: _TE4= Cyc_Port_var();_TL186: {void*t=_TE4;_TEA= t;_TEB= 
Cyc_Port_var();_TEC= Cyc_Port_fat_ct();_TED= Cyc_Port_heap_ct();_TEE= Cyc_Port_var();_TEF= Cyc_Port_ptr_ct(_TEA,_TEB,_TEC,_TED,_TEE);return _TEF;}}case 41: _TF0= 
# 1653
_tag_fat("@assert",sizeof(char),8U);_TF1= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TF0,_TF1);case 42: _TF2= 
# 1655
_tag_fat("@assert_false",sizeof(char),14U);_TF3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TF2,_TF3);case 11: _TF4= 
# 1657
_tag_fat("throw",sizeof(char),6U);_TF5= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TF4,_TF5);case 13: _TF6= 
# 1659
_tag_fat("instantiate",sizeof(char),12U);_TF7= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TF6,_TF7);case 2: _TF8= 
# 1661
_tag_fat("Pragma_e",sizeof(char),9U);_TF9= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TF8,_TF9);case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T116;_T11D= _T121->f1;_T11B= _T121->f2;}{struct Cyc_Absyn_Exp*e1=_T11D;struct Cyc_Absyn_Exp*e2=_T11B;_TFA= 
# 1663
_tag_fat("Swap_e",sizeof(char),7U);_TFB= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TFA,_TFB);}case 16: _TFC= 
# 1665
_tag_fat("New_e",sizeof(char),6U);_TFD= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TFC,_TFD);case 24: _TFE= 
# 1667
_tag_fat("CompoundLit_e",sizeof(char),14U);_TFF= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TFE,_TFF);case 25: _T100= 
# 1669
_tag_fat("Array_e",sizeof(char),8U);_T101= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T100,_T101);case 26: _T102= 
# 1671
_tag_fat("Comprehension_e",sizeof(char),16U);_T103= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T102,_T103);case 27: _T104= 
# 1673
_tag_fat("ComprehensionNoinit_e",sizeof(char),22U);_T105= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T104,_T105);case 28: _T106= 
# 1675
_tag_fat("Aggregate_e",sizeof(char),12U);_T107= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T106,_T107);case 29: _T108= 
# 1677
_tag_fat("AnonStruct_e",sizeof(char),13U);_T109= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T108,_T109);case 30: _T10A= 
# 1679
_tag_fat("Datatype_e",sizeof(char),11U);_T10B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T10A,_T10B);case 35: _T10C= 
# 1681
_tag_fat("UnresolvedMem_e",sizeof(char),16U);_T10D= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T10C,_T10D);case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T121=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T116;_T117= _T121->f1;}{struct Cyc_Absyn_Stmt*s=_T117;_T10E= 
# 1683
_tag_fat("StmtExp_e",sizeof(char),10U);_T10F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T10E,_T10F);}case 38: _T110= 
# 1685
_tag_fat("Valueof_e",sizeof(char),10U);_T111= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T110,_T111);case 39: _T112= 
# 1687
_tag_fat("Asm_e",sizeof(char),6U);_T113= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T112,_T113);default: _T114= 
# 1689
_tag_fat("Tagcheck_e",sizeof(char),11U);_T115= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T114,_T115);};}}
# 1694
static void Cyc_Port_gen_stmt(struct Cyc_Port_Cenv*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;_Bool _T3;struct Cyc_Port_Cenv*_T4;struct Cyc_Absyn_Exp*_T5;void*_T6;struct Cyc_Absyn_Exp*_T7;uintptr_t _T8;_Bool _T9;struct Cyc_Port_Cenv*_TA;struct Cyc_Absyn_Exp*_TB;_Bool _TC;struct Cyc_Port_Cenv*_TD;struct Cyc_Absyn_Exp*_TE;void*_TF;void*_T10;struct _tuple9 _T11;_Bool _T12;struct Cyc_Port_Cenv*_T13;struct Cyc_Absyn_Exp*_T14;void*_T15;void*_T16;struct _tuple9 _T17;struct _tuple9 _T18;_Bool _T19;struct Cyc_Port_Cenv*_T1A;struct Cyc_Absyn_Exp*_T1B;_Bool _T1C;struct Cyc_Port_Cenv*_T1D;struct Cyc_Absyn_Exp*_T1E;void*_T1F;void*_T20;_Bool _T21;struct Cyc_Port_Cenv*_T22;struct Cyc_Absyn_Exp*_T23;_Bool _T24;struct Cyc_Port_Cenv*_T25;struct Cyc_Absyn_Exp*_T26;void*_T27;void*_T28;struct Cyc_List_List*_T29;uintptr_t _T2A;struct Cyc_Port_Cenv*_T2B;struct Cyc_List_List*_T2C;void*_T2D;struct Cyc_Absyn_Switch_clause*_T2E;struct Cyc_Absyn_Stmt*_T2F;struct Cyc_List_List*_T30;struct Cyc_Port_Cenv*_T31;struct Cyc_Absyn_Decl*_T32;_Bool _T33;struct _tuple9 _T34;_Bool _T35;struct Cyc_Port_Cenv*_T36;struct Cyc_Absyn_Exp*_T37;void*_T38;void*_T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;_T0= s;{
void*_T3C=_T0->r;struct Cyc_Absyn_Decl*_T3D;struct Cyc_List_List*_T3E;struct Cyc_Absyn_Exp*_T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_Absyn_Stmt*_T41;struct Cyc_Absyn_Stmt*_T42;struct Cyc_Absyn_Exp*_T43;_T1= (int*)_T3C;_T2= *_T1;switch(_T2){case 0:
# 1697
 return;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T3C;_T43= _T44->f1;}{struct Cyc_Absyn_Exp*e=_T43;_T3= (_Bool)0;_T4= env;_T5= e;
# 1699
Cyc_Port_gen_exp(_T3,_T4,_T5);
return;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T3C;_T42= _T44->f1;_T41= _T44->f2;}{struct Cyc_Absyn_Stmt*s1=_T42;struct Cyc_Absyn_Stmt*s2=_T41;
# 1702
Cyc_Port_gen_stmt(env,s1);
Cyc_Port_gen_stmt(env,s2);
return;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T3C;_T43= _T44->f1;}{struct Cyc_Absyn_Exp*eopt=_T43;
# 1706
void*v=Cyc_Port_lookup_return_type(env);_T7= eopt;_T8= (uintptr_t)_T7;
if(!_T8)goto _TL188;_T9= (_Bool)0;_TA= env;_TB= eopt;_T6= Cyc_Port_gen_exp(_T9,_TA,_TB);goto _TL189;_TL188: _T6= Cyc_Port_void_ct();_TL189: {void*t=_T6;
Cyc_Port_leq(t,v);
return;}}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T3C;_T43= _T44->f1;_T42= _T44->f2;_T41= _T44->f3;}{struct Cyc_Absyn_Exp*e=_T43;struct Cyc_Absyn_Stmt*s1=_T42;struct Cyc_Absyn_Stmt*s2=_T41;_TC= (_Bool)0;_TD= env;_TE= e;_TF= 
# 1711
Cyc_Port_gen_exp(_TC,_TD,_TE);_T10= Cyc_Port_arith_ct();Cyc_Port_leq(_TF,_T10);
Cyc_Port_gen_stmt(env,s1);
Cyc_Port_gen_stmt(env,s2);
return;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T3C;_T11= _T44->f1;_T43= _T11.f0;_T42= _T44->f2;}{struct Cyc_Absyn_Exp*e=_T43;struct Cyc_Absyn_Stmt*s=_T42;_T12= (_Bool)0;_T13= env;_T14= e;_T15= 
# 1716
Cyc_Port_gen_exp(_T12,_T13,_T14);_T16= Cyc_Port_arith_ct();Cyc_Port_leq(_T15,_T16);
Cyc_Port_gen_stmt(env,s);
return;}case 6: goto _LL10;case 7: _LL10: goto _LL12;case 11: _LL12: goto _LL14;case 8: _LL14:
# 1723
 return;case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T3C;_T43= _T44->f1;_T17= _T44->f2;_T40= _T17.f0;_T18= _T44->f3;_T3F= _T18.f0;_T42= _T44->f4;}{struct Cyc_Absyn_Exp*e1=_T43;struct Cyc_Absyn_Exp*e2=_T40;struct Cyc_Absyn_Exp*e3=_T3F;struct Cyc_Absyn_Stmt*s=_T42;_T19= (_Bool)0;_T1A= env;_T1B= e1;
# 1725
Cyc_Port_gen_exp(_T19,_T1A,_T1B);_T1C= (_Bool)0;_T1D= env;_T1E= e2;_T1F= 
Cyc_Port_gen_exp(_T1C,_T1D,_T1E);_T20= Cyc_Port_arith_ct();Cyc_Port_leq(_T1F,_T20);_T21= (_Bool)0;_T22= env;_T23= e3;
Cyc_Port_gen_exp(_T21,_T22,_T23);
Cyc_Port_gen_stmt(env,s);
return;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T3C;_T43= _T44->f1;_T3E= _T44->f2;}{struct Cyc_Absyn_Exp*e=_T43;struct Cyc_List_List*scs=_T3E;_T24= (_Bool)0;_T25= env;_T26= e;_T27= 
# 1731
Cyc_Port_gen_exp(_T24,_T25,_T26);_T28= Cyc_Port_arith_ct();Cyc_Port_leq(_T27,_T28);
_TL18D: _T29= scs;_T2A= (uintptr_t)_T29;if(_T2A)goto _TL18B;else{goto _TL18C;}
_TL18B: _T2B= env;_T2C= scs;_T2D= _T2C->hd;_T2E= (struct Cyc_Absyn_Switch_clause*)_T2D;_T2F= _T2E->body;Cyc_Port_gen_stmt(_T2B,_T2F);_T30= scs;
# 1732
scs= _T30->tl;goto _TL18D;_TL18C:
# 1734
 return;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T3C;_T3D= _T44->f1;_T42= _T44->f2;}{struct Cyc_Absyn_Decl*d=_T3D;struct Cyc_Absyn_Stmt*s=_T42;_T31= env;_T32= d;_T33= (_Bool)0;
# 1736
env= Cyc_Port_gen_localdecl(_T31,_T32,_T33);
Cyc_Port_gen_stmt(env,s);
return;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T3C;_T42= _T44->f2;}{struct Cyc_Absyn_Stmt*s=_T42;
# 1740
Cyc_Port_gen_stmt(env,s);
return;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T3C;_T42= _T44->f1;_T34= _T44->f2;_T43= _T34.f0;}{struct Cyc_Absyn_Stmt*s=_T42;struct Cyc_Absyn_Exp*e=_T43;
# 1743
Cyc_Port_gen_stmt(env,s);_T35= (_Bool)0;_T36= env;_T37= e;_T38= 
Cyc_Port_gen_exp(_T35,_T36,_T37);_T39= Cyc_Port_arith_ct();Cyc_Port_leq(_T38,_T39);
return;}default: _T3A= 
# 1747
_tag_fat("try/catch",sizeof(char),10U);_T3B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3A,_T3B);};}}struct _tuple20{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};
# 1752
static void*Cyc_Port_gen_initializer(struct Cyc_Port_Cenv*env,void*t,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;void*_T3;int*_T4;unsigned _T5;void*_T6;struct _tuple0*_T7;void*_T8;struct Cyc_Absyn_ArrayInfo _T9;struct Cyc_Absyn_ArrayInfo _TA;struct Cyc_Absyn_ArrayInfo _TB;struct Cyc_List_List*_TC;void*_TD;struct _tuple20*_TE;struct Cyc_List_List*_TF;uintptr_t _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_List_List*_T13;void*_T14;void*_T15;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T16;void*_T17;int*_T18;int _T19;void*_T1A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1B;void*_T1C;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T1D;union Cyc_Absyn_AggrInfo _T1E;struct _union_AggrInfo_UnknownAggr _T1F;unsigned _T20;void*_T21;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T22;void*_T23;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T24;union Cyc_Absyn_AggrInfo _T25;struct _union_AggrInfo_UnknownAggr _T26;struct _tuple2 _T27;enum Cyc_Absyn_AggrKind _T28;void*_T29;void*_T2A;union Cyc_Absyn_AggrInfo _T2B;struct _union_AggrInfo_UnknownAggr _T2C;struct _tuple2 _T2D;struct _tuple0*_T2E;struct _tuple14*_T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;void*_T32;void*_T33;union Cyc_Absyn_AggrInfo _T34;struct _union_AggrInfo_KnownAggr _T35;struct Cyc_Absyn_Aggrdecl**_T36;struct Cyc_Absyn_Aggrdecl*_T37;struct Cyc_Absyn_AggrdeclImpl*_T38;struct Cyc_Absyn_AggrdeclImpl*_T39;struct Cyc_List_List*_T3A;void*_T3B;struct _tuple20*_T3C;struct Cyc_List_List*_T3D;uintptr_t _T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;struct Cyc_List_List*_T41;void*_T42;struct Cyc_List_List*_T43;struct Cyc_Port_Cenv*_T44;struct Cyc_Absyn_Aggrfield*_T45;void*_T46;struct Cyc_Absyn_Exp*_T47;struct Cyc_List_List*_T48;void*_T49;struct _fat_ptr _T4A;struct _fat_ptr _T4B;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T4C;union Cyc_Absyn_Cnst _T4D;struct _union_Cnst_Wstring_c _T4E;unsigned _T4F;void*_T50;int*_T51;unsigned _T52;void*_T53;struct _tuple0*_T54;void*_T55;void*_T56;void*_T57;void*_T58;_Bool _T59;struct Cyc_Port_Cenv*_T5A;struct Cyc_Absyn_Exp*_T5B;void*_T5C;_Bool _T5D;struct Cyc_Port_Cenv*_T5E;struct Cyc_Absyn_Exp*_T5F;void*_T60;_T0= e;{
void*_T61=_T0->r;struct Cyc_List_List*_T62;_T1= (int*)_T61;_T2= *_T1;switch(_T2){case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T63=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T61;_T62= _T63->f2;}{struct Cyc_List_List*dles=_T62;_T62= dles;goto _LL4;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T63=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T61;_T62= _T63->f1;}_LL4: {struct Cyc_List_List*dles=_T62;_T62= dles;goto _LL6;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T63=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T61;_T62= _T63->f2;}_LL6: {struct Cyc_List_List*dles=_T62;
# 1759
LOOP: {struct Cyc_Absyn_Aggrdecl*_T63;struct _tuple0*_T64;unsigned _T65;void*_T66;void*_T67;_T3= t;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 8: _T6= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T68=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T6;_T67= _T68->f1;}{struct _tuple0*n=_T67;_T7= n;
# 1762
({__typeof__(Cyc_Absyn_Loc_n())_T68=Cyc_Absyn_Loc_n();(*_T7).f0= _T68;});
t= Cyc_Port_lookup_typedef(env,n);goto LOOP;}case 5: _T8= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T68=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T8;_T9= _T68->f1;_T67= _T9.elt_type;_TA= _T68->f1;_T66= _TA.zero_term;_TB= _T68->f1;_T65= _TB.zt_loc;}{void*et=_T67;void*zt=_T66;unsigned ztl=_T65;
# 1766
void*v=Cyc_Port_var();
void*q=Cyc_Port_var();
void*z=Cyc_Port_var();
void*t=Cyc_Port_type_to_ctype(env,et);
_TL193: if(dles!=0)goto _TL191;else{goto _TL192;}
_TL191: _TC= dles;_TD= _TC->hd;_TE= (struct _tuple20*)_TD;{struct _tuple20 _T68=*_TE;struct Cyc_Absyn_Exp*_T69;struct Cyc_List_List*_T6A;_T6A= _T68.f0;_T69= _T68.f1;{struct Cyc_List_List*d=_T6A;struct Cyc_Absyn_Exp*e=_T69;_TF= d;_T10= (uintptr_t)_TF;
if(!_T10)goto _TL194;_T11= 
_tag_fat("designators in initializers",sizeof(char),28U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T11,_T12);goto _TL195;_TL194: _TL195: {
void*te=Cyc_Port_gen_initializer(env,et,e);
Cyc_Port_leq(te,v);}}}_T13= dles;
# 1770
dles= _T13->tl;goto _TL193;_TL192: _T14= 
# 1777
Cyc_Port_array_ct(v,q,z);return _T14;}case 0: _T15= t;_T16= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15;_T17= _T16->f1;_T18= (int*)_T17;_T19= *_T18;if(_T19!=24)goto _TL196;_T1A= t;_T1B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1A;_T1C= _T1B->f1;_T1D= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T1C;_T1E= _T1D->f1;_T1F= _T1E.UnknownAggr;_T20= _T1F.tag;if(_T20!=1)goto _TL198;_T21= t;_T22= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_T23= _T22->f1;_T24= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T23;_T25= _T24->f1;_T26= _T25.UnknownAggr;_T27= _T26.val;_T28= _T27.f0;if(_T28!=Cyc_Absyn_StructA)goto _TL19A;_T29= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T68=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T29;_T2A= _T68->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T69=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T2A;_T2B= _T69->f1;_T2C= _T2B.UnknownAggr;_T2D= _T2C.val;_T64= _T2D.f1;}}{struct _tuple0*n=_T64;_T2E= n;
# 1779
({__typeof__(Cyc_Absyn_Loc_n())_T68=Cyc_Absyn_Loc_n();(*_T2E).f0= _T68;});_T2F= 
Cyc_Port_lookup_struct_decl(env,n);{struct _tuple14 _T68=*_T2F;struct Cyc_Absyn_Aggrdecl*_T69;_T69= _T68.f0;{struct Cyc_Absyn_Aggrdecl*ad=_T69;
if(ad!=0)goto _TL19C;_T30= 
_tag_fat("struct is not yet defined",sizeof(char),26U);_T31= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T30,_T31);goto _TL19D;_TL19C: _TL19D: _T63= ad;goto _LL15;}}}_TL19A: goto _LL16;_TL198: _T32= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T68=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_T33= _T68->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T69=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T33;_T34= _T69->f1;_T35= _T34.KnownAggr;_T36= _T35.val;{struct Cyc_Absyn_Aggrdecl*_T6A=*_T36;_T63= _T6A;}}}_LL15:{struct Cyc_Absyn_Aggrdecl*ad=_T63;_T37= ad;_T38= _T37->impl;_T39= 
# 1785
_check_null(_T38);{struct Cyc_List_List*fields=_T39->fields;
_TL1A1: if(dles!=0)goto _TL19F;else{goto _TL1A0;}
_TL19F: _T3A= dles;_T3B= _T3A->hd;_T3C= (struct _tuple20*)_T3B;{struct _tuple20 _T68=*_T3C;struct Cyc_Absyn_Exp*_T69;struct Cyc_List_List*_T6A;_T6A= _T68.f0;_T69= _T68.f1;{struct Cyc_List_List*d=_T6A;struct Cyc_Absyn_Exp*e=_T69;_T3D= d;_T3E= (uintptr_t)_T3D;
if(!_T3E)goto _TL1A2;_T3F= 
_tag_fat("designators in initializers",sizeof(char),28U);_T40= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3F,_T40);goto _TL1A3;_TL1A2: _TL1A3: _T41= 
_check_null(fields);_T42= _T41->hd;{struct Cyc_Absyn_Aggrfield*f=(struct Cyc_Absyn_Aggrfield*)_T42;_T43= fields;
fields= _T43->tl;_T44= env;_T45= f;_T46= _T45->type;_T47= e;{
void*te=Cyc_Port_gen_initializer(_T44,_T46,_T47);;}}}}_T48= dles;
# 1786
dles= _T48->tl;goto _TL1A1;_TL1A0: _T49= 
# 1794
Cyc_Port_type_to_ctype(env,t);return _T49;}}_TL196: goto _LL16;default: _LL16: _T4A= 
# 1796
_tag_fat("bad type for aggregate initializer",sizeof(char),35U);_T4B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T4A,_T4B);};}}case 0: _T4C= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T61;_T4D= _T4C->f1;_T4E= _T4D.Wstring_c;_T4F= _T4E.tag;switch(_T4F){case 10: goto _LLA;case 11: _LLA:
# 1800
 LOOP2: {struct _tuple0*_T63;_T50= t;_T51= (int*)_T50;_T52= *_T51;switch(_T52){case 8: _T53= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T64=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T53;_T63= _T64->f1;}{struct _tuple0*n=_T63;_T54= n;
# 1803
({__typeof__(Cyc_Absyn_Loc_n())_T64=Cyc_Absyn_Loc_n();(*_T54).f0= _T64;});
t= Cyc_Port_lookup_typedef(env,n);goto LOOP2;}case 5: _T55= 
# 1807
Cyc_Port_arith_ct();_T56= Cyc_Port_const_ct();_T57= Cyc_Port_zterm_ct();_T58= Cyc_Port_array_ct(_T55,_T56,_T57);return _T58;default: _T59= (_Bool)0;_T5A= env;_T5B= e;_T5C= 
# 1809
Cyc_Port_gen_exp(_T59,_T5A,_T5B);return _T5C;};}default: goto _LLB;};default: _LLB: _T5D= (_Bool)0;_T5E= env;_T5F= e;_T60= 
# 1812
Cyc_Port_gen_exp(_T5D,_T5E,_T5F);return _T60;};}}
# 1817
static struct Cyc_Port_Cenv*Cyc_Port_gen_localdecl(struct Cyc_Port_Cenv*env,struct Cyc_Absyn_Decl*d,_Bool fromglobal){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;_Bool _T3;struct Cyc_Port_Cenv*_T4;struct Cyc_Absyn_Vardecl*_T5;struct _tuple0*_T6;struct Cyc_Absyn_Vardecl*_T7;unsigned _T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;struct Cyc_Absyn_Vardecl*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Port_Cenv*_TD;struct Cyc_Port_GlobalCenv*_TE;_Bool _TF;struct Cyc_Port_Cenv*_T10;void*_T11;void*_T12;struct Cyc_Absyn_Vardecl*_T13;struct Cyc_Absyn_Tqual _T14;_Bool _T15;struct Cyc_Absyn_Vardecl*_T16;struct Cyc_Absyn_Tqual _T17;unsigned _T18;void*_T19;struct Cyc_Absyn_Vardecl*_T1A;struct Cyc_Absyn_Tqual _T1B;_Bool _T1C;struct Cyc_Absyn_Vardecl*_T1D;struct _tuple0*_T1E;struct Cyc_Port_Cenv*_T1F;struct Cyc_Absyn_Vardecl*_T20;struct _tuple0*_T21;struct Cyc_Absyn_Vardecl*_T22;void*_T23;void*_T24;void*_T25;struct Cyc_Absyn_Vardecl*_T26;unsigned _T27;void*_T28;struct Cyc_Port_Cenv*_T29;struct Cyc_Absyn_Vardecl*_T2A;void*_T2B;void*_T2C;struct Cyc_Absyn_Vardecl*_T2D;struct Cyc_Absyn_Exp*_T2E;uintptr_t _T2F;struct Cyc_Absyn_Vardecl*_T30;struct Cyc_Port_Cenv*_T31;struct Cyc_Absyn_Vardecl*_T32;void*_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_Port_Cenv*_T35;struct _fat_ptr _T36;struct _fat_ptr _T37;_T0= d;{
void*_T38=_T0->r;struct Cyc_Absyn_Vardecl*_T39;_T1= (int*)_T38;_T2= *_T1;if(_T2!=0)goto _TL1A6;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T3A=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T38;_T39= _T3A->f1;}{struct Cyc_Absyn_Vardecl*vd=_T39;_T3= fromglobal;
# 1820
if(_T3)goto _TL1A8;else{goto _TL1AA;}
_TL1AA: _T4= env;_T5= vd;_T6= _T5->name;_T7= vd;_T8= _T7->varloc;_T9= vd;_TA= _T9->type;_TB= vd;_TC= _TB->initializer;Cyc_Port_register_localvar_decl(_T4,_T6,_T8,_TA,_TC);goto _TL1A9;_TL1A8: _TL1A9: {
# 1823
void*t=Cyc_Port_var();
void*q;_TD= env;_TE= _TD->gcenv;_TF= _TE->porting;
if(!_TF)goto _TL1AB;
q= Cyc_Port_var();_T10= env;_T11= q;_T13= vd;_T14= _T13->tq;_T15= _T14.print_const;
if(!_T15)goto _TL1AD;_T12= Cyc_Port_const_ct();goto _TL1AE;_TL1AD: _T12= Cyc_Port_notconst_ct();_TL1AE: _T16= vd;_T17= _T16->tq;_T18= _T17.loc;Cyc_Port_register_const_cvar(_T10,_T11,_T12,_T18);goto _TL1AC;
# 1834
_TL1AB: _T1A= vd;_T1B= _T1A->tq;_T1C= _T1B.print_const;if(!_T1C)goto _TL1AF;_T19= Cyc_Port_const_ct();goto _TL1B0;_TL1AF: _T19= Cyc_Port_notconst_ct();_TL1B0: q= _T19;_TL1AC: _T1D= vd;_T1E= _T1D->name;
# 1836
({__typeof__(Cyc_Absyn_Loc_n())_T3A=Cyc_Absyn_Loc_n();(*_T1E).f0= _T3A;});_T1F= env;_T20= vd;_T21= _T20->name;_T22= vd;_T23= _T22->type;_T24= q;_T25= t;_T26= vd;_T27= _T26->varloc;
env= Cyc_Port_add_var(_T1F,_T21,_T23,_T24,_T25,_T27);_T28= t;_T29= env;_T2A= vd;_T2B= _T2A->type;_T2C= 
Cyc_Port_type_to_ctype(_T29,_T2B);Cyc_Port_unifies(_T28,_T2C);_T2D= vd;_T2E= _T2D->initializer;_T2F= (uintptr_t)_T2E;
if(!_T2F)goto _TL1B1;_T30= vd;{
struct Cyc_Absyn_Exp*e=_T30->initializer;_T31= env;_T32= vd;_T33= _T32->type;_T34= e;{
void*t2=Cyc_Port_gen_initializer(_T31,_T33,_T34);
Cyc_Port_leq(t2,t);}}goto _TL1B2;_TL1B1: _TL1B2: _T35= env;
# 1844
return _T35;}}_TL1A6: _T36= 
# 1846
_tag_fat("non-local decl that isn't a variable",sizeof(char),37U);_T37= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T36,_T37);;}}
# 1850
static struct _tuple8*Cyc_Port_make_targ(struct _tuple8*arg){struct _tuple8*_T0;struct _tuple8*_T1;_T0= arg;{
struct _tuple8 _T2=*_T0;void*_T3;struct Cyc_Absyn_Tqual _T4;struct _fat_ptr*_T5;_T5= _T2.f0;_T4= _T2.f1;_T3= _T2.f2;{struct _fat_ptr*x=_T5;struct Cyc_Absyn_Tqual q=_T4;void*t=_T3;{struct _tuple8*_T6=_cycalloc(sizeof(struct _tuple8));
_T6->f0= 0;_T6->f1= q;_T6->f2= t;_T1= (struct _tuple8*)_T6;}return _T1;}}}struct _tuple21{struct _fat_ptr*f0;void*f1;void*f2;void*f3;};struct _tuple21;static struct _tuple8*Cyc_Port_make_targ(struct _tuple8*);static void*Cyc_Port_make_targ__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Port_make_targ((struct _tuple8*)a0);}static const struct _CycFn Cyc_Port_make_targ__fn={(void(*)(void))Cyc_Port_make_targ__entry,(void(*)(void))Cyc_Port_make_targ};
# 1857
static struct Cyc_Port_Cenv*Cyc_Port_gen_topdecl(struct Cyc_Port_Cenv*env,struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Port_Cenv*_T3;struct Cyc_Port_GlobalCenv*_T4;struct Cyc_Port_Cenv*_T5;struct Cyc_Port_Cenv*_T6;struct Cyc_Port_GlobalCenv*_T7;struct Cyc_Port_Cenv*_T8;struct Cyc_Absyn_Vardecl*_T9;struct _tuple0*_TA;struct Cyc_Port_Cenv*_TB;struct Cyc_Absyn_Vardecl*_TC;struct _tuple0*_TD;_Bool _TE;struct Cyc_Port_Cenv*_TF;struct Cyc_Absyn_Vardecl*_T10;struct _tuple0*_T11;struct _tuple13 _T12;struct _tuple13 _T13;struct Cyc_Port_Cenv*_T14;struct Cyc_Port_GlobalCenv*_T15;_Bool _T16;struct Cyc_Port_Cenv*_T17;struct Cyc_Absyn_Vardecl*_T18;struct _tuple0*_T19;_Bool _T1A;struct Cyc_Port_Cenv*_T1B;void*_T1C;void*_T1D;struct Cyc_Absyn_Vardecl*_T1E;struct Cyc_Absyn_Tqual _T1F;_Bool _T20;struct Cyc_Absyn_Vardecl*_T21;struct Cyc_Absyn_Tqual _T22;unsigned _T23;void*_T24;struct Cyc_Absyn_Vardecl*_T25;struct Cyc_Absyn_Tqual _T26;_Bool _T27;void*_T28;struct Cyc_Port_Cenv*_T29;struct Cyc_Absyn_Vardecl*_T2A;void*_T2B;void*_T2C;struct Cyc_Absyn_Vardecl*_T2D;struct Cyc_Absyn_Exp*_T2E;uintptr_t _T2F;struct Cyc_Absyn_Vardecl*_T30;struct Cyc_Port_Cenv*_T31;struct Cyc_Absyn_Vardecl*_T32;void*_T33;struct Cyc_Absyn_Exp*_T34;void*_T35;void*_T36;struct Cyc_Port_Cenv*_T37;struct Cyc_Port_Cenv*_T38;struct Cyc_Absyn_Decl*_T39;_Bool _T3A;struct Cyc_Port_Cenv*_T3B;struct Cyc_Absyn_Fndecl*_T3C;struct _tuple0*_T3D;struct Cyc_Port_Cenv*_T3E;struct Cyc_Absyn_Fndecl*_T3F;struct _tuple0*_T40;_Bool _T41;struct Cyc_Port_Cenv*_T42;struct Cyc_Absyn_Fndecl*_T43;struct _tuple0*_T44;struct Cyc_Absyn_Fndecl*_T45;struct Cyc_Absyn_FnInfo _T46;struct Cyc_Absyn_Fndecl*_T47;struct Cyc_Absyn_FnInfo _T48;const struct _CycFn*_T49;struct Cyc_List_List*_T4A;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4B;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4C;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4D;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4E;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4F;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T50;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T51;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T52;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T53;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T54;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T55;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T56;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T57;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T58;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T59;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5A;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5B;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5C;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5D;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5E;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5F;struct Cyc_List_List*_T60;uintptr_t _T61;struct Cyc_List_List*_T62;void*_T63;struct _tuple8*_T64;struct Cyc_Port_Cenv*_T65;struct Cyc_Port_GlobalCenv*_T66;_Bool _T67;struct Cyc_Port_Cenv*_T68;void*_T69;void*_T6A;struct Cyc_Absyn_Tqual _T6B;_Bool _T6C;struct Cyc_Absyn_Tqual _T6D;unsigned _T6E;void*_T6F;struct Cyc_Absyn_Tqual _T70;_Bool _T71;struct Cyc_List_List*_T72;struct _tuple21*_T73;struct Cyc_List_List*_T74;struct Cyc_List_List*_T75;struct Cyc_Absyn_Fndecl*_T76;struct _tuple0*_T77;struct Cyc_Port_Cenv*_T78;struct Cyc_Absyn_Fndecl*_T79;struct _tuple0*_T7A;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T7B;void*_T7C;void*_T7D;void*_T7E;struct Cyc_List_List*_T7F;uintptr_t _T80;struct Cyc_List_List*_T81;void*_T82;struct _tuple21*_T83;struct Cyc_Port_Cenv*_T84;struct _tuple0*_T85;void*_T86;void*_T87;void*_T88;struct Cyc_List_List*_T89;struct Cyc_Port_Cenv*_T8A;struct Cyc_Absyn_Fndecl*_T8B;struct Cyc_Absyn_Stmt*_T8C;_Bool _T8D;void*_T8E;const struct _CycFn*_T8F;struct Cyc_Dict_Dict*_T90;struct Cyc_Dict_Dict*_T91;void*_T92;struct Cyc_Port_Cenv*_T93;struct Cyc_Dict_Dict _T94;_Bool _T95;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T96;void*_T97;void*_T98;struct Cyc_Port_Cenv*_T99;struct Cyc_Absyn_Fndecl*_T9A;struct _tuple0*_T9B;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T9C;void*_T9D;void*_T9E;void*_T9F;struct _tuple17*_TA0;uintptr_t _TA1;struct _tuple17*_TA2;struct _tuple13*_TA3;void*_TA4;void*_TA5;void*_TA6;void*_TA7;struct Cyc_Port_Cenv*_TA8;struct Cyc_Dict_Dict _TA9;_Bool _TAA;void*_TAB;void*_TAC;struct Cyc_Port_Cenv*_TAD;struct Cyc_Absyn_Typedefdecl*_TAE;void*_TAF;struct Cyc_Absyn_Typedefdecl*_TB0;struct _tuple0*_TB1;struct Cyc_Port_Cenv*_TB2;struct Cyc_Absyn_Typedefdecl*_TB3;struct _tuple0*_TB4;void*_TB5;void*_TB6;struct Cyc_Port_Cenv*_TB7;struct Cyc_Absyn_Aggrdecl*_TB8;struct Cyc_Absyn_Aggrdecl*_TB9;struct _tuple0*_TBA;struct Cyc_Absyn_Aggrdecl*_TBB;struct Cyc_Absyn_Aggrdecl*_TBC;struct Cyc_Absyn_AggrdeclImpl*_TBD;uintptr_t _TBE;struct _tuple14*_TBF;struct _tuple14 _TC0;struct Cyc_Absyn_Aggrdecl*_TC1;struct Cyc_Absyn_AggrdeclImpl*_TC2;struct Cyc_List_List*_TC3;uintptr_t _TC4;struct Cyc_List_List*_TC5;void*_TC6;struct Cyc_Port_Cenv*_TC7;struct Cyc_Port_GlobalCenv*_TC8;_Bool _TC9;struct Cyc_Port_Cenv*_TCA;void*_TCB;void*_TCC;struct Cyc_Absyn_Aggrfield*_TCD;struct Cyc_Absyn_Tqual _TCE;_Bool _TCF;struct Cyc_Absyn_Aggrfield*_TD0;struct Cyc_Absyn_Tqual _TD1;unsigned _TD2;void*_TD3;struct Cyc_Absyn_Aggrfield*_TD4;struct Cyc_Absyn_Tqual _TD5;_Bool _TD6;struct Cyc_Port_Cenv*_TD7;struct Cyc_Absyn_Aggrfield*_TD8;void*_TD9;struct Cyc_List_List*_TDA;void*_TDB;struct Cyc_Port_Cfield*_TDC;struct Cyc_List_List*_TDD;struct Cyc_List_List*_TDE;struct Cyc_Port_Cfield*_TDF;struct Cyc_Absyn_Aggrfield*_TE0;struct Cyc_List_List*_TE1;struct _tuple14*_TE2;struct _tuple14 _TE3;struct Cyc_List_List*_TE4;struct _tuple14*_TE5;struct Cyc_Port_Cenv*_TE6;struct Cyc_Absyn_Enumdecl*_TE7;struct _tuple0*_TE8;struct Cyc_Absyn_Enumdecl*_TE9;struct Cyc_Core_Opt*_TEA;uintptr_t _TEB;struct Cyc_Absyn_Enumdecl*_TEC;struct Cyc_Core_Opt*_TED;void*_TEE;struct Cyc_List_List*_TEF;uintptr_t _TF0;struct Cyc_List_List*_TF1;void*_TF2;struct Cyc_Absyn_Enumfield*_TF3;struct _tuple0*_TF4;struct Cyc_Port_Cenv*_TF5;struct Cyc_List_List*_TF6;void*_TF7;struct Cyc_Absyn_Enumfield*_TF8;struct _tuple0*_TF9;struct Cyc_Absyn_Enumdecl*_TFA;struct _tuple0*_TFB;struct Cyc_Absyn_Enumdecl*_TFC;void*_TFD;void*_TFE;void*_TFF;struct Cyc_List_List*_T100;struct Cyc_Port_Cenv*_T101;struct Cyc_Port_Cenv*_T102;struct Cyc_Port_GlobalCenv*_T103;_Bool _T104;struct Cyc___cycFILE*_T105;struct _fat_ptr _T106;struct _fat_ptr _T107;struct Cyc_Port_Cenv*_T108;_T0= d;{
void*_T109=_T0->r;struct Cyc_Absyn_Enumdecl*_T10A;struct Cyc_Absyn_Aggrdecl*_T10B;struct Cyc_Absyn_Typedefdecl*_T10C;struct Cyc_Absyn_Fndecl*_T10D;struct Cyc_Absyn_Vardecl*_T10E;_T1= (int*)_T109;_T2= *_T1;switch(_T2){case 13: _T3= env;_T4= _T3->gcenv;
# 1860
_T4->porting= (_Bool)1;_T5= env;
return _T5;case 14: _T6= env;_T7= _T6->gcenv;
# 1863
_T7->porting= (_Bool)0;_T8= env;
return _T8;case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T10F=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T109;_T10E= _T10F->f1;}{struct Cyc_Absyn_Vardecl*vd=_T10E;_T9= vd;_TA= _T9->name;
# 1866
({__typeof__(Cyc_Absyn_Loc_n())_T10F=Cyc_Absyn_Loc_n();(*_TA).f0= _T10F;});_TB= env;_TC= vd;_TD= _TC->name;_TE= 
# 1870
Cyc_Port_declared_var(_TB,_TD);if(!_TE)goto _TL1B4;_TF= env;_T10= vd;_T11= _T10->name;{
struct _tuple16 _T10F=Cyc_Port_lookup_var(_TF,_T11);unsigned _T110;struct _tuple13 _T111;_T111= _T10F.f0;_T110= _T10F.f1;{struct _tuple13 p=_T111;unsigned loc=_T110;void*_T112;void*_T113;_T12= p;_T113= _T12.f0;_T13= p;_T112= _T13.f1;{void*q=_T113;void*t=_T112;
# 1873
void*q2;_T14= env;_T15= _T14->gcenv;_T16= _T15->porting;
if(!_T16)goto _TL1B6;_T17= env;_T18= vd;_T19= _T18->name;_T1A= Cyc_Port_isfn(_T17,_T19);if(_T1A)goto _TL1B6;else{goto _TL1B8;}
_TL1B8: q2= Cyc_Port_var();_T1B= env;_T1C= q2;_T1E= vd;_T1F= _T1E->tq;_T20= _T1F.print_const;
if(!_T20)goto _TL1B9;_T1D= Cyc_Port_const_ct();goto _TL1BA;_TL1B9: _T1D= Cyc_Port_notconst_ct();_TL1BA: _T21= vd;_T22= _T21->tq;_T23= _T22.loc;Cyc_Port_register_const_cvar(_T1B,_T1C,_T1D,_T23);goto _TL1B7;
# 1883
_TL1B6: _T25= vd;_T26= _T25->tq;_T27= _T26.print_const;if(!_T27)goto _TL1BB;_T24= Cyc_Port_const_ct();goto _TL1BC;_TL1BB: _T24= Cyc_Port_notconst_ct();_TL1BC: q2= _T24;_TL1B7:
# 1885
 Cyc_Port_unifies(q,q2);_T28= t;_T29= env;_T2A= vd;_T2B= _T2A->type;_T2C= 
Cyc_Port_type_to_ctype(_T29,_T2B);Cyc_Port_unifies(_T28,_T2C);_T2D= vd;_T2E= _T2D->initializer;_T2F= (uintptr_t)_T2E;
if(!_T2F)goto _TL1BD;_T30= vd;{
struct Cyc_Absyn_Exp*e=_T30->initializer;_T31= env;_T32= vd;_T33= _T32->type;_T34= e;_T35= 
Cyc_Port_gen_initializer(_T31,_T33,_T34);_T36= t;Cyc_Port_leq(_T35,_T36);}goto _TL1BE;_TL1BD: _TL1BE: _T37= env;
# 1891
return _T37;}}}
# 1893
_TL1B4: _T38= env;_T39= d;_T3A= (_Bool)1;_T3B= Cyc_Port_gen_localdecl(_T38,_T39,_T3A);return _T3B;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T10F=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T109;_T10D= _T10F->f1;}{struct Cyc_Absyn_Fndecl*fd=_T10D;_T3C= fd;_T3D= _T3C->name;
# 1899
({__typeof__(Cyc_Absyn_Loc_n())_T10F=Cyc_Absyn_Loc_n();(*_T3D).f0= _T10F;});{
struct _tuple17*predeclared=0;_T3E= env;_T3F= fd;_T40= _T3F->name;_T41= 
# 1902
Cyc_Port_declared_var(_T3E,_T40);if(!_T41)goto _TL1BF;_T42= env;_T43= fd;_T44= _T43->name;
predeclared= Cyc_Port_lookup_full_var(_T42,_T44);goto _TL1C0;_TL1BF: _TL1C0: _T45= fd;_T46= _T45->i;{
# 1905
void*rettype=_T46.ret_type;_T47= fd;_T48= _T47->i;{
struct Cyc_List_List*args=_T48.args;_T49= & Cyc_Port_make_targ__fn;_T4A= args;{
struct Cyc_List_List*targs=Cyc_List_map(_T49,_T4A);
struct Cyc_Absyn_FnType_Absyn_Type_struct*fntype;fntype= _cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T4B= fntype;_T4B->tag= 6;_T4C= fntype;_T4C->f1.tvars= 0;_T4D= fntype;_T4D->f1.effect= 0;_T4E= fntype;({__typeof__(Cyc_Absyn_empty_tqual(0U))_T10F=Cyc_Absyn_empty_tqual(0U);_T4E->f1.ret_tqual= _T10F;});_T4F= fntype;_T4F->f1.ret_type= rettype;_T50= fntype;_T50->f1.args= targs;_T51= fntype;_T51->f1.c_varargs= (_Bool)0;_T52= fntype;_T52->f1.cyc_varargs= 0;_T53= fntype;
_T53->f1.qual_bnd= 0;_T54= fntype;_T54->f1.attributes= 0;_T55= fntype;_T55->f1.checks_clause= 0;_T56= fntype;_T56->f1.checks_assn= 0;_T57= fntype;_T57->f1.requires_clause= 0;_T58= fntype;_T58->f1.requires_assn= 0;_T59= fntype;_T59->f1.ensures_clause= 0;_T5A= fntype;
_T5A->f1.ensures_assn= 0;_T5B= fntype;_T5B->f1.throws_clause= 0;_T5C= fntype;_T5C->f1.throws_assn= 0;_T5D= fntype;_T5D->f1.return_value= 0;_T5E= fntype;_T5E->f1.arg_vardecls= 0;_T5F= fntype;_T5F->f1.effconstr= 0;{
# 1913
struct Cyc_Port_Cenv*fn_env=Cyc_Port_set_cpos(env,2U);
void*c_rettype=Cyc_Port_type_to_ctype(fn_env,rettype);
struct Cyc_List_List*c_args=0;
struct Cyc_List_List*c_arg_types=0;{
struct Cyc_List_List*xs=args;_TL1C4: _T60= xs;_T61= (uintptr_t)_T60;if(_T61)goto _TL1C2;else{goto _TL1C3;}
_TL1C2: _T62= xs;_T63= _T62->hd;_T64= (struct _tuple8*)_T63;{struct _tuple8 _T10F=*_T64;void*_T110;struct Cyc_Absyn_Tqual _T111;struct _fat_ptr*_T112;_T112= _T10F.f0;_T111= _T10F.f1;_T110= _T10F.f2;{struct _fat_ptr*x=_T112;struct Cyc_Absyn_Tqual tq=_T111;void*t=_T110;
# 1921
void*ct=Cyc_Port_type_to_ctype(fn_env,t);
void*tqv;_T65= env;_T66= _T65->gcenv;_T67= _T66->porting;
if(!_T67)goto _TL1C5;
tqv= Cyc_Port_var();_T68= env;_T69= tqv;_T6B= tq;_T6C= _T6B.print_const;
if(!_T6C)goto _TL1C7;_T6A= Cyc_Port_const_ct();goto _TL1C8;_TL1C7: _T6A= Cyc_Port_notconst_ct();_TL1C8: _T6D= tq;_T6E= _T6D.loc;Cyc_Port_register_const_cvar(_T68,_T69,_T6A,_T6E);goto _TL1C6;
# 1932
_TL1C5: _T70= tq;_T71= _T70.print_const;if(!_T71)goto _TL1C9;_T6F= Cyc_Port_const_ct();goto _TL1CA;_TL1C9: _T6F= Cyc_Port_notconst_ct();_TL1CA: tqv= _T6F;_TL1C6:{struct Cyc_List_List*_T113=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple21*_T114=_cycalloc(sizeof(struct _tuple21));
# 1934
_T114->f0= x;_T114->f1= t;_T114->f2= tqv;_T114->f3= ct;_T73= (struct _tuple21*)_T114;}_T113->hd= _T73;_T113->tl= c_args;_T72= (struct Cyc_List_List*)_T113;}c_args= _T72;{struct Cyc_List_List*_T113=_cycalloc(sizeof(struct Cyc_List_List));
_T113->hd= ct;_T113->tl= c_arg_types;_T74= (struct Cyc_List_List*)_T113;}c_arg_types= _T74;}}_T75= xs;
# 1917
xs= _T75->tl;goto _TL1C4;_TL1C3:;}
# 1937
c_args= Cyc_List_imp_rev(c_args);
c_arg_types= Cyc_List_imp_rev(c_arg_types);{
void*ctype=Cyc_Port_fn_ct(c_rettype,c_arg_types);_T76= fd;_T77= _T76->name;
# 1943
({__typeof__(Cyc_Absyn_Loc_n())_T10F=Cyc_Absyn_Loc_n();(*_T77).f0= _T10F;});_T78= fn_env;_T79= fd;_T7A= _T79->name;_T7B= fntype;_T7C= (void*)_T7B;_T7D= 
Cyc_Port_const_ct();_T7E= ctype;fn_env= Cyc_Port_add_var(_T78,_T7A,_T7C,_T7D,_T7E,0U);
Cyc_Port_add_return_type(fn_env,c_rettype);{
struct Cyc_List_List*xs=c_args;_TL1CE: _T7F= xs;_T80= (uintptr_t)_T7F;if(_T80)goto _TL1CC;else{goto _TL1CD;}
_TL1CC: _T81= xs;_T82= _T81->hd;_T83= (struct _tuple21*)_T82;{struct _tuple21 _T10F=*_T83;void*_T110;void*_T111;void*_T112;struct _fat_ptr*_T113;_T113= _T10F.f0;_T112= _T10F.f1;_T111= _T10F.f2;_T110= _T10F.f3;{struct _fat_ptr*x=_T113;void*t=_T112;void*q=_T111;void*ct=_T110;_T84= fn_env;{struct _tuple0*_T114=_cycalloc(sizeof(struct _tuple0));
({__typeof__(Cyc_Absyn_Loc_n())_T115=Cyc_Absyn_Loc_n();_T114->f0= _T115;});({__typeof__(_check_null(x))_T115=_check_null(x);_T114->f1= _T115;});_T85= (struct _tuple0*)_T114;}_T86= t;_T87= q;_T88= ct;fn_env= Cyc_Port_add_var(_T84,_T85,_T86,_T87,_T88,0U);}}_T89= xs;
# 1946
xs= _T89->tl;goto _TL1CE;_TL1CD:;}_T8A= fn_env;_T8B= fd;_T8C= _T8B->body;
# 1950
Cyc_Port_gen_stmt(_T8A,_T8C);_T8D= (_Bool)0;_T8E= ctype;
# 1955
Cyc_Port_generalize(_T8D,_T8E);_T8F= & Cyc_strptrcmp__fn;{
# 1962
struct Cyc_Dict_Dict counts=Cyc_Dict_empty(_T8F);_T90= & counts;_T91= (struct Cyc_Dict_Dict*)_T90;_T92= ctype;
Cyc_Port_region_counts(_T91,_T92);_T93= env;_T94= counts;_T95= (_Bool)1;_T96= fntype;_T97= (void*)_T96;_T98= ctype;
# 1966
Cyc_Port_register_rgns(_T93,_T94,_T95,_T97,_T98);_T99= fn_env;_T9A= fd;_T9B= _T9A->name;_T9C= fntype;_T9D= (void*)_T9C;_T9E= 
Cyc_Port_const_ct();_T9F= ctype;env= Cyc_Port_add_var(_T99,_T9B,_T9D,_T9E,_T9F,0U);_TA0= predeclared;_TA1= (uintptr_t)_TA0;
if(!_TA1)goto _TL1CF;_TA2= predeclared;{
# 1975
struct _tuple17 _T10F=*_TA2;void*_T110;void*_T111;void*_T112;_T112= _T10F.f0;_TA3= _T10F.f1;{struct _tuple13 _T113=*_TA3;_T111= _T113.f0;_T110= _T113.f1;}{void*orig_type=_T112;void*q2=_T111;void*t2=_T110;_TA4= q2;_TA5= 
Cyc_Port_const_ct();Cyc_Port_unifies(_TA4,_TA5);_TA6= t2;_TA7= 
Cyc_Port_instantiate(ctype);Cyc_Port_unifies(_TA6,_TA7);_TA8= env;_TA9= counts;_TAA= (_Bool)1;_TAB= orig_type;_TAC= ctype;
# 1979
Cyc_Port_register_rgns(_TA8,_TA9,_TAA,_TAB,_TAC);}}goto _TL1D0;_TL1CF: _TL1D0: _TAD= env;
# 1981
return _TAD;}}}}}}}}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T10F=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T109;_T10C= _T10F->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T10C;_TAE= td;_TAF= _TAE->defn;{
# 1987
void*t=_check_null(_TAF);
void*ct=Cyc_Port_type_to_ctype(env,t);_TB0= td;_TB1= _TB0->name;
({__typeof__(Cyc_Absyn_Loc_n())_T10F=Cyc_Absyn_Loc_n();(*_TB1).f0= _T10F;});_TB2= env;_TB3= td;_TB4= _TB3->name;_TB5= t;_TB6= ct;
Cyc_Port_add_typedef(_TB2,_TB4,_TB5,_TB6);_TB7= env;
return _TB7;}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T10F=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T109;_T10B= _T10F->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T10B;_TB8= ad;{
# 1997
struct _tuple0*name=_TB8->name;_TB9= ad;_TBA= _TB9->name;
({__typeof__(Cyc_Absyn_Loc_n())_T10F=Cyc_Absyn_Loc_n();(*_TBA).f0= _T10F;});{
struct _tuple14*previous;
struct Cyc_List_List*curr=0;_TBB= ad;{
enum Cyc_Absyn_AggrKind _T10F=_TBB->kind;if(_T10F!=Cyc_Absyn_StructA)goto _TL1D1;
# 2003
previous= Cyc_Port_lookup_struct_decl(env,name);goto _LL20;_TL1D1:
# 2006
 previous= Cyc_Port_lookup_union_decl(env,name);goto _LL20;_LL20:;}_TBC= ad;_TBD= _TBC->impl;_TBE= (uintptr_t)_TBD;
# 2009
if(!_TBE)goto _TL1D3;_TBF= previous;_TC0= *_TBF;{
struct Cyc_List_List*cf=_TC0.f1;_TC1= ad;_TC2= _TC1->impl;{
struct Cyc_List_List*fields=_TC2->fields;_TL1D8: _TC3= fields;_TC4= (uintptr_t)_TC3;if(_TC4)goto _TL1D6;else{goto _TL1D7;}
_TL1D6: _TC5= fields;_TC6= _TC5->hd;{struct Cyc_Absyn_Aggrfield*f=(struct Cyc_Absyn_Aggrfield*)_TC6;
void*qv;_TC7= env;_TC8= _TC7->gcenv;_TC9= _TC8->porting;
if(!_TC9)goto _TL1D9;
qv= Cyc_Port_var();_TCA= env;_TCB= qv;_TCD= f;_TCE= _TCD->tq;_TCF= _TCE.print_const;
if(!_TCF)goto _TL1DB;_TCC= Cyc_Port_const_ct();goto _TL1DC;_TL1DB: _TCC= Cyc_Port_notconst_ct();_TL1DC: _TD0= f;_TD1= _TD0->tq;_TD2= _TD1.loc;Cyc_Port_register_const_cvar(_TCA,_TCB,_TCC,_TD2);goto _TL1DA;
# 2025
_TL1D9: _TD4= f;_TD5= _TD4->tq;_TD6= _TD5.print_const;if(!_TD6)goto _TL1DD;_TD3= Cyc_Port_const_ct();goto _TL1DE;_TL1DD: _TD3= Cyc_Port_notconst_ct();_TL1DE: qv= _TD3;_TL1DA: _TD7= env;_TD8= f;_TD9= _TD8->type;{
# 2027
void*ct=Cyc_Port_type_to_ctype(_TD7,_TD9);
if(cf==0)goto _TL1DF;_TDA= cf;_TDB= _TDA->hd;_TDC= (struct Cyc_Port_Cfield*)_TDB;{
struct Cyc_Port_Cfield _T10F=*_TDC;void*_T110;void*_T111;_T111= _T10F.qual;_T110= _T10F.type;{void*qv2=_T111;void*ct2=_T110;_TDD= cf;
cf= _TDD->tl;
Cyc_Port_unifies(qv,qv2);
Cyc_Port_unifies(ct,ct2);}}goto _TL1E0;_TL1DF: _TL1E0:{struct Cyc_List_List*_T10F=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Port_Cfield*_T110=_cycalloc(sizeof(struct Cyc_Port_Cfield));
# 2034
_T110->qual= qv;_TE0= f;_T110->f= _TE0->name;_T110->type= ct;_TDF= (struct Cyc_Port_Cfield*)_T110;}_T10F->hd= _TDF;_T10F->tl= curr;_TDE= (struct Cyc_List_List*)_T10F;}curr= _TDE;}}_TE1= fields;
# 2011
fields= _TE1->tl;goto _TL1D8;_TL1D7:;}
# 2036
curr= Cyc_List_imp_rev(curr);_TE2= previous;_TE3= *_TE2;_TE4= _TE3.f1;
if(_TE4!=0)goto _TL1E1;_TE5= previous;
(*_TE5).f1= curr;goto _TL1E2;_TL1E1: _TL1E2:;}goto _TL1D4;_TL1D3: _TL1D4: _TE6= env;
# 2041
return _TE6;}}}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T10F=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T109;_T10A= _T10F->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T10A;_TE7= ed;_TE8= _TE7->name;
# 2046
({__typeof__(Cyc_Absyn_Loc_n())_T10F=Cyc_Absyn_Loc_n();(*_TE8).f0= _T10F;});_TE9= ed;_TEA= _TE9->fields;_TEB= (uintptr_t)_TEA;
# 2048
if(!_TEB)goto _TL1E3;_TEC= ed;_TED= _TEC->fields;_TEE= _TED->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_TEE;_TL1E8: _TEF= fs;_TF0= (uintptr_t)_TEF;if(_TF0)goto _TL1E6;else{goto _TL1E7;}
_TL1E6: _TF1= fs;_TF2= _TF1->hd;_TF3= (struct Cyc_Absyn_Enumfield*)_TF2;_TF4= _TF3->name;({__typeof__(Cyc_Absyn_Loc_n())_T10F=Cyc_Absyn_Loc_n();(*_TF4).f0= _T10F;});_TF5= env;_TF6= fs;_TF7= _TF6->hd;_TF8= (struct Cyc_Absyn_Enumfield*)_TF7;_TF9= _TF8->name;_TFA= ed;_TFB= _TFA->name;_TFC= ed;_TFD= 
Cyc_Absyn_enum_type(_TFB,_TFC);_TFE= Cyc_Port_const_ct();_TFF= Cyc_Port_arith_ct();env= Cyc_Port_add_var(_TF5,_TF9,_TFD,_TFE,_TFF,0U);_T100= fs;
# 2049
fs= _T100->tl;goto _TL1E8;_TL1E7:;}goto _TL1E4;_TL1E3: _TL1E4: _T101= env;
# 2053
return _T101;}default: _T102= env;_T103= _T102->gcenv;_T104= _T103->porting;
# 2055
if(!_T104)goto _TL1E9;_T105= Cyc_stderr;_T106= 
# 2058
_tag_fat("Warning: Cyclone declaration found in code to be ported -- skipping.",sizeof(char),69U);_T107= _tag_fat(0U,sizeof(void*),0);
# 2056
Cyc_fprintf(_T105,_T106,_T107);goto _TL1EA;_TL1E9: _TL1EA: _T108= env;
# 2059
return _T108;};}}
# 2064
static struct Cyc_Port_Cenv*Cyc_Port_gen_topdecls(struct Cyc_Port_Cenv*env,struct Cyc_List_List*ds){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_Port_Cenv*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Decl*_T5;struct Cyc_List_List*_T6;struct Cyc_Port_Cenv*_T7;
_TL1EE: _T0= ds;_T1= (uintptr_t)_T0;if(_T1)goto _TL1EC;else{goto _TL1ED;}
_TL1EC: _T2= env;_T3= ds;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Decl*)_T4;env= Cyc_Port_gen_topdecl(_T2,_T5);_T6= ds;
# 2065
ds= _T6->tl;goto _TL1EE;_TL1ED: _T7= env;
# 2067
return _T7;}void* __attribute__((weak )) Cyc_Port_cmp_edit__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Port_cmp_edit((struct Cyc_Port_Edit*)a0,(struct Cyc_Port_Edit*)a1));}const struct _CycFn Cyc_Port_cmp_edit__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Port_cmp_edit__entry,(void(*)(void))Cyc_Port_cmp_edit};
# 2070
static struct Cyc_List_List*Cyc_Port_gen_edits(struct Cyc_Session_Session*sess,struct Cyc_List_List*ds){struct Cyc_Port_Cenv*_T0;struct Cyc_List_List*_T1;struct Cyc_Port_Cenv*_T2;struct Cyc_Port_GlobalCenv*_T3;struct Cyc_Port_Cenv*_T4;struct Cyc_Port_GlobalCenv*_T5;struct Cyc_Port_Cenv*_T6;struct Cyc_Port_GlobalCenv*_T7;struct Cyc_Port_Cenv*_T8;struct Cyc_Port_GlobalCenv*_T9;struct Cyc_Port_Cenv*_TA;struct Cyc_Port_GlobalCenv*_TB;struct Cyc_List_List*_TC;uintptr_t _TD;struct Cyc_List_List*_TE;void*_TF;struct _tuple19*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;uintptr_t _T13;struct Cyc_List_List*_T14;void*_T15;struct _tuple19*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;uintptr_t _T19;struct Cyc_List_List*_T1A;void*_T1B;struct _tuple19*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;uintptr_t _T1F;struct Cyc_List_List*_T20;void*_T21;struct _tuple19*_T22;_Bool _T23;unsigned _T24;int*_T25;unsigned _T26;struct Cyc_List_List*_T27;struct Cyc_Port_Edit*_T28;struct Cyc_List_List*_T29;struct Cyc_Port_Edit*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;uintptr_t _T2D;struct Cyc_List_List*_T2E;void*_T2F;struct _tuple19*_T30;_Bool _T31;unsigned _T32;int*_T33;unsigned _T34;struct Cyc_List_List*_T35;struct Cyc_Port_Edit*_T36;struct Cyc_List_List*_T37;struct Cyc_Port_Edit*_T38;struct Cyc_List_List*_T39;struct Cyc_List_List*_T3A;uintptr_t _T3B;struct Cyc_List_List*_T3C;void*_T3D;struct _tuple19*_T3E;_Bool _T3F;unsigned _T40;int*_T41;unsigned _T42;struct Cyc_List_List*_T43;struct Cyc_Port_Edit*_T44;struct Cyc_List_List*_T45;struct Cyc_Port_Edit*_T46;struct Cyc_List_List*_T47;const struct _CycFn*_T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;uintptr_t _T4B;struct Cyc_List_List*_T4C;void*_T4D;struct Cyc_Port_Edit*_T4E;unsigned _T4F;struct Cyc_List_List*_T50;struct Cyc_List_List*_T51;_T0= 
# 2072
Cyc_Port_initial_cenv(sess);_T1= ds;{struct Cyc_Port_Cenv*env=Cyc_Port_gen_topdecls(_T0,_T1);_T2= env;_T3= _T2->gcenv;{
# 2074
struct Cyc_List_List*ptrs=_T3->pointer_edits;_T4= env;_T5= _T4->gcenv;{
struct Cyc_List_List*consts=_T5->qualifier_edits;_T6= env;_T7= _T6->gcenv;{
struct Cyc_List_List*zts=_T7->zeroterm_edits;_T8= env;_T9= _T8->gcenv;{
struct Cyc_List_List*edits=_T9->edits;_TA= env;_TB= _TA->gcenv;{
struct Cyc_List_List*localvars=_TB->vardecl_locs;{
# 2104
struct Cyc_List_List*ps=ptrs;_TL1F2: _TC= ps;_TD= (uintptr_t)_TC;if(_TD)goto _TL1F0;else{goto _TL1F1;}
_TL1F0: _TE= ps;_TF= _TE->hd;_T10= (struct _tuple19*)_TF;{struct _tuple19 _T52=*_T10;unsigned _T53;void*_T54;void*_T55;_T55= _T52.f0;_T54= _T52.f1;_T53= _T52.f2;{void*new_ctype=_T55;void*orig_ctype=_T54;unsigned loc=_T53;
Cyc_Port_unifies(new_ctype,orig_ctype);}}_T11= ps;
# 2104
ps= _T11->tl;goto _TL1F2;_TL1F1:;}{
# 2108
struct Cyc_List_List*cs=consts;_TL1F6: _T12= cs;_T13= (uintptr_t)_T12;if(_T13)goto _TL1F4;else{goto _TL1F5;}
_TL1F4: _T14= cs;_T15= _T14->hd;_T16= (struct _tuple19*)_T15;{struct _tuple19 _T52=*_T16;unsigned _T53;void*_T54;void*_T55;_T55= _T52.f0;_T54= _T52.f1;_T53= _T52.f2;{void*new_qual=_T55;void*old_qual=_T54;unsigned loc=_T53;
Cyc_Port_unifies(new_qual,old_qual);}}_T17= cs;
# 2108
cs= _T17->tl;goto _TL1F6;_TL1F5:;}{
# 2112
struct Cyc_List_List*zs=zts;_TL1FA: _T18= zs;_T19= (uintptr_t)_T18;if(_T19)goto _TL1F8;else{goto _TL1F9;}
_TL1F8: _T1A= zs;_T1B= _T1A->hd;_T1C= (struct _tuple19*)_T1B;{struct _tuple19 _T52=*_T1C;unsigned _T53;void*_T54;void*_T55;_T55= _T52.f0;_T54= _T52.f1;_T53= _T52.f2;{void*new_zt=_T55;void*old_zt=_T54;unsigned loc=_T53;
Cyc_Port_unifies(new_zt,old_zt);}}_T1D= zs;
# 2112
zs= _T1D->tl;goto _TL1FA;_TL1F9:;}
# 2118
_TL1FE: _T1E= ptrs;_T1F= (uintptr_t)_T1E;if(_T1F)goto _TL1FC;else{goto _TL1FD;}
_TL1FC: _T20= ptrs;_T21= _T20->hd;_T22= (struct _tuple19*)_T21;{struct _tuple19 _T52=*_T22;unsigned _T53;void*_T54;void*_T55;_T55= _T52.f0;_T54= _T52.f1;_T53= _T52.f2;{void*new_ctype=_T55;void*orig_ctype=_T54;unsigned loc=_T53;_T23= 
Cyc_Port_unifies(new_ctype,orig_ctype);if(_T23)goto _TL1FF;else{goto _TL201;}_TL201: _T24= loc;if(!_T24)goto _TL1FF;{
void*_T56=Cyc_Port_compress_ct(orig_ctype);_T25= (int*)_T56;_T26= *_T25;switch(_T26){case 2:{struct Cyc_List_List*_T57=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Port_Edit*_T58=_cycalloc(sizeof(struct Cyc_Port_Edit));
# 2123
_T58->loc= loc;({__typeof__(_tag_fat("?",sizeof(char),2U))_T59=_tag_fat("?",sizeof(char),2U);_T58->old_string= _T59;});({__typeof__(_tag_fat("*",sizeof(char),2U))_T59=_tag_fat("*",sizeof(char),2U);_T58->new_string= _T59;});_T28= (struct Cyc_Port_Edit*)_T58;}_T57->hd= _T28;_T57->tl= edits;_T27= (struct Cyc_List_List*)_T57;}edits= _T27;goto _LLC;case 3:{struct Cyc_List_List*_T57=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Port_Edit*_T58=_cycalloc(sizeof(struct Cyc_Port_Edit));
# 2126
_T58->loc= loc;({__typeof__(_tag_fat("",sizeof(char),1U))_T59=_tag_fat("",sizeof(char),1U);_T58->old_string= _T59;});({__typeof__(_tag_fat("@fat ",sizeof(char),6U))_T59=_tag_fat("@fat ",sizeof(char),6U);_T58->new_string= _T59;});_T2A= (struct Cyc_Port_Edit*)_T58;}_T57->hd= _T2A;_T57->tl= edits;_T29= (struct Cyc_List_List*)_T57;}edits= _T29;goto _LLC;default: goto _LLC;}_LLC:;}goto _TL200;_TL1FF: _TL200:;}}_T2B= ptrs;
# 2118
ptrs= _T2B->tl;goto _TL1FE;_TL1FD:
# 2134
 _TL206: _T2C= consts;_T2D= (uintptr_t)_T2C;if(_T2D)goto _TL204;else{goto _TL205;}
_TL204: _T2E= consts;_T2F= _T2E->hd;_T30= (struct _tuple19*)_T2F;{struct _tuple19 _T52=*_T30;unsigned _T53;void*_T54;void*_T55;_T55= _T52.f0;_T54= _T52.f1;_T53= _T52.f2;{void*new_qual=_T55;void*old_qual=_T54;unsigned loc=_T53;_T31= 
Cyc_Port_unifies(new_qual,old_qual);if(_T31)goto _TL207;else{goto _TL209;}_TL209: _T32= loc;if(!_T32)goto _TL207;{
void*_T56=Cyc_Port_compress_ct(old_qual);_T33= (int*)_T56;_T34= *_T33;switch(_T34){case 1:{struct Cyc_List_List*_T57=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Port_Edit*_T58=_cycalloc(sizeof(struct Cyc_Port_Edit));
# 2139
_T58->loc= loc;({__typeof__(_tag_fat("const ",sizeof(char),7U))_T59=_tag_fat("const ",sizeof(char),7U);_T58->old_string= _T59;});({__typeof__(_tag_fat("",sizeof(char),1U))_T59=_tag_fat("",sizeof(char),1U);_T58->new_string= _T59;});_T36= (struct Cyc_Port_Edit*)_T58;}_T57->hd= _T36;_T57->tl= edits;_T35= (struct Cyc_List_List*)_T57;}edits= _T35;goto _LL16;case 0:{struct Cyc_List_List*_T57=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Port_Edit*_T58=_cycalloc(sizeof(struct Cyc_Port_Edit));
# 2142
_T58->loc= loc;({__typeof__(_tag_fat("",sizeof(char),1U))_T59=_tag_fat("",sizeof(char),1U);_T58->old_string= _T59;});({__typeof__(_tag_fat("const ",sizeof(char),7U))_T59=_tag_fat("const ",sizeof(char),7U);_T58->new_string= _T59;});_T38= (struct Cyc_Port_Edit*)_T58;}_T57->hd= _T38;_T57->tl= edits;_T37= (struct Cyc_List_List*)_T57;}edits= _T37;goto _LL16;default: goto _LL16;}_LL16:;}goto _TL208;_TL207: _TL208:;}}_T39= consts;
# 2134
consts= _T39->tl;goto _TL206;_TL205:
# 2150
 _TL20E: _T3A= zts;_T3B= (uintptr_t)_T3A;if(_T3B)goto _TL20C;else{goto _TL20D;}
_TL20C: _T3C= zts;_T3D= _T3C->hd;_T3E= (struct _tuple19*)_T3D;{struct _tuple19 _T52=*_T3E;unsigned _T53;void*_T54;void*_T55;_T55= _T52.f0;_T54= _T52.f1;_T53= _T52.f2;{void*new_zt=_T55;void*old_zt=_T54;unsigned loc=_T53;_T3F= 
Cyc_Port_unifies(new_zt,old_zt);if(_T3F)goto _TL20F;else{goto _TL211;}_TL211: _T40= loc;if(!_T40)goto _TL20F;{
void*_T56=Cyc_Port_compress_ct(old_zt);_T41= (int*)_T56;_T42= *_T41;switch(_T42){case 8:{struct Cyc_List_List*_T57=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Port_Edit*_T58=_cycalloc(sizeof(struct Cyc_Port_Edit));
# 2155
_T58->loc= loc;({__typeof__(_tag_fat("@nozeroterm ",sizeof(char),13U))_T59=_tag_fat("@nozeroterm ",sizeof(char),13U);_T58->old_string= _T59;});({__typeof__(_tag_fat("",sizeof(char),1U))_T59=_tag_fat("",sizeof(char),1U);_T58->new_string= _T59;});_T44= (struct Cyc_Port_Edit*)_T58;}_T57->hd= _T44;_T57->tl= edits;_T43= (struct Cyc_List_List*)_T57;}edits= _T43;goto _LL20;case 9:{struct Cyc_List_List*_T57=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Port_Edit*_T58=_cycalloc(sizeof(struct Cyc_Port_Edit));
# 2158
_T58->loc= loc;({__typeof__(_tag_fat("@zeroterm ",sizeof(char),11U))_T59=_tag_fat("@zeroterm ",sizeof(char),11U);_T58->old_string= _T59;});({__typeof__(_tag_fat("",sizeof(char),1U))_T59=_tag_fat("",sizeof(char),1U);_T58->new_string= _T59;});_T46= (struct Cyc_Port_Edit*)_T58;}_T57->hd= _T46;_T57->tl= edits;_T45= (struct Cyc_List_List*)_T57;}edits= _T45;goto _LL20;default: goto _LL20;}_LL20:;}goto _TL210;_TL20F: _TL210:;}}_T47= zts;
# 2150
zts= _T47->tl;goto _TL20E;_TL20D: _T48= & Cyc_Port_cmp_edit__fn;_T49= edits;
# 2167
edits= Cyc_List_merge_sort(_T48,_T49);
# 2169
_TL213: _T4A= edits;_T4B= (uintptr_t)_T4A;if(_T4B)goto _TL216;else{goto _TL215;}_TL216: _T4C= edits;_T4D= _T4C->hd;_T4E= (struct Cyc_Port_Edit*)_T4D;_T4F= _T4E->loc;if(_T4F==0U)goto _TL214;else{goto _TL215;}
# 2173
_TL214: _T50= edits;edits= _T50->tl;goto _TL213;_TL215: _T51= edits;
# 2175
return _T51;}}}}}}}static unsigned Cyc_Port_get_seg(struct Cyc_Port_Edit*);static void*Cyc_Port_get_seg__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Port_get_seg((struct Cyc_Port_Edit*)a0));}static const struct _CycFn Cyc_Port_get_seg__fn={(void(*)(void))Cyc_Port_get_seg__entry,(void(*)(void))Cyc_Port_get_seg};
# 2180
void Cyc_Port_port(struct Cyc_Session_Session*sess,struct Cyc_List_List*ds){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;uintptr_t _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Port_Edit*_T7;struct Cyc_List_List*_T8;void*_T9;struct _fat_ptr*_TA;struct Cyc_String_pa_PrintArg_struct _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc_String_pa_PrintArg_struct _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;
struct Cyc_List_List*edits=Cyc_Port_gen_edits(sess,ds);_T0= & Cyc_Port_get_seg__fn;_T1= edits;{
struct Cyc_List_List*locs=Cyc_List_map(_T0,_T1);
Cyc_Position_use_gcc_style_location= (_Bool)0;_T2= 
Cyc_Position_strings_of_segments(locs);{struct Cyc_List_List*slocs=Cyc_List_imp_rev(_T2);
_TL21A: _T3= edits;_T4= (uintptr_t)_T3;if(_T4)goto _TL218;else{goto _TL219;}
_TL218: _T5= edits;_T6= _T5->hd;_T7= (struct Cyc_Port_Edit*)_T6;{struct Cyc_Port_Edit _T12=*_T7;struct _fat_ptr _T13;struct _fat_ptr _T14;unsigned _T15;_T15= _T12.loc;_T14= _T12.old_string;_T13= _T12.new_string;{unsigned loc=_T15;struct _fat_ptr s1=_T14;struct _fat_ptr s2=_T13;_T8= 
_check_null(slocs);_T9= _T8->hd;_TA= (struct _fat_ptr*)_T9;{struct _fat_ptr sloc=*_TA;{struct Cyc_String_pa_PrintArg_struct _T16;_T16.tag= 0;
_T16.f1= sloc;_TB= _T16;}{struct Cyc_String_pa_PrintArg_struct _T16=_TB;{struct Cyc_String_pa_PrintArg_struct _T17;_T17.tag= 0;_T17.f1= s1;_TC= _T17;}{struct Cyc_String_pa_PrintArg_struct _T17=_TC;{struct Cyc_String_pa_PrintArg_struct _T18;_T18.tag= 0;_T18.f1= s2;_TD= _T18;}{struct Cyc_String_pa_PrintArg_struct _T18=_TD;void*_T19[3];_T19[0]= & _T16;_T19[1]= & _T17;_T19[2]= & _T18;_TE= _tag_fat("%s: insert `%s' for `%s'\n",sizeof(char),26U);_TF= _tag_fat(_T19,sizeof(void*),3);Cyc_printf(_TE,_TF);}}}}}}_T10= edits;
# 2185
edits= _T10->tl;_T11= slocs;slocs= _T11->tl;goto _TL21A;_TL219:;}}}
