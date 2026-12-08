#include <cyc_include.h>
 struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_IntPtr_sa_ScanfArg_struct{int tag;int*f1;};struct Cyc_CharPtr_sa_ScanfArg_struct{int tag;struct _fat_ptr f1;};
# 281
extern int Cyc_sscanf(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr);struct Cyc_Core_Opt{void*v;};
# 105 "./cyclone/library/std/core.h"
struct _fat_ptr Cyc_Core_new_string(size_t);extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};
# 183
extern struct _RegionHandle*Cyc_Core_heap_region;
# 190
extern unsigned Cyc_Core_unique_qual;
# 203
void Cyc_Core_ufree(void*);struct Cyc_Core_DynamicRegion;struct Cyc_Core_NewDynamicRegion{struct Cyc_Core_DynamicRegion*key;};
# 280
struct Cyc_Core_NewDynamicRegion Cyc_Core__new_ukey(unsigned,const char*,const char*,int);
# 306 "./cyclone/library/std/core.h"
void Cyc_Core_free_ukey(struct Cyc_Core_DynamicRegion*);
# 316
void*Cyc_Core_open_region(struct Cyc_Core_DynamicRegion*,void*,const struct _CycFn*);
# 74 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 195
extern int Cyc_sscanf(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 179 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 53
extern int Cyc_strncmp(struct _fat_ptr,struct _fat_ptr,size_t);
# 56
extern int Cyc_zstrptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 75
extern struct _fat_ptr Cyc_zstrncpy(struct _fat_ptr,struct _fat_ptr,size_t);
# 112
extern struct _fat_ptr Cyc_substring(struct _fat_ptr,size_t,size_t);struct Cyc_Fn_Function{const struct _CycFn*f;void*env;};
# 47 "./cyclone/library/std/fn.h"
extern struct Cyc_Fn_Function*Cyc_Fn_make_fn(const struct _CycFn*,void*);
# 30 "./cyclone/library/std/position.h"
extern struct _fat_ptr Cyc_Position_get_position_file (void);struct Cyc_Position_Place{struct _fat_ptr file;unsigned line;unsigned col;};struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple2{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Vardecl;
# 156 "./cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 191
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 221 "./cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 228
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple5{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple5 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple6{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple7 val;};struct _tuple8{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple8 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple8 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple8 val;};struct _tuple9{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple9 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 617
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};struct _tuple10{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple2*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Datatypefield{struct _tuple2*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Enumfield{struct _tuple2*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};
# 1075
union Cyc_Absyn_Nmspace Cyc_Absyn_Rel_n(struct Cyc_List_List*);
# 1077
union Cyc_Absyn_Nmspace Cyc_Absyn_Abs_n(struct Cyc_List_List*,_Bool);
# 1192
union Cyc_Absyn_Cnst Cyc_Absyn_Int_c(enum Cyc_Absyn_Sign,int);
union Cyc_Absyn_Cnst Cyc_Absyn_Long_c(enum Cyc_Absyn_Sign,long long);
union Cyc_Absyn_Cnst Cyc_Absyn_LongLong_c(enum Cyc_Absyn_Sign,long long);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};
# 108 "./cyclone/library/std/dict.h"
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);struct Cyc_Hashtable_Table;struct Cyc_Set_Set;
# 50 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_empty(const struct _CycFn*);
# 64
extern struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*,void*);
# 101
extern _Bool Cyc_Set_member(struct Cyc_Set_Set*,void*);
# 131
extern void Cyc_Set_iter_c(const struct _CycFn*,void*,struct Cyc_Set_Set*);struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;struct Cyc_Warn_Context;
# 151 "./cyclone/library/compiler/warn.h"
void Cyc_Warn_error(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr,struct _fat_ptr);
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};extern char Cyc_Binding_BindingError[13U];struct Cyc_Binding_Namespace_Binding_NSDirective_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Binding_Using_Binding_NSDirective_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Binding_NSCtxt{struct Cyc_List_List*curr_ns;struct Cyc_List_List*availables;struct Cyc_Dict_Dict ns_data;};
# 54 "./cyclone/library/compiler/binding.h"
struct Cyc_Binding_NSCtxt*Cyc_Binding_mt_nsctxt(void*,const struct _CycFn*);
void Cyc_Binding_enter_ns(struct Cyc_Binding_NSCtxt*,struct _fat_ptr*,void*,const struct _CycFn*);
struct Cyc_List_List*Cyc_Binding_enter_using(struct Cyc_Session_Session*,unsigned,struct Cyc_Binding_NSCtxt*,struct _tuple2*);
# 58
void Cyc_Binding_leave_ns(struct Cyc_Binding_NSCtxt*);
void Cyc_Binding_leave_using(struct Cyc_Binding_NSCtxt*);
# 63
_Bool Cyc_Binding_find_rel_ns(struct Cyc_Binding_NSCtxt*,struct Cyc_List_List*,struct Cyc_List_List**);struct Cyc_Lex_State;struct Cyc_Lex_Lines;struct Cyc_Parse_Type_specifier{_Bool Signed_spec: 1;_Bool Unsigned_spec: 1;_Bool Short_spec: 1;_Bool Long_spec: 1;_Bool Long_Long_spec: 1;_Bool Complex_spec: 1;_Bool Valid_type_spec: 1;void*Type_spec;unsigned loc;};struct Cyc_Parse_Declarator{struct _tuple2*id;unsigned varloc;struct Cyc_List_List*tms;};struct _tuple15{struct Cyc_Parse_Declarator f0;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple14{struct _tuple14*tl;struct _tuple15 hd  __attribute__((aligned )) ;};
# 65 "./cyclone/library/compiler/parse.h"
enum Cyc_Parse_Storage_class{Cyc_Parse_Typedef_sc =0U,Cyc_Parse_Extern_sc =1U,Cyc_Parse_ExternC_sc =2U,Cyc_Parse_Static_sc =3U,Cyc_Parse_Auto_sc =4U,Cyc_Parse_Register_sc =5U,Cyc_Parse_Abstract_sc =6U,Cyc_Parse_Noreturn_sc =7U,Cyc_Parse_None_sc =8U};struct Cyc_Parse_Declaration_spec{enum Cyc_Parse_Storage_class sc;struct Cyc_Absyn_Tqual tq;struct Cyc_Parse_Type_specifier type_specs;_Bool is_inline;struct Cyc_List_List*attributes;};struct Cyc_Parse_Abstractdeclarator{struct Cyc_List_List*tms;};struct _union_YYSTYPE_YYINITIALSVAL{int tag;int val;};struct _union_YYSTYPE_Int_tok{int tag;union Cyc_Absyn_Cnst val;};struct _union_YYSTYPE_Char_tok{int tag;char val;};struct _union_YYSTYPE_String_tok{int tag;struct _fat_ptr val;};struct _union_YYSTYPE_QualId_tok{int tag;struct _tuple2*val;};struct _union_YYSTYPE_Exp_tok{int tag;struct Cyc_Absyn_Exp*val;};struct _union_YYSTYPE_Stmt_tok{int tag;struct Cyc_Absyn_Stmt*val;};struct _tuple17{unsigned f0;void*f1;void*f2;};struct _union_YYSTYPE_YY1{int tag;struct _tuple17*val;};struct _union_YYSTYPE_YY2{int tag;void*val;};struct _union_YYSTYPE_YY3{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY4{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY5{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY6{int tag;enum Cyc_Absyn_Primop val;};struct _union_YYSTYPE_YY7{int tag;struct Cyc_Absyn_PrimopOpt*val;};struct _union_YYSTYPE_YY8{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY9{int tag;struct Cyc_Absyn_Pat*val;};struct _tuple18{struct Cyc_List_List*f0;_Bool f1;};struct _union_YYSTYPE_YY10{int tag;struct _tuple18*val;};struct _union_YYSTYPE_YY11{int tag;struct Cyc_List_List*val;};struct _tuple19{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};struct _union_YYSTYPE_YY12{int tag;struct _tuple19*val;};struct _union_YYSTYPE_YY13{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY14{int tag;struct _tuple18*val;};struct _union_YYSTYPE_YY15{int tag;struct Cyc_Absyn_Fndecl*val;};struct _union_YYSTYPE_YY16{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY17{int tag;struct Cyc_Parse_Declaration_spec val;};struct _union_YYSTYPE_YY18{int tag;struct _tuple15 val;};struct _union_YYSTYPE_YY19{int tag;struct _tuple14*val;};struct _union_YYSTYPE_YY20{int tag;enum Cyc_Parse_Storage_class val;};struct _union_YYSTYPE_YY21{int tag;struct Cyc_Parse_Type_specifier val;};struct _union_YYSTYPE_YY22{int tag;enum Cyc_Absyn_AggrKind val;};struct _tuple20{_Bool f0;enum Cyc_Absyn_AggrKind f1;};struct _union_YYSTYPE_YY23{int tag;struct _tuple20 val;};struct _union_YYSTYPE_YY24{int tag;struct Cyc_Absyn_Tqual val;};struct _union_YYSTYPE_YY25{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY26{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY27{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY28{int tag;struct Cyc_Parse_Declarator val;};struct _union_YYSTYPE_YY29{int tag;struct _tuple15*val;};struct _union_YYSTYPE_YY30{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY31{int tag;struct Cyc_Parse_Abstractdeclarator val;};struct _union_YYSTYPE_YY32{int tag;_Bool val;};struct _union_YYSTYPE_YY33{int tag;enum Cyc_Absyn_Scope val;};struct _union_YYSTYPE_YY34{int tag;struct Cyc_Absyn_Datatypefield*val;};struct _union_YYSTYPE_YY35{int tag;struct Cyc_List_List*val;};struct _tuple21{struct Cyc_Absyn_Tqual f0;struct Cyc_Parse_Type_specifier f1;struct Cyc_List_List*f2;};struct _union_YYSTYPE_YY36{int tag;struct _tuple21 val;};struct _union_YYSTYPE_YY37{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY38{int tag;struct _tuple10*val;};struct _union_YYSTYPE_YY39{int tag;struct Cyc_List_List*val;};struct _tuple22{struct Cyc_List_List*f0;_Bool f1;struct Cyc_Absyn_VarargInfo*f2;void*f3;struct Cyc_List_List*f4;struct Cyc_List_List*f5;};struct _union_YYSTYPE_YY40{int tag;struct _tuple22*val;};struct _union_YYSTYPE_YY41{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY42{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY43{int tag;void*val;};struct _union_YYSTYPE_YY44{int tag;struct Cyc_Absyn_Kind*val;};struct _union_YYSTYPE_YY45{int tag;void*val;};struct _union_YYSTYPE_YY46{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY47{int tag;void*val;};struct _union_YYSTYPE_YY48{int tag;struct Cyc_Absyn_Enumfield*val;};struct _union_YYSTYPE_YY49{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY50{int tag;void*val;};struct _tuple23{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};struct _union_YYSTYPE_YY51{int tag;struct _tuple23*val;};struct _union_YYSTYPE_YY52{int tag;void*val;};struct _union_YYSTYPE_YY53{int tag;struct _tuple13*val;};struct _union_YYSTYPE_YY54{int tag;void*val;};struct _union_YYSTYPE_YY55{int tag;struct Cyc_List_List*val;};struct _tuple24{struct Cyc_List_List*f0;unsigned f1;};struct _union_YYSTYPE_YY56{int tag;struct _tuple24*val;};struct _union_YYSTYPE_YY57{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY58{int tag;void*val;};struct _union_YYSTYPE_YY59{int tag;void*val;};struct _union_YYSTYPE_YY60{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY61{int tag;struct Cyc_Absyn_Exp*val;};struct _tuple25{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct _union_YYSTYPE_YY62{int tag;struct _tuple25 val;};struct _union_YYSTYPE_YY63{int tag;void*val;};struct _tuple26{struct Cyc_List_List*f0;struct Cyc_List_List*f1;struct Cyc_List_List*f2;};struct _union_YYSTYPE_YY64{int tag;struct _tuple26*val;};struct _union_YYSTYPE_YY65{int tag;struct _tuple23*val;};struct _union_YYSTYPE_YY66{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY67{int tag;struct Cyc_List_List*val;};struct _tuple27{struct _fat_ptr f0;struct Cyc_Absyn_Exp*f1;};struct _union_YYSTYPE_YY68{int tag;struct _tuple27*val;};struct _union_YYSTYPE_YY69{int tag;const struct _CycFn*val;};struct _union_YYSTYPE_YY70{int tag;int val;};union Cyc_YYSTYPE{struct _union_YYSTYPE_YYINITIALSVAL YYINITIALSVAL;struct _union_YYSTYPE_Int_tok Int_tok;struct _union_YYSTYPE_Char_tok Char_tok;struct _union_YYSTYPE_String_tok String_tok;struct _union_YYSTYPE_QualId_tok QualId_tok;struct _union_YYSTYPE_Exp_tok Exp_tok;struct _union_YYSTYPE_Stmt_tok Stmt_tok;struct _union_YYSTYPE_YY1 YY1;struct _union_YYSTYPE_YY2 YY2;struct _union_YYSTYPE_YY3 YY3;struct _union_YYSTYPE_YY4 YY4;struct _union_YYSTYPE_YY5 YY5;struct _union_YYSTYPE_YY6 YY6;struct _union_YYSTYPE_YY7 YY7;struct _union_YYSTYPE_YY8 YY8;struct _union_YYSTYPE_YY9 YY9;struct _union_YYSTYPE_YY10 YY10;struct _union_YYSTYPE_YY11 YY11;struct _union_YYSTYPE_YY12 YY12;struct _union_YYSTYPE_YY13 YY13;struct _union_YYSTYPE_YY14 YY14;struct _union_YYSTYPE_YY15 YY15;struct _union_YYSTYPE_YY16 YY16;struct _union_YYSTYPE_YY17 YY17;struct _union_YYSTYPE_YY18 YY18;struct _union_YYSTYPE_YY19 YY19;struct _union_YYSTYPE_YY20 YY20;struct _union_YYSTYPE_YY21 YY21;struct _union_YYSTYPE_YY22 YY22;struct _union_YYSTYPE_YY23 YY23;struct _union_YYSTYPE_YY24 YY24;struct _union_YYSTYPE_YY25 YY25;struct _union_YYSTYPE_YY26 YY26;struct _union_YYSTYPE_YY27 YY27;struct _union_YYSTYPE_YY28 YY28;struct _union_YYSTYPE_YY29 YY29;struct _union_YYSTYPE_YY30 YY30;struct _union_YYSTYPE_YY31 YY31;struct _union_YYSTYPE_YY32 YY32;struct _union_YYSTYPE_YY33 YY33;struct _union_YYSTYPE_YY34 YY34;struct _union_YYSTYPE_YY35 YY35;struct _union_YYSTYPE_YY36 YY36;struct _union_YYSTYPE_YY37 YY37;struct _union_YYSTYPE_YY38 YY38;struct _union_YYSTYPE_YY39 YY39;struct _union_YYSTYPE_YY40 YY40;struct _union_YYSTYPE_YY41 YY41;struct _union_YYSTYPE_YY42 YY42;struct _union_YYSTYPE_YY43 YY43;struct _union_YYSTYPE_YY44 YY44;struct _union_YYSTYPE_YY45 YY45;struct _union_YYSTYPE_YY46 YY46;struct _union_YYSTYPE_YY47 YY47;struct _union_YYSTYPE_YY48 YY48;struct _union_YYSTYPE_YY49 YY49;struct _union_YYSTYPE_YY50 YY50;struct _union_YYSTYPE_YY51 YY51;struct _union_YYSTYPE_YY52 YY52;struct _union_YYSTYPE_YY53 YY53;struct _union_YYSTYPE_YY54 YY54;struct _union_YYSTYPE_YY55 YY55;struct _union_YYSTYPE_YY56 YY56;struct _union_YYSTYPE_YY57 YY57;struct _union_YYSTYPE_YY58 YY58;struct _union_YYSTYPE_YY59 YY59;struct _union_YYSTYPE_YY60 YY60;struct _union_YYSTYPE_YY61 YY61;struct _union_YYSTYPE_YY62 YY62;struct _union_YYSTYPE_YY63 YY63;struct _union_YYSTYPE_YY64 YY64;struct _union_YYSTYPE_YY65 YY65;struct _union_YYSTYPE_YY66 YY66;struct _union_YYSTYPE_YY67 YY67;struct _union_YYSTYPE_YY68 YY68;struct _union_YYSTYPE_YY69 YY69;struct _union_YYSTYPE_YY70 YY70;};struct Cyc_Yyltype{int timestamp;unsigned first_line;unsigned first_column;unsigned last_line;unsigned last_column;};extern char Cyc_Lexing_Error[6U];struct Cyc_Lexing_Error_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_Lexing_lexbuf{const struct _CycFn*refill_buff;void*refill_state;struct _fat_ptr lex_buffer;int lex_buffer_len;int lex_abs_pos;int lex_start_pos;int lex_curr_pos;int lex_last_pos;int lex_last_action;_Bool lex_eof_reached;};
# 82 "./cyclone/library/std/lexing.h"
extern struct _fat_ptr Cyc_Lexing_lexeme(struct Cyc_Lexing_lexbuf*);
extern char Cyc_Lexing_lexeme_char(struct Cyc_Lexing_lexbuf*,int);
extern int Cyc_Lexing_lexeme_start(struct Cyc_Lexing_lexbuf*);
extern int Cyc_Lexing_lexeme_end(struct Cyc_Lexing_lexbuf*);struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;size_t num_elmts;};
# 44 "./cyclone/library/std/xarray.h"
extern void*Cyc_Xarray_get(struct Cyc_Xarray_Xarray*,size_t);
# 53
extern struct Cyc_Xarray_Xarray*Cyc_Xarray_rcreate(struct _RegionHandle*,size_t,void*);
# 68
extern void Cyc_Xarray_add(struct Cyc_Xarray_Xarray*,void*);
# 71
extern size_t Cyc_Xarray_add_ind(struct Cyc_Xarray_Xarray*,void*);struct Cyc_Lex_Trie;struct _union_TrieChildren_Zero{int tag;int val;};struct _tuple28{int f0;struct Cyc_Lex_Trie*f1;};struct _union_TrieChildren_One{int tag;struct _tuple28 val;};struct _union_TrieChildren_Many{int tag;struct Cyc_Lex_Trie**val;};union Cyc_Lex_TrieChildren{struct _union_TrieChildren_Zero Zero;struct _union_TrieChildren_One One;struct _union_TrieChildren_Many Many;};
# 55 "cyclone/library/compiler/lex.cyl"
static union Cyc_Lex_TrieChildren Cyc_Lex_Zero (void){union Cyc_Lex_TrieChildren _T0;{union Cyc_Lex_TrieChildren _T1;_T1.Zero.tag= 1U;_T1.Zero.val= 0;_T0= _T1;}return _T0;}
# 57
static union Cyc_Lex_TrieChildren Cyc_Lex_One(int i,struct Cyc_Lex_Trie*t){union Cyc_Lex_TrieChildren _T0;{union Cyc_Lex_TrieChildren _T1;_T1.One.tag= 2U;_T1.One.val.f0= i;_T1.One.val.f1= t;_T0= _T1;}return _T0;}
# 59
static union Cyc_Lex_TrieChildren Cyc_Lex_Many(struct Cyc_Lex_Trie**ts){union Cyc_Lex_TrieChildren _T0;{union Cyc_Lex_TrieChildren _T1;_T1.Many.tag= 3U;_T1.Many.val= ts;_T0= _T1;}return _T0;}struct Cyc_Lex_Trie{union Cyc_Lex_TrieChildren children;int shared_str;};struct Cyc_Lex_DynTrie{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Lex_Trie*t;};struct Cyc_Lex_DynTrieSymbols{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Lex_Trie*t;struct Cyc_Xarray_Xarray*symbols;};struct Cyc_Lex_KeyWordInfo{int token_index;_Bool is_c_keyword;};struct Cyc_Lex_Ldecls{struct Cyc_Set_Set*typedefs;};static char _TmpG0[8U]="*bogus*";
# 89
static struct _fat_ptr Cyc_Lex_bogus_string={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 8U};
static struct _tuple2 Cyc_Lex_token_id_pair={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Lex_bogus_string};struct Cyc_Lex_PosInfo{struct Cyc_Lex_PosInfo*next;unsigned starting_line;struct _fat_ptr filename;struct _fat_ptr linenumpos;unsigned linenumpos_offset;};struct Cyc_Lex_Lines{struct Cyc_Lex_PosInfo*pos_info;int linenumber;struct _fat_ptr source;_Bool in_source;_Bool in_bound_header;};struct Cyc_Lex_State{struct Cyc_Session_Session*sess;struct Cyc_Lex_Lines*lines;int num_kws;struct _fat_ptr kw_nums;_Bool in_extern_c;struct Cyc_List_List*prev_extern_c;struct Cyc_Lex_DynTrieSymbols*ids_trie;struct Cyc_Lex_DynTrie*typedefs_trie;int comment_depth;union Cyc_Absyn_Cnst token_int;char token_char;struct _fat_ptr token_string;struct _tuple2*token_qvar;int runaway_start;struct _fat_ptr string_buffer;int string_pos;struct Cyc_Binding_NSCtxt*names;};
# 142
static _Bool Cyc_Lex_expand_specials=(_Bool)0;
void Cyc_Lex_enter_extern_c(struct Cyc_Lex_State*ls){struct Cyc_Lex_State*_T0;struct Cyc_Lex_State*_T1;struct Cyc_Lex_State*_T2;struct Cyc_List_List*_T3;unsigned _T4;struct Cyc_Lex_State*_T5;_Bool _T6;intptr_t _T7;struct Cyc_Lex_State*_T8;
struct Cyc_List_List*x=0;{
struct Cyc_List_List*_T9=x;_T0= ls;{struct Cyc_List_List*_TA=_T0->prev_extern_c;x= _TA;_T1= ls;_T1->prev_extern_c= _T9;}}_T2= ls;_T4= Cyc_Core_unique_qual;{struct Cyc_List_List*_T9=_aqual_malloc(_T4,sizeof(struct Cyc_List_List));_T5= ls;_T6= _T5->in_extern_c;_T7= (intptr_t)_T6;
_T9->hd= (void*)_T7;_T9->tl= x;_T3= (struct Cyc_List_List*)_T9;}_T2->prev_extern_c= _T3;_T8= ls;
_T8->in_extern_c= (_Bool)1;}
# 150
void Cyc_Lex_leave_extern_c(struct Cyc_Lex_State*ls){struct Cyc_Lex_State*_T0;struct Cyc_Lex_State*_T1;struct Cyc_Lex_State*_T2;struct Cyc_List_List*_T3;void*_T4;intptr_t _T5;struct Cyc_Lex_State*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;void*_T9;
struct Cyc_List_List*x=0;{
struct Cyc_List_List*_TA=x;_T0= ls;{struct Cyc_List_List*_TB=_T0->prev_extern_c;x= _TB;_T1= ls;_T1->prev_extern_c= _TA;}}_T2= ls;_T3= 
_check_null(x);_T4= _T3->hd;_T5= (intptr_t)_T4;_T2->in_extern_c= (_Bool)_T5;_T6= ls;_T7= x;
_T6->prev_extern_c= _T7->tl;_T8= x;_T9= (void*)_T8;
Cyc_Core_ufree(_T9);}
# 159
static void Cyc_Lex_err(struct Cyc_Lex_State*ls,struct _fat_ptr msg,struct Cyc_Lexing_lexbuf*lb){int _T0;struct Cyc_Lex_State*_T1;struct Cyc_Session_Session*_T2;struct Cyc_Warn_Context*_T3;unsigned _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;_T0= 
Cyc_Lexing_lexeme_start(lb);{unsigned s=(unsigned)_T0;_T1= ls;_T2= _T1->sess;_T3= _T2->diag;_T4= s;_T5= msg;_T6= _tag_fat(0U,sizeof(void*),0);
# 162
Cyc_Warn_error(_T3,_T4,_T5,_T6);}}
# 165
static void Cyc_Lex_runaway_err(struct Cyc_Lex_State*ls,struct _fat_ptr msg,struct Cyc_Lexing_lexbuf*lb){struct Cyc_Lex_State*_T0;int _T1;struct Cyc_Lex_State*_T2;struct Cyc_Session_Session*_T3;struct Cyc_Warn_Context*_T4;unsigned _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;_T0= ls;_T1= _T0->runaway_start;{
unsigned s=(unsigned)_T1;_T2= ls;_T3= _T2->sess;_T4= _T3->diag;_T5= s;_T6= msg;_T7= _tag_fat(0U,sizeof(void*),0);
# 168
Cyc_Warn_error(_T4,_T5,_T6,_T7);}}
# 171
static char Cyc_Lex_cnst2char(struct Cyc_Lex_State*ls,union Cyc_Absyn_Cnst cnst,struct Cyc_Lexing_lexbuf*lb){union Cyc_Absyn_Cnst _T0;struct _union_Cnst_Char_c _T1;unsigned _T2;union Cyc_Absyn_Cnst _T3;struct _union_Cnst_Int_c _T4;struct _tuple7 _T5;int _T6;char _T7;union Cyc_Absyn_Cnst _T8;struct _union_Cnst_Long_c _T9;struct _tuple8 _TA;long long _TB;char _TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_LongLong_c _TE;struct _tuple8 _TF;long long _T10;char _T11;union Cyc_Absyn_Cnst _T12;struct _union_Cnst_Char_c _T13;struct _tuple5 _T14;char _T15;struct Cyc_Lex_State*_T16;struct _fat_ptr _T17;struct Cyc_Lexing_lexbuf*_T18;char _T19;long long _T1A;int _T1B;_T0= cnst;_T1= _T0.Char_c;_T2= _T1.tag;switch(_T2){case 5: _T3= cnst;_T4= _T3.Int_c;_T5= _T4.val;_T1B= _T5.f1;{int i=_T1B;_T6= i;_T7= (char)_T6;
# 174
return _T7;}case 6: _T8= cnst;_T9= _T8.Long_c;_TA= _T9.val;_T1A= _TA.f1;{long long i=_T1A;_TB= i;_TC= (char)_TB;
# 176
return _TC;}case 7: _TD= cnst;_TE= _TD.LongLong_c;_TF= _TE.val;_T1A= _TF.f1;{long long i=_T1A;_T10= i;_T11= (char)_T10;
# 178
return _T11;}case 2: _T12= cnst;_T13= _T12.Char_c;_T14= _T13.val;_T19= _T14.f1;{char c=_T19;_T15= c;
# 180
return _T15;}default: _T16= ls;_T17= 
# 182
_tag_fat("couldn't convert constant to char!",sizeof(char),35U);_T18= lb;Cyc_Lex_err(_T16,_T17,_T18);
return'\000';};}struct _tuple29{struct _fat_ptr f0;short f1;_Bool f2;};static char _TmpG1[10U]="ALIASABLE";static char _TmpG2[8U]="alignof";static char _TmpG3[12U]="__alignof__";static char _TmpG4[8U]="aqual_t";static char _TmpG5[7U]="aquals";static char _TmpG6[14U]="__attribute__";static char _TmpG7[12U]="__attribute";static char _TmpG8[8U]="__asm__";static char _TmpG9[6U]="__asm";static char _TmpGA[7U]="assert";static char _TmpGB[4U]="asm";static char _TmpGC[9U]="abstract";static char _TmpGD[5U]="auto";static char _TmpGE[6U]="_Bool";static char _TmpGF[6U]="break";static char _TmpG10[18U]="__builtin_va_list";static char _TmpG11[7U]="calloc";static char _TmpG12[5U]="case";static char _TmpG13[6U]="catch";static char _TmpG14[5U]="char";static char _TmpG15[9U]="_Complex";static char _TmpG16[12U]="__complex__";static char _TmpG17[6U]="const";static char _TmpG18[10U]="__const__";static char _TmpG19[8U]="__const";static char _TmpG1A[9U]="continue";static char _TmpG1B[17U]="cyclone_override";static char _TmpG1C[9U]="datatype";static char _TmpG1D[8U]="default";static char _TmpG1E[3U]="do";static char _TmpG1F[7U]="double";static char _TmpG20[5U]="else";static char _TmpG21[5U]="enum";static char _TmpG22[7U]="export";static char _TmpG23[13U]="cyclone_hide";static char _TmpG24[14U]="__extension__";static char _TmpG25[7U]="extern";static char _TmpG26[9U]="fallthru";static char _TmpG27[6U]="float";static char _TmpG28[10U]="_Float128";static char _TmpG29[4U]="for";static char _TmpG2A[5U]="goto";static char _TmpG2B[3U]="if";static char _TmpG2C[7U]="inline";static char _TmpG2D[11U]="__inline__";static char _TmpG2E[9U]="__inline";static char _TmpG2F[4U]="int";static char _TmpG30[11U]="__int128_t";static char _TmpG31[11U]="__intptr_t";static char _TmpG32[12U]="__uint128_t";static char _TmpG33[12U]="__uintptr_t";static char _TmpG34[4U]="let";static char _TmpG35[5U]="long";static char _TmpG36[7U]="malloc";static char _TmpG37[10U]="namespace";static char _TmpG38[4U]="new";static char _TmpG39[10U]="_Noreturn";static char _TmpG3A[5U]="NULL";static char _TmpG3B[8U]="numelts";static char _TmpG3C[16U]="__noinference__";static char _TmpG3D[9U]="offsetof";static char _TmpG3E[20U]="__cyclone_port_on__";static char _TmpG3F[21U]="__cyclone_port_off__";static char _TmpG40[19U]="__cyclone_pragma__";static char _TmpG41[12U]="__ptrdiff_t";static char _TmpG42[8U]="qcalloc";static char _TmpG43[8U]="qmalloc";static char _TmpG44[5U]="qnew";static char _TmpG45[8U]="rcalloc";static char _TmpG46[7U]="REFCNT";static char _TmpG47[9U]="region_t";static char _TmpG48[7U]="region";static char _TmpG49[8U]="regions";static char _TmpG4A[9U]="register";static char _TmpG4B[9U]="restrict";static char _TmpG4C[11U]="__restrict";static char _TmpG4D[11U]="RESTRICTED";static char _TmpG4E[7U]="return";static char _TmpG4F[8U]="rmalloc";static char _TmpG50[15U]="rmalloc_inline";static char _TmpG51[9U]="rvmalloc";static char _TmpG52[5U]="rnew";static char _TmpG53[6U]="short";static char _TmpG54[7U]="signed";static char _TmpG55[11U]="__signed__";static char _TmpG56[9U]="__signed";static char _TmpG57[9U]="signed__";static char _TmpG58[9U]="__size_t";static char _TmpG59[7U]="sizeof";static char _TmpG5A[7U]="static";static char _TmpG5B[7U]="struct";static char _TmpG5C[7U]="switch";static char _TmpG5D[9U]="tagcheck";static char _TmpG5E[6U]="tagof";static char _TmpG5F[6U]="tag_t";static char _TmpG60[15U]="__tempest_on__";static char _TmpG61[16U]="__tempest_off__";static char _TmpG62[6U]="throw";static char _TmpG63[4U]="try";static char _TmpG64[8U]="typedef";static char _TmpG65[7U]="typeof";static char _TmpG66[11U]="__typeof__";static char _TmpG67[7U]="UNIQUE";static char _TmpG68[6U]="union";static char _TmpG69[9U]="unsigned";static char _TmpG6A[13U]="__unsigned__";static char _TmpG6B[6U]="using";static char _TmpG6C[8U]="valueof";static char _TmpG6D[10U]="valueof_t";static char _TmpG6E[5U]="void";static char _TmpG6F[9U]="volatile";static char _TmpG70[13U]="__volatile__";static char _TmpG71[6U]="while";
# 189
static struct _tuple29 Cyc_Lex_rw_array[113U]={{.f0={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 10U},.f1=343,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 8U},.f1=284,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 12U},.f1=284,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 8U},.f1=347,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 7U},.f1=370,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG6,(unsigned char*)_TmpG6,(unsigned char*)_TmpG6 + 14U},.f1=410,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG7,(unsigned char*)_TmpG7,(unsigned char*)_TmpG7 + 12U},.f1=410,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG8,(unsigned char*)_TmpG8,(unsigned char*)_TmpG8 + 8U},.f1=411,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG9,(unsigned char*)_TmpG9,(unsigned char*)_TmpG9 + 6U},.f1=411,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpGA,(unsigned char*)_TmpGA,(unsigned char*)_TmpGA + 7U},.f1=328,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpGB,(unsigned char*)_TmpGB,(unsigned char*)_TmpGB + 4U},.f1=411,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpGC,(unsigned char*)_TmpGC,(unsigned char*)_TmpGC + 9U},.f1=313,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpGD,(unsigned char*)_TmpGD,(unsigned char*)_TmpGD + 5U},.f1=258,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpGE,(unsigned char*)_TmpGE,(unsigned char*)_TmpGE + 6U},.f1=271,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpGF,(unsigned char*)_TmpGF,(unsigned char*)_TmpGF + 6U},.f1=295,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG10,(unsigned char*)_TmpG10,(unsigned char*)_TmpG10 + 18U},.f1=299,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG11,(unsigned char*)_TmpG11,(unsigned char*)_TmpG11 + 7U},.f1=324,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG12,(unsigned char*)_TmpG12,(unsigned char*)_TmpG12 + 5U},.f1=281,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG13,(unsigned char*)_TmpG13,(unsigned char*)_TmpG13 + 6U},.f1=307,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG14,(unsigned char*)_TmpG14,(unsigned char*)_TmpG14 + 5U},.f1=264,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG15,(unsigned char*)_TmpG15,(unsigned char*)_TmpG15 + 9U},.f1=301,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG16,(unsigned char*)_TmpG16,(unsigned char*)_TmpG16 + 12U},.f1=301,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG17,(unsigned char*)_TmpG17,(unsigned char*)_TmpG17 + 6U},.f1=276,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG18,(unsigned char*)_TmpG18,(unsigned char*)_TmpG18 + 10U},.f1=276,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG19,(unsigned char*)_TmpG19,(unsigned char*)_TmpG19 + 8U},.f1=276,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A + 9U},.f1=294,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B + 17U},.f1=309,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C + 9U},.f1=318,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D + 8U},.f1=282,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E + 3U},.f1=291,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F + 7U},.f1=273,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG20,(unsigned char*)_TmpG20,(unsigned char*)_TmpG20 + 5U},.f1=288,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG21,(unsigned char*)_TmpG21,(unsigned char*)_TmpG21 + 5U},.f1=297,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG22,(unsigned char*)_TmpG22,(unsigned char*)_TmpG22 + 7U},.f1=308,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG23,(unsigned char*)_TmpG23,(unsigned char*)_TmpG23 + 13U},.f1=310,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG24,(unsigned char*)_TmpG24,(unsigned char*)_TmpG24 + 14U},.f1=300,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG25,(unsigned char*)_TmpG25,(unsigned char*)_TmpG25 + 7U},.f1=261,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG26,(unsigned char*)_TmpG26,(unsigned char*)_TmpG26 + 9U},.f1=314,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG27,(unsigned char*)_TmpG27,(unsigned char*)_TmpG27 + 6U},.f1=268,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG28,(unsigned char*)_TmpG28,(unsigned char*)_TmpG28 + 10U},.f1=272,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG29,(unsigned char*)_TmpG29,(unsigned char*)_TmpG29 + 4U},.f1=292,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG2A,(unsigned char*)_TmpG2A,(unsigned char*)_TmpG2A + 5U},.f1=293,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG2B,(unsigned char*)_TmpG2B,(unsigned char*)_TmpG2B + 3U},.f1=287,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG2C,(unsigned char*)_TmpG2C,(unsigned char*)_TmpG2C + 7U},.f1=283,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG2D,(unsigned char*)_TmpG2D,(unsigned char*)_TmpG2D + 11U},.f1=283,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG2E,(unsigned char*)_TmpG2E,(unsigned char*)_TmpG2E + 9U},.f1=283,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG2F,(unsigned char*)_TmpG2F,(unsigned char*)_TmpG2F + 4U},.f1=266,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG30,(unsigned char*)_TmpG30,(unsigned char*)_TmpG30 + 11U},.f1=269,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG31,(unsigned char*)_TmpG31,(unsigned char*)_TmpG31 + 11U},.f1=331,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG32,(unsigned char*)_TmpG32,(unsigned char*)_TmpG32 + 12U},.f1=270,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG33,(unsigned char*)_TmpG33,(unsigned char*)_TmpG33 + 12U},.f1=332,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG34,(unsigned char*)_TmpG34,(unsigned char*)_TmpG34 + 4U},.f1=304,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG35,(unsigned char*)_TmpG35,(unsigned char*)_TmpG35 + 5U},.f1=267,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG36,(unsigned char*)_TmpG36,(unsigned char*)_TmpG36 + 7U},.f1=319,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG37,(unsigned char*)_TmpG37,(unsigned char*)_TmpG37 + 10U},.f1=316,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG38,(unsigned char*)_TmpG38,(unsigned char*)_TmpG38 + 4U},.f1=311,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG39,(unsigned char*)_TmpG39,(unsigned char*)_TmpG39 + 10U},.f1=302,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG3A,(unsigned char*)_TmpG3A,(unsigned char*)_TmpG3A + 5U},.f1=303,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG3B,(unsigned char*)_TmpG3B,(unsigned char*)_TmpG3B + 8U},.f1=348,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG3C,(unsigned char*)_TmpG3C,(unsigned char*)_TmpG3C + 16U},.f1=317,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG3D,(unsigned char*)_TmpG3D,(unsigned char*)_TmpG3D + 9U},.f1=286,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG3E,(unsigned char*)_TmpG3E,(unsigned char*)_TmpG3E + 20U},.f1=338,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG3F,(unsigned char*)_TmpG3F,(unsigned char*)_TmpG3F + 21U},.f1=339,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG40,(unsigned char*)_TmpG40,(unsigned char*)_TmpG40 + 19U},.f1=340,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG41,(unsigned char*)_TmpG41,(unsigned char*)_TmpG41 + 12U},.f1=334,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG42,(unsigned char*)_TmpG42,(unsigned char*)_TmpG42 + 8U},.f1=325,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG43,(unsigned char*)_TmpG43,(unsigned char*)_TmpG43 + 8U},.f1=323,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG44,(unsigned char*)_TmpG44,(unsigned char*)_TmpG44 + 5U},.f1=312,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG45,(unsigned char*)_TmpG45,(unsigned char*)_TmpG45 + 8U},.f1=326,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG46,(unsigned char*)_TmpG46,(unsigned char*)_TmpG46 + 7U},.f1=344,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG47,(unsigned char*)_TmpG47,(unsigned char*)_TmpG47 + 9U},.f1=329,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG48,(unsigned char*)_TmpG48,(unsigned char*)_TmpG48 + 7U},.f1=335,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG49,(unsigned char*)_TmpG49,(unsigned char*)_TmpG49 + 8U},.f1=337,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG4A,(unsigned char*)_TmpG4A,(unsigned char*)_TmpG4A + 9U},.f1=259,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG4B,(unsigned char*)_TmpG4B,(unsigned char*)_TmpG4B + 9U},.f1=278,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG4C,(unsigned char*)_TmpG4C,(unsigned char*)_TmpG4C + 11U},.f1=278,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG4D,(unsigned char*)_TmpG4D,(unsigned char*)_TmpG4D + 11U},.f1=345,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG4E,(unsigned char*)_TmpG4E,(unsigned char*)_TmpG4E + 7U},.f1=296,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG4F,(unsigned char*)_TmpG4F,(unsigned char*)_TmpG4F + 8U},.f1=320,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG50,(unsigned char*)_TmpG50,(unsigned char*)_TmpG50 + 15U},.f1=322,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG51,(unsigned char*)_TmpG51,(unsigned char*)_TmpG51 + 9U},.f1=321,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG52,(unsigned char*)_TmpG52,(unsigned char*)_TmpG52 + 5U},.f1=336,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG53,(unsigned char*)_TmpG53,(unsigned char*)_TmpG53 + 6U},.f1=265,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG54,(unsigned char*)_TmpG54,(unsigned char*)_TmpG54 + 7U},.f1=274,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG55,(unsigned char*)_TmpG55,(unsigned char*)_TmpG55 + 11U},.f1=274,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG56,(unsigned char*)_TmpG56,(unsigned char*)_TmpG56 + 9U},.f1=274,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG57,(unsigned char*)_TmpG57,(unsigned char*)_TmpG57 + 9U},.f1=274,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG58,(unsigned char*)_TmpG58,(unsigned char*)_TmpG58 + 9U},.f1=333,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG59,(unsigned char*)_TmpG59,(unsigned char*)_TmpG59 + 7U},.f1=285,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG5A,(unsigned char*)_TmpG5A,(unsigned char*)_TmpG5A + 7U},.f1=260,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG5B,(unsigned char*)_TmpG5B,(unsigned char*)_TmpG5B + 7U},.f1=279,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG5C,(unsigned char*)_TmpG5C,(unsigned char*)_TmpG5C + 7U},.f1=289,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG5D,(unsigned char*)_TmpG5D,(unsigned char*)_TmpG5D + 9U},.f1=352,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG5E,(unsigned char*)_TmpG5E,(unsigned char*)_TmpG5E + 6U},.f1=349,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG5F,(unsigned char*)_TmpG5F,(unsigned char*)_TmpG5F + 6U},.f1=330,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG60,(unsigned char*)_TmpG60,(unsigned char*)_TmpG60 + 15U},.f1=341,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG61,(unsigned char*)_TmpG61,(unsigned char*)_TmpG61 + 16U},.f1=342,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG62,(unsigned char*)_TmpG62,(unsigned char*)_TmpG62 + 6U},.f1=305,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG63,(unsigned char*)_TmpG63,(unsigned char*)_TmpG63 + 4U},.f1=306,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG64,(unsigned char*)_TmpG64,(unsigned char*)_TmpG64 + 8U},.f1=262,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG65,(unsigned char*)_TmpG65,(unsigned char*)_TmpG65 + 7U},.f1=298,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG66,(unsigned char*)_TmpG66,(unsigned char*)_TmpG66 + 11U},.f1=298,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG67,(unsigned char*)_TmpG67,(unsigned char*)_TmpG67 + 7U},.f1=346,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG68,(unsigned char*)_TmpG68,(unsigned char*)_TmpG68 + 6U},.f1=280,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG69,(unsigned char*)_TmpG69,(unsigned char*)_TmpG69 + 9U},.f1=275,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG6A,(unsigned char*)_TmpG6A,(unsigned char*)_TmpG6A + 13U},.f1=275,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG6B,(unsigned char*)_TmpG6B,(unsigned char*)_TmpG6B + 6U},.f1=315,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG6C,(unsigned char*)_TmpG6C,(unsigned char*)_TmpG6C + 8U},.f1=350,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG6D,(unsigned char*)_TmpG6D,(unsigned char*)_TmpG6D + 10U},.f1=351,.f2=(_Bool)0},{.f0={(unsigned char*)_TmpG6E,(unsigned char*)_TmpG6E,(unsigned char*)_TmpG6E + 5U},.f1=263,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG6F,(unsigned char*)_TmpG6F,(unsigned char*)_TmpG6F + 9U},.f1=277,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG70,(unsigned char*)_TmpG70,(unsigned char*)_TmpG70 + 13U},.f1=277,.f2=(_Bool)1},{.f0={(unsigned char*)_TmpG71,(unsigned char*)_TmpG71,(unsigned char*)_TmpG71 + 6U},.f1=290,.f2=(_Bool)1}};
# 305
static int Cyc_Lex_num_keywords(_Bool include_cyclone_keywords){unsigned _T0;size_t _T1;_Bool _T2;struct _tuple29*_T3;unsigned _T4;size_t _T5;struct _tuple29 _T6;_Bool _T7;int _T8;
int sum=0;{
# 308
unsigned i=0U;_TL4: _T0= i;_T1= (size_t)_T0;if(_T1 < 113U)goto _TL2;else{goto _TL3;}
_TL2: _T2= include_cyclone_keywords;if(_T2)goto _TL7;else{goto _TL8;}_TL8: _T3= Cyc_Lex_rw_array;_T4= i;_T5= (size_t)_T4;_T6= _T3[_T5];_T7= _T6.f2;if(_T7)goto _TL7;else{goto _TL5;}
_TL7: sum= sum + 1;goto _TL6;_TL5: _TL6:
# 308
 i= i + 1;goto _TL4;_TL3:;}_T8= sum;
# 311
return _T8;}
# 317
static int Cyc_Lex_do_possible_qualifier(struct Cyc_Lexing_lexbuf*lexbuf){struct Cyc_Lexing_lexbuf*_T0;struct _fat_ptr _T1;struct Cyc_Lexing_lexbuf*_T2;int _T3;ptrdiff_t _T4;struct _fat_ptr _T5;ptrdiff_t _T6;struct Cyc_Lexing_lexbuf*_T7;int _T8;struct Cyc_Lexing_lexbuf*_T9;int _TA;int _TB;int _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;int _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;size_t _T13;int _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;size_t _T17;int _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;size_t _T1B;int _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;size_t _T1F;int _T20;struct _fat_ptr _T21;struct _fat_ptr _T22;size_t _T23;int _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;size_t _T27;int _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;size_t _T2B;int _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;size_t _T2F;int _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;size_t _T33;int _T34;struct _fat_ptr _T35;struct _fat_ptr _T36;size_t _T37;int _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;size_t _T3B;int _T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;size_t _T3F;int _T40;struct _fat_ptr _T41;struct _fat_ptr _T42;size_t _T43;int _T44;struct _fat_ptr _T45;struct _fat_ptr _T46;size_t _T47;int _T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;size_t _T4B;int _T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;size_t _T4F;int _T50;struct _fat_ptr _T51;struct _fat_ptr _T52;size_t _T53;int _T54;struct _fat_ptr _T55;struct _fat_ptr _T56;size_t _T57;int _T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;size_t _T5B;int _T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;size_t _T5F;int _T60;struct _fat_ptr _T61;struct _fat_ptr _T62;size_t _T63;int _T64;struct Cyc_Lexing_lexbuf*_T65;struct Cyc_Lexing_lexbuf*_T66;int _T67;_T0= lexbuf;_T1= _T0->lex_buffer;_T2= lexbuf;_T3= _T2->lex_start_pos;_T4= (ptrdiff_t)_T3;_T5= 
_fat_ptr_plus(_T1,sizeof(char),_T4);_T6= (ptrdiff_t)1;{struct _fat_ptr b=_fat_ptr_plus(_T5,sizeof(char),_T6);_T7= lexbuf;_T8= _T7->lex_curr_pos;_T9= lexbuf;_TA= _T9->lex_start_pos;_TB= _TA + 1;_TC= _T8 - _TB;{
unsigned len=(unsigned)_TC;_TD= b;_TE= _check_fat_subscript(_TD,sizeof(char),0U);_TF= (const char*)_TE;{
# 321
char _T68=*_TF;_T10= (int)_T68;switch(_T10){case 116:
# 323
 if(len!=6U)goto _TLA;_T11= b;_T12= _tag_fat("tagged",sizeof(char),7U);_T13= (size_t)6U;_T14= Cyc_strncmp(_T11,_T12,_T13);if(_T14!=0)goto _TLA;
return 366;_TLA:
 if(len!=4U)goto _TLC;_T15= b;_T16= _tag_fat("thin",sizeof(char),5U);_T17= (size_t)4U;_T18= Cyc_strncmp(_T15,_T16,_T17);if(_T18!=0)goto _TLC;
return 354;_TLC:
 if(len!=6U)goto _TLE;_T19= b;_T1A= _tag_fat("throws",sizeof(char),7U);_T1B= (size_t)6U;_T1C= Cyc_strncmp(_T19,_T1A,_T1B);if(_T1C!=0)goto _TLE;
return 361;_TLE: goto _LL0;case 110:
# 331
 if(len!=7U)goto _TL10;_T1D= b;_T1E= _tag_fat("notnull",sizeof(char),8U);_T1F= (size_t)7U;_T20= Cyc_strncmp(_T1D,_T1E,_T1F);if(_T20!=0)goto _TL10;
return 356;_TL10:
 if(len!=7U)goto _TL12;_T21= b;_T22= _tag_fat("numelts",sizeof(char),8U);_T23= (size_t)7U;_T24= Cyc_strncmp(_T21,_T22,_T23);if(_T24!=0)goto _TL12;
return 353;_TL12:
 if(len!=8U)goto _TL14;_T25= b;_T26= _tag_fat("nullable",sizeof(char),9U);_T27= (size_t)8U;_T28= Cyc_strncmp(_T25,_T26,_T27);if(_T28!=0)goto _TL14;
return 357;_TL14:
 if(len!=10U)goto _TL16;_T29= b;_T2A= _tag_fat("nozeroterm",sizeof(char),11U);_T2B= (size_t)10U;_T2C= Cyc_strncmp(_T29,_T2A,_T2B);if(_T2C!=0)goto _TL16;
return 364;_TL16: goto _LL0;case 122:
# 341
 if(len!=8U)goto _TL18;_T2D= b;_T2E= _tag_fat("zeroterm",sizeof(char),9U);_T2F= (size_t)8U;_T30= Cyc_strncmp(_T2D,_T2E,_T2F);if(_T30!=0)goto _TL18;
return 365;_TL18: goto _LL0;case 101:
# 345
 if(len!=6U)goto _TL1A;_T31= b;_T32= _tag_fat("effect",sizeof(char),7U);_T33= (size_t)6U;_T34= Cyc_strncmp(_T31,_T32,_T33);if(_T34!=0)goto _TL1A;
return 360;_TL1A:
 if(len!=7U)goto _TL1C;_T35= b;_T36= _tag_fat("ensures",sizeof(char),8U);_T37= (size_t)7U;_T38= Cyc_strncmp(_T35,_T36,_T37);if(_T38!=0)goto _TL1C;
return 359;_TL1C:
 if(len!=10U)goto _TL1E;_T39= b;_T3A= _tag_fat("extensible",sizeof(char),11U);_T3B= (size_t)10U;_T3C= Cyc_strncmp(_T39,_T3A,_T3B);if(_T3C!=0)goto _TL1E;
return 372;_TL1E: goto _LL0;case 99:
# 353
 if(len!=6U)goto _TL20;_T3D= b;_T3E= _tag_fat("checks",sizeof(char),7U);_T3F= (size_t)6U;_T40= Cyc_strncmp(_T3D,_T3E,_T3F);if(_T40!=0)goto _TL20;
return 371;_TL20: goto _LL0;case 114:
# 357
 if(len!=8U)goto _TL22;_T41= b;_T42= _tag_fat("requires",sizeof(char),9U);_T43= (size_t)8U;_T44= Cyc_strncmp(_T41,_T42,_T43);if(_T44!=0)goto _TL22;
return 358;_TL22:
 if(len!=6U)goto _TL24;_T45= b;_T46= _tag_fat("region",sizeof(char),7U);_T47= (size_t)6U;_T48= Cyc_strncmp(_T45,_T46,_T47);if(_T48!=0)goto _TL24;
return 363;_TL24: goto _LL0;case 102:
# 363
 if(len!=3U)goto _TL26;_T49= b;_T4A= _tag_fat("fat",sizeof(char),4U);_T4B= (size_t)3U;_T4C= Cyc_strncmp(_T49,_T4A,_T4B);if(_T4C!=0)goto _TL26;
return 355;_TL26: goto _LL0;case 97:
# 367
 if(len!=5U)goto _TL28;_T4D= b;_T4E= _tag_fat("aqual",sizeof(char),6U);_T4F= (size_t)5U;_T50= Cyc_strncmp(_T4D,_T4E,_T4F);if(_T50!=0)goto _TL28;
return 369;_TL28:
 if(len!=6U)goto _TL2A;_T51= b;_T52= _tag_fat("assert",sizeof(char),7U);_T53= (size_t)6U;_T54= Cyc_strncmp(_T51,_T52,_T53);if(_T54!=0)goto _TL2A;
return 367;_TL2A:
 if(len!=8U)goto _TL2C;_T55= b;_T56= _tag_fat("assert__",sizeof(char),9U);_T57= (size_t)8U;_T58= Cyc_strncmp(_T55,_T56,_T57);if(_T58!=0)goto _TL2C;
return 367;_TL2C:
 if(len!=12U)goto _TL2E;_T59= b;_T5A= _tag_fat("assert_false",sizeof(char),13U);_T5B= (size_t)12U;_T5C= Cyc_strncmp(_T59,_T5A,_T5B);if(_T5C!=0)goto _TL2E;
return 368;_TL2E:
 if(len!=12U)goto _TL30;_T5D= b;_T5E= _tag_fat("autoreleased",sizeof(char),13U);_T5F= (size_t)12U;_T60= Cyc_strncmp(_T5D,_T5E,_T5F);if(_T60!=0)goto _TL30;
return 373;_TL30: goto _LL0;case 115:
# 379
 if(len!=6U)goto _TL32;_T61= b;_T62= _tag_fat("subset",sizeof(char),7U);_T63= (size_t)6U;_T64= Cyc_strncmp(_T61,_T62,_T63);if(_T64!=0)goto _TL32;
return 362;_TL32: goto _LL0;default: goto _LL0;}_LL0:;}_T65= lexbuf;_T66= lexbuf;_T67= _T66->lex_start_pos;
# 385
_T65->lex_curr_pos= _T67 + 1;
return 64;}}}
# 390
static struct Cyc_Lex_Trie*Cyc_Lex_empty_trie(struct _RegionHandle*d,int dummy){struct Cyc_Lex_Trie*_T0;struct _RegionHandle*_T1;_T1= d;{struct Cyc_Lex_Trie*_T2=_region_malloc(_T1,0U,sizeof(struct Cyc_Lex_Trie));({__typeof__(Cyc_Lex_Zero())_T3=Cyc_Lex_Zero();_T2->children= _T3;});_T2->shared_str= 0;_T0= (struct Cyc_Lex_Trie*)_T2;}return _T0;}
# 396
static int Cyc_Lex_trie_char(int c){int _T0;int _T1;int _T2;
# 398
if(c!=92)goto _TL34;
return 37;_TL34:
 if(c < 95)goto _TL36;_T0= c - 58;
return _T0;_TL36:
 if(c <= 64)goto _TL38;_T1= c - 55;
return _T1;_TL38: _T2= c - 48;
return _T2;}
# 407
static struct Cyc_Lex_Trie*Cyc_Lex_trie_lookup(struct _RegionHandle*r,struct Cyc_Lex_Trie*t,struct _fat_ptr buff,int offset,unsigned len){struct _fat_ptr _T0;int _T1;ptrdiff_t _T2;unsigned _T3;size_t _T4;struct _fat_ptr _T5;size_t _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_Lex_Trie*_T9;struct _union_TrieChildren_One _TA;unsigned _TB;struct _union_TrieChildren_Many _TC;struct _fat_ptr _TD;unsigned _TE;size_t _TF;unsigned char*_T10;const char*_T11;char _T12;int _T13;struct Cyc_Lex_Trie**_T14;int _T15;size_t _T16;char*_T17;struct Cyc_Lex_Trie**_T18;struct Cyc_Lex_Trie*_T19;struct Cyc_Lex_Trie**_T1A;int _T1B;size_t _T1C;struct Cyc_Lex_Trie*_T1D;struct _RegionHandle*_T1E;struct Cyc_Lex_Trie**_T1F;int _T20;size_t _T21;struct _union_TrieChildren_One _T22;struct _tuple28 _T23;struct _union_TrieChildren_One _T24;struct _tuple28 _T25;int _T26;struct _fat_ptr _T27;unsigned _T28;size_t _T29;unsigned char*_T2A;const char*_T2B;char _T2C;int _T2D;struct Cyc_Lex_Trie**_T2E;struct Cyc_Lex_Trie**_T2F;struct _RegionHandle*_T30;unsigned _T31;size_t _T32;struct Cyc_Lex_Trie**_T33;int _T34;size_t _T35;char*_T36;struct Cyc_Lex_Trie**_T37;struct _fat_ptr _T38;unsigned char*_T39;const char*_T3A;unsigned _T3B;size_t _T3C;char _T3D;int _T3E;struct Cyc_Lex_Trie**_T3F;int _T40;size_t _T41;char*_T42;struct Cyc_Lex_Trie**_T43;struct Cyc_Lex_Trie*_T44;struct _RegionHandle*_T45;struct Cyc_Lex_Trie*_T46;struct Cyc_Lex_Trie**_T47;int _T48;size_t _T49;struct _RegionHandle*_T4A;struct Cyc_Lex_Trie*_T4B;struct Cyc_Lex_Trie*_T4C;struct Cyc_Lex_Trie*_T4D;struct _fat_ptr _T4E;unsigned _T4F;size_t _T50;unsigned char*_T51;const char*_T52;char _T53;int _T54;struct Cyc_Lex_Trie*_T55;struct Cyc_Lex_Trie*_T56;struct Cyc_Lex_Trie*_T57;
# 409
unsigned i=0U;_T0= buff;_T1= offset;_T2= (ptrdiff_t)_T1;
# 411
buff= _fat_ptr_plus(_T0,sizeof(char),_T2);_T3= len;_T4= (size_t)_T3;_T5= buff;_T6= 
_get_fat_size(_T5,sizeof(char));if(_T4 < _T6)goto _TL3A;else{goto _TL3C;}
_TL3C: _T7= _tag_fat("array bounds in trie_lookup",sizeof(char),28U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T7,_T8);goto _TL3B;_TL3A: _TL3B:
 _TL3D: if(i < len)goto _TL3E;else{goto _TL3F;}
_TL3E: _T9= _check_null(t);{union Cyc_Lex_TrieChildren _T58=_T9->children;struct Cyc_Lex_Trie*_T59;int _T5A;struct Cyc_Lex_Trie**_T5B;_TA= _T58.One;_TB= _TA.tag;switch(_TB){case 3: _TC= _T58.Many;_T5B= _TC.val;{struct Cyc_Lex_Trie**arr=_T5B;_TD= buff;_TE= i;_TF= (size_t)_TE;_T10= _check_fat_subscript(_TD,sizeof(char),_TF);_T11= (const char*)_T10;_T12= *_T11;_T13= (int)_T12;{
# 418
int ch=Cyc_Lex_trie_char(_T13);_T14= arr;_T15= ch;_T16= (size_t)_T15;_T17= _check_known_subscript_notnull(_T14,65U,sizeof(struct Cyc_Lex_Trie*),_T16);_T18= (struct Cyc_Lex_Trie**)_T17;_T19= *_T18;
if(_T19!=0)goto _TL41;_T1A= arr;_T1B= ch;_T1C= (size_t)_T1B;_T1E= r;{struct Cyc_Lex_Trie*_T5C=_region_malloc(_T1E,0U,sizeof(struct Cyc_Lex_Trie));
({__typeof__(Cyc_Lex_Zero())_T5D=Cyc_Lex_Zero();_T5C->children= _T5D;});_T5C->shared_str= 0;_T1D= (struct Cyc_Lex_Trie*)_T5C;}_T1A[_T1C]= _T1D;goto _TL42;_TL41: _TL42: _T1F= arr;_T20= ch;_T21= (size_t)_T20;
t= _T1F[_T21];
i= i + 1;goto _LL0;}}case 2: _T22= _T58.One;_T23= _T22.val;_T5A= _T23.f0;_T24= _T58.One;_T25= _T24.val;_T59= _T25.f1;{int one_ch=_T5A;struct Cyc_Lex_Trie*one_trie=_T59;_T26= one_ch;_T27= buff;_T28= i;_T29= (size_t)_T28;_T2A= _check_fat_subscript(_T27,sizeof(char),_T29);_T2B= (const char*)_T2A;_T2C= *_T2B;_T2D= (int)_T2C;
# 426
if(_T26!=_T2D)goto _TL43;
t= one_trie;goto _TL44;
# 429
_TL43:{size_t _T5C=65U;_T30= r;_T31= _check_times(_T5C,sizeof(struct Cyc_Lex_Trie*));{struct Cyc_Lex_Trie**_T5D=_region_malloc(_T30,0U,_T31);{size_t _T5E=_T5C;size_t j;j= 0;_TL48: if(j < _T5E)goto _TL46;else{goto _TL47;}_TL46: _T32= j;_T5D[_T32]= 0;j= j + 1;goto _TL48;_TL47:;}_T2F= (struct Cyc_Lex_Trie**)_T5D;}_T2E= _T2F;}{struct Cyc_Lex_Trie**arr=_T2E;_T33= arr;_T34= 
Cyc_Lex_trie_char(one_ch);_T35= (size_t)_T34;_T36= _check_known_subscript_notnull(_T33,65U,sizeof(struct Cyc_Lex_Trie*),_T35);_T37= (struct Cyc_Lex_Trie**)_T36;*_T37= one_trie;_T38= buff;_T39= _T38.curr;_T3A= (const char*)_T39;_T3B= i;_T3C= (size_t)_T3B;_T3D= _T3A[_T3C];_T3E= (int)_T3D;{
int ch=Cyc_Lex_trie_char(_T3E);_T3F= arr;_T40= ch;_T41= (size_t)_T40;_T42= _check_known_subscript_notnull(_T3F,65U,sizeof(struct Cyc_Lex_Trie*),_T41);_T43= (struct Cyc_Lex_Trie**)_T42;_T45= r;{struct Cyc_Lex_Trie*_T5C=_region_malloc(_T45,0U,sizeof(struct Cyc_Lex_Trie));
({__typeof__(Cyc_Lex_Zero())_T5D=Cyc_Lex_Zero();_T5C->children= _T5D;});_T5C->shared_str= 0;_T44= (struct Cyc_Lex_Trie*)_T5C;}*_T43= _T44;_T46= t;
({__typeof__(Cyc_Lex_Many(arr))_T5C=Cyc_Lex_Many(arr);_T46->children= _T5C;});_T47= arr;_T48= ch;_T49= (size_t)_T48;
t= _T47[_T49];}}_TL44:
# 436
 i= i + 1;goto _LL0;}default:
# 440
 _TL49: if(i < len)goto _TL4A;else{goto _TL4B;}
_TL4A:{struct Cyc_Lex_Trie*next;_T4A= r;next= _region_malloc(_T4A,0U,sizeof(struct Cyc_Lex_Trie));_T4B= next;({__typeof__(Cyc_Lex_Zero())_T5C=Cyc_Lex_Zero();_T4B->children= _T5C;});_T4C= next;_T4C->shared_str= 0;_T4D= t;_T4E= buff;_T4F= i;_T50= (size_t)_T4F;_T51= _check_fat_subscript(_T4E,sizeof(char),_T50);_T52= (const char*)_T51;_T53= *_T52;_T54= (int)_T53;_T55= next;
({__typeof__(Cyc_Lex_One(_T54,_T55))_T5C=Cyc_Lex_One(_T54,_T55);_T4D->children= _T5C;});
i= i + 1;
t= next;}goto _TL49;_TL4B: _T56= t;
# 446
return _T56;}_LL0:;}goto _TL3D;_TL3F: _T57= t;
# 448
return _T57;}struct _tuple30{struct Cyc_Lex_Trie*f0;struct Cyc_Xarray_Xarray*f1;struct _fat_ptr f2;int f3;int f4;};
# 451
static int Cyc_Lex_str_index_body(struct _RegionHandle*d,struct _tuple30*env){struct _tuple30*_T0;struct _RegionHandle*_T1;struct Cyc_Lex_Trie*_T2;struct _fat_ptr _T3;int _T4;int _T5;unsigned _T6;struct Cyc_Lex_Trie*_T7;int _T8;int _T9;size_t _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;int _TE;ptrdiff_t _TF;struct _fat_ptr _T10;int _T11;size_t _T12;struct Cyc_Xarray_Xarray*_T13;struct _fat_ptr*_T14;struct _fat_ptr _T15;void*_T16;size_t _T17;struct Cyc_Lex_Trie*_T18;struct Cyc_Lex_Trie*_T19;int _T1A;_T0= env;{
# 453
struct _tuple30 _T1B=*_T0;int _T1C;int _T1D;struct _fat_ptr _T1E;struct Cyc_Xarray_Xarray*_T1F;struct Cyc_Lex_Trie*_T20;_T20= _T1B.f0;_T1F= _T1B.f1;_T1E= _T1B.f2;_T1D= _T1B.f3;_T1C= _T1B.f4;{struct Cyc_Lex_Trie*tree=_T20;struct Cyc_Xarray_Xarray*symbols=_T1F;struct _fat_ptr buff=_T1E;int offset=_T1D;int len=_T1C;_T1= d;_T2= tree;_T3= buff;_T4= offset;_T5= len;_T6= (unsigned)_T5;{
struct Cyc_Lex_Trie*t=Cyc_Lex_trie_lookup(_T1,_T2,_T3,_T4,_T6);_T7= 
# 456
_check_null(t);_T8= _T7->shared_str;if(_T8!=0)goto _TL4C;_T9= len + 1;_TA= (size_t)_T9;{
struct _fat_ptr newstr=Cyc_Core_new_string(_TA);_TB= newstr;_TC= 
_fat_ptr_decrease_size(_TB,sizeof(char),1U);_TD= buff;_TE= offset;_TF= (ptrdiff_t)_TE;_T10= _fat_ptr_plus(_TD,sizeof(char),_TF);_T11= len;_T12= (size_t)_T11;Cyc_zstrncpy(_TC,_T10,_T12);_T13= symbols;{struct _fat_ptr*_T21=_cycalloc(sizeof(struct _fat_ptr));_T15= newstr;
*_T21= _T15;_T14= (struct _fat_ptr*)_T21;}_T16= (void*)_T14;_T17= Cyc_Xarray_add_ind(_T13,_T16);{int ans=(int)_T17;_T18= t;
_T18->shared_str= ans;}}goto _TL4D;_TL4C: _TL4D: _T19= t;_T1A= _T19->shared_str;
# 462
return _T1A;}}}}struct _tuple30;static int Cyc_Lex_str_index_body(struct _RegionHandle*,struct _tuple30*);static void*Cyc_Lex_str_index_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Lex_str_index_body((struct _RegionHandle*)a0,(struct _tuple30*)a1));}static const struct _CycFn Cyc_Lex_str_index_body__fn={(void(*)(void))Cyc_Lex_str_index_body__entry,(void(*)(void))Cyc_Lex_str_index_body};
# 465
static int Cyc_Lex_str_index(struct Cyc_Lex_State*ls,struct _fat_ptr buff,int offset,int len){struct Cyc_Lex_State*_T0;struct Cyc_Lex_State*_T1;struct Cyc_Lex_DynTrieSymbols*_T2;struct _tuple30 _T3;struct Cyc_Core_DynamicRegion*_T4;struct _tuple30*_T5;void*_T6;const struct _CycFn*_T7;void*_T8;intptr_t _T9;struct Cyc_Lex_DynTrieSymbols*_TA;struct Cyc_Lex_DynTrieSymbols _TB;struct Cyc_Lex_State*_TC;struct Cyc_Lex_State*_TD;int _TE;
struct Cyc_Lex_DynTrieSymbols*idt=0;{
# 468
struct Cyc_Lex_DynTrieSymbols*_TF=idt;_T0= ls;{struct Cyc_Lex_DynTrieSymbols*_T10=_T0->ids_trie;idt= _T10;_T1= ls;_T1->ids_trie= _TF;}}_T2= 
_check_null(idt);{struct Cyc_Lex_DynTrieSymbols _TF=*_T2;struct Cyc_Xarray_Xarray*_T10;struct Cyc_Lex_Trie*_T11;struct Cyc_Core_DynamicRegion*_T12;_T12= _TF.dyn;_T11= _TF.t;_T10= _TF.symbols;{struct Cyc_Core_DynamicRegion*dyn=_T12;struct Cyc_Lex_Trie*t=_T11;struct Cyc_Xarray_Xarray*symbols=_T10;{struct _tuple30 _T13;
_T13.f0= t;_T13.f1= symbols;_T13.f2= buff;_T13.f3= offset;_T13.f4= len;_T3= _T13;}{struct _tuple30 env=_T3;_T4= dyn;_T5= & env;_T6= (void*)_T5;_T7= & Cyc_Lex_str_index_body__fn;_T8= Cyc_Core_open_region(_T4,_T6,_T7);_T9= (intptr_t)_T8;{
int res=(int)_T9;_TA= idt;{struct Cyc_Lex_DynTrieSymbols _T13;
_T13.dyn= dyn;_T13.t= t;_T13.symbols= symbols;_TB= _T13;}*_TA= _TB;{
struct Cyc_Lex_DynTrieSymbols*_T13=idt;_TC= ls;{struct Cyc_Lex_DynTrieSymbols*_T14=_TC->ids_trie;idt= _T14;_TD= ls;_TD->ids_trie= _T13;}}_TE= res;
return _TE;}}}}}
# 477
static int Cyc_Lex_str_index_lbuf(struct Cyc_Lex_State*ls,struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lex_State*_T0;struct Cyc_Lexing_lexbuf*_T1;struct _fat_ptr _T2;struct Cyc_Lexing_lexbuf*_T3;int _T4;struct Cyc_Lexing_lexbuf*_T5;int _T6;struct Cyc_Lexing_lexbuf*_T7;int _T8;int _T9;int _TA;_T0= ls;_T1= lbuf;_T2= _T1->lex_buffer;_T3= lbuf;_T4= _T3->lex_start_pos;_T5= lbuf;_T6= _T5->lex_curr_pos;_T7= lbuf;_T8= _T7->lex_start_pos;_T9= _T6 - _T8;_TA= 
Cyc_Lex_str_index(_T0,_T2,_T4,_T9);return _TA;}struct _tuple31{struct Cyc_Lex_Trie*f0;struct _fat_ptr f1;};
# 482
static int Cyc_Lex_insert_typedef_body(struct _RegionHandle*h,struct _tuple31*arg){struct _tuple31*_T0;struct _RegionHandle*_T1;struct Cyc_Lex_Trie*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;size_t _T5;int _T6;int _T7;unsigned _T8;struct Cyc_Lex_Trie*_T9;_T0= arg;{
struct _tuple31 _TA=*_T0;struct _fat_ptr _TB;struct Cyc_Lex_Trie*_TC;_TC= _TA.f0;_TB= _TA.f1;{struct Cyc_Lex_Trie*t=_TC;struct _fat_ptr s=_TB;_T1= h;_T2= t;_T3= s;_T4= s;_T5= 
_get_fat_size(_T4,sizeof(char));_T6= (int)_T5;_T7= _T6 - 1;_T8= (unsigned)_T7;{struct Cyc_Lex_Trie*t_node=Cyc_Lex_trie_lookup(_T1,_T2,_T3,0,_T8);_T9= 
_check_null(t_node);_T9->shared_str= 1;
return 0;}}}}struct _tuple31;static int Cyc_Lex_insert_typedef_body(struct _RegionHandle*,struct _tuple31*);static void*Cyc_Lex_insert_typedef_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Lex_insert_typedef_body((struct _RegionHandle*)a0,(struct _tuple31*)a1));}static const struct _CycFn Cyc_Lex_insert_typedef_body__fn={(void(*)(void))Cyc_Lex_insert_typedef_body__entry,(void(*)(void))Cyc_Lex_insert_typedef_body};
# 489
static void Cyc_Lex_insert_typedef(struct Cyc_Lex_State*ls,struct _fat_ptr*sptr){struct _fat_ptr*_T0;struct Cyc_Lex_State*_T1;struct Cyc_Lex_State*_T2;struct Cyc_Lex_DynTrie*_T3;struct _tuple31 _T4;struct Cyc_Core_DynamicRegion*_T5;struct _tuple31*_T6;struct _tuple31*_T7;void*_T8;const struct _CycFn*_T9;struct Cyc_Lex_DynTrie*_TA;struct Cyc_Lex_DynTrie _TB;struct Cyc_Lex_State*_TC;struct Cyc_Lex_State*_TD;_T0= sptr;{
struct _fat_ptr s=*_T0;
struct Cyc_Lex_DynTrie*tdefs=0;{
# 493
struct Cyc_Lex_DynTrie*_TE=tdefs;_T1= ls;{struct Cyc_Lex_DynTrie*_TF=_T1->typedefs_trie;tdefs= _TF;_T2= ls;_T2->typedefs_trie= _TE;}}_T3= 
_check_null(tdefs);{struct Cyc_Lex_DynTrie _TE=*_T3;struct Cyc_Lex_Trie*_TF;struct Cyc_Core_DynamicRegion*_T10;_T10= _TE.dyn;_TF= _TE.t;{struct Cyc_Core_DynamicRegion*dyn=_T10;struct Cyc_Lex_Trie*t=_TF;{struct _tuple31 _T11;
_T11.f0= t;_T11.f1= s;_T4= _T11;}{struct _tuple31 env=_T4;_T5= dyn;_T6= & env;_T7= (struct _tuple31*)_T6;_T8= (void*)_T7;_T9= & Cyc_Lex_insert_typedef_body__fn;Cyc_Core_open_region(_T5,_T8,_T9);_TA= tdefs;{struct Cyc_Lex_DynTrie _T11;
# 497
_T11.dyn= dyn;_T11.t= t;_TB= _T11;}*_TA= _TB;{
struct Cyc_Lex_DynTrie*_T11=tdefs;_TC= ls;{struct Cyc_Lex_DynTrie*_T12=_TC->typedefs_trie;tdefs= _T12;_TD= ls;_TD->typedefs_trie= _T11;}}
return;}}}}}struct _tuple32{struct Cyc_Lex_Trie*f0;struct Cyc_Xarray_Xarray*f1;int f2;};
# 502
static struct _fat_ptr*Cyc_Lex_get_symbol_body(struct _RegionHandle*dyn,struct _tuple32*env){struct _tuple32*_T0;struct Cyc_Xarray_Xarray*_T1;int _T2;size_t _T3;void*_T4;struct _fat_ptr*_T5;_T0= env;{
# 505
struct _tuple32 _T6=*_T0;int _T7;struct Cyc_Xarray_Xarray*_T8;struct Cyc_Lex_Trie*_T9;_T9= _T6.f0;_T8= _T6.f1;_T7= _T6.f2;{struct Cyc_Lex_Trie*t=_T9;struct Cyc_Xarray_Xarray*symbols=_T8;int symbol_num=_T7;_T1= symbols;_T2= symbol_num;_T3= (size_t)_T2;_T4= Cyc_Xarray_get(_T1,_T3);_T5= (struct _fat_ptr*)_T4;
return _T5;}}}struct _tuple32;static struct _fat_ptr*Cyc_Lex_get_symbol_body(struct _RegionHandle*,struct _tuple32*);static void*Cyc_Lex_get_symbol_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Lex_get_symbol_body((struct _RegionHandle*)a0,(struct _tuple32*)a1);}static const struct _CycFn Cyc_Lex_get_symbol_body__fn={(void(*)(void))Cyc_Lex_get_symbol_body__entry,(void(*)(void))Cyc_Lex_get_symbol_body};
# 509
static struct _fat_ptr*Cyc_Lex_get_symbol(struct Cyc_Lex_State*ls,int symbol_num){struct Cyc_Lex_State*_T0;struct Cyc_Lex_State*_T1;struct Cyc_Lex_DynTrieSymbols*_T2;struct _tuple32 _T3;struct Cyc_Core_DynamicRegion*_T4;struct _tuple32*_T5;void*_T6;const struct _CycFn*_T7;void*_T8;struct Cyc_Lex_DynTrieSymbols*_T9;struct Cyc_Lex_DynTrieSymbols _TA;struct Cyc_Lex_State*_TB;struct Cyc_Lex_State*_TC;struct _fat_ptr*_TD;
struct Cyc_Lex_DynTrieSymbols*idt=0;{
# 512
struct Cyc_Lex_DynTrieSymbols*_TE=idt;_T0= ls;{struct Cyc_Lex_DynTrieSymbols*_TF=_T0->ids_trie;idt= _TF;_T1= ls;_T1->ids_trie= _TE;}}_T2= 
_check_null(idt);{struct Cyc_Lex_DynTrieSymbols _TE=*_T2;struct Cyc_Xarray_Xarray*_TF;struct Cyc_Lex_Trie*_T10;struct Cyc_Core_DynamicRegion*_T11;_T11= _TE.dyn;_T10= _TE.t;_TF= _TE.symbols;{struct Cyc_Core_DynamicRegion*dyn=_T11;struct Cyc_Lex_Trie*t=_T10;struct Cyc_Xarray_Xarray*symbols=_TF;{struct _tuple32 _T12;
_T12.f0= t;_T12.f1= symbols;_T12.f2= symbol_num;_T3= _T12;}{struct _tuple32 env=_T3;_T4= dyn;_T5= & env;_T6= (void*)_T5;_T7= & Cyc_Lex_get_symbol_body__fn;_T8= Cyc_Core_open_region(_T4,_T6,_T7);{
struct _fat_ptr*res=(struct _fat_ptr*)_T8;_T9= idt;{struct Cyc_Lex_DynTrieSymbols _T12;
_T12.dyn= dyn;_T12.t= t;_T12.symbols= symbols;_TA= _T12;}*_T9= _TA;{
struct Cyc_Lex_DynTrieSymbols*_T12=idt;_TB= ls;{struct Cyc_Lex_DynTrieSymbols*_T13=_TB->ids_trie;idt= _T13;_TC= ls;_TC->ids_trie= _T12;}}_TD= res;
return _TD;}}}}}
# 529
static int Cyc_Lex_int_of_char(char c){char _T0;int _T1;char _T2;int _T3;char _T4;int _T5;int _T6;char _T7;int _T8;char _T9;int _TA;char _TB;int _TC;int _TD;int _TE;char _TF;int _T10;char _T11;int _T12;char _T13;int _T14;int _T15;int _T16;struct Cyc_Core_Invalid_argument_exn_struct*_T17;void*_T18;_T0= c;_T1= (int)_T0;
if(48 > _T1)goto _TL4E;_T2= c;_T3= (int)_T2;if(_T3 > 57)goto _TL4E;_T4= c;_T5= (int)_T4;_T6= _T5 - 48;
return _T6;_TL4E: _T7= c;_T8= (int)_T7;
if(97 > _T8)goto _TL50;_T9= c;_TA= (int)_T9;if(_TA > 102)goto _TL50;_TB= c;_TC= (int)_TB;_TD= 10 + _TC;_TE= _TD - 97;
return _TE;_TL50: _TF= c;_T10= (int)_TF;
if(65 > _T10)goto _TL52;_T11= c;_T12= (int)_T11;if(_T12 > 70)goto _TL52;_T13= c;_T14= (int)_T13;_T15= 10 + _T14;_T16= _T15 - 65;
return _T16;_TL52:{struct Cyc_Core_Invalid_argument_exn_struct*_T19=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T19->tag= Cyc_Core_Invalid_argument;
({__typeof__(_tag_fat("string to integer conversion",sizeof(char),29U))_T1A=_tag_fat("string to integer conversion",sizeof(char),29U);_T19->f1= _T1A;});_T17= (struct Cyc_Core_Invalid_argument_exn_struct*)_T19;}_T18= (void*)_T17;_rethrow(_T18);}
# 543
static union Cyc_Absyn_Cnst Cyc_Lex_intconst(struct Cyc_Lex_State*ls,struct Cyc_Lexing_lexbuf*lbuf,int start,int end,int base){struct Cyc_Lexing_lexbuf*_T0;int _T1;struct Cyc_Lexing_lexbuf*_T2;struct _fat_ptr _T3;int _T4;ptrdiff_t _T5;struct Cyc_Lexing_lexbuf*_T6;int _T7;int _T8;struct _fat_ptr _T9;int _TA;size_t _TB;unsigned char*_TC;char*_TD;char _TE;int _TF;char _T10;int _T11;char _T12;int _T13;char _T14;int _T15;_Bool _T16;struct _fat_ptr _T17;int _T18;size_t _T19;unsigned char*_T1A;char*_T1B;char _T1C;int _T1D;unsigned long long _T1E;unsigned long long _T1F;int _T20;unsigned long long _T21;unsigned long long _T22;struct Cyc_Lex_State*_T23;struct _fat_ptr _T24;struct Cyc_Lexing_lexbuf*_T25;union Cyc_Absyn_Cnst _T26;unsigned long long _T27;int _T28;unsigned long long _T29;unsigned long long _T2A;unsigned long long _T2B;int _T2C;_Bool _T2D;int _T2E;_Bool _T2F;unsigned long long _T30;int _T31;union Cyc_Absyn_Cnst _T32;_Bool _T33;unsigned long long _T34;int _T35;union Cyc_Absyn_Cnst _T36;_Bool _T37;unsigned long long _T38;long long _T39;union Cyc_Absyn_Cnst _T3A;_Bool _T3B;unsigned long long _T3C;long long _T3D;union Cyc_Absyn_Cnst _T3E;_Bool _T3F;unsigned long long _T40;unsigned long long _T41;unsigned long long _T42;long long _T43;union Cyc_Absyn_Cnst _T44;unsigned long long _T45;long long _T46;union Cyc_Absyn_Cnst _T47;_T0= lbuf;_T1= _T0->lex_start_pos;
start= start + _T1;_T2= lbuf;_T3= _T2->lex_buffer;_T4= start;_T5= (ptrdiff_t)_T4;{
struct _fat_ptr buff=_fat_ptr_plus(_T3,sizeof(char),_T5);_T6= lbuf;_T7= _T6->lex_curr_pos;_T8= end;{
int end2=_T7 - _T8;
int len=end2 - start;
# 549
int longs=0;
_Bool is_unsigned=(_Bool)0;
_TL54: if(len >= 1)goto _TL55;else{goto _TL56;}
_TL55: _T9= buff;_TA= len - 1;_TB= (size_t)_TA;_TC= _check_fat_subscript(_T9,sizeof(char),_TB);_TD= (char*)_TC;{char c=*_TD;_TE= c;_TF= (int)_TE;
if(_TF==108)goto _TL59;else{goto _TL5A;}_TL5A: _T10= c;_T11= (int)_T10;if(_T11==76)goto _TL59;else{goto _TL57;}_TL59: if(longs >= 2)goto _TL57;
longs= longs + 1;goto _TL58;
_TL57: _T12= c;_T13= (int)_T12;if(_T13==117)goto _TL5D;else{goto _TL5E;}_TL5E: _T14= c;_T15= (int)_T14;if(_T15==85)goto _TL5D;else{goto _TL5B;}_TL5D: _T16= is_unsigned;if(_T16)goto _TL5B;else{goto _TL5F;}
_TL5F: is_unsigned= (_Bool)1;goto _TL5C;
# 558
_TL5B: goto _TL56;_TL5C: _TL58:
 len= len + -1;}goto _TL54;_TL56: {
# 562
unsigned long long max=0ULL;
unsigned long long n=0ULL;
max= ~ max;{
int i=0;_TL63: if(i < len)goto _TL61;else{goto _TL62;}
_TL61: _T17= buff;_T18= i;_T19= (size_t)_T18;_T1A= _check_fat_subscript(_T17,sizeof(char),_T19);_T1B= (char*)_T1A;_T1C= *_T1B;_T1D= Cyc_Lex_int_of_char(_T1C);{unsigned long long d=(unsigned long long)_T1D;_T1E= n;_T1F= max - d;_T20= base;_T21= (unsigned long long)_T20;_T22= _T1F / _T21;
if(_T1E <= _T22)goto _TL64;_T23= ls;_T24= 
_tag_fat("integer constant too large",sizeof(char),27U);_T25= lbuf;Cyc_Lex_err(_T23,_T24,_T25);_T26= 
Cyc_Absyn_Int_c(2U,0);return _T26;_TL64: _T27= n;_T28= base;_T29= (unsigned long long)_T28;_T2A= _T27 * _T29;_T2B= d;
# 571
n= _T2A + _T2B;}
# 565
i= i + 1;goto _TL63;_TL62:;}_T2D= is_unsigned;
# 575
if(!_T2D)goto _TL66;_T2C= 1;goto _TL67;_TL66: _T2C= base!=10;_TL67: {_Bool may_be_unsigned=(_Bool)_T2C;_T2E= !is_unsigned;{
_Bool signed_ok=(_Bool)_T2E;
if(longs!=0)goto _TL68;_T2F= signed_ok;
if(!_T2F)goto _TL6A;if(n > 2147483647ULL)goto _TL6A;_T30= n;_T31= (int)_T30;_T32= 
Cyc_Absyn_Int_c(2U,_T31);return _T32;_TL6A: _T33= may_be_unsigned;
if(!_T33)goto _TL6C;if(n > 4294967295ULL)goto _TL6C;_T34= n;_T35= (int)_T34;_T36= 
Cyc_Absyn_Int_c(1U,_T35);return _T36;_TL6C: goto _TL69;_TL68: _TL69:
# 583
 if(longs!=1)goto _TL6E;_T37= signed_ok;
if(!_T37)goto _TL70;if(n > 2147483647ULL)goto _TL70;_T38= n;_T39= (long long)_T38;_T3A= 
Cyc_Absyn_Long_c(2U,_T39);return _T3A;_TL70: _T3B= may_be_unsigned;
if(!_T3B)goto _TL72;if(n > 4294967295ULL)goto _TL72;_T3C= n;_T3D= (long long)_T3C;_T3E= 
Cyc_Absyn_Long_c(1U,_T3D);return _T3E;_TL72: goto _TL6F;_TL6E: _TL6F: _T3F= signed_ok;
# 589
if(!_T3F)goto _TL74;_T40= n;_T41= max >> 1;if(_T40 > _T41)goto _TL74;_T42= n;_T43= (long long)_T42;_T44= 
Cyc_Absyn_LongLong_c(2U,_T43);return _T44;_TL74: _T45= n;_T46= (long long)_T45;_T47= 
Cyc_Absyn_LongLong_c(1U,_T46);return _T47;}}}}}}
# 596
static void Cyc_Lex_store_string_char(struct Cyc_Lex_State*ls,char c){struct Cyc_Lex_State*_T0;struct _fat_ptr _T1;size_t _T2;int _T3;struct Cyc_Lex_State*_T4;int _T5;int _T6;struct Cyc_Lex_State*_T7;int _T8;int _T9;struct _fat_ptr _TA;int _TB;size_t _TC;char*_TD;unsigned _TE;size_t _TF;int _T10;size_t _T11;size_t _T12;struct Cyc_Lex_State*_T13;struct _fat_ptr _T14;size_t _T15;unsigned char*_T16;char*_T17;size_t _T18;struct Cyc_Lex_State*_T19;struct Cyc_Lex_State*_T1A;struct _fat_ptr _T1B;struct Cyc_Lex_State*_T1C;int _T1D;size_t _T1E;unsigned char*_T1F;char*_T20;size_t _T21;unsigned char*_T22;char*_T23;struct Cyc_Lex_State*_T24;_T0= ls;_T1= _T0->string_buffer;_T2= 
_get_fat_size(_T1,sizeof(char));_T3= (int)_T2;{int sz=_T3 - 1;_T4= ls;_T5= _T4->string_pos;_T6= sz;
# 599
if(_T5 < _T6)goto _TL76;{
int newsz=sz;
_TL78: _T7= ls;_T8= _T7->string_pos;_T9= newsz;if(_T8 >= _T9)goto _TL79;else{goto _TL7A;}
_TL79: newsz= newsz * 2;goto _TL78;_TL7A: _TB= newsz;_TC= (size_t)_TB;{size_t _T25=_TC + 1U;_TE= _check_times(_T25,sizeof(char));{char*_T26=_cycalloc_atomic(_TE);{size_t _T27=_T25 - 1U;size_t i;i= 0;_TL7E: if(i < _T27)goto _TL7C;else{goto _TL7D;}_TL7C: _TF= i;_T10= sz;_T11= (size_t)_T10;
# 604
if(_TF >= _T11)goto _TL7F;_T12= i;_T13= ls;_T14= _T13->string_buffer;_T15= i;_T16= _check_fat_subscript(_T14,sizeof(char),_T15);_T17= (char*)_T16;_T26[_T12]= *_T17;goto _TL80;_TL7F: _T18= i;_T26[_T18]= '\000';_TL80: i= i + 1;goto _TL7E;_TL7D: _T26[_T27]= 0;}_TD= (char*)_T26;}_TA= 
# 603
_tag_fat(_TD,sizeof(char),_T25);}{struct _fat_ptr str=_TA;_T19= ls;
# 606
_T19->string_buffer= str;}}goto _TL77;_TL76: _TL77: _T1A= ls;_T1B= _T1A->string_buffer;_T1C= ls;_T1D= _T1C->string_pos;_T1E= (size_t)_T1D;{struct _fat_ptr _T25=_fat_ptr_plus(_T1B,sizeof(char),_T1E);_T1F= _check_fat_subscript(_T25,sizeof(char),0U);_T20= (char*)_T1F;{char _T26=*_T20;char _T27=c;_T21= _get_fat_size(_T25,sizeof(char));if(_T21!=1U)goto _TL81;if(_T26!=0)goto _TL81;if(_T27==0)goto _TL81;_throw_arraybounds();goto _TL82;_TL81: _TL82: _T22= _T25.curr;_T23= (char*)_T22;*_T23= _T27;}}_T24= ls;
# 609
_T24->string_pos= _T24->string_pos + 1;}}
# 612
static void Cyc_Lex_store_string(struct Cyc_Lex_State*ls,struct _fat_ptr s){struct Cyc_Lex_State*_T0;struct _fat_ptr _T1;unsigned char*_T2;const char*_T3;const char*_T4;size_t _T5;char _T6;
size_t sz=Cyc_strlen(s);
# 615
size_t i=(size_t)0U;_TL86: if(i < sz)goto _TL84;else{goto _TL85;}
_TL84: _T0= ls;_T1= s;_T2= _T1.curr;_T3= (const char*)_T2;_T4= _check_null(_T3);_T5= i;_T6= _T4[_T5];Cyc_Lex_store_string_char(_T0,_T6);
# 615
i= i + 1;goto _TL86;_TL85:;}
# 619
static struct _fat_ptr Cyc_Lex_get_stored_string(struct Cyc_Lex_State*ls){struct Cyc_Lex_State*_T0;struct _fat_ptr _T1;size_t _T2;struct Cyc_Lex_State*_T3;int _T4;size_t _T5;struct Cyc_Lex_State*_T6;struct _fat_ptr _T7;_T0= ls;_T1= _T0->string_buffer;_T2= (size_t)0U;_T3= ls;_T4= _T3->string_pos;_T5= (size_t)_T4;{
struct _fat_ptr str=Cyc_substring(_T1,_T2,_T5);_T6= ls;
# 622
_T6->string_pos= 0;_T7= str;
return _T7;}}extern int Cyc_zstrptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_zstrptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_zstrptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_zstrptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_zstrptrcmp__entry,(void(*)(void))Cyc_zstrptrcmp};
# 632
static struct Cyc_Lex_Ldecls*Cyc_Lex_mk_empty_ldecls(_Bool ignore){struct Cyc_Lex_Ldecls*_T0;const struct _CycFn*_T1;{struct Cyc_Lex_Ldecls*_T2=_cycalloc(sizeof(struct Cyc_Lex_Ldecls));_T1= & Cyc_zstrptrcmp__fn;({__typeof__(Cyc_Set_empty(_T1))_T3=Cyc_Set_empty(_T1);_T2->typedefs= _T3;});_T0= (struct Cyc_Lex_Ldecls*)_T2;}return _T0;}static void Cyc_Lex_insert_typedef(struct Cyc_Lex_State*,struct _fat_ptr*);static void Cyc_Lex_insert_typedef__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Lex_insert_typedef((struct Cyc_Lex_State*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Lex_insert_typedef__fn={(void(*)(void))Cyc_Lex_insert_typedef__entry,(void(*)(void))Cyc_Lex_insert_typedef};static struct Cyc_Lex_Trie*Cyc_Lex_empty_trie(struct _RegionHandle*,int);static void*Cyc_Lex_empty_trie__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Lex_empty_trie((struct _RegionHandle*)a0,(int)((intptr_t)a1));}static const struct _CycFn Cyc_Lex_empty_trie__fn={(void(*)(void))Cyc_Lex_empty_trie__entry,(void(*)(void))Cyc_Lex_empty_trie};
# 634
static void Cyc_Lex_recompute_typedefs(struct Cyc_Lex_State*ls){struct Cyc_Lex_State*_T0;struct Cyc_Lex_State*_T1;struct Cyc_Lex_DynTrie*_T2;struct Cyc_Core_DynamicRegion*_T3;intptr_t _T4;void*_T5;const struct _CycFn*_T6;void*_T7;struct Cyc_Lex_DynTrie*_T8;struct Cyc_Lex_DynTrie _T9;struct Cyc_Lex_State*_TA;struct Cyc_Lex_State*_TB;struct Cyc_Lex_State*_TC;struct Cyc_Binding_NSCtxt*_TD;struct Cyc_List_List*_TE;int*_TF;int _T10;struct Cyc_Lex_State*_T11;struct Cyc_Binding_NSCtxt*_T12;struct Cyc_Dict_Dict _T13;struct Cyc_List_List*_T14;void*_T15;void*_T16;const struct _CycFn*_T17;struct Cyc_Lex_State*_T18;void*_T19;struct Cyc_Lex_Ldecls*_T1A;struct Cyc_Set_Set*_T1B;struct Cyc_List_List*_T1C;
# 636
struct Cyc_Lex_DynTrie*tdefs=0;{
# 638
struct Cyc_Lex_DynTrie*_T1D=tdefs;_T0= ls;{struct Cyc_Lex_DynTrie*_T1E=_T0->typedefs_trie;tdefs= _T1E;_T1= ls;_T1->typedefs_trie= _T1D;}}_T2= 
_check_null(tdefs);{struct Cyc_Lex_DynTrie _T1D=*_T2;struct Cyc_Lex_Trie*_T1E;struct Cyc_Core_DynamicRegion*_T1F;_T1F= _T1D.dyn;_T1E= _T1D.t;{struct Cyc_Core_DynamicRegion*dyn=_T1F;struct Cyc_Lex_Trie*t=_T1E;
Cyc_Core_free_ukey(dyn);{
struct Cyc_Core_NewDynamicRegion _T20=Cyc_Core__new_ukey(0U,"internal-error","internal-error",0);struct Cyc_Core_DynamicRegion*_T21;_T21= _T20.key;{struct Cyc_Core_DynamicRegion*dyn2=_T21;_T3= dyn2;_T4= (intptr_t)0;_T5= (void*)_T4;_T6= & Cyc_Lex_empty_trie__fn;_T7= Cyc_Core_open_region(_T3,_T5,_T6);{
struct Cyc_Lex_Trie*t2=(struct Cyc_Lex_Trie*)_T7;_T8= tdefs;{struct Cyc_Lex_DynTrie _T22;
_T22.dyn= dyn2;_T22.t= t2;_T9= _T22;}*_T8= _T9;_TA= ls;{
struct Cyc_Lex_DynTrie*_T22=_TA->typedefs_trie;struct Cyc_Lex_DynTrie*_T23=tdefs;_TB= ls;_TB->typedefs_trie= _T23;tdefs= _T22;}_TC= ls;_TD= _TC->names;{
# 647
struct Cyc_List_List*as=_TD->availables;_TL8A: if(as!=0)goto _TL88;else{goto _TL89;}
_TL88: _TE= as;{void*_T22=_TE->hd;struct Cyc_List_List*_T23;_TF= (int*)_T22;_T10= *_TF;if(_T10!=1)goto _TL8B;{struct Cyc_Binding_Using_Binding_NSDirective_struct*_T24=(struct Cyc_Binding_Using_Binding_NSDirective_struct*)_T22;_T23= _T24->f1;}{struct Cyc_List_List*ns=_T23;_T23= ns;goto _LLA;}_TL8B:{struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T24=(struct Cyc_Binding_Namespace_Binding_NSDirective_struct*)_T22;_T23= _T24->f1;}_LLA:{struct Cyc_List_List*ns=_T23;_T11= ls;_T12= _T11->names;_T13= _T12->ns_data;_T14= ns;_T15= (void*)_T14;_T16= Cyc_Dict_lookup(_T13,_T15);{
# 652
struct Cyc_Lex_Ldecls*ts=(struct Cyc_Lex_Ldecls*)_T16;_T17= & Cyc_Lex_insert_typedef__fn;_T18= ls;_T19= (void*)_T18;_T1A= ts;_T1B= _T1A->typedefs;
Cyc_Set_iter_c(_T17,_T19,_T1B);goto _LL6;}}_LL6:;}_T1C= as;
# 647
as= _T1C->tl;goto _TL8A;_TL89:;}}}}}}}
# 660
static _Bool Cyc_Lex_is_typedef_in_namespace(struct Cyc_Lex_State*ls,struct Cyc_List_List*ns,struct _fat_ptr*v){struct Cyc_Lex_State*_T0;struct Cyc_Binding_NSCtxt*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List**_T3;_Bool _T4;_Bool _T5;struct Cyc_Lex_State*_T6;struct Cyc_Binding_NSCtxt*_T7;struct Cyc_Dict_Dict _T8;struct Cyc_List_List*_T9;void*_TA;void*_TB;struct Cyc_Lex_Ldecls*_TC;struct Cyc_Set_Set*_TD;struct _fat_ptr*_TE;void*_TF;_Bool _T10;
struct Cyc_List_List*ans=0;_T0= ls;_T1= _T0->names;_T2= ns;_T3= & ans;_T4= 
Cyc_Binding_find_rel_ns(_T1,_T2,_T3);if(_T4)goto _TL8D;else{goto _TL8F;}
_TL8F: _T5= (_Bool)0;return _T5;_TL8D: _T6= ls;_T7= _T6->names;_T8= _T7->ns_data;_T9= ans;_TA= (void*)_T9;_TB= Cyc_Dict_lookup(_T8,_TA);{
struct Cyc_Lex_Ldecls*ts=(struct Cyc_Lex_Ldecls*)_TB;_TC= ts;_TD= _TC->typedefs;_TE= v;_TF= (void*)_TE;_T10= 
# 666
Cyc_Set_member(_TD,_TF);return _T10;}}struct _tuple33{struct Cyc_List_List*f0;struct Cyc_Lex_Trie*f1;struct _fat_ptr f2;};
# 669
static _Bool Cyc_Lex_is_typedef_body(struct _RegionHandle*d,struct _tuple33*env){struct _tuple33*_T0;struct _fat_ptr _T1;size_t _T2;int _T3;struct Cyc_Lex_Trie*_T4;struct _union_TrieChildren_One _T5;unsigned _T6;_Bool _T7;struct _union_TrieChildren_One _T8;struct _tuple28 _T9;struct _union_TrieChildren_One _TA;struct _tuple28 _TB;int _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;int _T10;size_t _T11;char _T12;int _T13;_Bool _T14;struct _union_TrieChildren_One _T15;struct _tuple28 _T16;struct _union_TrieChildren_Many _T17;struct Cyc_Lex_Trie**_T18;struct _fat_ptr _T19;int _T1A;size_t _T1B;unsigned char*_T1C;const char*_T1D;char _T1E;int _T1F;int _T20;size_t _T21;char*_T22;struct Cyc_Lex_Trie**_T23;_Bool _T24;struct Cyc_Lex_Trie*_T25;int _T26;_Bool _T27;_T0= env;{
# 671
struct _tuple33 _T28=*_T0;struct _fat_ptr _T29;struct Cyc_Lex_Trie*_T2A;struct Cyc_List_List*_T2B;_T2B= _T28.f0;_T2A= _T28.f1;_T29= _T28.f2;{struct Cyc_List_List*ns=_T2B;struct Cyc_Lex_Trie*t=_T2A;struct _fat_ptr s=_T29;_T1= s;_T2= 
_get_fat_size(_T1,sizeof(char));_T3= (int)_T2;{int len=_T3 - 1;{
int i=0;_TL93: if(i < len)goto _TL91;else{goto _TL92;}
_TL91: _T4= _check_null(t);{union Cyc_Lex_TrieChildren _T2C=_T4->children;struct Cyc_Lex_Trie**_T2D;struct Cyc_Lex_Trie*_T2E;int _T2F;_T5= _T2C.One;_T6= _T5.tag;switch(_T6){case 1: _T7= (_Bool)0;
# 676
return _T7;case 2: _T8= _T2C.One;_T9= _T8.val;_T2F= _T9.f0;_TA= _T2C.One;_TB= _TA.val;_T2E= _TB.f1;_TC= (int)_T2F;_TD= s;_TE= _TD.curr;_TF= (const char*)_TE;_T10= i;_T11= (size_t)_T10;_T12= _TF[_T11];_T13= (int)_T12;if(_TC==_T13)goto _TL95;{int one_ch=_T2F;struct Cyc_Lex_Trie*one_trie=_T2E;_T14= (_Bool)0;
# 678
return _T14;}_TL95: _T15= _T2C.One;_T16= _T15.val;_T2E= _T16.f1;{struct Cyc_Lex_Trie*one_trie=_T2E;
# 680
t= one_trie;goto _LL3;}default: _T17= _T2C.Many;_T2D= _T17.val;{struct Cyc_Lex_Trie**arr=_T2D;_T18= arr;_T19= s;_T1A= i;_T1B= (size_t)_T1A;_T1C= _check_fat_subscript(_T19,sizeof(char),_T1B);_T1D= (const char*)_T1C;_T1E= *_T1D;_T1F= (int)_T1E;_T20= 
# 683
Cyc_Lex_trie_char(_T1F);_T21= (size_t)_T20;_T22= _check_known_subscript_notnull(_T18,65U,sizeof(struct Cyc_Lex_Trie*),_T21);_T23= (struct Cyc_Lex_Trie**)_T22;{struct Cyc_Lex_Trie*next=*_T23;
if(next!=0)goto _TL97;_T24= (_Bool)0;
return _T24;_TL97:
 t= next;goto _LL3;}}}_LL3:;}
# 673
i= i + 1;goto _TL93;_TL92:;}_T25= 
# 689
_check_null(t);_T26= _T25->shared_str;_T27= (_Bool)_T26;return _T27;}}}}struct _tuple33;static _Bool Cyc_Lex_is_typedef_body(struct _RegionHandle*,struct _tuple33*);static void*Cyc_Lex_is_typedef_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Lex_is_typedef_body((struct _RegionHandle*)a0,(struct _tuple33*)a1));}static const struct _CycFn Cyc_Lex_is_typedef_body__fn={(void(*)(void))Cyc_Lex_is_typedef_body__entry,(void(*)(void))Cyc_Lex_is_typedef_body};
# 692
static _Bool Cyc_Lex_is_typedef(struct Cyc_Lex_State*ls,struct Cyc_List_List*ns,struct _fat_ptr*v){_Bool _T0;struct _fat_ptr*_T1;struct Cyc_Lex_State*_T2;struct Cyc_Lex_State*_T3;struct Cyc_Lex_DynTrie*_T4;struct _tuple33 _T5;struct Cyc_Core_DynamicRegion*_T6;struct _tuple33*_T7;struct _tuple33*_T8;void*_T9;const struct _CycFn*_TA;void*_TB;intptr_t _TC;struct Cyc_Lex_DynTrie*_TD;struct Cyc_Lex_DynTrie _TE;struct Cyc_Lex_State*_TF;struct Cyc_Lex_State*_T10;_Bool _T11;
if(ns==0)goto _TL99;_T0= 
Cyc_Lex_is_typedef_in_namespace(ls,ns,v);return _T0;_TL99: _T1= v;{
# 697
struct _fat_ptr s=*_T1;
struct Cyc_Lex_DynTrie*tdefs=0;{
struct Cyc_Lex_DynTrie*_T12=tdefs;_T2= ls;{struct Cyc_Lex_DynTrie*_T13=_T2->typedefs_trie;tdefs= _T13;_T3= ls;_T3->typedefs_trie= _T12;}}_T4= 
_check_null(tdefs);{struct Cyc_Lex_DynTrie _T12=*_T4;struct Cyc_Lex_Trie*_T13;struct Cyc_Core_DynamicRegion*_T14;_T14= _T12.dyn;_T13= _T12.t;{struct Cyc_Core_DynamicRegion*dyn=_T14;struct Cyc_Lex_Trie*t=_T13;{struct _tuple33 _T15;
_T15.f0= ns;_T15.f1= t;_T15.f2= s;_T5= _T15;}{struct _tuple33 env=_T5;_T6= dyn;_T7= & env;_T8= (struct _tuple33*)_T7;_T9= (void*)_T8;_TA= & Cyc_Lex_is_typedef_body__fn;_TB= Cyc_Core_open_region(_T6,_T9,_TA);_TC= (intptr_t)_TB;{
_Bool res=(_Bool)_TC;_TD= tdefs;{struct Cyc_Lex_DynTrie _T15;
_T15.dyn= dyn;_T15.t= t;_TE= _T15;}*_TD= _TE;{
struct Cyc_Lex_DynTrie*_T15=tdefs;_TF= ls;{struct Cyc_Lex_DynTrie*_T16=_TF->typedefs_trie;tdefs= _T16;_T10= ls;_T10->typedefs_trie= _T15;}}_T11= res;
return _T11;}}}}}}static struct Cyc_Lex_Ldecls*Cyc_Lex_mk_empty_ldecls(_Bool);static void*Cyc_Lex_mk_empty_ldecls__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Lex_mk_empty_ldecls((_Bool)((intptr_t)a0));}static const struct _CycFn Cyc_Lex_mk_empty_ldecls__fn={(void(*)(void))Cyc_Lex_mk_empty_ldecls__entry,(void(*)(void))Cyc_Lex_mk_empty_ldecls};
# 708
void Cyc_Lex_enter_namespace(struct Cyc_Lex_State*ls,struct _fat_ptr*s){struct Cyc_Lex_State*_T0;struct Cyc_Binding_NSCtxt*_T1;struct _fat_ptr*_T2;_Bool _T3;intptr_t _T4;void*_T5;const struct _CycFn*_T6;struct Cyc_Lex_State*_T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_Dict_Dict _T9;struct Cyc_Lex_State*_TA;struct Cyc_Binding_NSCtxt*_TB;struct Cyc_List_List*_TC;void*_TD;void*_TE;const struct _CycFn*_TF;struct Cyc_Lex_State*_T10;void*_T11;struct Cyc_Lex_Ldecls*_T12;struct Cyc_Set_Set*_T13;_T0= ls;_T1= _T0->names;_T2= s;_T3= (_Bool)1;_T4= (intptr_t)_T3;_T5= (void*)_T4;_T6= & Cyc_Lex_mk_empty_ldecls__fn;
Cyc_Binding_enter_ns(_T1,_T2,_T5,_T6);_T7= ls;_T8= _T7->names;_T9= _T8->ns_data;_TA= ls;_TB= _TA->names;_TC= _TB->curr_ns;_TD= (void*)_TC;_TE= Cyc_Dict_lookup(_T9,_TD);{
struct Cyc_Lex_Ldecls*ts=(struct Cyc_Lex_Ldecls*)_TE;_TF= & Cyc_Lex_insert_typedef__fn;_T10= ls;_T11= (void*)_T10;_T12= ts;_T13= _T12->typedefs;
# 715
Cyc_Set_iter_c(_TF,_T11,_T13);}}
# 718
void Cyc_Lex_leave_namespace(struct Cyc_Lex_State*ls){struct Cyc_Lex_State*_T0;struct Cyc_Binding_NSCtxt*_T1;_T0= ls;_T1= _T0->names;
Cyc_Binding_leave_ns(_T1);
Cyc_Lex_recompute_typedefs(ls);}struct _try_envD3{int exit;struct Cyc_List_List**v0;struct Cyc_Lex_State**v1;unsigned*v2;struct _tuple2**v3;};static void _try_bodyD3(void*env_void){void*_T0;struct _try_envD3*_T1;struct Cyc_List_List**_T2;struct _try_envD3*_T3;struct Cyc_Lex_State**_T4;struct Cyc_Lex_State*_T5;struct Cyc_Session_Session*_T6;struct _try_envD3*_T7;unsigned*_T8;unsigned _T9;struct _try_envD3*_TA;struct Cyc_Lex_State**_TB;struct Cyc_Lex_State*_TC;struct Cyc_Binding_NSCtxt*_TD;struct _try_envD3*_TE;struct _tuple2**_TF;struct _tuple2*_T10;_T0= env_void;{struct _try_envD3*env=(struct _try_envD3*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= _T5->sess;_T7= env;_T8= _T7->v2;_T9= *_T8;_TA= env;_TB= _TA->v1;_TC= *_TB;_TD= _TC->names;_TE= env;_TF= _TE->v3;_T10= *_TF;
# 726
({__typeof__(Cyc_Binding_enter_using(_T6,_T9,_TD,_T10))_T11=Cyc_Binding_enter_using(_T6,_T9,_TD,_T10);*_T2= _T11;});_pop_handler();}}
# 723
void Cyc_Lex_enter_using(struct Cyc_Lex_State*ls,unsigned loc,struct _tuple2*q){void(*_T0)(void*env_void);struct _try_envD3*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;struct Cyc_Lex_State*_T7;struct Cyc_Binding_NSCtxt*_T8;struct Cyc_List_List*_T9;struct Cyc_Binding_Using_Binding_NSDirective_struct*_TA;struct Cyc_Lex_State*_TB;struct Cyc_Binding_NSCtxt*_TC;struct Cyc_Lex_State*_TD;struct Cyc_Binding_NSCtxt*_TE;struct Cyc_Lex_State*_TF;struct Cyc_Binding_NSCtxt*_T10;struct Cyc_Dict_Dict _T11;struct Cyc_List_List*_T12;void*_T13;void*_T14;const struct _CycFn*_T15;struct Cyc_Lex_State*_T16;void*_T17;struct Cyc_Lex_Ldecls*_T18;struct Cyc_Set_Set*_T19;
struct Cyc_List_List*ns;{struct _try_envD3 _T1A;_T1A.exit= 0;_T1A.v0= & ns;_T1A.v1= & ls;_T1A.v2= & loc;_T1A.v3= & q;_T0= _try_bodyD3;_T1= & _T1A;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL9B;_T3= Cyc_Core_get_exn_thrown();{void*_T1B=(void*)_T3;void*_T1C;_T4= (char**)_T1B;_T5= *_T4;_T6= Cyc_Binding_BindingError;if(_T5!=_T6)goto _TL9D;_T7= ls;_T8= _T7->names;{struct Cyc_List_List*_T1D=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Binding_Using_Binding_NSDirective_struct*_T1E=_cycalloc(sizeof(struct Cyc_Binding_Using_Binding_NSDirective_struct));_T1E->tag= 1;_TB= ls;_TC= _TB->names;
# 732
_T1E->f1= _TC->curr_ns;_TA= (struct Cyc_Binding_Using_Binding_NSDirective_struct*)_T1E;}_T1D->hd= (void*)_TA;_TD= ls;_TE= _TD->names;_T1D->tl= _TE->availables;_T9= (struct Cyc_List_List*)_T1D;}
# 731
_T8->availables= _T9;
# 733
return;_TL9D: _T1C= _T1B;{void*exn=_T1C;_rethrow(exn);};}goto _TL9C;_TL9B: _TL9C:;}_TF= ls;_T10= _TF->names;_T11= _T10->ns_data;_T12= ns;_T13= (void*)_T12;_T14= Cyc_Dict_lookup(_T11,_T13);{
# 735
struct Cyc_Lex_Ldecls*ts=(struct Cyc_Lex_Ldecls*)_T14;_T15= & Cyc_Lex_insert_typedef__fn;_T16= ls;_T17= (void*)_T16;_T18= ts;_T19= _T18->typedefs;
# 739
Cyc_Set_iter_c(_T15,_T17,_T19);}}
# 742
void Cyc_Lex_leave_using(struct Cyc_Lex_State*ls){struct Cyc_Lex_State*_T0;struct Cyc_Binding_NSCtxt*_T1;_T0= ls;_T1= _T0->names;
Cyc_Binding_leave_using(_T1);
# 745
Cyc_Lex_recompute_typedefs(ls);}
# 748
void Cyc_Lex_register_typedef(struct Cyc_Lex_State*ls,struct _tuple2*q){struct Cyc_Lex_State*_T0;struct Cyc_Binding_NSCtxt*_T1;struct Cyc_Dict_Dict _T2;struct Cyc_Lex_State*_T3;struct Cyc_Binding_NSCtxt*_T4;struct Cyc_List_List*_T5;void*_T6;void*_T7;struct Cyc_Lex_Ldecls*_T8;struct Cyc_Lex_Ldecls*_T9;struct Cyc_Set_Set*_TA;struct _tuple2*_TB;struct _tuple2 _TC;struct _fat_ptr*_TD;void*_TE;struct Cyc_Lex_State*_TF;struct _tuple2*_T10;struct _tuple2 _T11;struct _fat_ptr*_T12;_T0= ls;_T1= _T0->names;_T2= _T1->ns_data;_T3= ls;_T4= _T3->names;_T5= _T4->curr_ns;_T6= (void*)_T5;_T7= Cyc_Dict_lookup(_T2,_T6);{
# 750
struct Cyc_Lex_Ldecls*ts=(struct Cyc_Lex_Ldecls*)_T7;_T8= ts;_T9= ts;_TA= _T9->typedefs;_TB= q;_TC= *_TB;_TD= _TC.f1;_TE= (void*)_TD;
# 752
({__typeof__(Cyc_Set_insert(_TA,_TE))_T13=Cyc_Set_insert(_TA,_TE);_T8->typedefs= _T13;});_TF= ls;_T10= q;_T11= *_T10;_T12= _T11.f1;
# 756
Cyc_Lex_insert_typedef(_TF,_T12);}}
# 759
static short Cyc_Lex_process_id(struct Cyc_Lex_State*ls,struct Cyc_Lexing_lexbuf*lbuf){int _T0;struct Cyc_Lex_State*_T1;int _T2;struct Cyc_Lex_State*_T3;_Bool _T4;struct Cyc_Lex_State*_T5;struct _fat_ptr _T6;int _T7;size_t _T8;unsigned char*_T9;struct Cyc_Lex_KeyWordInfo*_TA;struct Cyc_Lex_KeyWordInfo _TB;_Bool _TC;struct Cyc_Lex_State*_TD;struct _fat_ptr _TE;int _TF;size_t _T10;unsigned char*_T11;struct Cyc_Lex_KeyWordInfo*_T12;struct Cyc_Lex_KeyWordInfo _T13;int _T14;short _T15;struct Cyc_Lex_State*_T16;struct _fat_ptr*_T17;short _T18;_Bool _T19;
int symbol_num=Cyc_Lex_str_index_lbuf(ls,lbuf);_T0= symbol_num;_T1= ls;_T2= _T1->num_kws;
# 763
if(_T0 > _T2)goto _TL9F;_T3= ls;_T4= _T3->in_extern_c;
# 765
if(_T4)goto _TLA4;else{goto _TLA3;}_TLA4: _T5= ls;_T6= _T5->kw_nums;_T7= symbol_num - 1;_T8= (size_t)_T7;_T9= _check_fat_subscript(_T6,sizeof(struct Cyc_Lex_KeyWordInfo),_T8);_TA= (struct Cyc_Lex_KeyWordInfo*)_T9;_TB= *_TA;_TC= _TB.is_c_keyword;if(_TC)goto _TLA3;else{goto _TLA1;}
_TLA3: _TD= ls;_TE= _TD->kw_nums;_TF= symbol_num - 1;_T10= (size_t)_TF;_T11= _check_fat_subscript(_TE,sizeof(struct Cyc_Lex_KeyWordInfo),_T10);_T12= (struct Cyc_Lex_KeyWordInfo*)_T11;_T13= *_T12;_T14= _T13.token_index;{short res=(short)_T14;_T15= res;
return _T15;}_TLA1: goto _TLA0;_TL9F: _TLA0: {
# 771
struct _fat_ptr*s=Cyc_Lex_get_symbol(ls,symbol_num);_T16= ls;_T17= s;
_T16->token_string= *_T17;_T19= 
Cyc_Lex_is_typedef(ls,0,s);if(!_T19)goto _TLA5;_T18= 406;goto _TLA6;_TLA5: _T18= 398;_TLA6: return _T18;}}struct _tuple2;
# 776
static short Cyc_Lex_process_qual_id(struct Cyc_Lex_State*ls,struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lex_State*_T0;_Bool _T1;struct Cyc_Lex_State*_T2;struct _fat_ptr _T3;struct Cyc_Lexing_lexbuf*_T4;struct Cyc_Lexing_lexbuf*_T5;struct Cyc_Lexing_lexbuf*_T6;struct Cyc_Lexing_lexbuf*_T7;struct _fat_ptr _T8;int _T9;size_t _TA;unsigned char*_TB;char*_TC;char _TD;int _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct _fat_ptr _T10;struct Cyc_List_List*_T11;struct Cyc_Lex_State*_T12;int _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct _fat_ptr _T15;struct Cyc_List_List*_T16;void*_T17;struct _fat_ptr*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;int _T1B;struct Cyc_List_List*_T1C;struct Cyc_Lex_State*_T1D;struct _tuple2*_T1E;struct Cyc_List_List*_T1F;_Bool _T20;struct Cyc_List_List*_T21;void*_T22;struct _fat_ptr*_T23;struct _fat_ptr _T24;struct _fat_ptr _T25;int _T26;struct Cyc_List_List*_T27;struct Cyc_Lex_State*_T28;struct _tuple2*_T29;struct Cyc_List_List*_T2A;_Bool _T2B;struct Cyc_Lex_State*_T2C;struct _tuple2*_T2D;short _T2E;_Bool _T2F;_T0= ls;_T1= _T0->in_extern_c;
if(!_T1)goto _TLA7;_T2= ls;_T3= 
_tag_fat("qualified identifiers not allowed in C code",sizeof(char),44U);_T4= lbuf;Cyc_Lex_err(_T2,_T3,_T4);goto _TLA8;_TLA7: _TLA8: _T5= lbuf;{
int i=_T5->lex_start_pos;_T6= lbuf;{
int end=_T6->lex_curr_pos;_T7= lbuf;{
struct _fat_ptr s=_T7->lex_buffer;
# 783
struct _fat_ptr*v=0;
struct Cyc_List_List*rev_vs=0;
# 786
_TLA9: if(i < end)goto _TLAA;else{goto _TLAB;}
_TLAA:{int start=i;
_TLAF: if(i < end)goto _TLB0;else{goto _TLAE;}_TLB0: _T8= s;_T9= i;_TA= (size_t)_T9;_TB= _check_fat_subscript(_T8,sizeof(char),_TA);_TC= (char*)_TB;_TD= *_TC;_TE= (int)_TD;if(_TE!=58)goto _TLAD;else{goto _TLAE;}
_TLAD:
# 788
 i= i + 1;goto _TLAF;_TLAE:
# 790
 if(start!=i)goto _TLB1;{struct Cyc_Warn_String_Warn_Warg_struct _T30;_T30.tag= 0;
({__typeof__(_tag_fat("bad namespace",sizeof(char),14U))_T31=_tag_fat("bad namespace",sizeof(char),14U);_T30.f1= _T31;});_TF= _T30;}{struct Cyc_Warn_String_Warn_Warg_struct _T30=_TF;void*_T31[1];_T31[0]= & _T30;_T10= _tag_fat(_T31,sizeof(void*),1);Cyc_Warn_impos2(_T10);}goto _TLB2;_TLB1: _TLB2: {
int vlen=i - start;
if(v==0)goto _TLB3;{struct Cyc_List_List*_T30=_cycalloc(sizeof(struct Cyc_List_List));
_T30->hd= v;_T30->tl= rev_vs;_T11= (struct Cyc_List_List*)_T30;}rev_vs= _T11;goto _TLB4;_TLB3: _TLB4: _T12= ls;_T13= 
Cyc_Lex_str_index(ls,s,start,vlen);v= Cyc_Lex_get_symbol(_T12,_T13);
i= i + 2;}}goto _TLA9;_TLAB:
# 798
 if(v!=0)goto _TLB5;{struct Cyc_Warn_String_Warn_Warg_struct _T30;_T30.tag= 0;
({__typeof__(_tag_fat("bad namespace",sizeof(char),14U))_T31=_tag_fat("bad namespace",sizeof(char),14U);_T30.f1= _T31;});_T14= _T30;}{struct Cyc_Warn_String_Warn_Warg_struct _T30=_T14;void*_T31[1];_T31[0]= & _T30;_T15= _tag_fat(_T31,sizeof(void*),1);Cyc_Warn_impos2(_T15);}goto _TLB6;_TLB5: _TLB6: {
struct Cyc_List_List*vs=Cyc_List_imp_rev(rev_vs);
# 803
if(vs==0)goto _TLB7;_T16= vs;_T17= _T16->hd;_T18= (struct _fat_ptr*)_T17;_T19= *_T18;_T1A= _tag_fat("Cyc",sizeof(char),4U);_T1B= Cyc_strcmp(_T19,_T1A);if(_T1B!=0)goto _TLB7;_T1C= vs;
vs= _T1C->tl;_T1D= ls;{struct _tuple2*_T30=_cycalloc(sizeof(struct _tuple2));_T1F= vs;_T20= (_Bool)0;
({__typeof__(Cyc_Absyn_Abs_n(_T1F,_T20))_T31=Cyc_Absyn_Abs_n(_T1F,_T20);_T30->f0= _T31;});_T30->f1= v;_T1E= (struct _tuple2*)_T30;}_T1D->token_qvar= _T1E;goto _TLB8;
_TLB7: if(vs==0)goto _TLB9;_T21= vs;_T22= _T21->hd;_T23= (struct _fat_ptr*)_T22;_T24= *_T23;_T25= _tag_fat("C",sizeof(char),2U);_T26= Cyc_strcmp(_T24,_T25);if(_T26!=0)goto _TLB9;_T27= vs;
vs= _T27->tl;_T28= ls;{struct _tuple2*_T30=_cycalloc(sizeof(struct _tuple2));_T2A= vs;_T2B= (_Bool)1;
({__typeof__(Cyc_Absyn_Abs_n(_T2A,_T2B))_T31=Cyc_Absyn_Abs_n(_T2A,_T2B);_T30->f0= _T31;});_T30->f1= v;_T29= (struct _tuple2*)_T30;}_T28->token_qvar= _T29;goto _TLBA;
# 810
_TLB9: _T2C= ls;{struct _tuple2*_T30=_cycalloc(sizeof(struct _tuple2));({__typeof__(Cyc_Absyn_Rel_n(vs))_T31=Cyc_Absyn_Rel_n(vs);_T30->f0= _T31;});_T30->f1= v;_T2D= (struct _tuple2*)_T30;}_T2C->token_qvar= _T2D;_TLBA: _TLB8: _T2F= 
Cyc_Lex_is_typedef(ls,vs,v);if(!_T2F)goto _TLBB;_T2E= 408;goto _TLBC;_TLBB: _T2E= 407;_TLBC: return _T2E;}}}}}
# 817
static struct Cyc_Lex_PosInfo*Cyc_Lex_rnew_filepos(struct _RegionHandle*r,struct _fat_ptr filename,unsigned starting_line,unsigned line_start,struct Cyc_Lex_PosInfo*next){struct _fat_ptr _T0;struct _RegionHandle*_T1;unsigned _T2;void*_T3;struct _fat_ptr _T4;unsigned char*_T5;unsigned*_T6;struct Cyc_Lex_PosInfo*_T7;struct _RegionHandle*_T8;{size_t _T9=10U;_T1= Cyc_Core_heap_region;_T2= Cyc_Core_unique_qual;_T3= _region_calloc(_T1,_T2,sizeof(unsigned),_T9);_T0= _tag_fat(_T3,sizeof(unsigned),_T9);}{
# 822
struct _fat_ptr linenumpos=_T0;_T4= linenumpos;_T5= _T4.curr;_T6= (unsigned*)_T5;
_T6[0U]= line_start;_T8= r;{struct Cyc_Lex_PosInfo*_T9=_region_malloc(_T8,0U,sizeof(struct Cyc_Lex_PosInfo));
_T9->next= next;
_T9->starting_line= starting_line;
_T9->filename= filename;
_T9->linenumpos= linenumpos;
_T9->linenumpos_offset= 1U;_T7= (struct Cyc_Lex_PosInfo*)_T9;}
# 824
return _T7;}}
# 833
static void Cyc_Lex_inc_linenumber(struct Cyc_Lex_Lines*lines,unsigned line_start){struct Cyc_Lex_Lines*_T0;struct Cyc_Lex_PosInfo*_T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct _fat_ptr _T3;struct Cyc_Lex_Lines*_T4;struct Cyc_Lex_PosInfo*_T5;struct Cyc_Lex_PosInfo*_T6;struct Cyc_Lex_PosInfo*_T7;struct _fat_ptr _T8;unsigned _T9;size_t _TA;size_t _TB;struct _fat_ptr _TC;size_t _TD;size_t _TE;struct _RegionHandle*_TF;unsigned _T10;void*_T11;unsigned _T12;size_t _T13;size_t _T14;struct _fat_ptr _T15;unsigned _T16;size_t _T17;unsigned char*_T18;unsigned*_T19;struct _fat_ptr _T1A;unsigned char*_T1B;unsigned*_T1C;unsigned*_T1D;unsigned _T1E;size_t _T1F;struct _fat_ptr _T20;unsigned char*_T21;unsigned*_T22;void*_T23;struct _fat_ptr _T24;unsigned _T25;size_t _T26;unsigned char*_T27;unsigned*_T28;struct Cyc_Lex_PosInfo*_T29;struct Cyc_Lex_Lines*_T2A;struct Cyc_Lex_PosInfo*_T2B;struct Cyc_Lex_PosInfo*_T2C;_T0= lines;_T1= _T0->pos_info;
if(_T1!=0)goto _TLBD;{struct Cyc_Warn_String_Warn_Warg_struct _T2D;_T2D.tag= 0;
({__typeof__(_tag_fat("empty position info!",sizeof(char),21U))_T2E=_tag_fat("empty position info!",sizeof(char),21U);_T2D.f1= _T2E;});_T2= _T2D;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D=_T2;void*_T2E[1];_T2E[0]= & _T2D;_T3= _tag_fat(_T2E,sizeof(void*),1);Cyc_Warn_impos2(_T3);}goto _TLBE;_TLBD: _TLBE: _T4= lines;{
struct Cyc_Lex_PosInfo*p=_T4->pos_info;
struct _fat_ptr linenums=_tag_fat(0,0,0);_T5= p;{
struct _fat_ptr _T2D=_T5->linenumpos;struct _fat_ptr _T2E=linenums;_T6= p;_T6->linenumpos= _T2E;linenums= _T2D;}_T7= p;{
unsigned offset=_T7->linenumpos_offset;_T8= linenums;{
size_t n=_get_fat_size(_T8,sizeof(unsigned));_T9= offset;_TA= (size_t)_T9;_TB= n;
# 842
if(_TA < _TB)goto _TLBF;_TD= n;_TE= (size_t)2;{size_t _T2D=_TD * _TE;_TF= Cyc_Core_heap_region;_T10= Cyc_Core_unique_qual;_T11= _region_calloc(_TF,_T10,sizeof(unsigned),_T2D);_TC= _tag_fat(_T11,sizeof(unsigned),_T2D);}{
# 844
struct _fat_ptr newlinenums=_TC;{
unsigned i=0U;_TLC4: _T12= i;_T13= (size_t)_T12;_T14= n;if(_T13 < _T14)goto _TLC2;else{goto _TLC3;}
_TLC2: _T15= newlinenums;_T16= i;_T17= (size_t)_T16;_T18= _check_fat_subscript(_T15,sizeof(unsigned),_T17);_T19= (unsigned*)_T18;_T1A= linenums;_T1B= _T1A.curr;_T1C= (unsigned*)_T1B;_T1D= _check_null(_T1C);_T1E= i;_T1F= (size_t)_T1E;*_T19= _T1D[_T1F];
# 845
i= i + 1;goto _TLC4;_TLC3:;}{
# 847
struct _fat_ptr _T2D=linenums;struct _fat_ptr _T2E=newlinenums;linenums= _T2E;newlinenums= _T2D;}_T20= newlinenums;_T21= _untag_fat_ptr_check_bound(_T20,sizeof(unsigned),1U);_T22= (unsigned*)_T21;_T23= (void*)_T22;
# 849
Cyc_Core_ufree(_T23);}goto _TLC0;_TLBF: _TLC0: _T24= linenums;_T25= offset;_T26= (size_t)_T25;_T27= _check_fat_subscript(_T24,sizeof(unsigned),_T26);_T28= (unsigned*)_T27;
# 852
*_T28= line_start;_T29= p;
_T29->linenumpos_offset= offset + 1U;_T2A= lines;
_T2A->linenumber= _T2A->linenumber + 1;_T2B= p;{
struct _fat_ptr _T2D=_T2B->linenumpos;struct _fat_ptr _T2E=linenums;_T2C= p;_T2C->linenumpos= _T2E;linenums= _T2D;}}}}}
# 859
static struct _fat_ptr Cyc_Lex_unquote(struct _fat_ptr name){size_t _T0;size_t _T1;struct _fat_ptr _T2;unsigned char*_T3;const char*_T4;const char*_T5;char _T6;int _T7;struct _fat_ptr _T8;unsigned char*_T9;const char*_TA;size_t _TB;size_t _TC;size_t _TD;char _TE;int _TF;struct _fat_ptr _T10;size_t _T11;size_t _T12;size_t _T13;size_t _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;size_t _T17;size_t _T18;struct _fat_ptr _T19;
size_t len=Cyc_strlen(name);_T0= len;_T1= (size_t)2;
if(_T0 < _T1)goto _TLC5;_T2= name;_T3= _T2.curr;_T4= (const char*)_T3;_T5= _check_null(_T4);_T6= _T5[0U];_T7= (int)_T6;if(_T7!=34)goto _TLC5;_T8= name;_T9= _T8.curr;_TA= (const char*)_T9;_TB= len;_TC= (size_t)1;_TD= _TB - _TC;_TE= _TA[_TD];_TF= (int)_TE;if(_TF!=34)goto _TLC5;_T10= name;_T11= (size_t)1U;_T12= len;_T13= (size_t)2;_T14= _T12 - _T13;_T15= 
Cyc_substring(_T10,_T11,_T14);return _T15;_TLC5: _T16= name;_T17= (size_t)0U;_T18= len;_T19= 
Cyc_substring(_T16,_T17,_T18);return _T19;}
# 867
static struct _fat_ptr Cyc_Lex_plain_path(struct _fat_ptr path){size_t _T0;size_t _T1;struct _fat_ptr _T2;unsigned char*_T3;const char*_T4;const char*_T5;char _T6;int _T7;struct _fat_ptr _T8;unsigned char*_T9;const char*_TA;char _TB;int _TC;struct _fat_ptr _TD;size_t _TE;size_t _TF;size_t _T10;size_t _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;
struct _fat_ptr name=Cyc_Lex_unquote(path);
size_t len=Cyc_strlen(name);_T0= len;_T1= (size_t)2;
if(_T0 < _T1)goto _TLC7;_T2= name;_T3= _T2.curr;_T4= (const char*)_T3;_T5= _check_null(_T4);_T6= _T5[0U];_T7= (int)_T6;if(_T7!=46)goto _TLC7;_T8= name;_T9= _T8.curr;_TA= (const char*)_T9;_TB= _TA[1U];_TC= (int)_TB;if(_TC!=47)goto _TLC7;_TD= name;_TE= (size_t)2U;_TF= len;_T10= (size_t)2;_T11= _TF - _T10;_T12= 
Cyc_substring(_TD,_TE,_T11);return _T12;_TLC7: _T13= name;
return _T13;}
# 875
static _Bool Cyc_Lex_is_header(struct Cyc_List_List*headers,struct _fat_ptr filename){struct Cyc_List_List*_T0;void*_T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;int _T6;_Bool _T7;struct Cyc_List_List*_T8;_Bool _T9;
struct _fat_ptr path=Cyc_Lex_plain_path(filename);
_TLCC: if(headers!=0)goto _TLCA;else{goto _TLCB;}
_TLCA: _T0= headers;_T1= _T0->hd;_T2= (struct _fat_ptr*)_T1;_T3= *_T2;_T4= Cyc_Lex_plain_path(_T3);_T5= path;_T6= Cyc_strcmp(_T4,_T5);if(_T6!=0)goto _TLCD;_T7= (_Bool)1;
return _T7;_TLCD: _T8= headers;
# 877
headers= _T8->tl;goto _TLCC;_TLCB: _T9= (_Bool)0;
# 880
return _T9;}
# 883
static void Cyc_Lex_process_directive(struct Cyc_Lex_Lines*lines,struct Cyc_List_List*headers,struct _fat_ptr line,unsigned line_start){int _T0;struct Cyc_IntPtr_sa_ScanfArg_struct _T1;struct Cyc_CharPtr_sa_ScanfArg_struct _T2;char*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_String_pa_PrintArg_struct _T8;char*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_Lex_Lines*_TC;struct _fat_ptr _TD;unsigned char*_TE;char*_TF;struct Cyc_Lex_Lines*_T10;struct Cyc_Lex_Lines*_T11;struct _fat_ptr _T12;struct Cyc_Lex_Lines*_T13;struct _fat_ptr _T14;int _T15;int _T16;struct Cyc_Lex_Lines*_T17;struct Cyc_Lex_Lines*_T18;int _T19;int _T1A;struct Cyc_Lex_Lines*_T1B;struct Cyc_Lex_PosInfo*_T1C;struct Cyc_Lex_Lines*_T1D;struct Cyc_Lex_PosInfo*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;int _T21;struct Cyc_Lex_Lines*_T22;int _T23;struct Cyc_IntPtr_sa_ScanfArg_struct _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct Cyc_Lex_Lines*_T28;int _T29;int _T2A;struct Cyc_Lex_Lines*_T2B;struct Cyc_Lex_Lines*_T2C;struct Cyc_Lex_PosInfo*_T2D;struct Cyc_Lex_Lines*_T2E;struct Cyc_Lex_PosInfo*_T2F;struct Cyc_Lex_Lines*_T30;struct Cyc_Lex_Lines*_T31;struct _RegionHandle*_T32;struct _fat_ptr _T33;struct Cyc_Lex_Lines*_T34;int _T35;unsigned _T36;unsigned _T37;struct Cyc_Lex_Lines*_T38;struct Cyc_Lex_PosInfo*_T39;
# 885
int i;
char buf[100U];
struct _fat_ptr filename=_tag_fat("",sizeof(char),1U);{struct Cyc_IntPtr_sa_ScanfArg_struct _T3A;_T3A.tag= 2;
# 889
_T3A.f1= & i;_T1= _T3A;}{struct Cyc_IntPtr_sa_ScanfArg_struct _T3A=_T1;{struct Cyc_CharPtr_sa_ScanfArg_struct _T3B;_T3B.tag= 7;_T3= buf;({__typeof__(_tag_fat(_T3,sizeof(char),100U))_T3C=_tag_fat(_T3,sizeof(char),100U);_T3B.f1= _T3C;});_T2= _T3B;}{struct Cyc_CharPtr_sa_ScanfArg_struct _T3B=_T2;void*_T3C[2];_T3C[0]= & _T3A;_T3C[1]= & _T3B;_T4= line;_T5= _tag_fat("# %d \"%s",sizeof(char),9U);_T6= _tag_fat(_T3C,sizeof(void*),2);_T0= Cyc_sscanf(_T4,_T5,_T6);}}if(_T0!=2)goto _TLCF;{struct Cyc_String_pa_PrintArg_struct _T3A;_T3A.tag= 0;_T9= buf;
({__typeof__(_tag_fat(_T9,sizeof(char),100U))_T3B=_tag_fat(_T9,sizeof(char),100U);_T3A.f1= _T3B;});_T8= _T3A;}{struct Cyc_String_pa_PrintArg_struct _T3A=_T8;void*_T3B[1];_T3B[0]= & _T3A;_TA= _tag_fat("\"%s",sizeof(char),4U);_TB= _tag_fat(_T3B,sizeof(void*),1);_T7= Cyc_aprintf(_TA,_TB);}filename= _T7;_TC= lines;_TD= _TC->source;_TE= _TD.curr;_TF= (char*)_TE;
if(_TF!=0)goto _TLD1;_T10= lines;
_T10->source= filename;goto _TLD2;_TLD1: _TLD2: _T11= lines;_T12= filename;_T13= lines;_T14= _T13->source;_T15= 
Cyc_strcmp(_T12,_T14);_T16= _T15==0;_T11->in_source= (_Bool)_T16;_T17= lines;
({__typeof__(Cyc_Lex_is_header(headers,filename))_T3A=Cyc_Lex_is_header(headers,filename);_T17->in_bound_header= _T3A;});_T18= lines;_T19= _T18->linenumber;_T1A= i;
if(_T19!=_T1A)goto _TLD3;_T1B= lines;_T1C= _T1B->pos_info;if(_T1C==0)goto _TLD3;_T1D= lines;_T1E= _T1D->pos_info;_T1F= _T1E->filename;_T20= filename;_T21= 
Cyc_strcmp(_T1F,_T20);
# 895
if(_T21!=0)goto _TLD3;
# 897
return;_TLD3: _T22= lines;
_T22->linenumber= i;goto _TLD0;
_TLCF:{struct Cyc_IntPtr_sa_ScanfArg_struct _T3A;_T3A.tag= 2;_T3A.f1= & i;_T24= _T3A;}{struct Cyc_IntPtr_sa_ScanfArg_struct _T3A=_T24;void*_T3B[1];_T3B[0]= & _T3A;_T25= line;_T26= _tag_fat("# %d",sizeof(char),5U);_T27= _tag_fat(_T3B,sizeof(void*),1);_T23= Cyc_sscanf(_T25,_T26,_T27);}if(_T23!=1)goto _TLD5;_T28= lines;_T29= _T28->linenumber;_T2A= i;
if(_T29!=_T2A)goto _TLD7;
return;_TLD7: _T2B= lines;
_T2B->linenumber= i;_T2C= lines;_T2D= _T2C->pos_info;
if(_T2D==0)goto _TLD9;_T2E= lines;_T2F= _T2E->pos_info;
filename= _T2F->filename;goto _TLDA;_TLD9: _TLDA: goto _TLD6;
# 906
_TLD5: _T30= lines;_T30->linenumber= _T30->linenumber + 1;
return;_TLD6: _TLD0: _T31= lines;_T32= Cyc_Core_heap_region;_T33= filename;_T34= lines;_T35= _T34->linenumber;_T36= (unsigned)_T35;_T37= line_start;_T38= lines;_T39= _T38->pos_info;
# 909
({__typeof__(
Cyc_Lex_rnew_filepos(_T32,_T33,_T36,_T37,_T39))_T3A=Cyc_Lex_rnew_filepos(_T32,_T33,_T36,_T37,_T39);
# 909
_T31->pos_info= _T3A;});}
# 916
static struct Cyc_Lex_PosInfo*Cyc_Lex_find_line(struct Cyc_Lex_Lines*lines,unsigned char_offset,unsigned*index){struct Cyc_Lex_Lines*_T0;struct Cyc_Lex_PosInfo*_T1;struct _fat_ptr _T2;unsigned char*_T3;unsigned*_T4;struct Cyc_Lex_PosInfo*_T5;struct Cyc_Lex_PosInfo*_T6;struct Cyc_Lex_PosInfo*_T7;unsigned _T8;unsigned _T9;int _TA;unsigned _TB;unsigned _TC;unsigned _TD;struct Cyc_Lex_PosInfo*_TE;struct _fat_ptr _TF;int _T10;size_t _T11;unsigned char*_T12;unsigned*_T13;unsigned _T14;unsigned _T15;int _T16;unsigned _T17;unsigned _T18;int _T19;unsigned _T1A;int _T1B;unsigned*_T1C;struct Cyc_Lex_PosInfo*_T1D;struct Cyc_Lex_PosInfo*_T1E;_T0= lines;{
struct Cyc_Lex_PosInfo*p=_T0->pos_info;_TLDE: if(p!=0)goto _TLDC;else{goto _TLDD;}
_TLDC: _T1= p;_T2= _T1->linenumpos;_T3= _check_fat_subscript(_T2,sizeof(unsigned),0U);_T4= (unsigned*)_T3;{unsigned first_char_offset=*_T4;
if(char_offset >= first_char_offset)goto _TLDF;_T5= p;_T6= _T5->next;if(_T6==0)goto _TLDF;goto _TLDB;_TLDF: {
# 923
unsigned base=0U;_T7= p;{
unsigned size=_T7->linenumpos_offset;
_TLE1: if(size > 1U)goto _TLE2;else{goto _TLE3;}
_TLE2: _T8= size / 2U;{int half=(int)_T8;_T9= base;_TA= half;_TB= (unsigned)_TA;_TC= _T9 + _TB;{
int mid=(int)_TC;_TD= char_offset;_TE= p;_TF= _TE->linenumpos;_T10= mid;_T11= (size_t)_T10;_T12= _check_fat_subscript(_TF,sizeof(unsigned),_T11);_T13= (unsigned*)_T12;_T14= *_T13;
if(_TD < _T14)goto _TLE4;_T15= base;_T16= half;_T17= (unsigned)_T16;
base= _T15 + _T17;_T18= size;_T19= half;_T1A= (unsigned)_T19;
size= _T18 - _T1A;goto _TLE5;
# 932
_TLE4: _T1B= half;size= (unsigned)_T1B;_TLE5:;}}goto _TLE1;_TLE3: _T1C= index;
# 934
*_T1C= base;_T1D= p;
return _T1D;}}}_TLDB: _T1E= p;
# 917
p= _T1E->next;goto _TLDE;_TLDD:;}
# 937
return 0;}struct _tuple34{struct _fat_ptr f0;unsigned f1;};
# 942
struct _tuple34 Cyc_Lex_xlate_pos(struct Cyc_Lex_Lines*lines,unsigned char_offset){struct Cyc_Lex_Lines*_T0;unsigned _T1;unsigned*_T2;struct _tuple34 _T3;struct _tuple34 _T4;struct Cyc_Lex_PosInfo*_T5;struct Cyc_Lex_PosInfo*_T6;unsigned _T7;unsigned _T8;
unsigned index=0U;_T0= lines;_T1= char_offset;_T2= & index;{
struct Cyc_Lex_PosInfo*p=Cyc_Lex_find_line(_T0,_T1,_T2);
if(p!=0)goto _TLE6;{struct _tuple34 _T9;
({__typeof__(_tag_fat(0,0,0))_TA=_tag_fat(0,0,0);_T9.f0= _TA;});_T9.f1= 0U;_T3= _T9;}return _T3;_TLE6:{struct _tuple34 _T9;_T5= p;
_T9.f0= _T5->filename;_T6= p;_T7= _T6->starting_line;_T8= index;_T9.f1= _T7 + _T8;_T4= _T9;}return _T4;}}
# 952
static struct Cyc_Position_Place*Cyc_Lex_place_of(struct Cyc_Lex_Lines*lines,unsigned char_offset){struct Cyc_Position_Place*_T0;struct Cyc_Lex_Lines*_T1;unsigned _T2;unsigned*_T3;struct Cyc_Lex_PosInfo*_T4;struct _fat_ptr _T5;struct Cyc_Lex_PosInfo*_T6;struct _fat_ptr _T7;unsigned _T8;size_t _T9;unsigned char*_TA;unsigned*_TB;struct Cyc_Position_Place*_TC;struct Cyc_Lex_PosInfo*_TD;unsigned _TE;unsigned _TF;
if(char_offset!=0U)goto _TLE8;{struct Cyc_Position_Place*_T10=_cycalloc(sizeof(struct Cyc_Position_Place));
({__typeof__(Cyc_Position_get_position_file())_T11=Cyc_Position_get_position_file();_T10->file= _T11;});_T10->line= 1U;_T10->col= 0U;_T0= (struct Cyc_Position_Place*)_T10;}return _T0;_TLE8: {
unsigned index=0U;_T1= lines;_T2= char_offset;_T3= & index;{
struct Cyc_Lex_PosInfo*p=Cyc_Lex_find_line(_T1,_T2,_T3);
if(p!=0)goto _TLEA;
return 0;_TLEA: _T4= p;_T5= _T4->filename;{
# 960
struct _fat_ptr name=Cyc_Lex_unquote(_T5);_T6= p;_T7= _T6->linenumpos;_T8= index;_T9= (size_t)_T8;_TA= _check_fat_subscript(_T7,sizeof(unsigned),_T9);_TB= (unsigned*)_TA;{
unsigned start=*_TB;{struct Cyc_Position_Place*_T10=_cycalloc(sizeof(struct Cyc_Position_Place));
_T10->file= name;_TD= p;_TE= _TD->starting_line;_TF= index;_T10->line= _TE + _TF;
if(char_offset < start)goto _TLEC;_T10->col= char_offset - start;goto _TLED;_TLEC: _T10->col= 0U;_TLED: _TC= (struct Cyc_Position_Place*)_T10;}
# 962
return _TC;}}}}}
# 966
struct Cyc_Lex_Lines*Cyc_Lex_new_lines (void){struct Cyc_Lex_Lines*_T0;{struct Cyc_Lex_Lines*_T1=_cycalloc(sizeof(struct Cyc_Lex_Lines));
_T1->pos_info= 0;
_T1->linenumber= 1;
({__typeof__(_tag_fat(0,0,0))_T2=_tag_fat(0,0,0);_T1->source= _T2;});
_T1->in_source= (_Bool)1;
_T1->in_bound_header= (_Bool)0;_T0= (struct Cyc_Lex_Lines*)_T1;}
# 967
return _T0;}static struct Cyc_Position_Place*Cyc_Lex_place_of(struct Cyc_Lex_Lines*,unsigned);static void*Cyc_Lex_place_of__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Lex_place_of((struct Cyc_Lex_Lines*)a0,(unsigned)((intptr_t)a1));}static const struct _CycFn Cyc_Lex_place_of__fn={(void(*)(void))Cyc_Lex_place_of__entry,(void(*)(void))Cyc_Lex_place_of};
# 974
struct Cyc_Fn_Function*Cyc_Lex_resolver(struct Cyc_Lex_Lines*lines){const struct _CycFn*_T0;struct Cyc_Lex_Lines*_T1;void*_T2;struct Cyc_Fn_Function*_T3;_T0= & Cyc_Lex_place_of__fn;_T1= lines;_T2= (void*)_T1;_T3= Cyc_Fn_make_fn(_T0,_T2);return _T3;}
# 976
struct _fat_ptr Cyc_Lex_token_text(struct Cyc_Lex_State*ls){struct Cyc_Lex_State*_T0;struct _fat_ptr _T1;_T0= ls;_T1= _T0->token_string;return _T1;}
struct _tuple2*Cyc_Lex_token_name(struct Cyc_Lex_State*ls){struct Cyc_Lex_State*_T0;struct _tuple2*_T1;_T0= ls;_T1= _T0->token_qvar;return _T1;}
_Bool Cyc_Lex_in_source(struct Cyc_Lex_State*ls){struct Cyc_Lex_State*_T0;struct Cyc_Lex_Lines*_T1;_Bool _T2;_T0= ls;_T1= _T0->lines;_T2= _T1->in_source;return _T2;}
_Bool Cyc_Lex_in_bound_header(struct Cyc_Lex_State*ls){struct Cyc_Lex_State*_T0;struct Cyc_Lex_Lines*_T1;_Bool _T2;_T0= ls;_T1= _T0->lines;_T2= _T1->in_bound_header;return _T2;}
# 982
int Cyc_Lex_token(struct Cyc_Lexing_lexbuf*,struct Cyc_Lex_State*);
int Cyc_Lex_scan_charconst(struct Cyc_Lexing_lexbuf*,struct Cyc_Lex_State*);
int Cyc_Lex_strng(struct Cyc_Lexing_lexbuf*,struct Cyc_Lex_State*);
int Cyc_Lex_strng_next(struct Cyc_Lexing_lexbuf*,struct Cyc_Lex_State*);
int Cyc_Lex_wstrng(struct Cyc_Lexing_lexbuf*,struct Cyc_Lex_State*);
int Cyc_Lex_wstrng_next(struct Cyc_Lexing_lexbuf*,struct Cyc_Lex_State*);
int Cyc_Lex_comment(struct Cyc_Lexing_lexbuf*,struct Cyc_Lex_State*);
# 992
int Cyc_yylex(struct Cyc_Lexing_lexbuf*lbuf,union Cyc_YYSTYPE*yylval,struct Cyc_Yyltype*yyllocptr,struct Cyc_Lex_State*ls){struct Cyc_Yyltype*_T0;int _T1;struct Cyc_Yyltype*_T2;int _T3;int _T4;int _T5;union Cyc_YYSTYPE*_T6;union Cyc_YYSTYPE _T7;struct Cyc_Lex_State*_T8;union Cyc_YYSTYPE*_T9;union Cyc_YYSTYPE _TA;struct Cyc_Lex_State*_TB;union Cyc_YYSTYPE*_TC;union Cyc_YYSTYPE _TD;struct Cyc_Lex_State*_TE;union Cyc_YYSTYPE*_TF;union Cyc_YYSTYPE _T10;struct Cyc_Lex_State*_T11;int _T12;
# 994
int ans=Cyc_Lex_token(lbuf,ls);_T0= yyllocptr;_T1= 
# 996
Cyc_Lexing_lexeme_start(lbuf);_T0->first_line= (unsigned)_T1;_T2= yyllocptr;_T3= 
Cyc_Lexing_lexeme_end(lbuf);_T2->last_line= (unsigned)_T3;_T4= ans;_T5= (int)_T4;switch(_T5){case 409: goto _LL4;case 405: _LL4: goto _LL6;case 403: _LL6: goto _LL8;case 404: _LL8: goto _LLA;case 400: _LLA: goto _LLC;case 401: _LLC: goto _LLE;case 398: _LLE: goto _LL10;case 406: _LL10: _T6= yylval;{union Cyc_YYSTYPE _T13;_T13.String_tok.tag= 4U;_T8= ls;
# 1007
_T13.String_tok.val= _T8->token_string;_T7= _T13;}*_T6= _T7;goto _LL0;case 407: goto _LL14;case 408: _LL14: _T9= yylval;{union Cyc_YYSTYPE _T13;_T13.QualId_tok.tag= 5U;_TB= ls;
# 1011
_T13.QualId_tok.val= _TB->token_qvar;_TA= _T13;}*_T9= _TA;goto _LL0;case 399: _TC= yylval;{union Cyc_YYSTYPE _T13;_T13.Int_tok.tag= 2U;_TE= ls;
# 1014
_T13.Int_tok.val= _TE->token_int;_TD= _T13;}*_TC= _TD;goto _LL0;case 402: _TF= yylval;{union Cyc_YYSTYPE _T13;_T13.Char_tok.tag= 3U;_T11= ls;
# 1017
_T13.Char_tok.val= _T11->token_char;_T10= _T13;}*_TF= _T10;goto _LL0;default: goto _LL0;}_LL0: _T12= ans;
# 1022
return _T12;}
# 1029
const int Cyc_Lex_lex_base[209U]={0,113,119,120,125,126,127,131,- 6,4,12,2,- 3,- 1,- 2,115,- 4,121,- 1,131,- 5,209,217,240,272,132,- 4,- 3,- 2,5,2,133,- 17,138,- 1,351,- 18,6,- 12,- 11,280,- 13,- 10,- 7,- 8,- 9,424,447,295,- 14,154,- 17,7,- 1,- 15,- 16,8,- 1,502,303,575,598,367,- 16,- 59,178,- 39,9,2,- 41,137,30,107,117,32,115,101,377,150,632,675,135,138,98,141,728,803,892,950,100,1025,1083,110,- 58,- 23,- 29,1158,1233,1308,1383,1458,1533,1608,1683,1758,1833,- 24,1908,- 42,- 43,1983,117,2041,2116,2191,119,2266,2341,2416,- 15,130,- 27,134,- 32,- 26,- 35,146,- 36,2491,2520,518,500,130,132,131,713,2530,2560,2594,2634,502,144,2704,2742,586,145,146,158,168,194,629,204,205,219,630,283,284,- 8,278,- 40,204,- 21,- 39,10,169,2674,- 34,- 19,- 33,- 20,1,2782,2,180,479,187,188,192,193,196,197,198,200,203,2855,2878,- 56,- 50,- 49,- 48,- 47,- 46,- 45,- 44,- 51,- 54,- 55,736,211,- 52,- 53,- 57,- 28,- 25,- 22,355,- 37,11,426};
const int Cyc_Lex_lex_backtrk[209U]={- 1,- 1,- 1,- 1,- 1,- 1,- 1,6,- 1,5,3,4,- 1,- 1,- 1,2,- 1,2,- 1,5,- 1,2,- 1,2,2,2,- 1,- 1,- 1,1,3,15,- 1,15,- 1,18,- 1,1,- 1,- 1,13,- 1,- 1,- 1,- 1,- 1,- 1,14,13,- 1,15,- 1,1,- 1,- 1,- 1,14,- 1,17,12,- 1,13,12,- 1,- 1,37,- 1,38,58,- 1,58,58,58,58,58,58,58,58,58,7,9,58,58,58,58,58,1,1,58,58,58,58,58,- 1,- 1,- 1,3,1,1,1,1,1,1,1,1,0,- 1,4,- 1,- 1,1,- 1,- 1,2,2,- 1,5,- 1,5,- 1,30,- 1,29,- 1,- 1,- 1,- 1,- 1,10,9,- 1,9,9,9,9,- 1,10,10,7,8,7,7,- 1,6,6,6,6,6,7,7,8,8,8,8,7,7,7,- 1,7,- 1,- 1,- 1,- 1,38,- 1,10,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,36,37};
const int Cyc_Lex_lex_default[209U]={64,54,26,31,26,15,7,7,0,- 1,- 1,- 1,0,0,0,25,0,25,0,- 1,0,- 1,- 1,- 1,- 1,25,0,0,0,- 1,- 1,50,0,50,0,- 1,0,- 1,0,0,- 1,0,0,0,0,0,- 1,- 1,- 1,0,50,0,- 1,0,0,0,- 1,0,- 1,- 1,- 1,- 1,- 1,0,0,- 1,0,- 1,- 1,0,205,- 1,- 1,170,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,- 1,0,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,- 1,0,- 1,0,0,0,- 1,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,- 1,0,160,0,0,- 1,- 1,- 1,0,0,0,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,0,0,0,0,0,0,0,0,0,- 1,- 1,0,0,0,0,0,0,205,0,- 1,- 1};
const int Cyc_Lex_lex_trans[3135U]={0,0,0,0,0,0,0,0,0,65,66,65,65,67,8,14,14,14,63,162,162,206,0,0,0,0,0,0,0,0,0,0,65,68,69,70,13,71,72,73,201,200,74,75,13,76,77,78,79,80,80,80,80,80,80,80,80,80,81,14,82,83,84,41,85,86,86,86,86,86,86,86,86,86,86,86,87,86,86,86,86,86,86,86,86,86,86,86,86,86,86,204,88,169,89,90,91,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,55,92,- 1,56,- 1,27,28,32,26,52,33,27,28,16,8,29,17,9,- 1,- 1,- 1,- 1,202,51,206,51,- 1,207,27,57,53,34,- 1,- 1,27,63,38,18,106,167,168,- 1,14,- 1,- 1,203,10,14,94,- 1,- 1,11,112,36,112,- 1,21,21,21,21,21,21,21,21,208,- 1,208,208,121,159,125,14,124,126,160,122,49,123,30,119,120,127,58,133,- 1,42,171,208,161,35,- 1,162,166,42,163,19,199,148,146,43,14,- 1,- 1,195,194,14,14,- 1,193,192,14,95,191,190,189,133,188,42,14,187,43,44,14,- 1,14,42,14,196,22,148,146,43,0,93,24,24,24,24,24,24,24,24,23,23,23,23,23,23,23,23,23,23,43,44,0,0,44,152,45,23,23,23,23,23,23,23,23,23,23,23,23,23,23,23,23,0,0,0,0,0,0,45,23,23,23,23,23,23,44,152,45,23,23,23,23,23,23,12,12,12,12,12,12,12,12,48,48,48,48,48,48,48,48,45,23,23,23,23,23,23,49,49,49,49,49,49,49,49,62,62,62,62,62,62,62,62,156,157,14,0,157,37,206,0,0,207,51,0,- 1,0,- 1,0,- 1,36,- 1,0,0,0,- 1,20,12,0,38,0,- 1,- 1,- 1,39,156,157,- 1,- 1,157,0,0,0,40,40,40,40,40,40,40,40,0,0,0,- 1,0,0,0,41,41,41,41,41,41,41,41,41,164,0,165,165,165,165,165,165,165,165,165,165,208,0,208,208,0,0,0,0,42,0,0,0,0,12,26,0,0,0,20,0,0,0,0,208,0,- 1,8,0,0,0,43,0,44,0,45,0,46,47,47,47,47,47,47,47,47,47,47,0,0,0,0,0,0,0,47,47,47,47,47,47,47,47,47,47,47,47,47,47,47,47,0,0,0,0,0,0,0,47,47,47,47,47,47,196,0,0,47,47,47,47,47,47,197,197,197,197,197,197,197,197,0,39,0,0,0,0,42,0,0,47,47,47,47,47,47,59,59,59,59,59,59,59,59,0,0,0,135,0,135,0,38,136,136,136,136,136,136,136,136,136,136,134,0,149,0,0,0,0,0,0,42,0,44,0,0,0,0,0,0,45,0,0,0,0,14,12,0,0,0,26,0,0,0,134,0,149,- 1,20,0,0,0,8,42,43,44,44,0,60,61,61,61,61,61,61,61,61,61,61,0,0,0,0,0,0,0,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,0,0,0,0,0,0,147,61,61,61,61,61,61,0,0,43,61,61,61,61,61,61,128,0,138,138,138,138,138,138,138,138,139,139,0,0,0,0,147,61,61,61,61,61,61,130,39,43,0,153,158,0,140,0,0,0,0,0,45,157,0,141,0,0,142,128,0,129,129,129,129,129,129,129,129,129,129,130,39,0,0,153,158,0,140,0,0,0,130,39,45,157,0,141,0,131,142,0,0,0,0,0,0,0,132,136,136,136,136,136,136,136,136,136,136,0,0,0,0,196,130,39,0,0,0,0,0,131,198,198,198,198,198,198,198,198,132,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,0,0,0,0,117,0,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,110,110,110,110,110,110,110,110,110,110,111,0,0,0,0,0,0,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,0,0,0,0,110,0,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,108,0,0,0,0,109,0,0,0,0,0,0,0,0,110,110,110,110,110,110,110,110,110,110,111,0,0,0,0,0,0,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,0,0,0,0,110,0,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,0,0,0,0,0,0,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,98,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,0,0,0,0,96,0,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,0,0,0,0,0,0,0,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,0,0,0,0,96,0,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,99,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,97,97,97,97,97,97,97,97,97,97,100,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,97,97,97,97,97,97,97,97,97,97,101,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,102,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,103,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,97,97,97,97,97,97,97,97,97,97,104,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,97,97,97,105,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,107,107,107,107,107,107,107,107,107,107,0,0,0,0,0,0,0,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,0,0,0,0,107,0,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,110,110,110,110,110,110,110,110,110,110,111,0,0,0,0,0,0,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,0,0,0,0,110,0,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,0,0,0,0,114,0,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,115,0,0,0,0,0,0,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,0,0,0,0,113,0,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,114,114,114,114,114,114,114,114,114,114,0,0,0,0,0,0,0,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,0,0,0,0,114,0,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,116,116,116,116,116,116,116,116,116,116,0,0,0,0,0,0,0,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,0,0,0,0,116,0,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,118,118,118,118,118,118,118,118,118,118,0,0,0,0,0,0,0,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,0,0,0,0,118,0,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,0,0,0,0,0,0,0,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,0,0,0,0,118,0,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,137,137,137,137,137,137,137,137,137,137,0,0,0,0,0,0,0,0,0,0,0,130,39,0,0,0,0,128,39,129,129,129,129,129,129,129,129,129,129,136,136,136,136,136,136,136,136,136,136,0,130,39,0,130,39,0,0,131,0,0,39,39,0,0,0,0,132,39,0,137,137,137,137,137,137,137,137,137,137,0,0,0,130,39,0,0,0,0,0,131,130,39,0,39,0,0,0,39,132,39,0,128,0,138,138,138,138,138,138,138,138,139,139,0,0,0,0,0,0,0,0,0,130,39,130,39,0,0,0,39,0,154,0,0,0,0,0,0,0,0,155,128,0,139,139,139,139,139,139,139,139,139,139,0,0,0,130,39,0,0,0,0,0,154,130,39,0,0,0,0,0,150,155,0,0,0,0,0,0,0,151,0,0,165,165,165,165,165,165,165,165,165,165,0,0,0,130,39,0,0,0,0,0,150,130,39,0,0,0,0,0,39,151,143,143,143,143,143,143,143,143,143,143,0,0,0,0,0,0,0,143,143,143,143,143,143,130,39,0,0,0,0,0,39,0,0,0,0,0,0,0,143,143,143,143,143,143,143,143,143,143,0,143,143,143,143,143,143,143,143,143,143,143,143,0,0,0,172,0,144,0,0,173,0,0,0,0,0,145,0,0,174,174,174,174,174,174,174,174,0,143,143,143,143,143,143,175,0,0,0,0,144,0,0,0,0,0,0,0,0,145,0,0,0,0,0,0,0,0,0,0,0,0,0,0,176,0,0,0,0,177,178,0,0,0,179,0,0,0,0,0,0,0,180,0,0,0,181,0,182,0,183,0,184,185,185,185,185,185,185,185,185,185,185,0,0,0,0,186,0,0,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,0,0,0,0,0,0,0,185,185,185,185,185,185,0,0,0,185,185,185,185,185,185,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,185,185,185,185,185,185,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
const int Cyc_Lex_lex_check[3135U]={- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,0,0,0,9,29,37,52,56,67,163,207,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,0,0,30,0,0,0,170,172,0,0,11,0,0,0,0,0,0,0,0,0,0,0,0,0,0,10,0,0,0,68,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,71,0,74,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,0,15,1,73,2,2,3,17,2,3,4,4,5,6,4,5,6,7,25,31,7,72,76,70,33,15,70,2,1,2,3,17,73,4,75,83,5,89,76,76,50,19,25,31,72,6,19,92,33,7,6,111,75,115,7,19,19,19,19,19,19,19,19,65,50,65,65,120,78,81,19,122,81,78,82,82,82,4,84,84,126,1,132,15,133,73,65,78,3,17,160,164,134,160,5,173,141,145,146,19,25,31,175,176,19,19,33,177,178,19,92,179,180,181,132,182,133,19,183,147,148,19,50,19,134,19,198,19,141,145,146,- 1,0,21,21,21,21,21,21,21,21,22,22,22,22,22,22,22,22,22,22,147,148,- 1,- 1,149,151,152,22,22,22,22,22,22,23,23,23,23,23,23,23,23,23,23,- 1,- 1,- 1,- 1,- 1,- 1,153,23,23,23,23,23,23,149,151,152,22,22,22,22,22,22,24,24,24,24,24,24,24,24,40,40,40,40,40,40,40,40,153,23,23,23,23,23,23,48,48,48,48,48,48,48,48,59,59,59,59,59,59,59,59,155,156,35,- 1,158,35,205,- 1,- 1,205,1,- 1,15,- 1,73,- 1,2,3,17,- 1,- 1,- 1,4,5,6,- 1,35,- 1,7,25,31,35,155,156,70,33,158,- 1,- 1,- 1,35,35,35,35,35,35,35,35,- 1,- 1,- 1,50,- 1,- 1,- 1,35,62,62,62,62,62,62,62,62,77,- 1,77,77,77,77,77,77,77,77,77,77,208,- 1,208,208,- 1,- 1,- 1,- 1,35,- 1,- 1,- 1,- 1,35,35,- 1,- 1,- 1,35,- 1,- 1,- 1,- 1,208,- 1,160,35,- 1,- 1,- 1,35,- 1,35,- 1,35,- 1,35,46,46,46,46,46,46,46,46,46,46,- 1,- 1,- 1,- 1,- 1,- 1,- 1,46,46,46,46,46,46,47,47,47,47,47,47,47,47,47,47,- 1,- 1,- 1,- 1,- 1,- 1,- 1,47,47,47,47,47,47,174,- 1,- 1,46,46,46,46,46,46,174,174,174,174,174,174,174,174,- 1,58,- 1,- 1,- 1,- 1,58,- 1,- 1,47,47,47,47,47,47,58,58,58,58,58,58,58,58,- 1,- 1,- 1,130,- 1,130,- 1,58,130,130,130,130,130,130,130,130,130,130,131,- 1,140,- 1,- 1,- 1,- 1,- 1,- 1,131,- 1,140,- 1,- 1,- 1,- 1,- 1,- 1,58,- 1,- 1,- 1,- 1,58,58,- 1,- 1,- 1,58,- 1,- 1,- 1,131,- 1,140,205,58,- 1,- 1,- 1,58,131,58,140,58,- 1,58,60,60,60,60,60,60,60,60,60,60,- 1,- 1,- 1,- 1,- 1,- 1,- 1,60,60,60,60,60,60,61,61,61,61,61,61,61,61,61,61,- 1,- 1,- 1,- 1,- 1,- 1,144,61,61,61,61,61,61,- 1,- 1,144,60,60,60,60,60,60,79,- 1,79,79,79,79,79,79,79,79,79,79,- 1,- 1,- 1,- 1,144,61,61,61,61,61,61,79,79,144,- 1,150,154,- 1,79,- 1,- 1,- 1,- 1,- 1,150,154,- 1,79,- 1,- 1,79,80,- 1,80,80,80,80,80,80,80,80,80,80,79,79,- 1,- 1,150,154,- 1,79,- 1,- 1,- 1,80,80,150,154,- 1,79,- 1,80,79,- 1,- 1,- 1,- 1,- 1,- 1,- 1,80,135,135,135,135,135,135,135,135,135,135,- 1,- 1,- 1,- 1,197,80,80,- 1,- 1,- 1,- 1,- 1,80,197,197,197,197,197,197,197,197,80,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,- 1,- 1,- 1,- 1,85,- 1,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,86,86,86,86,86,86,86,86,86,86,86,- 1,- 1,- 1,- 1,- 1,- 1,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,- 1,- 1,- 1,- 1,86,- 1,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,87,- 1,- 1,- 1,- 1,87,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,87,87,87,87,87,87,87,87,87,87,87,- 1,- 1,- 1,- 1,- 1,- 1,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,- 1,- 1,- 1,- 1,87,- 1,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,- 1,- 1,- 1,- 1,- 1,- 1,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,90,90,90,90,90,90,90,90,90,90,- 1,- 1,- 1,- 1,- 1,- 1,- 1,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,- 1,- 1,- 1,- 1,90,- 1,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,- 1,- 1,- 1,- 1,91,- 1,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,96,96,96,96,96,96,96,96,96,96,- 1,- 1,- 1,- 1,- 1,- 1,- 1,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,- 1,- 1,- 1,- 1,96,- 1,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,97,97,97,97,97,97,97,97,97,97,- 1,- 1,- 1,- 1,- 1,- 1,- 1,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,- 1,- 1,- 1,- 1,97,- 1,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,98,98,98,98,98,98,98,98,98,98,- 1,- 1,- 1,- 1,- 1,- 1,- 1,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,- 1,- 1,- 1,- 1,98,- 1,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,99,99,99,99,99,99,99,99,99,99,- 1,- 1,- 1,- 1,- 1,- 1,- 1,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,- 1,- 1,- 1,- 1,99,- 1,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,100,100,100,100,100,100,100,100,100,100,- 1,- 1,- 1,- 1,- 1,- 1,- 1,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,- 1,- 1,- 1,- 1,100,- 1,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,101,101,101,101,101,101,101,101,101,101,- 1,- 1,- 1,- 1,- 1,- 1,- 1,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,- 1,- 1,- 1,- 1,101,- 1,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,102,102,102,102,102,102,102,102,102,102,- 1,- 1,- 1,- 1,- 1,- 1,- 1,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,- 1,- 1,- 1,- 1,102,- 1,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,103,103,103,103,103,103,103,103,103,103,- 1,- 1,- 1,- 1,- 1,- 1,- 1,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,- 1,- 1,- 1,- 1,103,- 1,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,104,104,104,104,104,104,104,104,104,104,- 1,- 1,- 1,- 1,- 1,- 1,- 1,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,- 1,- 1,- 1,- 1,104,- 1,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,105,105,105,105,105,105,105,105,105,105,- 1,- 1,- 1,- 1,- 1,- 1,- 1,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,- 1,- 1,- 1,- 1,105,- 1,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,107,107,107,107,107,107,107,107,107,107,- 1,- 1,- 1,- 1,- 1,- 1,- 1,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,- 1,- 1,- 1,- 1,107,- 1,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,110,110,110,110,110,110,110,110,110,110,110,- 1,- 1,- 1,- 1,- 1,- 1,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,- 1,- 1,- 1,- 1,110,- 1,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,- 1,- 1,- 1,- 1,112,- 1,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,113,113,113,113,113,113,113,113,113,113,113,- 1,- 1,- 1,- 1,- 1,- 1,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,- 1,- 1,- 1,- 1,113,- 1,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,114,114,114,114,114,114,114,114,114,114,- 1,- 1,- 1,- 1,- 1,- 1,- 1,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,- 1,- 1,- 1,- 1,114,- 1,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,116,116,116,116,116,116,116,116,116,116,- 1,- 1,- 1,- 1,- 1,- 1,- 1,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,- 1,- 1,- 1,- 1,116,- 1,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,117,117,117,117,117,117,117,117,117,117,- 1,- 1,- 1,- 1,- 1,- 1,- 1,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,- 1,- 1,- 1,- 1,117,- 1,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,118,118,118,118,118,118,118,118,118,118,- 1,- 1,- 1,- 1,- 1,- 1,- 1,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,- 1,- 1,- 1,- 1,118,- 1,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,128,128,128,128,128,128,128,128,128,128,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,128,128,- 1,- 1,- 1,- 1,129,128,129,129,129,129,129,129,129,129,129,129,136,136,136,136,136,136,136,136,136,136,- 1,129,129,- 1,128,128,- 1,- 1,129,- 1,- 1,128,136,- 1,- 1,- 1,- 1,129,136,- 1,137,137,137,137,137,137,137,137,137,137,- 1,- 1,- 1,129,129,- 1,- 1,- 1,- 1,- 1,129,137,137,- 1,136,- 1,- 1,- 1,137,129,136,- 1,138,- 1,138,138,138,138,138,138,138,138,138,138,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,137,137,138,138,- 1,- 1,- 1,137,- 1,138,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,138,139,- 1,139,139,139,139,139,139,139,139,139,139,- 1,- 1,- 1,138,138,- 1,- 1,- 1,- 1,- 1,138,139,139,- 1,- 1,- 1,- 1,- 1,139,138,- 1,- 1,- 1,- 1,- 1,- 1,- 1,139,- 1,- 1,165,165,165,165,165,165,165,165,165,165,- 1,- 1,- 1,139,139,- 1,- 1,- 1,- 1,- 1,139,165,165,- 1,- 1,- 1,- 1,- 1,165,139,142,142,142,142,142,142,142,142,142,142,- 1,- 1,- 1,- 1,- 1,- 1,- 1,142,142,142,142,142,142,165,165,- 1,- 1,- 1,- 1,- 1,165,- 1,- 1,- 1,- 1,- 1,- 1,- 1,143,143,143,143,143,143,143,143,143,143,- 1,142,142,142,142,142,142,143,143,143,143,143,143,- 1,- 1,- 1,171,- 1,143,- 1,- 1,171,- 1,- 1,- 1,- 1,- 1,143,- 1,- 1,171,171,171,171,171,171,171,171,- 1,143,143,143,143,143,143,171,- 1,- 1,- 1,- 1,143,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,143,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,171,- 1,- 1,- 1,- 1,171,171,- 1,- 1,- 1,171,- 1,- 1,- 1,- 1,- 1,- 1,- 1,171,- 1,- 1,- 1,171,- 1,171,- 1,171,- 1,171,184,184,184,184,184,184,184,184,184,184,- 1,- 1,- 1,- 1,185,- 1,- 1,184,184,184,184,184,184,185,185,185,185,185,185,185,185,185,185,- 1,- 1,- 1,- 1,- 1,- 1,- 1,185,185,185,185,185,185,- 1,- 1,- 1,184,184,184,184,184,184,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,185,185,185,185,185,185,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1};
int Cyc_Lex_lex_engine(int start_state,struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lexing_lexbuf*_T0;struct Cyc_Lexing_lexbuf*_T1;struct Cyc_Lexing_lexbuf*_T2;struct Cyc_Lexing_lexbuf*_T3;int _T4;_Bool _T5;const int*_T6;int _T7;size_t _T8;const char*_T9;const int*_TA;int _TB;int _TC;const int*_TD;int _TE;size_t _TF;struct Cyc_Lexing_lexbuf*_T10;struct Cyc_Lexing_lexbuf*_T11;struct Cyc_Lexing_lexbuf*_T12;struct Cyc_Lexing_lexbuf*_T13;int _T14;struct Cyc_Lexing_lexbuf*_T15;int _T16;struct Cyc_Lexing_lexbuf*_T17;_Bool _T18;int _T19;int _T1A;struct Cyc_Lexing_lexbuf*_T1B;struct _fat_ptr _T1C;struct Cyc_Lexing_lexbuf*_T1D;int _T1E;int _T1F;size_t _T20;unsigned char*_T21;char*_T22;char _T23;int _T24;int _T25;const int*_T26;int _T27;size_t _T28;const char*_T29;const int*_T2A;int _T2B;int _T2C;const int*_T2D;int _T2E;size_t _T2F;const int*_T30;int _T31;size_t _T32;struct Cyc_Lexing_lexbuf*_T33;struct Cyc_Lexing_lexbuf*_T34;struct Cyc_Lexing_lexbuf*_T35;int _T36;int _T37;struct Cyc_Lexing_Error_exn_struct*_T38;void*_T39;struct Cyc_Lexing_lexbuf*_T3A;int _T3B;struct Cyc_Lexing_lexbuf*_T3C;
# 1036
int state;int base;int backtrk;
int c;
state= start_state;
# 1040
if(state < 0)goto _TLEF;_T0= lbuf;_T1= lbuf;_T2= lbuf;
# 1042
_T1->lex_start_pos= _T2->lex_curr_pos;_T0->lex_last_pos= _T1->lex_start_pos;_T3= lbuf;
_T3->lex_last_action= - 1;goto _TLF0;
# 1046
_TLEF: _T4= - state;state= _T4 - 1;_TLF0:
# 1048
 _TLF1: _T5= (_Bool)1;if(_T5)goto _TLF2;else{goto _TLF3;}
_TLF2: _T6= Cyc_Lex_lex_base;_T7= state;_T8= (size_t)_T7;_T9= _check_known_subscript_notnull(_T6,209U,sizeof(int),_T8);_TA= (const int*)_T9;base= *_TA;
if(base >= 0)goto _TLF4;_TB= - base;_TC= _TB - 1;return _TC;_TLF4: _TD= Cyc_Lex_lex_backtrk;_TE= state;_TF= (size_t)_TE;
# 1052
backtrk= _TD[_TF];
if(backtrk < 0)goto _TLF6;_T10= lbuf;_T11= lbuf;
_T10->lex_last_pos= _T11->lex_curr_pos;_T12= lbuf;
_T12->lex_last_action= backtrk;goto _TLF7;_TLF6: _TLF7: _T13= lbuf;_T14= _T13->lex_curr_pos;_T15= lbuf;_T16= _T15->lex_buffer_len;
# 1058
if(_T14 < _T16)goto _TLF8;_T17= lbuf;_T18= _T17->lex_eof_reached;
if(_T18)goto _TLFA;else{goto _TLFC;}
_TLFC: _T19= - state;_T1A= _T19 - 1;return _T1A;
# 1062
_TLFA: c= 256;goto _TLF9;
# 1065
_TLF8: _T1B= lbuf;_T1C= _T1B->lex_buffer;_T1D= lbuf;_T1E= _T1D->lex_curr_pos;_T1D->lex_curr_pos= _T1E + 1;_T1F= _T1E;_T20= (size_t)_T1F;_T21= _check_fat_subscript(_T1C,sizeof(char),_T20);_T22= (char*)_T21;_T23= *_T22;c= (int)_T23;_T24= c;_T25= - 1;
if(_T24!=_T25)goto _TLFD;c= 256;goto _TLFE;
# 1068
_TLFD: if(c >= 0)goto _TLFF;c= 256 + c;goto _TL100;_TLFF: _TL100: _TLFE: _TLF9: _T26= Cyc_Lex_lex_check;_T27= base + c;_T28= (size_t)_T27;_T29= _check_known_subscript_notnull(_T26,3135U,sizeof(int),_T28);_T2A= (const int*)_T29;_T2B= *_T2A;_T2C= state;
# 1071
if(_T2B!=_T2C)goto _TL101;_T2D= Cyc_Lex_lex_trans;_T2E= base + c;_T2F= (size_t)_T2E;
state= _T2D[_T2F];goto _TL102;
# 1074
_TL101: _T30= Cyc_Lex_lex_default;_T31= state;_T32= (size_t)_T31;state= _T30[_T32];_TL102:
# 1076
 if(state >= 0)goto _TL103;_T33= lbuf;_T34= lbuf;
_T33->lex_curr_pos= _T34->lex_last_pos;_T35= lbuf;_T36= _T35->lex_last_action;_T37= - 1;
if(_T36!=_T37)goto _TL105;{struct Cyc_Lexing_Error_exn_struct*_T3D=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T3D->tag= Cyc_Lexing_Error;
({__typeof__(_tag_fat("empty token",sizeof(char),12U))_T3E=_tag_fat("empty token",sizeof(char),12U);_T3D->f1= _T3E;});_T38= (struct Cyc_Lexing_Error_exn_struct*)_T3D;}_T39= (void*)_T38;_rethrow(_T39);goto _TL106;
# 1081
_TL105: _T3A= lbuf;_T3B= _T3A->lex_last_action;return _T3B;_TL106: goto _TL104;
# 1086
_TL103: if(c!=256)goto _TL107;_T3C= lbuf;_T3C->lex_eof_reached= (_Bool)0;goto _TL108;_TL107: _TL108: _TL104: goto _TLF1;_TLF3:;}
# 1090
int Cyc_Lex_token_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate,struct Cyc_Lex_State*ls){int _T0;int _T1;short _T2;int _T3;short _T4;int _T5;struct Cyc_Lex_State*_T6;struct Cyc_Lex_State*_T7;int _T8;struct _fat_ptr*_T9;struct Cyc_Lex_State*_TA;struct Cyc_Lex_State*_TB;int _TC;struct _fat_ptr*_TD;int _TE;struct Cyc_Lex_State*_TF;struct Cyc_Lex_State*_T10;struct Cyc_Lex_State*_T11;struct _fat_ptr _T12;struct Cyc_Lexing_lexbuf*_T13;struct Cyc_Lex_State*_T14;struct Cyc_Lex_State*_T15;struct Cyc_Lex_State*_T16;struct Cyc_Lex_State*_T17;struct Cyc_Lex_Lines*_T18;struct Cyc_Lex_State*_T19;struct Cyc_Session_Session*_T1A;struct Cyc_List_List*_T1B;struct _fat_ptr _T1C;int _T1D;unsigned _T1E;int _T1F;int _T20;struct Cyc_Lex_State*_T21;struct Cyc_Lex_Lines*_T22;int _T23;unsigned _T24;int _T25;struct Cyc_Lex_State*_T26;struct Cyc_Lex_State*_T27;int _T28;struct Cyc_Lex_State*_T29;struct Cyc_Lex_State*_T2A;int _T2B;struct Cyc_Lex_State*_T2C;struct Cyc_Lex_State*_T2D;struct Cyc_Lex_State*_T2E;int _T2F;struct Cyc_Lex_State*_T30;struct Cyc_Lex_State*_T31;struct Cyc_Lex_State*_T32;int _T33;struct Cyc_Lex_State*_T34;struct Cyc_Lex_State*_T35;struct Cyc_Lex_State*_T36;struct Cyc_Lex_State*_T37;struct Cyc_Lex_State*_T38;struct Cyc_Lex_State*_T39;struct Cyc_Lex_State*_T3A;struct Cyc_Lex_State*_T3B;struct Cyc_Lex_State*_T3C;struct Cyc_Lex_State*_T3D;struct Cyc_Lex_State*_T3E;struct Cyc_Lex_State*_T3F;struct Cyc_Lex_State*_T40;struct Cyc_Lex_State*_T41;union Cyc_Absyn_Cnst _T42;struct Cyc_Lexing_lexbuf*_T43;struct Cyc_Lex_State*_T44;struct Cyc_Lex_State*_T45;union Cyc_Absyn_Cnst _T46;struct Cyc_Lexing_lexbuf*_T47;struct Cyc_Lex_State*_T48;int _T49;char _T4A;int _T4B;struct Cyc_Lexing_lexbuf*_T4C;void(*_T4D)(void);void(*_T4E)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T4F;void*_T50;int _T51;struct Cyc_Lexing_Error_exn_struct*_T52;void*_T53;
lexstate= Cyc_Lex_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 1038 "cyclone/library/compiler/lex.cyl"
 return 357;case 1: _T2= 
# 1041 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_process_id(ls,lexbuf);_T3= (int)_T2;return _T3;case 2: _T4= 
# 1044 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_process_qual_id(ls,lexbuf);_T5= (int)_T4;return _T5;case 3: _T6= ls;_T7= ls;_T8= 
# 1047 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_str_index_lbuf(ls,lexbuf);_T9= Cyc_Lex_get_symbol(_T7,_T8);_T6->token_string= *_T9;
return 405;case 4: _TA= ls;_TB= ls;_TC= 
# 1050
Cyc_Lex_str_index_lbuf(ls,lexbuf);_TD= Cyc_Lex_get_symbol(_TB,_TC);_TA->token_string= *_TD;
return 409;case 5: _TE= 
# 1055 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_do_possible_qualifier(lexbuf);return _TE;case 6: _TF= ls;
# 1058 "cyclone/library/compiler/lex.cyl"
({__typeof__(Cyc_Lex_intconst(ls,lexbuf,2,0,16))_T54=Cyc_Lex_intconst(ls,lexbuf,2,0,16);_TF->token_int= _T54;});
return 399;case 7: _T10= ls;
# 1061
({__typeof__(Cyc_Lex_intconst(ls,lexbuf,0,0,8))_T54=Cyc_Lex_intconst(ls,lexbuf,0,0,8);_T10->token_int= _T54;});
return 399;case 8: _T11= ls;_T12= 
# 1065 "cyclone/library/compiler/lex.cyl"
_tag_fat("invalid digit in octal constant",sizeof(char),32U);_T13= lexbuf;Cyc_Lex_err(_T11,_T12,_T13);_T14= ls;
({__typeof__(Cyc_Lex_intconst(ls,lexbuf,0,0,10))_T54=Cyc_Lex_intconst(ls,lexbuf,0,0,10);_T14->token_int= _T54;});
return 399;case 9: _T15= ls;
# 1069
({__typeof__(Cyc_Lex_intconst(ls,lexbuf,0,0,10))_T54=Cyc_Lex_intconst(ls,lexbuf,0,0,10);_T15->token_int= _T54;});
return 399;case 10: _T16= ls;
# 1074 "cyclone/library/compiler/lex.cyl"
({__typeof__(Cyc_Lexing_lexeme(lexbuf))_T54=Cyc_Lexing_lexeme(lexbuf);_T16->token_string= _T54;});
return 404;case 11:
# 1077
 return 381;case 12:
# 1078 "cyclone/library/compiler/lex.cyl"
 return 382;case 13:
# 1079 "cyclone/library/compiler/lex.cyl"
 return 379;case 14:
# 1080 "cyclone/library/compiler/lex.cyl"
 return 380;case 15:
# 1081 "cyclone/library/compiler/lex.cyl"
 return 375;case 16:
# 1082 "cyclone/library/compiler/lex.cyl"
 return 376;case 17:
# 1083 "cyclone/library/compiler/lex.cyl"
 return 388;case 18:
# 1084 "cyclone/library/compiler/lex.cyl"
 return 389;case 19:
# 1085 "cyclone/library/compiler/lex.cyl"
 return 385;case 20:
# 1086 "cyclone/library/compiler/lex.cyl"
 return 386;case 21:
# 1087 "cyclone/library/compiler/lex.cyl"
 return 387;case 22:
# 1088 "cyclone/library/compiler/lex.cyl"
 return 394;case 23:
# 1089 "cyclone/library/compiler/lex.cyl"
 return 393;case 24:
# 1090 "cyclone/library/compiler/lex.cyl"
 return 392;case 25:
# 1091 "cyclone/library/compiler/lex.cyl"
 return 390;case 26:
# 1092 "cyclone/library/compiler/lex.cyl"
 return 391;case 27:
# 1093 "cyclone/library/compiler/lex.cyl"
 return 383;case 28:
# 1094 "cyclone/library/compiler/lex.cyl"
 return 384;case 29:
# 1095 "cyclone/library/compiler/lex.cyl"
 return 377;case 30:
# 1097
 return 378;case 31:
# 1098 "cyclone/library/compiler/lex.cyl"
 return 396;case 32:
# 1099 "cyclone/library/compiler/lex.cyl"
 return 374;case 33:
# 1100 "cyclone/library/compiler/lex.cyl"
 return 395;case 34:
# 1101 "cyclone/library/compiler/lex.cyl"
 return 397;case 35:
# 1102 "cyclone/library/compiler/lex.cyl"
 return 327;case 36: _T17= ls;_T18= _T17->lines;_T19= ls;_T1A= _T19->sess;_T1B= _T1A->bound_headers;_T1C= 
# 1105 "cyclone/library/compiler/lex.cyl"
Cyc_Lexing_lexeme(lexbuf);_T1D= 
Cyc_Lexing_lexeme_end(lexbuf);_T1E= (unsigned)_T1D;
# 1105
Cyc_Lex_process_directive(_T18,_T1B,_T1C,_T1E);_T1F= 
# 1107
Cyc_Lex_token(lexbuf,ls);return _T1F;case 37: _T20= 
# 1108 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_token(lexbuf,ls);return _T20;case 38: _T21= ls;_T22= _T21->lines;_T23= 
# 1110
Cyc_Lexing_lexeme_end(lexbuf);_T24= (unsigned)_T23;Cyc_Lex_inc_linenumber(_T22,_T24);_T25= Cyc_Lex_token(lexbuf,ls);return _T25;case 39: _T26= ls;
# 1111 "cyclone/library/compiler/lex.cyl"
_T26->comment_depth= 1;_T27= ls;
({__typeof__(Cyc_Lexing_lexeme_start(lexbuf))_T54=Cyc_Lexing_lexeme_start(lexbuf);_T27->runaway_start= _T54;});
Cyc_Lex_comment(lexbuf,ls);_T28= 
Cyc_Lex_token(lexbuf,ls);return _T28;case 40: _T29= ls;
# 1117 "cyclone/library/compiler/lex.cyl"
_T29->string_pos= 0;_T2A= ls;
({__typeof__(Cyc_Lexing_lexeme_start(lexbuf))_T54=Cyc_Lexing_lexeme_start(lexbuf);_T2A->runaway_start= _T54;});
_TL10A: _T2B= Cyc_Lex_strng(lexbuf,ls);if(_T2B)goto _TL10B;else{goto _TL10C;}
_TL10B: goto _TL10A;_TL10C: _T2C= ls;
({__typeof__(Cyc_Lex_get_stored_string(ls))_T54=Cyc_Lex_get_stored_string(ls);_T2C->token_string= _T54;});
return 400;case 41: _T2D= ls;
# 1125 "cyclone/library/compiler/lex.cyl"
_T2D->string_pos= 0;_T2E= ls;
({__typeof__(Cyc_Lexing_lexeme_start(lexbuf))_T54=Cyc_Lexing_lexeme_start(lexbuf);_T2E->runaway_start= _T54;});
_TL10D: _T2F= Cyc_Lex_wstrng(lexbuf,ls);if(_T2F)goto _TL10E;else{goto _TL10F;}
_TL10E: goto _TL10D;_TL10F: _T30= ls;
({__typeof__(Cyc_Lex_get_stored_string(ls))_T54=Cyc_Lex_get_stored_string(ls);_T30->token_string= _T54;});
return 401;case 42: _T31= ls;
# 1133 "cyclone/library/compiler/lex.cyl"
_T31->string_pos= 0;_T32= ls;
({__typeof__(Cyc_Lexing_lexeme_start(lexbuf))_T54=Cyc_Lexing_lexeme_start(lexbuf);_T32->runaway_start= _T54;});
_TL110: _T33= Cyc_Lex_scan_charconst(lexbuf,ls);if(_T33)goto _TL111;else{goto _TL112;}
_TL111: goto _TL110;_TL112: _T34= ls;
({__typeof__(Cyc_Lex_get_stored_string(ls))_T54=Cyc_Lex_get_stored_string(ls);_T34->token_string= _T54;});
return 403;case 43: _T35= ls;
# 1140
_T35->token_char= '\a';return 402;case 44: _T36= ls;
# 1141 "cyclone/library/compiler/lex.cyl"
_T36->token_char= '\b';return 402;case 45: _T37= ls;
# 1142 "cyclone/library/compiler/lex.cyl"
_T37->token_char= '\f';return 402;case 46: _T38= ls;
# 1143 "cyclone/library/compiler/lex.cyl"
_T38->token_char= '\n';return 402;case 47: _T39= ls;
# 1144 "cyclone/library/compiler/lex.cyl"
_T39->token_char= '\r';return 402;case 48: _T3A= ls;
# 1145 "cyclone/library/compiler/lex.cyl"
_T3A->token_char= '\t';return 402;case 49: _T3B= ls;
# 1146 "cyclone/library/compiler/lex.cyl"
_T3B->token_char= '\v';return 402;case 50: _T3C= ls;
# 1147 "cyclone/library/compiler/lex.cyl"
_T3C->token_char= '\\';return 402;case 51: _T3D= ls;
# 1148 "cyclone/library/compiler/lex.cyl"
_T3D->token_char= '\'';return 402;case 52: _T3E= ls;
# 1149 "cyclone/library/compiler/lex.cyl"
_T3E->token_char= '"';return 402;case 53: _T3F= ls;
# 1150 "cyclone/library/compiler/lex.cyl"
_T3F->token_char= '?';return 402;case 54: _T40= ls;_T41= ls;_T42= 
# 1153 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_intconst(ls,lexbuf,2,1,8);_T43= lexbuf;({__typeof__(Cyc_Lex_cnst2char(_T41,_T42,_T43))_T54=Cyc_Lex_cnst2char(_T41,_T42,_T43);_T40->token_char= _T54;});
return 402;case 55: _T44= ls;_T45= ls;_T46= 
# 1157 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_intconst(ls,lexbuf,3,1,16);_T47= lexbuf;({__typeof__(Cyc_Lex_cnst2char(_T45,_T46,_T47))_T54=Cyc_Lex_cnst2char(_T45,_T46,_T47);_T44->token_char= _T54;});
return 402;case 56: _T48= ls;
# 1160
({__typeof__(Cyc_Lexing_lexeme_char(lexbuf,1))_T54=Cyc_Lexing_lexeme_char(lexbuf,1);_T48->token_char= _T54;});
return 402;case 57: _T49= - 1;
# 1164
return _T49;case 58: _T4A= 
# 1166
Cyc_Lexing_lexeme_char(lexbuf,0);_T4B= (int)_T4A;return _T4B;default: _T4C= lexbuf;{const struct _CycFn*_T54=_T4C->refill_buff;_T4D= _T54->call;_T4E= (void(*)(const struct _CycFn*self,void*))_T4D;_T4F= lexbuf;_T50= (void*)_T4F;_T4E(_T54,_T50);}_T51= 
# 1168
Cyc_Lex_token_rec(lexbuf,lexstate,ls);return _T51;}{struct Cyc_Lexing_Error_exn_struct*_T54=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T54->tag= Cyc_Lexing_Error;
# 1170
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T55=_tag_fat("some action didn't return!",sizeof(char),27U);_T54->f1= _T55;});_T52= (struct Cyc_Lexing_Error_exn_struct*)_T54;}_T53= (void*)_T52;_rethrow(_T53);}
# 1172
int Cyc_Lex_token(struct Cyc_Lexing_lexbuf*lexbuf,struct Cyc_Lex_State*ls){int _T0;_T0= Cyc_Lex_token_rec(lexbuf,0,ls);return _T0;}
int Cyc_Lex_scan_charconst_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate,struct Cyc_Lex_State*ls){int _T0;int _T1;struct Cyc_Lex_State*_T2;struct _fat_ptr _T3;struct Cyc_Lex_State*_T4;struct _fat_ptr _T5;struct Cyc_Lex_State*_T6;char _T7;struct Cyc_Lex_State*_T8;struct Cyc_Lex_Lines*_T9;int _TA;unsigned _TB;struct Cyc_Lex_State*_TC;struct _fat_ptr _TD;struct Cyc_Lexing_lexbuf*_TE;struct Cyc_Lex_State*_TF;struct _fat_ptr _T10;struct Cyc_Lexing_lexbuf*_T11;struct Cyc_Lex_State*_T12;struct _fat_ptr _T13;struct Cyc_Lexing_lexbuf*_T14;struct Cyc_Lexing_lexbuf*_T15;void(*_T16)(void);void(*_T17)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T18;void*_T19;int _T1A;struct Cyc_Lexing_Error_exn_struct*_T1B;void*_T1C;
lexstate= Cyc_Lex_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 1169 "cyclone/library/compiler/lex.cyl"
 return 0;case 1:
# 1171
 Cyc_Lex_store_string_char(ls,'\a');return 1;case 2:
# 1172 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'\b');return 1;case 3:
# 1173 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'\f');return 1;case 4:
# 1174 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'\n');return 1;case 5:
# 1175 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'\r');return 1;case 6:
# 1176 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'\t');return 1;case 7:
# 1177 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'\v');return 1;case 8:
# 1178 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'\\');return 1;case 9:
# 1179 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'\'');return 1;case 10:
# 1180 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'"');return 1;case 11:
# 1181 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'?');return 1;case 12: _T2= ls;_T3= 
# 1184 "cyclone/library/compiler/lex.cyl"
Cyc_Lexing_lexeme(lexbuf);Cyc_Lex_store_string(_T2,_T3);return 1;case 13: _T4= ls;_T5= 
# 1187 "cyclone/library/compiler/lex.cyl"
Cyc_Lexing_lexeme(lexbuf);Cyc_Lex_store_string(_T4,_T5);return 1;case 14: _T6= ls;_T7= 
# 1189
Cyc_Lexing_lexeme_char(lexbuf,0);Cyc_Lex_store_string_char(_T6,_T7);return 1;case 15: _T8= ls;_T9= _T8->lines;_TA= 
# 1191
Cyc_Lexing_lexeme_end(lexbuf);_TB= (unsigned)_TA;Cyc_Lex_inc_linenumber(_T9,_TB);_TC= ls;_TD= 
_tag_fat("wide character ends in newline",sizeof(char),31U);_TE= lexbuf;Cyc_Lex_runaway_err(_TC,_TD,_TE);
return 0;case 16: _TF= ls;_T10= 
# 1194 "cyclone/library/compiler/lex.cyl"
_tag_fat("unterminated wide character",sizeof(char),28U);_T11= lexbuf;Cyc_Lex_runaway_err(_TF,_T10,_T11);
return 0;case 17: _T12= ls;_T13= 
# 1196 "cyclone/library/compiler/lex.cyl"
_tag_fat("bad character following backslash in wide character",sizeof(char),52U);_T14= lexbuf;Cyc_Lex_err(_T12,_T13,_T14);
return 1;default: _T15= lexbuf;{const struct _CycFn*_T1D=_T15->refill_buff;_T16= _T1D->call;_T17= (void(*)(const struct _CycFn*self,void*))_T16;_T18= lexbuf;_T19= (void*)_T18;_T17(_T1D,_T19);}_T1A= 
# 1199
Cyc_Lex_scan_charconst_rec(lexbuf,lexstate,ls);return _T1A;}{struct Cyc_Lexing_Error_exn_struct*_T1D=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T1D->tag= Cyc_Lexing_Error;
# 1201
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T1E=_tag_fat("some action didn't return!",sizeof(char),27U);_T1D->f1= _T1E;});_T1B= (struct Cyc_Lexing_Error_exn_struct*)_T1D;}_T1C= (void*)_T1B;_rethrow(_T1C);}
# 1203
int Cyc_Lex_scan_charconst(struct Cyc_Lexing_lexbuf*lexbuf,struct Cyc_Lex_State*ls){int _T0;_T0= Cyc_Lex_scan_charconst_rec(lexbuf,1,ls);return _T0;}
int Cyc_Lex_strng_next_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate,struct Cyc_Lex_State*ls){int _T0;int _T1;struct Cyc_Lex_State*_T2;struct Cyc_Lex_Lines*_T3;int _T4;unsigned _T5;int _T6;int _T7;struct Cyc_Lexing_lexbuf*_T8;struct Cyc_Lexing_lexbuf*_T9;void(*_TA)(void);void(*_TB)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_TC;void*_TD;int _TE;struct Cyc_Lexing_Error_exn_struct*_TF;void*_T10;
lexstate= Cyc_Lex_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 1202 "cyclone/library/compiler/lex.cyl"
 return 1;case 1: _T2= ls;_T3= _T2->lines;_T4= 
# 1204
Cyc_Lexing_lexeme_end(lexbuf);_T5= (unsigned)_T4;Cyc_Lex_inc_linenumber(_T3,_T5);_T6= Cyc_Lex_strng_next(lexbuf,ls);return _T6;case 2: _T7= 
# 1205 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_strng_next(lexbuf,ls);return _T7;case 3: _T8= lexbuf;
# 1207
_T8->lex_curr_pos= _T8->lex_curr_pos + -1;return 0;default: _T9= lexbuf;{const struct _CycFn*_T11=_T9->refill_buff;_TA= _T11->call;_TB= (void(*)(const struct _CycFn*self,void*))_TA;_TC= lexbuf;_TD= (void*)_TC;_TB(_T11,_TD);}_TE= 
# 1209
Cyc_Lex_strng_next_rec(lexbuf,lexstate,ls);return _TE;}{struct Cyc_Lexing_Error_exn_struct*_T11=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T11->tag= Cyc_Lexing_Error;
# 1211
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T12=_tag_fat("some action didn't return!",sizeof(char),27U);_T11->f1= _T12;});_TF= (struct Cyc_Lexing_Error_exn_struct*)_T11;}_T10= (void*)_TF;_rethrow(_T10);}
# 1213
int Cyc_Lex_strng_next(struct Cyc_Lexing_lexbuf*lexbuf,struct Cyc_Lex_State*ls){int _T0;_T0= Cyc_Lex_strng_next_rec(lexbuf,2,ls);return _T0;}
int Cyc_Lex_strng_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate,struct Cyc_Lex_State*ls){int _T0;int _T1;int _T2;struct Cyc_Lex_State*_T3;struct Cyc_Lex_Lines*_T4;int _T5;unsigned _T6;_Bool _T7;_Bool _T8;struct Cyc_Lex_State*_T9;struct Cyc_Lex_State*_TA;union Cyc_Absyn_Cnst _TB;struct Cyc_Lexing_lexbuf*_TC;char _TD;struct Cyc_Lex_State*_TE;struct Cyc_Lex_State*_TF;union Cyc_Absyn_Cnst _T10;struct Cyc_Lexing_lexbuf*_T11;char _T12;struct Cyc_Lex_State*_T13;struct _fat_ptr _T14;struct Cyc_Lex_State*_T15;struct Cyc_Lex_Lines*_T16;int _T17;unsigned _T18;struct Cyc_Lex_State*_T19;struct _fat_ptr _T1A;struct Cyc_Lexing_lexbuf*_T1B;struct Cyc_Lex_State*_T1C;struct _fat_ptr _T1D;struct Cyc_Lexing_lexbuf*_T1E;struct Cyc_Lex_State*_T1F;struct _fat_ptr _T20;struct Cyc_Lexing_lexbuf*_T21;struct Cyc_Lexing_lexbuf*_T22;void(*_T23)(void);void(*_T24)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T25;void*_T26;int _T27;struct Cyc_Lexing_Error_exn_struct*_T28;void*_T29;
lexstate= Cyc_Lex_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 1211 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_strng_next(lexbuf,ls);return _T2;case 1: _T3= ls;_T4= _T3->lines;_T5= 
# 1212 "cyclone/library/compiler/lex.cyl"
Cyc_Lexing_lexeme_end(lexbuf);_T6= (unsigned)_T5;Cyc_Lex_inc_linenumber(_T4,_T6);return 1;case 2:
# 1213 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'\a');return 1;case 3:
# 1214 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'\b');return 1;case 4:
# 1215 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'\f');return 1;case 5: _T7= Cyc_Lex_expand_specials;
# 1216 "cyclone/library/compiler/lex.cyl"
if(!_T7)goto _TL116;
# 1218
Cyc_Lex_store_string_char(ls,'\\');
Cyc_Lex_store_string_char(ls,'n');goto _TL117;
# 1222
_TL116: Cyc_Lex_store_string_char(ls,'\n');_TL117:
 return 1;case 6:
# 1224 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'\r');return 1;case 7: _T8= Cyc_Lex_expand_specials;
# 1225 "cyclone/library/compiler/lex.cyl"
if(!_T8)goto _TL118;
# 1227
Cyc_Lex_store_string_char(ls,'\\');
Cyc_Lex_store_string_char(ls,'t');goto _TL119;
# 1231
_TL118: Cyc_Lex_store_string_char(ls,'\t');_TL119:
 return 1;case 8:
# 1233 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'\v');return 1;case 9:
# 1234 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'\\');return 1;case 10:
# 1235 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'\'');return 1;case 11:
# 1236 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'"');return 1;case 12:
# 1237 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char(ls,'?');return 1;case 13: _T9= ls;_TA= ls;_TB= 
# 1240 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_intconst(ls,lexbuf,1,0,8);_TC= lexbuf;_TD= Cyc_Lex_cnst2char(_TA,_TB,_TC);Cyc_Lex_store_string_char(_T9,_TD);
return 1;case 14: _TE= ls;_TF= ls;_T10= 
# 1244 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_intconst(ls,lexbuf,2,0,16);_T11= lexbuf;_T12= Cyc_Lex_cnst2char(_TF,_T10,_T11);Cyc_Lex_store_string_char(_TE,_T12);
return 1;case 15: _T13= ls;_T14= 
# 1247
Cyc_Lexing_lexeme(lexbuf);Cyc_Lex_store_string(_T13,_T14);
return 1;case 16: _T15= ls;_T16= _T15->lines;_T17= 
# 1249 "cyclone/library/compiler/lex.cyl"
Cyc_Lexing_lexeme_end(lexbuf);_T18= (unsigned)_T17;Cyc_Lex_inc_linenumber(_T16,_T18);_T19= ls;_T1A= 
_tag_fat("string ends in newline",sizeof(char),23U);_T1B= lexbuf;Cyc_Lex_runaway_err(_T19,_T1A,_T1B);
return 0;case 17: _T1C= ls;_T1D= 
# 1252 "cyclone/library/compiler/lex.cyl"
_tag_fat("unterminated string",sizeof(char),20U);_T1E= lexbuf;Cyc_Lex_runaway_err(_T1C,_T1D,_T1E);
return 0;case 18: _T1F= ls;_T20= 
# 1254 "cyclone/library/compiler/lex.cyl"
_tag_fat("bad character following backslash in string",sizeof(char),44U);_T21= lexbuf;Cyc_Lex_err(_T1F,_T20,_T21);
return 1;default: _T22= lexbuf;{const struct _CycFn*_T2A=_T22->refill_buff;_T23= _T2A->call;_T24= (void(*)(const struct _CycFn*self,void*))_T23;_T25= lexbuf;_T26= (void*)_T25;_T24(_T2A,_T26);}_T27= 
# 1257
Cyc_Lex_strng_rec(lexbuf,lexstate,ls);return _T27;}{struct Cyc_Lexing_Error_exn_struct*_T2A=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T2A->tag= Cyc_Lexing_Error;
# 1259
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T2B=_tag_fat("some action didn't return!",sizeof(char),27U);_T2A->f1= _T2B;});_T28= (struct Cyc_Lexing_Error_exn_struct*)_T2A;}_T29= (void*)_T28;_rethrow(_T29);}
# 1261
int Cyc_Lex_strng(struct Cyc_Lexing_lexbuf*lexbuf,struct Cyc_Lex_State*ls){int _T0;_T0= Cyc_Lex_strng_rec(lexbuf,3,ls);return _T0;}
int Cyc_Lex_wstrng_next_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate,struct Cyc_Lex_State*ls){int _T0;int _T1;struct Cyc_Lex_State*_T2;struct _fat_ptr _T3;struct Cyc_Lex_State*_T4;struct Cyc_Lex_Lines*_T5;int _T6;unsigned _T7;int _T8;int _T9;struct Cyc_Lexing_lexbuf*_TA;struct Cyc_Lexing_lexbuf*_TB;void(*_TC)(void);void(*_TD)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_TE;void*_TF;int _T10;struct Cyc_Lexing_Error_exn_struct*_T11;void*_T12;
lexstate= Cyc_Lex_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= ls;_T3= 
# 1264 "cyclone/library/compiler/lex.cyl"
_tag_fat("\" L\"",sizeof(char),5U);Cyc_Lex_store_string(_T2,_T3);return 1;case 1: _T4= ls;_T5= _T4->lines;_T6= 
# 1266
Cyc_Lexing_lexeme_end(lexbuf);_T7= (unsigned)_T6;Cyc_Lex_inc_linenumber(_T5,_T7);_T8= 
Cyc_Lex_wstrng_next(lexbuf,ls);return _T8;case 2: _T9= 
# 1268 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_wstrng_next(lexbuf,ls);return _T9;case 3: _TA= lexbuf;
# 1270
_TA->lex_curr_pos= _TA->lex_curr_pos + -1;return 0;default: _TB= lexbuf;{const struct _CycFn*_T13=_TB->refill_buff;_TC= _T13->call;_TD= (void(*)(const struct _CycFn*self,void*))_TC;_TE= lexbuf;_TF= (void*)_TE;_TD(_T13,_TF);}_T10= 
# 1272
Cyc_Lex_wstrng_next_rec(lexbuf,lexstate,ls);return _T10;}{struct Cyc_Lexing_Error_exn_struct*_T13=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T13->tag= Cyc_Lexing_Error;
# 1274
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T14=_tag_fat("some action didn't return!",sizeof(char),27U);_T13->f1= _T14;});_T11= (struct Cyc_Lexing_Error_exn_struct*)_T13;}_T12= (void*)_T11;_rethrow(_T12);}
# 1276
int Cyc_Lex_wstrng_next(struct Cyc_Lexing_lexbuf*lexbuf,struct Cyc_Lex_State*ls){int _T0;_T0= Cyc_Lex_wstrng_next_rec(lexbuf,4,ls);return _T0;}
int Cyc_Lex_wstrng_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate,struct Cyc_Lex_State*ls){int _T0;int _T1;int _T2;struct Cyc_Lex_State*_T3;char _T4;struct Cyc_Lex_State*_T5;struct _fat_ptr _T6;struct Cyc_Lex_State*_T7;struct Cyc_Lex_Lines*_T8;int _T9;unsigned _TA;struct Cyc_Lex_State*_TB;struct _fat_ptr _TC;struct Cyc_Lexing_lexbuf*_TD;struct Cyc_Lex_State*_TE;struct _fat_ptr _TF;struct Cyc_Lexing_lexbuf*_T10;struct Cyc_Lex_State*_T11;struct _fat_ptr _T12;struct Cyc_Lexing_lexbuf*_T13;struct Cyc_Lexing_lexbuf*_T14;void(*_T15)(void);void(*_T16)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T17;void*_T18;int _T19;struct Cyc_Lexing_Error_exn_struct*_T1A;void*_T1B;
lexstate= Cyc_Lex_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 1273 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_wstrng_next(lexbuf,ls);return _T2;case 1:
# 1275
 Cyc_Lex_store_string_char(ls,'\\');_T3= ls;_T4= 
Cyc_Lexing_lexeme_char(lexbuf,1);Cyc_Lex_store_string_char(_T3,_T4);
return 1;case 2: _T5= ls;_T6= 
# 1281 "cyclone/library/compiler/lex.cyl"
Cyc_Lexing_lexeme(lexbuf);Cyc_Lex_store_string(_T5,_T6);
return 1;case 3: _T7= ls;_T8= _T7->lines;_T9= 
# 1283 "cyclone/library/compiler/lex.cyl"
Cyc_Lexing_lexeme_end(lexbuf);_TA= (unsigned)_T9;Cyc_Lex_inc_linenumber(_T8,_TA);_TB= ls;_TC= 
_tag_fat("string ends in newline",sizeof(char),23U);_TD= lexbuf;Cyc_Lex_runaway_err(_TB,_TC,_TD);
return 0;case 4: _TE= ls;_TF= 
# 1286 "cyclone/library/compiler/lex.cyl"
_tag_fat("unterminated string",sizeof(char),20U);_T10= lexbuf;Cyc_Lex_runaway_err(_TE,_TF,_T10);
return 0;case 5: _T11= ls;_T12= 
# 1288 "cyclone/library/compiler/lex.cyl"
_tag_fat("bad character following backslash in string",sizeof(char),44U);_T13= lexbuf;Cyc_Lex_err(_T11,_T12,_T13);
return 1;default: _T14= lexbuf;{const struct _CycFn*_T1C=_T14->refill_buff;_T15= _T1C->call;_T16= (void(*)(const struct _CycFn*self,void*))_T15;_T17= lexbuf;_T18= (void*)_T17;_T16(_T1C,_T18);}_T19= 
# 1291
Cyc_Lex_wstrng_rec(lexbuf,lexstate,ls);return _T19;}{struct Cyc_Lexing_Error_exn_struct*_T1C=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T1C->tag= Cyc_Lexing_Error;
# 1293
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T1D=_tag_fat("some action didn't return!",sizeof(char),27U);_T1C->f1= _T1D;});_T1A= (struct Cyc_Lexing_Error_exn_struct*)_T1C;}_T1B= (void*)_T1A;_rethrow(_T1B);}
# 1295
int Cyc_Lex_wstrng(struct Cyc_Lexing_lexbuf*lexbuf,struct Cyc_Lex_State*ls){int _T0;_T0= Cyc_Lex_wstrng_rec(lexbuf,5,ls);return _T0;}
int Cyc_Lex_comment_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate,struct Cyc_Lex_State*ls){int _T0;int _T1;struct Cyc_Lex_State*_T2;int _T3;struct Cyc_Lex_State*_T4;int _T5;int _T6;struct Cyc_Lex_State*_T7;struct _fat_ptr _T8;struct Cyc_Lexing_lexbuf*_T9;int _TA;int _TB;struct Cyc_Lex_State*_TC;struct Cyc_Lex_Lines*_TD;int _TE;unsigned _TF;int _T10;int _T11;struct Cyc_Lexing_lexbuf*_T12;void(*_T13)(void);void(*_T14)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T15;void*_T16;int _T17;struct Cyc_Lexing_Error_exn_struct*_T18;void*_T19;
lexstate= Cyc_Lex_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= ls;
# 1292 "cyclone/library/compiler/lex.cyl"
_T2->comment_depth= _T2->comment_depth + 1;_T3= Cyc_Lex_comment(lexbuf,ls);return _T3;case 1: _T4= ls;
# 1293 "cyclone/library/compiler/lex.cyl"
_T4->comment_depth= _T4->comment_depth + -1;_T5= _T4->comment_depth;if(_T5 <= 0)goto _TL11D;_T6= 
Cyc_Lex_comment(lexbuf,ls);return _T6;_TL11D:
 return 0;case 2: _T7= ls;_T8= 
# 1296 "cyclone/library/compiler/lex.cyl"
_tag_fat("unterminated comment",sizeof(char),21U);_T9= lexbuf;Cyc_Lex_runaway_err(_T7,_T8,_T9);
return 0;case 3: _TA= 
# 1298 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_comment(lexbuf,ls);return _TA;case 4: _TB= 
# 1299 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_comment(lexbuf,ls);return _TB;case 5: _TC= ls;_TD= _TC->lines;_TE= 
# 1300 "cyclone/library/compiler/lex.cyl"
Cyc_Lexing_lexeme_end(lexbuf);_TF= (unsigned)_TE;Cyc_Lex_inc_linenumber(_TD,_TF);_T10= 
Cyc_Lex_comment(lexbuf,ls);return _T10;case 6: _T11= 
# 1303
Cyc_Lex_comment(lexbuf,ls);return _T11;default: _T12= lexbuf;{const struct _CycFn*_T1A=_T12->refill_buff;_T13= _T1A->call;_T14= (void(*)(const struct _CycFn*self,void*))_T13;_T15= lexbuf;_T16= (void*)_T15;_T14(_T1A,_T16);}_T17= 
# 1305
Cyc_Lex_comment_rec(lexbuf,lexstate,ls);return _T17;}{struct Cyc_Lexing_Error_exn_struct*_T1A=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T1A->tag= Cyc_Lexing_Error;
# 1307
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T1B=_tag_fat("some action didn't return!",sizeof(char),27U);_T1A->f1= _T1B;});_T18= (struct Cyc_Lexing_Error_exn_struct*)_T1A;}_T19= (void*)_T18;_rethrow(_T19);}
# 1309
int Cyc_Lex_comment(struct Cyc_Lexing_lexbuf*lexbuf,struct Cyc_Lex_State*ls){int _T0;_T0= Cyc_Lex_comment_rec(lexbuf,6,ls);return _T0;}
# 1307 "cyclone/library/compiler/lex.cyl"
static struct Cyc_Xarray_Xarray*Cyc_Lex_empty_xarray(struct _RegionHandle*id_rgn,int dummy){struct _RegionHandle*_T0;size_t _T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;void*_T4;struct Cyc_Xarray_Xarray*_T5;struct _fat_ptr*_T6;struct _fat_ptr*_T7;void*_T8;struct Cyc_Xarray_Xarray*_T9;_T0= id_rgn;_T1= (size_t)101U;{struct _fat_ptr*_TA=_cycalloc(sizeof(struct _fat_ptr));_T3= 
_tag_fat("",sizeof(char),1U);*_TA= _T3;_T2= (struct _fat_ptr*)_TA;}_T4= (void*)_T2;{struct Cyc_Xarray_Xarray*symbols=Cyc_Xarray_rcreate(_T0,_T1,_T4);_T5= symbols;_T6= & Cyc_Lex_bogus_string;_T7= (struct _fat_ptr*)_T6;_T8= (void*)_T7;
# 1310
Cyc_Xarray_add(_T5,_T8);_T9= symbols;
return _T9;}}static struct Cyc_Xarray_Xarray*Cyc_Lex_empty_xarray(struct _RegionHandle*,int);static void*Cyc_Lex_empty_xarray__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Lex_empty_xarray((struct _RegionHandle*)a0,(int)((intptr_t)a1));}static const struct _CycFn Cyc_Lex_empty_xarray__fn={(void(*)(void))Cyc_Lex_empty_xarray__entry,(void(*)(void))Cyc_Lex_empty_xarray};
# 1314
struct Cyc_Lex_State*Cyc_Lex_new_state(struct Cyc_Session_Session*sess,struct Cyc_Lex_Lines*lines,_Bool include_cyclone_keywords){struct Cyc_Core_DynamicRegion*_T0;intptr_t _T1;void*_T2;const struct _CycFn*_T3;void*_T4;struct Cyc_Core_DynamicRegion*_T5;intptr_t _T6;void*_T7;const struct _CycFn*_T8;void*_T9;struct Cyc_Core_DynamicRegion*_TA;intptr_t _TB;void*_TC;const struct _CycFn*_TD;void*_TE;struct Cyc_Lex_State*_TF;struct Cyc_Lex_State*_T10;struct Cyc_Lex_State*_T11;struct Cyc_Lex_State*_T12;struct _fat_ptr _T13;int _T14;struct Cyc_Lex_KeyWordInfo*_T15;unsigned _T16;size_t _T17;size_t _T18;struct Cyc_Lex_State*_T19;struct Cyc_Lex_State*_T1A;struct Cyc_Lex_State*_T1B;struct Cyc_Lex_DynTrieSymbols*_T1C;unsigned _T1D;struct Cyc_Lex_State*_T1E;struct Cyc_Lex_DynTrie*_T1F;unsigned _T20;struct Cyc_Lex_State*_T21;struct Cyc_Lex_State*_T22;struct Cyc_Lex_State*_T23;struct Cyc_Lex_State*_T24;struct Cyc_Lex_State*_T25;struct Cyc_Lex_State*_T26;struct Cyc_Lex_State*_T27;struct Cyc_Lex_State*_T28;size_t _T29;struct Cyc_Lex_State*_T2A;struct Cyc_Lex_State*_T2B;_Bool _T2C;intptr_t _T2D;void*_T2E;const struct _CycFn*_T2F;_Bool _T30;struct _tuple29*_T31;size_t _T32;struct _tuple29 _T33;_Bool _T34;struct _tuple29*_T35;size_t _T36;struct _tuple29 _T37;struct Cyc_Lex_State*_T38;struct _fat_ptr _T39;size_t _T3A;int _T3B;struct Cyc_Lex_State*_T3C;struct _fat_ptr _T3D;unsigned _T3E;size_t _T3F;unsigned char*_T40;struct Cyc_Lex_KeyWordInfo*_T41;struct Cyc_Lex_KeyWordInfo _T42;struct _tuple29*_T43;size_t _T44;struct _tuple29 _T45;short _T46;struct _tuple29*_T47;size_t _T48;struct _tuple29 _T49;struct Cyc_Lex_State*_T4A;
struct Cyc_Core_NewDynamicRegion _T4B=Cyc_Core__new_ukey(0U,"internal-error","internal-error",0);struct Cyc_Core_DynamicRegion*_T4C;_T4C= _T4B.key;{struct Cyc_Core_DynamicRegion*id_dyn=_T4C;_T0= id_dyn;_T1= (intptr_t)0;_T2= (void*)_T1;_T3= & Cyc_Lex_empty_trie__fn;_T4= Cyc_Core_open_region(_T0,_T2,_T3);{
struct Cyc_Lex_Trie*ts=(struct Cyc_Lex_Trie*)_T4;_T5= id_dyn;_T6= (intptr_t)0;_T7= (void*)_T6;_T8= & Cyc_Lex_empty_xarray__fn;_T9= Cyc_Core_open_region(_T5,_T7,_T8);{
struct Cyc_Xarray_Xarray*xa=(struct Cyc_Xarray_Xarray*)_T9;
struct Cyc_Core_NewDynamicRegion _T4D=Cyc_Core__new_ukey(0U,"internal-error","internal-error",0);struct Cyc_Core_DynamicRegion*_T4E;_T4E= _T4D.key;{struct Cyc_Core_DynamicRegion*typedefs_dyn=_T4E;_TA= typedefs_dyn;_TB= (intptr_t)0;_TC= (void*)_TB;_TD= & Cyc_Lex_empty_trie__fn;_TE= Cyc_Core_open_region(_TA,_TC,_TD);{
struct Cyc_Lex_Trie*t=(struct Cyc_Lex_Trie*)_TE;
int num_kws=Cyc_Lex_num_keywords(include_cyclone_keywords);
struct Cyc_Lex_State*ls;ls= _cycalloc(sizeof(struct Cyc_Lex_State));_TF= ls;
_TF->sess= sess;_T10= ls;
_T10->lines= lines;_T11= ls;
_T11->num_kws= num_kws;_T12= ls;_T14= num_kws;{size_t _T4F=(size_t)_T14;_T16= _check_times(_T4F,sizeof(struct Cyc_Lex_KeyWordInfo));{struct Cyc_Lex_KeyWordInfo*_T50=_cycalloc(_T16);{size_t _T51=_T4F;size_t i;i= 0;_TL122: if(i < _T51)goto _TL120;else{goto _TL121;}_TL120: _T17= i;
_T50[_T17].token_index= 0;_T18= i;_T50[_T18].is_c_keyword= (_Bool)0;i= i + 1;goto _TL122;_TL121:;}_T15= (struct Cyc_Lex_KeyWordInfo*)_T50;}_T13= _tag_fat(_T15,sizeof(struct Cyc_Lex_KeyWordInfo),_T4F);}_T12->kw_nums= _T13;_T19= ls;
_T19->in_extern_c= (_Bool)0;_T1A= ls;
_T1A->prev_extern_c= 0;_T1B= ls;_T1D= Cyc_Core_unique_qual;{struct Cyc_Lex_DynTrieSymbols*_T4F=_aqual_malloc(_T1D,sizeof(struct Cyc_Lex_DynTrieSymbols));
_T4F->dyn= id_dyn;_T4F->t= ts;_T4F->symbols= xa;_T1C= (struct Cyc_Lex_DynTrieSymbols*)_T4F;}_T1B->ids_trie= _T1C;_T1E= ls;_T20= Cyc_Core_unique_qual;{struct Cyc_Lex_DynTrie*_T4F=_aqual_malloc(_T20,sizeof(struct Cyc_Lex_DynTrie));
_T4F->dyn= typedefs_dyn;_T4F->t= t;_T1F= (struct Cyc_Lex_DynTrie*)_T4F;}_T1E->typedefs_trie= _T1F;_T21= ls;
_T21->comment_depth= 0;_T22= ls;_T22->token_int.Null_c.tag= 1U;_T23= ls;
_T23->token_int.Null_c.val= 0;_T24= ls;
_T24->token_char= '\000';_T25= ls;
({__typeof__(_tag_fat("",sizeof(char),1U))_T4F=_tag_fat("",sizeof(char),1U);_T25->token_string= _T4F;});_T26= ls;
_T26->token_qvar= & Cyc_Lex_token_id_pair;_T27= ls;
_T27->runaway_start= 0;_T28= ls;_T29= (size_t)11U;
({__typeof__(Cyc_Core_new_string(_T29))_T4F=Cyc_Core_new_string(_T29);_T28->string_buffer= _T4F;});_T2A= ls;
_T2A->string_pos= 0;_T2B= ls;_T2C= (_Bool)1;_T2D= (intptr_t)_T2C;_T2E= (void*)_T2D;_T2F= & Cyc_Lex_mk_empty_ldecls__fn;
({__typeof__(Cyc_Binding_mt_nsctxt(_T2E,_T2F))_T4F=Cyc_Binding_mt_nsctxt(_T2E,_T2F);_T2B->names= _T4F;});{
unsigned i=0U;
size_t rwsze=113U;{
size_t j=(size_t)0U;_TL126: if(j < rwsze)goto _TL124;else{goto _TL125;}
_TL124: _T30= include_cyclone_keywords;if(_T30)goto _TL129;else{goto _TL12A;}_TL12A: _T31= Cyc_Lex_rw_array;_T32= j;_T33= _T31[_T32];_T34= _T33.f2;if(_T34)goto _TL129;else{goto _TL127;}
_TL129: _T35= Cyc_Lex_rw_array;_T36= j;_T37= _T35[_T36];{struct _fat_ptr str=_T37.f0;_T38= ls;_T39= str;_T3A= 
Cyc_strlen(str);_T3B= (int)_T3A;Cyc_Lex_str_index(_T38,_T39,0,_T3B);_T3C= ls;_T3D= _T3C->kw_nums;_T3E= i;_T3F= (size_t)_T3E;_T40= _check_fat_subscript(_T3D,sizeof(struct Cyc_Lex_KeyWordInfo),_T3F);_T41= (struct Cyc_Lex_KeyWordInfo*)_T40;{struct Cyc_Lex_KeyWordInfo _T4F;_T43= Cyc_Lex_rw_array;_T44= j;_T45= _T43[_T44];_T46= _T45.f1;
_T4F.token_index= (int)_T46;_T47= Cyc_Lex_rw_array;_T48= j;_T49= _T47[_T48];_T4F.is_c_keyword= _T49.f2;_T42= _T4F;}*_T41= _T42;
i= i + 1;}goto _TL128;_TL127: _TL128:
# 1341
 j= j + 1;goto _TL126;_TL125:;}_T4A= ls;
# 1348
return _T4A;}}}}}}}
# 1351
void Cyc_Lex_free_state(struct Cyc_Lex_State*ls){struct Cyc_Lex_State*_T0;struct Cyc_Lex_State*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Lex_State*_T5;struct Cyc_Lex_State*_T6;struct Cyc_Lex_DynTrieSymbols*_T7;struct Cyc_Lex_DynTrieSymbols*_T8;void*_T9;struct Cyc_Lex_State*_TA;struct Cyc_Lex_State*_TB;struct Cyc_Lex_DynTrie*_TC;struct Cyc_Lex_DynTrie*_TD;void*_TE;
struct Cyc_List_List*x=0;_T0= ls;{
struct Cyc_List_List*_TF=_T0->prev_extern_c;struct Cyc_List_List*_T10=x;_T1= ls;_T1->prev_extern_c= _T10;x= _TF;}
_TL12B: if(x!=0)goto _TL12C;else{goto _TL12D;}
_TL12C: _T2= x;{struct Cyc_List_List*t=_T2->tl;_T3= x;_T4= (void*)_T3;
Cyc_Core_ufree(_T4);
x= t;}goto _TL12B;_TL12D: {
# 1359
struct Cyc_Lex_DynTrieSymbols*idt=0;{
struct Cyc_Lex_DynTrieSymbols*_TF=idt;_T5= ls;{struct Cyc_Lex_DynTrieSymbols*_T10=_T5->ids_trie;idt= _T10;_T6= ls;_T6->ids_trie= _TF;}}
if(idt==0)goto _TL12E;_T7= idt;{
struct Cyc_Lex_DynTrieSymbols _TF=*_T7;struct Cyc_Core_DynamicRegion*_T10;_T10= _TF.dyn;{struct Cyc_Core_DynamicRegion*dyn=_T10;
Cyc_Core_free_ukey(dyn);_T8= idt;_T9= (void*)_T8;
Cyc_Core_ufree(_T9);}}goto _TL12F;_TL12E: _TL12F: {
# 1366
struct Cyc_Lex_DynTrie*tdefs=0;{
struct Cyc_Lex_DynTrie*_TF=tdefs;_TA= ls;{struct Cyc_Lex_DynTrie*_T10=_TA->typedefs_trie;tdefs= _T10;_TB= ls;_TB->typedefs_trie= _TF;}}
if(tdefs==0)goto _TL130;_TC= tdefs;{
struct Cyc_Lex_DynTrie _TF=*_TC;struct Cyc_Core_DynamicRegion*_T10;_T10= _TF.dyn;{struct Cyc_Core_DynamicRegion*dyn=_T10;
Cyc_Core_free_ukey(dyn);_TD= tdefs;_TE= (void*)_TD;
Cyc_Core_ufree(_TE);}}goto _TL131;_TL130: _TL131:;}}}
