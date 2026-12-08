#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Failure[8U];struct Cyc_Core_Failure_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Impossible[11U];struct Cyc_Core_Impossible_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Not_found[10U];
# 183 "./cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;
# 329 "./cyclone/library/std/core.h"
void Cyc_Core_rethrow(void*);
# 37 "./cyclone/library/std/cycboot.h"
extern int Cyc_open(const char*,int,struct _fat_ptr);struct Cyc___cycFILE;
# 50
extern struct Cyc___cycFILE*Cyc_stdout;
# 52
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 78
extern int Cyc_fclose(struct Cyc___cycFILE*);
# 87
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 97
extern struct Cyc___cycFILE*Cyc_fopen(const char*,const char*);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 103
extern int Cyc_fputc(int,struct Cyc___cycFILE*);
# 105
extern int Cyc_fputs(const char*,struct Cyc___cycFILE*);
# 222
extern int Cyc_vfprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 297
extern int isspace(int);
# 307
extern int toupper(int);
# 315
extern int system(const char*);
extern void exit(int);
# 327
extern int mkdir(const char*,unsigned short);
# 330
extern int close(int);
# 332
extern struct _fat_ptr Cyc_getcwd(struct _fat_ptr,size_t);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 173
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);struct _tuple0{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 291
extern struct _tuple0 Cyc_List_split(struct Cyc_List_List*);
# 317
extern _Bool Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
extern int Cyc_strncmp(struct _fat_ptr,struct _fat_ptr,size_t);
# 64
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);
# 66
extern struct _fat_ptr Cyc_strconcat_l(struct Cyc_List_List*);
# 68
extern struct _fat_ptr Cyc_str_sepstr(struct Cyc_List_List*,struct _fat_ptr);
# 107
extern struct _fat_ptr Cyc_strdup(struct _fat_ptr);
# 112
extern struct _fat_ptr Cyc_substring(struct _fat_ptr,size_t,size_t);struct Cyc_Fn_Function{const struct _CycFn*f;void*env;};
# 55 "./cyclone/library/std/position.h"
extern struct Cyc_Fn_Function*Cyc_Position_set_resolver(struct Cyc_Fn_Function*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_MallocInfo;struct Cyc_Absyn_PtrLoc;
# 156 "./cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;unsigned loc;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple1*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 617 "./cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 652
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct{int tag;struct _fat_ptr*f1;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};
# 692
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;_Bool fat_result;_Bool inline_call;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;_Bool f4;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple1*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1105
extern void*Cyc_Absyn_size_type;
# 1108
extern void*Cyc_Absyn_ptrdiff_type;
# 1307
struct Cyc_Absyn_Decl*Cyc_Absyn_new_decl(void*,unsigned);
# 1359
struct Cyc_Absyn_Decl*Cyc_Absyn_lookup_decl(struct Cyc_List_List*,struct _fat_ptr*);struct _tuple12{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;};
# 1365
struct _tuple12 Cyc_Absyn_aggr_kinded_name(union Cyc_Absyn_AggrInfo);
# 1373
struct _tuple1*Cyc_Absyn_binding2qvar(void*);struct Cyc_Absynpp_Params{_Bool expand_typedefs;_Bool qvar_to_Cids;_Bool add_cyc_prefix;_Bool decls_first;_Bool rewrite_temp_tvars;_Bool print_all_tvars;_Bool print_all_kinds;_Bool print_all_effects;_Bool print_using_stmts;_Bool print_externC_stmts;_Bool print_full_evars;_Bool print_zeroterm;_Bool generate_line_directives;_Bool use_curr_namespace;struct Cyc_List_List*curr_namespace;};
# 77 "./cyclone/library/compiler/absynpp.h"
extern struct Cyc_Absynpp_Params Cyc_Absynpp_cyc_params_r;
# 79
void Cyc_Absynpp_decllist2file(struct Cyc_Absynpp_Params*,struct Cyc_List_List*,struct Cyc___cycFILE*);
# 85
struct _fat_ptr Cyc_Absynpp_typ2string(void*);struct Cyc_Iter_Iter{void*env;const struct _CycFn*next;};
# 37 "./cyclone/library/std/iter.h"
_Bool Cyc_Iter_next(struct Cyc_Iter_Iter,void*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);
# 90
extern int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*);struct Cyc_Set_Set;
# 50 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_empty(const struct _CycFn*);
# 64
extern struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*,void*);
# 76
extern struct Cyc_Set_Set*Cyc_Set_union_two(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 83
extern struct Cyc_Set_Set*Cyc_Set_diff(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 86
extern struct Cyc_Set_Set*Cyc_Set_delete(struct Cyc_Set_Set*,void*);
# 95
extern int Cyc_Set_cardinality(struct Cyc_Set_Set*);
# 98
extern _Bool Cyc_Set_is_empty(struct Cyc_Set_Set*);
# 101
extern _Bool Cyc_Set_member(struct Cyc_Set_Set*,void*);
# 138
extern void*Cyc_Set_choose(struct Cyc_Set_Set*);
# 142
extern struct Cyc_Iter_Iter Cyc_Set_make_iter(struct _RegionHandle*,struct Cyc_Set_Set*);struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;struct Cyc___cycFILE;
# 96 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stdout;
# 98
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 136
extern int Cyc_fclose(struct Cyc___cycFILE*);
# 145
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 159
extern struct Cyc___cycFILE*Cyc_fopen(const char*,const char*);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 165
extern int Cyc_fputc(int,struct Cyc___cycFILE*);
# 167
extern int Cyc_fputs(const char*,struct Cyc___cycFILE*);
# 308
extern int Cyc_vfprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_Context;
# 118 "./cyclone/library/compiler/warn.h"
struct Cyc_Warn_Context*Cyc_Warn_reset(struct _fat_ptr);
# 120
extern int Cyc_Warn_print_warnings;struct _tuple15{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple15 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 69 "./cyclone/library/compiler/session.h"
struct Cyc_Session_Session*Cyc_Session_new_session(struct Cyc_Warn_Context*);
# 35 "./cyclone/library/compiler/binding.h"
void Cyc_Binding_resolve_all(struct Cyc_Session_Session*,struct Cyc_List_List*);struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;struct Cyc_List_List*sized_uses;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_Session_Session*sess;struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;_Bool allow_valueof: 1;_Bool in_extern_c_include: 1;_Bool in_tempest: 1;_Bool tempest_generalize: 1;_Bool in_extern_c_inc_repeat: 1;};
# 73 "./cyclone/library/compiler/tcenv.h"
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_tc_init(struct Cyc_Session_Session*);struct Cyc_Tc_TcContext{struct Cyc_Session_Session*sess;_Bool debug;struct _fat_ptr tc_msg;int stmt_temps;int override_tvars;};
# 40 "./cyclone/library/compiler/tc.h"
struct Cyc_Tc_TcContext*Cyc_Tc_tc_init(struct Cyc_Session_Session*);
# 42
void Cyc_Tc_tc(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,_Bool,struct Cyc_List_List*);struct Cyc_Lex_Lines;
# 19 "./cyclone/library/compiler/lex.h"
struct Cyc_Lex_Lines*Cyc_Lex_new_lines (void);
# 25
struct Cyc_Fn_Function*Cyc_Lex_resolver(struct Cyc_Lex_Lines*);
# 27 "./cyclone/library/compiler/parse.h"
struct Cyc_List_List*Cyc_Parse_parse_file(struct Cyc_Session_Session*,struct Cyc_Lex_Lines*,_Bool,struct Cyc___cycFILE*);struct Cyc_Arg_Set_spec_Arg_Spec_struct{int tag;_Bool*f1;};struct Cyc_Arg_String_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};
# 66 "./cyclone/library/std/arg.h"
extern void Cyc_Arg_usage(struct Cyc_List_List*,struct _fat_ptr);
# 69
extern size_t Cyc_Arg_current;
# 71
extern void Cyc_Arg_parse(struct Cyc_List_List*,const struct _CycFn*,const struct _CycFn*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Buffer_t;
# 49 "./cyclone/library/std/buffer.h"
extern struct Cyc_Buffer_t*Cyc_Buffer_create(size_t);
# 57
extern struct _fat_ptr Cyc_Buffer_contents(struct Cyc_Buffer_t*);
# 80
extern void Cyc_Buffer_add_char(struct Cyc_Buffer_t*,char);
# 91
extern void Cyc_Buffer_add_string(struct Cyc_Buffer_t*,struct _fat_ptr);
# 29 "./cyclone/library/std/filename.h"
extern struct _fat_ptr Cyc_Filename_concat(struct _fat_ptr,struct _fat_ptr);
# 33
extern struct _fat_ptr Cyc_Filename_chop_extension(struct _fat_ptr);
# 39
extern struct _fat_ptr Cyc_Filename_dirname(struct _fat_ptr);
# 42
extern struct _fat_ptr Cyc_Filename_basename(struct _fat_ptr);extern char Cyc_Lexing_Error[6U];struct Cyc_Lexing_Error_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_Lexing_lexbuf{const struct _CycFn*refill_buff;void*refill_state;struct _fat_ptr lex_buffer;int lex_buffer_len;int lex_abs_pos;int lex_start_pos;int lex_curr_pos;int lex_last_pos;int lex_last_action;_Bool lex_eof_reached;};
# 78 "./cyclone/library/std/lexing.h"
extern struct Cyc_Lexing_lexbuf*Cyc_Lexing_from_file(struct Cyc___cycFILE*);
# 82
extern struct _fat_ptr Cyc_Lexing_lexeme(struct Cyc_Lexing_lexbuf*);
extern char Cyc_Lexing_lexeme_char(struct Cyc_Lexing_lexbuf*,int);
extern int Cyc_Lexing_lexeme_start(struct Cyc_Lexing_lexbuf*);
extern int Cyc_Lexing_lexeme_end(struct Cyc_Lexing_lexbuf*);
# 82 "cyclone/tools/buildlib/buildlib.cyl"
enum Cyc_name_kind{Cyc_NK_Tag =0U,Cyc_NK_Ident =1U};
# 87
static struct _fat_ptr Cyc_nk2str(enum Cyc_name_kind kind){enum Cyc_name_kind _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;_T0= kind;_T1= (int)_T0;switch(_T1){case Cyc_NK_Tag: _T2= 
# 90
_tag_fat("tag",sizeof(char),4U);return _T2;case Cyc_NK_Ident: _T3= 
# 92
_tag_fat("",sizeof(char),1U);return _T3;default: _T4= 
# 94
_tag_fat("<invalid>",sizeof(char),10U);return _T4;};}static char _TmpG0[4U]="gcc";
# 98
static struct _fat_ptr Cyc_cyclone_cc={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 4U};
# 100
static _Bool Cyc_do_setjmp=(_Bool)0;
static _Bool Cyc_verbose=(_Bool)0;
# 103
struct Cyc___cycFILE*Cyc_log_file=0;
struct Cyc___cycFILE*Cyc_cstubs_file=0;
struct Cyc___cycFILE*Cyc_cycstubs_file=0;
# 107
int Cyc_log(struct _fat_ptr fmt,struct _fat_ptr ap){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct Cyc___cycFILE*_T3;int _T4;
# 110
if(Cyc_log_file!=0)goto _TL1;_T0= Cyc_stderr;_T1= 
_tag_fat("Internal error: log file is NULL\n",sizeof(char),34U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);
exit(1);goto _TL2;_TL1: _TL2: {
# 114
int x=Cyc_vfprintf(Cyc_log_file,fmt,ap);_T3= 
_check_null(Cyc_log_file);Cyc_fflush(_T3);_T4= x;
return _T4;}}
# 119
static struct _fat_ptr*Cyc_current_source=0;
static struct Cyc_List_List*Cyc_current_args=0;
static struct Cyc_Set_Set**Cyc_current_targets=0;
static void Cyc_add_target(struct _fat_ptr*sptr){struct Cyc_Set_Set**_T0;struct Cyc_Set_Set**_T1;struct Cyc_Set_Set*_T2;struct _fat_ptr*_T3;void*_T4;{struct Cyc_Set_Set**_T5=_cycalloc(sizeof(struct Cyc_Set_Set*));_T1= 
_check_null(Cyc_current_targets);_T2= *_T1;_T3= sptr;_T4= (void*)_T3;({__typeof__(Cyc_Set_insert(_T2,_T4))_T6=Cyc_Set_insert(_T2,_T4);*_T5= _T6;});_T0= (struct Cyc_Set_Set**)_T5;}Cyc_current_targets= _T0;}
# 125
static struct Cyc_Set_Set**Cyc_headers_to_do=0;struct _tuple16{struct _fat_ptr*f0;struct Cyc_Set_Set*f1;};
# 129
struct _tuple16*Cyc_line(struct Cyc_Lexing_lexbuf*);
int Cyc_macroname(struct Cyc_Lexing_lexbuf*);
int Cyc_args(struct Cyc_Lexing_lexbuf*);
int Cyc_token(struct Cyc_Lexing_lexbuf*);
int Cyc_string(struct Cyc_Lexing_lexbuf*);
# 135
struct Cyc___cycFILE*Cyc_slurp_out=0;
# 137
int Cyc_slurp_string(struct Cyc_Lexing_lexbuf*);
# 139
int Cyc_asm_string(struct Cyc_Lexing_lexbuf*);
int Cyc_asm_comment(struct Cyc_Lexing_lexbuf*);struct _tuple17{struct _fat_ptr f0;struct _fat_ptr*f1;};
# 143
struct _tuple17*Cyc_suck_line(struct Cyc_Lexing_lexbuf*);
int Cyc_suck_macroname(struct Cyc_Lexing_lexbuf*);
int Cyc_suck_restofline(struct Cyc_Lexing_lexbuf*);
struct _fat_ptr Cyc_current_line={(void*)0,(void*)0,(void*)(0 + 0)};struct _tuple18{struct _fat_ptr f0;struct _fat_ptr f1;};struct _tuple19{struct _fat_ptr*f0;struct _fat_ptr*f1;};struct _tuple20{struct _fat_ptr f0;struct Cyc_List_List*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;struct Cyc_List_List*f5;struct Cyc_List_List*f6;struct Cyc_List_List*f7;};
# 159
struct _tuple20*Cyc_spec(struct Cyc_Lexing_lexbuf*);
int Cyc_commands(struct Cyc_Lexing_lexbuf*);
int Cyc_snarfsymbols(struct Cyc_Lexing_lexbuf*);
int Cyc_block(struct Cyc_Lexing_lexbuf*);
int Cyc_block_string(struct Cyc_Lexing_lexbuf*);
int Cyc_block_comment(struct Cyc_Lexing_lexbuf*);
struct _fat_ptr Cyc_current_headerfile={(void*)0,(void*)0,(void*)(0 + 0)};
struct Cyc_List_List*Cyc_snarfed_symbols=0;
struct Cyc_List_List*Cyc_current_symbols=0;
struct Cyc_List_List*Cyc_current_user_defs=0;
struct Cyc_List_List*Cyc_current_cstubs=0;
struct Cyc_List_List*Cyc_current_cycstubs=0;
struct Cyc_List_List*Cyc_current_hstubs=0;
struct Cyc_List_List*Cyc_current_omit_symbols=0;
struct Cyc_List_List*Cyc_current_cpp=0;
struct Cyc_Buffer_t*Cyc_specbuf=0;
struct _fat_ptr Cyc_current_symbol={(void*)0,(void*)0,(void*)(0 + 0)};
_Bool Cyc_rename_current_symbol=(_Bool)0;
int Cyc_braces_to_match=0;
int Cyc_parens_to_match=0;
# 180
int Cyc_numdef=0;
# 182
static struct Cyc_List_List*Cyc_cppargs=0;static char _TmpG1[14U]="BUILDLIB_sym_";
# 184
struct _fat_ptr Cyc_user_prefix={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 14U};
static struct _fat_ptr*Cyc_add_user_prefix(struct _fat_ptr*symbol){struct _fat_ptr _T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr*_T4;_T0= Cyc_user_prefix;_T1= symbol;_T2= *_T1;_T3= 
Cyc_strconcat(_T0,_T2);{struct _fat_ptr s=_T3;{struct _fat_ptr*_T5=_cycalloc(sizeof(struct _fat_ptr));
*_T5= s;_T4= (struct _fat_ptr*)_T5;}return _T4;}}
# 189
static struct _fat_ptr Cyc_remove_user_prefix(struct _fat_ptr symbol){int _T0;struct Cyc_String_pa_PrintArg_struct _T1;struct Cyc___cycFILE*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;size_t _T7;size_t _T8;size_t _T9;size_t _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;
size_t prefix_len=Cyc_strlen(Cyc_user_prefix);_T0= 
Cyc_strncmp(symbol,Cyc_user_prefix,prefix_len);if(_T0==0)goto _TL3;{struct Cyc_String_pa_PrintArg_struct _TD;_TD.tag= 0;
_TD.f1= symbol;_T1= _TD;}{struct Cyc_String_pa_PrintArg_struct _TD=_T1;void*_TE[1];_TE[0]= & _TD;_T2= Cyc_stderr;_T3= _tag_fat("Internal error: bad user type name %s\n",sizeof(char),39U);_T4= _tag_fat(_TE,sizeof(void*),1);Cyc_fprintf(_T2,_T3,_T4);}_T5= symbol;
return _T5;_TL3: _T6= symbol;_T7= prefix_len;_T8= 
# 195
Cyc_strlen(symbol);_T9= prefix_len;_TA= _T8 - _T9;_TB= Cyc_substring(_T6,_T7,_TA);_TC= _TB;return _TC;}
# 198
static void Cyc_rename_decl(struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Aggrdecl*_T3;struct _tuple1*_T4;struct _fat_ptr*_T5;struct Cyc_Absyn_Aggrdecl*_T6;struct _tuple1*_T7;struct _tuple1 _T8;struct _fat_ptr*_T9;struct _fat_ptr _TA;struct Cyc_Absyn_Enumdecl*_TB;struct _tuple1*_TC;struct _fat_ptr*_TD;struct Cyc_Absyn_Enumdecl*_TE;struct _tuple1*_TF;struct _tuple1 _T10;struct _fat_ptr*_T11;struct _fat_ptr _T12;struct Cyc_Absyn_Typedefdecl*_T13;struct _tuple1*_T14;struct _fat_ptr*_T15;struct Cyc_Absyn_Typedefdecl*_T16;struct _tuple1*_T17;struct _tuple1 _T18;struct _fat_ptr*_T19;struct _fat_ptr _T1A;struct Cyc___cycFILE*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;_T0= d;{
void*_T1E=_T0->r;struct Cyc_Absyn_Typedefdecl*_T1F;struct Cyc_Absyn_Enumdecl*_T20;struct Cyc_Absyn_Aggrdecl*_T21;_T1= (int*)_T1E;_T2= *_T1;switch(_T2){case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T22=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T1E;_T21= _T22->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T21;_T3= ad;_T4= _T3->name;{struct _fat_ptr*_T22=_cycalloc(sizeof(struct _fat_ptr));_T6= ad;_T7= _T6->name;_T8= *_T7;_T9= _T8.f1;_TA= *_T9;
# 201
({__typeof__(Cyc_remove_user_prefix(_TA))_T23=Cyc_remove_user_prefix(_TA);*_T22= _T23;});_T5= (struct _fat_ptr*)_T22;}(*_T4).f1= _T5;goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T22=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T1E;_T20= _T22->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T20;_TB= ed;_TC= _TB->name;{struct _fat_ptr*_T22=_cycalloc(sizeof(struct _fat_ptr));_TE= ed;_TF= _TE->name;_T10= *_TF;_T11= _T10.f1;_T12= *_T11;
# 204
({__typeof__(Cyc_remove_user_prefix(_T12))_T23=Cyc_remove_user_prefix(_T12);*_T22= _T23;});_TD= (struct _fat_ptr*)_T22;}(*_TC).f1= _TD;goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T22=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T1E;_T1F= _T22->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T1F;_T13= td;_T14= _T13->name;{struct _fat_ptr*_T22=_cycalloc(sizeof(struct _fat_ptr));_T16= td;_T17= _T16->name;_T18= *_T17;_T19= _T18.f1;_T1A= *_T19;
# 207
({__typeof__(Cyc_remove_user_prefix(_T1A))_T23=Cyc_remove_user_prefix(_T1A);*_T22= _T23;});_T15= (struct _fat_ptr*)_T22;}(*_T14).f1= _T15;goto _LL0;}default: _T1B= Cyc_stderr;_T1C= 
# 210
_tag_fat("Error in .cys file: bad user-defined type definition\n",sizeof(char),54U);_T1D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1B,_T1C,_T1D);
exit(1);}_LL0:;}}
# 217
const int Cyc_lex_base[365U]={0,0,75,192,305,310,311,166,312,91,27,384,28,523,637,715,829,325,92,- 3,0,- 1,- 2,- 8,- 3,1,- 2,323,- 4,2,166,- 5,605,907,312,- 6,- 8,- 4,16,945,- 3,1021,29,11,12,1135,- 3,- 4,13,1250,81,223,- 14,317,13,- 2,219,20,27,29,34,50,49,71,55,66,101,101,100,108,95,319,112,104,105,123,126,386,112,134,190,397,1365,1480,399,205,225,244,235,237,237,257,414,1595,- 9,1710,525,- 10,239,259,654,1825,- 7,1940,684,720,- 11,434,370,379,2018,2095,2172,2253,465,467,381,2328,258,267,267,265,271,281,0,14,4,2409,5,462,2417,2482,475,- 4,- 3,351,550,6,2443,7,491,2505,2543,499,746,1162,1,263,273,285,287,299,299,667,678,319,313,308,308,324,309,15,42,37,669,744,24,320,319,348,360,458,458,462,699,- 13,584,404,401,430,441,442,445,457,465,449,487,488,470,472,- 12,471,513,505,501,512,508,539,556,557,556,571,573,705,697,709,1277,586,592,591,592,595,600,603,609,611,609,623,1137,618,619,621,635,1142,1282,638,642,632,635,633,647,1256,641,643,649,662,1370,- 7,- 8,8,837,2575,9,930,2599,2637,1108,855,- 49,840,- 2,714,- 4,747,800,1139,748,798,812,1446,750,2664,2707,784,830,783,792,2777,787,797,- 36,- 42,- 37,2852,- 28,795,- 40,- 25,799,- 27,- 45,- 39,- 48,2927,2956,1465,803,960,1561,2966,2996,1580,1676,3029,3060,3098,995,1005,3168,3206,997,1007,1079,1089,1081,1119,- 6,- 34,0,3138,- 47,- 30,- 32,- 46,- 29,- 31,- 33,5,3246,823,827,1695,828,831,836,883,884,886,927,928,929,3319,3403,- 23,- 17,- 16,- 15,- 18,- 21,- 22,1797,930,- 19,- 20,- 24,- 41,- 38,- 35,- 26,1261,3485,1,924,940,946,3568,947,15,889,889,889,887,893,936,2};
const int Cyc_lex_backtrk[365U]={- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,2,- 1,- 1,- 1,- 1,2,- 1,8,- 1,3,5,- 1,- 1,6,5,- 1,- 1,- 1,7,6,- 1,6,5,2,5,0,- 1,- 1,- 1,0,- 1,2,- 1,12,13,- 1,13,13,13,13,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,11,12,2,4,4,- 1,0,0,0,2,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,2,2,8,3,5,- 1,6,5,- 1,- 1,6,5,2,8,3,5,- 1,6,5,13,13,13,13,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,9,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,6,1,9,2,4,- 1,5,4,- 1,- 1,2,- 1,48,- 1,48,48,48,48,48,48,48,48,5,7,48,48,48,48,0,48,48,- 1,- 1,- 1,0,- 1,43,- 1,- 1,42,- 1,- 1,- 1,- 1,9,7,- 1,7,7,- 1,8,9,- 1,- 1,9,5,6,5,5,- 1,4,4,4,6,6,5,5,- 1,- 1,- 1,9,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,2,- 1,1,- 1,- 1,- 1,2,1,1,- 1,- 1,- 1,- 1,- 1,- 1,- 1};
const int Cyc_lex_default[365U]={- 1,- 1,- 1,248,237,52,23,102,23,19,- 1,- 1,12,31,52,35,36,23,19,0,- 1,0,0,0,0,- 1,0,- 1,0,- 1,- 1,0,- 1,- 1,- 1,0,0,0,- 1,- 1,0,- 1,42,- 1,- 1,- 1,0,0,- 1,- 1,50,- 1,0,- 1,- 1,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,- 1,- 1,0,- 1,- 1,- 1,- 1,0,- 1,- 1,- 1,0,107,- 1,- 1,- 1,- 1,- 1,114,114,114,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,- 1,136,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,205,205,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,- 1,0,- 1,0,- 1,- 1,317,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,0,- 1,0,- 1,0,0,- 1,0,0,0,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,- 1,- 1,0,0,0,0,0,0,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,0,0,0,0,0,- 1,- 1,0,0,0,0,0,0,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1};
const int Cyc_lex_trans[3825U]={0,0,0,0,0,0,0,0,0,0,22,19,28,357,19,28,19,28,36,19,51,51,48,48,51,22,48,0,0,0,0,0,21,21,21,358,0,22,- 1,- 1,22,- 1,- 1,51,344,48,310,22,355,355,355,355,355,355,355,355,355,355,31,50,107,22,118,42,162,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,19,163,164,167,355,176,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,350,350,350,350,350,350,350,350,350,350,125,20,78,22,72,60,61,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,62,63,64,65,350,66,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,67,68,133,249,250,249,249,250,134,22,69,70,71,73,74,135,34,34,34,34,34,34,34,34,75,76,249,251,252,77,79,253,254,255,51,51,256,257,51,258,259,260,261,262,262,262,262,262,262,262,262,262,263,80,264,265,266,51,19,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,19,- 1,- 1,268,267,81,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,238,269,105,239,144,144,24,24,144,137,126,108,108,71,71,108,85,71,28,86,24,29,- 1,25,240,87,98,144,88,22,26,26,21,21,108,89,71,145,90,91,92,99,100,119,26,35,35,35,35,35,35,35,35,120,121,122,30,30,30,30,30,30,30,30,108,108,123,124,108,148,149,150,151,116,116,116,116,116,31,116,77,77,241,136,77,152,153,108,138,127,146,82,82,84,84,82,116,84,116,156,157,158,27,77,159,31,160,21,93,93,161,147,93,168,82,169,84,117,117,117,117,117,117,117,117,117,117,28,32,- 1,170,93,- 1,22,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,- 1,171,- 1,- 1,117,- 1,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,172,173,19,132,132,132,132,132,132,132,132,174,200,31,191,35,35,35,35,35,35,35,35,35,180,109,109,96,96,109,94,96,143,143,143,143,143,143,143,143,35,35,35,35,35,35,35,35,109,181,96,182,183,- 1,94,184,- 1,185,186,21,21,21,110,111,110,110,110,110,110,110,110,110,110,110,21,187,106,189,188,190,192,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,193,194,195,196,110,197,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,53,53,97,198,53,199,36,33,33,33,33,33,33,33,33,33,33,101,101,201,202,101,203,53,33,33,33,33,33,33,154,154,165,165,154,177,165,219,54,178,101,154,154,214,- 1,154,210,104,104,211,55,104,179,154,212,165,33,33,33,33,33,33,174,174,154,213,174,102,203,203,104,215,203,216,217,- 1,218,- 1,43,43,220,221,43,105,105,174,222,105,223,232,56,203,- 1,227,228,57,58,229,230,204,231,43,59,233,94,234,105,165,165,224,224,165,175,224,235,236,44,45,45,45,45,45,45,45,45,45,45,155,46,348,165,102,224,28,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,- 1,36,347,316,45,307,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,345,166,47,314,282,106,277,225,247,247,272,349,247,349,349,274,275,226,276,311,270,315,281,346,343,37,247,247,342,338,247,247,337,21,349,312,313,106,38,39,39,39,39,39,39,39,39,39,39,247,36,21,278,279,280,21,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,36,271,190,175,39,52,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,40,- 1,22,33,33,33,33,33,33,33,33,33,33,- 1,336,335,334,339,353,31,33,33,33,33,33,33,246,246,246,246,246,246,246,246,354,28,21,359,360,361,362,41,41,41,41,41,41,41,41,41,41,363,33,33,33,33,33,33,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,36,364,0,0,41,0,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,36,41,41,41,41,41,41,41,41,41,41,0,35,35,31,31,0,21,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,35,35,31,31,41,0,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,48,48,218,218,48,- 1,218,223,223,0,0,223,31,31,31,31,31,31,31,31,102,102,306,48,0,218,0,206,206,0,223,206,0,19,- 1,0,0,0,31,49,49,49,49,49,49,49,49,49,49,0,206,306,102,102,306,0,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,0,306,0,0,49,318,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,22,48,48,207,0,48,0,231,231,0,0,231,349,208,349,349,0,0,209,0,0,0,0,0,48,0,0,0,206,206,231,0,206,224,224,349,0,224,28,0,49,49,49,49,49,49,49,49,49,49,0,206,0,0,0,0,224,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,0,0,0,0,49,0,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,22,82,82,207,0,82,236,236,225,0,236,0,0,208,0,0,0,0,226,0,0,0,- 1,0,82,0,0,0,0,236,0,0,0,0,0,0,0,35,0,0,83,83,83,83,83,83,83,83,83,83,0,0,0,0,0,0,0,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,0,0,0,0,83,0,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,31,84,84,0,308,84,309,309,309,309,309,309,309,309,309,309,0,0,0,0,288,0,288,0,84,289,289,289,289,289,289,289,289,289,289,0,0,0,0,0,83,83,83,83,83,83,83,83,83,83,0,0,0,0,0,0,0,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,0,0,0,0,83,0,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,35,93,93,0,0,93,289,289,289,289,289,289,289,289,289,289,0,0,0,0,292,0,292,0,93,293,293,293,293,293,293,293,293,293,293,0,0,0,0,0,95,95,95,95,95,95,95,95,95,95,0,0,0,0,0,0,0,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,0,0,0,0,95,0,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,94,96,96,0,0,96,293,293,293,293,293,293,293,293,293,293,339,0,0,0,0,0,0,0,96,340,340,340,340,340,340,340,340,0,0,0,0,0,0,0,95,95,95,95,95,95,95,95,95,95,0,0,0,0,0,0,0,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,0,0,0,0,95,0,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,97,101,101,339,0,101,0,0,0,0,0,0,341,341,341,341,341,341,341,341,0,0,0,0,101,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,103,103,103,103,103,103,103,103,103,103,0,0,0,0,0,0,0,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,0,0,0,0,103,0,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,102,104,104,0,0,104,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,104,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,103,103,103,103,103,103,103,103,103,103,0,0,0,0,0,0,0,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,0,0,0,0,103,0,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,36,112,112,112,112,112,112,112,112,112,112,112,112,22,0,0,0,0,0,0,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,0,0,0,0,112,0,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,113,112,112,112,112,112,112,112,112,112,112,22,0,0,0,0,0,0,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,0,0,0,0,112,0,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,22,0,0,0,0,0,0,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,- 1,0,0,- 1,112,0,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,0,0,0,0,113,113,113,113,113,113,113,113,113,113,113,113,115,0,0,0,0,0,0,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,0,0,0,0,113,0,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,117,117,117,117,117,117,117,117,117,117,0,0,0,0,0,0,0,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,28,0,0,128,117,0,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,0,0,28,0,0,139,129,129,129,129,129,129,129,129,131,131,131,131,131,131,131,131,131,131,0,0,0,0,0,0,0,131,131,131,131,131,131,0,0,0,140,140,140,140,140,140,140,140,0,0,0,0,0,0,0,31,0,0,- 1,0,0,0,0,131,131,131,131,131,131,0,0,0,0,0,0,0,0,0,130,131,131,131,131,131,131,131,131,131,131,31,0,0,0,0,0,0,131,131,131,131,131,131,142,142,142,142,142,142,142,142,142,142,141,0,0,0,0,0,0,142,142,142,142,142,142,0,0,0,131,131,131,131,131,131,19,0,0,242,0,0,142,142,142,142,142,142,142,142,142,142,0,142,142,142,142,142,142,142,142,142,142,142,142,0,0,0,0,0,0,0,0,0,243,243,243,243,243,243,243,243,0,0,0,0,0,0,0,0,0,142,142,142,142,142,142,0,245,245,245,245,245,245,245,245,245,245,0,0,0,0,0,0,0,245,245,245,245,245,245,0,0,28,0,0,0,0,0,0,0,0,0,0,0,0,245,245,245,245,245,245,245,245,245,245,244,245,245,245,245,245,245,245,245,245,245,245,245,0,0,283,0,294,294,294,294,294,294,294,294,295,295,0,0,0,0,0,0,0,0,0,0,0,285,245,245,245,245,245,245,296,0,0,0,0,0,0,0,0,297,0,0,298,283,0,284,284,284,284,284,284,284,284,284,284,285,0,0,0,0,0,0,296,0,0,0,285,0,0,0,0,297,0,286,298,0,0,0,0,0,0,0,287,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,285,0,0,0,0,0,0,286,0,0,0,0,0,0,0,0,287,273,273,273,273,273,273,273,273,273,273,0,0,0,0,0,0,0,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,0,0,0,0,273,0,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,0,0,0,0,0,0,0,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,0,0,0,0,273,0,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,290,290,290,290,290,290,290,290,290,290,0,0,0,0,0,0,0,0,0,0,0,291,97,0,0,0,0,283,97,284,284,284,284,284,284,284,284,284,284,289,289,289,289,289,289,289,289,289,289,0,285,0,0,291,97,0,0,286,0,0,97,94,0,0,0,0,287,94,0,290,290,290,290,290,290,290,290,290,290,0,0,0,285,0,0,0,0,0,0,286,291,97,0,94,0,0,0,97,287,94,0,0,293,293,293,293,293,293,293,293,293,293,0,0,0,0,0,0,0,0,0,0,291,97,97,0,0,0,0,97,97,283,0,294,294,294,294,294,294,294,294,295,295,0,0,0,0,0,0,0,0,0,0,0,285,0,97,0,0,0,0,304,97,0,0,0,0,0,0,283,305,295,295,295,295,295,295,295,295,295,295,0,0,0,0,0,285,0,0,0,0,0,285,304,0,0,0,0,0,302,0,0,305,0,0,0,0,0,303,0,0,309,309,309,309,309,309,309,309,309,309,0,0,0,285,0,0,0,0,0,0,302,291,97,0,0,0,0,0,97,303,299,299,299,299,299,299,299,299,299,299,0,0,0,0,0,0,0,299,299,299,299,299,299,291,97,0,0,0,0,0,97,0,0,0,0,0,0,0,299,299,299,299,299,299,299,299,299,299,0,299,299,299,299,299,299,299,299,299,299,299,299,0,0,0,319,0,300,0,0,320,0,0,0,0,0,301,0,0,321,321,321,321,321,321,321,321,0,299,299,299,299,299,299,322,0,0,0,0,300,0,0,0,0,0,0,0,0,301,0,0,0,0,0,0,0,0,0,0,0,0,0,0,323,0,0,0,0,324,325,0,0,0,326,0,0,0,0,0,0,0,327,0,0,0,328,0,329,0,330,0,331,332,332,332,332,332,332,332,332,332,332,0,0,0,0,0,0,0,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,0,0,0,0,0,0,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,333,0,0,0,0,0,0,0,0,332,332,332,332,332,332,332,332,332,332,0,0,0,0,0,0,0,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,0,0,0,0,0,0,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,19,0,0,351,0,352,0,350,350,350,350,350,350,350,350,350,350,0,0,0,0,0,0,0,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,0,0,0,0,350,0,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,356,0,0,0,0,0,0,0,355,355,355,355,355,355,355,355,355,355,0,0,0,0,0,0,0,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,0,0,0,0,355,0,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
const int Cyc_lex_check[3825U]={- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,25,29,0,126,128,137,139,239,242,43,43,48,48,43,357,48,- 1,- 1,- 1,- 1,- 1,124,351,364,0,- 1,10,12,42,10,12,42,43,317,48,308,20,1,1,1,1,1,1,1,1,1,1,38,44,54,125,10,38,161,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,50,162,163,166,1,146,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,2,2,2,2,2,2,2,2,2,2,9,18,57,48,58,59,60,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,61,62,63,64,2,65,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,66,67,7,3,3,3,3,3,7,7,68,69,70,72,73,7,30,30,30,30,30,30,30,30,74,75,3,3,3,76,78,3,3,3,51,51,3,3,51,3,3,3,3,3,3,3,3,3,3,3,3,3,3,79,3,3,3,51,0,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,10,12,42,3,3,80,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,4,3,85,4,5,5,6,8,5,6,8,53,53,71,71,53,56,71,27,56,17,27,50,17,4,56,86,5,87,5,6,8,9,18,53,88,71,5,89,90,91,98,99,118,17,34,34,34,34,34,34,34,34,119,120,121,27,27,27,27,27,27,27,27,108,108,122,123,108,147,148,149,150,109,109,116,116,109,135,116,77,77,4,135,77,151,152,108,6,8,5,81,81,84,84,81,109,84,116,155,156,157,17,77,158,27,159,7,92,92,160,5,92,167,81,168,84,11,11,11,11,11,11,11,11,11,11,71,27,107,169,92,107,3,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,114,170,115,114,11,115,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,171,172,77,129,129,129,129,129,129,129,129,173,177,81,178,84,132,132,132,132,132,132,132,132,179,13,13,96,96,13,92,96,140,140,140,140,140,140,140,140,143,143,143,143,143,143,143,143,13,180,96,181,182,136,4,183,136,184,185,5,6,8,13,13,13,13,13,13,13,13,13,13,13,13,17,186,187,188,187,189,191,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,192,193,194,195,13,196,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,14,14,96,197,14,198,199,32,32,32,32,32,32,32,32,32,32,100,100,200,201,100,202,14,32,32,32,32,32,32,153,153,164,164,153,176,164,207,14,176,100,154,154,208,107,154,209,104,104,210,14,104,176,153,211,164,32,32,32,32,32,32,174,174,154,212,174,213,203,203,104,214,203,215,216,114,217,115,15,15,219,220,15,105,105,174,221,105,222,225,14,203,204,226,227,14,14,228,229,203,230,15,14,232,205,233,105,165,165,144,144,165,174,144,234,235,15,15,15,15,15,15,15,15,15,15,15,154,15,251,165,100,144,13,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,136,104,253,256,15,260,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,254,165,15,257,263,105,265,144,240,240,268,249,240,249,249,266,266,144,275,258,269,257,278,254,319,16,247,247,320,322,247,240,323,240,249,258,258,324,16,16,16,16,16,16,16,16,16,16,16,247,286,247,264,264,264,14,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,286,269,325,326,16,327,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,204,16,33,33,33,33,33,33,33,33,33,33,205,328,329,330,341,352,15,33,33,33,33,33,33,243,243,243,243,243,243,243,243,353,354,356,358,359,360,361,39,39,39,39,39,39,39,39,39,39,362,33,33,33,33,33,33,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,287,363,- 1,- 1,39,- 1,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,287,41,41,41,41,41,41,41,41,41,41,- 1,296,297,300,301,- 1,16,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,296,297,300,301,41,- 1,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,45,45,218,218,45,255,218,223,223,- 1,- 1,223,246,246,246,246,246,246,246,246,302,303,304,45,- 1,218,- 1,145,145,- 1,223,145,- 1,218,255,- 1,- 1,- 1,223,45,45,45,45,45,45,45,45,45,45,- 1,145,305,302,303,304,- 1,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,- 1,305,- 1,- 1,45,255,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,49,49,145,- 1,49,- 1,231,231,- 1,- 1,231,349,145,349,349,- 1,- 1,145,- 1,- 1,- 1,- 1,- 1,49,- 1,- 1,- 1,206,206,231,- 1,206,224,224,349,- 1,224,231,- 1,49,49,49,49,49,49,49,49,49,49,- 1,206,- 1,- 1,- 1,- 1,224,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,- 1,- 1,- 1,- 1,49,- 1,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,82,82,206,- 1,82,236,236,224,- 1,236,- 1,- 1,206,- 1,- 1,- 1,- 1,224,- 1,- 1,- 1,255,- 1,82,- 1,- 1,- 1,- 1,236,- 1,- 1,- 1,- 1,- 1,- 1,- 1,236,- 1,- 1,82,82,82,82,82,82,82,82,82,82,- 1,- 1,- 1,- 1,- 1,- 1,- 1,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,- 1,- 1,- 1,- 1,82,- 1,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,83,83,- 1,259,83,259,259,259,259,259,259,259,259,259,259,- 1,- 1,- 1,- 1,285,- 1,285,- 1,83,285,285,285,285,285,285,285,285,285,285,- 1,- 1,- 1,- 1,- 1,83,83,83,83,83,83,83,83,83,83,- 1,- 1,- 1,- 1,- 1,- 1,- 1,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,- 1,- 1,- 1,- 1,83,- 1,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,93,93,- 1,- 1,93,288,288,288,288,288,288,288,288,288,288,- 1,- 1,- 1,- 1,291,- 1,291,- 1,93,291,291,291,291,291,291,291,291,291,291,- 1,- 1,- 1,- 1,- 1,93,93,93,93,93,93,93,93,93,93,- 1,- 1,- 1,- 1,- 1,- 1,- 1,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,- 1,- 1,- 1,- 1,93,- 1,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,95,95,- 1,- 1,95,292,292,292,292,292,292,292,292,292,292,321,- 1,- 1,- 1,- 1,- 1,- 1,- 1,95,321,321,321,321,321,321,321,321,- 1,- 1,- 1,- 1,- 1,- 1,- 1,95,95,95,95,95,95,95,95,95,95,- 1,- 1,- 1,- 1,- 1,- 1,- 1,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,- 1,- 1,- 1,- 1,95,- 1,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,101,101,340,- 1,101,- 1,- 1,- 1,- 1,- 1,- 1,340,340,340,340,340,340,340,340,- 1,- 1,- 1,- 1,101,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,101,101,101,101,101,101,101,101,101,101,- 1,- 1,- 1,- 1,- 1,- 1,- 1,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,- 1,- 1,- 1,- 1,101,- 1,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,103,103,- 1,- 1,103,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,103,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,103,103,103,103,103,103,103,103,103,103,- 1,- 1,- 1,- 1,- 1,- 1,- 1,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,- 1,- 1,- 1,- 1,103,- 1,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,110,110,110,110,110,110,110,110,110,110,110,110,110,- 1,- 1,- 1,- 1,- 1,- 1,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,- 1,- 1,- 1,- 1,110,- 1,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,111,111,111,111,111,111,111,111,111,111,111,111,111,- 1,- 1,- 1,- 1,- 1,- 1,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,- 1,- 1,- 1,- 1,111,- 1,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,112,112,112,112,112,112,112,112,112,112,112,112,112,- 1,- 1,- 1,- 1,- 1,- 1,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,113,- 1,- 1,113,112,- 1,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,- 1,- 1,- 1,- 1,113,113,113,113,113,113,113,113,113,113,113,113,113,- 1,- 1,- 1,- 1,- 1,- 1,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,- 1,- 1,- 1,- 1,113,- 1,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,117,117,117,117,117,117,117,117,117,117,- 1,- 1,- 1,- 1,- 1,- 1,- 1,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,127,- 1,- 1,127,117,- 1,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,- 1,- 1,138,- 1,- 1,138,127,127,127,127,127,127,127,127,130,130,130,130,130,130,130,130,130,130,- 1,- 1,- 1,- 1,- 1,- 1,- 1,130,130,130,130,130,130,- 1,- 1,- 1,138,138,138,138,138,138,138,138,- 1,- 1,- 1,- 1,- 1,- 1,- 1,127,- 1,- 1,113,- 1,- 1,- 1,- 1,130,130,130,130,130,130,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,127,131,131,131,131,131,131,131,131,131,131,138,- 1,- 1,- 1,- 1,- 1,- 1,131,131,131,131,131,131,141,141,141,141,141,141,141,141,141,141,138,- 1,- 1,- 1,- 1,- 1,- 1,141,141,141,141,141,141,- 1,- 1,- 1,131,131,131,131,131,131,241,- 1,- 1,241,- 1,- 1,142,142,142,142,142,142,142,142,142,142,- 1,141,141,141,141,141,141,142,142,142,142,142,142,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,241,241,241,241,241,241,241,241,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,142,142,142,142,142,142,- 1,244,244,244,244,244,244,244,244,244,244,- 1,- 1,- 1,- 1,- 1,- 1,- 1,244,244,244,244,244,244,- 1,- 1,241,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,245,245,245,245,245,245,245,245,245,245,241,244,244,244,244,244,244,245,245,245,245,245,245,- 1,- 1,261,- 1,261,261,261,261,261,261,261,261,261,261,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,261,245,245,245,245,245,245,261,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,261,- 1,- 1,261,262,- 1,262,262,262,262,262,262,262,262,262,262,261,- 1,- 1,- 1,- 1,- 1,- 1,261,- 1,- 1,- 1,262,- 1,- 1,- 1,- 1,261,- 1,262,261,- 1,- 1,- 1,- 1,- 1,- 1,- 1,262,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,262,- 1,- 1,- 1,- 1,- 1,- 1,262,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,262,267,267,267,267,267,267,267,267,267,267,- 1,- 1,- 1,- 1,- 1,- 1,- 1,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,- 1,- 1,- 1,- 1,267,- 1,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,273,273,273,273,273,273,273,273,273,273,- 1,- 1,- 1,- 1,- 1,- 1,- 1,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,- 1,- 1,- 1,- 1,273,- 1,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,283,283,283,283,283,283,283,283,283,283,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,283,283,- 1,- 1,- 1,- 1,284,283,284,284,284,284,284,284,284,284,284,284,289,289,289,289,289,289,289,289,289,289,- 1,284,- 1,- 1,283,283,- 1,- 1,284,- 1,- 1,283,289,- 1,- 1,- 1,- 1,284,289,- 1,290,290,290,290,290,290,290,290,290,290,- 1,- 1,- 1,284,- 1,- 1,- 1,- 1,- 1,- 1,284,290,290,- 1,289,- 1,- 1,- 1,290,284,289,- 1,- 1,293,293,293,293,293,293,293,293,293,293,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,290,290,293,- 1,- 1,- 1,- 1,290,293,294,- 1,294,294,294,294,294,294,294,294,294,294,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,294,- 1,293,- 1,- 1,- 1,- 1,294,293,- 1,- 1,- 1,- 1,- 1,- 1,295,294,295,295,295,295,295,295,295,295,295,295,- 1,- 1,- 1,- 1,- 1,294,- 1,- 1,- 1,- 1,- 1,295,294,- 1,- 1,- 1,- 1,- 1,295,- 1,- 1,294,- 1,- 1,- 1,- 1,- 1,295,- 1,- 1,309,309,309,309,309,309,309,309,309,309,- 1,- 1,- 1,295,- 1,- 1,- 1,- 1,- 1,- 1,295,309,309,- 1,- 1,- 1,- 1,- 1,309,295,298,298,298,298,298,298,298,298,298,298,- 1,- 1,- 1,- 1,- 1,- 1,- 1,298,298,298,298,298,298,309,309,- 1,- 1,- 1,- 1,- 1,309,- 1,- 1,- 1,- 1,- 1,- 1,- 1,299,299,299,299,299,299,299,299,299,299,- 1,298,298,298,298,298,298,299,299,299,299,299,299,- 1,- 1,- 1,318,- 1,299,- 1,- 1,318,- 1,- 1,- 1,- 1,- 1,299,- 1,- 1,318,318,318,318,318,318,318,318,- 1,299,299,299,299,299,299,318,- 1,- 1,- 1,- 1,299,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,299,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,318,- 1,- 1,- 1,- 1,318,318,- 1,- 1,- 1,318,- 1,- 1,- 1,- 1,- 1,- 1,- 1,318,- 1,- 1,- 1,318,- 1,318,- 1,318,- 1,318,331,331,331,331,331,331,331,331,331,331,- 1,- 1,- 1,- 1,- 1,- 1,- 1,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,- 1,- 1,- 1,- 1,- 1,- 1,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,332,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,332,332,332,332,332,332,332,332,332,332,- 1,- 1,- 1,- 1,- 1,- 1,- 1,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,- 1,- 1,- 1,- 1,- 1,- 1,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,350,- 1,- 1,350,- 1,350,- 1,350,350,350,350,350,350,350,350,350,350,- 1,- 1,- 1,- 1,- 1,- 1,- 1,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,- 1,- 1,- 1,- 1,350,- 1,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,355,- 1,- 1,- 1,- 1,- 1,- 1,- 1,355,355,355,355,355,355,355,355,355,355,- 1,- 1,- 1,- 1,- 1,- 1,- 1,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,- 1,- 1,- 1,- 1,355,- 1,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1};
int Cyc_lex_engine(int start_state,struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lexing_lexbuf*_T0;struct Cyc_Lexing_lexbuf*_T1;struct Cyc_Lexing_lexbuf*_T2;struct Cyc_Lexing_lexbuf*_T3;int _T4;_Bool _T5;const int*_T6;int _T7;size_t _T8;const char*_T9;const int*_TA;int _TB;int _TC;const int*_TD;int _TE;size_t _TF;struct Cyc_Lexing_lexbuf*_T10;struct Cyc_Lexing_lexbuf*_T11;struct Cyc_Lexing_lexbuf*_T12;struct Cyc_Lexing_lexbuf*_T13;int _T14;struct Cyc_Lexing_lexbuf*_T15;int _T16;struct Cyc_Lexing_lexbuf*_T17;_Bool _T18;int _T19;int _T1A;struct Cyc_Lexing_lexbuf*_T1B;struct _fat_ptr _T1C;struct Cyc_Lexing_lexbuf*_T1D;int _T1E;int _T1F;size_t _T20;unsigned char*_T21;char*_T22;char _T23;int _T24;int _T25;const int*_T26;int _T27;size_t _T28;const char*_T29;const int*_T2A;int _T2B;int _T2C;const int*_T2D;int _T2E;size_t _T2F;const int*_T30;int _T31;size_t _T32;struct Cyc_Lexing_lexbuf*_T33;struct Cyc_Lexing_lexbuf*_T34;struct Cyc_Lexing_lexbuf*_T35;int _T36;int _T37;struct Cyc_Lexing_Error_exn_struct*_T38;void*_T39;struct Cyc_Lexing_lexbuf*_T3A;int _T3B;struct Cyc_Lexing_lexbuf*_T3C;
# 224
int state;int base;int backtrk;
int c;
state= start_state;
# 228
if(state < 0)goto _TL6;_T0= lbuf;_T1= lbuf;_T2= lbuf;
# 230
_T1->lex_start_pos= _T2->lex_curr_pos;_T0->lex_last_pos= _T1->lex_start_pos;_T3= lbuf;
_T3->lex_last_action= - 1;goto _TL7;
# 234
_TL6: _T4= - state;state= _T4 - 1;_TL7:
# 236
 _TL8: _T5= (_Bool)1;if(_T5)goto _TL9;else{goto _TLA;}
_TL9: _T6= Cyc_lex_base;_T7= state;_T8= (size_t)_T7;_T9= _check_known_subscript_notnull(_T6,365U,sizeof(int),_T8);_TA= (const int*)_T9;base= *_TA;
if(base >= 0)goto _TLB;_TB= - base;_TC= _TB - 1;return _TC;_TLB: _TD= Cyc_lex_backtrk;_TE= state;_TF= (size_t)_TE;
# 240
backtrk= _TD[_TF];
if(backtrk < 0)goto _TLD;_T10= lbuf;_T11= lbuf;
_T10->lex_last_pos= _T11->lex_curr_pos;_T12= lbuf;
_T12->lex_last_action= backtrk;goto _TLE;_TLD: _TLE: _T13= lbuf;_T14= _T13->lex_curr_pos;_T15= lbuf;_T16= _T15->lex_buffer_len;
# 246
if(_T14 < _T16)goto _TLF;_T17= lbuf;_T18= _T17->lex_eof_reached;
if(_T18)goto _TL11;else{goto _TL13;}
_TL13: _T19= - state;_T1A= _T19 - 1;return _T1A;
# 250
_TL11: c= 256;goto _TL10;
# 253
_TLF: _T1B= lbuf;_T1C= _T1B->lex_buffer;_T1D= lbuf;_T1E= _T1D->lex_curr_pos;_T1D->lex_curr_pos= _T1E + 1;_T1F= _T1E;_T20= (size_t)_T1F;_T21= _check_fat_subscript(_T1C,sizeof(char),_T20);_T22= (char*)_T21;_T23= *_T22;c= (int)_T23;_T24= c;_T25= - 1;
if(_T24!=_T25)goto _TL14;c= 256;goto _TL15;
# 256
_TL14: if(c >= 0)goto _TL16;c= 256 + c;goto _TL17;_TL16: _TL17: _TL15: _TL10: _T26= Cyc_lex_check;_T27= base + c;_T28= (size_t)_T27;_T29= _check_known_subscript_notnull(_T26,3825U,sizeof(int),_T28);_T2A= (const int*)_T29;_T2B= *_T2A;_T2C= state;
# 259
if(_T2B!=_T2C)goto _TL18;_T2D= Cyc_lex_trans;_T2E= base + c;_T2F= (size_t)_T2E;
state= _T2D[_T2F];goto _TL19;
# 262
_TL18: _T30= Cyc_lex_default;_T31= state;_T32= (size_t)_T31;state= _T30[_T32];_TL19:
# 264
 if(state >= 0)goto _TL1A;_T33= lbuf;_T34= lbuf;
_T33->lex_curr_pos= _T34->lex_last_pos;_T35= lbuf;_T36= _T35->lex_last_action;_T37= - 1;
if(_T36!=_T37)goto _TL1C;{struct Cyc_Lexing_Error_exn_struct*_T3D=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T3D->tag= Cyc_Lexing_Error;
({__typeof__(_tag_fat("empty token",sizeof(char),12U))_T3E=_tag_fat("empty token",sizeof(char),12U);_T3D->f1= _T3E;});_T38= (struct Cyc_Lexing_Error_exn_struct*)_T3D;}_T39= (void*)_T38;_rethrow(_T39);goto _TL1D;
# 269
_TL1C: _T3A= lbuf;_T3B= _T3A->lex_last_action;return _T3B;_TL1D: goto _TL1B;
# 274
_TL1A: if(c!=256)goto _TL1E;_T3C= lbuf;_T3C->lex_eof_reached= (_Bool)0;goto _TL1F;_TL1E: _TL1F: _TL1B: goto _TL8;_TLA:;}struct _tuple16;
# 278
struct _tuple16*Cyc_line_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct Cyc_Set_Set**_T2;struct Cyc_Set_Set**_T3;struct Cyc_Set_Set*_T4;struct Cyc_List_List*_T5;void*_T6;struct _fat_ptr*_T7;void*_T8;struct Cyc_List_List*_T9;struct _tuple16*_TA;struct Cyc_Set_Set**_TB;struct _tuple16*_TC;struct Cyc_Lexing_lexbuf*_TD;void(*_TE)(void);void(*_TF)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T10;void*_T11;struct _tuple16*_T12;struct Cyc_Lexing_Error_exn_struct*_T13;void*_T14;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 226 "cyclone/tools/buildlib/buildlib.cyl"
 Cyc_macroname(lexbuf);
_TL24: if(Cyc_current_args!=0)goto _TL22;else{goto _TL23;}
_TL22:{struct Cyc_Set_Set**_T15=_cycalloc(sizeof(struct Cyc_Set_Set*));_T3= _check_null(Cyc_current_targets);_T4= *_T3;_T5= Cyc_current_args;_T6= _T5->hd;_T7= (struct _fat_ptr*)_T6;_T8= (void*)_T7;({__typeof__(Cyc_Set_delete(_T4,_T8))_T16=Cyc_Set_delete(_T4,_T8);*_T15= _T16;});_T2= (struct Cyc_Set_Set**)_T15;}Cyc_current_targets= _T2;_T9= 
# 227
_check_null(Cyc_current_args);Cyc_current_args= _T9->tl;goto _TL24;_TL23:{struct _tuple16*_T15=_cycalloc(sizeof(struct _tuple16));
# 231
({__typeof__(_check_null(Cyc_current_source))_T16=_check_null(Cyc_current_source);_T15->f0= _T16;});_TB= _check_null(Cyc_current_targets);_T15->f1= *_TB;_TA= (struct _tuple16*)_T15;}return _TA;case 1: _TC= 
# 234 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_line(lexbuf);return _TC;case 2:
# 236
 return 0;default: _TD= lexbuf;{const struct _CycFn*_T15=_TD->refill_buff;_TE= _T15->call;_TF= (void(*)(const struct _CycFn*self,void*))_TE;_T10= lexbuf;_T11= (void*)_T10;_TF(_T15,_T11);}_T12= 
# 238
Cyc_line_rec(lexbuf,lexstate);return _T12;}{struct Cyc_Lexing_Error_exn_struct*_T15=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T15->tag= Cyc_Lexing_Error;
# 240
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T16=_tag_fat("some action didn't return!",sizeof(char),27U);_T15->f1= _T16;});_T13= (struct Cyc_Lexing_Error_exn_struct*)_T15;}_T14= (void*)_T13;_rethrow(_T14);}
# 242
struct _tuple16*Cyc_line(struct Cyc_Lexing_lexbuf*lexbuf){struct _tuple16*_T0;_T0= Cyc_line_rec(lexbuf,0);return _T0;}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};
int Cyc_macroname_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;size_t _T4;int _T5;int _T6;int _T7;int _T8;size_t _T9;struct _fat_ptr _TA;struct Cyc_Set_Set**_TB;const struct _CycFn*_TC;struct _fat_ptr*_TD;struct _fat_ptr _TE;size_t _TF;int _T10;int _T11;int _T12;int _T13;size_t _T14;struct _fat_ptr _T15;struct Cyc_Set_Set**_T16;const struct _CycFn*_T17;struct _fat_ptr*_T18;struct _fat_ptr _T19;struct Cyc_Set_Set**_T1A;const struct _CycFn*_T1B;struct Cyc_Lexing_lexbuf*_T1C;void(*_T1D)(void);void(*_T1E)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T1F;void*_T20;int _T21;struct Cyc_Lexing_Error_exn_struct*_T22;void*_T23;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:{struct _fat_ptr*_T24=_cycalloc(sizeof(struct _fat_ptr));_T3= 
# 240 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_Lexing_lexeme(lexbuf);_T4= (size_t)0U;_T5= 
Cyc_Lexing_lexeme_end(lexbuf);_T6= Cyc_Lexing_lexeme_start(lexbuf);_T7= _T5 - _T6;_T8= _T7 - 2;_T9= (size_t)_T8;_TA= 
# 240
Cyc_substring(_T3,_T4,_T9);*_T24= _TA;_T2= (struct _fat_ptr*)_T24;}Cyc_current_source= _T2;
# 242
Cyc_current_args= 0;{struct Cyc_Set_Set**_T24=_cycalloc(sizeof(struct Cyc_Set_Set*));_TC= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Set_empty(_TC))_T25=Cyc_Set_empty(_TC);*_T24= _T25;});_TB= (struct Cyc_Set_Set**)_T24;}Cyc_current_targets= _TB;
Cyc_token(lexbuf);
return 0;case 1:{struct _fat_ptr*_T24=_cycalloc(sizeof(struct _fat_ptr));_TE= 
# 248
Cyc_Lexing_lexeme(lexbuf);_TF= (size_t)0U;_T10= 
Cyc_Lexing_lexeme_end(lexbuf);_T11= Cyc_Lexing_lexeme_start(lexbuf);_T12= _T10 - _T11;_T13= _T12 - 1;_T14= (size_t)_T13;_T15= 
# 248
Cyc_substring(_TE,_TF,_T14);*_T24= _T15;_TD= (struct _fat_ptr*)_T24;}Cyc_current_source= _TD;
# 250
Cyc_current_args= 0;{struct Cyc_Set_Set**_T24=_cycalloc(sizeof(struct Cyc_Set_Set*));_T17= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Set_empty(_T17))_T25=Cyc_Set_empty(_T17);*_T24= _T25;});_T16= (struct Cyc_Set_Set**)_T24;}Cyc_current_targets= _T16;
Cyc_args(lexbuf);
return 0;case 2:{struct _fat_ptr*_T24=_cycalloc(sizeof(struct _fat_ptr));_T19= 
# 256
Cyc_Lexing_lexeme(lexbuf);*_T24= _T19;_T18= (struct _fat_ptr*)_T24;}Cyc_current_source= _T18;
Cyc_current_args= 0;{struct Cyc_Set_Set**_T24=_cycalloc(sizeof(struct Cyc_Set_Set*));_T1B= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Set_empty(_T1B))_T25=Cyc_Set_empty(_T1B);*_T24= _T25;});_T1A= (struct Cyc_Set_Set**)_T24;}Cyc_current_targets= _T1A;
Cyc_token(lexbuf);
return 0;default: _T1C= lexbuf;{const struct _CycFn*_T24=_T1C->refill_buff;_T1D= _T24->call;_T1E= (void(*)(const struct _CycFn*self,void*))_T1D;_T1F= lexbuf;_T20= (void*)_T1F;_T1E(_T24,_T20);}_T21= 
# 263
Cyc_macroname_rec(lexbuf,lexstate);return _T21;}{struct Cyc_Lexing_Error_exn_struct*_T24=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T24->tag= Cyc_Lexing_Error;
# 265
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T25=_tag_fat("some action didn't return!",sizeof(char),27U);_T24->f1= _T25;});_T22= (struct Cyc_Lexing_Error_exn_struct*)_T24;}_T23= (void*)_T22;_rethrow(_T23);}
# 267
int Cyc_macroname(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_macroname_rec(lexbuf,1);return _T0;}
int Cyc_args_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;size_t _T4;int _T5;int _T6;int _T7;int _T8;size_t _T9;struct _fat_ptr _TA;struct Cyc_List_List*_TB;int _TC;struct _fat_ptr*_TD;struct _fat_ptr _TE;size_t _TF;int _T10;int _T11;int _T12;int _T13;size_t _T14;struct _fat_ptr _T15;struct Cyc_List_List*_T16;int _T17;struct _fat_ptr*_T18;struct _fat_ptr _T19;size_t _T1A;int _T1B;int _T1C;int _T1D;int _T1E;size_t _T1F;struct _fat_ptr _T20;struct Cyc_List_List*_T21;int _T22;struct _fat_ptr*_T23;struct _fat_ptr _T24;size_t _T25;int _T26;int _T27;int _T28;int _T29;size_t _T2A;struct _fat_ptr _T2B;struct Cyc_List_List*_T2C;int _T2D;struct Cyc_Lexing_lexbuf*_T2E;void(*_T2F)(void);void(*_T30)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T31;void*_T32;int _T33;struct Cyc_Lexing_Error_exn_struct*_T34;void*_T35;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:  {
# 265 "cyclone/tools/buildlib/buildlib.cyl"
struct _fat_ptr*a;a= _cycalloc(sizeof(struct _fat_ptr));_T2= a;_T3= Cyc_Lexing_lexeme(lexbuf);_T4= (size_t)0U;_T5= 
Cyc_Lexing_lexeme_end(lexbuf);_T6= Cyc_Lexing_lexeme_start(lexbuf);_T7= _T5 - _T6;_T8= _T7 - 2;_T9= (size_t)_T8;_TA= 
# 265
Cyc_substring(_T3,_T4,_T9);*_T2= _TA;{struct Cyc_List_List*_T36=_cycalloc(sizeof(struct Cyc_List_List));
# 267
_T36->hd= a;_T36->tl= Cyc_current_args;_TB= (struct Cyc_List_List*)_T36;}Cyc_current_args= _TB;_TC= 
Cyc_args(lexbuf);return _TC;}case 1:  {
# 271
struct _fat_ptr*a;a= _cycalloc(sizeof(struct _fat_ptr));_TD= a;_TE= Cyc_Lexing_lexeme(lexbuf);_TF= (size_t)0U;_T10= 
Cyc_Lexing_lexeme_end(lexbuf);_T11= Cyc_Lexing_lexeme_start(lexbuf);_T12= _T10 - _T11;_T13= _T12 - 1;_T14= (size_t)_T13;_T15= 
# 271
Cyc_substring(_TE,_TF,_T14);*_TD= _T15;{struct Cyc_List_List*_T36=_cycalloc(sizeof(struct Cyc_List_List));
# 273
_T36->hd= a;_T36->tl= Cyc_current_args;_T16= (struct Cyc_List_List*)_T36;}Cyc_current_args= _T16;_T17= 
Cyc_args(lexbuf);return _T17;}case 2:  {
# 277
struct _fat_ptr*a;a= _cycalloc(sizeof(struct _fat_ptr));_T18= a;_T19= Cyc_Lexing_lexeme(lexbuf);_T1A= (size_t)0U;_T1B= 
Cyc_Lexing_lexeme_end(lexbuf);_T1C= Cyc_Lexing_lexeme_start(lexbuf);_T1D= _T1B - _T1C;_T1E= _T1D - 1;_T1F= (size_t)_T1E;_T20= 
# 277
Cyc_substring(_T19,_T1A,_T1F);*_T18= _T20;{struct Cyc_List_List*_T36=_cycalloc(sizeof(struct Cyc_List_List));
# 279
_T36->hd= a;_T36->tl= Cyc_current_args;_T21= (struct Cyc_List_List*)_T36;}Cyc_current_args= _T21;_T22= 
Cyc_token(lexbuf);return _T22;}case 3:  {
# 283
struct _fat_ptr*a;a= _cycalloc(sizeof(struct _fat_ptr));_T23= a;_T24= Cyc_Lexing_lexeme(lexbuf);_T25= (size_t)0U;_T26= 
Cyc_Lexing_lexeme_end(lexbuf);_T27= Cyc_Lexing_lexeme_start(lexbuf);_T28= _T26 - _T27;_T29= _T28 - 4;_T2A= (size_t)_T29;_T2B= 
# 283
Cyc_substring(_T24,_T25,_T2A);*_T23= _T2B;{struct Cyc_List_List*_T36=_cycalloc(sizeof(struct Cyc_List_List));
# 285
_T36->hd= a;_T36->tl= Cyc_current_args;_T2C= (struct Cyc_List_List*)_T36;}Cyc_current_args= _T2C;_T2D= 
Cyc_token(lexbuf);return _T2D;}default: _T2E= lexbuf;{const struct _CycFn*_T36=_T2E->refill_buff;_T2F= _T36->call;_T30= (void(*)(const struct _CycFn*self,void*))_T2F;_T31= lexbuf;_T32= (void*)_T31;_T30(_T36,_T32);}_T33= 
# 289
Cyc_args_rec(lexbuf,lexstate);return _T33;}{struct Cyc_Lexing_Error_exn_struct*_T36=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T36->tag= Cyc_Lexing_Error;
# 291
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T37=_tag_fat("some action didn't return!",sizeof(char),27U);_T36->f1= _T37;});_T34= (struct Cyc_Lexing_Error_exn_struct*)_T36;}_T35= (void*)_T34;_rethrow(_T35);}
# 293
int Cyc_args(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_args_rec(lexbuf,2);return _T0;}
int Cyc_token_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;int _T4;int _T5;int _T6;int _T7;int _T8;int _T9;int _TA;int _TB;int _TC;int _TD;int _TE;int _TF;int _T10;int _T11;int _T12;int _T13;int _T14;int _T15;int _T16;int _T17;int _T18;int _T19;int _T1A;int _T1B;int _T1C;int _T1D;int _T1E;int _T1F;int _T20;int _T21;int _T22;int _T23;int _T24;int _T25;int _T26;int _T27;int _T28;int _T29;int _T2A;int _T2B;int _T2C;int _T2D;int _T2E;int _T2F;int _T30;int _T31;int _T32;int _T33;struct Cyc_Lexing_lexbuf*_T34;void(*_T35)(void);void(*_T36)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T37;void*_T38;int _T39;struct Cyc_Lexing_Error_exn_struct*_T3A;void*_T3B;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:{struct _fat_ptr*_T3C=_cycalloc(sizeof(struct _fat_ptr));_T3= 
# 292 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_Lexing_lexeme(lexbuf);*_T3C= _T3;_T2= (struct _fat_ptr*)_T3C;}Cyc_add_target(_T2);_T4= Cyc_token(lexbuf);return _T4;case 1:
# 295 "cyclone/tools/buildlib/buildlib.cyl"
 return 0;case 2: _T5= 
# 298 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_token(lexbuf);return _T5;case 3:
# 301 "cyclone/tools/buildlib/buildlib.cyl"
 Cyc_string(lexbuf);_T6= Cyc_token(lexbuf);return _T6;case 4: _T7= 
# 304 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_token(lexbuf);return _T7;case 5: _T8= 
# 306
Cyc_token(lexbuf);return _T8;case 6: _T9= 
# 308
Cyc_token(lexbuf);return _T9;case 7: _TA= 
# 310
Cyc_token(lexbuf);return _TA;case 8: _TB= 
# 313 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_token(lexbuf);return _TB;case 9: _TC= 
# 316 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_token(lexbuf);return _TC;case 10: _TD= 
# 319 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_token(lexbuf);return _TD;case 11: _TE= 
# 321
Cyc_token(lexbuf);return _TE;case 12: _TF= 
# 323
Cyc_token(lexbuf);return _TF;case 13: _T10= 
# 325
Cyc_token(lexbuf);return _T10;case 14: _T11= 
# 327
Cyc_token(lexbuf);return _T11;case 15: _T12= 
# 329
Cyc_token(lexbuf);return _T12;case 16: _T13= 
# 331
Cyc_token(lexbuf);return _T13;case 17: _T14= 
# 333
Cyc_token(lexbuf);return _T14;case 18: _T15= 
# 335
Cyc_token(lexbuf);return _T15;case 19: _T16= 
# 337
Cyc_token(lexbuf);return _T16;case 20: _T17= 
# 339
Cyc_token(lexbuf);return _T17;case 21: _T18= 
# 341
Cyc_token(lexbuf);return _T18;case 22: _T19= 
# 343
Cyc_token(lexbuf);return _T19;case 23: _T1A= 
# 345
Cyc_token(lexbuf);return _T1A;case 24: _T1B= 
# 348 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_token(lexbuf);return _T1B;case 25: _T1C= 
# 350
Cyc_token(lexbuf);return _T1C;case 26: _T1D= 
# 352
Cyc_token(lexbuf);return _T1D;case 27: _T1E= 
# 354
Cyc_token(lexbuf);return _T1E;case 28: _T1F= 
# 356
Cyc_token(lexbuf);return _T1F;case 29: _T20= 
# 358
Cyc_token(lexbuf);return _T20;case 30: _T21= 
# 360
Cyc_token(lexbuf);return _T21;case 31: _T22= 
# 362
Cyc_token(lexbuf);return _T22;case 32: _T23= 
# 364
Cyc_token(lexbuf);return _T23;case 33: _T24= 
# 366
Cyc_token(lexbuf);return _T24;case 34: _T25= 
# 368
Cyc_token(lexbuf);return _T25;case 35: _T26= 
# 370
Cyc_token(lexbuf);return _T26;case 36: _T27= 
# 372
Cyc_token(lexbuf);return _T27;case 37: _T28= 
# 374
Cyc_token(lexbuf);return _T28;case 38: _T29= 
# 376
Cyc_token(lexbuf);return _T29;case 39: _T2A= 
# 378
Cyc_token(lexbuf);return _T2A;case 40: _T2B= 
# 380
Cyc_token(lexbuf);return _T2B;case 41: _T2C= 
# 382
Cyc_token(lexbuf);return _T2C;case 42: _T2D= 
# 384
Cyc_token(lexbuf);return _T2D;case 43: _T2E= 
# 386
Cyc_token(lexbuf);return _T2E;case 44: _T2F= 
# 388
Cyc_token(lexbuf);return _T2F;case 45: _T30= 
# 390
Cyc_token(lexbuf);return _T30;case 46: _T31= 
# 392
Cyc_token(lexbuf);return _T31;case 47: _T32= 
# 394
Cyc_token(lexbuf);return _T32;case 48: _T33= 
# 397 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_token(lexbuf);return _T33;default: _T34= lexbuf;{const struct _CycFn*_T3C=_T34->refill_buff;_T35= _T3C->call;_T36= (void(*)(const struct _CycFn*self,void*))_T35;_T37= lexbuf;_T38= (void*)_T37;_T36(_T3C,_T38);}_T39= 
# 399
Cyc_token_rec(lexbuf,lexstate);return _T39;}{struct Cyc_Lexing_Error_exn_struct*_T3C=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T3C->tag= Cyc_Lexing_Error;
# 401
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T3D=_tag_fat("some action didn't return!",sizeof(char),27U);_T3C->f1= _T3D;});_T3A= (struct Cyc_Lexing_Error_exn_struct*)_T3C;}_T3B= (void*)_T3A;_rethrow(_T3B);}
# 403
int Cyc_token(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_token_rec(lexbuf,3);return _T0;}
int Cyc_string_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;int _T2;int _T3;int _T4;int _T5;int _T6;int _T7;int _T8;struct Cyc_Lexing_lexbuf*_T9;void(*_TA)(void);void(*_TB)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_TC;void*_TD;int _TE;struct Cyc_Lexing_Error_exn_struct*_TF;void*_T10;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 402 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_string(lexbuf);return _T2;case 1:
# 403 "cyclone/tools/buildlib/buildlib.cyl"
 return 0;case 2: _T3= 
# 404 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_string(lexbuf);return _T3;case 3: _T4= 
# 405 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_string(lexbuf);return _T4;case 4: _T5= 
# 408 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_string(lexbuf);return _T5;case 5: _T6= 
# 411 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_string(lexbuf);return _T6;case 6: _T7= 
# 413
Cyc_string(lexbuf);return _T7;case 7:
# 414 "cyclone/tools/buildlib/buildlib.cyl"
 return 0;case 8:
# 415 "cyclone/tools/buildlib/buildlib.cyl"
 return 0;case 9: _T8= 
# 416 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_string(lexbuf);return _T8;default: _T9= lexbuf;{const struct _CycFn*_T11=_T9->refill_buff;_TA= _T11->call;_TB= (void(*)(const struct _CycFn*self,void*))_TA;_TC= lexbuf;_TD= (void*)_TC;_TB(_T11,_TD);}_TE= 
# 418
Cyc_string_rec(lexbuf,lexstate);return _TE;}{struct Cyc_Lexing_Error_exn_struct*_T11=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T11->tag= Cyc_Lexing_Error;
# 420
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T12=_tag_fat("some action didn't return!",sizeof(char),27U);_T11->f1= _T12;});_TF= (struct Cyc_Lexing_Error_exn_struct*)_T11;}_T10= (void*)_TF;_rethrow(_T10);}
# 422
int Cyc_string(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_string_rec(lexbuf,4);return _T0;}
int Cyc_slurp_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct Cyc___cycFILE*_T2;int _T3;struct Cyc___cycFILE*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc___cycFILE*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc___cycFILE*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;char _T19;int _T1A;struct Cyc___cycFILE*_T1B;struct Cyc_Lexing_lexbuf*_T1C;void(*_T1D)(void);void(*_T1E)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T1F;void*_T20;int _T21;struct Cyc_Lexing_Error_exn_struct*_T22;void*_T23;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 425 "cyclone/tools/buildlib/buildlib.cyl"
 return 0;case 1: _T2= 
# 427
_check_null(Cyc_slurp_out);Cyc_fputc(34,_T2);
_TL2A: _T3= Cyc_slurp_string(lexbuf);if(_T3)goto _TL2B;else{goto _TL2C;}_TL2B: goto _TL2A;_TL2C:
 return 1;case 2: _T4= 
# 434 "cyclone/tools/buildlib/buildlib.cyl"
_check_null(Cyc_slurp_out);Cyc_fputs("*__IGNORE_FOR_CYCLONE_MALLOC(",_T4);_T5= 
_tag_fat("Warning: declaration of malloc sidestepped\n",sizeof(char),44U);_T6= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T5,_T6);
return 1;case 3: _T7= 
# 440 "cyclone/tools/buildlib/buildlib.cyl"
_check_null(Cyc_slurp_out);Cyc_fputs(" __IGNORE_FOR_CYCLONE_MALLOC(",_T7);_T8= 
_tag_fat("Warning: declaration of malloc sidestepped\n",sizeof(char),44U);_T9= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T8,_T9);
return 1;case 4: _TA= 
# 446 "cyclone/tools/buildlib/buildlib.cyl"
_check_null(Cyc_slurp_out);Cyc_fputs("*__IGNORE_FOR_CYCLONE_CALLOC(",_TA);_TB= 
_tag_fat("Warning: declaration of calloc sidestepped\n",sizeof(char),44U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_log(_TB,_TC);
return 1;case 5: _TD= 
# 452 "cyclone/tools/buildlib/buildlib.cyl"
_check_null(Cyc_slurp_out);Cyc_fputs(" __IGNORE_FOR_CYCLONE_CALLOC(",_TD);_TE= 
_tag_fat("Warning: declaration of calloc sidestepped\n",sizeof(char),44U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_log(_TE,_TF);
return 1;case 6: _T10= 
# 456
_check_null(Cyc_slurp_out);Cyc_fputs("__region",_T10);_T11= 
_tag_fat("Warning: use of region sidestepped\n",sizeof(char),36U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T11,_T12);
return 1;case 7: _T13= 
# 460
_tag_fat("Warning: use of __extension__ deleted\n",sizeof(char),39U);_T14= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T13,_T14);
return 1;case 8: _T15= 
# 464 "cyclone/tools/buildlib/buildlib.cyl"
_tag_fat("Warning: use of __asm__ on declaration deleted\n",sizeof(char),48U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T15,_T16);
return 1;case 9:
# 467
 return 1;case 10:
# 469
 return 1;case 11:
# 471
 return 1;case 12: _T17= 
# 473
_tag_fat("Warning: typedef __float128 _Float128 deleted\n",sizeof(char),47U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T17,_T18);
return 1;case 13: _T19= 
# 475 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_Lexing_lexeme_char(lexbuf,0);_T1A= (int)_T19;_T1B= _check_null(Cyc_slurp_out);Cyc_fputc(_T1A,_T1B);return 1;default: _T1C= lexbuf;{const struct _CycFn*_T24=_T1C->refill_buff;_T1D= _T24->call;_T1E= (void(*)(const struct _CycFn*self,void*))_T1D;_T1F= lexbuf;_T20= (void*)_T1F;_T1E(_T24,_T20);}_T21= 
# 477
Cyc_slurp_rec(lexbuf,lexstate);return _T21;}{struct Cyc_Lexing_Error_exn_struct*_T24=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T24->tag= Cyc_Lexing_Error;
# 479
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T25=_tag_fat("some action didn't return!",sizeof(char),27U);_T24->f1= _T25;});_T22= (struct Cyc_Lexing_Error_exn_struct*)_T24;}_T23= (void*)_T22;_rethrow(_T23);}
# 481
int Cyc_slurp(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_slurp_rec(lexbuf,5);return _T0;}
int Cyc_slurp_string_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct Cyc___cycFILE*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc___cycFILE*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc_String_pa_PrintArg_struct _TD;struct Cyc___cycFILE*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc_String_pa_PrintArg_struct _T11;struct Cyc___cycFILE*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_String_pa_PrintArg_struct _T15;struct Cyc___cycFILE*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct Cyc_String_pa_PrintArg_struct _T19;struct Cyc___cycFILE*_T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc___cycFILE*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc_Lexing_lexbuf*_T21;void(*_T22)(void);void(*_T23)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T24;void*_T25;int _T26;struct Cyc_Lexing_Error_exn_struct*_T27;void*_T28;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 479 "cyclone/tools/buildlib/buildlib.cyl"
 return 0;case 1: _T2= 
# 481
_check_null(Cyc_slurp_out);Cyc_fputc(34,_T2);return 0;case 2: _T3= 
# 483
_tag_fat("Warning: unclosed string\n",sizeof(char),26U);_T4= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T3,_T4);{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;
({__typeof__(Cyc_Lexing_lexeme(lexbuf))_T2A=Cyc_Lexing_lexeme(lexbuf);_T29.f1= _T2A;});_T5= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_T5;void*_T2A[1];_T2A[0]= & _T29;_T6= _check_null(Cyc_slurp_out);_T7= _tag_fat("%s",sizeof(char),3U);_T8= _tag_fat(_T2A,sizeof(void*),1);Cyc_fprintf(_T6,_T7,_T8);}return 1;case 3:{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;
# 486
({__typeof__(Cyc_Lexing_lexeme(lexbuf))_T2A=Cyc_Lexing_lexeme(lexbuf);_T29.f1= _T2A;});_T9= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_T9;void*_T2A[1];_T2A[0]= & _T29;_TA= _check_null(Cyc_slurp_out);_TB= _tag_fat("%s",sizeof(char),3U);_TC= _tag_fat(_T2A,sizeof(void*),1);Cyc_fprintf(_TA,_TB,_TC);}return 1;case 4:{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;
# 488
({__typeof__(Cyc_Lexing_lexeme(lexbuf))_T2A=Cyc_Lexing_lexeme(lexbuf);_T29.f1= _T2A;});_TD= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_TD;void*_T2A[1];_T2A[0]= & _T29;_TE= _check_null(Cyc_slurp_out);_TF= _tag_fat("%s",sizeof(char),3U);_T10= _tag_fat(_T2A,sizeof(void*),1);Cyc_fprintf(_TE,_TF,_T10);}return 1;case 5:{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;
# 490
({__typeof__(Cyc_Lexing_lexeme(lexbuf))_T2A=Cyc_Lexing_lexeme(lexbuf);_T29.f1= _T2A;});_T11= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_T11;void*_T2A[1];_T2A[0]= & _T29;_T12= _check_null(Cyc_slurp_out);_T13= _tag_fat("%s",sizeof(char),3U);_T14= _tag_fat(_T2A,sizeof(void*),1);Cyc_fprintf(_T12,_T13,_T14);}return 1;case 6:{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;
# 492
({__typeof__(Cyc_Lexing_lexeme(lexbuf))_T2A=Cyc_Lexing_lexeme(lexbuf);_T29.f1= _T2A;});_T15= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_T15;void*_T2A[1];_T2A[0]= & _T29;_T16= _check_null(Cyc_slurp_out);_T17= _tag_fat("%s",sizeof(char),3U);_T18= _tag_fat(_T2A,sizeof(void*),1);Cyc_fprintf(_T16,_T17,_T18);}return 1;case 7:{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;
# 494
({__typeof__(Cyc_Lexing_lexeme(lexbuf))_T2A=Cyc_Lexing_lexeme(lexbuf);_T29.f1= _T2A;});_T19= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_T19;void*_T2A[1];_T2A[0]= & _T29;_T1A= _check_null(Cyc_slurp_out);_T1B= _tag_fat("%s",sizeof(char),3U);_T1C= _tag_fat(_T2A,sizeof(void*),1);Cyc_fprintf(_T1A,_T1B,_T1C);}return 1;case 8:{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;
# 496
({__typeof__(Cyc_Lexing_lexeme(lexbuf))_T2A=Cyc_Lexing_lexeme(lexbuf);_T29.f1= _T2A;});_T1D= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_T1D;void*_T2A[1];_T2A[0]= & _T29;_T1E= _check_null(Cyc_slurp_out);_T1F= _tag_fat("%s",sizeof(char),3U);_T20= _tag_fat(_T2A,sizeof(void*),1);Cyc_fprintf(_T1E,_T1F,_T20);}return 1;default: _T21= lexbuf;{const struct _CycFn*_T29=_T21->refill_buff;_T22= _T29->call;_T23= (void(*)(const struct _CycFn*self,void*))_T22;_T24= lexbuf;_T25= (void*)_T24;_T23(_T29,_T25);}_T26= 
# 498
Cyc_slurp_string_rec(lexbuf,lexstate);return _T26;}{struct Cyc_Lexing_Error_exn_struct*_T29=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T29->tag= Cyc_Lexing_Error;
# 500
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T2A=_tag_fat("some action didn't return!",sizeof(char),27U);_T29->f1= _T2A;});_T27= (struct Cyc_Lexing_Error_exn_struct*)_T29;}_T28= (void*)_T27;_rethrow(_T28);}
# 502
int Cyc_slurp_string(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_slurp_string_rec(lexbuf,6);return _T0;}
int Cyc_asmtok_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;int _T2;int _T3;struct Cyc_Lexing_lexbuf*_T4;void(*_T5)(void);void(*_T6)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T7;void*_T8;int _T9;struct Cyc_Lexing_Error_exn_struct*_TA;void*_TB;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 506 "cyclone/tools/buildlib/buildlib.cyl"
 return 0;case 1:
# 508
 if(Cyc_parens_to_match!=1)goto _TL2F;return 0;_TL2F:
 Cyc_parens_to_match= Cyc_parens_to_match + -1;
return 1;case 2:
# 512
 Cyc_parens_to_match= Cyc_parens_to_match + 1;
return 1;case 3:
# 515
 _TL31: _T2= Cyc_asm_string(lexbuf);if(_T2)goto _TL32;else{goto _TL33;}_TL32: goto _TL31;_TL33:
 return 1;case 4:
# 518
 _TL34: _T3= Cyc_asm_comment(lexbuf);if(_T3)goto _TL35;else{goto _TL36;}_TL35: goto _TL34;_TL36:
 return 1;case 5:
# 521
 return 1;case 6:
# 523
 return 1;default: _T4= lexbuf;{const struct _CycFn*_TC=_T4->refill_buff;_T5= _TC->call;_T6= (void(*)(const struct _CycFn*self,void*))_T5;_T7= lexbuf;_T8= (void*)_T7;_T6(_TC,_T8);}_T9= 
# 525
Cyc_asmtok_rec(lexbuf,lexstate);return _T9;}{struct Cyc_Lexing_Error_exn_struct*_TC=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_TC->tag= Cyc_Lexing_Error;
# 527
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_TD=_tag_fat("some action didn't return!",sizeof(char),27U);_TC->f1= _TD;});_TA= (struct Cyc_Lexing_Error_exn_struct*)_TC;}_TB= (void*)_TA;_rethrow(_TB);}
# 529
int Cyc_asmtok(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_asmtok_rec(lexbuf,7);return _T0;}
int Cyc_asm_string_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_Lexing_lexbuf*_T6;void(*_T7)(void);void(*_T8)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T9;void*_TA;int _TB;struct Cyc_Lexing_Error_exn_struct*_TC;void*_TD;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 527 "cyclone/tools/buildlib/buildlib.cyl"
_tag_fat("Warning: unclosed string\n",sizeof(char),26U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T2,_T3);return 0;case 1:
# 529
 return 0;case 2: _T4= 
# 531
_tag_fat("Warning: unclosed string\n",sizeof(char),26U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T4,_T5);return 1;case 3:
# 533
 return 1;case 4:
# 535
 return 1;case 5:
# 537
 return 1;case 6:
# 539
 return 1;case 7:
# 541
 return 1;case 8:
# 543
 return 1;default: _T6= lexbuf;{const struct _CycFn*_TE=_T6->refill_buff;_T7= _TE->call;_T8= (void(*)(const struct _CycFn*self,void*))_T7;_T9= lexbuf;_TA= (void*)_T9;_T8(_TE,_TA);}_TB= 
# 545
Cyc_asm_string_rec(lexbuf,lexstate);return _TB;}{struct Cyc_Lexing_Error_exn_struct*_TE=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_TE->tag= Cyc_Lexing_Error;
# 547
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_TF=_tag_fat("some action didn't return!",sizeof(char),27U);_TE->f1= _TF;});_TC= (struct Cyc_Lexing_Error_exn_struct*)_TE;}_TD= (void*)_TC;_rethrow(_TD);}
# 549
int Cyc_asm_string(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_asm_string_rec(lexbuf,8);return _T0;}
int Cyc_asm_comment_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Lexing_lexbuf*_T4;void(*_T5)(void);void(*_T6)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T7;void*_T8;int _T9;struct Cyc_Lexing_Error_exn_struct*_TA;void*_TB;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 547 "cyclone/tools/buildlib/buildlib.cyl"
_tag_fat("Warning: unclosed comment\n",sizeof(char),27U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T2,_T3);return 0;case 1:
# 549
 return 0;case 2:
# 551
 return 1;default: _T4= lexbuf;{const struct _CycFn*_TC=_T4->refill_buff;_T5= _TC->call;_T6= (void(*)(const struct _CycFn*self,void*))_T5;_T7= lexbuf;_T8= (void*)_T7;_T6(_TC,_T8);}_T9= 
# 553
Cyc_asm_comment_rec(lexbuf,lexstate);return _T9;}{struct Cyc_Lexing_Error_exn_struct*_TC=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_TC->tag= Cyc_Lexing_Error;
# 555
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_TD=_tag_fat("some action didn't return!",sizeof(char),27U);_TC->f1= _TD;});_TA= (struct Cyc_Lexing_Error_exn_struct*)_TC;}_TB= (void*)_TA;_rethrow(_TB);}
# 557
int Cyc_asm_comment(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_asm_comment_rec(lexbuf,9);return _T0;}struct _tuple17;
struct _tuple17*Cyc_suck_line_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _tuple17*_T2;struct _tuple17*_T3;struct Cyc_Lexing_lexbuf*_T4;void(*_T5)(void);void(*_T6)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T7;void*_T8;struct _tuple17*_T9;struct Cyc_Lexing_Error_exn_struct*_TA;void*_TB;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 559 "cyclone/tools/buildlib/buildlib.cyl"
 Cyc_current_line= _tag_fat("#define ",sizeof(char),9U);
Cyc_suck_macroname(lexbuf);{struct _tuple17*_TC=_cycalloc(sizeof(struct _tuple17));
_TC->f0= Cyc_current_line;({__typeof__(_check_null(Cyc_current_source))_TD=_check_null(Cyc_current_source);_TC->f1= _TD;});_T2= (struct _tuple17*)_TC;}return _T2;case 1: _T3= 
# 563
Cyc_suck_line(lexbuf);return _T3;case 2:
# 565
 return 0;default: _T4= lexbuf;{const struct _CycFn*_TC=_T4->refill_buff;_T5= _TC->call;_T6= (void(*)(const struct _CycFn*self,void*))_T5;_T7= lexbuf;_T8= (void*)_T7;_T6(_TC,_T8);}_T9= 
# 567
Cyc_suck_line_rec(lexbuf,lexstate);return _T9;}{struct Cyc_Lexing_Error_exn_struct*_TC=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_TC->tag= Cyc_Lexing_Error;
# 569
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_TD=_tag_fat("some action didn't return!",sizeof(char),27U);_TC->f1= _TD;});_TA= (struct Cyc_Lexing_Error_exn_struct*)_TC;}_TB= (void*)_TA;_rethrow(_TB);}
# 571
struct _tuple17*Cyc_suck_line(struct Cyc_Lexing_lexbuf*lexbuf){struct _tuple17*_T0;_T0= Cyc_suck_line_rec(lexbuf,10);return _T0;}
int Cyc_suck_macroname_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){struct _fat_ptr*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;int _T5;struct Cyc_Lexing_lexbuf*_T6;void(*_T7)(void);void(*_T8)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T9;void*_TA;int _TB;struct Cyc_Lexing_Error_exn_struct*_TC;void*_TD;
lexstate= Cyc_lex_engine(lexstate,lexbuf);if(lexstate!=0)goto _TL3A;{struct _fat_ptr*_TE=_cycalloc(sizeof(struct _fat_ptr));_T1= 
# 569 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_Lexing_lexeme(lexbuf);*_TE= _T1;_T0= (struct _fat_ptr*)_TE;}Cyc_current_source= _T0;_T2= Cyc_current_line;_T3= Cyc_current_source;_T4= *_T3;
Cyc_current_line= Cyc_strconcat(_T2,_T4);_T5= 
Cyc_suck_restofline(lexbuf);return _T5;_TL3A: _T6= lexbuf;{const struct _CycFn*_TE=_T6->refill_buff;_T7= _TE->call;_T8= (void(*)(const struct _CycFn*self,void*))_T7;_T9= lexbuf;_TA= (void*)_T9;_T8(_TE,_TA);}_TB= 
# 574
Cyc_suck_macroname_rec(lexbuf,lexstate);return _TB;{struct Cyc_Lexing_Error_exn_struct*_TE=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_TE->tag= Cyc_Lexing_Error;
# 576
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_TF=_tag_fat("some action didn't return!",sizeof(char),27U);_TE->f1= _TF;});_TC= (struct Cyc_Lexing_Error_exn_struct*)_TE;}_TD= (void*)_TC;_rethrow(_TD);}
# 578
int Cyc_suck_macroname(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_suck_macroname_rec(lexbuf,11);return _T0;}
int Cyc_suck_restofline_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){struct _fat_ptr _T0;struct _fat_ptr _T1;struct Cyc_Lexing_lexbuf*_T2;void(*_T3)(void);void(*_T4)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T5;void*_T6;int _T7;struct Cyc_Lexing_Error_exn_struct*_T8;void*_T9;
lexstate= Cyc_lex_engine(lexstate,lexbuf);if(lexstate!=0)goto _TL3C;_T0= Cyc_current_line;_T1= 
# 576 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_Lexing_lexeme(lexbuf);Cyc_current_line= Cyc_strconcat(_T0,_T1);return 0;_TL3C: _T2= lexbuf;{const struct _CycFn*_TA=_T2->refill_buff;_T3= _TA->call;_T4= (void(*)(const struct _CycFn*self,void*))_T3;_T5= lexbuf;_T6= (void*)_T5;_T4(_TA,_T6);}_T7= 
# 578
Cyc_suck_restofline_rec(lexbuf,lexstate);return _T7;{struct Cyc_Lexing_Error_exn_struct*_TA=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_TA->tag= Cyc_Lexing_Error;
# 580
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_TB=_tag_fat("some action didn't return!",sizeof(char),27U);_TA->f1= _TB;});_T8= (struct Cyc_Lexing_Error_exn_struct*)_TA;}_T9= (void*)_T8;_rethrow(_T9);}
# 582
int Cyc_suck_restofline(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_suck_restofline_rec(lexbuf,12);return _T0;}struct _tuple20;
struct _tuple20*Cyc_spec_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _tuple20*_T2;struct _fat_ptr _T3;size_t _T4;int _T5;int _T6;int _T7;int _T8;size_t _T9;struct _fat_ptr _TA;int _TB;struct _tuple20*_TC;struct _tuple20*_TD;struct Cyc_Int_pa_PrintArg_struct _TE;char _TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_Lexing_lexbuf*_T13;void(*_T14)(void);void(*_T15)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T16;void*_T17;struct _tuple20*_T18;struct Cyc_Lexing_Error_exn_struct*_T19;void*_T1A;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 583 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_spec(lexbuf);return _T2;case 1: _T3= 
# 586
Cyc_Lexing_lexeme(lexbuf);_T4= (size_t)0U;_T5= 
Cyc_Lexing_lexeme_end(lexbuf);_T6= Cyc_Lexing_lexeme_start(lexbuf);_T7= _T5 - _T6;_T8= _T7 - 1;_T9= (size_t)_T8;_TA= 
# 586
Cyc_substring(_T3,_T4,_T9);
# 585
Cyc_current_headerfile= _TA;
# 588
Cyc_current_symbols= 0;
Cyc_current_user_defs= 0;
Cyc_current_omit_symbols= 0;
Cyc_current_cstubs= 0;
Cyc_current_cycstubs= 0;
Cyc_current_hstubs= 0;
Cyc_current_cpp= 0;
_TL3F: _TB= Cyc_commands(lexbuf);if(_TB)goto _TL40;else{goto _TL41;}_TL40: goto _TL3F;_TL41:
 Cyc_current_hstubs= Cyc_List_imp_rev(Cyc_current_hstubs);
Cyc_current_cstubs= Cyc_List_imp_rev(Cyc_current_cstubs);
Cyc_current_cycstubs= Cyc_List_imp_rev(Cyc_current_cycstubs);
Cyc_current_cpp= Cyc_List_imp_rev(Cyc_current_cpp);{struct _tuple20*_T1B=_cycalloc(sizeof(struct _tuple20));
_T1B->f0= Cyc_current_headerfile;
_T1B->f1= Cyc_current_symbols;
_T1B->f2= Cyc_current_user_defs;
_T1B->f3= Cyc_current_omit_symbols;
_T1B->f4= Cyc_current_hstubs;
_T1B->f5= Cyc_current_cstubs;
_T1B->f6= Cyc_current_cycstubs;
_T1B->f7= Cyc_current_cpp;_TC= (struct _tuple20*)_T1B;}
# 600
return _TC;case 2: _TD= 
# 610
Cyc_spec(lexbuf);return _TD;case 3:
# 612
 return 0;case 4:{struct Cyc_Int_pa_PrintArg_struct _T1B;_T1B.tag= 1;_TF= 
# 616
Cyc_Lexing_lexeme_char(lexbuf,0);_T1B.f1= (int)_TF;_TE= _T1B;}{struct Cyc_Int_pa_PrintArg_struct _T1B=_TE;void*_T1C[1];_T1C[0]= & _T1B;_T10= Cyc_stderr;_T11= 
# 615
_tag_fat("Error in .cys file: expected header file name, found '%c' instead\n",sizeof(char),67U);_T12= _tag_fat(_T1C,sizeof(void*),1);Cyc_fprintf(_T10,_T11,_T12);}
# 617
return 0;default: _T13= lexbuf;{const struct _CycFn*_T1B=_T13->refill_buff;_T14= _T1B->call;_T15= (void(*)(const struct _CycFn*self,void*))_T14;_T16= lexbuf;_T17= (void*)_T16;_T15(_T1B,_T17);}_T18= 
# 619
Cyc_spec_rec(lexbuf,lexstate);return _T18;}{struct Cyc_Lexing_Error_exn_struct*_T1B=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T1B->tag= Cyc_Lexing_Error;
# 621
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T1C=_tag_fat("some action didn't return!",sizeof(char),27U);_T1B->f1= _T1C;});_T19= (struct Cyc_Lexing_Error_exn_struct*)_T1B;}_T1A= (void*)_T19;_rethrow(_T1A);}
# 623
struct _tuple20*Cyc_spec(struct Cyc_Lexing_lexbuf*lexbuf){struct _tuple20*_T0;_T0= Cyc_spec_rec(lexbuf,13);return _T0;}struct _tuple18;
int Cyc_commands_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;int _T2;int _T3;struct Cyc___cycFILE*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;size_t _T7;int _T8;struct _tuple18*_T9;struct _fat_ptr _TA;struct _tuple18*_TB;struct Cyc_Buffer_t*_TC;struct _fat_ptr _TD;struct Cyc_List_List*_TE;struct _fat_ptr*_TF;struct _fat_ptr _T10;size_t _T11;ptrdiff_t _T12;struct _fat_ptr _T13;unsigned char*_T14;char*_T15;char _T16;int _T17;int _T18;struct _fat_ptr*_T19;struct _fat_ptr _T1A;unsigned char*_T1B;char*_T1C;char _T1D;int _T1E;int _T1F;struct _fat_ptr*_T20;struct _fat_ptr _T21;size_t _T22;struct _fat_ptr _T23;unsigned char*_T24;struct _fat_ptr _T25;unsigned char*_T26;ptrdiff_t _T27;ptrdiff_t _T28;size_t _T29;size_t _T2A;int _T2B;struct _tuple18*_T2C;struct _fat_ptr _T2D;struct _tuple18*_T2E;struct Cyc_Buffer_t*_T2F;struct _fat_ptr _T30;struct Cyc_List_List*_T31;size_t _T32;int _T33;struct _tuple18*_T34;struct _fat_ptr _T35;struct _tuple18*_T36;struct Cyc_Buffer_t*_T37;struct _fat_ptr _T38;struct Cyc_List_List*_T39;struct _fat_ptr*_T3A;struct _fat_ptr _T3B;size_t _T3C;ptrdiff_t _T3D;struct _fat_ptr _T3E;unsigned char*_T3F;char*_T40;char _T41;int _T42;int _T43;struct _fat_ptr*_T44;struct _fat_ptr _T45;unsigned char*_T46;char*_T47;char _T48;int _T49;int _T4A;struct _fat_ptr*_T4B;struct _fat_ptr _T4C;size_t _T4D;struct _fat_ptr _T4E;unsigned char*_T4F;struct _fat_ptr _T50;unsigned char*_T51;ptrdiff_t _T52;ptrdiff_t _T53;size_t _T54;size_t _T55;int _T56;struct _tuple18*_T57;struct _fat_ptr _T58;struct _tuple18*_T59;struct Cyc_Buffer_t*_T5A;struct _fat_ptr _T5B;struct Cyc_List_List*_T5C;size_t _T5D;int _T5E;struct _tuple18*_T5F;struct _fat_ptr _T60;struct _tuple18*_T61;struct Cyc_Buffer_t*_T62;struct _fat_ptr _T63;struct Cyc_List_List*_T64;struct _fat_ptr*_T65;struct _fat_ptr _T66;size_t _T67;ptrdiff_t _T68;struct _fat_ptr _T69;unsigned char*_T6A;char*_T6B;char _T6C;int _T6D;int _T6E;struct _fat_ptr*_T6F;struct _fat_ptr _T70;unsigned char*_T71;char*_T72;char _T73;int _T74;int _T75;struct _fat_ptr*_T76;struct _fat_ptr _T77;size_t _T78;struct _fat_ptr _T79;unsigned char*_T7A;struct _fat_ptr _T7B;unsigned char*_T7C;ptrdiff_t _T7D;ptrdiff_t _T7E;size_t _T7F;size_t _T80;int _T81;struct _tuple18*_T82;struct _fat_ptr _T83;struct _tuple18*_T84;struct Cyc_Buffer_t*_T85;struct _fat_ptr _T86;struct Cyc_List_List*_T87;size_t _T88;int _T89;struct _fat_ptr*_T8A;struct Cyc_Buffer_t*_T8B;struct _fat_ptr _T8C;struct Cyc_List_List*_T8D;struct Cyc_Int_pa_PrintArg_struct _T8E;char _T8F;struct Cyc___cycFILE*_T90;struct _fat_ptr _T91;struct _fat_ptr _T92;struct Cyc_Lexing_lexbuf*_T93;void(*_T94)(void);void(*_T95)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T96;void*_T97;int _T98;struct Cyc_Lexing_Error_exn_struct*_T99;void*_T9A;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 621 "cyclone/tools/buildlib/buildlib.cyl"
 return 0;case 1:
# 623
 return 0;case 2:
# 625
 Cyc_snarfed_symbols= 0;
_TL43: _T2= Cyc_snarfsymbols(lexbuf);if(_T2)goto _TL44;else{goto _TL45;}_TL44: goto _TL43;_TL45:
 Cyc_current_symbols= Cyc_List_append(Cyc_snarfed_symbols,Cyc_current_symbols);
return 1;case 3:
# 630
 Cyc_snarfed_symbols= 0;{
struct Cyc_List_List*tmp_user_defs=Cyc_current_user_defs;
_TL46: _T3= Cyc_snarfsymbols(lexbuf);if(_T3)goto _TL47;else{goto _TL48;}_TL47: goto _TL46;_TL48:
 if(tmp_user_defs==Cyc_current_user_defs)goto _TL49;_T4= Cyc_stderr;_T5= 
# 635
_tag_fat("Error in .cys file: got optional definition in omitsymbols\n",sizeof(char),60U);_T6= _tag_fat(0U,sizeof(void*),0);
# 634
Cyc_fprintf(_T4,_T5,_T6);
# 636
return 0;_TL49:
# 638
 Cyc_current_omit_symbols= Cyc_List_append(Cyc_snarfed_symbols,Cyc_current_omit_symbols);
return 1;}case 4:
# 641
 Cyc_braces_to_match= 1;_T7= (size_t)255U;
Cyc_specbuf= Cyc_Buffer_create(_T7);
_TL4B: _T8= Cyc_block(lexbuf);if(_T8)goto _TL4C;else{goto _TL4D;}_TL4C: goto _TL4B;_TL4D: {
struct _tuple18*x;x= _cycalloc(sizeof(struct _tuple18));_T9= x;_TA= _tag_fat(0,0,0);_T9->f0= _TA;_TB= x;_TC= 
_check_null(Cyc_specbuf);_TD= Cyc_Buffer_contents(_TC);_TB->f1= _TD;{struct Cyc_List_List*_T9B=_cycalloc(sizeof(struct Cyc_List_List));
_T9B->hd= x;_T9B->tl= Cyc_current_hstubs;_TE= (struct Cyc_List_List*)_T9B;}Cyc_current_hstubs= _TE;
return 1;}case 5:  {
# 649
struct _fat_ptr s=Cyc_Lexing_lexeme(lexbuf);_TF= & s;_T10= 
_tag_fat("hstub",sizeof(char),6U);_T11= Cyc_strlen(_T10);_T12= (ptrdiff_t)_T11;_fat_ptr_inplace_plus(_TF,sizeof(char),_T12);
_TL4E: _T13= s;_T14= _check_fat_subscript(_T13,sizeof(char),0U);_T15= (char*)_T14;_T16= *_T15;_T17= (int)_T16;_T18= isspace(_T17);if(_T18)goto _TL4F;else{goto _TL50;}_TL4F: _T19= & s;_fat_ptr_inplace_plus(_T19,sizeof(char),1);goto _TL4E;_TL50: {
struct _fat_ptr t=s;
_TL51: _T1A= t;_T1B= _check_fat_subscript(_T1A,sizeof(char),0U);_T1C= (char*)_T1B;_T1D= *_T1C;_T1E= (int)_T1D;_T1F= isspace(_T1E);if(_T1F)goto _TL53;else{goto _TL52;}_TL52: _T20= & t;_fat_ptr_inplace_plus(_T20,sizeof(char),1);goto _TL51;_TL53: _T21= s;_T22= (size_t)0U;_T23= t;_T24= _T23.curr;_T25= s;_T26= _T25.curr;_T27= _T24 - _T26;_T28= _T27 / sizeof(char);_T29= (size_t)_T28;{
struct _fat_ptr symbol=Cyc_substring(_T21,_T22,_T29);
Cyc_braces_to_match= 1;_T2A= (size_t)255U;
Cyc_specbuf= Cyc_Buffer_create(_T2A);
_TL54: _T2B= Cyc_block(lexbuf);if(_T2B)goto _TL55;else{goto _TL56;}_TL55: goto _TL54;_TL56: {
struct _tuple18*x;x= _cycalloc(sizeof(struct _tuple18));_T2C= x;_T2D= symbol;_T2C->f0= _T2D;_T2E= x;_T2F= 
_check_null(Cyc_specbuf);_T30= Cyc_Buffer_contents(_T2F);_T2E->f1= _T30;{struct Cyc_List_List*_T9B=_cycalloc(sizeof(struct Cyc_List_List));
_T9B->hd= x;_T9B->tl= Cyc_current_hstubs;_T31= (struct Cyc_List_List*)_T9B;}Cyc_current_hstubs= _T31;
return 1;}}}}case 6:
# 663
 Cyc_braces_to_match= 1;_T32= (size_t)255U;
Cyc_specbuf= Cyc_Buffer_create(_T32);
_TL57: _T33= Cyc_block(lexbuf);if(_T33)goto _TL58;else{goto _TL59;}_TL58: goto _TL57;_TL59: {
struct _tuple18*x;x= _cycalloc(sizeof(struct _tuple18));_T34= x;_T35= _tag_fat(0,0,0);_T34->f0= _T35;_T36= x;_T37= 
_check_null(Cyc_specbuf);_T38= Cyc_Buffer_contents(_T37);_T36->f1= _T38;{struct Cyc_List_List*_T9B=_cycalloc(sizeof(struct Cyc_List_List));
_T9B->hd= x;_T9B->tl= Cyc_current_cstubs;_T39= (struct Cyc_List_List*)_T9B;}Cyc_current_cstubs= _T39;
return 1;}case 7:  {
# 671
struct _fat_ptr s=Cyc_Lexing_lexeme(lexbuf);_T3A= & s;_T3B= 
_tag_fat("cstub",sizeof(char),6U);_T3C= Cyc_strlen(_T3B);_T3D= (ptrdiff_t)_T3C;_fat_ptr_inplace_plus(_T3A,sizeof(char),_T3D);
_TL5A: _T3E= s;_T3F= _check_fat_subscript(_T3E,sizeof(char),0U);_T40= (char*)_T3F;_T41= *_T40;_T42= (int)_T41;_T43= isspace(_T42);if(_T43)goto _TL5B;else{goto _TL5C;}_TL5B: _T44= & s;_fat_ptr_inplace_plus(_T44,sizeof(char),1);goto _TL5A;_TL5C: {
struct _fat_ptr t=s;
_TL5D: _T45= t;_T46= _check_fat_subscript(_T45,sizeof(char),0U);_T47= (char*)_T46;_T48= *_T47;_T49= (int)_T48;_T4A= isspace(_T49);if(_T4A)goto _TL5F;else{goto _TL5E;}_TL5E: _T4B= & t;_fat_ptr_inplace_plus(_T4B,sizeof(char),1);goto _TL5D;_TL5F: _T4C= s;_T4D= (size_t)0U;_T4E= t;_T4F= _T4E.curr;_T50= s;_T51= _T50.curr;_T52= _T4F - _T51;_T53= _T52 / sizeof(char);_T54= (size_t)_T53;{
struct _fat_ptr symbol=Cyc_substring(_T4C,_T4D,_T54);
Cyc_braces_to_match= 1;_T55= (size_t)255U;
Cyc_specbuf= Cyc_Buffer_create(_T55);
_TL60: _T56= Cyc_block(lexbuf);if(_T56)goto _TL61;else{goto _TL62;}_TL61: goto _TL60;_TL62: {
struct _tuple18*x;x= _cycalloc(sizeof(struct _tuple18));_T57= x;_T58= symbol;_T57->f0= _T58;_T59= x;_T5A= 
_check_null(Cyc_specbuf);_T5B= Cyc_Buffer_contents(_T5A);_T59->f1= _T5B;{struct Cyc_List_List*_T9B=_cycalloc(sizeof(struct Cyc_List_List));
_T9B->hd= x;_T9B->tl= Cyc_current_cstubs;_T5C= (struct Cyc_List_List*)_T9B;}Cyc_current_cstubs= _T5C;
return 1;}}}}case 8:
# 685
 Cyc_braces_to_match= 1;_T5D= (size_t)255U;
Cyc_specbuf= Cyc_Buffer_create(_T5D);
_TL63: _T5E= Cyc_block(lexbuf);if(_T5E)goto _TL64;else{goto _TL65;}_TL64: goto _TL63;_TL65: {
struct _tuple18*x;x= _cycalloc(sizeof(struct _tuple18));_T5F= x;_T60= _tag_fat(0,0,0);_T5F->f0= _T60;_T61= x;_T62= 
_check_null(Cyc_specbuf);_T63= Cyc_Buffer_contents(_T62);_T61->f1= _T63;{struct Cyc_List_List*_T9B=_cycalloc(sizeof(struct Cyc_List_List));
_T9B->hd= x;_T9B->tl= Cyc_current_cycstubs;_T64= (struct Cyc_List_List*)_T9B;}Cyc_current_cycstubs= _T64;
return 1;}case 9:  {
# 693
struct _fat_ptr s=Cyc_Lexing_lexeme(lexbuf);_T65= & s;_T66= 
_tag_fat("cycstub",sizeof(char),8U);_T67= Cyc_strlen(_T66);_T68= (ptrdiff_t)_T67;_fat_ptr_inplace_plus(_T65,sizeof(char),_T68);
_TL66: _T69= s;_T6A= _check_fat_subscript(_T69,sizeof(char),0U);_T6B= (char*)_T6A;_T6C= *_T6B;_T6D= (int)_T6C;_T6E= isspace(_T6D);if(_T6E)goto _TL67;else{goto _TL68;}_TL67: _T6F= & s;_fat_ptr_inplace_plus(_T6F,sizeof(char),1);goto _TL66;_TL68: {
struct _fat_ptr t=s;
_TL69: _T70= t;_T71= _check_fat_subscript(_T70,sizeof(char),0U);_T72= (char*)_T71;_T73= *_T72;_T74= (int)_T73;_T75= isspace(_T74);if(_T75)goto _TL6B;else{goto _TL6A;}_TL6A: _T76= & t;_fat_ptr_inplace_plus(_T76,sizeof(char),1);goto _TL69;_TL6B: _T77= s;_T78= (size_t)0U;_T79= t;_T7A= _T79.curr;_T7B= s;_T7C= _T7B.curr;_T7D= _T7A - _T7C;_T7E= _T7D / sizeof(char);_T7F= (size_t)_T7E;{
struct _fat_ptr symbol=Cyc_substring(_T77,_T78,_T7F);
Cyc_braces_to_match= 1;_T80= (size_t)255U;
Cyc_specbuf= Cyc_Buffer_create(_T80);
_TL6C: _T81= Cyc_block(lexbuf);if(_T81)goto _TL6D;else{goto _TL6E;}_TL6D: goto _TL6C;_TL6E: {
struct _tuple18*x;x= _cycalloc(sizeof(struct _tuple18));_T82= x;_T83= symbol;_T82->f0= _T83;_T84= x;_T85= 
_check_null(Cyc_specbuf);_T86= Cyc_Buffer_contents(_T85);_T84->f1= _T86;{struct Cyc_List_List*_T9B=_cycalloc(sizeof(struct Cyc_List_List));
_T9B->hd= x;_T9B->tl= Cyc_current_cycstubs;_T87= (struct Cyc_List_List*)_T9B;}Cyc_current_cycstubs= _T87;
return 1;}}}}case 10:
# 707
 Cyc_braces_to_match= 1;_T88= (size_t)255U;
Cyc_specbuf= Cyc_Buffer_create(_T88);
_TL6F: _T89= Cyc_block(lexbuf);if(_T89)goto _TL70;else{goto _TL71;}_TL70: goto _TL6F;_TL71: {
struct _fat_ptr*x;x= _cycalloc(sizeof(struct _fat_ptr));_T8A= x;_T8B= _check_null(Cyc_specbuf);_T8C= Cyc_Buffer_contents(_T8B);*_T8A= _T8C;{struct Cyc_List_List*_T9B=_cycalloc(sizeof(struct Cyc_List_List));
_T9B->hd= x;_T9B->tl= Cyc_current_cpp;_T8D= (struct Cyc_List_List*)_T9B;}Cyc_current_cpp= _T8D;
return 1;}case 11:
# 714
 return 1;case 12:
# 716
 return 1;case 13:{struct Cyc_Int_pa_PrintArg_struct _T9B;_T9B.tag= 1;_T8F= 
# 720
Cyc_Lexing_lexeme_char(lexbuf,0);_T9B.f1= (int)_T8F;_T8E= _T9B;}{struct Cyc_Int_pa_PrintArg_struct _T9B=_T8E;void*_T9C[1];_T9C[0]= & _T9B;_T90= Cyc_stderr;_T91= 
# 719
_tag_fat("Error in .cys file: expected command, found '%c' instead\n",sizeof(char),58U);_T92= _tag_fat(_T9C,sizeof(void*),1);Cyc_fprintf(_T90,_T91,_T92);}
# 721
return 0;default: _T93= lexbuf;{const struct _CycFn*_T9B=_T93->refill_buff;_T94= _T9B->call;_T95= (void(*)(const struct _CycFn*self,void*))_T94;_T96= lexbuf;_T97= (void*)_T96;_T95(_T9B,_T97);}_T98= 
# 723
Cyc_commands_rec(lexbuf,lexstate);return _T98;}{struct Cyc_Lexing_Error_exn_struct*_T9B=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T9B->tag= Cyc_Lexing_Error;
# 725
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T9C=_tag_fat("some action didn't return!",sizeof(char),27U);_T9B->f1= _T9C;});_T99= (struct Cyc_Lexing_Error_exn_struct*)_T9B;}_T9A= (void*)_T99;_rethrow(_T9A);}
# 727
int Cyc_commands(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_commands_rec(lexbuf,14);return _T0;}struct _tuple19;
int Cyc_snarfsymbols_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct Cyc_List_List*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;unsigned char*_T6;char*_T7;char _T8;int _T9;int _TA;struct _fat_ptr*_TB;struct _fat_ptr _TC;size_t _TD;struct _fat_ptr _TE;unsigned char*_TF;struct _fat_ptr _T10;unsigned char*_T11;ptrdiff_t _T12;ptrdiff_t _T13;size_t _T14;size_t _T15;int _T16;struct _tuple19*_T17;struct _fat_ptr*_T18;struct _tuple19*_T19;struct _fat_ptr*_T1A;struct Cyc_Buffer_t*_T1B;struct _fat_ptr _T1C;struct Cyc_List_List*_T1D;struct _fat_ptr*_T1E;struct _fat_ptr _T1F;struct Cyc_List_List*_T20;struct Cyc___cycFILE*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc_Int_pa_PrintArg_struct _T24;char _T25;struct Cyc___cycFILE*_T26;struct _fat_ptr _T27;struct _fat_ptr _T28;struct Cyc_Lexing_lexbuf*_T29;void(*_T2A)(void);void(*_T2B)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T2C;void*_T2D;int _T2E;struct Cyc_Lexing_Error_exn_struct*_T2F;void*_T30;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:{struct Cyc_List_List*_T31=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T32=_cycalloc(sizeof(struct _fat_ptr));_T4= 
# 731 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_Lexing_lexeme(lexbuf);*_T32= _T4;_T3= (struct _fat_ptr*)_T32;}_T31->hd= _T3;_T31->tl= Cyc_snarfed_symbols;_T2= (struct Cyc_List_List*)_T31;}Cyc_snarfed_symbols= _T2;
return 1;case 1:  {
# 734
struct _fat_ptr s=Cyc_Lexing_lexeme(lexbuf);
struct _fat_ptr t=s;
_TL73: _T5= t;_T6= _check_fat_subscript(_T5,sizeof(char),0U);_T7= (char*)_T6;_T8= *_T7;_T9= (int)_T8;_TA= isspace(_T9);if(_TA)goto _TL75;else{goto _TL74;}_TL74: _TB= & t;_fat_ptr_inplace_plus(_TB,sizeof(char),1);goto _TL73;_TL75: _TC= s;_TD= (size_t)0U;_TE= t;_TF= _TE.curr;_T10= s;_T11= _T10.curr;_T12= _TF - _T11;_T13= _T12 / sizeof(char);_T14= (size_t)_T13;
Cyc_current_symbol= Cyc_substring(_TC,_TD,_T14);
Cyc_rename_current_symbol= (_Bool)1;
Cyc_braces_to_match= 1;_T15= (size_t)255U;
Cyc_specbuf= Cyc_Buffer_create(_T15);
_TL76: _T16= Cyc_block(lexbuf);if(_T16)goto _TL77;else{goto _TL78;}_TL77: goto _TL76;_TL78:
# 743
 Cyc_rename_current_symbol= (_Bool)0;{
struct _tuple19*user_def;user_def= _cycalloc(sizeof(struct _tuple19));_T17= user_def;{struct _fat_ptr*_T31=_cycalloc(sizeof(struct _fat_ptr));*_T31= Cyc_current_symbol;_T18= (struct _fat_ptr*)_T31;}_T17->f0= _T18;_T19= user_def;{struct _fat_ptr*_T31=_cycalloc(sizeof(struct _fat_ptr));_T1B= 
_check_null(Cyc_specbuf);_T1C= Cyc_Buffer_contents(_T1B);*_T31= _T1C;_T1A= (struct _fat_ptr*)_T31;}_T19->f1= _T1A;{struct Cyc_List_List*_T31=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T32=_cycalloc(sizeof(struct _fat_ptr));_T1F= Cyc_current_symbol;
*_T32= _T1F;_T1E= (struct _fat_ptr*)_T32;}_T31->hd= _T1E;_T31->tl= Cyc_snarfed_symbols;_T1D= (struct Cyc_List_List*)_T31;}Cyc_snarfed_symbols= _T1D;{struct Cyc_List_List*_T31=_cycalloc(sizeof(struct Cyc_List_List));
_T31->hd= user_def;_T31->tl= Cyc_current_user_defs;_T20= (struct Cyc_List_List*)_T31;}Cyc_current_user_defs= _T20;
return 1;}}case 2:
# 752 "cyclone/tools/buildlib/buildlib.cyl"
 return 1;case 3:
# 754
 return 0;case 4: _T21= Cyc_stderr;_T22= 
# 757
_tag_fat("Error in .cys file: unexpected end-of-file\n",sizeof(char),44U);_T23= _tag_fat(0U,sizeof(void*),0);
# 756
Cyc_fprintf(_T21,_T22,_T23);
# 758
return 0;case 5:{struct Cyc_Int_pa_PrintArg_struct _T31;_T31.tag= 1;_T25= 
# 762
Cyc_Lexing_lexeme_char(lexbuf,0);_T31.f1= (int)_T25;_T24= _T31;}{struct Cyc_Int_pa_PrintArg_struct _T31=_T24;void*_T32[1];_T32[0]= & _T31;_T26= Cyc_stderr;_T27= 
# 761
_tag_fat("Error in .cys file: expected symbol, found '%c' instead\n",sizeof(char),57U);_T28= _tag_fat(_T32,sizeof(void*),1);Cyc_fprintf(_T26,_T27,_T28);}
# 763
return 0;default: _T29= lexbuf;{const struct _CycFn*_T31=_T29->refill_buff;_T2A= _T31->call;_T2B= (void(*)(const struct _CycFn*self,void*))_T2A;_T2C= lexbuf;_T2D= (void*)_T2C;_T2B(_T31,_T2D);}_T2E= 
# 765
Cyc_snarfsymbols_rec(lexbuf,lexstate);return _T2E;}{struct Cyc_Lexing_Error_exn_struct*_T31=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T31->tag= Cyc_Lexing_Error;
# 767
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T32=_tag_fat("some action didn't return!",sizeof(char),27U);_T31->f1= _T32;});_T2F= (struct Cyc_Lexing_Error_exn_struct*)_T31;}_T30= (void*)_T2F;_rethrow(_T30);}
# 769
int Cyc_snarfsymbols(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_snarfsymbols_rec(lexbuf,15);return _T0;}
int Cyc_block_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Buffer_t*_T4;struct Cyc_Buffer_t*_T5;struct Cyc_Buffer_t*_T6;int _T7;struct Cyc_Buffer_t*_T8;struct _fat_ptr _T9;int _TA;struct Cyc_Buffer_t*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;_Bool _TE;int _TF;struct Cyc_Buffer_t*_T10;struct _fat_ptr*_T11;struct _fat_ptr*_T12;struct _fat_ptr _T13;struct Cyc_Buffer_t*_T14;struct _fat_ptr _T15;struct Cyc_Buffer_t*_T16;char _T17;struct Cyc_Lexing_lexbuf*_T18;void(*_T19)(void);void(*_T1A)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T1B;void*_T1C;int _T1D;struct Cyc_Lexing_Error_exn_struct*_T1E;void*_T1F;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 773 "cyclone/tools/buildlib/buildlib.cyl"
_tag_fat("Warning: unclosed brace\n",sizeof(char),25U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T2,_T3);return 0;case 1:
# 775
 if(Cyc_braces_to_match!=1)goto _TL7A;return 0;_TL7A:
 Cyc_braces_to_match= Cyc_braces_to_match + -1;_T4= 
_check_null(Cyc_specbuf);Cyc_Buffer_add_char(_T4,'}');
return 1;case 2:
# 780
 Cyc_braces_to_match= Cyc_braces_to_match + 1;_T5= 
_check_null(Cyc_specbuf);Cyc_Buffer_add_char(_T5,'{');
return 1;case 3: _T6= 
# 784
_check_null(Cyc_specbuf);Cyc_Buffer_add_char(_T6,'"');
_TL7C: _T7= Cyc_block_string(lexbuf);if(_T7)goto _TL7D;else{goto _TL7E;}_TL7D: goto _TL7C;_TL7E:
 return 1;case 4: _T8= 
# 788
_check_null(Cyc_specbuf);_T9= _tag_fat("/*",sizeof(char),3U);Cyc_Buffer_add_string(_T8,_T9);
_TL7F: _TA= Cyc_block_comment(lexbuf);if(_TA)goto _TL80;else{goto _TL81;}_TL80: goto _TL7F;_TL81:
 return 1;case 5: _TB= 
# 792
_check_null(Cyc_specbuf);_TC= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_TB,_TC);
return 1;case 6: _TD= 
# 795
Cyc_Lexing_lexeme(lexbuf);{struct _fat_ptr symbol=_TD;_TE= Cyc_rename_current_symbol;
if(!_TE)goto _TL82;_TF= Cyc_strcmp(symbol,Cyc_current_symbol);if(_TF)goto _TL82;else{goto _TL84;}
_TL84: _T10= _check_null(Cyc_specbuf);{struct _fat_ptr*_T20=_cycalloc(sizeof(struct _fat_ptr));*_T20= symbol;_T11= (struct _fat_ptr*)_T20;}_T12= Cyc_add_user_prefix(_T11);_T13= *_T12;Cyc_Buffer_add_string(_T10,_T13);goto _TL83;
# 799
_TL82: _T14= _check_null(Cyc_specbuf);_T15= symbol;Cyc_Buffer_add_string(_T14,_T15);_TL83:
 return 1;}case 7: _T16= 
# 802
_check_null(Cyc_specbuf);_T17= Cyc_Lexing_lexeme_char(lexbuf,0);Cyc_Buffer_add_char(_T16,_T17);
return 1;default: _T18= lexbuf;{const struct _CycFn*_T20=_T18->refill_buff;_T19= _T20->call;_T1A= (void(*)(const struct _CycFn*self,void*))_T19;_T1B= lexbuf;_T1C= (void*)_T1B;_T1A(_T20,_T1C);}_T1D= 
# 805
Cyc_block_rec(lexbuf,lexstate);return _T1D;}{struct Cyc_Lexing_Error_exn_struct*_T20=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T20->tag= Cyc_Lexing_Error;
# 807
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T21=_tag_fat("some action didn't return!",sizeof(char),27U);_T20->f1= _T21;});_T1E= (struct Cyc_Lexing_Error_exn_struct*)_T20;}_T1F= (void*)_T1E;_rethrow(_T1F);}
# 809
int Cyc_block(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_block_rec(lexbuf,16);return _T0;}
int Cyc_block_string_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Buffer_t*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_Buffer_t*_T7;struct _fat_ptr _T8;struct Cyc_Buffer_t*_T9;struct _fat_ptr _TA;struct Cyc_Buffer_t*_TB;struct _fat_ptr _TC;struct Cyc_Buffer_t*_TD;struct _fat_ptr _TE;struct Cyc_Buffer_t*_TF;struct _fat_ptr _T10;struct Cyc_Buffer_t*_T11;struct _fat_ptr _T12;struct Cyc_Buffer_t*_T13;struct _fat_ptr _T14;struct Cyc_Lexing_lexbuf*_T15;void(*_T16)(void);void(*_T17)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T18;void*_T19;int _T1A;struct Cyc_Lexing_Error_exn_struct*_T1B;void*_T1C;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 807 "cyclone/tools/buildlib/buildlib.cyl"
_tag_fat("Warning: unclosed string\n",sizeof(char),26U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T2,_T3);return 0;case 1: _T4= 
# 809
_check_null(Cyc_specbuf);Cyc_Buffer_add_char(_T4,'"');return 0;case 2: _T5= 
# 811
_tag_fat("Warning: unclosed string\n",sizeof(char),26U);_T6= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T5,_T6);_T7= 
_check_null(Cyc_specbuf);_T8= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_T7,_T8);
return 1;case 3: _T9= 
# 815
_check_null(Cyc_specbuf);_TA= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_T9,_TA);
return 1;case 4: _TB= 
# 818
_check_null(Cyc_specbuf);_TC= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_TB,_TC);
return 1;case 5: _TD= 
# 821
_check_null(Cyc_specbuf);_TE= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_TD,_TE);
return 1;case 6: _TF= 
# 824
_check_null(Cyc_specbuf);_T10= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_TF,_T10);
return 1;case 7: _T11= 
# 827
_check_null(Cyc_specbuf);_T12= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_T11,_T12);
return 1;case 8: _T13= 
# 830
_check_null(Cyc_specbuf);_T14= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_T13,_T14);
return 1;default: _T15= lexbuf;{const struct _CycFn*_T1D=_T15->refill_buff;_T16= _T1D->call;_T17= (void(*)(const struct _CycFn*self,void*))_T16;_T18= lexbuf;_T19= (void*)_T18;_T17(_T1D,_T19);}_T1A= 
# 833
Cyc_block_string_rec(lexbuf,lexstate);return _T1A;}{struct Cyc_Lexing_Error_exn_struct*_T1D=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T1D->tag= Cyc_Lexing_Error;
# 835
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T1E=_tag_fat("some action didn't return!",sizeof(char),27U);_T1D->f1= _T1E;});_T1B= (struct Cyc_Lexing_Error_exn_struct*)_T1D;}_T1C= (void*)_T1B;_rethrow(_T1C);}
# 837
int Cyc_block_string(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_block_string_rec(lexbuf,17);return _T0;}
int Cyc_block_comment_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Buffer_t*_T4;struct _fat_ptr _T5;struct Cyc_Buffer_t*_T6;struct _fat_ptr _T7;struct Cyc_Lexing_lexbuf*_T8;void(*_T9)(void);void(*_TA)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_TB;void*_TC;int _TD;struct Cyc_Lexing_Error_exn_struct*_TE;void*_TF;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 835 "cyclone/tools/buildlib/buildlib.cyl"
_tag_fat("Warning: unclosed comment\n",sizeof(char),27U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T2,_T3);return 0;case 1: _T4= 
# 837
_check_null(Cyc_specbuf);_T5= _tag_fat("*/",sizeof(char),3U);Cyc_Buffer_add_string(_T4,_T5);return 0;case 2: _T6= 
# 839
_check_null(Cyc_specbuf);_T7= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_T6,_T7);
return 1;default: _T8= lexbuf;{const struct _CycFn*_T10=_T8->refill_buff;_T9= _T10->call;_TA= (void(*)(const struct _CycFn*self,void*))_T9;_TB= lexbuf;_TC= (void*)_TB;_TA(_T10,_TC);}_TD= 
# 842
Cyc_block_comment_rec(lexbuf,lexstate);return _TD;}{struct Cyc_Lexing_Error_exn_struct*_T10=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T10->tag= Cyc_Lexing_Error;
# 844
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T11=_tag_fat("some action didn't return!",sizeof(char),27U);_T10->f1= _T11;});_TE= (struct Cyc_Lexing_Error_exn_struct*)_T10;}_TF= (void*)_TE;_rethrow(_TF);}
# 846
int Cyc_block_comment(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_block_comment_rec(lexbuf,18);return _T0;}
# 846 "cyclone/tools/buildlib/buildlib.cyl"
void Cyc_scan_type(void*,struct Cyc_Hashtable_Table*);struct _tuple21{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};
void Cyc_scan_exp(struct Cyc_Absyn_Exp*e,struct Cyc_Hashtable_Table*dep){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct _tuple1*_T3;struct _tuple1 _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Hashtable_Table*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Hashtable_Table*_TD;struct Cyc_List_List*_TE;struct Cyc_Absyn_MallocInfo _TF;struct Cyc_Absyn_MallocInfo _T10;struct Cyc_Absyn_MallocInfo _T11;struct Cyc_Absyn_MallocInfo _T12;struct Cyc_Absyn_MallocInfo _T13;void**_T14;void*_T15;struct Cyc_Hashtable_Table*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_List_List*_T1A;struct Cyc___cycFILE*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc___cycFILE*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc___cycFILE*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc___cycFILE*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct Cyc___cycFILE*_T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;struct Cyc___cycFILE*_T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct Cyc___cycFILE*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc___cycFILE*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct Cyc___cycFILE*_T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct Cyc___cycFILE*_T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct Cyc___cycFILE*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct Cyc___cycFILE*_T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;struct Cyc___cycFILE*_T42;struct _fat_ptr _T43;struct _fat_ptr _T44;struct Cyc___cycFILE*_T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct Cyc___cycFILE*_T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;struct Cyc___cycFILE*_T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct Cyc___cycFILE*_T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;_T0= 
_check_null(e);{void*_T51=_T0->r;struct _fat_ptr*_T52;void**_T53;enum Cyc_Absyn_MallocKind _T54;struct Cyc_List_List*_T55;struct Cyc_Absyn_Exp*_T56;struct Cyc_Absyn_Exp*_T57;void*_T58;_T1= (int*)_T51;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;}{void*b=_T58;_T3= 
# 850
Cyc_Absyn_binding2qvar(b);_T4= *_T3;{struct _fat_ptr*v=_T4.f1;
Cyc_add_target(v);
return;}}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f2;}{struct Cyc_List_List*x=_T58;
# 854
_TL8B: if(x!=0)goto _TL89;else{goto _TL8A;}
_TL89: _T5= x;_T6= _T5->hd;_T7= (struct Cyc_Absyn_Exp*)_T6;_T8= dep;Cyc_scan_exp(_T7,_T8);_T9= x;
# 854
x= _T9->tl;goto _TL8B;_TL8A:
# 857
 return;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;_T57= _T59->f2;}{struct Cyc_Absyn_Exp*e1=_T58;struct Cyc_Absyn_Exp*e2=_T57;_T58= e1;_T57= e2;goto _LL8;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;_T57= _T59->f2;}_LL8: {struct Cyc_Absyn_Exp*e1=_T58;struct Cyc_Absyn_Exp*e2=_T57;_T58= e1;_T57= e2;goto _LLA;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;_T57= _T59->f3;}_LLA: {struct Cyc_Absyn_Exp*e1=_T58;struct Cyc_Absyn_Exp*e2=_T57;
# 863
Cyc_scan_exp(e1,dep);
Cyc_scan_exp(e2,dep);
return;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;}{struct Cyc_Absyn_Exp*e1=_T58;_T58= e1;goto _LLE;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;}_LLE: {struct Cyc_Absyn_Exp*e1=_T58;_T58= e1;goto _LL10;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;}_LL10: {struct Cyc_Absyn_Exp*e1=_T58;_T58= e1;goto _LL12;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;}_LL12: {struct Cyc_Absyn_Exp*e1=_T58;_T58= e1;goto _LL14;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;}_LL14: {struct Cyc_Absyn_Exp*e1=_T58;
# 875
Cyc_scan_exp(e1,dep);
return;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;_T57= _T59->f2;_T56= _T59->f3;}{struct Cyc_Absyn_Exp*e1=_T58;struct Cyc_Absyn_Exp*e2=_T57;struct Cyc_Absyn_Exp*e3=_T56;
# 878
Cyc_scan_exp(e1,dep);
Cyc_scan_exp(e2,dep);
Cyc_scan_exp(e3,dep);
return;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;_T57= _T59->f2;}{struct Cyc_Absyn_Exp*e1=_T58;struct Cyc_Absyn_Exp*e2=_T57;_T58= e1;_T57= e2;goto _LL1A;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;_T57= _T59->f2;}_LL1A: {struct Cyc_Absyn_Exp*e1=_T58;struct Cyc_Absyn_Exp*e2=_T57;
# 885
Cyc_scan_exp(e1,dep);
Cyc_scan_exp(e2,dep);
return;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;_T55= _T59->f2;}{struct Cyc_Absyn_Exp*e1=_T58;struct Cyc_List_List*x=_T55;
# 889
Cyc_scan_exp(e1,dep);
_TL8F: if(x!=0)goto _TL8D;else{goto _TL8E;}
_TL8D: _TA= x;_TB= _TA->hd;_TC= (struct Cyc_Absyn_Exp*)_TB;_TD= dep;Cyc_scan_exp(_TC,_TD);_TE= x;
# 890
x= _TE->tl;goto _TL8F;_TL8E:
# 893
 return;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;_T57= _T59->f2;}{void*t1=_T58;struct Cyc_Absyn_Exp*e1=_T57;
# 895
Cyc_scan_type(t1,dep);
Cyc_scan_exp(e1,dep);
return;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T51;_TF= _T59->f1;_T54= _TF.mknd;_T10= _T59->f1;_T58= _T10.rgn;_T11= _T59->f1;_T57= _T11.aqual;_T12= _T59->f1;_T53= _T12.elt_type;_T13= _T59->f1;_T56= _T13.num_elts;}{enum Cyc_Absyn_MallocKind mknd=_T54;struct Cyc_Absyn_Exp*ropt=_T58;struct Cyc_Absyn_Exp*aqopt=_T57;void**topt=_T53;struct Cyc_Absyn_Exp*e=_T56;
# 899
if(ropt==0)goto _TL90;
Cyc_scan_exp(ropt,dep);goto _TL91;_TL90: _TL91:
 if(aqopt==0)goto _TL92;
Cyc_scan_exp(aqopt,dep);goto _TL93;_TL92: _TL93:
 if(topt==0)goto _TL94;_T14= topt;_T15= *_T14;_T16= dep;
Cyc_scan_type(_T15,_T16);goto _TL95;_TL94: _TL95:
 Cyc_scan_exp(e,dep);
return;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;}{struct Cyc_Absyn_Exp*e=_T58;
# 908
Cyc_scan_exp(e,dep);
return;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;}{void*t1=_T58;_T58= t1;goto _LL26;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;}_LL26: {void*t1=_T58;
# 913
Cyc_scan_type(t1,dep);
return;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;_T52= _T59->f2;}{struct Cyc_Absyn_Exp*e1=_T58;struct _fat_ptr*fn=_T52;_T58= e1;_T52= fn;goto _LL2A;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;_T52= _T59->f2;}_LL2A: {struct Cyc_Absyn_Exp*e1=_T58;struct _fat_ptr*fn=_T52;
# 918
Cyc_scan_exp(e1,dep);
Cyc_add_target(fn);
return;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T51;_T58= _T59->f1;_T55= _T59->f2;}{void*t1=_T58;struct Cyc_List_List*f=_T55;
# 922
Cyc_scan_type(t1,dep);_T17= 
# 924
_check_null(f);{void*_T59=_T17->hd;struct _fat_ptr*_T5A;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T5B=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T59;_T5A= _T5B->f1;}{struct _fat_ptr*fn=_T5A;
# 926
Cyc_add_target(fn);goto _LL57;}_LL57:;}
# 929
return;}case 0:
# 931
 return;case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T51;_T55= _T59->f2;}{struct Cyc_List_List*x=_T55;
# 933
_TL99: if(x!=0)goto _TL97;else{goto _TL98;}
_TL97: _T18= x;_T19= _T18->hd;{struct _tuple21*_T59=(struct _tuple21*)_T19;struct Cyc_Absyn_Exp*_T5A;{struct _tuple21 _T5B=*_T59;_T5A= _T5B.f1;}{struct Cyc_Absyn_Exp*e1=_T5A;
Cyc_scan_exp(e1,dep);}}_T1A= x;
# 933
x= _T1A->tl;goto _TL99;_TL98:
# 937
 return;}case 39:
# 939
 return;case 2: _T1B= Cyc_stderr;_T1C= 
# 941
_tag_fat("Error: unexpected Pragma_e\n",sizeof(char),28U);_T1D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1B,_T1C,_T1D);
exit(1);
return;case 34: _T1E= Cyc_stderr;_T1F= 
# 945
_tag_fat("Error: unexpected Swap_e\n",sizeof(char),26U);_T20= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1E,_T1F,_T20);
exit(1);
return;case 36: _T21= Cyc_stderr;_T22= 
# 949
_tag_fat("Error: unexpected Stmt_e\n",sizeof(char),26U);_T23= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T21,_T22,_T23);
exit(1);
return;case 41: _T24= Cyc_stderr;_T25= 
# 953
_tag_fat("Error: unexpected Assert_e\n",sizeof(char),28U);_T26= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T24,_T25,_T26);
exit(1);
return;case 42: _T27= Cyc_stderr;_T28= 
# 957
_tag_fat("Error: unexpected Assert_false_e\n",sizeof(char),34U);_T29= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T27,_T28,_T29);
exit(1);
return;case 11: _T2A= Cyc_stderr;_T2B= 
# 961
_tag_fat("Error: unexpected Throw_e\n",sizeof(char),27U);_T2C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2A,_T2B,_T2C);
exit(1);
return;case 12: _T2D= Cyc_stderr;_T2E= 
# 965
_tag_fat("Error: unexpected NoInstantiate_e\n",sizeof(char),35U);_T2F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2D,_T2E,_T2F);
exit(1);
return;case 13: _T30= Cyc_stderr;_T31= 
# 969
_tag_fat("Error: unexpected Instantiate_e\n",sizeof(char),33U);_T32= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T30,_T31,_T32);
exit(1);
return;case 16: _T33= Cyc_stderr;_T34= 
# 973
_tag_fat("Error: unexpected New_e\n",sizeof(char),25U);_T35= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T33,_T34,_T35);
exit(1);
return;case 24: _T36= Cyc_stderr;_T37= 
# 977
_tag_fat("Error: unexpected CompoundLit_e\n",sizeof(char),33U);_T38= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T36,_T37,_T38);
exit(1);
return;case 25: _T39= Cyc_stderr;_T3A= 
# 981
_tag_fat("Error: unexpected Array_e\n",sizeof(char),27U);_T3B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T39,_T3A,_T3B);
exit(1);
return;case 26: _T3C= Cyc_stderr;_T3D= 
# 985
_tag_fat("Error: unexpected Comprehension_e\n",sizeof(char),35U);_T3E= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3C,_T3D,_T3E);
exit(1);
return;case 27: _T3F= Cyc_stderr;_T40= 
# 989
_tag_fat("Error: unexpected ComprehensionNoinit_e\n",sizeof(char),41U);_T41= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3F,_T40,_T41);
exit(1);
return;case 28: _T42= Cyc_stderr;_T43= 
# 993
_tag_fat("Error: unexpected Aggregate_e\n",sizeof(char),31U);_T44= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T42,_T43,_T44);
exit(1);
return;case 29: _T45= Cyc_stderr;_T46= 
# 997
_tag_fat("Error: unexpected AnonStruct_e\n",sizeof(char),32U);_T47= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T45,_T46,_T47);
exit(1);
return;case 30: _T48= Cyc_stderr;_T49= 
# 1001
_tag_fat("Error: unexpected Datatype_e\n",sizeof(char),30U);_T4A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T48,_T49,_T4A);
exit(1);
return;case 31: _T4B= Cyc_stderr;_T4C= 
# 1005
_tag_fat("Error: unexpected Enum_e\n",sizeof(char),26U);_T4D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4B,_T4C,_T4D);
exit(1);
return;default: _T4E= Cyc_stderr;_T4F= 
# 1009
_tag_fat("Error: unexpected AnonEnum_e\n",sizeof(char),30U);_T50= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4E,_T4F,_T50);
exit(1);
return;};}}
# 1015
void Cyc_scan_exp_opt(struct Cyc_Absyn_Exp*eo,struct Cyc_Hashtable_Table*dep){struct Cyc_Absyn_Exp*_T0;uintptr_t _T1;_T0= eo;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL9A;
Cyc_scan_exp(eo,dep);goto _TL9B;_TL9A: _TL9B:
 return;}
# 1021
void Cyc_scan_decl(struct Cyc_Absyn_Decl*,struct Cyc_Hashtable_Table*);
void Cyc_scan_type(void*t,struct Cyc_Hashtable_Table*dep){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;struct _tuple1*_T8;void*_T9;struct _tuple1*_TA;struct Cyc_String_pa_PrintArg_struct _TB;struct Cyc___cycFILE*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;void*_TF;struct Cyc_Absyn_PtrInfo _T10;void*_T11;struct Cyc_Hashtable_Table*_T12;void*_T13;struct Cyc_Absyn_ArrayInfo _T14;struct Cyc_Absyn_ArrayInfo _T15;struct Cyc_Absyn_ArrayInfo _T16;void*_T17;void*_T18;struct Cyc_Absyn_FnInfo _T19;void*_T1A;struct Cyc_Hashtable_Table*_T1B;struct Cyc_Absyn_FnInfo _T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_List_List*_T1F;struct Cyc_Absyn_FnInfo _T20;struct Cyc_Absyn_VarargInfo*_T21;struct Cyc_Absyn_FnInfo _T22;struct Cyc_Absyn_VarargInfo*_T23;void*_T24;struct Cyc_Hashtable_Table*_T25;void*_T26;struct Cyc_List_List*_T27;void*_T28;struct Cyc_Absyn_Aggrfield*_T29;void*_T2A;struct Cyc_Hashtable_Table*_T2B;struct Cyc_List_List*_T2C;void*_T2D;struct Cyc_Absyn_Aggrfield*_T2E;struct Cyc_Absyn_Exp*_T2F;struct Cyc_Hashtable_Table*_T30;struct Cyc_List_List*_T31;void*_T32;struct _tuple1*_T33;void*_T34;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T35;struct Cyc_Absyn_TypeDecl*_T36;struct Cyc_Absyn_TypeDecl*_T37;void*_T38;int*_T39;unsigned _T3A;void*_T3B;struct Cyc_Absyn_TypeDecl*_T3C;void*_T3D;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T3E;void*_T3F;struct Cyc_Absyn_Decl*_T40;struct Cyc_Hashtable_Table*_T41;struct Cyc_Absyn_Aggrdecl*_T42;void*_T43;struct Cyc_Absyn_TypeDecl*_T44;void*_T45;struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T46;void*_T47;struct Cyc_Absyn_Decl*_T48;struct Cyc_Hashtable_Table*_T49;struct Cyc_Absyn_Enumdecl*_T4A;void*_T4B;struct Cyc_Absyn_TypeDecl*_T4C;void*_T4D;struct Cyc___cycFILE*_T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;struct Cyc___cycFILE*_T51;struct _fat_ptr _T52;struct _fat_ptr _T53;struct Cyc___cycFILE*_T54;struct _fat_ptr _T55;struct _fat_ptr _T56;struct Cyc___cycFILE*_T57;struct _fat_ptr _T58;struct _fat_ptr _T59;struct Cyc___cycFILE*_T5A;struct _fat_ptr _T5B;struct _fat_ptr _T5C;struct Cyc___cycFILE*_T5D;struct _fat_ptr _T5E;struct _fat_ptr _T5F;struct Cyc_Absyn_Datatypedecl*_T60;struct Cyc_Absyn_Enumdecl*_T61;struct Cyc_Absyn_Aggrdecl*_T62;struct _fat_ptr*_T63;struct Cyc_List_List*_T64;struct Cyc_Absyn_FnInfo _T65;struct Cyc_Absyn_Exp*_T66;struct Cyc_Absyn_PtrInfo _T67;void*_T68;void*_T69;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T69= _T6A->f1;_T68= _T6A->f2;}{void*c=_T69;struct Cyc_List_List*ts=_T68;struct _fat_ptr*_T6A;union Cyc_Absyn_AggrInfo _T6B;_T4= c;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 0: goto _LL23;case 1: _LL23: goto _LL25;case 21: _LL25: goto _LL27;case 2: _LL27: goto _LL29;case 3: _LL29: goto _LL2B;case 20: _LL2B:
# 1032
 return;case 24: _T7= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T6C=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T7;_T6B= _T6C->f1;}{union Cyc_Absyn_AggrInfo info=_T6B;
# 1034
struct _tuple12 _T6C=Cyc_Absyn_aggr_kinded_name(info);struct _fat_ptr*_T6D;_T8= _T6C.f1;{struct _tuple1 _T6E=*_T8;_T6D= _T6E.f1;}{struct _fat_ptr*v=_T6D;_T6A= v;goto _LL2F;}}case 19: _T9= c;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T6C=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T9;_TA= _T6C->f1;{struct _tuple1 _T6D=*_TA;_T6A= _T6D.f1;}}_LL2F: {struct _fat_ptr*v=_T6A;
# 1037
Cyc_add_target(v);
return;}case 22: goto _LL33;case 23: _LL33: goto _LL35;case 4: _LL35: goto _LL37;case 6: _LL37: goto _LL39;case 7: _LL39: goto _LL3B;case 8: _LL3B: goto _LL3D;case 9: _LL3D: goto _LL3F;case 10: _LL3F: goto _LL41;case 5: _LL41: goto _LL43;case 11: _LL43: goto _LL45;case 12: _LL45: goto _LL47;case 13: _LL47: goto _LL49;case 14: _LL49: goto _LL4B;case 15: _LL4B: goto _LL4D;case 16: _LL4D: goto _LL4F;case 18: _LL4F: goto _LL51;default: _LL51:{struct Cyc_String_pa_PrintArg_struct _T6C;_T6C.tag= 0;
# 1056
({__typeof__(Cyc_Absynpp_typ2string(t))_T6D=Cyc_Absynpp_typ2string(t);_T6C.f1= _T6D;});_TB= _T6C;}{struct Cyc_String_pa_PrintArg_struct _T6C=_TB;void*_T6D[1];_T6D[0]= & _T6C;_TC= Cyc_stderr;_TD= _tag_fat("Error: unexpected %s\n",sizeof(char),22U);_TE= _tag_fat(_T6D,sizeof(void*),1);Cyc_fprintf(_TC,_TD,_TE);}
exit(1);
return;};}case 4: _TF= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6A=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TF;_T67= _T6A->f1;}{struct Cyc_Absyn_PtrInfo x=_T67;_T10= x;_T11= _T10.elt_type;_T12= dep;
# 1062
Cyc_scan_type(_T11,_T12);
return;}case 5: _T13= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T6A=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T13;_T14= _T6A->f1;_T69= _T14.elt_type;_T15= _T6A->f1;_T66= _T15.num_elts;_T16= _T6A->f1;_T68= _T16.zero_term;}{void*t=_T69;struct Cyc_Absyn_Exp*sz=_T66;void*zt=_T68;
# 1065
Cyc_scan_type(t,dep);
Cyc_scan_exp_opt(sz,dep);
return;}case 11: _T17= t;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T6A=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T17;_T66= _T6A->f1;}{struct Cyc_Absyn_Exp*e=_T66;
# 1069
Cyc_scan_exp(e,dep);
return;}case 6: _T18= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T6A=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T18;_T65= _T6A->f1;}{struct Cyc_Absyn_FnInfo x=_T65;_T19= x;_T1A= _T19.ret_type;_T1B= dep;
# 1072
Cyc_scan_type(_T1A,_T1B);_T1C= x;{
struct Cyc_List_List*a=_T1C.args;_TLA1: if(a!=0)goto _TL9F;else{goto _TLA0;}
_TL9F: _T1D= a;_T1E= _T1D->hd;{struct _tuple9*_T6A=(struct _tuple9*)_T1E;void*_T6B;{struct _tuple9 _T6C=*_T6A;_T6B= _T6C.f2;}{void*argt=_T6B;
Cyc_scan_type(argt,dep);}}_T1F= a;
# 1073
a= _T1F->tl;goto _TLA1;_TLA0:;}_T20= x;_T21= _T20.cyc_varargs;
# 1077
if(_T21==0)goto _TLA2;_T22= x;_T23= _T22.cyc_varargs;_T24= _T23->type;_T25= dep;
Cyc_scan_type(_T24,_T25);goto _TLA3;_TLA2: _TLA3:
 return;}case 7: _T26= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T6A=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T26;_T64= _T6A->f3;}{struct Cyc_List_List*sfs=_T64;
# 1081
_TLA7: if(sfs!=0)goto _TLA5;else{goto _TLA6;}
_TLA5: _T27= sfs;_T28= _T27->hd;_T29= (struct Cyc_Absyn_Aggrfield*)_T28;_T2A= _T29->type;_T2B= dep;Cyc_scan_type(_T2A,_T2B);_T2C= sfs;_T2D= _T2C->hd;_T2E= (struct Cyc_Absyn_Aggrfield*)_T2D;_T2F= _T2E->width;_T30= dep;
Cyc_scan_exp_opt(_T2F,_T30);_T31= sfs;
# 1081
sfs= _T31->tl;goto _TLA7;_TLA6:
# 1085
 return;}case 8: _T32= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T6A=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T32;_T33= _T6A->f1;{struct _tuple1 _T6B=*_T33;_T63= _T6B.f1;}}{struct _fat_ptr*v=_T63;
# 1087
Cyc_add_target(v);
return;}case 10: _T34= t;_T35= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T34;_T36= _T35->f1;_T37= (struct Cyc_Absyn_TypeDecl*)_T36;_T38= _T37->r;_T39= (int*)_T38;_T3A= *_T39;switch(_T3A){case 0: _T3B= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T6A=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T3B;_T3C= _T6A->f1;{struct Cyc_Absyn_TypeDecl _T6B=*_T3C;_T3D= _T6B.r;{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T6C=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T3D;_T62= _T6C->f1;}}}{struct Cyc_Absyn_Aggrdecl*x=_T62;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T6A=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T6A->tag= 5;
# 1091
_T6A->f1= x;_T3E= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T6A;}_T3F= (void*)_T3E;_T40= Cyc_Absyn_new_decl(_T3F,0U);_T41= dep;Cyc_scan_decl(_T40,_T41);_T42= x;{
struct _tuple1*_T6A=_T42->name;struct _fat_ptr*_T6B;{struct _tuple1 _T6C=*_T6A;_T6B= _T6C.f1;}{struct _fat_ptr*n=_T6B;
Cyc_add_target(n);
return;}}}case 1: _T43= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T6A=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T43;_T44= _T6A->f1;{struct Cyc_Absyn_TypeDecl _T6B=*_T44;_T45= _T6B.r;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T6C=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T45;_T61= _T6C->f1;}}}{struct Cyc_Absyn_Enumdecl*x=_T61;{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T6A=_cycalloc(sizeof(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct));_T6A->tag= 7;
# 1097
_T6A->f1= x;_T46= (struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T6A;}_T47= (void*)_T46;_T48= Cyc_Absyn_new_decl(_T47,0U);_T49= dep;Cyc_scan_decl(_T48,_T49);_T4A= x;{
struct _tuple1*_T6A=_T4A->name;struct _fat_ptr*_T6B;{struct _tuple1 _T6C=*_T6A;_T6B= _T6C.f1;}{struct _fat_ptr*n=_T6B;
Cyc_add_target(n);
return;}}}default: _T4B= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T6A=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T4B;_T4C= _T6A->f1;{struct Cyc_Absyn_TypeDecl _T6B=*_T4C;_T4D= _T6B.r;{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T6C=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T4D;_T60= _T6C->f1;}}}{struct Cyc_Absyn_Datatypedecl*dd=_T60;_T4E= Cyc_stderr;_T4F= 
# 1103
_tag_fat("Error: unexpected Datatype declaration\n",sizeof(char),40U);_T50= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4E,_T4F,_T50);
exit(1);
return;}};case 12: _T51= Cyc_stderr;_T52= 
# 1107
_tag_fat("Error: unexpected @subset type\n",sizeof(char),32U);_T53= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T51,_T52,_T53);
exit(1);
return;case 3: _T54= Cyc_stderr;_T55= 
# 1111
_tag_fat("Error: unexpected Cvar\n",sizeof(char),24U);_T56= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T54,_T55,_T56);
exit(1);
return;case 1: _T57= Cyc_stderr;_T58= 
# 1115
_tag_fat("Error: unexpected Evar\n",sizeof(char),24U);_T59= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T57,_T58,_T59);
exit(1);
return;case 2: _T5A= Cyc_stderr;_T5B= 
# 1119
_tag_fat("Error: unexpected VarType\n",sizeof(char),27U);_T5C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5A,_T5B,_T5C);
exit(1);
return;default: _T5D= Cyc_stderr;_T5E= 
# 1123
_tag_fat("Error: unexpected valueof_t\n",sizeof(char),29U);_T5F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5D,_T5E,_T5F);
exit(1);
return;};}struct _try_env15B{int exit;struct Cyc_Set_Set**v0;struct Cyc_Hashtable_Table**v1;struct _fat_ptr**v2;};static void _try_body15B(void*env_void){void*_T0;struct _try_env15B*_T1;struct Cyc_Set_Set**_T2;struct _try_env15B*_T3;struct Cyc_Hashtable_Table**_T4;struct Cyc_Hashtable_Table*_T5;struct _try_env15B*_T6;struct _fat_ptr**_T7;struct _fat_ptr*_T8;void*_T9;void*_TA;_T0= env_void;{struct _try_env15B*env=(struct _try_env15B*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;_T9= (void*)_T8;_TA= Cyc_Hashtable_lookup(_T5,_T9);
# 1240
*_T2= (struct Cyc_Set_Set*)_TA;_pop_handler();}}
# 1129
void Cyc_scan_decl(struct Cyc_Absyn_Decl*d,struct Cyc_Hashtable_Table*dep){struct Cyc_Set_Set**_T0;const struct _CycFn*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;struct Cyc_Absyn_Vardecl*_T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;struct Cyc_Hashtable_Table*_T8;struct Cyc_Absyn_Vardecl*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_Absyn_Fndecl*_TC;struct Cyc_Absyn_Fndecl*_TD;struct Cyc_Absyn_FnInfo _TE;void*_TF;struct Cyc_Hashtable_Table*_T10;struct Cyc_Absyn_Fndecl*_T11;struct Cyc_Absyn_FnInfo _T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Fndecl*_T16;struct Cyc_Absyn_FnInfo _T17;struct Cyc_Absyn_VarargInfo*_T18;struct Cyc_Absyn_Fndecl*_T19;struct Cyc_Absyn_FnInfo _T1A;struct Cyc_Absyn_VarargInfo*_T1B;void*_T1C;struct Cyc_Hashtable_Table*_T1D;struct Cyc_Absyn_Fndecl*_T1E;_Bool _T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct _fat_ptr*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc_Absyn_Aggrdecl*_T24;struct Cyc_Absyn_Aggrdecl*_T25;struct Cyc_Absyn_AggrdeclImpl*_T26;uintptr_t _T27;struct Cyc_Absyn_Aggrdecl*_T28;struct Cyc_Absyn_AggrdeclImpl*_T29;struct Cyc_List_List*_T2A;void*_T2B;struct Cyc_Absyn_Aggrfield*_T2C;void*_T2D;struct Cyc_Hashtable_Table*_T2E;struct Cyc_Absyn_Aggrfield*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Hashtable_Table*_T31;struct Cyc_List_List*_T32;struct Cyc_Absyn_Aggrdecl*_T33;struct Cyc_Absyn_AggrdeclImpl*_T34;struct Cyc_Absyn_AggrdeclImpl*_T35;struct Cyc_List_List*_T36;struct Cyc_Absyn_Enumdecl*_T37;struct Cyc_Absyn_Enumdecl*_T38;struct Cyc_Core_Opt*_T39;uintptr_t _T3A;struct Cyc_Absyn_Enumdecl*_T3B;struct Cyc_Core_Opt*_T3C;void*_T3D;struct Cyc_List_List*_T3E;void*_T3F;struct Cyc_Absyn_Enumfield*_T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Hashtable_Table*_T42;struct Cyc_List_List*_T43;struct Cyc_Absyn_Enumdecl*_T44;struct Cyc_Core_Opt*_T45;struct Cyc_Core_Opt*_T46;void*_T47;struct Cyc_List_List*_T48;struct Cyc_Absyn_Typedefdecl*_T49;struct _fat_ptr*_T4A;struct _fat_ptr _T4B;struct _fat_ptr _T4C;int _T4D;struct Cyc_Absyn_Typedefdecl*_T4E;struct _fat_ptr*_T4F;struct _fat_ptr _T50;struct _fat_ptr _T51;int _T52;struct Cyc_Absyn_Typedefdecl*_T53;struct Cyc_Absyn_Typedefdecl*_T54;void*_T55;uintptr_t _T56;struct Cyc_Absyn_Typedefdecl*_T57;void*_T58;struct Cyc_Hashtable_Table*_T59;struct Cyc___cycFILE*_T5A;struct _fat_ptr _T5B;struct _fat_ptr _T5C;struct Cyc___cycFILE*_T5D;struct _fat_ptr _T5E;struct _fat_ptr _T5F;struct Cyc___cycFILE*_T60;struct _fat_ptr _T61;struct _fat_ptr _T62;struct Cyc___cycFILE*_T63;struct _fat_ptr _T64;struct _fat_ptr _T65;struct Cyc___cycFILE*_T66;struct _fat_ptr _T67;struct _fat_ptr _T68;struct Cyc___cycFILE*_T69;struct _fat_ptr _T6A;struct _fat_ptr _T6B;struct Cyc___cycFILE*_T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;struct Cyc___cycFILE*_T6F;struct _fat_ptr _T70;struct _fat_ptr _T71;struct Cyc___cycFILE*_T72;struct _fat_ptr _T73;struct _fat_ptr _T74;struct Cyc___cycFILE*_T75;struct _fat_ptr _T76;struct _fat_ptr _T77;struct Cyc___cycFILE*_T78;struct _fat_ptr _T79;struct _fat_ptr _T7A;struct Cyc___cycFILE*_T7B;struct _fat_ptr _T7C;struct _fat_ptr _T7D;void(*_T7E)(void*env_void);struct _try_env15B*_T7F;int _T80;void*_T81;char**_T82;char*_T83;char*_T84;const struct _CycFn*_T85;struct Cyc_Set_Set**_T86;struct Cyc_Set_Set*_T87;struct Cyc_Set_Set*_T88;struct Cyc_Hashtable_Table*_T89;struct _fat_ptr*_T8A;void*_T8B;struct Cyc_Set_Set*_T8C;void*_T8D;
struct Cyc_Set_Set**saved_targets=Cyc_current_targets;
struct _fat_ptr*saved_source=Cyc_current_source;{struct Cyc_Set_Set**_T8E=_cycalloc(sizeof(struct Cyc_Set_Set*));_T1= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Set_empty(_T1))_T8F=Cyc_Set_empty(_T1);*_T8E= _T8F;});_T0= (struct Cyc_Set_Set**)_T8E;}Cyc_current_targets= _T0;_T2= d;{
void*_T8E=_T2->r;struct Cyc_Absyn_Typedefdecl*_T8F;struct Cyc_Absyn_Enumdecl*_T90;struct Cyc_Absyn_Aggrdecl*_T91;struct Cyc_Absyn_Fndecl*_T92;struct Cyc_Absyn_Vardecl*_T93;_T3= (int*)_T8E;_T4= *_T3;switch(_T4){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T94=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T8E;_T93= _T94->f1;}{struct Cyc_Absyn_Vardecl*x=_T93;_T5= x;{
# 1135
struct _tuple1*_T94=_T5->name;struct _fat_ptr*_T95;{struct _tuple1 _T96=*_T94;_T95= _T96.f1;}{struct _fat_ptr*v=_T95;
Cyc_current_source= v;_T6= x;_T7= _T6->type;_T8= dep;
Cyc_scan_type(_T7,_T8);_T9= x;_TA= _T9->initializer;_TB= dep;
Cyc_scan_exp_opt(_TA,_TB);goto _LL0;}}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T94=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T8E;_T92= _T94->f1;}{struct Cyc_Absyn_Fndecl*x=_T92;_TC= x;{
# 1141
struct _tuple1*_T94=_TC->name;struct _fat_ptr*_T95;{struct _tuple1 _T96=*_T94;_T95= _T96.f1;}{struct _fat_ptr*v=_T95;
Cyc_current_source= v;_TD= x;_TE= _TD->i;_TF= _TE.ret_type;_T10= dep;
Cyc_scan_type(_TF,_T10);_T11= x;_T12= _T11->i;{
struct Cyc_List_List*a=_T12.args;_TLAD: if(a!=0)goto _TLAB;else{goto _TLAC;}
_TLAB: _T13= a;_T14= _T13->hd;{struct _tuple9*_T96=(struct _tuple9*)_T14;void*_T97;{struct _tuple9 _T98=*_T96;_T97= _T98.f2;}{void*t1=_T97;
Cyc_scan_type(t1,dep);}}_T15= a;
# 1144
a= _T15->tl;goto _TLAD;_TLAC:;}_T16= x;_T17= _T16->i;_T18= _T17.cyc_varargs;
# 1148
if(_T18==0)goto _TLAE;_T19= x;_T1A= _T19->i;_T1B= _T1A.cyc_varargs;_T1C= _T1B->type;_T1D= dep;
Cyc_scan_type(_T1C,_T1D);goto _TLAF;_TLAE: _TLAF: _T1E= x;_T1F= _T1E->is_inline;
if(!_T1F)goto _TLB0;{struct Cyc_String_pa_PrintArg_struct _T96;_T96.tag= 0;_T21= v;
_T96.f1= *_T21;_T20= _T96;}{struct Cyc_String_pa_PrintArg_struct _T96=_T20;void*_T97[1];_T97[0]= & _T96;_T22= _tag_fat("Warning: ignoring inline function %s\n",sizeof(char),38U);_T23= _tag_fat(_T97,sizeof(void*),1);Cyc_log(_T22,_T23);}goto _TLB1;_TLB0: _TLB1: goto _LL0;}}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T94=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T8E;_T91= _T94->f1;}{struct Cyc_Absyn_Aggrdecl*x=_T91;_T24= x;{
# 1154
struct _tuple1*_T94=_T24->name;struct _fat_ptr*_T95;{struct _tuple1 _T96=*_T94;_T95= _T96.f1;}{struct _fat_ptr*v=_T95;
Cyc_current_source= v;_T25= x;_T26= _T25->impl;_T27= (uintptr_t)_T26;
if(!_T27)goto _TLB2;_T28= x;_T29= _T28->impl;{
struct Cyc_List_List*fs=_T29->fields;_TLB7: if(fs!=0)goto _TLB5;else{goto _TLB6;}
_TLB5: _T2A= fs;_T2B= _T2A->hd;{struct Cyc_Absyn_Aggrfield*f=(struct Cyc_Absyn_Aggrfield*)_T2B;_T2C= f;_T2D= _T2C->type;_T2E= dep;
Cyc_scan_type(_T2D,_T2E);_T2F= f;_T30= _T2F->width;_T31= dep;
Cyc_scan_exp_opt(_T30,_T31);}_T32= fs;
# 1157
fs= _T32->tl;goto _TLB7;_TLB6:;}_T33= x;_T34= _T33->impl;_T35= 
# 1164
_check_null(_T34);{struct Cyc_List_List*fs=_T35->fields;_TLBB: if(fs!=0)goto _TLB9;else{goto _TLBA;}_TLB9: _T36= fs;fs= _T36->tl;goto _TLBB;_TLBA:;}goto _TLB3;_TLB2: _TLB3: goto _LL0;}}}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T94=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T8E;_T90= _T94->f1;}{struct Cyc_Absyn_Enumdecl*x=_T90;_T37= x;{
# 1170
struct _tuple1*_T94=_T37->name;struct _fat_ptr*_T95;{struct _tuple1 _T96=*_T94;_T95= _T96.f1;}{struct _fat_ptr*v=_T95;
Cyc_current_source= v;_T38= x;_T39= _T38->fields;_T3A= (uintptr_t)_T39;
if(!_T3A)goto _TLBC;_T3B= x;_T3C= _T3B->fields;_T3D= _T3C->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T3D;_TLC1: if(fs!=0)goto _TLBF;else{goto _TLC0;}
_TLBF: _T3E= fs;_T3F= _T3E->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_T3F;_T40= f;_T41= _T40->tag;_T42= dep;
Cyc_scan_exp_opt(_T41,_T42);}_T43= fs;
# 1173
fs= _T43->tl;goto _TLC1;_TLC0:;}_T44= x;_T45= _T44->fields;_T46= 
# 1179
_check_null(_T45);_T47= _T46->v;{struct Cyc_List_List*fs=(struct Cyc_List_List*)_T47;_TLC5: if(fs!=0)goto _TLC3;else{goto _TLC4;}_TLC3: _T48= fs;fs= _T48->tl;goto _TLC5;_TLC4:;}goto _TLBD;_TLBC: _TLBD: goto _LL0;}}}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T94=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T8E;_T8F= _T94->f1;}{struct Cyc_Absyn_Typedefdecl*x=_T8F;_T49= x;{
# 1185
struct _tuple1*_T94=_T49->name;struct _fat_ptr*_T95;{struct _tuple1 _T96=*_T94;_T95= _T96.f1;}{struct _fat_ptr*v=_T95;
Cyc_current_source= v;_T4A= v;_T4B= *_T4A;_T4C= 
# 1189
_tag_fat("size_t",sizeof(char),7U);_T4D= Cyc_strcmp(_T4B,_T4C);if(_T4D!=0)goto _TLC6;_T4E= x;
_T4E->defn= Cyc_Absyn_size_type;goto _TLC7;
_TLC6: _T4F= v;_T50= *_T4F;_T51= _tag_fat("ptrdiff_t",sizeof(char),10U);_T52= Cyc_strcmp(_T50,_T51);if(_T52!=0)goto _TLC8;_T53= x;
_T53->defn= Cyc_Absyn_ptrdiff_type;goto _TLC9;_TLC8: _TLC9: _TLC7: _T54= x;_T55= _T54->defn;_T56= (uintptr_t)_T55;
if(!_T56)goto _TLCA;_T57= x;_T58= _T57->defn;_T59= dep;
Cyc_scan_type(_T58,_T59);goto _TLCB;_TLCA: _TLCB: goto _LL0;}}}case 4: _T5A= Cyc_stderr;_T5B= 
# 1197
_tag_fat("Error: unexpected region declaration",sizeof(char),37U);_T5C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5A,_T5B,_T5C);
exit(1);case 13: _T5D= Cyc_stderr;_T5E= 
# 1200
_tag_fat("Error: unexpected __cyclone_port_on__",sizeof(char),38U);_T5F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5D,_T5E,_T5F);
exit(1);case 14: _T60= Cyc_stderr;_T61= 
# 1203
_tag_fat("Error: unexpected __cyclone_port_off__",sizeof(char),39U);_T62= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T60,_T61,_T62);
exit(1);case 15: _T63= Cyc_stderr;_T64= 
# 1206
_tag_fat("Error: unexpected __tempest_on__",sizeof(char),33U);_T65= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T63,_T64,_T65);
exit(1);case 16: _T66= Cyc_stderr;_T67= 
# 1209
_tag_fat("Error: unexpected __tempest_off__",sizeof(char),34U);_T68= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T66,_T67,_T68);
exit(1);case 2: _T69= Cyc_stderr;_T6A= 
# 1212
_tag_fat("Error: unexpected let declaration\n",sizeof(char),35U);_T6B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T69,_T6A,_T6B);
exit(1);case 6: _T6C= Cyc_stderr;_T6D= 
# 1215
_tag_fat("Error: unexpected datatype declaration\n",sizeof(char),40U);_T6E= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6C,_T6D,_T6E);
exit(1);case 3: _T6F= Cyc_stderr;_T70= 
# 1218
_tag_fat("Error: unexpected let declaration\n",sizeof(char),35U);_T71= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6F,_T70,_T71);
exit(1);case 9: _T72= Cyc_stderr;_T73= 
# 1221
_tag_fat("Error: unexpected namespace declaration\n",sizeof(char),41U);_T74= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T72,_T73,_T74);
exit(1);case 10: _T75= Cyc_stderr;_T76= 
# 1224
_tag_fat("Error: unexpected using declaration\n",sizeof(char),37U);_T77= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T75,_T76,_T77);
exit(1);case 11: _T78= Cyc_stderr;_T79= 
# 1227
_tag_fat("Error: unexpected extern \"C\" declaration\n",sizeof(char),42U);_T7A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T78,_T79,_T7A);
exit(1);default: _T7B= Cyc_stderr;_T7C= 
# 1230
_tag_fat("Error: unexpected extern \"C include\" declaration\n",sizeof(char),50U);_T7D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T7B,_T7C,_T7D);
exit(1);}_LL0:;}{
# 1238
struct Cyc_Set_Set*old;
struct _fat_ptr*name=_check_null(Cyc_current_source);{struct _try_env15B _T8E;_T8E.exit= 0;_T8E.v0= & old;_T8E.v1= & dep;_T8E.v2= & name;_T7E= _try_body15B;_T7F= & _T8E;_T80= _cyc_try(_T7E,_T7F);if(!_T80)goto _TLCC;_T81= Cyc_Core_get_exn_thrown();{void*_T8F=(void*)_T81;void*_T90;_T82= (char**)_T8F;_T83= *_T82;_T84= Cyc_Core_Not_found;if(_T83!=_T84)goto _TLCE;_T85= & Cyc_strptrcmp__fn;
# 1243
old= Cyc_Set_empty(_T85);goto _LL35;_TLCE: _T90= _T8F;{void*exn=_T90;_rethrow(exn);}_LL35:;}goto _TLCD;_TLCC: _TLCD:;}_T86= 
# 1246
_check_null(Cyc_current_targets);_T87= *_T86;_T88= old;{struct Cyc_Set_Set*targets=Cyc_Set_union_two(_T87,_T88);_T89= dep;_T8A= name;_T8B= (void*)_T8A;_T8C= targets;_T8D= (void*)_T8C;
Cyc_Hashtable_insert(_T89,_T8B,_T8D);
# 1249
Cyc_current_targets= saved_targets;
Cyc_current_source= saved_source;}}}extern int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*);void* __attribute__((weak )) Cyc_Hashtable_hash_stringptr__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Hashtable_hash_stringptr((struct _fat_ptr*)a0));}const struct _CycFn Cyc_Hashtable_hash_stringptr__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Hashtable_hash_stringptr__entry,(void(*)(void))Cyc_Hashtable_hash_stringptr};
# 1253
struct Cyc_Hashtable_Table*Cyc_new_deps (void){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Hashtable_Table*_T2;_T0= & Cyc_strptrcmp__fn;_T1= & Cyc_Hashtable_hash_stringptr__fn;_T2= Cyc_Hashtable_create(107,_T0,_T1);return _T2;}struct _try_env160{int exit;struct Cyc_Set_Set*ret;struct Cyc_Hashtable_Table**v0;struct _fat_ptr**v1;};static void _try_body160(void*env_void){void*_T0;struct _try_env160*_T1;struct Cyc_Hashtable_Table**_T2;struct Cyc_Hashtable_Table*_T3;struct _try_env160*_T4;struct _fat_ptr**_T5;struct _fat_ptr*_T6;void*_T7;void*_T8;struct _try_env160*_T9;struct _try_env160*_TA;_T0= env_void;{struct _try_env160*env=(struct _try_env160*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= (void*)_T6;_T8= Cyc_Hashtable_lookup(_T3,_T7);{struct Cyc_Set_Set*_TB=(struct Cyc_Set_Set*)_T8;_npop_handler(0);_T9= env;_T9->ret= _TB;_TA= env;_TA->exit= 1;return;}_pop_handler();}}
# 1255
struct Cyc_Set_Set*Cyc_find(struct Cyc_Hashtable_Table*t,struct _fat_ptr*x){void(*_T0)(void*env_void);struct _try_env160*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;const struct _CycFn*_T7;struct Cyc_Set_Set*_T8;int _T9;struct Cyc_Set_Set*_TA;struct _try_env160 _TB;_TB.exit= 0;_TB.v0= & t;_TB.v1= & x;_T0= _try_body160;_T1= & _TB;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TLD0;_T3= Cyc_Core_get_exn_thrown();{void*_TC=(void*)_T3;void*_TD;_T4= (char**)_TC;_T5= *_T4;_T6= Cyc_Core_Not_found;if(_T5!=_T6)goto _TLD2;_T7= & Cyc_strptrcmp__fn;_T8= 
# 1259
Cyc_Set_empty(_T7);return _T8;_TLD2: _TD= _TC;{void*exn=_TD;_rethrow(exn);};}goto _TLD1;_TLD0: _T9= _TB.exit;if(_T9!=1)goto _TLD4;_TA= _TB.ret;return _TA;_TLD4: _TLD1:;}
# 1263
struct Cyc_Set_Set*Cyc_reachable(struct Cyc_List_List*init,struct Cyc_Hashtable_Table*t){const struct _CycFn*_T0;struct Cyc_Set_Set*_T1;struct Cyc_List_List*_T2;void*_T3;struct _fat_ptr*_T4;void*_T5;struct Cyc_List_List*_T6;struct _fat_ptr*_T7;int _T8;struct Cyc_Iter_Iter _T9;struct _fat_ptr**_TA;void*_TB;_Bool _TC;struct Cyc_Set_Set*_TD;struct Cyc_Set_Set*_TE;struct Cyc_Set_Set*_TF;_T0= & Cyc_strptrcmp__fn;{
# 1273
struct Cyc_Set_Set*emptyset=Cyc_Set_empty(_T0);
struct Cyc_Set_Set*curr;
curr= emptyset;_TLD9: if(init!=0)goto _TLD7;else{goto _TLD8;}
_TLD7: _T1= curr;_T2= init;_T3= _T2->hd;_T4= (struct _fat_ptr*)_T3;_T5= (void*)_T4;curr= Cyc_Set_insert(_T1,_T5);_T6= init;
# 1275
init= _T6->tl;goto _TLD9;_TLD8: {
# 1278
struct Cyc_Set_Set*delta=curr;
# 1280
struct _fat_ptr*sptr;sptr= _cycalloc(sizeof(struct _fat_ptr));_T7= sptr;({__typeof__(_tag_fat("",sizeof(char),1U))_T10=_tag_fat("",sizeof(char),1U);*_T7= _T10;});
_TLDA: _T8= Cyc_Set_cardinality(delta);if(_T8 > 0)goto _TLDB;else{goto _TLDC;}
_TLDB:{struct Cyc_Set_Set*next=emptyset;
struct Cyc_Iter_Iter iter=Cyc_Set_make_iter(Cyc_Core_heap_region,delta);
_TLDD: _T9= iter;_TA= & sptr;_TB= (void*)_TA;_TC= Cyc_Iter_next(_T9,_TB);if(_TC)goto _TLDE;else{goto _TLDF;}
_TLDE: _TD= next;_TE= Cyc_find(t,sptr);next= Cyc_Set_union_two(_TD,_TE);goto _TLDD;_TLDF:
 delta= Cyc_Set_diff(next,curr);
curr= Cyc_Set_union_two(curr,delta);}goto _TLDA;_TLDC: _TF= curr;
# 1289
return _TF;}}}
# 1292
int Cyc_force_directory(struct _fat_ptr d){struct _fat_ptr _T0;unsigned char*_T1;const char*_T2;struct _fat_ptr _T3;int _T4;int _T5;struct _fat_ptr _T6;unsigned char*_T7;unsigned char*_T8;const char*_T9;int _TA;int _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc___cycFILE*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;_T0= d;_T1= _untag_fat_ptr_check_bound(_T0,sizeof(char),1U);_T2= (const char*)_T1;_T3= _tag_fat(0U,sizeof(unsigned short),0);{
# 1295
int fd=Cyc_open(_T2,0,_T3);_T4= fd;_T5= - 1;
if(_T4!=_T5)goto _TLE0;_T6= d;_T7= _untag_fat_ptr(_T6,sizeof(char),1U);_T8= _check_null(_T7);_T9= (const char*)_T8;_TA= 
mkdir(_T9,448);_TB= - 1;if(_TA!=_TB)goto _TLE2;{struct Cyc_String_pa_PrintArg_struct _T10;_T10.tag= 0;
_T10.f1= d;_TC= _T10;}{struct Cyc_String_pa_PrintArg_struct _T10=_TC;void*_T11[1];_T11[0]= & _T10;_TD= Cyc_stderr;_TE= _tag_fat("Error: could not create directory %s\n",sizeof(char),38U);_TF= _tag_fat(_T11,sizeof(void*),1);Cyc_fprintf(_TD,_TE,_TF);}
return 1;_TLE2: goto _TLE1;
# 1302
_TLE0: close(fd);_TLE1:
# 1304
 return 0;}}
# 1307
int Cyc_force_directory_prefixes(struct _fat_ptr file){_Bool _T0;size_t _T1;size_t _T2;struct Cyc_List_List*_T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;struct Cyc_List_List*_T6;void*_T7;struct _fat_ptr*_T8;struct _fat_ptr _T9;int _TA;struct Cyc_List_List*_TB;
# 1311
struct _fat_ptr curr=Cyc_strdup(file);
# 1313
struct Cyc_List_List*x=0;
_TLE4: _T0= (_Bool)1;if(_T0)goto _TLE5;else{goto _TLE6;}
_TLE5: curr= Cyc_Filename_dirname(curr);_T1= 
Cyc_strlen(curr);_T2= (size_t)0;if(_T1!=_T2)goto _TLE7;goto _TLE6;_TLE7:{struct Cyc_List_List*_TC=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_TD=_cycalloc(sizeof(struct _fat_ptr));_T5= curr;
# 1318
*_TD= _T5;_T4= (struct _fat_ptr*)_TD;}_TC->hd= _T4;_TC->tl= x;_T3= (struct Cyc_List_List*)_TC;}x= _T3;goto _TLE4;_TLE6:
# 1321
 _TLEC: if(x!=0)goto _TLEA;else{goto _TLEB;}
_TLEA: _T6= x;_T7= _T6->hd;_T8= (struct _fat_ptr*)_T7;_T9= *_T8;_TA= Cyc_force_directory(_T9);if(!_TA)goto _TLED;
return 1;_TLED: _TB= x;
# 1321
x= _TB->tl;goto _TLEC;_TLEB:
# 1325
 return 0;}char Cyc_NO_SUPPORT[11U]="NO_SUPPORT";struct Cyc_NO_SUPPORT_exn_struct{char*tag;struct _fat_ptr f1;};
# 1332
static _Bool Cyc_is_other_special(char c){char _T0;int _T1;_Bool _T2;_Bool _T3;_T0= c;_T1= (int)_T0;switch(_T1){case 92: goto _LL4;case 34: _LL4: goto _LL6;case 59: _LL6: goto _LL8;case 38: _LL8: goto _LLA;case 40: _LLA: goto _LLC;case 41: _LLC: goto _LLE;case 124: _LLE: goto _LL10;case 94: _LL10: goto _LL12;case 60: _LL12: goto _LL14;case 62: _LL14: goto _LL16;case 10: _LL16: goto _LL18;case 9: _LL18: _T2= (_Bool)1;
# 1349
return _T2;default: _T3= (_Bool)0;
# 1351
return _T3;};}
# 1355
static struct _fat_ptr Cyc_sh_escape_string(struct _fat_ptr s){int _T0;size_t _T1;size_t _T2;struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;const char*_T6;int _T7;size_t _T8;char _T9;int _TA;_Bool _TB;struct _fat_ptr _TC;struct Cyc_List_List*_TD;struct _fat_ptr*_TE;struct _fat_ptr*_TF;struct _fat_ptr _T10;struct _fat_ptr*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;size_t _T14;int _T15;size_t _T16;size_t _T17;int _T18;size_t _T19;struct _fat_ptr _T1A;size_t _T1B;size_t _T1C;size_t _T1D;unsigned _T1E;size_t _T1F;char*_T20;unsigned _T21;size_t _T22;int _T23;size_t _T24;size_t _T25;struct _fat_ptr _T26;unsigned char*_T27;const char*_T28;const char*_T29;int _T2A;size_t _T2B;char _T2C;int _T2D;_Bool _T2E;struct _fat_ptr _T2F;int _T30;int _T31;size_t _T32;unsigned char*_T33;char*_T34;size_t _T35;unsigned char*_T36;char*_T37;struct _fat_ptr _T38;int _T39;int _T3A;size_t _T3B;unsigned char*_T3C;char*_T3D;size_t _T3E;unsigned char*_T3F;char*_T40;struct _fat_ptr _T41;
size_t len=Cyc_strlen(s);
# 1359
int single_quotes=0;
int other_special=0;{
int i=0;_TLF3: _T0= i;_T1= (size_t)_T0;_T2= len;if(_T1 < _T2)goto _TLF1;else{goto _TLF2;}
_TLF1: _T3= s;_T4= _T3.curr;_T5= (const char*)_T4;_T6= _check_null(_T5);_T7= i;_T8= (size_t)_T7;{char c=_T6[_T8];_T9= c;_TA= (int)_T9;
if(_TA!=39)goto _TLF4;
single_quotes= single_quotes + 1;goto _TLF5;
_TLF4: _TB= Cyc_is_other_special(c);if(!_TB)goto _TLF6;
other_special= other_special + 1;goto _TLF7;_TLF6: _TLF7: _TLF5:;}
# 1361
i= i + 1;goto _TLF3;_TLF2:;}
# 1370
if(single_quotes!=0)goto _TLF8;if(other_special!=0)goto _TLF8;_TC= s;
return _TC;_TLF8:
# 1374
 if(single_quotes!=0)goto _TLFA;{void*_T42[3];{struct _fat_ptr*_T43=_cycalloc(sizeof(struct _fat_ptr));
({__typeof__(_tag_fat("'",sizeof(char),2U))_T44=_tag_fat("'",sizeof(char),2U);*_T43= _T44;});_TE= (struct _fat_ptr*)_T43;}_T42[0]= (void*)_TE;{struct _fat_ptr*_T43=_cycalloc(sizeof(struct _fat_ptr));_T10= s;*_T43= _T10;_TF= (struct _fat_ptr*)_T43;}_T42[1]= (void*)_TF;{struct _fat_ptr*_T43=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("'",sizeof(char),2U))_T44=_tag_fat("'",sizeof(char),2U);*_T43= _T44;});_T11= (struct _fat_ptr*)_T43;}_T42[2]= (void*)_T11;_T12= _tag_fat(_T42,sizeof(void*),3);_TD= Cyc_List_list(_T12);}_T13= Cyc_strconcat_l(_TD);return _T13;_TLFA: _T14= len;_T15= single_quotes;_T16= (size_t)_T15;_T17= _T14 + _T16;_T18= other_special;_T19= (size_t)_T18;{
# 1378
size_t len2=_T17 + _T19;_T1B= len2;_T1C= (size_t)1;_T1D= _T1B + _T1C;_T1E= (unsigned)_T1D;_T1F= (size_t)_T1E;{size_t _T42=_T1F + 1U;_T21= _check_times(_T42,sizeof(char));{char*_T43=_cycalloc_atomic(_T21);{size_t _T44=_T42 - 1U;size_t i;i= 0;_TLFF: if(i < _T44)goto _TLFD;else{goto _TLFE;}_TLFD: _T22= i;
# 1380
_T43[_T22]= '\000';i= i + 1;goto _TLFF;_TLFE: _T43[_T44]= 0;}_T20= (char*)_T43;}_T1A= 
# 1379
_tag_fat(_T20,sizeof(char),_T42);}{struct _fat_ptr s2=_T1A;
# 1382
int i=0;
int j=0;
_TL103: _T23= i;_T24= (size_t)_T23;_T25= len;if(_T24 < _T25)goto _TL101;else{goto _TL102;}
_TL101: _T26= s;_T27= _T26.curr;_T28= (const char*)_T27;_T29= _check_null(_T28);_T2A= i;_T2B= (size_t)_T2A;{char c=_T29[_T2B];_T2C= c;_T2D= (int)_T2C;
if(_T2D==39)goto _TL106;else{goto _TL107;}_TL107: _T2E= Cyc_is_other_special(c);if(_T2E)goto _TL106;else{goto _TL104;}
_TL106: _T2F= s2;_T30= j;j= _T30 + 1;_T31= _T30;_T32= (size_t)_T31;{struct _fat_ptr _T42=_fat_ptr_plus(_T2F,sizeof(char),_T32);_T33= _check_fat_subscript(_T42,sizeof(char),0U);_T34= (char*)_T33;{char _T43=*_T34;char _T44='\\';_T35= _get_fat_size(_T42,sizeof(char));if(_T35!=1U)goto _TL108;if(_T43!=0)goto _TL108;if(_T44==0)goto _TL108;_throw_arraybounds();goto _TL109;_TL108: _TL109: _T36= _T42.curr;_T37= (char*)_T36;*_T37= _T44;}}goto _TL105;_TL104: _TL105: _T38= s2;_T39= j;
j= _T39 + 1;_T3A= _T39;_T3B= (size_t)_T3A;{struct _fat_ptr _T42=_fat_ptr_plus(_T38,sizeof(char),_T3B);_T3C= _check_fat_subscript(_T42,sizeof(char),0U);_T3D= (char*)_T3C;{char _T43=*_T3D;char _T44=c;_T3E= _get_fat_size(_T42,sizeof(char));if(_T3E!=1U)goto _TL10A;if(_T43!=0)goto _TL10A;if(_T44==0)goto _TL10A;_throw_arraybounds();goto _TL10B;_TL10A: _TL10B: _T3F= _T42.curr;_T40= (char*)_T3F;*_T40= _T44;}}}
# 1384
i= i + 1;goto _TL103;_TL102: _T41= s2;
# 1390
return _T41;}}}
# 1392
static struct _fat_ptr*Cyc_sh_escape_stringptr(struct _fat_ptr*sp){struct _fat_ptr*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;{struct _fat_ptr*_T3=_cycalloc(sizeof(struct _fat_ptr));_T1= sp;_T2= *_T1;({__typeof__(Cyc_sh_escape_string(_T2))_T4=Cyc_sh_escape_string(_T2);*_T3= _T4;});_T0= (struct _fat_ptr*)_T3;}return _T0;}struct _try_env1BE{int exit;struct Cyc_List_List**v0;struct Cyc_Session_Session**v1;struct Cyc___cycFILE**v2;};static void _try_body1BE(void*env_void){void*_T0;struct Cyc_Fn_Function*_T1;struct _try_env1BE*_T2;struct Cyc_List_List**_T3;struct _try_env1BE*_T4;struct Cyc_Session_Session**_T5;struct Cyc_Session_Session*_T6;struct Cyc_Lex_Lines*_T7;_Bool _T8;struct _try_env1BE*_T9;struct Cyc___cycFILE**_TA;struct Cyc___cycFILE*_TB;struct _try_env1BE*_TC;struct Cyc___cycFILE**_TD;struct Cyc___cycFILE*_TE;_Bool _TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;_T0= env_void;{struct _try_env1BE*env=(struct _try_env1BE*)_T0;{
# 1535
struct Cyc_Lex_Lines*lines=Cyc_Lex_new_lines();_T1= 
Cyc_Lex_resolver(lines);Cyc_Position_set_resolver(_T1);_T2= env;_T3= _T2->v0;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= lines;_T8= (_Bool)0;_T9= env;_TA= _T9->v2;_TB= *_TA;
({__typeof__(Cyc_Parse_parse_file(_T6,_T7,_T8,_TB))_T13=Cyc_Parse_parse_file(_T6,_T7,_T8,_TB);*_T3= _T13;});
Cyc_Warn_print_warnings= 1;_TC= env;_TD= _TC->v2;_TE= *_TD;
Cyc_fclose(_TE);_TF= Cyc_verbose;
if(!_TF)goto _TL10C;_T10= Cyc_stderr;_T11= 
_tag_fat("done.\n",sizeof(char),7U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T10,_T11,_T12);goto _TL10D;_TL10C: _TL10D:;}_pop_handler();}}struct _try_env20D{int exit;struct Cyc_Session_Session**v0;struct Cyc_List_List**v1;};static void _try_body20D(void*env_void){void*_T0;struct _try_env20D*_T1;struct Cyc_Session_Session**_T2;struct Cyc_Session_Session*_T3;struct _try_env20D*_T4;struct Cyc_List_List**_T5;struct Cyc_List_List*_T6;struct _try_env20D*_T7;struct Cyc_Session_Session**_T8;struct Cyc_Session_Session*_T9;struct Cyc_Tc_TcContext*_TA;struct _try_env20D*_TB;struct Cyc_Session_Session**_TC;struct Cyc_Session_Session*_TD;struct Cyc_Tcenv_Tenv*_TE;_Bool _TF;struct _try_env20D*_T10;struct Cyc_List_List**_T11;struct Cyc_List_List*_T12;_T0= env_void;{struct _try_env20D*env=(struct _try_env20D*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;
# 1735
Cyc_Binding_resolve_all(_T3,_T6);_T7= env;_T8= _T7->v0;_T9= *_T8;{
struct Cyc_Tc_TcContext*ctx=Cyc_Tc_tc_init(_T9);_TA= ctx;_TB= env;_TC= _TB->v0;_TD= *_TC;_TE= 
Cyc_Tcenv_tc_init(_TD);_TF= (_Bool)1;_T10= env;_T11= _T10->v1;_T12= *_T11;Cyc_Tc_tc(_TA,_TE,_TF,_T12);}_pop_handler();}}static struct _fat_ptr*Cyc_add_user_prefix(struct _fat_ptr*);static void*Cyc_add_user_prefix__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_add_user_prefix((struct _fat_ptr*)a0);}static const struct _CycFn Cyc_add_user_prefix__fn={(void(*)(void))Cyc_add_user_prefix__entry,(void(*)(void))Cyc_add_user_prefix};static struct _fat_ptr*Cyc_sh_escape_stringptr(struct _fat_ptr*);static void*Cyc_sh_escape_stringptr__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_sh_escape_stringptr((struct _fat_ptr*)a0);}static const struct _CycFn Cyc_sh_escape_stringptr__fn={(void(*)(void))Cyc_sh_escape_stringptr__entry,(void(*)(void))Cyc_sh_escape_stringptr};struct _try_env27F{int exit;int ret;struct _fat_ptr*v0;struct Cyc___cycFILE**v1;const char**v2;struct Cyc___cycFILE**v3;struct Cyc_List_List**v4;const char**v5;const char**v6;const char**v7;struct Cyc___cycFILE**v8;const char**v9;struct Cyc_List_List**v10;struct Cyc_List_List**v11;struct Cyc_List_List**v12;struct Cyc_List_List**v13;struct Cyc_List_List**v14;struct Cyc_List_List**v15;};static void _try_body27F(void*env_void){void*_T0;struct _try_env27F*_T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;int _T4;struct _try_env27F*_T5;struct _try_env27F*_T6;struct _try_env27F*_T7;struct Cyc___cycFILE**_T8;struct _try_env27F*_T9;const char**_TA;const char*_TB;struct _try_env27F*_TC;struct Cyc___cycFILE**_TD;struct Cyc___cycFILE*_TE;uintptr_t _TF;struct Cyc_String_pa_PrintArg_struct _T10;struct _fat_ptr _T11;struct _try_env27F*_T12;const char**_T13;void*_T14;void*_T15;unsigned _T16;struct Cyc___cycFILE*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct _try_env27F*_T1A;struct _try_env27F*_T1B;_Bool _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct _fat_ptr _T1E;struct _try_env27F*_T1F;const char**_T20;void*_T21;void*_T22;unsigned _T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct _try_env27F*_T27;struct Cyc___cycFILE**_T28;struct _try_env27F*_T29;struct Cyc___cycFILE**_T2A;struct _try_env27F*_T2B;struct Cyc_List_List**_T2C;struct Cyc_List_List*_T2D;void*_T2E;struct _fat_ptr*_T2F;struct _fat_ptr _T30;unsigned char*_T31;unsigned char*_T32;const char*_T33;struct _try_env27F*_T34;struct Cyc___cycFILE**_T35;struct Cyc___cycFILE*_T36;struct Cyc_List_List*_T37;struct Cyc_String_pa_PrintArg_struct _T38;struct _fat_ptr _T39;struct _try_env27F*_T3A;const char**_T3B;void*_T3C;void*_T3D;unsigned _T3E;struct _try_env27F*_T3F;struct Cyc___cycFILE**_T40;struct Cyc___cycFILE*_T41;struct _fat_ptr _T42;struct _fat_ptr _T43;struct _try_env27F*_T44;struct Cyc___cycFILE**_T45;struct Cyc___cycFILE*_T46;struct Cyc_List_List*_T47;struct _fat_ptr*_T48;struct _fat_ptr _T49;const struct _CycFn*_T4A;struct Cyc_List_List*_T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct Cyc_String_pa_PrintArg_struct _T4E;struct Cyc_String_pa_PrintArg_struct _T4F;struct Cyc_String_pa_PrintArg_struct _T50;struct _fat_ptr _T51;struct _try_env27F*_T52;const char**_T53;void*_T54;void*_T55;unsigned _T56;struct Cyc_String_pa_PrintArg_struct _T57;struct _fat_ptr _T58;struct _try_env27F*_T59;const char**_T5A;void*_T5B;void*_T5C;unsigned _T5D;struct Cyc_String_pa_PrintArg_struct _T5E;_Bool _T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;unsigned char*_T62;unsigned char*_T63;struct Cyc_String_pa_PrintArg_struct _T64;struct _fat_ptr _T65;void*_T66;void*_T67;unsigned _T68;struct Cyc___cycFILE*_T69;struct _fat_ptr _T6A;struct _fat_ptr _T6B;int _T6C;struct _fat_ptr _T6D;struct Cyc_String_pa_PrintArg_struct _T6E;struct Cyc_String_pa_PrintArg_struct _T6F;struct Cyc_String_pa_PrintArg_struct _T70;struct _fat_ptr _T71;struct _try_env27F*_T72;const char**_T73;void*_T74;void*_T75;unsigned _T76;struct Cyc_String_pa_PrintArg_struct _T77;struct _fat_ptr _T78;struct _try_env27F*_T79;const char**_T7A;void*_T7B;void*_T7C;unsigned _T7D;struct Cyc_String_pa_PrintArg_struct _T7E;_Bool _T7F;struct _fat_ptr _T80;struct _fat_ptr _T81;unsigned char*_T82;unsigned char*_T83;struct Cyc_String_pa_PrintArg_struct _T84;struct _fat_ptr _T85;void*_T86;void*_T87;unsigned _T88;struct Cyc___cycFILE*_T89;struct _fat_ptr _T8A;struct _fat_ptr _T8B;struct _try_env27F*_T8C;struct Cyc___cycFILE**_T8D;struct _try_env27F*_T8E;const char**_T8F;const char*_T90;struct _try_env27F*_T91;struct Cyc___cycFILE**_T92;struct Cyc___cycFILE*_T93;uintptr_t _T94;struct Cyc_NO_SUPPORT_exn_struct*_T95;struct _fat_ptr _T96;struct Cyc_String_pa_PrintArg_struct _T97;struct _fat_ptr _T98;struct _try_env27F*_T99;const char**_T9A;void*_T9B;void*_T9C;unsigned _T9D;struct _fat_ptr _T9E;struct _fat_ptr _T9F;void*_TA0;_Bool _TA1;struct Cyc___cycFILE*_TA2;struct _fat_ptr _TA3;struct _fat_ptr _TA4;struct _try_env27F*_TA5;struct Cyc___cycFILE**_TA6;struct _try_env27F*_TA7;struct Cyc___cycFILE**_TA8;struct _try_env27F*_TA9;struct Cyc___cycFILE**_TAA;struct Cyc___cycFILE*_TAB;struct _tuple16*_TAC;struct Cyc_Hashtable_Table*_TAD;struct _fat_ptr*_TAE;void*_TAF;struct Cyc_Set_Set*_TB0;void*_TB1;struct _try_env27F*_TB2;struct Cyc___cycFILE**_TB3;struct Cyc___cycFILE*_TB4;_Bool _TB5;struct Cyc___cycFILE*_TB6;struct _fat_ptr _TB7;struct _fat_ptr _TB8;struct _try_env27F*_TB9;struct Cyc___cycFILE**_TBA;struct _try_env27F*_TBB;const char**_TBC;const char*_TBD;struct _try_env27F*_TBE;struct Cyc___cycFILE**_TBF;struct Cyc___cycFILE*_TC0;uintptr_t _TC1;struct Cyc_NO_SUPPORT_exn_struct*_TC2;struct _fat_ptr _TC3;struct Cyc_String_pa_PrintArg_struct _TC4;struct _fat_ptr _TC5;struct _try_env27F*_TC6;const char**_TC7;void*_TC8;void*_TC9;unsigned _TCA;struct _fat_ptr _TCB;struct _fat_ptr _TCC;void*_TCD;_Bool _TCE;struct Cyc___cycFILE*_TCF;struct _fat_ptr _TD0;struct _fat_ptr _TD1;struct _try_env27F*_TD2;struct Cyc___cycFILE**_TD3;struct _try_env27F*_TD4;struct Cyc___cycFILE**_TD5;struct _try_env27F*_TD6;struct Cyc___cycFILE**_TD7;struct Cyc___cycFILE*_TD8;struct _try_env27F*_TD9;const char**_TDA;const char*_TDB;struct Cyc___cycFILE*_TDC;uintptr_t _TDD;struct _try_env27F*_TDE;struct _try_env27F*_TDF;int _TE0;_Bool _TE1;struct Cyc___cycFILE*_TE2;struct _fat_ptr _TE3;struct _fat_ptr _TE4;struct _try_env27F*_TE5;struct Cyc_List_List**_TE6;struct Cyc_List_List*_TE7;void*_TE8;struct Cyc_String_pa_PrintArg_struct _TE9;struct _fat_ptr*_TEA;struct Cyc___cycFILE*_TEB;struct _fat_ptr _TEC;struct _fat_ptr _TED;struct Cyc_List_List*_TEE;struct _try_env27F*_TEF;struct Cyc___cycFILE**_TF0;struct Cyc___cycFILE*_TF1;struct Cyc___cycFILE*_TF2;struct _try_env27F*_TF3;struct Cyc___cycFILE**_TF4;struct _try_env27F*_TF5;const char**_TF6;const char*_TF7;struct _try_env27F*_TF8;struct Cyc___cycFILE**_TF9;struct Cyc___cycFILE*_TFA;uintptr_t _TFB;struct _try_env27F*_TFC;struct _try_env27F*_TFD;_Bool _TFE;struct Cyc___cycFILE*_TFF;struct _fat_ptr _T100;struct _fat_ptr _T101;struct _try_env27F*_T102;struct Cyc___cycFILE**_T103;struct _try_env27F*_T104;struct Cyc___cycFILE**_T105;struct _fat_ptr _T106;struct _try_env27F*_T107;const char**_T108;void*_T109;void*_T10A;unsigned _T10B;struct Cyc_Warn_Context*_T10C;_Bool _T10D;struct _try_env27F*_T10E;struct Cyc___cycFILE**_T10F;void(*_T110)(void*env_void);struct _try_env1BE*_T111;int _T112;void*_T113;struct _try_env27F*_T114;struct Cyc___cycFILE**_T115;struct Cyc___cycFILE*_T116;_Bool _T117;struct Cyc___cycFILE*_T118;struct _fat_ptr _T119;struct _fat_ptr _T11A;struct Cyc_List_List*_T11B;void*_T11C;struct Cyc_Absyn_Decl*_T11D;struct Cyc_Hashtable_Table*_T11E;struct Cyc_List_List*_T11F;const struct _CycFn*_T120;struct _try_env27F*_T121;struct Cyc_List_List**_T122;struct Cyc_List_List*_T123;struct _tuple0 _T124;struct Cyc_List_List*_T125;struct _try_env27F*_T126;struct Cyc_List_List**_T127;struct Cyc_List_List*_T128;struct Cyc_List_List*_T129;struct Cyc_List_List*_T12A;struct Cyc_Hashtable_Table*_T12B;const struct _CycFn*_T12C;struct Cyc_List_List*_T12D;void*_T12E;struct Cyc_Absyn_Decl*_T12F;int*_T130;unsigned _T131;struct Cyc_Absyn_Vardecl*_T132;struct Cyc_Set_Set*_T133;struct _fat_ptr*_T134;void*_T135;const struct _CycFn*_T136;struct _try_env27F*_T137;struct Cyc_List_List**_T138;struct Cyc_List_List*_T139;struct _fat_ptr*_T13A;void*_T13B;_Bool _T13C;struct Cyc_Absyn_Fndecl*_T13D;struct Cyc_Set_Set*_T13E;struct _fat_ptr*_T13F;void*_T140;const struct _CycFn*_T141;struct _try_env27F*_T142;struct Cyc_List_List**_T143;struct Cyc_List_List*_T144;struct _fat_ptr*_T145;void*_T146;_Bool _T147;struct Cyc_Absyn_Aggrdecl*_T148;struct Cyc_Absyn_Enumdecl*_T149;struct Cyc_Set_Set*_T14A;struct _fat_ptr*_T14B;void*_T14C;_Bool _T14D;struct Cyc_List_List*_T14E;struct Cyc_Absyn_Enumdecl*_T14F;struct Cyc_Core_Opt*_T150;uintptr_t _T151;struct Cyc_Absyn_Enumdecl*_T152;struct Cyc_Core_Opt*_T153;void*_T154;struct Cyc_List_List*_T155;void*_T156;struct Cyc_Absyn_Enumfield*_T157;struct Cyc_Set_Set*_T158;struct _fat_ptr*_T159;void*_T15A;_Bool _T15B;struct Cyc_List_List*_T15C;struct Cyc_List_List*_T15D;struct Cyc_Absyn_Typedefdecl*_T15E;struct Cyc_Set_Set*_T15F;struct _fat_ptr*_T160;void*_T161;_Bool _T162;struct _fat_ptr*_T163;struct _fat_ptr _T164;struct _fat_ptr _T165;size_t _T166;int _T167;struct Cyc_List_List*_T168;struct Cyc_List_List*_T169;struct Cyc_List_List*_T16A;_Bool _T16B;struct _try_env27F*_T16C;struct Cyc___cycFILE**_T16D;struct _try_env27F*_T16E;struct _fat_ptr*_T16F;struct _fat_ptr _T170;unsigned char*_T171;unsigned char*_T172;const char*_T173;struct _try_env27F*_T174;struct Cyc___cycFILE**_T175;struct Cyc___cycFILE*_T176;uintptr_t _T177;struct _try_env27F*_T178;struct _try_env27F*_T179;struct _try_env27F*_T17A;struct Cyc___cycFILE**_T17B;struct _try_env27F*_T17C;struct Cyc___cycFILE**_T17D;struct _try_env27F*_T17E;struct Cyc___cycFILE**_T17F;struct _fat_ptr _T180;struct Cyc_String_pa_PrintArg_struct _T181;struct _fat_ptr _T182;struct _try_env27F*_T183;const char**_T184;void*_T185;void*_T186;unsigned _T187;struct _fat_ptr _T188;struct _fat_ptr _T189;int _T18A;size_t _T18B;struct _fat_ptr _T18C;size_t _T18D;struct _fat_ptr _T18E;unsigned char*_T18F;char*_T190;char*_T191;int _T192;size_t _T193;char _T194;int _T195;struct _fat_ptr _T196;unsigned char*_T197;char*_T198;int _T199;size_t _T19A;char _T19B;int _T19C;struct _fat_ptr _T19D;int _T19E;size_t _T19F;unsigned char*_T1A0;char*_T1A1;size_t _T1A2;unsigned char*_T1A3;char*_T1A4;struct _fat_ptr _T1A5;unsigned char*_T1A6;char*_T1A7;int _T1A8;size_t _T1A9;char _T1AA;int _T1AB;struct _fat_ptr _T1AC;unsigned char*_T1AD;char*_T1AE;int _T1AF;size_t _T1B0;char _T1B1;int _T1B2;struct _fat_ptr _T1B3;int _T1B4;size_t _T1B5;unsigned char*_T1B6;char*_T1B7;struct _fat_ptr _T1B8;unsigned char*_T1B9;char*_T1BA;int _T1BB;size_t _T1BC;char _T1BD;int _T1BE;int _T1BF;size_t _T1C0;unsigned char*_T1C1;char*_T1C2;_Bool _T1C3;struct _try_env27F*_T1C4;struct Cyc___cycFILE**_T1C5;struct Cyc___cycFILE*_T1C6;struct _fat_ptr _T1C7;struct _fat_ptr _T1C8;struct Cyc_String_pa_PrintArg_struct _T1C9;struct Cyc_String_pa_PrintArg_struct _T1CA;struct _try_env27F*_T1CB;struct Cyc___cycFILE**_T1CC;struct Cyc___cycFILE*_T1CD;struct _fat_ptr _T1CE;struct _fat_ptr _T1CF;struct Cyc_List_List*_T1D0;void*_T1D1;struct Cyc_Absyn_Decl*_T1D2;int*_T1D3;unsigned _T1D4;struct Cyc_Absyn_Vardecl*_T1D5;struct Cyc_Absyn_Fndecl*_T1D6;_Bool _T1D7;struct Cyc_Absyn_Fndecl*_T1D8;struct Cyc_Absyn_Aggrdecl*_T1D9;struct Cyc_Absyn_Enumdecl*_T1DA;struct Cyc_Absyn_Typedefdecl*_T1DB;struct _fat_ptr*_T1DC;uintptr_t _T1DD;_Bool _T1DE;struct Cyc_Set_Set*_T1DF;struct _fat_ptr*_T1E0;void*_T1E1;_Bool _T1E2;struct Cyc_Core_Impossible_exn_struct*_T1E3;void*_T1E4;struct Cyc_Absyn_Decl*_T1E5;int*_T1E6;unsigned _T1E7;struct Cyc_NO_SUPPORT_exn_struct*_T1E8;void*_T1E9;struct Cyc_List_List*_T1EA;struct Cyc_List_List*_T1EB;struct Cyc_List_List*_T1EC;struct Cyc_List_List*_T1ED;void(*_T1EE)(void*env_void);struct _try_env20D*_T1EF;int _T1F0;void*_T1F1;struct Cyc_NO_SUPPORT_exn_struct*_T1F2;void*_T1F3;struct _tuple0 _T1F4;struct Cyc_List_List*_T1F5;void*_T1F6;struct Cyc_List_List*_T1F7;void*_T1F8;struct _fat_ptr*_T1F9;uintptr_t _T1FA;struct _fat_ptr*_T1FB;uintptr_t _T1FC;struct Cyc_Absyn_Decl*_T1FD;int*_T1FE;unsigned _T1FF;struct _fat_ptr _T200;struct Cyc_String_pa_PrintArg_struct _T201;struct _fat_ptr*_T202;struct Cyc_String_pa_PrintArg_struct _T203;struct _fat_ptr _T204;struct _fat_ptr _T205;struct Cyc_String_pa_PrintArg_struct _T206;struct _try_env27F*_T207;struct Cyc___cycFILE**_T208;struct Cyc___cycFILE*_T209;struct _fat_ptr _T20A;struct _fat_ptr _T20B;struct Cyc_String_pa_PrintArg_struct _T20C;struct _try_env27F*_T20D;struct Cyc___cycFILE**_T20E;struct Cyc___cycFILE*_T20F;struct _fat_ptr _T210;struct _fat_ptr _T211;struct Cyc_Absynpp_Params*_T212;struct Cyc_Absynpp_Params*_T213;struct Cyc_List_List*_T214;struct Cyc_Absyn_Decl*_T215;struct _fat_ptr _T216;struct _try_env27F*_T217;struct Cyc___cycFILE**_T218;struct Cyc___cycFILE*_T219;struct _try_env27F*_T21A;struct Cyc___cycFILE**_T21B;struct Cyc___cycFILE*_T21C;struct _fat_ptr _T21D;struct _fat_ptr _T21E;struct Cyc_Absynpp_Params*_T21F;struct Cyc_Absynpp_Params*_T220;struct Cyc_List_List*_T221;struct Cyc_Absyn_Decl*_T222;struct _fat_ptr _T223;struct _try_env27F*_T224;struct Cyc___cycFILE**_T225;struct Cyc___cycFILE*_T226;struct Cyc_List_List*_T227;struct Cyc_List_List*_T228;struct _try_env27F*_T229;struct Cyc___cycFILE**_T22A;struct _try_env27F*_T22B;const char**_T22C;const char*_T22D;struct _try_env27F*_T22E;struct Cyc___cycFILE**_T22F;struct Cyc___cycFILE*_T230;uintptr_t _T231;struct Cyc_NO_SUPPORT_exn_struct*_T232;struct _fat_ptr _T233;struct Cyc_String_pa_PrintArg_struct _T234;struct _fat_ptr _T235;struct _try_env27F*_T236;const char**_T237;void*_T238;void*_T239;unsigned _T23A;struct _fat_ptr _T23B;struct _fat_ptr _T23C;void*_T23D;struct _try_env27F*_T23E;struct Cyc___cycFILE**_T23F;struct _try_env27F*_T240;struct Cyc___cycFILE**_T241;struct _try_env27F*_T242;struct Cyc___cycFILE**_T243;struct Cyc___cycFILE*_T244;struct _tuple17*_T245;struct Cyc_Set_Set*_T246;struct _fat_ptr*_T247;void*_T248;_Bool _T249;struct Cyc_String_pa_PrintArg_struct _T24A;struct _fat_ptr*_T24B;struct _try_env27F*_T24C;struct Cyc___cycFILE**_T24D;struct Cyc___cycFILE*_T24E;struct _fat_ptr _T24F;struct _fat_ptr _T250;struct Cyc_String_pa_PrintArg_struct _T251;struct _try_env27F*_T252;struct Cyc___cycFILE**_T253;struct Cyc___cycFILE*_T254;struct _fat_ptr _T255;struct _fat_ptr _T256;struct _try_env27F*_T257;struct Cyc___cycFILE**_T258;struct Cyc___cycFILE*_T259;struct _fat_ptr _T25A;struct _fat_ptr _T25B;struct _try_env27F*_T25C;struct Cyc___cycFILE**_T25D;struct Cyc___cycFILE*_T25E;struct _try_env27F*_T25F;struct Cyc_List_List**_T260;struct Cyc_List_List*_T261;struct _try_env27F*_T262;struct Cyc_List_List**_T263;struct Cyc_List_List*_T264;void*_T265;struct _fat_ptr _T266;unsigned char*_T267;char*_T268;struct _fat_ptr _T269;unsigned char*_T26A;char*_T26B;struct _fat_ptr _T26C;unsigned char*_T26D;const char*_T26E;struct _try_env27F*_T26F;struct Cyc___cycFILE**_T270;struct Cyc___cycFILE*_T271;struct Cyc_Set_Set*_T272;struct _fat_ptr*_T273;void*_T274;_Bool _T275;struct _fat_ptr _T276;unsigned char*_T277;const char*_T278;struct _try_env27F*_T279;struct Cyc___cycFILE**_T27A;struct Cyc___cycFILE*_T27B;struct Cyc_String_pa_PrintArg_struct _T27C;struct _fat_ptr _T27D;struct _fat_ptr _T27E;_Bool _T27F;void*_T280;struct Cyc_Set_Set*_T281;struct _fat_ptr*_T282;void*_T283;struct Cyc_String_pa_PrintArg_struct _T284;struct _fat_ptr*_T285;struct _fat_ptr _T286;struct _fat_ptr _T287;struct _fat_ptr _T288;struct _fat_ptr _T289;struct Cyc_String_pa_PrintArg_struct _T28A;struct _fat_ptr _T28B;struct _fat_ptr _T28C;struct Cyc_List_List*_T28D;struct _try_env27F*_T28E;struct Cyc___cycFILE**_T28F;struct Cyc___cycFILE*_T290;struct _fat_ptr _T291;struct _fat_ptr _T292;_Bool _T293;struct _try_env27F*_T294;struct Cyc___cycFILE**_T295;struct Cyc___cycFILE*_T296;struct _fat_ptr _T297;struct _fat_ptr _T298;_Bool _T299;struct _try_env27F*_T29A;struct _try_env27F*_T29B;struct _try_env27F*_T29C;struct Cyc___cycFILE**_T29D;struct Cyc___cycFILE*_T29E;struct _try_env27F*_T29F;struct Cyc_List_List**_T2A0;struct Cyc_List_List*_T2A1;struct _try_env27F*_T2A2;struct Cyc___cycFILE**_T2A3;struct _try_env27F*_T2A4;struct Cyc_List_List**_T2A5;struct Cyc_List_List*_T2A6;void*_T2A7;struct _fat_ptr _T2A8;unsigned char*_T2A9;char*_T2AA;struct _fat_ptr _T2AB;unsigned char*_T2AC;char*_T2AD;struct Cyc_Set_Set*_T2AE;struct _fat_ptr*_T2AF;void*_T2B0;_Bool _T2B1;struct _fat_ptr _T2B2;unsigned char*_T2B3;const char*_T2B4;struct _try_env27F*_T2B5;struct Cyc___cycFILE**_T2B6;struct Cyc___cycFILE*_T2B7;struct Cyc_List_List*_T2B8;struct _try_env27F*_T2B9;struct Cyc___cycFILE**_T2BA;struct _try_env27F*_T2BB;struct Cyc_List_List**_T2BC;struct Cyc_List_List*_T2BD;struct Cyc_String_pa_PrintArg_struct _T2BE;struct _fat_ptr _T2BF;struct _try_env27F*_T2C0;const char**_T2C1;void*_T2C2;void*_T2C3;unsigned _T2C4;struct _try_env27F*_T2C5;struct Cyc___cycFILE**_T2C6;struct Cyc___cycFILE*_T2C7;struct _fat_ptr _T2C8;struct _fat_ptr _T2C9;struct _try_env27F*_T2CA;struct Cyc___cycFILE**_T2CB;struct _try_env27F*_T2CC;struct Cyc_List_List**_T2CD;struct Cyc_List_List*_T2CE;void*_T2CF;struct _fat_ptr _T2D0;unsigned char*_T2D1;char*_T2D2;struct _fat_ptr _T2D3;unsigned char*_T2D4;char*_T2D5;struct Cyc_Set_Set*_T2D6;struct _fat_ptr*_T2D7;void*_T2D8;_Bool _T2D9;struct _fat_ptr _T2DA;unsigned char*_T2DB;const char*_T2DC;struct _try_env27F*_T2DD;struct Cyc___cycFILE**_T2DE;struct Cyc___cycFILE*_T2DF;struct Cyc_List_List*_T2E0;struct _try_env27F*_T2E1;struct Cyc___cycFILE**_T2E2;struct Cyc___cycFILE*_T2E3;struct _fat_ptr _T2E4;struct _fat_ptr _T2E5;struct _try_env27F*_T2E6;struct _try_env27F*_T2E7;_T0= env_void;{struct _try_env27F*env=(struct _try_env27F*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= 
# 1443
Cyc_force_directory_prefixes(_T3);if(!_T4)goto _TL10E;{int _T2E8=1;_npop_handler(0);_T5= env;_T5->ret= _T2E8;_T6= env;_T6->exit= 1;return;}_TL10E: _T7= env;_T8= _T7->v1;_T9= env;_TA= _T9->v2;_TB= *_TA;
# 1448
({__typeof__(Cyc_fopen(_TB,"w"))_T2E8=Cyc_fopen(_TB,"w");*_T8= _T2E8;});_TC= env;_TD= _TC->v1;_TE= *_TD;_TF= (uintptr_t)_TE;
if(_TF)goto _TL110;else{goto _TL112;}
_TL112:{struct Cyc_String_pa_PrintArg_struct _T2E8;_T2E8.tag= 0;_T12= env;_T13= _T12->v2;{const char*_T2E9=*_T13;_T14= (void*)_T2E9;_T15= (void*)_T2E9;_T16= _get_zero_arr_size_char(_T15,1U);_T11= _tag_fat(_T14,sizeof(char),_T16);}_T2E8.f1= _T11;_T10= _T2E8;}{struct Cyc_String_pa_PrintArg_struct _T2E8=_T10;void*_T2E9[1];_T2E9[0]= & _T2E8;_T17= Cyc_stderr;_T18= _tag_fat("Error: could not create file %s\n",sizeof(char),33U);_T19= _tag_fat(_T2E9,sizeof(void*),1);Cyc_fprintf(_T17,_T18,_T19);}{int _T2E8=1;_npop_handler(0);_T1A= env;_T1A->ret= _T2E8;_T1B= env;_T1B->exit= 2;return;}_TL110: _T1C= Cyc_verbose;
# 1453
if(!_T1C)goto _TL113;{struct Cyc_String_pa_PrintArg_struct _T2E8;_T2E8.tag= 0;_T1F= env;_T20= _T1F->v2;{const char*_T2E9=*_T20;_T21= (void*)_T2E9;_T22= (void*)_T2E9;_T23= _get_zero_arr_size_char(_T22,1U);_T1E= _tag_fat(_T21,sizeof(char),_T23);}
_T2E8.f1= _T1E;_T1D= _T2E8;}{struct Cyc_String_pa_PrintArg_struct _T2E8=_T1D;void*_T2E9[1];_T2E9[0]= & _T2E8;_T24= Cyc_stderr;_T25= _tag_fat("Creating %s\n",sizeof(char),13U);_T26= _tag_fat(_T2E9,sizeof(void*),1);Cyc_fprintf(_T24,_T25,_T26);}goto _TL114;_TL113: _TL114: _T27= env;_T28= _T27->v3;_T29= env;_T2A= _T29->v1;
*_T28= *_T2A;_T2B= env;_T2C= _T2B->v4;{
struct Cyc_List_List*l=*_T2C;_TL118: if(l!=0)goto _TL116;else{goto _TL117;}
_TL116: _T2D= l;_T2E= _T2D->hd;_T2F= (struct _fat_ptr*)_T2E;_T30= *_T2F;_T31= _untag_fat_ptr_check_bound(_T30,sizeof(char),1U);_T32= _check_null(_T31);_T33= (const char*)_T32;_T34= env;_T35= _T34->v3;_T36= *_T35;Cyc_fputs(_T33,_T36);_T37= l;
# 1456
l= _T37->tl;goto _TL118;_TL117:;}{struct Cyc_String_pa_PrintArg_struct _T2E8;_T2E8.tag= 0;_T3A= env;_T3B= _T3A->v5;{const char*_T2E9=*_T3B;_T3C= (void*)_T2E9;_T3D= (void*)_T2E9;_T3E= _get_zero_arr_size_char(_T3D,1U);_T39= _tag_fat(_T3C,sizeof(char),_T3E);}
# 1459
_T2E8.f1= _T39;_T38= _T2E8;}{struct Cyc_String_pa_PrintArg_struct _T2E8=_T38;void*_T2E9[1];_T2E9[0]= & _T2E8;_T3F= env;_T40= _T3F->v3;_T41= *_T40;_T42= _tag_fat("#include <%s>\n",sizeof(char),15U);_T43= _tag_fat(_T2E9,sizeof(void*),1);Cyc_fprintf(_T41,_T42,_T43);}_T44= env;_T45= _T44->v3;_T46= *_T45;
Cyc_fclose(_T46);{struct Cyc_List_List*_T2E8=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T2E9=_cycalloc(sizeof(struct _fat_ptr));_T49= 
# 1462
_tag_fat("",sizeof(char),1U);*_T2E9= _T49;_T48= (struct _fat_ptr*)_T2E9;}_T2E8->hd= _T48;_T4A= & Cyc_sh_escape_stringptr__fn;_T4B= Cyc_List_rev(Cyc_cppargs);({__typeof__(Cyc_List_map(_T4A,_T4B))_T2E9=Cyc_List_map(_T4A,_T4B);_T2E8->tl= _T2E9;});_T47= (struct Cyc_List_List*)_T2E8;}_T4C= _tag_fat(" ",sizeof(char),2U);{
# 1461
struct _fat_ptr cppargs_string=
Cyc_str_sepstr(_T47,_T4C);{struct Cyc_String_pa_PrintArg_struct _T2E8;_T2E8.tag= 0;
# 1464
_T2E8.f1= Cyc_cyclone_cc;_T4E= _T2E8;}{struct Cyc_String_pa_PrintArg_struct _T2E8=_T4E;{struct Cyc_String_pa_PrintArg_struct _T2E9;_T2E9.tag= 0;
_T2E9.f1= cppargs_string;_T4F= _T2E9;}{struct Cyc_String_pa_PrintArg_struct _T2E9=_T4F;{struct Cyc_String_pa_PrintArg_struct _T2EA;_T2EA.tag= 0;_T52= env;_T53= _T52->v6;{const char*_T2EB=*_T53;_T54= (void*)_T2EB;_T55= (void*)_T2EB;_T56= _get_zero_arr_size_char(_T55,1U);_T51= _tag_fat(_T54,sizeof(char),_T56);}_T2EA.f1= _T51;_T50= _T2EA;}{struct Cyc_String_pa_PrintArg_struct _T2EA=_T50;{struct Cyc_String_pa_PrintArg_struct _T2EB;_T2EB.tag= 0;_T59= env;_T5A= _T59->v2;{const char*_T2EC=*_T5A;_T5B= (void*)_T2EC;_T5C= (void*)_T2EC;_T5D= _get_zero_arr_size_char(_T5C,1U);_T58= _tag_fat(_T5B,sizeof(char),_T5D);}_T2EB.f1= _T58;_T57= _T2EB;}{struct Cyc_String_pa_PrintArg_struct _T2EB=_T57;{struct Cyc_String_pa_PrintArg_struct _T2EC;_T2EC.tag= 0;_T5F= Cyc_verbose;if(!_T5F)goto _TL119;({__typeof__(_tag_fat("",sizeof(char),1U))_T2ED=_tag_fat("",sizeof(char),1U);_T2EC.f1= _T2ED;});goto _TL11A;_TL119:({__typeof__(_tag_fat("-w",sizeof(char),3U))_T2ED=_tag_fat("-w",sizeof(char),3U);_T2EC.f1= _T2ED;});_TL11A: _T5E= _T2EC;}{struct Cyc_String_pa_PrintArg_struct _T2EC=_T5E;void*_T2ED[5];_T2ED[0]= & _T2E8;_T2ED[1]= & _T2E9;_T2ED[2]= & _T2EA;_T2ED[3]= & _T2EB;_T2ED[4]= & _T2EC;_T60= 
# 1464
_tag_fat("%s %s -E -dM -o %s -x c %s %s",sizeof(char),30U);_T61= _tag_fat(_T2ED,sizeof(void*),5);_T4D= Cyc_aprintf(_T60,_T61);}}}}}_T62= _untag_fat_ptr_check_bound(_T4D,sizeof(char),1U);_T63= _check_null(_T62);{char*cmd=(char*)_T63;{struct Cyc_String_pa_PrintArg_struct _T2E8;_T2E8.tag= 0;{char*_T2E9=cmd;_T66= (void*)_T2E9;_T67= (void*)_T2E9;_T68= _get_zero_arr_size_char(_T67,1U);_T65= _tag_fat(_T66,sizeof(char),_T68);}
# 1466
_T2E8.f1= _T65;_T64= _T2E8;}{struct Cyc_String_pa_PrintArg_struct _T2E8=_T64;void*_T2E9[1];_T2E9[0]= & _T2E8;_T69= Cyc_stderr;_T6A= _tag_fat("%s\n",sizeof(char),4U);_T6B= _tag_fat(_T2E9,sizeof(void*),1);Cyc_fprintf(_T69,_T6A,_T6B);}_T6C= 
system(cmd);if(_T6C)goto _TL11B;else{goto _TL11D;}
# 1470
_TL11D:{struct Cyc_String_pa_PrintArg_struct _T2E8;_T2E8.tag= 0;_T2E8.f1= Cyc_cyclone_cc;_T6E= _T2E8;}{struct Cyc_String_pa_PrintArg_struct _T2E8=_T6E;{struct Cyc_String_pa_PrintArg_struct _T2E9;_T2E9.tag= 0;
_T2E9.f1= cppargs_string;_T6F= _T2E9;}{struct Cyc_String_pa_PrintArg_struct _T2E9=_T6F;{struct Cyc_String_pa_PrintArg_struct _T2EA;_T2EA.tag= 0;_T72= env;_T73= _T72->v7;{const char*_T2EB=*_T73;_T74= (void*)_T2EB;_T75= (void*)_T2EB;_T76= _get_zero_arr_size_char(_T75,1U);_T71= _tag_fat(_T74,sizeof(char),_T76);}_T2EA.f1= _T71;_T70= _T2EA;}{struct Cyc_String_pa_PrintArg_struct _T2EA=_T70;{struct Cyc_String_pa_PrintArg_struct _T2EB;_T2EB.tag= 0;_T79= env;_T7A= _T79->v2;{const char*_T2EC=*_T7A;_T7B= (void*)_T2EC;_T7C= (void*)_T2EC;_T7D= _get_zero_arr_size_char(_T7C,1U);_T78= _tag_fat(_T7B,sizeof(char),_T7D);}_T2EB.f1= _T78;_T77= _T2EB;}{struct Cyc_String_pa_PrintArg_struct _T2EB=_T77;{struct Cyc_String_pa_PrintArg_struct _T2EC;_T2EC.tag= 0;_T7F= Cyc_verbose;if(!_T7F)goto _TL11E;({__typeof__(_tag_fat("",sizeof(char),1U))_T2ED=_tag_fat("",sizeof(char),1U);_T2EC.f1= _T2ED;});goto _TL11F;_TL11E:({__typeof__(_tag_fat("-w",sizeof(char),3U))_T2ED=_tag_fat("-w",sizeof(char),3U);_T2EC.f1= _T2ED;});_TL11F: _T7E= _T2EC;}{struct Cyc_String_pa_PrintArg_struct _T2EC=_T7E;void*_T2ED[5];_T2ED[0]= & _T2E8;_T2ED[1]= & _T2E9;_T2ED[2]= & _T2EA;_T2ED[3]= & _T2EB;_T2ED[4]= & _T2EC;_T80= 
# 1470
_tag_fat("%s %s -E -o %s -x c %s %s",sizeof(char),26U);_T81= _tag_fat(_T2ED,sizeof(void*),5);_T6D= Cyc_aprintf(_T80,_T81);}}}}}_T82= _untag_fat_ptr_check_bound(_T6D,sizeof(char),1U);_T83= _check_null(_T82);cmd= (char*)_T83;{struct Cyc_String_pa_PrintArg_struct _T2E8;_T2E8.tag= 0;{char*_T2E9=cmd;_T86= (void*)_T2E9;_T87= (void*)_T2E9;_T88= _get_zero_arr_size_char(_T87,1U);_T85= _tag_fat(_T86,sizeof(char),_T88);}
# 1472
_T2E8.f1= _T85;_T84= _T2E8;}{struct Cyc_String_pa_PrintArg_struct _T2E8=_T84;void*_T2E9[1];_T2E9[0]= & _T2E8;_T89= Cyc_stderr;_T8A= _tag_fat("%s\n",sizeof(char),4U);_T8B= _tag_fat(_T2E9,sizeof(void*),1);Cyc_fprintf(_T89,_T8A,_T8B);}
system(cmd);goto _TL11C;_TL11B: _TL11C: {
# 1478
struct Cyc_Hashtable_Table*t=Cyc_new_deps();_T8C= env;_T8D= _T8C->v1;_T8E= env;_T8F= _T8E->v6;_T90= *_T8F;
({__typeof__(Cyc_fopen(_T90,"r"))_T2E8=Cyc_fopen(_T90,"r");*_T8D= _T2E8;});_T91= env;_T92= _T91->v1;_T93= *_T92;_T94= (uintptr_t)_T93;
if(_T94)goto _TL120;else{goto _TL122;}
_TL122:{struct Cyc_NO_SUPPORT_exn_struct*_T2E8=_cycalloc(sizeof(struct Cyc_NO_SUPPORT_exn_struct));_T2E8->tag= Cyc_NO_SUPPORT;{struct Cyc_String_pa_PrintArg_struct _T2E9;_T2E9.tag= 0;_T99= env;_T9A= _T99->v6;{const char*_T2EA=*_T9A;_T9B= (void*)_T2EA;_T9C= (void*)_T2EA;_T9D= _get_zero_arr_size_char(_T9C,1U);_T98= _tag_fat(_T9B,sizeof(char),_T9D);}_T2E9.f1= _T98;_T97= _T2E9;}{struct Cyc_String_pa_PrintArg_struct _T2E9=_T97;void*_T2EA[1];_T2EA[0]= & _T2E9;_T9E= _tag_fat("can't open macrosfile %s",sizeof(char),25U);_T9F= _tag_fat(_T2EA,sizeof(void*),1);_T96= Cyc_aprintf(_T9E,_T9F);}_T2E8->f1= _T96;_T95= (struct Cyc_NO_SUPPORT_exn_struct*)_T2E8;}_TA0= (void*)_T95;_rethrow(_TA0);goto _TL121;_TL120: _TL121: _TA1= Cyc_verbose;
# 1483
if(!_TA1)goto _TL123;_TA2= Cyc_stderr;_TA3= 
_tag_fat("Getting macros...",sizeof(char),18U);_TA4= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TA2,_TA3,_TA4);goto _TL124;_TL123: _TL124: _TA5= env;_TA6= _TA5->v8;_TA7= env;_TA8= _TA7->v1;
*_TA6= *_TA8;_TA9= env;_TAA= _TA9->v8;_TAB= *_TAA;{
struct Cyc_Lexing_lexbuf*l=Cyc_Lexing_from_file(_TAB);
struct _tuple16*entry;
int i=0;
_TL125: entry= Cyc_line(l);_TAC= entry;if(_TAC!=0)goto _TL126;else{goto _TL127;}
_TL126:{struct _tuple16*_T2E8=entry;struct Cyc_Set_Set*_T2E9;struct _fat_ptr*_T2EA;{struct _tuple16 _T2EB=*_T2E8;_T2EA= _T2EB.f0;_T2E9= _T2EB.f1;}{struct _fat_ptr*name=_T2EA;struct Cyc_Set_Set*uses=_T2E9;_TAD= t;_TAE= name;_TAF= (void*)_TAE;_TB0= uses;_TB1= (void*)_TB0;
Cyc_Hashtable_insert(_TAD,_TAF,_TB1);}}goto _TL125;_TL127: _TB2= env;_TB3= _TB2->v8;_TB4= *_TB3;
# 1495
Cyc_fclose(_TB4);_TB5= Cyc_verbose;
if(!_TB5)goto _TL128;_TB6= Cyc_stderr;_TB7= 
_tag_fat("done.\n",sizeof(char),7U);_TB8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TB6,_TB7,_TB8);goto _TL129;_TL128: _TL129: _TB9= env;_TBA= _TB9->v1;_TBB= env;_TBC= _TBB->v7;_TBD= *_TBC;
# 1500
({__typeof__(Cyc_fopen(_TBD,"r"))_T2E8=Cyc_fopen(_TBD,"r");*_TBA= _T2E8;});_TBE= env;_TBF= _TBE->v1;_TC0= *_TBF;_TC1= (uintptr_t)_TC0;
if(_TC1)goto _TL12A;else{goto _TL12C;}
_TL12C:{struct Cyc_NO_SUPPORT_exn_struct*_T2E8=_cycalloc(sizeof(struct Cyc_NO_SUPPORT_exn_struct));_T2E8->tag= Cyc_NO_SUPPORT;{struct Cyc_String_pa_PrintArg_struct _T2E9;_T2E9.tag= 0;_TC6= env;_TC7= _TC6->v7;{const char*_T2EA=*_TC7;_TC8= (void*)_T2EA;_TC9= (void*)_T2EA;_TCA= _get_zero_arr_size_char(_TC9,1U);_TC5= _tag_fat(_TC8,sizeof(char),_TCA);}_T2E9.f1= _TC5;_TC4= _T2E9;}{struct Cyc_String_pa_PrintArg_struct _T2E9=_TC4;void*_T2EA[1];_T2EA[0]= & _T2E9;_TCB= _tag_fat("can't open declsfile %s",sizeof(char),24U);_TCC= _tag_fat(_T2EA,sizeof(void*),1);_TC3= Cyc_aprintf(_TCB,_TCC);}_T2E8->f1= _TC3;_TC2= (struct Cyc_NO_SUPPORT_exn_struct*)_T2E8;}_TCD= (void*)_TC2;_rethrow(_TCD);goto _TL12B;_TL12A: _TL12B: _TCE= Cyc_verbose;
# 1504
if(!_TCE)goto _TL12D;_TCF= Cyc_stderr;_TD0= 
_tag_fat("Extracting declarations...",sizeof(char),27U);_TD1= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TCF,_TD0,_TD1);goto _TL12E;_TL12D: _TL12E: _TD2= env;_TD3= _TD2->v8;_TD4= env;_TD5= _TD4->v1;
*_TD3= *_TD5;_TD6= env;_TD7= _TD6->v8;_TD8= *_TD7;
l= Cyc_Lexing_from_file(_TD8);_TD9= env;_TDA= _TD9->v9;_TDB= *_TDA;
Cyc_slurp_out= Cyc_fopen(_TDB,"w");_TDC= Cyc_slurp_out;_TDD= (uintptr_t)_TDC;
if(_TDD)goto _TL12F;else{goto _TL131;}
_TL131:{int _T2E8=1;_npop_handler(0);_TDE= env;_TDE->ret= _T2E8;_TDF= env;_TDF->exit= 3;return;}_TL12F:
 _TL132: _TE0= Cyc_slurp(l);if(_TE0)goto _TL133;else{goto _TL134;}
_TL133: goto _TL132;_TL134: _TE1= Cyc_verbose;
if(!_TE1)goto _TL135;_TE2= Cyc_stderr;_TE3= 
_tag_fat("done.\n",sizeof(char),7U);_TE4= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TE2,_TE3,_TE4);goto _TL136;_TL135: _TL136: _TE5= env;_TE6= _TE5->v10;{
# 1516
struct Cyc_List_List*x=*_TE6;
_TL137: if(x!=0)goto _TL138;else{goto _TL139;}
_TL138: _TE7= x;_TE8= _TE7->hd;{struct _tuple19*_T2E8=(struct _tuple19*)_TE8;struct _fat_ptr*_T2E9;{struct _tuple19 _T2EA=*_T2E8;_T2E9= _T2EA.f1;}{struct _fat_ptr*s=_T2E9;{struct Cyc_String_pa_PrintArg_struct _T2EA;_T2EA.tag= 0;_TEA= s;
_T2EA.f1= *_TEA;_TE9= _T2EA;}{struct Cyc_String_pa_PrintArg_struct _T2EA=_TE9;void*_T2EB[1];_T2EB[0]= & _T2EA;_TEB= _check_null(Cyc_slurp_out);_TEC= _tag_fat("%s",sizeof(char),3U);_TED= _tag_fat(_T2EB,sizeof(void*),1);Cyc_fprintf(_TEB,_TEC,_TED);}_TEE= x;
x= _TEE->tl;}}goto _TL137;_TL139: _TEF= env;_TF0= _TEF->v8;_TF1= *_TF0;
# 1522
Cyc_fclose(_TF1);_TF2= 
_check_null(Cyc_slurp_out);Cyc_fclose(_TF2);_TF3= env;_TF4= _TF3->v1;_TF5= env;_TF6= _TF5->v9;_TF7= *_TF6;
# 1525
({__typeof__(Cyc_fopen(_TF7,"r"))_T2E8=Cyc_fopen(_TF7,"r");*_TF4= _T2E8;});_TF8= env;_TF9= _TF8->v1;_TFA= *_TF9;_TFB= (uintptr_t)_TFA;
if(_TFB)goto _TL13A;else{goto _TL13C;}
_TL13C:{int _T2E8=1;_npop_handler(0);_TFC= env;_TFC->ret= _T2E8;_TFD= env;_TFD->exit= 4;return;}_TL13A: _TFE= Cyc_verbose;
if(!_TFE)goto _TL13D;_TFF= Cyc_stderr;_T100= 
_tag_fat("Parsing declarations...",sizeof(char),24U);_T101= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TFF,_T100,_T101);goto _TL13E;_TL13D: _TL13E: _T102= env;_T103= _T102->v8;_T104= env;_T105= _T104->v1;
*_T103= *_T105;_T107= env;_T108= _T107->v9;{const char*_T2E8=*_T108;_T109= (void*)_T2E8;_T10A= (void*)_T2E8;_T10B= _get_zero_arr_size_char(_T10A,1U);_T106= _tag_fat(_T109,sizeof(char),_T10B);}_T10C= 
Cyc_Warn_reset(_T106);{struct Cyc_Session_Session*sess=Cyc_Session_new_session(_T10C);_T10D= Cyc_verbose;
Cyc_Warn_print_warnings= (int)_T10D;{
struct Cyc_List_List*decls=0;{struct _try_env1BE _T2E8;_T2E8.exit= 0;_T2E8.v0= & decls;_T2E8.v1= & sess;_T10E= env;_T10F= _T10E->v8;_T2E8.v2= &(*_T10F);_T110= _try_body1BE;_T111= & _T2E8;_T112= _cyc_try(_T110,_T111);if(!_T112)goto _TL13F;_T113= Cyc_Core_get_exn_thrown();{void*_T2E9=(void*)_T113;void*_T2EA;_T2EA= _T2E9;{void*x=_T2EA;
# 1545
Cyc_Warn_print_warnings= 1;_T114= env;_T115= _T114->v8;_T116= *_T115;
Cyc_fclose(_T116);_T117= Cyc_verbose;
if(!_T117)goto _TL141;_T118= Cyc_stderr;_T119= 
_tag_fat("exception thrown.\n",sizeof(char),19U);_T11A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T118,_T119,_T11A);goto _TL142;_TL141: _TL142:
 Cyc_Core_rethrow(x);goto _LL6;}_LL6:;}goto _TL140;_TL13F: _TL140:;}{
# 1553
struct Cyc_List_List*d=decls;_TL146: if(d!=0)goto _TL144;else{goto _TL145;}
_TL144: _T11B= d;_T11C= _T11B->hd;_T11D= (struct Cyc_Absyn_Decl*)_T11C;_T11E= t;Cyc_scan_decl(_T11D,_T11E);_T11F= d;
# 1553
d= _T11F->tl;goto _TL146;_TL145:;}_T120= & Cyc_add_user_prefix__fn;_T121= env;_T122= _T121->v10;_T123= *_T122;_T124= 
# 1557
Cyc_List_split(_T123);_T125= _T124.f0;{struct Cyc_List_List*user_symbols=Cyc_List_map(_T120,_T125);_T126= env;_T127= _T126->v11;_T128= *_T127;_T129= user_symbols;_T12A= 
Cyc_List_append(_T128,_T129);_T12B= t;{struct Cyc_Set_Set*reachable_set=Cyc_reachable(_T12A,_T12B);
# 1561
struct Cyc_List_List*reachable_decls=0;
struct Cyc_List_List*user_decls=0;_T12C= & Cyc_strptrcmp__fn;{
struct Cyc_Set_Set*defined_symbols=Cyc_Set_empty(_T12C);{
struct Cyc_List_List*d=decls;_TL14A: if(d!=0)goto _TL148;else{goto _TL149;}
_TL148: _T12D= d;_T12E= _T12D->hd;{struct Cyc_Absyn_Decl*decl=(struct Cyc_Absyn_Decl*)_T12E;
struct _fat_ptr*name;_T12F= decl;{
void*_T2E8=_T12F->r;struct Cyc_Absyn_Typedefdecl*_T2E9;struct Cyc_Absyn_Enumdecl*_T2EA;struct Cyc_Absyn_Aggrdecl*_T2EB;struct Cyc_Absyn_Fndecl*_T2EC;struct Cyc_Absyn_Vardecl*_T2ED;_T130= (int*)_T2E8;_T131= *_T130;switch(_T131){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T2EE=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T2E8;_T2ED= _T2EE->f1;}{struct Cyc_Absyn_Vardecl*x=_T2ED;_T132= x;{
# 1569
struct _tuple1*_T2EE=_T132->name;struct _fat_ptr*_T2EF;{struct _tuple1 _T2F0=*_T2EE;_T2EF= _T2F0.f1;}{struct _fat_ptr*v=_T2EF;_T133= defined_symbols;_T134= v;_T135= (void*)_T134;
defined_symbols= Cyc_Set_insert(_T133,_T135);_T136= & Cyc_strptrcmp__fn;_T137= env;_T138= _T137->v12;_T139= *_T138;_T13A= v;_T13B= (void*)_T13A;_T13C= 
Cyc_List_mem(_T136,_T139,_T13B);if(!_T13C)goto _TL14C;
name= 0;goto _TL14D;
# 1574
_TL14C: name= v;_TL14D: goto _LL9;}}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T2EE=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T2E8;_T2EC= _T2EE->f1;}{struct Cyc_Absyn_Fndecl*x=_T2EC;_T13D= x;{
# 1577
struct _tuple1*_T2EE=_T13D->name;struct _fat_ptr*_T2EF;{struct _tuple1 _T2F0=*_T2EE;_T2EF= _T2F0.f1;}{struct _fat_ptr*v=_T2EF;_T13E= defined_symbols;_T13F= v;_T140= (void*)_T13F;
defined_symbols= Cyc_Set_insert(_T13E,_T140);_T141= & Cyc_strptrcmp__fn;_T142= env;_T143= _T142->v12;_T144= *_T143;_T145= v;_T146= (void*)_T145;_T147= 
Cyc_List_mem(_T141,_T144,_T146);if(!_T147)goto _TL14E;
name= 0;goto _TL14F;
# 1582
_TL14E: name= v;_TL14F: goto _LL9;}}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T2EE=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T2E8;_T2EB= _T2EE->f1;}{struct Cyc_Absyn_Aggrdecl*x=_T2EB;_T148= x;{
# 1585
struct _tuple1*_T2EE=_T148->name;struct _fat_ptr*_T2EF;{struct _tuple1 _T2F0=*_T2EE;_T2EF= _T2F0.f1;}{struct _fat_ptr*v=_T2EF;
name= v;goto _LL9;}}}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T2EE=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T2E8;_T2EA= _T2EE->f1;}{struct Cyc_Absyn_Enumdecl*x=_T2EA;_T149= x;{
# 1589
struct _tuple1*_T2EE=_T149->name;struct _fat_ptr*_T2EF;{struct _tuple1 _T2F0=*_T2EE;_T2EF= _T2F0.f1;}{struct _fat_ptr*v=_T2EF;
name= v;
# 1593
if(name==0)goto _TL150;_T14A= reachable_set;_T14B= name;_T14C= (void*)_T14B;_T14D= Cyc_Set_member(_T14A,_T14C);if(!_T14D)goto _TL150;{struct Cyc_List_List*_T2F0=_cycalloc(sizeof(struct Cyc_List_List));
_T2F0->hd= decl;_T2F0->tl= reachable_decls;_T14E= (struct Cyc_List_List*)_T2F0;}reachable_decls= _T14E;goto _TL151;
_TL150: _T14F= x;_T150= _T14F->fields;_T151= (uintptr_t)_T150;if(!_T151)goto _TL152;_T152= x;_T153= _T152->fields;_T154= _T153->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T154;_TL157: if(fs!=0)goto _TL155;else{goto _TL156;}
_TL155: _T155= fs;_T156= _T155->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_T156;_T157= f;{
struct _tuple1*_T2F0=_T157->name;struct _fat_ptr*_T2F1;{struct _tuple1 _T2F2=*_T2F0;_T2F1= _T2F2.f1;}{struct _fat_ptr*v=_T2F1;_T158= reachable_set;_T159= v;_T15A= (void*)_T159;_T15B= 
Cyc_Set_member(_T158,_T15A);if(!_T15B)goto _TL158;{struct Cyc_List_List*_T2F2=_cycalloc(sizeof(struct Cyc_List_List));
_T2F2->hd= decl;_T2F2->tl= reachable_decls;_T15C= (struct Cyc_List_List*)_T2F2;}reachable_decls= _T15C;goto _TL156;_TL158:;}}}_T15D= fs;
# 1596
fs= _T15D->tl;goto _TL157;_TL156:;}goto _TL153;_TL152: _TL153: _TL151:
# 1605
 name= 0;goto _LL9;}}}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T2EE=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T2E8;_T2E9= _T2EE->f1;}{struct Cyc_Absyn_Typedefdecl*x=_T2E9;_T15E= x;{
# 1608
struct _tuple1*_T2EE=_T15E->name;struct _fat_ptr*_T2EF;{struct _tuple1 _T2F0=*_T2EE;_T2EF= _T2F0.f1;}{struct _fat_ptr*v=_T2EF;
name= v;goto _LL9;}}}case 13: goto _LL17;case 14: _LL17: goto _LL19;case 15: _LL19: goto _LL1B;case 16: _LL1B: goto _LL1D;case 2: _LL1D: goto _LL1F;case 6: _LL1F: goto _LL21;case 3: _LL21: goto _LL23;case 9: _LL23: goto _LL25;case 10: _LL25: goto _LL27;case 11: _LL27: goto _LL29;case 12: _LL29: goto _LL2B;default: _LL2B:
# 1623
 name= 0;goto _LL9;}_LL9:;}
# 1627
if(name==0)goto _TL15A;_T15F= reachable_set;_T160= name;_T161= (void*)_T160;_T162= Cyc_Set_member(_T15F,_T161);if(!_T162)goto _TL15A;_T163= name;_T164= *_T163;_T165= Cyc_user_prefix;_T166= 
Cyc_strlen(Cyc_user_prefix);_T167= Cyc_strncmp(_T164,_T165,_T166);if(_T167==0)goto _TL15C;{struct Cyc_List_List*_T2E8=_cycalloc(sizeof(struct Cyc_List_List));
_T2E8->hd= decl;_T2E8->tl= reachable_decls;_T168= (struct Cyc_List_List*)_T2E8;}reachable_decls= _T168;goto _TL15D;
# 1631
_TL15C: Cyc_rename_decl(decl);{struct Cyc_List_List*_T2E8=_cycalloc(sizeof(struct Cyc_List_List));
_T2E8->hd= decl;_T2E8->tl= user_decls;_T169= (struct Cyc_List_List*)_T2E8;}user_decls= _T169;_TL15D: goto _TL15B;_TL15A: _TL15B:;}_T16A= d;
# 1564
d= _T16A->tl;goto _TL14A;_TL149:;}_T16B= Cyc_do_setjmp;
# 1638
if(_T16B)goto _TL15E;else{goto _TL160;}
_TL160: _T16C= env;_T16D= _T16C->v1;_T16E= env;_T16F= _T16E->v0;_T170= *_T16F;_T171= _untag_fat_ptr_check_bound(_T170,sizeof(char),1U);_T172= _check_null(_T171);_T173= (const char*)_T172;({__typeof__(Cyc_fopen(_T173,"w"))_T2E8=Cyc_fopen(_T173,"w");*_T16D= _T2E8;});_T174= env;_T175= _T174->v1;_T176= *_T175;_T177= (uintptr_t)_T176;
if(_T177)goto _TL161;else{goto _TL163;}
_TL163:{int _T2E8=1;_npop_handler(0);_T178= env;_T178->ret= _T2E8;_T179= env;_T179->exit= 5;return;}_TL161: _T17A= env;_T17B= _T17A->v3;_T17C= env;_T17D= _T17C->v1;
*_T17B= *_T17D;goto _TL15F;
# 1644
_TL15E: _T17E= env;_T17F= _T17E->v3;*_T17F= Cyc_stdout;_TL15F:{struct Cyc_String_pa_PrintArg_struct _T2E8;_T2E8.tag= 0;_T183= env;_T184= _T183->v5;{const char*_T2E9=*_T184;_T185= (void*)_T2E9;_T186= (void*)_T2E9;_T187= _get_zero_arr_size_char(_T186,1U);_T182= _tag_fat(_T185,sizeof(char),_T187);}
_T2E8.f1= _T182;_T181= _T2E8;}{struct Cyc_String_pa_PrintArg_struct _T2E8=_T181;void*_T2E9[1];_T2E9[0]= & _T2E8;_T188= _tag_fat("_%s_",sizeof(char),5U);_T189= _tag_fat(_T2E9,sizeof(void*),1);_T180= Cyc_aprintf(_T188,_T189);}{struct _fat_ptr ifdefmacro=_T180;{
int j=0;_TL167: _T18A= j;_T18B= (size_t)_T18A;_T18C= ifdefmacro;_T18D= _get_fat_size(_T18C,sizeof(char));if(_T18B < _T18D)goto _TL165;else{goto _TL166;}
_TL165: _T18E= ifdefmacro;_T18F= _T18E.curr;_T190= (char*)_T18F;_T191= _check_null(_T190);_T192= j;_T193= (size_t)_T192;_T194= _T191[_T193];_T195= (int)_T194;if(_T195==46)goto _TL16A;else{goto _TL16B;}_TL16B: _T196= ifdefmacro;_T197= _T196.curr;_T198= (char*)_T197;_T199= j;_T19A= (size_t)_T199;_T19B= _T198[_T19A];_T19C= (int)_T19B;if(_T19C==47)goto _TL16A;else{goto _TL168;}
_TL16A: _T19D= ifdefmacro;_T19E= j;_T19F= (size_t)_T19E;{struct _fat_ptr _T2E8=_fat_ptr_plus(_T19D,sizeof(char),_T19F);_T1A0= _T2E8.curr;_T1A1= (char*)_T1A0;{char _T2E9=*_T1A1;char _T2EA='_';_T1A2= _get_fat_size(_T2E8,sizeof(char));if(_T1A2!=1U)goto _TL16C;if(_T2E9!=0)goto _TL16C;if(_T2EA==0)goto _TL16C;_throw_arraybounds();goto _TL16D;_TL16C: _TL16D: _T1A3= _T2E8.curr;_T1A4= (char*)_T1A3;*_T1A4= _T2EA;}}goto _TL169;
_TL168: _T1A5= ifdefmacro;_T1A6= _T1A5.curr;_T1A7= (char*)_T1A6;_T1A8= j;_T1A9= (size_t)_T1A8;_T1AA= _T1A7[_T1A9];_T1AB= (int)_T1AA;if(_T1AB==95)goto _TL16E;_T1AC= ifdefmacro;_T1AD= _T1AC.curr;_T1AE= (char*)_T1AD;_T1AF= j;_T1B0= (size_t)_T1AF;_T1B1= _T1AE[_T1B0];_T1B2= (int)_T1B1;if(_T1B2==47)goto _TL16E;_T1B3= ifdefmacro;_T1B4= j;_T1B5= (size_t)_T1B4;{struct _fat_ptr _T2E8=_fat_ptr_plus(_T1B3,sizeof(char),_T1B5);_T1B6= _T2E8.curr;_T1B7= (char*)_T1B6;{char _T2E9=*_T1B7;_T1B8= ifdefmacro;_T1B9= _T1B8.curr;_T1BA= (char*)_T1B9;_T1BB= j;_T1BC= (size_t)_T1BB;_T1BD= _T1BA[_T1BC];_T1BE= (int)_T1BD;_T1BF= 
toupper(_T1BE);{char _T2EA=(char)_T1BF;_T1C0= _get_fat_size(_T2E8,sizeof(char));if(_T1C0!=1U)goto _TL170;if(_T2E9!=0)goto _TL170;if(_T2EA==0)goto _TL170;_throw_arraybounds();goto _TL171;_TL170: _TL171: _T1C1= _T2E8.curr;_T1C2= (char*)_T1C1;*_T1C2= _T2EA;}}}goto _TL16F;_TL16E: _TL16F: _TL169:
# 1646
 j= j + 1;goto _TL167;_TL166:;}_T1C3= Cyc_do_setjmp;
# 1652
if(_T1C3)goto _TL172;else{goto _TL174;}
_TL174: _T1C4= env;_T1C5= _T1C4->v3;_T1C6= *_T1C5;_T1C7= _tag_fat("__noinference__{\n",sizeof(char),18U);_T1C8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1C6,_T1C7,_T1C8);goto _TL173;_TL172: _TL173:{struct Cyc_String_pa_PrintArg_struct _T2E8;_T2E8.tag= 0;
# 1657
_T2E8.f1= ifdefmacro;_T1C9= _T2E8;}{struct Cyc_String_pa_PrintArg_struct _T2E8=_T1C9;{struct Cyc_String_pa_PrintArg_struct _T2E9;_T2E9.tag= 0;_T2E9.f1= ifdefmacro;_T1CA= _T2E9;}{struct Cyc_String_pa_PrintArg_struct _T2E9=_T1CA;void*_T2EA[2];_T2EA[0]= & _T2E8;_T2EA[1]= & _T2E9;_T1CB= env;_T1CC= _T1CB->v3;_T1CD= *_T1CC;_T1CE= 
# 1656
_tag_fat("#ifndef %s\n#define %s\n",sizeof(char),23U);_T1CF= _tag_fat(_T2EA,sizeof(void*),2);Cyc_fprintf(_T1CD,_T1CE,_T1CF);}}{
# 1660
struct Cyc_List_List*print_decls=0;
struct Cyc_List_List*names=0;{
struct Cyc_List_List*d=reachable_decls;_TL178: if(d!=0)goto _TL176;else{goto _TL177;}
_TL176: _T1D0= d;_T1D1= _T1D0->hd;{struct Cyc_Absyn_Decl*decl=(struct Cyc_Absyn_Decl*)_T1D1;
_Bool anon_enum=(_Bool)0;
struct _fat_ptr*name;_T1D2= decl;{
void*_T2E8=_T1D2->r;struct Cyc_Absyn_Typedefdecl*_T2E9;struct Cyc_Absyn_Enumdecl*_T2EA;struct Cyc_Absyn_Aggrdecl*_T2EB;struct Cyc_Absyn_Fndecl*_T2EC;struct Cyc_Absyn_Vardecl*_T2ED;_T1D3= (int*)_T2E8;_T1D4= *_T1D3;switch(_T1D4){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T2EE=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T2E8;_T2ED= _T2EE->f1;}{struct Cyc_Absyn_Vardecl*x=_T2ED;_T1D5= x;{
# 1668
struct _tuple1*_T2EE=_T1D5->name;struct _fat_ptr*_T2EF;{struct _tuple1 _T2F0=*_T2EE;_T2EF= _T2F0.f1;}{struct _fat_ptr*v=_T2EF;
name= v;goto _LL3E;}}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T2EE=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T2E8;_T2EC= _T2EE->f1;}{struct Cyc_Absyn_Fndecl*x=_T2EC;_T1D6= x;_T1D7= _T1D6->is_inline;
# 1672
if(!_T1D7)goto _TL17A;
name= 0;goto _LL3E;_TL17A: _T1D8= x;{
# 1676
struct _tuple1*_T2EE=_T1D8->name;struct _fat_ptr*_T2EF;{struct _tuple1 _T2F0=*_T2EE;_T2EF= _T2F0.f1;}{struct _fat_ptr*v=_T2EF;
name= v;goto _LL3E;}}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T2EE=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T2E8;_T2EB= _T2EE->f1;}{struct Cyc_Absyn_Aggrdecl*x=_T2EB;_T1D9= x;{
# 1680
struct _tuple1*_T2EE=_T1D9->name;struct _fat_ptr*_T2EF;{struct _tuple1 _T2F0=*_T2EE;_T2EF= _T2F0.f1;}{struct _fat_ptr*v=_T2EF;
name= v;goto _LL3E;}}}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T2EE=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T2E8;_T2EA= _T2EE->f1;}{struct Cyc_Absyn_Enumdecl*x=_T2EA;_T1DA= x;{
# 1684
struct _tuple1*_T2EE=_T1DA->name;struct _fat_ptr*_T2EF;{struct _tuple1 _T2F0=*_T2EE;_T2EF= _T2F0.f1;}{struct _fat_ptr*v=_T2EF;
name= v;goto _LL3E;}}}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T2EE=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T2E8;_T2E9= _T2EE->f1;}{struct Cyc_Absyn_Typedefdecl*x=_T2E9;_T1DB= x;{
# 1688
struct _tuple1*_T2EE=_T1DB->name;struct _fat_ptr*_T2EF;{struct _tuple1 _T2F0=*_T2EE;_T2EF= _T2F0.f1;}{struct _fat_ptr*v=_T2EF;
name= v;goto _LL3E;}}}case 4: goto _LL4C;case 13: _LL4C: goto _LL4E;case 14: _LL4E: goto _LL50;case 15: _LL50: goto _LL52;case 16: _LL52: goto _LL54;case 2: _LL54: goto _LL56;case 6: _LL56: goto _LL58;case 3: _LL58: goto _LL5A;case 9: _LL5A: goto _LL5C;case 10: _LL5C: goto _LL5E;case 11: _LL5E: goto _LL60;default: _LL60:
# 1703
 name= 0;goto _LL3E;}_LL3E:;}_T1DC= name;_T1DD= (uintptr_t)_T1DC;
# 1706
if(_T1DD)goto _TL17C;else{goto _TL17E;}_TL17E: _T1DE= anon_enum;if(_T1DE)goto _TL17C;else{goto _TL17F;}
_TL17F: goto _TL175;_TL17C: _T1DF= reachable_set;_T1E0= 
# 1712
Cyc_add_user_prefix(name);_T1E1= (void*)_T1E0;_T1E2= Cyc_Set_member(_T1DF,_T1E1);if(!_T1E2)goto _TL180;{
struct Cyc_Absyn_Decl*user_decl=Cyc_Absyn_lookup_decl(user_decls,name);
if(user_decl!=0)goto _TL182;{struct Cyc_Core_Impossible_exn_struct*_T2E8=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T2E8->tag= Cyc_Core_Impossible;
({__typeof__(_tag_fat("Internal Error: bad user-def name",sizeof(char),34U))_T2E9=_tag_fat("Internal Error: bad user-def name",sizeof(char),34U);_T2E8->f1= _T2E9;});_T1E3= (struct Cyc_Core_Impossible_exn_struct*)_T2E8;}_T1E4= (void*)_T1E3;_rethrow(_T1E4);goto _TL183;
# 1717
_TL182: _T1E5= user_decl;{void*_T2E8=_T1E5->r;_T1E6= (int*)_T2E8;_T1E7= *_T1E6;switch(_T1E7){case 0: goto _LL74;case 1: _LL74:{struct Cyc_NO_SUPPORT_exn_struct*_T2E9=_cycalloc(sizeof(struct Cyc_NO_SUPPORT_exn_struct));_T2E9->tag= Cyc_NO_SUPPORT;
# 1720
({__typeof__(_tag_fat("user defintions for function or variable decls",sizeof(char),47U))_T2EA=_tag_fat("user defintions for function or variable decls",sizeof(char),47U);_T2E9->f1= _T2EA;});_T1E8= (struct Cyc_NO_SUPPORT_exn_struct*)_T2E9;}_T1E9= (void*)_T1E8;_rethrow(_T1E9);default: goto _LL70;}_LL70:;}_TL183:{struct Cyc_List_List*_T2E8=_cycalloc(sizeof(struct Cyc_List_List));
# 1727
_T2E8->hd= decl;_T2E8->tl= print_decls;_T1EA= (struct Cyc_List_List*)_T2E8;}print_decls= _T1EA;}goto _TL181;
# 1729
_TL180:{struct Cyc_List_List*_T2E8=_cycalloc(sizeof(struct Cyc_List_List));_T2E8->hd= decl;_T2E8->tl= print_decls;_T1EB= (struct Cyc_List_List*)_T2E8;}print_decls= _T1EB;_TL181:{struct Cyc_List_List*_T2E8=_cycalloc(sizeof(struct Cyc_List_List));
_T2E8->hd= name;_T2E8->tl= names;_T1EC= (struct Cyc_List_List*)_T2E8;}names= _T1EC;}_TL175: _T1ED= d;
# 1662
d= _T1ED->tl;goto _TL178;_TL177:;}{struct _try_env20D _T2E8;_T2E8.exit= 0;_T2E8.v0= & sess;_T2E8.v1= & print_decls;_T1EE= _try_body20D;_T1EF= & _T2E8;_T1F0= _cyc_try(_T1EE,_T1EF);if(!_T1F0)goto _TL185;_T1F1= Cyc_Core_get_exn_thrown();{void*_T2E9=(void*)_T1F1;{struct Cyc_NO_SUPPORT_exn_struct*_T2EA=_cycalloc(sizeof(struct Cyc_NO_SUPPORT_exn_struct));_T2EA->tag= Cyc_NO_SUPPORT;
# 1740
({__typeof__(_tag_fat("can't typecheck acquired declarations",sizeof(char),38U))_T2EB=_tag_fat("can't typecheck acquired declarations",sizeof(char),38U);_T2EA->f1= _T2EB;});_T1F2= (struct Cyc_NO_SUPPORT_exn_struct*)_T2EA;}_T1F3= (void*)_T1F2;_rethrow(_T1F3);;}goto _TL186;_TL185: _TL186:;}{struct _tuple0 _T2E8;
# 1744
_T2E8.f0= print_decls;_T2E8.f1= names;_T1F4= _T2E8;}{struct _tuple0 _T2E8=_T1F4;struct Cyc_List_List*_T2E9;struct Cyc_List_List*_T2EA;_T2EA= _T2E8.f0;_T2E9= _T2E8.f1;{struct Cyc_List_List*d=_T2EA;struct Cyc_List_List*n=_T2E9;_TL18A: if(d!=0)goto _TL18B;else{goto _TL189;}_TL18B: if(n!=0)goto _TL188;else{goto _TL189;}
_TL188: _T1F5= d;_T1F6= _T1F5->hd;{struct Cyc_Absyn_Decl*decl=(struct Cyc_Absyn_Decl*)_T1F6;_T1F7= n;_T1F8= _T1F7->hd;{
struct _fat_ptr*name=(struct _fat_ptr*)_T1F8;
_Bool anon_enum=(_Bool)0;_T1F9= name;_T1FA= (uintptr_t)_T1F9;
if(_T1FA)goto _TL18C;else{goto _TL18E;}
_TL18E: anon_enum= (_Bool)1;goto _TL18D;_TL18C: _TL18D: _T1FB= name;_T1FC= (uintptr_t)_T1FB;
# 1751
if(!_T1FC)goto _TL18F;{
enum Cyc_name_kind kind;_T1FD= decl;{
void*_T2EB=_T1FD->r;_T1FE= (int*)_T2EB;_T1FF= *_T1FE;switch(_T1FF){case 5: goto _LL81;case 6: _LL81: goto _LL83;case 7: _LL83:
# 1757
 kind= 0U;goto _LL7D;default:
# 1760
 kind= 1U;goto _LL7D;}_LL7D:;}{struct Cyc_String_pa_PrintArg_struct _T2EB;_T2EB.tag= 0;_T202= name;
# 1764
_T2EB.f1= *_T202;_T201= _T2EB;}{struct Cyc_String_pa_PrintArg_struct _T2EB=_T201;{struct Cyc_String_pa_PrintArg_struct _T2EC;_T2EC.tag= 0;({__typeof__(Cyc_nk2str(kind))_T2ED=Cyc_nk2str(kind);_T2EC.f1= _T2ED;});_T203= _T2EC;}{struct Cyc_String_pa_PrintArg_struct _T2EC=_T203;void*_T2ED[2];_T2ED[0]= & _T2EB;_T2ED[1]= & _T2EC;_T204= _tag_fat("_%s_%sdef_",sizeof(char),11U);_T205= _tag_fat(_T2ED,sizeof(void*),2);_T200= Cyc_aprintf(_T204,_T205);}}ifdefmacro= _T200;{struct Cyc_String_pa_PrintArg_struct _T2EB;_T2EB.tag= 0;
_T2EB.f1= ifdefmacro;_T206= _T2EB;}{struct Cyc_String_pa_PrintArg_struct _T2EB=_T206;void*_T2EC[1];_T2EC[0]= & _T2EB;_T207= env;_T208= _T207->v3;_T209= *_T208;_T20A= _tag_fat("#ifndef %s\n",sizeof(char),12U);_T20B= _tag_fat(_T2EC,sizeof(void*),1);Cyc_fprintf(_T209,_T20A,_T20B);}{struct Cyc_String_pa_PrintArg_struct _T2EB;_T2EB.tag= 0;
_T2EB.f1= ifdefmacro;_T20C= _T2EB;}{struct Cyc_String_pa_PrintArg_struct _T2EB=_T20C;void*_T2EC[1];_T2EC[0]= & _T2EB;_T20D= env;_T20E= _T20D->v3;_T20F= *_T20E;_T210= _tag_fat("#define %s\n",sizeof(char),12U);_T211= _tag_fat(_T2EC,sizeof(void*),1);Cyc_fprintf(_T20F,_T210,_T211);}_T212= & Cyc_Absynpp_cyc_params_r;_T213= (struct Cyc_Absynpp_Params*)_T212;{void*_T2EB[1];_T215= decl;_T2EB[0]= (void*)_T215;_T216= _tag_fat(_T2EB,sizeof(void*),1);_T214= Cyc_List_list(_T216);}_T217= env;_T218= _T217->v3;_T219= *_T218;
# 1768
Cyc_Absynpp_decllist2file(_T213,_T214,_T219);_T21A= env;_T21B= _T21A->v3;_T21C= *_T21B;_T21D= 
_tag_fat("#endif\n",sizeof(char),8U);_T21E= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T21C,_T21D,_T21E);}goto _TL190;
# 1772
_TL18F: _T21F= & Cyc_Absynpp_cyc_params_r;_T220= (struct Cyc_Absynpp_Params*)_T21F;{void*_T2EB[1];_T222= decl;_T2EB[0]= (void*)_T222;_T223= _tag_fat(_T2EB,sizeof(void*),1);_T221= Cyc_List_list(_T223);}_T224= env;_T225= _T224->v3;_T226= *_T225;Cyc_Absynpp_decllist2file(_T220,_T221,_T226);_TL190:;}}_T227= d;
# 1744
d= _T227->tl;_T228= n;n= _T228->tl;goto _TL18A;_TL189:;}}_T229= env;_T22A= _T229->v1;_T22B= env;_T22C= _T22B->v6;_T22D= *_T22C;
# 1777
({__typeof__(Cyc_fopen(_T22D,"r"))_T2E8=Cyc_fopen(_T22D,"r");*_T22A= _T2E8;});_T22E= env;_T22F= _T22E->v1;_T230= *_T22F;_T231= (uintptr_t)_T230;
if(_T231)goto _TL192;else{goto _TL194;}
_TL194:{struct Cyc_NO_SUPPORT_exn_struct*_T2E8=_cycalloc(sizeof(struct Cyc_NO_SUPPORT_exn_struct));_T2E8->tag= Cyc_NO_SUPPORT;{struct Cyc_String_pa_PrintArg_struct _T2E9;_T2E9.tag= 0;_T236= env;_T237= _T236->v6;{const char*_T2EA=*_T237;_T238= (void*)_T2EA;_T239= (void*)_T2EA;_T23A= _get_zero_arr_size_char(_T239,1U);_T235= _tag_fat(_T238,sizeof(char),_T23A);}_T2E9.f1= _T235;_T234= _T2E9;}{struct Cyc_String_pa_PrintArg_struct _T2E9=_T234;void*_T2EA[1];_T2EA[0]= & _T2E9;_T23B= _tag_fat("can't open macrosfile %s",sizeof(char),25U);_T23C= _tag_fat(_T2EA,sizeof(void*),1);_T233= Cyc_aprintf(_T23B,_T23C);}_T2E8->f1= _T233;_T232= (struct Cyc_NO_SUPPORT_exn_struct*)_T2E8;}_T23D= (void*)_T232;_rethrow(_T23D);goto _TL193;_TL192: _TL193: _T23E= env;_T23F= _T23E->v8;_T240= env;_T241= _T240->v1;
*_T23F= *_T241;_T242= env;_T243= _T242->v8;_T244= *_T243;
l= Cyc_Lexing_from_file(_T244);{
struct _tuple17*entry2;
_TL195: entry2= Cyc_suck_line(l);_T245= entry2;if(_T245!=0)goto _TL196;else{goto _TL197;}
_TL196:{struct _tuple17*_T2E8=entry2;struct _fat_ptr*_T2E9;struct _fat_ptr _T2EA;{struct _tuple17 _T2EB=*_T2E8;_T2EA= _T2EB.f0;_T2E9= _T2EB.f1;}{struct _fat_ptr line=_T2EA;struct _fat_ptr*name=_T2E9;_T246= reachable_set;_T247= name;_T248= (void*)_T247;_T249= 
Cyc_Set_member(_T246,_T248);if(!_T249)goto _TL198;{struct Cyc_String_pa_PrintArg_struct _T2EB;_T2EB.tag= 0;_T24B= name;
_T2EB.f1= *_T24B;_T24A= _T2EB;}{struct Cyc_String_pa_PrintArg_struct _T2EB=_T24A;void*_T2EC[1];_T2EC[0]= & _T2EB;_T24C= env;_T24D= _T24C->v3;_T24E= *_T24D;_T24F= _tag_fat("#ifndef %s\n",sizeof(char),12U);_T250= _tag_fat(_T2EC,sizeof(void*),1);Cyc_fprintf(_T24E,_T24F,_T250);}{struct Cyc_String_pa_PrintArg_struct _T2EB;_T2EB.tag= 0;
_T2EB.f1= line;_T251= _T2EB;}{struct Cyc_String_pa_PrintArg_struct _T2EB=_T251;void*_T2EC[1];_T2EC[0]= & _T2EB;_T252= env;_T253= _T252->v3;_T254= *_T253;_T255= _tag_fat("%s\n",sizeof(char),4U);_T256= _tag_fat(_T2EC,sizeof(void*),1);Cyc_fprintf(_T254,_T255,_T256);}_T257= env;_T258= _T257->v3;_T259= *_T258;_T25A= 
_tag_fat("#endif\n",sizeof(char),8U);_T25B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T259,_T25A,_T25B);goto _TL199;_TL198: _TL199:;}}goto _TL195;_TL197: _T25C= env;_T25D= _T25C->v8;_T25E= *_T25D;
# 1791
Cyc_fclose(_T25E);_T25F= env;_T260= _T25F->v13;_T261= *_T260;
# 1793
if(_T261==0)goto _TL19A;_T262= env;_T263= _T262->v13;{
struct Cyc_List_List*x=*_T263;_TL19F: if(x!=0)goto _TL19D;else{goto _TL19E;}
_TL19D: _T264= x;_T265= _T264->hd;{struct _tuple18*_T2E8=(struct _tuple18*)_T265;struct _fat_ptr _T2E9;struct _fat_ptr _T2EA;{struct _tuple18 _T2EB=*_T2E8;_T2EA= _T2EB.f0;_T2E9= _T2EB.f1;}{struct _fat_ptr symbol=_T2EA;struct _fat_ptr text=_T2E9;_T266= text;_T267= _T266.curr;_T268= (char*)_T267;
if(_T268==0)goto _TL1A0;_T269= symbol;_T26A= _T269.curr;_T26B= (char*)_T26A;
if(_T26B!=0)goto _TL1A2;_T26C= text;_T26D= _untag_fat_ptr_check_bound(_T26C,sizeof(char),1U);_T26E= (const char*)_T26D;_T26F= env;_T270= _T26F->v3;_T271= *_T270;
# 1799
Cyc_fputs(_T26E,_T271);goto _TL1A3;
_TL1A2: _T272= defined_symbols;{struct _fat_ptr*_T2EB=_cycalloc(sizeof(struct _fat_ptr));*_T2EB= symbol;_T273= (struct _fat_ptr*)_T2EB;}_T274= (void*)_T273;_T275= Cyc_Set_member(_T272,_T274);if(!_T275)goto _TL1A4;_T276= text;_T277= _untag_fat_ptr_check_bound(_T276,sizeof(char),1U);_T278= (const char*)_T277;_T279= env;_T27A= _T279->v3;_T27B= *_T27A;
Cyc_fputs(_T278,_T27B);goto _TL1A5;
# 1803
_TL1A4:{struct Cyc_String_pa_PrintArg_struct _T2EB;_T2EB.tag= 0;_T2EB.f1= symbol;_T27C= _T2EB;}{struct Cyc_String_pa_PrintArg_struct _T2EB=_T27C;void*_T2EC[1];_T2EC[0]= & _T2EB;_T27D= _tag_fat("%s is not supported on this platform\n",sizeof(char),38U);_T27E= _tag_fat(_T2EC,sizeof(void*),1);Cyc_log(_T27D,_T27E);}{
struct Cyc_Set_Set*x=defined_symbols;_TL1A9: _T27F= Cyc_Set_is_empty(x);if(_T27F)goto _TL1A8;else{goto _TL1A7;}
_TL1A7: _T280= Cyc_Set_choose(x);{struct _fat_ptr*y=(struct _fat_ptr*)_T280;_T281= x;_T282= y;_T283= (void*)_T282;
x= Cyc_Set_delete(_T281,_T283);{struct Cyc_String_pa_PrintArg_struct _T2EB;_T2EB.tag= 0;_T285= y;
_T2EB.f1= *_T285;_T284= _T2EB;}{struct Cyc_String_pa_PrintArg_struct _T2EB=_T284;void*_T2EC[1];_T2EC[0]= & _T2EB;_T286= _tag_fat("+%s",sizeof(char),4U);_T287= _tag_fat(_T2EC,sizeof(void*),1);Cyc_log(_T286,_T287);}_T288= 
_tag_fat("\n",sizeof(char),2U);_T289= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T288,_T289);}goto _TL1A9;_TL1A8:;}_TL1A5: _TL1A3: goto _TL1A1;
# 1813
_TL1A0:{struct Cyc_String_pa_PrintArg_struct _T2EB;_T2EB.tag= 0;_T2EB.f1= symbol;_T28A= _T2EB;}{struct Cyc_String_pa_PrintArg_struct _T2EB=_T28A;void*_T2EC[1];_T2EC[0]= & _T2EB;_T28B= _tag_fat("Null text for %s, will not be supported on this platform\n",sizeof(char),58U);_T28C= _tag_fat(_T2EC,sizeof(void*),1);Cyc_log(_T28B,_T28C);}_TL1A1:;}}_T28D= x;
# 1794
x= _T28D->tl;goto _TL19F;_TL19E:;}goto _TL19B;_TL19A: _TL19B: _T28E= env;_T28F= _T28E->v3;_T290= *_T28F;_T291= 
# 1816
_tag_fat("#endif\n",sizeof(char),8U);_T292= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T290,_T291,_T292);_T293= Cyc_do_setjmp;
if(_T293)goto _TL1AA;else{goto _TL1AC;}
_TL1AC: _T294= env;_T295= _T294->v3;_T296= *_T295;_T297= _tag_fat("}\n",sizeof(char),3U);_T298= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T296,_T297,_T298);goto _TL1AB;_TL1AA: _TL1AB: _T299= Cyc_do_setjmp;
if(!_T299)goto _TL1AD;{int _T2E8=0;_npop_handler(0);_T29A= env;_T29A->ret= _T2E8;_T29B= env;_T29B->exit= 6;return;}
# 1822
_TL1AD: _T29C= env;_T29D= _T29C->v3;_T29E= *_T29D;Cyc_fclose(_T29E);_T29F= env;_T2A0= _T29F->v14;_T2A1= *_T2A0;
# 1825
if(_T2A1==0)goto _TL1AF;_T2A2= env;_T2A3= _T2A2->v3;
({__typeof__(_check_null(Cyc_cstubs_file))_T2E8=_check_null(Cyc_cstubs_file);*_T2A3= _T2E8;});_T2A4= env;_T2A5= _T2A4->v14;{
struct Cyc_List_List*x=*_T2A5;_TL1B4: if(x!=0)goto _TL1B2;else{goto _TL1B3;}
_TL1B2: _T2A6= x;_T2A7= _T2A6->hd;{struct _tuple18*_T2E8=(struct _tuple18*)_T2A7;struct _fat_ptr _T2E9;struct _fat_ptr _T2EA;{struct _tuple18 _T2EB=*_T2E8;_T2EA= _T2EB.f0;_T2E9= _T2EB.f1;}{struct _fat_ptr symbol=_T2EA;struct _fat_ptr text=_T2E9;_T2A8= text;_T2A9= _T2A8.curr;_T2AA= (char*)_T2A9;
if(_T2AA==0)goto _TL1B5;_T2AB= symbol;_T2AC= _T2AB.curr;_T2AD= (char*)_T2AC;if(_T2AD==0)goto _TL1B7;else{goto _TL1B8;}_TL1B8: _T2AE= defined_symbols;{struct _fat_ptr*_T2EB=_cycalloc(sizeof(struct _fat_ptr));*_T2EB= symbol;_T2AF= (struct _fat_ptr*)_T2EB;}_T2B0= (void*)_T2AF;_T2B1= Cyc_Set_member(_T2AE,_T2B0);if(_T2B1)goto _TL1B7;else{goto _TL1B5;}
_TL1B7: _T2B2= text;_T2B3= _untag_fat_ptr_check_bound(_T2B2,sizeof(char),1U);_T2B4= (const char*)_T2B3;_T2B5= env;_T2B6= _T2B5->v3;_T2B7= *_T2B6;Cyc_fputs(_T2B4,_T2B7);goto _TL1B6;_TL1B5: _TL1B6:;}}_T2B8= x;
# 1827
x= _T2B8->tl;goto _TL1B4;_TL1B3:;}goto _TL1B0;_TL1AF: _TL1B0: _T2B9= env;_T2BA= _T2B9->v3;
# 1835
({__typeof__(_check_null(Cyc_cycstubs_file))_T2E8=_check_null(Cyc_cycstubs_file);*_T2BA= _T2E8;});_T2BB= env;_T2BC= _T2BB->v15;_T2BD= *_T2BC;
if(_T2BD==0)goto _TL1B9;{struct Cyc_String_pa_PrintArg_struct _T2E8;_T2E8.tag= 0;_T2C0= env;_T2C1= _T2C0->v5;{const char*_T2E9=*_T2C1;_T2C2= (void*)_T2E9;_T2C3= (void*)_T2E9;_T2C4= _get_zero_arr_size_char(_T2C3,1U);_T2BF= _tag_fat(_T2C2,sizeof(char),_T2C4);}
# 1840
_T2E8.f1= _T2BF;_T2BE= _T2E8;}{struct Cyc_String_pa_PrintArg_struct _T2E8=_T2BE;void*_T2E9[1];_T2E9[0]= & _T2E8;_T2C5= env;_T2C6= _T2C5->v3;_T2C7= *_T2C6;_T2C8= _tag_fat("#include \"%s\"\n\n",sizeof(char),16U);_T2C9= _tag_fat(_T2E9,sizeof(void*),1);Cyc_fprintf(_T2C7,_T2C8,_T2C9);}_T2CA= env;_T2CB= _T2CA->v3;
({__typeof__(_check_null(Cyc_cycstubs_file))_T2E8=_check_null(Cyc_cycstubs_file);*_T2CB= _T2E8;});_T2CC= env;_T2CD= _T2CC->v15;{
struct Cyc_List_List*x=*_T2CD;_TL1BE: if(x!=0)goto _TL1BC;else{goto _TL1BD;}
_TL1BC: _T2CE= x;_T2CF= _T2CE->hd;{struct _tuple18*_T2E8=(struct _tuple18*)_T2CF;struct _fat_ptr _T2E9;struct _fat_ptr _T2EA;{struct _tuple18 _T2EB=*_T2E8;_T2EA= _T2EB.f0;_T2E9= _T2EB.f1;}{struct _fat_ptr symbol=_T2EA;struct _fat_ptr text=_T2E9;_T2D0= text;_T2D1= _T2D0.curr;_T2D2= (char*)_T2D1;
if(_T2D2==0)goto _TL1BF;_T2D3= symbol;_T2D4= _T2D3.curr;_T2D5= (char*)_T2D4;if(_T2D5==0)goto _TL1C1;else{goto _TL1C2;}_TL1C2: _T2D6= defined_symbols;{struct _fat_ptr*_T2EB=_cycalloc(sizeof(struct _fat_ptr));*_T2EB= symbol;_T2D7= (struct _fat_ptr*)_T2EB;}_T2D8= (void*)_T2D7;_T2D9= Cyc_Set_member(_T2D6,_T2D8);if(_T2D9)goto _TL1C1;else{goto _TL1BF;}
_TL1C1: _T2DA= text;_T2DB= _untag_fat_ptr_check_bound(_T2DA,sizeof(char),1U);_T2DC= (const char*)_T2DB;_T2DD= env;_T2DE= _T2DD->v3;_T2DF= *_T2DE;Cyc_fputs(_T2DC,_T2DF);goto _TL1C0;_TL1BF: _TL1C0:;}}_T2E0= x;
# 1842
x= _T2E0->tl;goto _TL1BE;_TL1BD:;}_T2E1= env;_T2E2= _T2E1->v3;_T2E3= *_T2E2;_T2E4= 
# 1847
_tag_fat("\n",sizeof(char),2U);_T2E5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2E3,_T2E4,_T2E5);goto _TL1BA;_TL1B9: _TL1BA: {int _T2E8=0;_npop_handler(0);_T2E6= env;_T2E6->ret= _T2E8;_T2E7= env;_T2E7->exit= 7;return;}}}}}}}}}}}}}}_pop_handler();}}
# 1395
int Cyc_process_file(const char*output_prefix,const char*filename,struct Cyc_List_List*start_symbols,struct Cyc_List_List*user_defs,struct Cyc_List_List*omit_symbols,struct Cyc_List_List*hstubs,struct Cyc_List_List*cstubs,struct Cyc_List_List*cycstubs,struct Cyc_List_List*cpp_insert){struct Cyc_Set_Set**_T0;uintptr_t _T1;struct Cyc_Set_Set**_T2;struct Cyc_Set_Set*_T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;void*_T6;void*_T7;unsigned _T8;void*_T9;_Bool _TA;struct Cyc_String_pa_PrintArg_struct _TB;struct _fat_ptr _TC;void*_TD;void*_TE;unsigned _TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_String_pa_PrintArg_struct _T13;struct _fat_ptr _T14;void*_T15;void*_T16;unsigned _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;void*_T1B;void*_T1C;unsigned _T1D;struct _fat_ptr _T1E;void*_T1F;void*_T20;unsigned _T21;struct _fat_ptr _T22;void*_T23;void*_T24;unsigned _T25;struct _fat_ptr _T26;struct _fat_ptr _T27;void*_T28;void*_T29;unsigned _T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;unsigned char*_T2F;unsigned char*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;size_t _T33;size_t _T34;struct _fat_ptr _T35;struct Cyc_String_pa_PrintArg_struct _T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct Cyc_String_pa_PrintArg_struct _T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;unsigned char*_T3E;unsigned char*_T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;size_t _T42;size_t _T43;struct _fat_ptr _T44;struct Cyc_String_pa_PrintArg_struct _T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct _fat_ptr _T48;struct _fat_ptr _T49;struct Cyc_String_pa_PrintArg_struct _T4A;struct _fat_ptr _T4B;struct _fat_ptr _T4C;unsigned char*_T4D;unsigned char*_T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;size_t _T51;size_t _T52;struct _fat_ptr _T53;struct Cyc_String_pa_PrintArg_struct _T54;struct _fat_ptr _T55;struct _fat_ptr _T56;struct _fat_ptr _T57;struct _fat_ptr _T58;struct Cyc_String_pa_PrintArg_struct _T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;unsigned char*_T5C;unsigned char*_T5D;struct _fat_ptr _T5E;void*_T5F;void*_T60;unsigned _T61;struct _fat_ptr _T62;void*_T63;void*_T64;unsigned _T65;void(*_T66)(void*env_void);struct _try_env27F*_T67;int _T68;void*_T69;char**_T6A;char*_T6B;char*_T6C;struct Cyc_String_pa_PrintArg_struct _T6D;struct _fat_ptr _T6E;struct _fat_ptr _T6F;char**_T70;char*_T71;char*_T72;struct _fat_ptr _T73;struct _fat_ptr _T74;char**_T75;char*_T76;char*_T77;struct Cyc_String_pa_PrintArg_struct _T78;struct _fat_ptr _T79;struct _fat_ptr _T7A;char**_T7B;char*_T7C;char*_T7D;struct Cyc_String_pa_PrintArg_struct _T7E;struct _fat_ptr _T7F;struct _fat_ptr _T80;char**_T81;char*_T82;char*_T83;struct _fat_ptr _T84;struct _fat_ptr _T85;char**_T86;char*_T87;char*_T88;struct Cyc_String_pa_PrintArg_struct _T89;struct _fat_ptr _T8A;struct _fat_ptr _T8B;char**_T8C;char*_T8D;char*_T8E;struct Cyc_String_pa_PrintArg_struct _T8F;struct _fat_ptr _T90;struct _fat_ptr _T91;struct _fat_ptr _T92;struct _fat_ptr _T93;int _T94;int _T95;int _T96;int _T97;int _T98;int _T99;int _T9A;int _T9B;int _T9C;int _T9D;int _T9E;int _T9F;int _TA0;int _TA1;struct _fat_ptr _TA2;unsigned char*_TA3;unsigned char*_TA4;const char*_TA5;struct Cyc___cycFILE*_TA6;uintptr_t _TA7;struct Cyc_String_pa_PrintArg_struct _TA8;struct Cyc___cycFILE*_TA9;struct _fat_ptr _TAA;struct _fat_ptr _TAB;struct Cyc_String_pa_PrintArg_struct _TAC;struct _fat_ptr _TAD;void*_TAE;void*_TAF;unsigned _TB0;struct Cyc___cycFILE*_TB1;struct _fat_ptr _TB2;struct _fat_ptr _TB3;struct _fat_ptr _TB4;struct _fat_ptr _TB5;
# 1399
struct Cyc___cycFILE*maybe;
struct Cyc___cycFILE*in_file;
struct Cyc___cycFILE*out_file;
int errorcode=0;_T0= Cyc_headers_to_do;_T1= (uintptr_t)_T0;
# 1404
if(!_T1)goto _TL1C3;_T2= Cyc_headers_to_do;_T3= *_T2;{struct _fat_ptr*_TB6=_cycalloc(sizeof(struct _fat_ptr));{const char*_TB7=filename;_T6= (void*)_TB7;_T7= (void*)_TB7;_T8= _get_zero_arr_size_char(_T7,1U);_T5= _tag_fat(_T6,sizeof(char),_T8);}*_TB6= _T5;_T4= (struct _fat_ptr*)_TB6;}_T9= (void*)_T4;_TA= Cyc_Set_member(_T3,_T9);if(_TA)goto _TL1C3;else{goto _TL1C5;}
_TL1C5: return 0;_TL1C3:{struct Cyc_String_pa_PrintArg_struct _TB6;_TB6.tag= 0;{const char*_TB7=filename;_TD= (void*)_TB7;_TE= (void*)_TB7;_TF= _get_zero_arr_size_char(_TE,1U);_TC= _tag_fat(_TD,sizeof(char),_TF);}
# 1407
_TB6.f1= _TC;_TB= _TB6;}{struct Cyc_String_pa_PrintArg_struct _TB6=_TB;void*_TB7[1];_TB7[0]= & _TB6;_T10= Cyc_stderr;_T11= _tag_fat("********************************* %s...\n",sizeof(char),41U);_T12= _tag_fat(_TB7,sizeof(void*),1);Cyc_fprintf(_T10,_T11,_T12);}{struct Cyc_String_pa_PrintArg_struct _TB6;_TB6.tag= 0;{const char*_TB7=filename;_T15= (void*)_TB7;_T16= (void*)_TB7;_T17= _get_zero_arr_size_char(_T16,1U);_T14= _tag_fat(_T15,sizeof(char),_T17);}
# 1409
_TB6.f1= _T14;_T13= _TB6;}{struct Cyc_String_pa_PrintArg_struct _TB6=_T13;void*_TB7[1];_TB7[0]= & _TB6;_T18= _tag_fat("\n%s:\n",sizeof(char),6U);_T19= _tag_fat(_TB7,sizeof(void*),1);Cyc_log(_T18,_T19);}{const char*_TB6=filename;_T1B= (void*)_TB6;_T1C= (void*)_TB6;_T1D= _get_zero_arr_size_char(_T1C,1U);_T1A= _tag_fat(_T1B,sizeof(char),_T1D);}{
# 1421
struct _fat_ptr basename=Cyc_Filename_basename(_T1A);{const char*_TB6=filename;_T1F= (void*)_TB6;_T20= (void*)_TB6;_T21= _get_zero_arr_size_char(_T20,1U);_T1E= _tag_fat(_T1F,sizeof(char),_T21);}{
struct _fat_ptr raw_dirname=Cyc_Filename_dirname(_T1E);{const char*_TB6=output_prefix;_T23= (void*)_TB6;_T24= (void*)_TB6;_T25= _get_zero_arr_size_char(_T24,1U);_T22= _tag_fat(_T23,sizeof(char),_T25);}_T26= raw_dirname;{
struct _fat_ptr dirname=Cyc_Filename_concat(_T22,_T26);
struct _fat_ptr choppedname=Cyc_Filename_chop_extension(basename);{const char*_TB6=output_prefix;_T28= (void*)_TB6;_T29= (void*)_TB6;_T2A= _get_zero_arr_size_char(_T29,1U);_T27= _tag_fat(_T28,sizeof(char),_T2A);}_T2B= choppedname;_T2C= 
_tag_fat(".iA",sizeof(char),4U);_T2D= Cyc_strconcat(_T2B,_T2C);_T2E= Cyc_Filename_concat(_T27,_T2D);_T2F= _untag_fat_ptr_check_bound(_T2E,sizeof(char),1U);_T30= _check_null(_T2F);{const char*cppinfile=(const char*)_T30;_T32= dirname;_T33= 
# 1427
_get_fat_size(_T32,sizeof(char));_T34= (size_t)0;if(_T33!=_T34)goto _TL1C6;{struct Cyc_String_pa_PrintArg_struct _TB6;_TB6.tag= 0;
_TB6.f1= choppedname;_T36= _TB6;}{struct Cyc_String_pa_PrintArg_struct _TB6=_T36;void*_TB7[1];_TB7[0]= & _TB6;_T37= _tag_fat("%s.iB",sizeof(char),6U);_T38= _tag_fat(_TB7,sizeof(void*),1);_T35= Cyc_aprintf(_T37,_T38);}_T31= _T35;goto _TL1C7;_TL1C6: _T39= dirname;{struct Cyc_String_pa_PrintArg_struct _TB6;_TB6.tag= 0;
_TB6.f1= choppedname;_T3B= _TB6;}{struct Cyc_String_pa_PrintArg_struct _TB6=_T3B;void*_TB7[1];_TB7[0]= & _TB6;_T3C= _tag_fat("%s.iB",sizeof(char),6U);_T3D= _tag_fat(_TB7,sizeof(void*),1);_T3A= Cyc_aprintf(_T3C,_T3D);}_T31= Cyc_Filename_concat(_T39,_T3A);_TL1C7: _T3E= _untag_fat_ptr_check_bound(_T31,sizeof(char),1U);_T3F= _check_null(_T3E);{
# 1427
const char*macrosfile=(const char*)_T3F;_T41= dirname;_T42= 
# 1431
_get_fat_size(_T41,sizeof(char));_T43= (size_t)0;if(_T42!=_T43)goto _TL1C8;{struct Cyc_String_pa_PrintArg_struct _TB6;_TB6.tag= 0;
_TB6.f1= choppedname;_T45= _TB6;}{struct Cyc_String_pa_PrintArg_struct _TB6=_T45;void*_TB7[1];_TB7[0]= & _TB6;_T46= _tag_fat("%s.iC",sizeof(char),6U);_T47= _tag_fat(_TB7,sizeof(void*),1);_T44= Cyc_aprintf(_T46,_T47);}_T40= _T44;goto _TL1C9;_TL1C8: _T48= dirname;{struct Cyc_String_pa_PrintArg_struct _TB6;_TB6.tag= 0;
_TB6.f1= choppedname;_T4A= _TB6;}{struct Cyc_String_pa_PrintArg_struct _TB6=_T4A;void*_TB7[1];_TB7[0]= & _TB6;_T4B= _tag_fat("%s.iC",sizeof(char),6U);_T4C= _tag_fat(_TB7,sizeof(void*),1);_T49= Cyc_aprintf(_T4B,_T4C);}_T40= Cyc_Filename_concat(_T48,_T49);_TL1C9: _T4D= _untag_fat_ptr_check_bound(_T40,sizeof(char),1U);_T4E= _check_null(_T4D);{
# 1431
const char*declsfile=(const char*)_T4E;_T50= dirname;_T51= 
# 1436
_get_fat_size(_T50,sizeof(char));_T52= (size_t)0;if(_T51!=_T52)goto _TL1CA;{struct Cyc_String_pa_PrintArg_struct _TB6;_TB6.tag= 0;_TB6.f1= choppedname;_T54= _TB6;}{struct Cyc_String_pa_PrintArg_struct _TB6=_T54;void*_TB7[1];_TB7[0]= & _TB6;_T55= _tag_fat("%s.iD",sizeof(char),6U);_T56= _tag_fat(_TB7,sizeof(void*),1);_T53= Cyc_aprintf(_T55,_T56);}_T4F= _T53;goto _TL1CB;_TL1CA: _T57= dirname;{struct Cyc_String_pa_PrintArg_struct _TB6;_TB6.tag= 0;
_TB6.f1= choppedname;_T59= _TB6;}{struct Cyc_String_pa_PrintArg_struct _TB6=_T59;void*_TB7[1];_TB7[0]= & _TB6;_T5A= _tag_fat("%s.iD",sizeof(char),6U);_T5B= _tag_fat(_TB7,sizeof(void*),1);_T58= Cyc_aprintf(_T5A,_T5B);}_T4F= Cyc_Filename_concat(_T57,_T58);_TL1CB: _T5C= _untag_fat_ptr_check_bound(_T4F,sizeof(char),1U);_T5D= _check_null(_T5C);{
# 1435
const char*filtereddeclsfile=(const char*)_T5D;{const char*_TB6=output_prefix;_T5F= (void*)_TB6;_T60= (void*)_TB6;_T61= _get_zero_arr_size_char(_T60,1U);_T5E= _tag_fat(_T5F,sizeof(char),_T61);}{const char*_TB6=filename;_T63= (void*)_TB6;_T64= (void*)_TB6;_T65= _get_zero_arr_size_char(_T64,1U);_T62= _tag_fat(_T63,sizeof(char),_T65);}{
# 1439
struct _fat_ptr full_filename=Cyc_Filename_concat(_T5E,_T62);{struct _try_env27F _TB6;_TB6.exit= 0;_TB6.v0= & full_filename;_TB6.v1= & maybe;_TB6.v2= & cppinfile;_TB6.v3= & out_file;_TB6.v4= & cpp_insert;_TB6.v5= & filename;_TB6.v6= & macrosfile;_TB6.v7= & declsfile;_TB6.v8= & in_file;_TB6.v9= & filtereddeclsfile;_TB6.v10= & user_defs;_TB6.v11= & start_symbols;_TB6.v12= & omit_symbols;_TB6.v13= & hstubs;_TB6.v14= & cstubs;_TB6.v15= & cycstubs;_T66= _try_body27F;_T67= & _TB6;_T68= _cyc_try(_T66,_T67);if(!_T68)goto _TL1CC;_T69= Cyc_Core_get_exn_thrown();{void*_TB7=(void*)_T69;void*_TB8;struct _fat_ptr _TB9;_T6A= (char**)_TB7;_T6B= *_T6A;_T6C= Cyc_Core_Impossible;if(_T6B!=_T6C)goto _TL1CE;{struct Cyc_Core_Impossible_exn_struct*_TBA=(struct Cyc_Core_Impossible_exn_struct*)_TB7;_TB9= _TBA->f1;}{struct _fat_ptr s=_TB9;{struct Cyc_String_pa_PrintArg_struct _TBA;_TBA.tag= 0;
# 1854
_TBA.f1= s;_T6D= _TBA;}{struct Cyc_String_pa_PrintArg_struct _TBA=_T6D;void*_TBB[1];_TBB[0]= & _TBA;_T6E= _tag_fat("Got Core::Impossible(%s)\n",sizeof(char),26U);_T6F= _tag_fat(_TBB,sizeof(void*),1);Cyc_log(_T6E,_T6F);}goto _LL92;}_TL1CE: _T70= (char**)_TB7;_T71= *_T70;_T72= Cyc_Dict_Absent;if(_T71!=_T72)goto _TL1D0;_T73= 
# 1857
_tag_fat("Got Dict::Absent\n",sizeof(char),18U);_T74= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T73,_T74);goto _LL92;_TL1D0: _T75= (char**)_TB7;_T76= *_T75;_T77= Cyc_Core_Failure;if(_T76!=_T77)goto _TL1D2;{struct Cyc_Core_Failure_exn_struct*_TBA=(struct Cyc_Core_Failure_exn_struct*)_TB7;_TB9= _TBA->f1;}{struct _fat_ptr s=_TB9;{struct Cyc_String_pa_PrintArg_struct _TBA;_TBA.tag= 0;
# 1860
_TBA.f1= s;_T78= _TBA;}{struct Cyc_String_pa_PrintArg_struct _TBA=_T78;void*_TBB[1];_TBB[0]= & _TBA;_T79= _tag_fat("Got Core::Failure(%s)\n",sizeof(char),23U);_T7A= _tag_fat(_TBB,sizeof(void*),1);Cyc_log(_T79,_T7A);}goto _LL92;}_TL1D2: _T7B= (char**)_TB7;_T7C= *_T7B;_T7D= Cyc_Core_Invalid_argument;if(_T7C!=_T7D)goto _TL1D4;{struct Cyc_Core_Invalid_argument_exn_struct*_TBA=(struct Cyc_Core_Invalid_argument_exn_struct*)_TB7;_TB9= _TBA->f1;}{struct _fat_ptr s=_TB9;{struct Cyc_String_pa_PrintArg_struct _TBA;_TBA.tag= 0;
# 1863
_TBA.f1= s;_T7E= _TBA;}{struct Cyc_String_pa_PrintArg_struct _TBA=_T7E;void*_TBB[1];_TBB[0]= & _TBA;_T7F= _tag_fat("Got Invalid_argument(%s)\n",sizeof(char),26U);_T80= _tag_fat(_TBB,sizeof(void*),1);Cyc_log(_T7F,_T80);}goto _LL92;}_TL1D4: _T81= (char**)_TB7;_T82= *_T81;_T83= Cyc_Core_Not_found;if(_T82!=_T83)goto _TL1D6;_T84= 
# 1866
_tag_fat("Got Not_found\n",sizeof(char),15U);_T85= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T84,_T85);goto _LL92;_TL1D6: _T86= (char**)_TB7;_T87= *_T86;_T88= Cyc_NO_SUPPORT;if(_T87!=_T88)goto _TL1D8;{struct Cyc_NO_SUPPORT_exn_struct*_TBA=(struct Cyc_NO_SUPPORT_exn_struct*)_TB7;_TB9= _TBA->f1;}{struct _fat_ptr s=_TB9;{struct Cyc_String_pa_PrintArg_struct _TBA;_TBA.tag= 0;
# 1869
_TBA.f1= s;_T89= _TBA;}{struct Cyc_String_pa_PrintArg_struct _TBA=_T89;void*_TBB[1];_TBB[0]= & _TBA;_T8A= _tag_fat("No support because %s\n",sizeof(char),23U);_T8B= _tag_fat(_TBB,sizeof(void*),1);Cyc_log(_T8A,_T8B);}goto _LL92;}_TL1D8: _T8C= (char**)_TB7;_T8D= *_T8C;_T8E= Cyc_Lexing_Error;if(_T8D!=_T8E)goto _TL1DA;{struct Cyc_Lexing_Error_exn_struct*_TBA=(struct Cyc_Lexing_Error_exn_struct*)_TB7;_TB9= _TBA->f1;}{struct _fat_ptr s=_TB9;{struct Cyc_String_pa_PrintArg_struct _TBA;_TBA.tag= 0;
# 1872
_TBA.f1= s;_T8F= _TBA;}{struct Cyc_String_pa_PrintArg_struct _TBA=_T8F;void*_TBB[1];_TBB[0]= & _TBA;_T90= _tag_fat("Got a lexing error %s\n",sizeof(char),23U);_T91= _tag_fat(_TBB,sizeof(void*),1);Cyc_log(_T90,_T91);}goto _LL92;}_TL1DA: _TB8= _TB7;{void*x=_TB8;_T92= 
# 1875
_tag_fat("Got unknown exception\n",sizeof(char),23U);_T93= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T92,_T93);
Cyc_Core_rethrow(x);}_LL92:;}goto _TL1CD;_TL1CC: _T94= _TB6.exit;if(_T94!=1)goto _TL1DC;_T95= _TB6.ret;return _T95;_TL1DC: _T96= _TB6.exit;if(_T96!=2)goto _TL1DE;_T97= _TB6.ret;return _T97;_TL1DE: _T98= _TB6.exit;if(_T98!=3)goto _TL1E0;_T99= _TB6.ret;return _T99;_TL1E0: _T9A= _TB6.exit;if(_T9A!=4)goto _TL1E2;_T9B= _TB6.ret;return _T9B;_TL1E2: _T9C= _TB6.exit;if(_T9C!=5)goto _TL1E4;_T9D= _TB6.ret;return _T9D;_TL1E4: _T9E= _TB6.exit;if(_T9E!=6)goto _TL1E6;_T9F= _TB6.ret;return _T9F;_TL1E6: _TA0= _TB6.exit;if(_TA0!=7)goto _TL1E8;_TA1= _TB6.ret;return _TA1;_TL1E8: _TL1CD:;}_TA2= full_filename;_TA3= _untag_fat_ptr_check_bound(_TA2,sizeof(char),1U);_TA4= _check_null(_TA3);_TA5= (const char*)_TA4;
# 1881
maybe= Cyc_fopen(_TA5,"w");_TA6= maybe;_TA7= (uintptr_t)_TA6;
if(_TA7)goto _TL1EA;else{goto _TL1EC;}
_TL1EC:{struct Cyc_String_pa_PrintArg_struct _TB6;_TB6.tag= 0;_TB6.f1= full_filename;_TA8= _TB6;}{struct Cyc_String_pa_PrintArg_struct _TB6=_TA8;void*_TB7[1];_TB7[0]= & _TB6;_TA9= Cyc_stderr;_TAA= _tag_fat("Error: could not create file %s\n",sizeof(char),33U);_TAB= _tag_fat(_TB7,sizeof(void*),1);Cyc_fprintf(_TA9,_TAA,_TAB);}
return 1;_TL1EA:
# 1886
 out_file= maybe;{struct Cyc_String_pa_PrintArg_struct _TB6;_TB6.tag= 0;{const char*_TB7=filename;_TAE= (void*)_TB7;_TAF= (void*)_TB7;_TB0= _get_zero_arr_size_char(_TAF,1U);_TAD= _tag_fat(_TAE,sizeof(char),_TB0);}
_TB6.f1= _TAD;_TAC= _TB6;}{struct Cyc_String_pa_PrintArg_struct _TB6=_TAC;void*_TB7[1];_TB7[0]= & _TB6;_TB1= out_file;_TB2= _tag_fat("#error -- %s is not supported on this platform\n",sizeof(char),48U);_TB3= _tag_fat(_TB7,sizeof(void*),1);Cyc_fprintf(_TB1,_TB2,_TB3);}
Cyc_fclose(out_file);_TB4= 
# 1891
_tag_fat("Not supported on this platform\n",sizeof(char),32U);_TB5= _tag_fat(0U,sizeof(void*),0);Cyc_log(_TB4,_TB5);
# 1898
return 1;}}}}}}}}}
# 1902
int Cyc_process_specfile(const char*file,const char*dir){_Bool _T0;struct Cyc_String_pa_PrintArg_struct _T1;struct _fat_ptr _T2;void*_T3;void*_T4;unsigned _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc___cycFILE*_T9;uintptr_t _TA;struct Cyc_String_pa_PrintArg_struct _TB;struct _fat_ptr _TC;void*_TD;void*_TE;unsigned _TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _tuple20*_T13;const char*_T14;struct _fat_ptr _T15;unsigned char*_T16;unsigned char*_T17;const char*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;int _T20;struct Cyc_String_pa_PrintArg_struct _T21;struct Cyc___cycFILE*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;_T0= Cyc_verbose;
if(!_T0)goto _TL1ED;{struct Cyc_String_pa_PrintArg_struct _T25;_T25.tag= 0;{const char*_T26=file;_T3= (void*)_T26;_T4= (void*)_T26;_T5= _get_zero_arr_size_char(_T4,1U);_T2= _tag_fat(_T3,sizeof(char),_T5);}
_T25.f1= _T2;_T1= _T25;}{struct Cyc_String_pa_PrintArg_struct _T25=_T1;void*_T26[1];_T26[0]= & _T25;_T6= Cyc_stderr;_T7= _tag_fat("Processing %s\n",sizeof(char),15U);_T8= _tag_fat(_T26,sizeof(void*),1);Cyc_fprintf(_T6,_T7,_T8);}goto _TL1EE;_TL1ED: _TL1EE: {
struct Cyc___cycFILE*maybe=Cyc_fopen(file,"r");_T9= maybe;_TA= (uintptr_t)_T9;
if(_TA)goto _TL1EF;else{goto _TL1F1;}
_TL1F1:{struct Cyc_String_pa_PrintArg_struct _T25;_T25.tag= 0;{const char*_T26=file;_TD= (void*)_T26;_TE= (void*)_T26;_TF= _get_zero_arr_size_char(_TE,1U);_TC= _tag_fat(_TD,sizeof(char),_TF);}_T25.f1= _TC;_TB= _T25;}{struct Cyc_String_pa_PrintArg_struct _T25=_TB;void*_T26[1];_T26[0]= & _T25;_T10= Cyc_stderr;_T11= _tag_fat("Error: could not open %s\n",sizeof(char),26U);_T12= _tag_fat(_T26,sizeof(void*),1);Cyc_fprintf(_T10,_T11,_T12);}
return 1;_TL1EF: {
# 1910
struct Cyc___cycFILE*in_file=maybe;
# 1912
struct Cyc_Lexing_lexbuf*l=Cyc_Lexing_from_file(in_file);
struct _tuple20*entry;
_TL1F2: entry= Cyc_spec(l);_T13= entry;if(_T13!=0)goto _TL1F3;else{goto _TL1F4;}
_TL1F3:{struct _tuple20*_T25=entry;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;struct _fat_ptr _T2D;{struct _tuple20 _T2E=*_T25;_T2D= _T2E.f0;_T2C= _T2E.f1;_T2B= _T2E.f2;_T2A= _T2E.f3;_T29= _T2E.f4;_T28= _T2E.f5;_T27= _T2E.f6;_T26= _T2E.f7;}{struct _fat_ptr headerfile=_T2D;struct Cyc_List_List*start_symbols=_T2C;struct Cyc_List_List*user_defs=_T2B;struct Cyc_List_List*omit_symbols=_T2A;struct Cyc_List_List*hstubs=_T29;struct Cyc_List_List*cstubs=_T28;struct Cyc_List_List*cycstubs=_T27;struct Cyc_List_List*cpp_insert=_T26;_T14= dir;_T15= headerfile;_T16= _untag_fat_ptr_check_bound(_T15,sizeof(char),1U);_T17= _check_null(_T16);_T18= (const char*)_T17;_T19= start_symbols;_T1A= user_defs;_T1B= omit_symbols;_T1C= hstubs;_T1D= cstubs;_T1E= cycstubs;_T1F= cpp_insert;_T20= 
# 1917
Cyc_process_file(_T14,_T18,_T19,_T1A,_T1B,_T1C,_T1D,_T1E,_T1F);if(!_T20)goto _TL1F5;{struct Cyc_String_pa_PrintArg_struct _T2E;_T2E.tag= 0;
# 1919
_T2E.f1= headerfile;_T21= _T2E;}{struct Cyc_String_pa_PrintArg_struct _T2E=_T21;void*_T2F[1];_T2F[0]= & _T2E;_T22= Cyc_stderr;_T23= _tag_fat("process_file failed for %s\n",sizeof(char),28U);_T24= _tag_fat(_T2F,sizeof(void*),1);Cyc_fprintf(_T22,_T23,_T24);}
return 1;_TL1F5:;}}goto _TL1F2;_TL1F4:
# 1923
 Cyc_fclose(in_file);
# 1925
return 0;}}}
# 1929
int Cyc_process_setjmp(const char*dir){const char*_T0;struct Cyc_List_List*_T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;struct Cyc_List_List*_T4;struct _tuple18*_T5;struct _fat_ptr _T6;int _T7;_T0= dir;{void*_T8[1];{struct _fat_ptr*_T9=_cycalloc(sizeof(struct _fat_ptr));
({__typeof__(_tag_fat("jmp_buf",sizeof(char),8U))_TA=_tag_fat("jmp_buf",sizeof(char),8U);*_T9= _TA;});_T2= (struct _fat_ptr*)_T9;}_T8[0]= (void*)_T2;_T3= _tag_fat(_T8,sizeof(void*),1);_T1= Cyc_List_list(_T3);}{void*_T8[1];{struct _tuple18*_T9=_cycalloc(sizeof(struct _tuple18));
({__typeof__(_tag_fat("setjmp",sizeof(char),7U))_TA=_tag_fat("setjmp",sizeof(char),7U);_T9->f0= _TA;});({__typeof__(_tag_fat("extern int setjmp(jmp_buf);\n",sizeof(char),29U))_TA=_tag_fat("extern int setjmp(jmp_buf);\n",sizeof(char),29U);_T9->f1= _TA;});_T5= (struct _tuple18*)_T9;}_T8[0]= (void*)_T5;_T6= _tag_fat(_T8,sizeof(void*),1);_T4= Cyc_List_list(_T6);}_T7= 
# 1930
Cyc_process_file(_T0,"setjmp.h",_T1,0,0,_T4,0,0,0);if(!_T7)goto _TL1F7;
# 1932
return 1;_TL1F7:
 return 0;}static char _TmpG2[13U]="BUILDLIB.OUT";
# 1937
static struct _fat_ptr Cyc_output_dir={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 13U};
static void Cyc_set_output_dir(struct _fat_ptr s){Cyc_output_dir= s;}
static void Cyc_set_compiler(struct _fat_ptr s){Cyc_cyclone_cc= s;}
static struct _fat_ptr Cyc_log_file_name={(void*)0,(void*)0,(void*)(0 + 0)};
static void Cyc_set_log_file(struct _fat_ptr s){Cyc_log_file_name= s;}
static struct _fat_ptr Cyc_cstubs_file_name={(void*)0,(void*)0,(void*)(0 + 0)};
static void Cyc_set_cstubs_file(struct _fat_ptr s){Cyc_cstubs_file_name= s;}
static struct _fat_ptr Cyc_cycstubs_file_name={(void*)0,(void*)0,(void*)(0 + 0)};
static void Cyc_set_cycstubs_file(struct _fat_ptr s){Cyc_cycstubs_file_name= s;}
static struct Cyc_List_List*Cyc_spec_files=0;
static void Cyc_add_spec_file(struct _fat_ptr s){struct Cyc_List_List*_T0;struct _fat_ptr _T1;unsigned char*_T2;unsigned char*_T3;{struct Cyc_List_List*_T4=_cycalloc(sizeof(struct Cyc_List_List));_T1= s;_T2= _untag_fat_ptr_check_bound(_T1,sizeof(char),1U);_T3= _check_null(_T2);_T4->hd= (const char*)_T3;_T4->tl= Cyc_spec_files;_T0= (struct Cyc_List_List*)_T4;}Cyc_spec_files= _T0;}
static _Bool Cyc_no_other(struct _fat_ptr s){_Bool _T0;_T0= (_Bool)0;return _T0;}
static void Cyc_add_cpparg(struct _fat_ptr s){struct Cyc_List_List*_T0;struct _fat_ptr*_T1;{struct Cyc_List_List*_T2=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T3=_cycalloc(sizeof(struct _fat_ptr));*_T3= s;_T1= (struct _fat_ptr*)_T3;}_T2->hd= _T1;_T2->tl= Cyc_cppargs;_T0= (struct Cyc_List_List*)_T2;}Cyc_cppargs= _T0;}
static _Bool Cyc_handle_unknown_flag(struct _fat_ptr s){_Bool _T0;
Cyc_add_cpparg(s);_T0= (_Bool)1;
return _T0;}
# 1954
static _Bool Cyc_badparse=(_Bool)0;
static void Cyc_unsupported_option(struct _fat_ptr s){struct Cyc_String_pa_PrintArg_struct _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;{struct Cyc_String_pa_PrintArg_struct _T4;_T4.tag= 0;
_T4.f1= s;_T0= _T4;}{struct Cyc_String_pa_PrintArg_struct _T4=_T0;void*_T5[1];_T5[0]= & _T4;_T1= Cyc_stderr;_T2= _tag_fat("Unsupported option %s\n",sizeof(char),23U);_T3= _tag_fat(_T5,sizeof(void*),1);Cyc_fprintf(_T1,_T2,_T3);}
Cyc_badparse= (_Bool)1;}
# 1959
static void Cyc_set_header(struct _fat_ptr s){struct Cyc_Set_Set**_T0;uintptr_t _T1;struct Cyc_Set_Set**_T2;const struct _CycFn*_T3;struct Cyc_Set_Set**_T4;struct Cyc_Set_Set**_T5;struct Cyc_Set_Set*_T6;struct _fat_ptr*_T7;void*_T8;_T0= Cyc_headers_to_do;_T1= (uintptr_t)_T0;
if(_T1)goto _TL1F9;else{goto _TL1FB;}
_TL1FB:{struct Cyc_Set_Set**_T9=_cycalloc(sizeof(struct Cyc_Set_Set*));_T3= & Cyc_strptrcmp__fn;({__typeof__(Cyc_Set_empty(_T3))_TA=Cyc_Set_empty(_T3);*_T9= _TA;});_T2= (struct Cyc_Set_Set**)_T9;}Cyc_headers_to_do= _T2;goto _TL1FA;_TL1F9: _TL1FA: _T4= 
_check_null(Cyc_headers_to_do);_T5= Cyc_headers_to_do;_T6= *_T5;{struct _fat_ptr*_T9=_cycalloc(sizeof(struct _fat_ptr));*_T9= s;_T7= (struct _fat_ptr*)_T9;}_T8= (void*)_T7;({__typeof__(Cyc_Set_insert(_T6,_T8))_T9=Cyc_Set_insert(_T6,_T8);*_T4= _T9;});}struct _tuple22{struct _fat_ptr f0;_Bool f1;struct _fat_ptr f2;void*f3;struct _fat_ptr f4;};static void Cyc_add_spec_file(struct _fat_ptr);static void Cyc_add_spec_file__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_add_spec_file(a0);}static const struct _CycFn Cyc_add_spec_file__fn={(void(*)(void))Cyc_add_spec_file__entry,(void(*)(void))Cyc_add_spec_file};static _Bool Cyc_handle_unknown_flag(struct _fat_ptr);static void*Cyc_handle_unknown_flag__entry(const struct _CycFn*self,struct _fat_ptr a0){return(void*)((intptr_t)Cyc_handle_unknown_flag(a0));}static const struct _CycFn Cyc_handle_unknown_flag__fn={(void(*)(void))Cyc_handle_unknown_flag__entry,(void(*)(void))Cyc_handle_unknown_flag};static void Cyc_set_output_dir(struct _fat_ptr);static void Cyc_set_output_dir__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_output_dir(a0);}static const struct _CycFn Cyc_set_output_dir__fn={(void(*)(void))Cyc_set_output_dir__entry,(void(*)(void))Cyc_set_output_dir};struct _tuple22;static void Cyc_set_log_file(struct _fat_ptr);static void Cyc_set_log_file__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_log_file(a0);}static const struct _CycFn Cyc_set_log_file__fn={(void(*)(void))Cyc_set_log_file__entry,(void(*)(void))Cyc_set_log_file};static void Cyc_set_cstubs_file(struct _fat_ptr);static void Cyc_set_cstubs_file__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_cstubs_file(a0);}static const struct _CycFn Cyc_set_cstubs_file__fn={(void(*)(void))Cyc_set_cstubs_file__entry,(void(*)(void))Cyc_set_cstubs_file};static void Cyc_set_cycstubs_file(struct _fat_ptr);static void Cyc_set_cycstubs_file__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_cycstubs_file(a0);}static const struct _CycFn Cyc_set_cycstubs_file__fn={(void(*)(void))Cyc_set_cycstubs_file__entry,(void(*)(void))Cyc_set_cycstubs_file};static void Cyc_set_compiler(struct _fat_ptr);static void Cyc_set_compiler__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_compiler(a0);}static const struct _CycFn Cyc_set_compiler__fn={(void(*)(void))Cyc_set_compiler__entry,(void(*)(void))Cyc_set_compiler};static void Cyc_set_header(struct _fat_ptr);static void Cyc_set_header__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_header(a0);}static const struct _CycFn Cyc_set_header__fn={(void(*)(void))Cyc_set_header__entry,(void(*)(void))Cyc_set_header};
# 1968
int Cyc_main(int argc,struct _fat_ptr argv){struct Cyc_Int_pa_PrintArg_struct _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Int_pa_PrintArg_struct _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct _fat_ptr _T6;int _T7;size_t _T8;unsigned char*_T9;struct _fat_ptr*_TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_List_List*_TE;struct _tuple22*_TF;struct Cyc_Arg_String_spec_Arg_Spec_struct*_T10;struct _tuple22*_T11;struct Cyc_Arg_String_spec_Arg_Spec_struct*_T12;struct _tuple22*_T13;struct Cyc_Arg_String_spec_Arg_Spec_struct*_T14;struct _tuple22*_T15;struct Cyc_Arg_String_spec_Arg_Spec_struct*_T16;struct _tuple22*_T17;struct Cyc_Arg_String_spec_Arg_Spec_struct*_T18;struct _tuple22*_T19;struct Cyc_Arg_Set_spec_Arg_Spec_struct*_T1A;struct _tuple22*_T1B;struct Cyc_Arg_String_spec_Arg_Spec_struct*_T1C;struct _tuple22*_T1D;struct Cyc_Arg_Set_spec_Arg_Spec_struct*_T1E;struct _fat_ptr _T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct Cyc_List_List*_T21;void*_T22;struct _tuple22*_T23;struct _tuple22 _T24;struct Cyc___cycFILE*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct Cyc___cycFILE*_T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct Cyc_List_List*_T2B;const struct _CycFn*_T2C;const struct _CycFn*_T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;size_t _T31;unsigned char*_T32;const char*_T33;char _T34;int _T35;_Bool _T36;struct _fat_ptr _T37;unsigned char*_T38;const char*_T39;char _T3A;int _T3B;char*_T3C;char*_T3D;unsigned _T3E;size_t _T3F;unsigned _T40;struct _fat_ptr _T41;struct _fat_ptr _T42;size_t _T43;_Bool _T44;_Bool _T45;_Bool _T46;struct Cyc_List_List*_T47;struct _fat_ptr _T48;int _T49;int _T4A;struct Cyc_String_pa_PrintArg_struct _T4B;struct Cyc___cycFILE*_T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;_Bool _T4F;struct Cyc_String_pa_PrintArg_struct _T50;struct Cyc___cycFILE*_T51;struct _fat_ptr _T52;struct _fat_ptr _T53;struct _fat_ptr _T54;unsigned char*_T55;char*_T56;struct _fat_ptr _T57;unsigned char*_T58;const char*_T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;struct _fat_ptr _T5C;unsigned char*_T5D;const char*_T5E;struct Cyc___cycFILE*_T5F;uintptr_t _T60;struct Cyc___cycFILE*_T61;struct _fat_ptr _T62;struct _fat_ptr _T63;_Bool _T64;struct _fat_ptr _T65;unsigned char*_T66;char*_T67;struct _fat_ptr _T68;unsigned char*_T69;const char*_T6A;struct _fat_ptr _T6B;struct _fat_ptr _T6C;struct _fat_ptr _T6D;unsigned char*_T6E;const char*_T6F;struct Cyc___cycFILE*_T70;uintptr_t _T71;struct Cyc___cycFILE*_T72;struct _fat_ptr _T73;struct _fat_ptr _T74;struct _fat_ptr _T75;unsigned char*_T76;char*_T77;struct _fat_ptr _T78;unsigned char*_T79;const char*_T7A;struct _fat_ptr _T7B;struct _fat_ptr _T7C;struct _fat_ptr _T7D;unsigned char*_T7E;const char*_T7F;struct Cyc___cycFILE*_T80;uintptr_t _T81;struct Cyc___cycFILE*_T82;struct _fat_ptr _T83;struct _fat_ptr _T84;struct Cyc___cycFILE*_T85;struct _fat_ptr _T86;struct _fat_ptr _T87;struct _fat_ptr _T88;unsigned char*_T89;_Bool _T8A;int _T8B;struct Cyc_List_List*_T8C;void*_T8D;const char*_T8E;const char*_T8F;int _T90;struct Cyc___cycFILE*_T91;struct _fat_ptr _T92;struct _fat_ptr _T93;struct Cyc_List_List*_T94;_Bool _T95;{struct Cyc_Int_pa_PrintArg_struct _T96;_T96.tag= 1;
_T96.f1= argc;_T0= _T96;}{struct Cyc_Int_pa_PrintArg_struct _T96=_T0;void*_T97[1];_T97[0]= & _T96;_T1= Cyc_stderr;_T2= _tag_fat("DEBUG: argc = %d\n",sizeof(char),18U);_T3= _tag_fat(_T97,sizeof(void*),1);Cyc_fprintf(_T1,_T2,_T3);}{
int i=0;_TL1FF: if(i < argc)goto _TL1FD;else{goto _TL1FE;}
_TL1FD:{struct Cyc_Int_pa_PrintArg_struct _T96;_T96.tag= 1;_T96.f1= i;_T4= _T96;}{struct Cyc_Int_pa_PrintArg_struct _T96=_T4;{struct Cyc_String_pa_PrintArg_struct _T97;_T97.tag= 0;_T6= argv;_T7= i;_T8= (size_t)_T7;_T9= _check_fat_subscript(_T6,sizeof(struct _fat_ptr),_T8);_TA= (struct _fat_ptr*)_T9;_T97.f1= *_TA;_T5= _T97;}{struct Cyc_String_pa_PrintArg_struct _T97=_T5;void*_T98[2];_T98[0]= & _T96;_T98[1]= & _T97;_TB= Cyc_stderr;_TC= _tag_fat("DEBUG: argv[%d] = %s\n",sizeof(char),22U);_TD= _tag_fat(_T98,sizeof(void*),2);Cyc_fprintf(_TB,_TC,_TD);}}
# 1970
i= i + 1;goto _TL1FF;_TL1FE:;}{void*_T96[8];{struct _tuple22*_T97=_cycalloc(sizeof(struct _tuple22));
# 1975
({__typeof__(_tag_fat("-d",sizeof(char),3U))_T98=_tag_fat("-d",sizeof(char),3U);_T97->f0= _T98;});_T97->f1= (_Bool)0;({__typeof__(_tag_fat(" <file>",sizeof(char),8U))_T98=_tag_fat(" <file>",sizeof(char),8U);_T97->f2= _T98;});{struct Cyc_Arg_String_spec_Arg_Spec_struct*_T98=_cycalloc(sizeof(struct Cyc_Arg_String_spec_Arg_Spec_struct));_T98->tag= 5;_T98->f1= & Cyc_set_output_dir__fn;_T10= (struct Cyc_Arg_String_spec_Arg_Spec_struct*)_T98;}_T97->f3= (void*)_T10;
({__typeof__(_tag_fat("Set the output directory to <file>",sizeof(char),35U))_T98=_tag_fat("Set the output directory to <file>",sizeof(char),35U);_T97->f4= _T98;});_TF= (struct _tuple22*)_T97;}_T96[0]= (void*)_TF;{struct _tuple22*_T97=_cycalloc(sizeof(struct _tuple22));
({__typeof__(_tag_fat("-log",sizeof(char),5U))_T98=_tag_fat("-log",sizeof(char),5U);_T97->f0= _T98;});_T97->f1= (_Bool)0;({__typeof__(_tag_fat(" <file>",sizeof(char),8U))_T98=_tag_fat(" <file>",sizeof(char),8U);_T97->f2= _T98;});{struct Cyc_Arg_String_spec_Arg_Spec_struct*_T98=_cycalloc(sizeof(struct Cyc_Arg_String_spec_Arg_Spec_struct));_T98->tag= 5;_T98->f1= & Cyc_set_log_file__fn;_T12= (struct Cyc_Arg_String_spec_Arg_Spec_struct*)_T98;}_T97->f3= (void*)_T12;
({__typeof__(_tag_fat("Log to <file>",sizeof(char),14U))_T98=_tag_fat("Log to <file>",sizeof(char),14U);_T97->f4= _T98;});_T11= (struct _tuple22*)_T97;}_T96[1]= (void*)_T11;{struct _tuple22*_T97=_cycalloc(sizeof(struct _tuple22));
({__typeof__(_tag_fat("-cstubs",sizeof(char),8U))_T98=_tag_fat("-cstubs",sizeof(char),8U);_T97->f0= _T98;});_T97->f1= (_Bool)0;({__typeof__(_tag_fat(" <file>",sizeof(char),8U))_T98=_tag_fat(" <file>",sizeof(char),8U);_T97->f2= _T98;});{struct Cyc_Arg_String_spec_Arg_Spec_struct*_T98=_cycalloc(sizeof(struct Cyc_Arg_String_spec_Arg_Spec_struct));_T98->tag= 5;_T98->f1= & Cyc_set_cstubs_file__fn;_T14= (struct Cyc_Arg_String_spec_Arg_Spec_struct*)_T98;}_T97->f3= (void*)_T14;
({__typeof__(_tag_fat("Write cstubs to <file>",sizeof(char),23U))_T98=_tag_fat("Write cstubs to <file>",sizeof(char),23U);_T97->f4= _T98;});_T13= (struct _tuple22*)_T97;}_T96[2]= (void*)_T13;{struct _tuple22*_T97=_cycalloc(sizeof(struct _tuple22));
({__typeof__(_tag_fat("-cycstubs",sizeof(char),10U))_T98=_tag_fat("-cycstubs",sizeof(char),10U);_T97->f0= _T98;});_T97->f1= (_Bool)0;({__typeof__(_tag_fat(" <file>",sizeof(char),8U))_T98=_tag_fat(" <file>",sizeof(char),8U);_T97->f2= _T98;});{struct Cyc_Arg_String_spec_Arg_Spec_struct*_T98=_cycalloc(sizeof(struct Cyc_Arg_String_spec_Arg_Spec_struct));_T98->tag= 5;_T98->f1= & Cyc_set_cycstubs_file__fn;_T16= (struct Cyc_Arg_String_spec_Arg_Spec_struct*)_T98;}_T97->f3= (void*)_T16;
({__typeof__(_tag_fat("Write cycstubs to <file>",sizeof(char),25U))_T98=_tag_fat("Write cycstubs to <file>",sizeof(char),25U);_T97->f4= _T98;});_T15= (struct _tuple22*)_T97;}_T96[3]= (void*)_T15;{struct _tuple22*_T97=_cycalloc(sizeof(struct _tuple22));
({__typeof__(_tag_fat("-cc",sizeof(char),4U))_T98=_tag_fat("-cc",sizeof(char),4U);_T97->f0= _T98;});_T97->f1= (_Bool)0;({__typeof__(_tag_fat(" <compiler>",sizeof(char),12U))_T98=_tag_fat(" <compiler>",sizeof(char),12U);_T97->f2= _T98;});{struct Cyc_Arg_String_spec_Arg_Spec_struct*_T98=_cycalloc(sizeof(struct Cyc_Arg_String_spec_Arg_Spec_struct));_T98->tag= 5;_T98->f1= & Cyc_set_compiler__fn;_T18= (struct Cyc_Arg_String_spec_Arg_Spec_struct*)_T98;}_T97->f3= (void*)_T18;
({__typeof__(_tag_fat("Use this compiler instead of 'gcc'.",sizeof(char),36U))_T98=_tag_fat("Use this compiler instead of 'gcc'.",sizeof(char),36U);_T97->f4= _T98;});_T17= (struct _tuple22*)_T97;}_T96[4]= (void*)_T17;{struct _tuple22*_T97=_cycalloc(sizeof(struct _tuple22));
({__typeof__(_tag_fat("-setjmp",sizeof(char),8U))_T98=_tag_fat("-setjmp",sizeof(char),8U);_T97->f0= _T98;});_T97->f1= (_Bool)0;({__typeof__(_tag_fat("",sizeof(char),1U))_T98=_tag_fat("",sizeof(char),1U);_T97->f2= _T98;});{struct Cyc_Arg_Set_spec_Arg_Spec_struct*_T98=_cycalloc(sizeof(struct Cyc_Arg_Set_spec_Arg_Spec_struct));_T98->tag= 3;_T98->f1= & Cyc_do_setjmp;_T1A= (struct Cyc_Arg_Set_spec_Arg_Spec_struct*)_T98;}_T97->f3= (void*)_T1A;
# 1989
({__typeof__(_tag_fat("Produce the jmp_buf and setjmp declarations on the standard output, for use by the Cyclone compiler special file cyc_setjmp.h.  Cannot be used with specfiles.",sizeof(char),159U))_T98=_tag_fat("Produce the jmp_buf and setjmp declarations on the standard output, for use by the Cyclone compiler special file cyc_setjmp.h.  Cannot be used with specfiles.",sizeof(char),159U);_T97->f4= _T98;});_T19= (struct _tuple22*)_T97;}_T96[5]= (void*)_T19;{struct _tuple22*_T97=_cycalloc(sizeof(struct _tuple22));
({__typeof__(_tag_fat("-h",sizeof(char),3U))_T98=_tag_fat("-h",sizeof(char),3U);_T97->f0= _T98;});_T97->f1= (_Bool)0;({__typeof__(_tag_fat(" <header>",sizeof(char),10U))_T98=_tag_fat(" <header>",sizeof(char),10U);_T97->f2= _T98;});{struct Cyc_Arg_String_spec_Arg_Spec_struct*_T98=_cycalloc(sizeof(struct Cyc_Arg_String_spec_Arg_Spec_struct));_T98->tag= 5;_T98->f1= & Cyc_set_header__fn;_T1C= (struct Cyc_Arg_String_spec_Arg_Spec_struct*)_T98;}_T97->f3= (void*)_T1C;
({__typeof__(_tag_fat("Produce this header, and other -h headers only",sizeof(char),47U))_T98=_tag_fat("Produce this header, and other -h headers only",sizeof(char),47U);_T97->f4= _T98;});_T1B= (struct _tuple22*)_T97;}_T96[6]= (void*)_T1B;{struct _tuple22*_T97=_cycalloc(sizeof(struct _tuple22));
({__typeof__(_tag_fat("-v",sizeof(char),3U))_T98=_tag_fat("-v",sizeof(char),3U);_T97->f0= _T98;});_T97->f1= (_Bool)0;({__typeof__(_tag_fat("",sizeof(char),1U))_T98=_tag_fat("",sizeof(char),1U);_T97->f2= _T98;});{struct Cyc_Arg_Set_spec_Arg_Spec_struct*_T98=_cycalloc(sizeof(struct Cyc_Arg_Set_spec_Arg_Spec_struct));_T98->tag= 3;_T98->f1= & Cyc_verbose;_T1E= (struct Cyc_Arg_Set_spec_Arg_Spec_struct*)_T98;}_T97->f3= (void*)_T1E;({__typeof__(_tag_fat("Verbose operation",sizeof(char),18U))_T98=_tag_fat("Verbose operation",sizeof(char),18U);_T97->f4= _T98;});_T1D= (struct _tuple22*)_T97;}_T96[7]= (void*)_T1D;_T1F= _tag_fat(_T96,sizeof(void*),8);_TE= Cyc_List_list(_T1F);}{
# 1974
struct Cyc_List_List*options=_TE;
# 1994
if(options==0)goto _TL200;{struct Cyc_String_pa_PrintArg_struct _T96;_T96.tag= 0;_T21= options;_T22= _T21->hd;_T23= (struct _tuple22*)_T22;_T24= *_T23;
_T96.f1= _T24.f0;_T20= _T96;}{struct Cyc_String_pa_PrintArg_struct _T96=_T20;void*_T97[1];_T97[0]= & _T96;_T25= Cyc_stderr;_T26= _tag_fat("DEBUG: First option flag: %s\n",sizeof(char),30U);_T27= _tag_fat(_T97,sizeof(void*),1);Cyc_fprintf(_T25,_T26,_T27);}goto _TL201;
# 1997
_TL200: _T28= Cyc_stderr;_T29= _tag_fat("DEBUG: Options list is NULL!\n",sizeof(char),30U);_T2A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T28,_T29,_T2A);_TL201:
# 2001
 Cyc_Arg_current= (size_t)0U;_T2B= options;_T2C= & Cyc_add_spec_file__fn;_T2D= & Cyc_handle_unknown_flag__fn;_T2E= 
_tag_fat("Options:",sizeof(char),9U);_T2F= argv;Cyc_Arg_parse(_T2B,_T2C,_T2D,_T2E,_T2F);{
# 2006
_Bool has_slash=(_Bool)0;
size_t len=Cyc_strlen(Cyc_cyclone_cc);{
size_t i=(size_t)0U;_TL205: if(i < len)goto _TL203;else{goto _TL204;}
_TL203: _T30= Cyc_cyclone_cc;_T31= i;_T32= _check_fat_subscript(_T30,sizeof(char),_T31);_T33= (const char*)_T32;_T34= *_T33;_T35= (int)_T34;if(_T35!=47)goto _TL206;
has_slash= (_Bool)1;goto _TL204;_TL206:
# 2008
 i= i + 1;goto _TL205;_TL204:;}_T36= has_slash;
# 2014
if(!_T36)goto _TL208;_T37= Cyc_cyclone_cc;_T38= _T37.curr;_T39= (const char*)_T38;_T3A= _T39[0U];_T3B= (int)_T3A;if(_T3B==47)goto _TL208;{size_t _T96=1024U + 1U;_T3E= _check_times(_T96,sizeof(char));{char*_T97=_cycalloc_atomic(_T3E);{size_t _T98=_T96 - 1U;size_t i;i= 0;_TL20D: if(i < _T98)goto _TL20B;else{goto _TL20C;}_TL20B: _T3F= i;
_T97[_T3F]= '\000';i= i + 1;goto _TL20D;_TL20C: _T97[_T98]= 0;}_T3D= (char*)_T97;}_T3C= _T3D;}_T40= 1024U + 1U;{struct _fat_ptr buf=_tag_fat(_T3C,sizeof(char),_T40);_T41= buf;_T42= buf;_T43= 
_get_fat_size(_T42,sizeof(char));{struct _fat_ptr cwd=Cyc_getcwd(_T41,_T43);
Cyc_cyclone_cc= Cyc_Filename_concat(cwd,Cyc_cyclone_cc);}}goto _TL209;_TL208: _TL209:;}_T44= Cyc_badparse;
# 2021
if(_T44)goto _TL210;else{goto _TL212;}_TL212: _T45= Cyc_do_setjmp;if(_T45)goto _TL211;else{goto _TL213;}_TL213: if(Cyc_spec_files==0)goto _TL210;else{goto _TL211;}_TL211: _T46= Cyc_do_setjmp;if(_T46)goto _TL214;else{goto _TL20E;}_TL214: if(Cyc_spec_files!=0)goto _TL210;else{goto _TL20E;}
_TL210: _T47= options;_T48= 
# 2024
_tag_fat("Usage: buildlib [options] specfile1 specfile2 ...\nOptions:",sizeof(char),59U);
# 2022
Cyc_Arg_usage(_T47,_T48);
# 2025
return 1;_TL20E: _T49= 
# 2029
Cyc_force_directory_prefixes(Cyc_output_dir);if(_T49)goto _TL217;else{goto _TL218;}_TL218: _T4A= Cyc_force_directory(Cyc_output_dir);if(_T4A)goto _TL217;else{goto _TL215;}
_TL217:{struct Cyc_String_pa_PrintArg_struct _T96;_T96.tag= 0;_T96.f1= Cyc_output_dir;_T4B= _T96;}{struct Cyc_String_pa_PrintArg_struct _T96=_T4B;void*_T97[1];_T97[0]= & _T96;_T4C= Cyc_stderr;_T4D= _tag_fat("Error: could not create directory %s\n",sizeof(char),38U);_T4E= _tag_fat(_T97,sizeof(void*),1);Cyc_fprintf(_T4C,_T4D,_T4E);}
return 1;_TL215: _T4F= Cyc_verbose;
# 2033
if(!_T4F)goto _TL219;{struct Cyc_String_pa_PrintArg_struct _T96;_T96.tag= 0;
_T96.f1= Cyc_output_dir;_T50= _T96;}{struct Cyc_String_pa_PrintArg_struct _T96=_T50;void*_T97[1];_T97[0]= & _T96;_T51= Cyc_stderr;_T52= _tag_fat("Output directory is %s\n",sizeof(char),24U);_T53= _tag_fat(_T97,sizeof(void*),1);Cyc_fprintf(_T51,_T52,_T53);}goto _TL21A;_TL219: _TL21A: _T54= Cyc_log_file_name;_T55= _T54.curr;_T56= (char*)_T55;
# 2038
if(_T56==0)goto _TL21B;_T57= Cyc_log_file_name;_T58= _untag_fat_ptr_check_bound(_T57,sizeof(char),1U);_T59= (const char*)_T58;
Cyc_log_file= Cyc_fopen(_T59,"w");goto _TL21C;
# 2041
_TL21B: _T5A= Cyc_output_dir;_T5B= _tag_fat("BUILDLIB.LOG",sizeof(char),13U);_T5C= Cyc_Filename_concat(_T5A,_T5B);_T5D= _untag_fat_ptr_check_bound(_T5C,sizeof(char),1U);_T5E= (const char*)_T5D;Cyc_log_file= Cyc_fopen(_T5E,"w");_TL21C: _T5F= Cyc_log_file;_T60= (uintptr_t)_T5F;
if(_T60)goto _TL21D;else{goto _TL21F;}
_TL21F: _T61= Cyc_stderr;_T62= _tag_fat("Error: could not create log file\n",sizeof(char),34U);_T63= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T61,_T62,_T63);
return 1;_TL21D: _T64= Cyc_do_setjmp;
# 2047
if(_T64)goto _TL220;else{goto _TL222;}
# 2049
_TL222: _T65= Cyc_cstubs_file_name;_T66= _T65.curr;_T67= (char*)_T66;if(_T67==0)goto _TL223;_T68= Cyc_cstubs_file_name;_T69= _untag_fat_ptr_check_bound(_T68,sizeof(char),1U);_T6A= (const char*)_T69;
Cyc_cstubs_file= Cyc_fopen(_T6A,"w");goto _TL224;
# 2052
_TL223: _T6B= Cyc_output_dir;_T6C= _tag_fat("cstubs.c",sizeof(char),9U);_T6D= Cyc_Filename_concat(_T6B,_T6C);_T6E= _untag_fat_ptr_check_bound(_T6D,sizeof(char),1U);_T6F= (const char*)_T6E;Cyc_cstubs_file= Cyc_fopen(_T6F,"w");_TL224: _T70= Cyc_cstubs_file;_T71= (uintptr_t)_T70;
if(_T71)goto _TL225;else{goto _TL227;}
_TL227: _T72= Cyc_stderr;_T73= _tag_fat("Error: could not create cstubs.c\n",sizeof(char),34U);_T74= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T72,_T73,_T74);
return 1;_TL225: _T75= Cyc_cycstubs_file_name;_T76= _T75.curr;_T77= (char*)_T76;
# 2059
if(_T77==0)goto _TL228;_T78= Cyc_cycstubs_file_name;_T79= _untag_fat_ptr_check_bound(_T78,sizeof(char),1U);_T7A= (const char*)_T79;
Cyc_cycstubs_file= Cyc_fopen(_T7A,"w");goto _TL229;
# 2062
_TL228: _T7B= Cyc_output_dir;_T7C= _tag_fat("cycstubs.cyc",sizeof(char),13U);_T7D= Cyc_Filename_concat(_T7B,_T7C);_T7E= _untag_fat_ptr_check_bound(_T7D,sizeof(char),1U);_T7F= (const char*)_T7E;Cyc_cycstubs_file= Cyc_fopen(_T7F,"w");_TL229: _T80= Cyc_cycstubs_file;_T81= (uintptr_t)_T80;
if(_T81)goto _TL22A;else{goto _TL22C;}
_TL22C: _T82= Cyc_stderr;_T83= _tag_fat("Error: could not create cycstubs.cyc\n",sizeof(char),38U);_T84= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T82,_T83,_T84);
return 1;_TL22A: _T85= Cyc_cycstubs_file;_T86= 
# 2069
_tag_fat("#include \"cyclone/library/std/core.h\"\nusing Core;\n\n",sizeof(char),52U);_T87= _tag_fat(0U,sizeof(void*),0);
# 2067
Cyc_fprintf(_T85,_T86,_T87);goto _TL221;_TL220: _TL221: _T88= Cyc_output_dir;_T89= _untag_fat_ptr_check_bound(_T88,sizeof(char),1U);{
# 2072
const char*outdir=(const char*)_T89;_T8A= Cyc_do_setjmp;
if(!_T8A)goto _TL22D;_T8B= Cyc_process_setjmp(outdir);if(!_T8B)goto _TL22D;
return 1;
# 2077
_TL22D: _TL232: if(Cyc_spec_files!=0)goto _TL230;else{goto _TL231;}
_TL230: _T8C= Cyc_spec_files;_T8D= _T8C->hd;_T8E= (const char*)_T8D;_T8F= outdir;_T90= Cyc_process_specfile(_T8E,_T8F);if(!_T90)goto _TL233;_T91= Cyc_stderr;_T92= 
_tag_fat("FATAL ERROR -- QUIT!\n",sizeof(char),22U);_T93= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T91,_T92,_T93);
exit(1);goto _TL234;_TL233: _TL234: _T94= Cyc_spec_files;
# 2077
Cyc_spec_files= _T94->tl;goto _TL232;_TL231:
# 2085
 Cyc_fclose(Cyc_log_file);_T95= Cyc_do_setjmp;
if(_T95)goto _TL235;else{goto _TL237;}
_TL237: Cyc_fclose(Cyc_cstubs_file);
Cyc_fclose(Cyc_cycstubs_file);goto _TL236;_TL235: _TL236:
# 2091
 return 0;}}}
