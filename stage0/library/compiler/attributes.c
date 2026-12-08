#include <cyc_include.h>

# 129 "./cyclone/library/std/core.h"
 int Cyc_Core_intcmp(int,int);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 73
extern struct Cyc_List_List*Cyc_List_copy(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 239
extern void*Cyc_List_nth(struct Cyc_List_List*,int);
# 258
extern _Bool Cyc_List_exists_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 314
extern _Bool Cyc_List_memq(struct Cyc_List_List*,void*);
# 317
extern _Bool Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 378
extern int Cyc_List_list_cmp(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_PtrLoc;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 191
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};
# 505 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Format_Type{Cyc_Absyn_Printf_ft =0U,Cyc_Absyn_Scanf_ft =1U,Cyc_Absyn_Strftime_ft =2U};
# 511
enum Cyc_Absyn_Access_Type{Cyc_Absyn_WriteOnly_at =0U};struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Noreturn_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Const_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Availability_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Packed_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Section_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Nocommon_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Shared_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Dllimport_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Dllexport_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_No_instrument_function_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Constructor_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Destructor_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_No_check_memory_usage_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Format_att_Absyn_Attribute_struct{int tag;enum Cyc_Absyn_Format_Type f1;int f2;int f3;};struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Pure_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Always_inline_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Gnu_inline_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Deprecated_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Leaf_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Malloc_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Access_att_Absyn_Attribute_struct{int tag;enum Cyc_Absyn_Access_Type f1;int f2;int f3;};struct Cyc_Absyn_Cold_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct{int tag;int f1;int f2;};struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_WarnUnusedResult_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_MayAlias_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Transparent_union_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Overloadable_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Unavailable_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Returns_twice_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Nodebug_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Warning_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple0*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};
# 1087
void*Cyc_Absyn_compress(void*);
# 27 "cyclone/library/compiler/attributes.h"
extern struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct Cyc_Atts_Stdcall_att_val;
extern struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct Cyc_Atts_Cdecl_att_val;
extern struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct Cyc_Atts_Fastcall_att_val;
extern struct Cyc_Absyn_Noreturn_att_Absyn_Attribute_struct Cyc_Atts_Noreturn_att_val;
extern struct Cyc_Absyn_Const_att_Absyn_Attribute_struct Cyc_Atts_Const_att_val;
extern struct Cyc_Absyn_Availability_att_Absyn_Attribute_struct Cyc_Atts_Availability_att_val;
extern struct Cyc_Absyn_Packed_att_Absyn_Attribute_struct Cyc_Atts_Packed_att_val;
# 35
extern struct Cyc_Absyn_Shared_att_Absyn_Attribute_struct Cyc_Atts_Shared_att_val;
extern struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct Cyc_Atts_Unused_att_val;
extern struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct Cyc_Atts_Weak_att_val;
extern struct Cyc_Absyn_Dllimport_att_Absyn_Attribute_struct Cyc_Atts_Dllimport_att_val;
extern struct Cyc_Absyn_Dllexport_att_Absyn_Attribute_struct Cyc_Atts_Dllexport_att_val;
extern struct Cyc_Absyn_No_instrument_function_att_Absyn_Attribute_struct Cyc_Atts_No_instrument_function_att_val;
extern struct Cyc_Absyn_Constructor_att_Absyn_Attribute_struct Cyc_Atts_Constructor_att_val;
extern struct Cyc_Absyn_Destructor_att_Absyn_Attribute_struct Cyc_Atts_Destructor_att_val;
extern struct Cyc_Absyn_No_check_memory_usage_att_Absyn_Attribute_struct Cyc_Atts_No_check_memory_usage_att_val;
extern struct Cyc_Absyn_Pure_att_Absyn_Attribute_struct Cyc_Atts_Pure_att_val;
extern struct Cyc_Absyn_Always_inline_att_Absyn_Attribute_struct Cyc_Atts_Always_inline_att_val;
extern struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct Cyc_Atts_No_throw_att_val;
extern struct Cyc_Absyn_Deprecated_att_Absyn_Attribute_struct Cyc_Atts_Deprecated_att_val;
extern struct Cyc_Absyn_Leaf_att_Absyn_Attribute_struct Cyc_Atts_Leaf_att_val;
extern struct Cyc_Absyn_Malloc_att_Absyn_Attribute_struct Cyc_Atts_Malloc_att_val;
extern struct Cyc_Absyn_Cold_att_Absyn_Attribute_struct Cyc_Atts_Cold_att_val;
extern struct Cyc_Absyn_WarnUnusedResult_att_Absyn_Attribute_struct Cyc_Atts_WarnUnusedResult_att_val;
extern struct Cyc_Absyn_MayAlias_att_Absyn_Attribute_struct Cyc_Atts_MayAlias_att_val;
extern struct Cyc_Absyn_Transparent_union_att_Absyn_Attribute_struct Cyc_Atts_Transparent_union_att_val;
extern struct Cyc_Absyn_Overloadable_att_Absyn_Attribute_struct Cyc_Atts_Overloadable_att_val;
extern struct Cyc_Absyn_Unavailable_att_Absyn_Attribute_struct Cyc_Atts_Unavailable_att_val;
extern struct Cyc_Absyn_Returns_twice_att_Absyn_Attribute_struct Cyc_Atts_Returns_twice_att_val;
extern struct Cyc_Absyn_Nodebug_att_Absyn_Attribute_struct Cyc_Atts_Nodebug_att_val;
# 61
void*Cyc_Atts_parse_unary_att(struct Cyc_Session_Session*,unsigned,struct _fat_ptr,unsigned,struct Cyc_Absyn_Exp*);
# 64
void*Cyc_Atts_parse_format_att(struct Cyc_Session_Session*,unsigned,unsigned,struct _fat_ptr,struct _fat_ptr,unsigned,unsigned);
# 86
_Bool Cyc_Atts_fntype_att(void*);
# 95
_Bool Cyc_Atts_equal_att(void*,void*);
# 97
int Cyc_Atts_attribute_cmp(void*,void*);struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 54
extern int Cyc_zstrcmp(struct _fat_ptr,struct _fat_ptr);
# 112
extern struct _fat_ptr Cyc_substring(struct _fat_ptr,size_t,size_t);struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;struct Cyc_Warn_Context;
# 151 "cyclone/library/compiler/warn.h"
void Cyc_Warn_error(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Attribute_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Vardecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};
# 194
void Cyc_Warn_error2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 49 "cyclone/library/compiler/evexp.h"
extern int Cyc_Evexp_exp_cmp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 52 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_bound_one(struct Cyc_Session_Session*,void*,_Bool);
# 196
_Bool Cyc_Tcutil_is_noalias_pointer(struct Cyc_List_List*,void*,_Bool);
# 254
_Bool Cyc_Tcutil_force_type2bool(struct Cyc_Session_Session*,_Bool,void*);
# 34 "cyclone/library/compiler/attributes.cyc"
struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct Cyc_Atts_Stdcall_att_val={1};
struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct Cyc_Atts_Cdecl_att_val={2};
struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct Cyc_Atts_Fastcall_att_val={3};
struct Cyc_Absyn_Noreturn_att_Absyn_Attribute_struct Cyc_Atts_Noreturn_att_val={4};
struct Cyc_Absyn_Const_att_Absyn_Attribute_struct Cyc_Atts_Const_att_val={5};
struct Cyc_Absyn_Availability_att_Absyn_Attribute_struct Cyc_Atts_Availability_att_val={6};
struct Cyc_Absyn_Packed_att_Absyn_Attribute_struct Cyc_Atts_Packed_att_val={8};
struct Cyc_Absyn_Nocommon_att_Absyn_Attribute_struct Cyc_Atts_Nocommon_att_val={10};
struct Cyc_Absyn_Shared_att_Absyn_Attribute_struct Cyc_Atts_Shared_att_val={11};
struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct Cyc_Atts_Unused_att_val={12};
struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct Cyc_Atts_Weak_att_val={13};
struct Cyc_Absyn_Dllimport_att_Absyn_Attribute_struct Cyc_Atts_Dllimport_att_val={14};
struct Cyc_Absyn_Dllexport_att_Absyn_Attribute_struct Cyc_Atts_Dllexport_att_val={15};
struct Cyc_Absyn_No_instrument_function_att_Absyn_Attribute_struct Cyc_Atts_No_instrument_function_att_val={16};
struct Cyc_Absyn_Constructor_att_Absyn_Attribute_struct Cyc_Atts_Constructor_att_val={17};
struct Cyc_Absyn_Destructor_att_Absyn_Attribute_struct Cyc_Atts_Destructor_att_val={18};
struct Cyc_Absyn_No_check_memory_usage_att_Absyn_Attribute_struct Cyc_Atts_No_check_memory_usage_att_val={19};
struct Cyc_Absyn_Pure_att_Absyn_Attribute_struct Cyc_Atts_Pure_att_val={24};
struct Cyc_Absyn_Always_inline_att_Absyn_Attribute_struct Cyc_Atts_Always_inline_att_val={27};
struct Cyc_Absyn_Gnu_inline_att_Absyn_Attribute_struct Cyc_Atts_Gnu_inline_att_val={28};
struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct Cyc_Atts_No_throw_att_val={29};
struct Cyc_Absyn_Deprecated_att_Absyn_Attribute_struct Cyc_Atts_Deprecated_att_val={30};
struct Cyc_Absyn_Leaf_att_Absyn_Attribute_struct Cyc_Atts_Leaf_att_val={31};
struct Cyc_Absyn_Malloc_att_Absyn_Attribute_struct Cyc_Atts_Malloc_att_val={32};
struct Cyc_Absyn_Cold_att_Absyn_Attribute_struct Cyc_Atts_Cold_att_val={34};
struct Cyc_Absyn_WarnUnusedResult_att_Absyn_Attribute_struct Cyc_Atts_WarnUnusedResult_att_val={37};
struct Cyc_Absyn_MayAlias_att_Absyn_Attribute_struct Cyc_Atts_MayAlias_att_val={38};
struct Cyc_Absyn_Transparent_union_att_Absyn_Attribute_struct Cyc_Atts_Transparent_union_att_val={41};
struct Cyc_Absyn_Overloadable_att_Absyn_Attribute_struct Cyc_Atts_Overloadable_att_val={42};
struct Cyc_Absyn_Unavailable_att_Absyn_Attribute_struct Cyc_Atts_Unavailable_att_val={43};
struct Cyc_Absyn_Returns_twice_att_Absyn_Attribute_struct Cyc_Atts_Returns_twice_att_val={44};
struct Cyc_Absyn_Nodebug_att_Absyn_Attribute_struct Cyc_Atts_Nodebug_att_val={45};
# 67
static void*Cyc_Atts_bad_attribute(struct Cyc_Session_Session*sess,unsigned loc){struct Cyc_Session_Session*_T0;struct Cyc_Warn_Context*_T1;unsigned _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*_T5;struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*_T6;void*_T7;_T0= sess;_T1= _T0->diag;_T2= loc;_T3= 
_tag_fat("unrecognized attribute",sizeof(char),23U);_T4= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_T1,_T2,_T3,_T4);_T5= & Cyc_Atts_Cdecl_att_val;_T6= (struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*)_T5;_T7= (void*)_T6;
return _T7;}struct _tuple14{struct _fat_ptr f0;void*f1;};static char _TmpG0[8U]="stdcall";static char _TmpG1[6U]="cdecl";static char _TmpG2[9U]="fastcall";static char _TmpG3[9U]="noreturn";static char _TmpG4[6U]="const";static char _TmpG5[13U]="availability";static char _TmpG6[8U]="aligned";static char _TmpG7[7U]="packed";static char _TmpG8[7U]="shared";static char _TmpG9[7U]="unused";static char _TmpGA[5U]="weak";static char _TmpGB[10U]="dllimport";static char _TmpGC[10U]="dllexport";static char _TmpGD[23U]="no_instrument_function";static char _TmpGE[12U]="constructor";static char _TmpGF[11U]="destructor";static char _TmpG10[22U]="no_check_memory_usage";static char _TmpG11[5U]="pure";static char _TmpG12[14U]="always_inline";static char _TmpG13[11U]="gnu_inline";static char _TmpG14[9U]="no_throw";static char _TmpG15[8U]="nothrow";static char _TmpG16[11U]="deprecated";static char _TmpG17[5U]="leaf";static char _TmpG18[7U]="malloc";static char _TmpG19[5U]="cold";static char _TmpG1A[19U]="warn_unused_result";static char _TmpG1B[10U]="may_alias";static char _TmpG1C[18U]="transparent_union";static char _TmpG1D[13U]="overloadable";static char _TmpG1E[12U]="unavailable";static char _TmpG1F[14U]="returns_twice";static char _TmpG20[8U]="nodebug";
# 72
void*Cyc_Atts_parse_nullary_att(struct Cyc_Session_Session*sess,unsigned loc,struct _fat_ptr s){struct _fat_ptr _T0;size_t _T1;size_t _T2;struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;const char*_T6;char _T7;int _T8;struct _fat_ptr _T9;unsigned char*_TA;const char*_TB;char _TC;int _TD;struct _fat_ptr _TE;unsigned char*_TF;const char*_T10;struct _fat_ptr _T11;size_t _T12;size_t _T13;size_t _T14;char _T15;int _T16;struct _fat_ptr _T17;unsigned char*_T18;const char*_T19;struct _fat_ptr _T1A;size_t _T1B;size_t _T1C;size_t _T1D;char _T1E;int _T1F;struct _fat_ptr _T20;size_t _T21;struct _fat_ptr _T22;size_t _T23;size_t _T24;size_t _T25;int _T26;size_t _T27;struct _fat_ptr _T28;struct _tuple14*_T29;int _T2A;size_t _T2B;struct _tuple14 _T2C;struct _fat_ptr _T2D;int _T2E;struct _tuple14*_T2F;int _T30;size_t _T31;struct _tuple14 _T32;void*_T33;void*_T34;
static struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct att_aligned={7,0};
static struct _tuple14 att_map[33U]={{.f0={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 8U},.f1=(void*)((struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct*)& Cyc_Atts_Stdcall_att_val)},{.f0={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 6U},.f1=(void*)((struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*)& Cyc_Atts_Cdecl_att_val)},{.f0={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 9U},.f1=(void*)((struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct*)& Cyc_Atts_Fastcall_att_val)},{.f0={(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 9U},.f1=(void*)((struct Cyc_Absyn_Noreturn_att_Absyn_Attribute_struct*)& Cyc_Atts_Noreturn_att_val)},{.f0={(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 6U},.f1=(void*)((struct Cyc_Absyn_Const_att_Absyn_Attribute_struct*)& Cyc_Atts_Const_att_val)},{.f0={(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 13U},.f1=(void*)((struct Cyc_Absyn_Availability_att_Absyn_Attribute_struct*)& Cyc_Atts_Availability_att_val)},{.f0={(unsigned char*)_TmpG6,(unsigned char*)_TmpG6,(unsigned char*)_TmpG6 + 8U},.f1=(void*)((struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)& att_aligned)},{.f0={(unsigned char*)_TmpG7,(unsigned char*)_TmpG7,(unsigned char*)_TmpG7 + 7U},.f1=(void*)((struct Cyc_Absyn_Packed_att_Absyn_Attribute_struct*)& Cyc_Atts_Packed_att_val)},{.f0={(unsigned char*)_TmpG8,(unsigned char*)_TmpG8,(unsigned char*)_TmpG8 + 7U},.f1=(void*)((struct Cyc_Absyn_Shared_att_Absyn_Attribute_struct*)& Cyc_Atts_Shared_att_val)},{.f0={(unsigned char*)_TmpG9,(unsigned char*)_TmpG9,(unsigned char*)_TmpG9 + 7U},.f1=(void*)((struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct*)& Cyc_Atts_Unused_att_val)},{.f0={(unsigned char*)_TmpGA,(unsigned char*)_TmpGA,(unsigned char*)_TmpGA + 5U},.f1=(void*)((struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct*)& Cyc_Atts_Weak_att_val)},{.f0={(unsigned char*)_TmpGB,(unsigned char*)_TmpGB,(unsigned char*)_TmpGB + 10U},.f1=(void*)((struct Cyc_Absyn_Dllimport_att_Absyn_Attribute_struct*)& Cyc_Atts_Dllimport_att_val)},{.f0={(unsigned char*)_TmpGC,(unsigned char*)_TmpGC,(unsigned char*)_TmpGC + 10U},.f1=(void*)((struct Cyc_Absyn_Dllexport_att_Absyn_Attribute_struct*)& Cyc_Atts_Dllexport_att_val)},{.f0={(unsigned char*)_TmpGD,(unsigned char*)_TmpGD,(unsigned char*)_TmpGD + 23U},.f1=(void*)((struct Cyc_Absyn_No_instrument_function_att_Absyn_Attribute_struct*)& Cyc_Atts_No_instrument_function_att_val)},{.f0={(unsigned char*)_TmpGE,(unsigned char*)_TmpGE,(unsigned char*)_TmpGE + 12U},.f1=(void*)((struct Cyc_Absyn_Constructor_att_Absyn_Attribute_struct*)& Cyc_Atts_Constructor_att_val)},{.f0={(unsigned char*)_TmpGF,(unsigned char*)_TmpGF,(unsigned char*)_TmpGF + 11U},.f1=(void*)((struct Cyc_Absyn_Destructor_att_Absyn_Attribute_struct*)& Cyc_Atts_Destructor_att_val)},{.f0={(unsigned char*)_TmpG10,(unsigned char*)_TmpG10,(unsigned char*)_TmpG10 + 22U},.f1=(void*)((struct Cyc_Absyn_No_check_memory_usage_att_Absyn_Attribute_struct*)& Cyc_Atts_No_check_memory_usage_att_val)},{.f0={(unsigned char*)_TmpG11,(unsigned char*)_TmpG11,(unsigned char*)_TmpG11 + 5U},.f1=(void*)((struct Cyc_Absyn_Pure_att_Absyn_Attribute_struct*)& Cyc_Atts_Pure_att_val)},{.f0={(unsigned char*)_TmpG12,(unsigned char*)_TmpG12,(unsigned char*)_TmpG12 + 14U},.f1=(void*)((struct Cyc_Absyn_Always_inline_att_Absyn_Attribute_struct*)& Cyc_Atts_Always_inline_att_val)},{.f0={(unsigned char*)_TmpG13,(unsigned char*)_TmpG13,(unsigned char*)_TmpG13 + 11U},.f1=(void*)((struct Cyc_Absyn_Gnu_inline_att_Absyn_Attribute_struct*)& Cyc_Atts_Gnu_inline_att_val)},{.f0={(unsigned char*)_TmpG14,(unsigned char*)_TmpG14,(unsigned char*)_TmpG14 + 9U},.f1=(void*)((struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*)& Cyc_Atts_No_throw_att_val)},{.f0={(unsigned char*)_TmpG15,(unsigned char*)_TmpG15,(unsigned char*)_TmpG15 + 8U},.f1=(void*)((struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*)& Cyc_Atts_No_throw_att_val)},{.f0={(unsigned char*)_TmpG16,(unsigned char*)_TmpG16,(unsigned char*)_TmpG16 + 11U},.f1=(void*)((struct Cyc_Absyn_Deprecated_att_Absyn_Attribute_struct*)& Cyc_Atts_Deprecated_att_val)},{.f0={(unsigned char*)_TmpG17,(unsigned char*)_TmpG17,(unsigned char*)_TmpG17 + 5U},.f1=(void*)((struct Cyc_Absyn_Leaf_att_Absyn_Attribute_struct*)& Cyc_Atts_Leaf_att_val)},{.f0={(unsigned char*)_TmpG18,(unsigned char*)_TmpG18,(unsigned char*)_TmpG18 + 7U},.f1=(void*)((struct Cyc_Absyn_Malloc_att_Absyn_Attribute_struct*)& Cyc_Atts_Malloc_att_val)},{.f0={(unsigned char*)_TmpG19,(unsigned char*)_TmpG19,(unsigned char*)_TmpG19 + 5U},.f1=(void*)((struct Cyc_Absyn_Cold_att_Absyn_Attribute_struct*)& Cyc_Atts_Cold_att_val)},{.f0={(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A + 19U},.f1=(void*)((struct Cyc_Absyn_WarnUnusedResult_att_Absyn_Attribute_struct*)& Cyc_Atts_WarnUnusedResult_att_val)},{.f0={(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B + 10U},.f1=(void*)((struct Cyc_Absyn_MayAlias_att_Absyn_Attribute_struct*)& Cyc_Atts_MayAlias_att_val)},{.f0={(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C + 18U},.f1=(void*)((struct Cyc_Absyn_Transparent_union_att_Absyn_Attribute_struct*)& Cyc_Atts_Transparent_union_att_val)},{.f0={(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D + 13U},.f1=(void*)((struct Cyc_Absyn_Overloadable_att_Absyn_Attribute_struct*)& Cyc_Atts_Overloadable_att_val)},{.f0={(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E + 12U},.f1=(void*)((struct Cyc_Absyn_Unavailable_att_Absyn_Attribute_struct*)& Cyc_Atts_Unavailable_att_val)},{.f0={(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F + 14U},.f1=(void*)((struct Cyc_Absyn_Returns_twice_att_Absyn_Attribute_struct*)& Cyc_Atts_Returns_twice_att_val)},{.f0={(unsigned char*)_TmpG20,(unsigned char*)_TmpG20,(unsigned char*)_TmpG20 + 8U},.f1=(void*)((struct Cyc_Absyn_Nodebug_att_Absyn_Attribute_struct*)& Cyc_Atts_Nodebug_att_val)}};_T0= s;_T1= 
# 111
_get_fat_size(_T0,sizeof(char));_T2= (size_t)4;if(_T1 <= _T2)goto _TL0;_T3= s;_T4= _T3.curr;_T5= (const char*)_T4;_T6= _check_null(_T5);_T7= _T6[0U];_T8= (int)_T7;if(_T8!=95)goto _TL0;_T9= s;_TA= _T9.curr;_TB= (const char*)_TA;_TC= _TB[1U];_TD= (int)_TC;if(_TD!=95)goto _TL0;_TE= s;_TF= _TE.curr;_T10= (const char*)_TF;_T11= s;_T12= _get_fat_size(_T11,sizeof(char));_T13= (size_t)2;_T14= _T12 - _T13;_T15= _T10[_T14];_T16= (int)_T15;if(_T16!=95)goto _TL0;_T17= s;_T18= _T17.curr;_T19= (const char*)_T18;_T1A= s;_T1B= 
_get_fat_size(_T1A,sizeof(char));_T1C= (size_t)3;_T1D= _T1B - _T1C;_T1E= _T19[_T1D];_T1F= (int)_T1E;
# 111
if(_T1F!=95)goto _TL0;_T20= s;_T21= (size_t)2U;_T22= s;_T23= 
# 113
_get_fat_size(_T22,sizeof(char));_T24= (size_t)5;_T25= _T23 - _T24;s= Cyc_substring(_T20,_T21,_T25);goto _TL1;_TL0: _TL1:{
# 115
int i=0;_TL5: _T26= i;_T27= (size_t)_T26;if(_T27 < 33U)goto _TL3;else{goto _TL4;}
_TL3: _T28= s;_T29= att_map;_T2A= i;_T2B= (size_t)_T2A;_T2C= _T29[_T2B];_T2D= _T2C.f0;_T2E= Cyc_strcmp(_T28,_T2D);if(_T2E!=0)goto _TL6;_T2F= att_map;_T30= i;_T31= (size_t)_T30;_T32= _T2F[_T31];_T33= _T32.f1;
return _T33;_TL6:
# 115
 i= i + 1;goto _TL5;_TL4:;}_T34= 
# 119
Cyc_Atts_bad_attribute(sess,loc);return _T34;}
# 122
static int Cyc_Atts_exp2int(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Int_c _T5;unsigned _T6;union Cyc_Absyn_Cnst _T7;struct _union_Cnst_Int_c _T8;struct _tuple5 _T9;int _TA;struct Cyc_Session_Session*_TB;struct Cyc_Warn_Context*_TC;unsigned _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;_T0= e;{
void*_T10=_T0->r;int _T11;_T1= (int*)_T10;_T2= *_T1;if(_T2!=0)goto _TL8;_T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T10;_T4= _T3->f1;_T5= _T4.Int_c;_T6= _T5.tag;if(_T6!=5)goto _TLA;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T12=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T10;_T7= _T12->f1;_T8= _T7.Int_c;_T9= _T8.val;_T11= _T9.f1;}{int i=_T11;_TA= i;
# 125
return _TA;}_TLA: goto _LL3;_TL8: _LL3: _TB= sess;_TC= _TB->diag;_TD= loc;_TE= 
# 127
_tag_fat("expecting integer constant",sizeof(char),27U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_TC,_TD,_TE,_TF);
return 0;;}}
# 132
static struct _fat_ptr Cyc_Atts_exp2string(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_String_c _T5;unsigned _T6;union Cyc_Absyn_Cnst _T7;struct _union_Cnst_String_c _T8;struct _fat_ptr _T9;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TA;void*_TB;int*_TC;int _TD;void*_TE;struct _tuple0*_TF;struct _tuple0 _T10;struct _fat_ptr*_T11;struct _fat_ptr _T12;struct Cyc_Session_Session*_T13;struct Cyc_Warn_Context*_T14;unsigned _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;_T0= e;{
void*_T19=_T0->r;struct _tuple0*_T1A;struct _fat_ptr _T1B;_T1= (int*)_T19;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T19;_T4= _T3->f1;_T5= _T4.String_c;_T6= _T5.tag;if(_T6!=10)goto _TLD;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T19;_T7= _T1C->f1;_T8= _T7.String_c;_T1B= _T8.val;}{struct _fat_ptr s=_T1B;_T9= s;
# 135
return _T9;}_TLD: goto _LL5;case 1: _TA= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T19;_TB= _TA->f1;_TC= (int*)_TB;_TD= *_TC;if(_TD!=0)goto _TLF;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T1C=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T19;_TE= _T1C->f1;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T1D=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_TE;_T1A= _T1D->f1;}}{struct _tuple0*q=_T1A;_TF= q;_T10= *_TF;_T11= _T10.f1;_T12= *_T11;
# 137
return _T12;}_TLF: goto _LL5;default: _LL5: _T13= sess;_T14= _T13->diag;_T15= loc;_T16= 
# 139
_tag_fat("expecting string constant",sizeof(char),26U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_T14,_T15,_T16,_T17);_T18= 
_tag_fat(0,0,0);return _T18;};}}
# 144
static struct Cyc_List_List*Cyc_Atts_exps2ints(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_List_List*es){struct Cyc_List_List*_T0;struct Cyc_Session_Session*_T1;unsigned _T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Exp*_T5;int _T6;intptr_t _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;
struct Cyc_List_List*ints=0;
_TL14: if(es!=0)goto _TL12;else{goto _TL13;}
_TL12:{struct Cyc_List_List*_TA=_cycalloc(sizeof(struct Cyc_List_List));_T1= sess;_T2= loc;_T3= es;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Exp*)_T4;_T6= Cyc_Atts_exp2int(_T1,_T2,_T5);_T7= (intptr_t)_T6;_TA->hd= (void*)_T7;_TA->tl= ints;_T0= (struct Cyc_List_List*)_TA;}ints= _T0;_T8= es;
# 146
es= _T8->tl;goto _TL14;_TL13: _T9= 
# 148
Cyc_List_imp_rev(ints);return _T9;}
# 151
void*Cyc_Atts_parse_args_att(struct Cyc_Session_Session*sess,unsigned loc,struct _fat_ptr s,struct Cyc_List_List*args){struct _fat_ptr _T0;struct _fat_ptr _T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T6;void*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;int _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;int _TD;struct Cyc_Absyn_Deprecated_att_Absyn_Attribute_struct*_TE;struct Cyc_Absyn_Deprecated_att_Absyn_Attribute_struct*_TF;void*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;int _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;int _T16;struct Cyc_Absyn_Malloc_att_Absyn_Attribute_struct*_T17;struct Cyc_Absyn_Malloc_att_Absyn_Attribute_struct*_T18;void*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;int _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;int _T1F;struct Cyc_Absyn_Availability_att_Absyn_Attribute_struct*_T20;struct Cyc_Absyn_Availability_att_Absyn_Attribute_struct*_T21;void*_T22;void*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;struct Cyc_Session_Session*_T26;unsigned _T27;struct _fat_ptr _T28;unsigned _T29;struct Cyc_List_List*_T2A;void*_T2B;struct Cyc_Absyn_Exp*_T2C;void*_T2D;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;struct Cyc_List_List*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;int _T33;struct _fat_ptr _T34;struct _fat_ptr _T35;int _T36;struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T37;struct Cyc_Session_Session*_T38;unsigned _T39;struct Cyc_List_List*_T3A;void*_T3B;struct Cyc_Absyn_Exp*_T3C;int _T3D;unsigned _T3E;struct Cyc_Session_Session*_T3F;unsigned _T40;struct Cyc_List_List*_T41;struct Cyc_List_List*_T42;struct Cyc_List_List*_T43;void*_T44;struct Cyc_Absyn_Exp*_T45;int _T46;unsigned _T47;void*_T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;struct Cyc_List_List*_T4B;struct Cyc_List_List*_T4C;struct Cyc_List_List*_T4D;struct Cyc_List_List*_T4E;struct Cyc_List_List*_T4F;struct Cyc_List_List*_T50;struct Cyc_Session_Session*_T51;unsigned _T52;struct Cyc_List_List*_T53;void*_T54;struct Cyc_Absyn_Exp*_T55;struct _fat_ptr _T56;unsigned char*_T57;char*_T58;struct Cyc_Session_Session*_T59;unsigned _T5A;unsigned _T5B;struct _fat_ptr _T5C;struct _fat_ptr _T5D;struct Cyc_Session_Session*_T5E;unsigned _T5F;struct Cyc_List_List*_T60;struct Cyc_List_List*_T61;struct Cyc_List_List*_T62;void*_T63;struct Cyc_Absyn_Exp*_T64;int _T65;unsigned _T66;struct Cyc_Session_Session*_T67;unsigned _T68;struct Cyc_List_List*_T69;struct Cyc_List_List*_T6A;struct Cyc_List_List*_T6B;struct Cyc_List_List*_T6C;struct Cyc_List_List*_T6D;void*_T6E;struct Cyc_Absyn_Exp*_T6F;int _T70;unsigned _T71;void*_T72;struct Cyc_Session_Session*_T73;struct Cyc_Warn_Context*_T74;unsigned _T75;struct _fat_ptr _T76;struct _fat_ptr _T77;void*_T78;_T0= s;_T1= 
_tag_fat("nonnull",sizeof(char),8U);_T2= Cyc_zstrcmp(_T0,_T1);if(_T2==0)goto _TL17;else{goto _TL18;}_TL18: _T3= s;_T4= _tag_fat("__nonnull__",sizeof(char),12U);_T5= Cyc_zstrcmp(_T3,_T4);if(_T5==0)goto _TL17;else{goto _TL15;}
_TL17:{struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T79=_cycalloc(sizeof(struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct));_T79->tag= 40;({__typeof__(Cyc_Atts_exps2ints(sess,loc,args))_T7A=Cyc_Atts_exps2ints(sess,loc,args);_T79->f1= _T7A;});_T6= (struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*)_T79;}_T7= (void*)_T6;return _T7;_TL15: _T8= s;_T9= 
_tag_fat("deprecated",sizeof(char),11U);_TA= Cyc_zstrcmp(_T8,_T9);if(_TA==0)goto _TL1B;else{goto _TL1C;}_TL1C: _TB= s;_TC= _tag_fat("__deprecated__",sizeof(char),15U);_TD= Cyc_zstrcmp(_TB,_TC);if(_TD==0)goto _TL1B;else{goto _TL19;}
_TL1B: _TE= & Cyc_Atts_Deprecated_att_val;_TF= (struct Cyc_Absyn_Deprecated_att_Absyn_Attribute_struct*)_TE;_T10= (void*)_TF;return _T10;_TL19: _T11= s;_T12= 
_tag_fat("malloc",sizeof(char),7U);_T13= Cyc_zstrcmp(_T11,_T12);if(_T13==0)goto _TL1F;else{goto _TL20;}_TL20: _T14= s;_T15= _tag_fat("__malloc__",sizeof(char),11U);_T16= Cyc_zstrcmp(_T14,_T15);if(_T16==0)goto _TL1F;else{goto _TL1D;}
_TL1F: _T17= & Cyc_Atts_Malloc_att_val;_T18= (struct Cyc_Absyn_Malloc_att_Absyn_Attribute_struct*)_T17;_T19= (void*)_T18;return _T19;_TL1D: _T1A= s;_T1B= 
_tag_fat("availability",sizeof(char),13U);_T1C= Cyc_zstrcmp(_T1A,_T1B);if(_T1C==0)goto _TL23;else{goto _TL24;}_TL24: _T1D= s;_T1E= _tag_fat("__availability__",sizeof(char),17U);_T1F= Cyc_zstrcmp(_T1D,_T1E);if(_T1F==0)goto _TL23;else{goto _TL21;}
_TL23: _T20= & Cyc_Atts_Availability_att_val;_T21= (struct Cyc_Absyn_Availability_att_Absyn_Attribute_struct*)_T20;_T22= (void*)_T21;return _T22;_TL21:
# 161
 if(args!=0)goto _TL25;_T23= Cyc_Atts_parse_nullary_att(sess,loc,s);return _T23;_TL25: _T24= args;_T25= _T24->tl;
# 163
if(_T25!=0)goto _TL27;_T26= sess;_T27= loc;_T28= s;_T29= loc;_T2A= args;_T2B= _T2A->hd;_T2C= (struct Cyc_Absyn_Exp*)_T2B;_T2D= 
Cyc_Atts_parse_unary_att(_T26,_T27,_T28,_T29,_T2C);return _T2D;_TL27: _T2E= args;_T2F= _T2E->tl;_T30= _T2F->tl;
# 167
if(_T30!=0)goto _TL29;_T31= s;_T32= 
# 169
_tag_fat("alloc_size",sizeof(char),11U);_T33= Cyc_zstrcmp(_T31,_T32);if(_T33==0)goto _TL2D;else{goto _TL2E;}_TL2E: _T34= s;_T35= _tag_fat("__alloc_size__",sizeof(char),15U);_T36= Cyc_zstrcmp(_T34,_T35);if(_T36==0)goto _TL2D;else{goto _TL2B;}
_TL2D:{struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T79=_cycalloc(sizeof(struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct));_T79->tag= 35;_T38= sess;_T39= loc;_T3A= args;_T3B= _T3A->hd;_T3C= (struct Cyc_Absyn_Exp*)_T3B;_T3D= Cyc_Atts_exp2int(_T38,_T39,_T3C);_T3E= (unsigned)_T3D;_T79->f1= (int)_T3E;_T3F= sess;_T40= loc;_T41= args;_T42= _T41->tl;_T43= 
_check_null(_T42);_T44= _T43->hd;_T45= (struct Cyc_Absyn_Exp*)_T44;_T46= Cyc_Atts_exp2int(_T3F,_T40,_T45);_T47= (unsigned)_T46;_T79->f2= (int)_T47;_T37= (struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*)_T79;}_T48= (void*)_T37;
# 170
return _T48;_TL2B: goto _TL2A;_TL29: _TL2A: _T49= args;_T4A= _T49->tl;_T4B= 
# 175
_check_null(_T4A);_T4C= _T4B->tl;if(_T4C==0)goto _TL2F;_T4D= args;_T4E= _T4D->tl;_T4F= _T4E->tl;_T50= _T4F->tl;if(_T50!=0)goto _TL2F;_T51= sess;_T52= loc;_T53= args;_T54= _T53->hd;_T55= (struct Cyc_Absyn_Exp*)_T54;{
# 177
struct _fat_ptr archetype=Cyc_Atts_exp2string(_T51,_T52,_T55);_T56= archetype;_T57= _T56.curr;_T58= (char*)_T57;
if(_T58==0)goto _TL31;_T59= sess;_T5A= loc;_T5B= loc;_T5C= s;_T5D= archetype;_T5E= sess;_T5F= loc;_T60= args;_T61= _T60->tl;_T62= 
# 180
_check_null(_T61);_T63= _T62->hd;_T64= (struct Cyc_Absyn_Exp*)_T63;_T65= Cyc_Atts_exp2int(_T5E,_T5F,_T64);_T66= (unsigned)_T65;_T67= sess;_T68= loc;_T69= args;_T6A= _T69->tl;_T6B= 
_check_null(_T6A);_T6C= _T6B->tl;_T6D= _check_null(_T6C);_T6E= _T6D->hd;_T6F= (struct Cyc_Absyn_Exp*)_T6E;_T70= Cyc_Atts_exp2int(_T67,_T68,_T6F);_T71= (unsigned)_T70;_T72= 
# 179
Cyc_Atts_parse_format_att(_T59,_T5A,_T5B,_T5C,_T5D,_T66,_T71);return _T72;_TL31:;}goto _TL30;_TL2F: _TL30: _T73= sess;_T74= _T73->diag;_T75= loc;_T76= 
# 185
_tag_fat("unrecognized attribute",sizeof(char),23U);_T77= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_T74,_T75,_T76,_T77);_T78= 
Cyc_Atts_bad_attribute(sess,loc);return _T78;}
# 189
void*Cyc_Atts_parse_unary_att(struct Cyc_Session_Session*sess,unsigned sloc,struct _fat_ptr s,unsigned eloc,struct Cyc_Absyn_Exp*e){struct _fat_ptr _T0;struct _fat_ptr _T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T6;void*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;int _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;int _TD;struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*_TE;void*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;int _T12;struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct*_T13;void*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;int _T17;struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct*_T18;void*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;int _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;int _T1F;struct Cyc_Absyn_Warning_att_Absyn_Attribute_struct*_T20;void*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;int _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;int _T27;struct Cyc_Session_Session*_T28;struct Cyc_Warn_Context*_T29;unsigned _T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*_T2D;void*_T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;int _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;int _T34;struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_T35;void*_T36;struct _fat_ptr _T37;struct _fat_ptr _T38;int _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;int _T3C;struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_T3D;void*_T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;int _T41;struct _fat_ptr _T42;struct _fat_ptr _T43;int _T44;struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*_T45;void*_T46;struct _fat_ptr _T47;struct _fat_ptr _T48;int _T49;struct _fat_ptr _T4A;struct _fat_ptr _T4B;int _T4C;struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T4D;void*_T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;int _T51;struct _fat_ptr _T52;struct _fat_ptr _T53;int _T54;struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct*_T55;void*_T56;struct _fat_ptr _T57;struct _fat_ptr _T58;int _T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;int _T5C;struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct*_T5D;void*_T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;int _T61;struct _fat_ptr _T62;struct _fat_ptr _T63;int _T64;struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T65;struct Cyc_List_List*_T66;int _T67;intptr_t _T68;void*_T69;struct Cyc_Session_Session*_T6A;struct Cyc_Warn_Context*_T6B;unsigned _T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;void*_T6F;_T0= s;_T1= 
_tag_fat("aligned",sizeof(char),8U);_T2= Cyc_zstrcmp(_T0,_T1);if(_T2==0)goto _TL35;else{goto _TL36;}_TL36: _T3= s;_T4= _tag_fat("__aligned__",sizeof(char),12U);_T5= Cyc_zstrcmp(_T3,_T4);if(_T5==0)goto _TL35;else{goto _TL33;}
_TL35:{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T70=_cycalloc(sizeof(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct));_T70->tag= 7;_T70->f1= e;_T6= (struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T70;}_T7= (void*)_T6;return _T7;_TL33: _T8= s;_T9= 
_tag_fat("section",sizeof(char),8U);_TA= Cyc_zstrcmp(_T8,_T9);if(_TA==0)goto _TL39;else{goto _TL3A;}_TL3A: _TB= s;_TC= _tag_fat("__section__",sizeof(char),12U);_TD= Cyc_zstrcmp(_TB,_TC);if(_TD==0)goto _TL39;else{goto _TL37;}
_TL39:{struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*_T70=_cycalloc(sizeof(struct Cyc_Absyn_Section_att_Absyn_Attribute_struct));_T70->tag= 9;({__typeof__(Cyc_Atts_exp2string(sess,eloc,e))_T71=Cyc_Atts_exp2string(sess,eloc,e);_T70->f1= _T71;});_TE= (struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*)_T70;}_TF= (void*)_TE;return _TF;_TL37: _T10= s;_T11= 
_tag_fat("__mode__",sizeof(char),9U);_T12= Cyc_zstrcmp(_T10,_T11);if(_T12!=0)goto _TL3B;{struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct*_T70=_cycalloc(sizeof(struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct));_T70->tag= 25;
({__typeof__(Cyc_Atts_exp2string(sess,eloc,e))_T71=Cyc_Atts_exp2string(sess,eloc,e);_T70->f1= _T71;});_T13= (struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct*)_T70;}_T14= (void*)_T13;return _T14;_TL3B: _T15= s;_T16= 
_tag_fat("alias",sizeof(char),6U);_T17= Cyc_zstrcmp(_T15,_T16);if(_T17!=0)goto _TL3D;{struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct*_T70=_cycalloc(sizeof(struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct));_T70->tag= 26;
({__typeof__(Cyc_Atts_exp2string(sess,eloc,e))_T71=Cyc_Atts_exp2string(sess,eloc,e);_T70->f1= _T71;});_T18= (struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct*)_T70;}_T19= (void*)_T18;return _T19;_TL3D: _T1A= s;_T1B= 
_tag_fat("warning",sizeof(char),8U);_T1C= Cyc_zstrcmp(_T1A,_T1B);if(_T1C==0)goto _TL41;else{goto _TL42;}_TL42: _T1D= s;_T1E= _tag_fat("__warning__",sizeof(char),12U);_T1F= Cyc_zstrcmp(_T1D,_T1E);if(_T1F==0)goto _TL41;else{goto _TL3F;}
_TL41:{struct Cyc_Absyn_Warning_att_Absyn_Attribute_struct*_T70=_cycalloc(sizeof(struct Cyc_Absyn_Warning_att_Absyn_Attribute_struct));_T70->tag= 46;({__typeof__(Cyc_Atts_exp2string(sess,eloc,e))_T71=Cyc_Atts_exp2string(sess,eloc,e);_T70->f1= _T71;});_T20= (struct Cyc_Absyn_Warning_att_Absyn_Attribute_struct*)_T70;}_T21= (void*)_T20;return _T21;_TL3F: {
int n=Cyc_Atts_exp2int(sess,eloc,e);_T22= s;_T23= 
_tag_fat("regparm",sizeof(char),8U);_T24= Cyc_zstrcmp(_T22,_T23);if(_T24==0)goto _TL45;else{goto _TL46;}_TL46: _T25= s;_T26= _tag_fat("__regparm__",sizeof(char),12U);_T27= Cyc_zstrcmp(_T25,_T26);if(_T27==0)goto _TL45;else{goto _TL43;}
_TL45: if(n < 0)goto _TL49;else{goto _TL4A;}_TL4A: if(n > 3)goto _TL49;else{goto _TL47;}
_TL49: _T28= sess;_T29= _T28->diag;_T2A= eloc;_T2B= _tag_fat("regparm requires value between 0 and 3",sizeof(char),39U);_T2C= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_T29,_T2A,_T2B,_T2C);goto _TL48;_TL47: _TL48:{struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*_T70=_cycalloc(sizeof(struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct));_T70->tag= 0;
_T70->f1= n;_T2D= (struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*)_T70;}_T2E= (void*)_T2D;return _T2E;_TL43: _T2F= s;_T30= 
# 206
_tag_fat("initializes",sizeof(char),12U);_T31= Cyc_zstrcmp(_T2F,_T30);if(_T31==0)goto _TL4D;else{goto _TL4E;}_TL4E: _T32= s;_T33= _tag_fat("__initializes__",sizeof(char),16U);_T34= Cyc_zstrcmp(_T32,_T33);if(_T34==0)goto _TL4D;else{goto _TL4B;}
_TL4D:{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_T70=_cycalloc(sizeof(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct));_T70->tag= 21;_T70->f1= n;_T35= (struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_T70;}_T36= (void*)_T35;return _T36;_TL4B: _T37= s;_T38= 
_tag_fat("noliveunique",sizeof(char),13U);_T39= Cyc_zstrcmp(_T37,_T38);if(_T39==0)goto _TL51;else{goto _TL52;}_TL52: _T3A= s;_T3B= _tag_fat("__noliveunique__",sizeof(char),17U);_T3C= Cyc_zstrcmp(_T3A,_T3B);if(_T3C==0)goto _TL51;else{goto _TL4F;}
_TL51:{struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_T70=_cycalloc(sizeof(struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct));_T70->tag= 22;_T70->f1= n;_T3D= (struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*)_T70;}_T3E= (void*)_T3D;return _T3E;_TL4F: _T3F= s;_T40= 
_tag_fat("consume",sizeof(char),8U);_T41= Cyc_zstrcmp(_T3F,_T40);if(_T41==0)goto _TL55;else{goto _TL56;}_TL56: _T42= s;_T43= _tag_fat("__consume__",sizeof(char),12U);_T44= Cyc_zstrcmp(_T42,_T43);if(_T44==0)goto _TL55;else{goto _TL53;}
_TL55:{struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*_T70=_cycalloc(sizeof(struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct));_T70->tag= 23;_T70->f1= n;_T45= (struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*)_T70;}_T46= (void*)_T45;return _T46;_TL53: _T47= s;_T48= 
_tag_fat("alloc_size",sizeof(char),11U);_T49= Cyc_zstrcmp(_T47,_T48);if(_T49==0)goto _TL59;else{goto _TL5A;}_TL5A: _T4A= s;_T4B= _tag_fat("__alloc_size__",sizeof(char),15U);_T4C= Cyc_zstrcmp(_T4A,_T4B);if(_T4C==0)goto _TL59;else{goto _TL57;}
_TL59:{struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T70=_cycalloc(sizeof(struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct));_T70->tag= 35;_T70->f1= n;_T70->f2= 0;_T4D= (struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*)_T70;}_T4E= (void*)_T4D;return _T4E;_TL57: _T4F= s;_T50= 
_tag_fat("alloc_align",sizeof(char),12U);_T51= Cyc_zstrcmp(_T4F,_T50);if(_T51==0)goto _TL5D;else{goto _TL5E;}_TL5E: _T52= s;_T53= _tag_fat("__alloc_align__",sizeof(char),16U);_T54= Cyc_zstrcmp(_T52,_T53);if(_T54==0)goto _TL5D;else{goto _TL5B;}
_TL5D:{struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct*_T70=_cycalloc(sizeof(struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct));_T70->tag= 36;_T70->f1= n;_T55= (struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct*)_T70;}_T56= (void*)_T55;return _T56;_TL5B: _T57= s;_T58= 
_tag_fat("vector_size",sizeof(char),12U);_T59= Cyc_zstrcmp(_T57,_T58);if(_T59==0)goto _TL61;else{goto _TL62;}_TL62: _T5A= s;_T5B= _tag_fat("__vector_size__",sizeof(char),16U);_T5C= Cyc_zstrcmp(_T5A,_T5B);if(_T5C==0)goto _TL61;else{goto _TL5F;}
_TL61:{struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct*_T70=_cycalloc(sizeof(struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct));_T70->tag= 39;_T70->f1= n;_T5D= (struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct*)_T70;}_T5E= (void*)_T5D;return _T5E;_TL5F: _T5F= s;_T60= 
_tag_fat("nonnull",sizeof(char),8U);_T61= Cyc_zstrcmp(_T5F,_T60);if(_T61==0)goto _TL65;else{goto _TL66;}_TL66: _T62= s;_T63= _tag_fat("__nonnull__",sizeof(char),12U);_T64= Cyc_zstrcmp(_T62,_T63);if(_T64==0)goto _TL65;else{goto _TL63;}
_TL65:{struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T70=_cycalloc(sizeof(struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct));_T70->tag= 40;{struct Cyc_List_List*_T71=_cycalloc(sizeof(struct Cyc_List_List));_T67= Cyc_Atts_exp2int(sess,eloc,e);_T68= (intptr_t)_T67;_T71->hd= (void*)_T68;_T71->tl= 0;_T66= (struct Cyc_List_List*)_T71;}_T70->f1= _T66;_T65= (struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*)_T70;}_T69= (void*)_T65;return _T69;_TL63: _T6A= sess;_T6B= _T6A->diag;_T6C= sloc;_T6D= 
# 221
_tag_fat("unrecognized attribute",sizeof(char),23U);_T6E= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_T6B,_T6C,_T6D,_T6E);_T6F= 
# 223
Cyc_Atts_bad_attribute(sess,sloc);return _T6F;}}
# 226
void*Cyc_Atts_parse_binary_att(struct Cyc_Session_Session*sess,unsigned sloc,struct _fat_ptr s,unsigned u1,unsigned u2){struct _fat_ptr _T0;struct _fat_ptr _T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T6;unsigned _T7;unsigned _T8;void*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;int _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;int _TF;struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T10;struct Cyc_List_List*_T11;unsigned _T12;int _T13;intptr_t _T14;struct Cyc_List_List*_T15;unsigned _T16;int _T17;intptr_t _T18;void*_T19;struct Cyc_Session_Session*_T1A;struct Cyc_Warn_Context*_T1B;unsigned _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;void*_T1F;_T0= s;_T1= 
# 228
_tag_fat("alloc_size",sizeof(char),11U);_T2= Cyc_zstrcmp(_T0,_T1);if(_T2==0)goto _TL69;else{goto _TL6A;}_TL6A: _T3= s;_T4= _tag_fat("__alloc_size__",sizeof(char),15U);_T5= Cyc_zstrcmp(_T3,_T4);if(_T5==0)goto _TL69;else{goto _TL67;}
_TL69:{struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T20=_cycalloc(sizeof(struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct));_T20->tag= 35;_T7= u1;_T20->f1= (int)_T7;_T8= u2;_T20->f2= (int)_T8;_T6= (struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*)_T20;}_T9= (void*)_T6;return _T9;_TL67: _TA= s;_TB= 
_tag_fat("nonnull",sizeof(char),8U);_TC= Cyc_zstrcmp(_TA,_TB);if(_TC==0)goto _TL6D;else{goto _TL6E;}_TL6E: _TD= s;_TE= _tag_fat("__nonnull__",sizeof(char),12U);_TF= Cyc_zstrcmp(_TD,_TE);if(_TF==0)goto _TL6D;else{goto _TL6B;}
_TL6D:{struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T20=_cycalloc(sizeof(struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct));_T20->tag= 40;{struct Cyc_List_List*_T21=_cycalloc(sizeof(struct Cyc_List_List));_T12= u1;_T13= (int)_T12;_T14= (intptr_t)_T13;_T21->hd= (void*)_T14;{struct Cyc_List_List*_T22=_cycalloc(sizeof(struct Cyc_List_List));_T16= u2;_T17= (int)_T16;_T18= (intptr_t)_T17;_T22->hd= (void*)_T18;_T22->tl= 0;_T15= (struct Cyc_List_List*)_T22;}_T21->tl= _T15;_T11= (struct Cyc_List_List*)_T21;}_T20->f1= _T11;_T10= (struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*)_T20;}_T19= (void*)_T10;return _T19;_TL6B: _T1A= sess;_T1B= _T1A->diag;_T1C= sloc;_T1D= 
# 233
_tag_fat("unrecognized attribute",sizeof(char),23U);_T1E= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_T1B,_T1C,_T1D,_T1E);_T1F= 
# 235
Cyc_Atts_bad_attribute(sess,sloc);return _T1F;}
# 238
void*Cyc_Atts_parse_format_att(struct Cyc_Session_Session*sess,unsigned loc,unsigned s2loc,struct _fat_ptr s1,struct _fat_ptr s2,unsigned u1,unsigned u2){struct _fat_ptr _T0;struct _fat_ptr _T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;int _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;int _TB;struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_TC;unsigned _TD;unsigned _TE;void*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;int _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;int _T15;struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T16;unsigned _T17;unsigned _T18;void*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;int _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;int _T1F;struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T20;unsigned _T21;unsigned _T22;void*_T23;struct Cyc_Session_Session*_T24;struct Cyc_Warn_Context*_T25;unsigned _T26;struct _fat_ptr _T27;struct _fat_ptr _T28;struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*_T29;struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*_T2A;void*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;int _T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;int _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;int _T34;struct _fat_ptr _T35;struct _fat_ptr _T36;int _T37;struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*_T38;unsigned _T39;unsigned _T3A;void*_T3B;struct Cyc_Session_Session*_T3C;struct Cyc_Warn_Context*_T3D;unsigned _T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*_T41;struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*_T42;void*_T43;void*_T44;_T0= s1;_T1= 
# 240
_tag_fat("format",sizeof(char),7U);_T2= Cyc_zstrcmp(_T0,_T1);if(_T2==0)goto _TL71;else{goto _TL72;}_TL72: _T3= s1;_T4= _tag_fat("__format__",sizeof(char),11U);_T5= Cyc_zstrcmp(_T3,_T4);if(_T5==0)goto _TL71;else{goto _TL6F;}
_TL71: _T6= s2;_T7= _tag_fat("printf",sizeof(char),7U);_T8= Cyc_zstrcmp(_T6,_T7);if(_T8==0)goto _TL75;else{goto _TL76;}_TL76: _T9= s2;_TA= _tag_fat("__printf__",sizeof(char),11U);_TB= Cyc_zstrcmp(_T9,_TA);if(_TB==0)goto _TL75;else{goto _TL73;}
_TL75:{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T45=_cycalloc(sizeof(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct));_T45->tag= 20;_T45->f1= 0U;_TD= u1;_T45->f2= (int)_TD;_TE= u2;_T45->f3= (int)_TE;_TC= (struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T45;}_TF= (void*)_TC;return _TF;_TL73: _T10= s2;_T11= 
_tag_fat("scanf",sizeof(char),6U);_T12= Cyc_zstrcmp(_T10,_T11);if(_T12==0)goto _TL79;else{goto _TL7A;}_TL7A: _T13= s2;_T14= _tag_fat("__scanf__",sizeof(char),10U);_T15= Cyc_zstrcmp(_T13,_T14);if(_T15==0)goto _TL79;else{goto _TL77;}
_TL79:{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T45=_cycalloc(sizeof(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct));_T45->tag= 20;_T45->f1= 1U;_T17= u1;_T45->f2= (int)_T17;_T18= u2;_T45->f3= (int)_T18;_T16= (struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T45;}_T19= (void*)_T16;return _T19;_TL77: _T1A= s2;_T1B= 
_tag_fat("strftime",sizeof(char),9U);_T1C= Cyc_zstrcmp(_T1A,_T1B);if(_T1C==0)goto _TL7D;else{goto _TL7E;}_TL7E: _T1D= s2;_T1E= _tag_fat("__strftime__",sizeof(char),13U);_T1F= Cyc_zstrcmp(_T1D,_T1E);if(_T1F==0)goto _TL7D;else{goto _TL7B;}
_TL7D:{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T45=_cycalloc(sizeof(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct));_T45->tag= 20;_T45->f1= 2U;_T21= u1;_T45->f2= (int)_T21;_T22= u2;_T45->f3= (int)_T22;_T20= (struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T45;}_T23= (void*)_T20;return _T23;_TL7B: _T24= sess;_T25= _T24->diag;_T26= loc;_T27= 
_tag_fat("unrecognized format type",sizeof(char),25U);_T28= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_T25,_T26,_T27,_T28);_T29= & Cyc_Atts_Cdecl_att_val;_T2A= (struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*)_T29;_T2B= (void*)_T2A;
return _T2B;
_TL6F: _T2C= s1;_T2D= _tag_fat("access",sizeof(char),7U);_T2E= Cyc_zstrcmp(_T2C,_T2D);if(_T2E==0)goto _TL81;else{goto _TL82;}_TL82: _T2F= s1;_T30= _tag_fat("__access__",sizeof(char),11U);_T31= Cyc_zstrcmp(_T2F,_T30);if(_T31==0)goto _TL81;else{goto _TL7F;}
_TL81: _T32= s2;_T33= _tag_fat("write_only",sizeof(char),11U);_T34= Cyc_zstrcmp(_T32,_T33);if(_T34==0)goto _TL85;else{goto _TL86;}_TL86: _T35= s2;_T36= _tag_fat("__write_only__",sizeof(char),15U);_T37= Cyc_zstrcmp(_T35,_T36);if(_T37==0)goto _TL85;else{goto _TL83;}
_TL85:{struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*_T45=_cycalloc(sizeof(struct Cyc_Absyn_Access_att_Absyn_Attribute_struct));_T45->tag= 33;_T45->f1= 0U;_T39= u1;_T45->f2= (int)_T39;_T3A= u2;_T45->f3= (int)_T3A;_T38= (struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*)_T45;}_T3B= (void*)_T38;return _T3B;_TL83: _T3C= sess;_T3D= _T3C->diag;_T3E= loc;_T3F= 
_tag_fat("unrecognized access type",sizeof(char),25U);_T40= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_T3D,_T3E,_T3F,_T40);_T41= & Cyc_Atts_Cdecl_att_val;_T42= (struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*)_T41;_T43= (void*)_T42;
return _T43;
# 255
_TL7F: _T44= Cyc_Atts_bad_attribute(sess,loc);return _T44;}
# 261
_Bool Cyc_Atts_is_noreturn_fn_type(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;_Bool _T3;struct Cyc_Absyn_FnInfo _T4;struct Cyc_List_List*_T5;int*_T6;int _T7;_Bool _T8;struct Cyc_List_List*_T9;_Bool _TA;_Bool _TB;
void*_TC=Cyc_Absyn_compress(t);struct Cyc_List_List*_TD;void*_TE;_T0= (int*)_TC;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TF=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TC;_T2= _TF->f1;_TE= _T2.elt_type;}{void*elt=_TE;_T3= 
# 264
Cyc_Atts_is_noreturn_fn_type(elt);return _T3;}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TC;_T4= _TF->f1;_TD= _T4.attributes;}{struct Cyc_List_List*atts=_TD;
# 266
_TL8B: if(atts!=0)goto _TL89;else{goto _TL8A;}
_TL89: _T5= atts;{void*_TF=_T5->hd;_T6= (int*)_TF;_T7= *_T6;if(_T7!=4)goto _TL8C;_T8= (_Bool)1;
# 269
return _T8;_TL8C: goto _TL88;;}_TL88: _T9= atts;
# 266
atts= _T9->tl;goto _TL8B;_TL8A: _TA= (_Bool)0;
# 273
return _TA;}default: _TB= (_Bool)0;
# 275
return _TB;};}extern _Bool Cyc_Atts_equal_att(void*,void*);void* __attribute__((weak )) Cyc_Atts_equal_att__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Atts_equal_att(a0,a1));}const struct _CycFn Cyc_Atts_equal_att__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Atts_equal_att__entry,(void(*)(void))Cyc_Atts_equal_att};
# 279
_Bool Cyc_Atts_same_atts(struct Cyc_List_List*a1,struct Cyc_List_List*a2){const struct _CycFn*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_List_List*_T3;_Bool _T4;_Bool _T5;struct Cyc_List_List*_T6;const struct _CycFn*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_List_List*_TA;_Bool _TB;_Bool _TC;struct Cyc_List_List*_TD;_Bool _TE;{
struct Cyc_List_List*a=a1;_TL91: if(a!=0)goto _TL8F;else{goto _TL90;}
_TL8F: _T0= & Cyc_Atts_equal_att__fn;_T1= a;_T2= _T1->hd;_T3= a2;_T4= Cyc_List_exists_c(_T0,_T2,_T3);if(_T4)goto _TL92;else{goto _TL94;}
_TL94: _T5= (_Bool)0;return _T5;_TL92: _T6= a;
# 280
a= _T6->tl;goto _TL91;_TL90:;}{
# 283
struct Cyc_List_List*a=a2;_TL98: if(a!=0)goto _TL96;else{goto _TL97;}
_TL96: _T7= & Cyc_Atts_equal_att__fn;_T8= a;_T9= _T8->hd;_TA= a1;_TB= Cyc_List_exists_c(_T7,_T9,_TA);if(_TB)goto _TL99;else{goto _TL9B;}
_TL9B: _TC= (_Bool)0;return _TC;_TL99: _TD= a;
# 283
a= _TD->tl;goto _TL98;_TL97:;}_TE= (_Bool)1;
# 286
return _TE;}
# 289
static _Bool Cyc_Atts_is_regparm0_att(void*a){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*_T4;int _T5;_Bool _T6;_Bool _T7;_T0= a;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL9C;_T3= a;_T4= (struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*)_T3;_T5= _T4->f1;if(_T5!=0)goto _TL9E;_T6= (_Bool)1;
# 292
return _T6;_TL9E: goto _LL3;_TL9C: _LL3: _T7= (_Bool)0;
# 294
return _T7;;}
# 298
_Bool Cyc_Atts_equiv_fn_atts(struct Cyc_List_List*a1,struct Cyc_List_List*a2){const struct _CycFn*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_List_List*_T3;_Bool _T4;struct Cyc_List_List*_T5;void*_T6;_Bool _T7;_Bool _T8;struct Cyc_List_List*_T9;const struct _CycFn*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List*_TD;_Bool _TE;struct Cyc_List_List*_TF;void*_T10;_Bool _T11;_Bool _T12;struct Cyc_List_List*_T13;_Bool _T14;{
struct Cyc_List_List*a=a1;_TLA3: if(a!=0)goto _TLA1;else{goto _TLA2;}
_TLA1: _T0= & Cyc_Atts_equal_att__fn;_T1= a;_T2= _T1->hd;_T3= a2;_T4= Cyc_List_exists_c(_T0,_T2,_T3);if(_T4)goto _TLA4;else{goto _TLA6;}_TLA6: _T5= a;_T6= _T5->hd;_T7= Cyc_Atts_is_regparm0_att(_T6);if(_T7)goto _TLA4;else{goto _TLA7;}
_TLA7: _T8= (_Bool)0;return _T8;_TLA4: _T9= a;
# 299
a= _T9->tl;goto _TLA3;_TLA2:;}{
# 302
struct Cyc_List_List*a=a2;_TLAB: if(a!=0)goto _TLA9;else{goto _TLAA;}
_TLA9: _TA= & Cyc_Atts_equal_att__fn;_TB= a;_TC= _TB->hd;_TD= a1;_TE= Cyc_List_exists_c(_TA,_TC,_TD);if(_TE)goto _TLAC;else{goto _TLAE;}_TLAE: _TF= a;_T10= _TF->hd;_T11= Cyc_Atts_is_regparm0_att(_T10);if(_T11)goto _TLAC;else{goto _TLAF;}
_TLAF: _T12= (_Bool)0;return _T12;_TLAC: _T13= a;
# 302
a= _T13->tl;goto _TLAB;_TLAA:;}_T14= (_Bool)1;
# 305
return _T14;}extern int Cyc_Atts_attribute_cmp(void*,void*);void* __attribute__((weak )) Cyc_Atts_attribute_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Atts_attribute_cmp(a0,a1));}const struct _CycFn Cyc_Atts_attribute_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Atts_attribute_cmp__entry,(void(*)(void))Cyc_Atts_attribute_cmp};
# 310
struct Cyc_List_List*Cyc_Atts_transfer_fn_type_atts(void*t,struct Cyc_List_List*atts){int*_T0;int _T1;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;void*_T5;_Bool _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;const struct _CycFn*_T9;struct Cyc_List_List**_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;void*_TD;_Bool _TE;struct Cyc_List_List**_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List**_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct _fat_ptr _T16;
void*_T17=Cyc_Absyn_compress(t);void*_T18;_T0= (int*)_T17;_T1= *_T0;if(_T1!=6)goto _TLB0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T19=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T17;_T2= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T17;_T3= & _T2->f1.attributes;_T18= (struct Cyc_List_List**)_T3;}{struct Cyc_List_List**fnatts=(struct Cyc_List_List**)_T18;
# 313
struct Cyc_List_List*res_atts=0;
_TLB5: if(atts!=0)goto _TLB3;else{goto _TLB4;}
_TLB3: _T4= atts;_T5= _T4->hd;_T6= Cyc_Atts_fntype_att(_T5);if(_T6)goto _TLB6;else{goto _TLB8;}
_TLB8:{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));_T8= atts;_T19->hd= _T8->hd;_T19->tl= res_atts;_T7= (struct Cyc_List_List*)_T19;}res_atts= _T7;goto _TLB7;
_TLB6: _T9= & Cyc_Atts_attribute_cmp__fn;_TA= fnatts;_TB= *_TA;_TC= atts;_TD= _TC->hd;_TE= Cyc_List_mem(_T9,_TB,_TD);if(_TE)goto _TLB9;else{goto _TLBB;}
_TLBB: _TF= fnatts;{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));_T11= atts;_T19->hd= _T11->hd;_T12= fnatts;_T19->tl= *_T12;_T10= (struct Cyc_List_List*)_T19;}*_TF= _T10;goto _TLBA;_TLB9: _TLBA: _TLB7: _T13= atts;
# 314
atts= _T13->tl;goto _TLB5;_TLB4: _T14= res_atts;
# 319
return _T14;}_TLB0:{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
# 321
({__typeof__(_tag_fat("transfer_fn_type_atts",sizeof(char),22U))_T1A=_tag_fat("transfer_fn_type_atts",sizeof(char),22U);_T19.f1= _T1A;});_T15= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T15;void*_T1A[1];_T1A[0]= & _T19;_T16= _tag_fat(_T1A,sizeof(void*),1);Cyc_Warn_impos2(_T16);};}
# 325
static _Bool Cyc_Atts_fnTypeAttsRangeOK(struct Cyc_Session_Session*sess,unsigned loc,int i,int nargs,void*att){struct Cyc_Warn_Attribute_Warn_Warg_struct _T0;struct Cyc_Warn_String_Warn_Warg_struct _T1;struct Cyc_Session_Session*_T2;struct Cyc_Warn_Context*_T3;unsigned _T4;struct _fat_ptr _T5;_Bool _T6;_Bool _T7;
# 327
if(i < 1)goto _TLBE;else{goto _TLBF;}_TLBF: if(i > nargs)goto _TLBE;else{goto _TLBC;}
_TLBE:{struct Cyc_Warn_Attribute_Warn_Warg_struct _T8;_T8.tag= 10;_T8.f1= att;_T0= _T8;}{struct Cyc_Warn_Attribute_Warn_Warg_struct _T8=_T0;{struct Cyc_Warn_String_Warn_Warg_struct _T9;_T9.tag= 0;({__typeof__(_tag_fat(" has an out-of-range index",sizeof(char),27U))_TA=_tag_fat(" has an out-of-range index",sizeof(char),27U);_T9.f1= _TA;});_T1= _T9;}{struct Cyc_Warn_String_Warn_Warg_struct _T9=_T1;void*_TA[2];_TA[0]= & _T8;_TA[1]= & _T9;_T2= sess;_T3= _T2->diag;_T4= loc;_T5= _tag_fat(_TA,sizeof(void*),2);Cyc_Warn_error2(_T3,_T4,_T5);}}_T6= (_Bool)0;
return _T6;_TLBC: _T7= (_Bool)1;
# 331
return _T7;}struct _tuple15{struct Cyc_List_List*f0;struct _fat_ptr f1;};
# 334
static void Cyc_Atts_fnTypeAttsOverlap(struct Cyc_Session_Session*sess,unsigned loc,int i,struct _tuple15 lst1,struct _tuple15 lst2){struct _tuple15 _T0;struct Cyc_List_List*_T1;int _T2;intptr_t _T3;void*_T4;_Bool _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct _tuple15 _T7;struct Cyc_String_pa_PrintArg_struct _T8;struct _tuple15 _T9;struct Cyc_Int_pa_PrintArg_struct _TA;struct Cyc_Session_Session*_TB;struct Cyc_Warn_Context*_TC;unsigned _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;_T0= lst2;_T1= _T0.f0;_T2= i;_T3= (intptr_t)_T2;_T4= (void*)_T3;_T5= 
# 336
Cyc_List_memq(_T1,_T4);if(!_T5)goto _TLC0;{struct Cyc_String_pa_PrintArg_struct _T10;_T10.tag= 0;_T7= lst1;
_T10.f1= _T7.f1;_T6= _T10;}{struct Cyc_String_pa_PrintArg_struct _T10=_T6;{struct Cyc_String_pa_PrintArg_struct _T11;_T11.tag= 0;_T9= lst2;
_T11.f1= _T9.f1;_T8= _T11;}{struct Cyc_String_pa_PrintArg_struct _T11=_T8;{struct Cyc_Int_pa_PrintArg_struct _T12;_T12.tag= 1;_T12.f1= i;_TA= _T12;}{struct Cyc_Int_pa_PrintArg_struct _T12=_TA;void*_T13[3];_T13[0]= & _T10;_T13[1]= & _T11;_T13[2]= & _T12;_TB= sess;_TC= _TB->diag;_TD= loc;_TE= 
# 337
_tag_fat("incompatible %s() and %s() attributes on parameter %d",sizeof(char),54U);_TF= _tag_fat(_T13,sizeof(void*),3);Cyc_Warn_error(_TC,_TD,_TE,_TF);}}}goto _TLC1;_TLC0: _TLC1:;}struct _tuple15;
# 341
void Cyc_Atts_fnTypeAttsOK(struct Cyc_Session_Session*sess,unsigned loc,void*t){struct _tuple15 _T0;struct _tuple15 _T1;struct _tuple15 _T2;int*_T3;int _T4;struct Cyc_Absyn_FnInfo _T5;struct Cyc_Absyn_FnInfo _T6;struct Cyc_Absyn_FnInfo _T7;struct Cyc_List_List*_T8;int*_T9;unsigned _TA;struct Cyc_Session_Session*_TB;unsigned _TC;int _TD;int _TE;struct Cyc_List_List*_TF;void*_T10;_Bool _T11;struct Cyc_List_List*_T12;int _T13;void*_T14;struct _tuple8*_T15;struct _tuple8 _T16;void*_T17;int*_T18;int _T19;struct Cyc_Absyn_PtrInfo _T1A;struct Cyc_Absyn_PtrAtts _T1B;struct Cyc_Absyn_PtrInfo _T1C;struct Cyc_Absyn_PtrAtts _T1D;struct Cyc_Absyn_PtrInfo _T1E;struct Cyc_Absyn_PtrAtts _T1F;struct Cyc_Session_Session*_T20;_Bool _T21;void*_T22;_Bool _T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct Cyc_Warn_String_Warn_Warg_struct _T25;struct Cyc_Session_Session*_T26;struct Cyc_Warn_Context*_T27;unsigned _T28;struct _fat_ptr _T29;struct Cyc_Session_Session*_T2A;void*_T2B;_Bool _T2C;_Bool _T2D;struct Cyc_Warn_String_Warn_Warg_struct _T2E;struct Cyc_Warn_String_Warn_Warg_struct _T2F;struct Cyc_Session_Session*_T30;struct Cyc_Warn_Context*_T31;unsigned _T32;struct _fat_ptr _T33;struct Cyc_Session_Session*_T34;_Bool _T35;void*_T36;_Bool _T37;struct Cyc_Warn_String_Warn_Warg_struct _T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct Cyc_Session_Session*_T3A;struct Cyc_Warn_Context*_T3B;unsigned _T3C;struct _fat_ptr _T3D;struct Cyc_Warn_String_Warn_Warg_struct _T3E;struct Cyc_Warn_String_Warn_Warg_struct _T3F;struct Cyc_Session_Session*_T40;struct Cyc_Warn_Context*_T41;unsigned _T42;struct _fat_ptr _T43;struct Cyc_List_List*_T44;int _T45;intptr_t _T46;struct _tuple15 _T47;struct Cyc_Session_Session*_T48;unsigned _T49;int _T4A;int _T4B;struct Cyc_List_List*_T4C;void*_T4D;_Bool _T4E;struct Cyc_List_List*_T4F;int _T50;void*_T51;struct Cyc_List_List*_T52;void*_T53;_Bool _T54;_Bool _T55;struct Cyc_Warn_String_Warn_Warg_struct _T56;struct Cyc_Session_Session*_T57;struct Cyc_Warn_Context*_T58;unsigned _T59;struct _fat_ptr _T5A;struct Cyc_List_List*_T5B;int _T5C;intptr_t _T5D;struct _tuple15 _T5E;struct Cyc_Session_Session*_T5F;unsigned _T60;int _T61;int _T62;struct Cyc_List_List*_T63;void*_T64;_Bool _T65;struct Cyc_List_List*_T66;int _T67;void*_T68;struct Cyc_List_List*_T69;void*_T6A;_Bool _T6B;_Bool _T6C;struct Cyc_Warn_String_Warn_Warg_struct _T6D;struct Cyc_Session_Session*_T6E;struct Cyc_Warn_Context*_T6F;unsigned _T70;struct _fat_ptr _T71;struct Cyc_List_List*_T72;int _T73;intptr_t _T74;struct _tuple15 _T75;struct Cyc_List_List*_T76;struct Cyc_Warn_String_Warn_Warg_struct _T77;struct _fat_ptr _T78;{struct _tuple15 _T79;
_T79.f0= 0;({__typeof__(_tag_fat("initializes",sizeof(char),12U))_T7A=_tag_fat("initializes",sizeof(char),12U);_T79.f1= _T7A;});_T0= _T79;}{struct _tuple15 init_params=_T0;{struct _tuple15 _T79;
_T79.f0= 0;({__typeof__(_tag_fat("noliveunique",sizeof(char),13U))_T7A=_tag_fat("noliveunique",sizeof(char),13U);_T79.f1= _T7A;});_T1= _T79;}{struct _tuple15 nolive_unique_params=_T1;{struct _tuple15 _T79;
_T79.f0= 0;({__typeof__(_tag_fat("consume",sizeof(char),8U))_T7A=_tag_fat("consume",sizeof(char),8U);_T79.f1= _T7A;});_T2= _T79;}{struct _tuple15 consume_params=_T2;
# 346
void*_T79=Cyc_Absyn_compress(t);struct Cyc_List_List*_T7A;struct Cyc_List_List*_T7B;struct Cyc_List_List*_T7C;_T3= (int*)_T79;_T4= *_T3;if(_T4!=6)goto _TLC2;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T7D=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T79;_T5= _T7D->f1;_T7C= _T5.attributes;_T6= _T7D->f1;_T7B= _T6.args;_T7= _T7D->f1;_T7A= _T7.qual_bnd;}{struct Cyc_List_List*atts=_T7C;struct Cyc_List_List*args=_T7B;struct Cyc_List_List*aqb=_T7A;
# 348
int nargs=Cyc_List_length(args);
_TLC7: if(atts!=0)goto _TLC5;else{goto _TLC6;}
_TLC5: _T8= atts;{void*_T7D=_T8->hd;int _T7E;_T9= (int*)_T7D;_TA= *_T9;switch(_TA){case 21:{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_T7F=(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_T7D;_T7E= _T7F->f1;}{int i=_T7E;_TB= sess;_TC= loc;_TD= i;_TE= nargs;_TF= atts;_T10= _TF->hd;_T11= 
# 352
Cyc_Atts_fnTypeAttsRangeOK(_TB,_TC,_TD,_TE,_T10);if(_T11)goto _TLC9;else{goto _TLCB;}
_TLCB: goto _LL5;_TLC9:
 Cyc_Atts_fnTypeAttsOverlap(sess,loc,i,init_params,nolive_unique_params);
Cyc_Atts_fnTypeAttsOverlap(sess,loc,i,init_params,consume_params);{
struct _fat_ptr s=_tag_fat("initializes attribute allowed only on",sizeof(char),38U);_T12= args;_T13= i - 1;_T14= Cyc_List_nth(_T12,_T13);_T15= (struct _tuple8*)_T14;_T16= *_T15;_T17= _T16.f2;{
void*_T7F=Cyc_Absyn_compress(_T17);void*_T80;void*_T81;void*_T82;_T18= (int*)_T7F;_T19= *_T18;if(_T19!=4)goto _TLCC;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T83=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7F;_T1A= _T83->f1;_T1B= _T1A.ptr_atts;_T82= _T1B.nullable;_T1C= _T83->f1;_T1D= _T1C.ptr_atts;_T81= _T1D.bounds;_T1E= _T83->f1;_T1F= _T1E.ptr_atts;_T80= _T1F.zero_term;}{void*nullable=_T82;void*bd=_T81;void*zt=_T80;_T20= sess;_T21= (_Bool)0;_T22= nullable;_T23= 
# 359
Cyc_Tcutil_force_type2bool(_T20,_T21,_T22);if(!_T23)goto _TLCE;{struct Cyc_Warn_String_Warn_Warg_struct _T83;_T83.tag= 0;
_T83.f1= s;_T24= _T83;}{struct Cyc_Warn_String_Warn_Warg_struct _T83=_T24;{struct Cyc_Warn_String_Warn_Warg_struct _T84;_T84.tag= 0;({__typeof__(_tag_fat(" non-null pointers",sizeof(char),19U))_T85=_tag_fat(" non-null pointers",sizeof(char),19U);_T84.f1= _T85;});_T25= _T84;}{struct Cyc_Warn_String_Warn_Warg_struct _T84=_T25;void*_T85[2];_T85[0]= & _T83;_T85[1]= & _T84;_T26= sess;_T27= _T26->diag;_T28= loc;_T29= _tag_fat(_T85,sizeof(void*),2);Cyc_Warn_error2(_T27,_T28,_T29);}}goto _TLCF;_TLCE: _TLCF: _T2A= sess;_T2B= bd;_T2C= (_Bool)1;_T2D= 
Cyc_Tcutil_is_bound_one(_T2A,_T2B,_T2C);if(_T2D)goto _TLD0;else{goto _TLD2;}
_TLD2:{struct Cyc_Warn_String_Warn_Warg_struct _T83;_T83.tag= 0;_T83.f1= s;_T2E= _T83;}{struct Cyc_Warn_String_Warn_Warg_struct _T83=_T2E;{struct Cyc_Warn_String_Warn_Warg_struct _T84;_T84.tag= 0;({__typeof__(_tag_fat(" pointers of size 1",sizeof(char),20U))_T85=_tag_fat(" pointers of size 1",sizeof(char),20U);_T84.f1= _T85;});_T2F= _T84;}{struct Cyc_Warn_String_Warn_Warg_struct _T84=_T2F;void*_T85[2];_T85[0]= & _T83;_T85[1]= & _T84;_T30= sess;_T31= _T30->diag;_T32= loc;_T33= _tag_fat(_T85,sizeof(void*),2);Cyc_Warn_error2(_T31,_T32,_T33);}}goto _TLD1;_TLD0: _TLD1: _T34= sess;_T35= (_Bool)0;_T36= zt;_T37= 
Cyc_Tcutil_force_type2bool(_T34,_T35,_T36);if(!_T37)goto _TLD3;{struct Cyc_Warn_String_Warn_Warg_struct _T83;_T83.tag= 0;
_T83.f1= s;_T38= _T83;}{struct Cyc_Warn_String_Warn_Warg_struct _T83=_T38;{struct Cyc_Warn_String_Warn_Warg_struct _T84;_T84.tag= 0;({__typeof__(_tag_fat(" pointers to non-zero-terminated arrays",sizeof(char),40U))_T85=_tag_fat(" pointers to non-zero-terminated arrays",sizeof(char),40U);_T84.f1= _T85;});_T39= _T84;}{struct Cyc_Warn_String_Warn_Warg_struct _T84=_T39;void*_T85[2];_T85[0]= & _T83;_T85[1]= & _T84;_T3A= sess;_T3B= _T3A->diag;_T3C= loc;_T3D= _tag_fat(_T85,sizeof(void*),2);Cyc_Warn_error2(_T3B,_T3C,_T3D);}}goto _TLD4;_TLD3: _TLD4: goto _LLE;}_TLCC:{struct Cyc_Warn_String_Warn_Warg_struct _T83;_T83.tag= 0;
# 367
_T83.f1= s;_T3E= _T83;}{struct Cyc_Warn_String_Warn_Warg_struct _T83=_T3E;{struct Cyc_Warn_String_Warn_Warg_struct _T84;_T84.tag= 0;({__typeof__(_tag_fat(" pointers",sizeof(char),10U))_T85=_tag_fat(" pointers",sizeof(char),10U);_T84.f1= _T85;});_T3F= _T84;}{struct Cyc_Warn_String_Warn_Warg_struct _T84=_T3F;void*_T85[2];_T85[0]= & _T83;_T85[1]= & _T84;_T40= sess;_T41= _T40->diag;_T42= loc;_T43= _tag_fat(_T85,sizeof(void*),2);Cyc_Warn_error2(_T41,_T42,_T43);}}_LLE:;}{struct Cyc_List_List*_T7F=_cycalloc(sizeof(struct Cyc_List_List));_T45= i;_T46= (intptr_t)_T45;
# 369
_T7F->hd= (void*)_T46;_T47= init_params;_T7F->tl= _T47.f0;_T44= (struct Cyc_List_List*)_T7F;}init_params.f0= _T44;goto _LL5;}}case 22:{struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_T7F=(struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*)_T7D;_T7E= _T7F->f1;}{int i=_T7E;_T48= sess;_T49= loc;_T4A= i;_T4B= nargs;_T4C= atts;_T4D= _T4C->hd;_T4E= 
# 372
Cyc_Atts_fnTypeAttsRangeOK(_T48,_T49,_T4A,_T4B,_T4D);if(_T4E)goto _TLD5;else{goto _TLD7;}
_TLD7: goto _LL5;_TLD5:
 Cyc_Atts_fnTypeAttsOverlap(sess,loc,i,nolive_unique_params,init_params);_T4F= args;_T50= i - 1;_T51= Cyc_List_nth(_T4F,_T50);{
# 376
struct _tuple8*_T7F=(struct _tuple8*)_T51;void*_T80;{struct _tuple8 _T81=*_T7F;_T80= _T81.f2;}{void*t=_T80;_T52= aqb;_T53= t;_T54= (_Bool)0;_T55= 
Cyc_Tcutil_is_noalias_pointer(_T52,_T53,_T54);if(_T55)goto _TLD8;else{goto _TLDA;}
_TLDA:{struct Cyc_Warn_String_Warn_Warg_struct _T81;_T81.tag= 0;({__typeof__(_tag_fat("noliveunique allowed only on unique pointers",sizeof(char),45U))_T82=_tag_fat("noliveunique allowed only on unique pointers",sizeof(char),45U);_T81.f1= _T82;});_T56= _T81;}{struct Cyc_Warn_String_Warn_Warg_struct _T81=_T56;void*_T82[1];_T82[0]= & _T81;_T57= sess;_T58= _T57->diag;_T59= loc;_T5A= _tag_fat(_T82,sizeof(void*),1);Cyc_Warn_error2(_T58,_T59,_T5A);}goto _TLD9;_TLD8: _TLD9:{struct Cyc_List_List*_T81=_cycalloc(sizeof(struct Cyc_List_List));_T5C= i;_T5D= (intptr_t)_T5C;
_T81->hd= (void*)_T5D;_T5E= nolive_unique_params;_T81->tl= _T5E.f0;_T5B= (struct Cyc_List_List*)_T81;}nolive_unique_params.f0= _T5B;goto _LL5;}}}case 23:{struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*_T7F=(struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*)_T7D;_T7E= _T7F->f1;}{int i=_T7E;_T5F= sess;_T60= loc;_T61= i;_T62= nargs;_T63= atts;_T64= _T63->hd;_T65= 
# 382
Cyc_Atts_fnTypeAttsRangeOK(_T5F,_T60,_T61,_T62,_T64);if(_T65)goto _TLDB;else{goto _TLDD;}
_TLDD: goto _LL5;_TLDB:
 Cyc_Atts_fnTypeAttsOverlap(sess,loc,i,consume_params,init_params);_T66= args;_T67= i - 1;_T68= Cyc_List_nth(_T66,_T67);{
# 386
struct _tuple8*_T7F=(struct _tuple8*)_T68;void*_T80;{struct _tuple8 _T81=*_T7F;_T80= _T81.f2;}{void*t=_T80;_T69= aqb;_T6A= t;_T6B= (_Bool)0;_T6C= 
Cyc_Tcutil_is_noalias_pointer(_T69,_T6A,_T6B);if(_T6C)goto _TLDE;else{goto _TLE0;}
_TLE0:{struct Cyc_Warn_String_Warn_Warg_struct _T81;_T81.tag= 0;({__typeof__(_tag_fat("consume allowed only on unique pointers",sizeof(char),40U))_T82=_tag_fat("consume allowed only on unique pointers",sizeof(char),40U);_T81.f1= _T82;});_T6D= _T81;}{struct Cyc_Warn_String_Warn_Warg_struct _T81=_T6D;void*_T82[1];_T82[0]= & _T81;_T6E= sess;_T6F= _T6E->diag;_T70= loc;_T71= _tag_fat(_T82,sizeof(void*),1);Cyc_Warn_error2(_T6F,_T70,_T71);}goto _TLDF;_TLDE: _TLDF:{struct Cyc_List_List*_T81=_cycalloc(sizeof(struct Cyc_List_List));_T73= i;_T74= (intptr_t)_T73;
_T81->hd= (void*)_T74;_T75= consume_params;_T81->tl= _T75.f0;_T72= (struct Cyc_List_List*)_T81;}consume_params.f0= _T72;goto _LL5;}}}default: goto _LL5;}_LL5:;}_T76= atts;
# 349
atts= _T76->tl;goto _TLC7;_TLC6: goto _LL0;}_TLC2:{struct Cyc_Warn_String_Warn_Warg_struct _T7D;_T7D.tag= 0;
# 397
({__typeof__(_tag_fat("fnTypeAttsOK: not a function type",sizeof(char),34U))_T7E=_tag_fat("fnTypeAttsOK: not a function type",sizeof(char),34U);_T7D.f1= _T7E;});_T77= _T7D;}{struct Cyc_Warn_String_Warn_Warg_struct _T7D=_T77;void*_T7E[1];_T7E[0]= & _T7D;_T78= _tag_fat(_T7E,sizeof(void*),1);Cyc_Warn_impos2(_T78);}_LL0:;}}}}
# 402
_Bool Cyc_Atts_sub_attributes(struct Cyc_List_List*a1,struct Cyc_List_List*a2){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;_Bool _T7;_Bool _T8;struct Cyc_List_List*_T9;const struct _CycFn*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List*_TD;_Bool _TE;struct Cyc_List_List*_TF;int*_T10;int _T11;_Bool _T12;struct Cyc_List_List*_T13;_Bool _T14;{
struct Cyc_List_List*t=a1;_TLE4: if(t!=0)goto _TLE2;else{goto _TLE3;}
_TLE2: _T0= t;{void*_T15=_T0->hd;_T1= (int*)_T15;_T2= *_T1;switch(_T2){case 24: goto _LL4;case 4: _LL4: goto _LL6;case 21: _LL6: goto _TLE1;default: _T3= & Cyc_Atts_equal_att__fn;_T4= t;_T5= _T4->hd;_T6= a2;_T7= 
# 410
Cyc_List_exists_c(_T3,_T5,_T6);if(_T7)goto _TLE6;else{goto _TLE8;}
_TLE8: _T8= (_Bool)0;return _T8;_TLE6:;};}_TLE1: _T9= t;
# 403
t= _T9->tl;goto _TLE4;_TLE3:;}
# 414
_TLEC: if(a2!=0)goto _TLEA;else{goto _TLEB;}
_TLEA: _TA= & Cyc_Atts_equal_att__fn;_TB= a2;_TC= _TB->hd;_TD= a1;_TE= Cyc_List_exists_c(_TA,_TC,_TD);if(_TE)goto _TLED;else{goto _TLEF;}
_TLEF: _TF= a2;{void*_T15=_TF->hd;_T10= (int*)_T15;_T11= *_T10;if(_T11!=23)goto _TLF0;goto _LL9;_TLF0: _T12= (_Bool)0;
# 420
return _T12;_LL9:;}goto _TLEE;_TLED: _TLEE: _T13= a2;
# 414
a2= _T13->tl;goto _TLEC;_TLEB: _T14= (_Bool)1;
# 423
return _T14;}
# 426
static int Cyc_Atts_attribute_case_number(void*att){void*_T0;int*_T1;unsigned _T2;_T0= att;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0:
# 429
 return 0;case 1:
# 431
 return 1;case 2:
# 433
 return 2;case 3:
# 435
 return 3;case 4:
# 437
 return 4;case 5:
# 439
 return 5;case 6:
# 441
 return 6;case 7:
# 443
 return 7;case 8:
# 445
 return 8;case 9:
# 447
 return 9;case 10:
# 449
 return 10;case 11:
# 451
 return 11;case 12:
# 453
 return 12;case 13:
# 455
 return 13;case 14:
# 457
 return 14;case 15:
# 459
 return 15;case 16:
# 461
 return 16;case 17:
# 463
 return 17;case 18:
# 465
 return 18;case 19:
# 467
 return 19;case 20:
# 469
 return 20;case 21:
# 471
 return 21;case 22:
# 473
 return 22;case 23:
# 475
 return 23;case 24:
# 477
 return 24;case 25:
# 479
 return 25;case 26:
# 481
 return 26;case 27:
# 483
 return 27;case 28:
# 485
 return 28;case 29:
# 487
 return 29;case 30:
# 489
 return 30;case 31:
# 491
 return 31;case 32:
# 493
 return 32;case 33:
# 495
 return 33;case 34:
# 497
 return 34;case 35:
# 499
 return 35;case 36:
# 501
 return 36;case 37:
# 503
 return 37;case 38:
# 505
 return 38;case 39:
# 507
 return 39;case 40:
# 509
 return 40;case 41:
# 511
 return 41;case 42:
# 513
 return 42;case 43:
# 515
 return 43;case 44:
# 517
 return 44;case 45:
# 519
 return 45;default:
# 521
 return 46;};}extern int Cyc_Core_intcmp(int,int);void* __attribute__((weak )) Cyc_Core_intcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Core_intcmp((int)((intptr_t)a0),(int)((intptr_t)a1)));}const struct _CycFn Cyc_Core_intcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_intcmp__entry,(void(*)(void))Cyc_Core_intcmp};
# 525
int Cyc_Atts_attribute_cmp(void*att1,void*att2){struct _tuple13 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;void*_T9;int*_TA;int _TB;void*_TC;void*_TD;int _TE;void*_TF;int*_T10;int _T11;void*_T12;void*_T13;int _T14;int _T15;void*_T16;int*_T17;int _T18;void*_T19;void*_T1A;void*_T1B;int*_T1C;int _T1D;void*_T1E;void*_T1F;int _T20;void*_T21;int*_T22;int _T23;void*_T24;void*_T25;const struct _CycFn*_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;int _T29;void*_T2A;int*_T2B;int _T2C;void*_T2D;void*_T2E;enum Cyc_Absyn_Format_Type _T2F;unsigned _T30;int _T31;enum Cyc_Absyn_Format_Type _T32;unsigned _T33;int _T34;int _T35;int _T36;int _T37;int _T38;int _T39;int _T3A;{struct _tuple13 _T3B;
_T3B.f0= att1;_T3B.f1= att2;_T0= _T3B;}{struct _tuple13 _T3B=_T0;int _T3C;int _T3D;enum Cyc_Absyn_Format_Type _T3E;enum Cyc_Absyn_Format_Type _T3F;struct Cyc_List_List*_T40;struct Cyc_List_List*_T41;struct _fat_ptr _T42;struct _fat_ptr _T43;struct Cyc_Absyn_Exp*_T44;struct Cyc_Absyn_Exp*_T45;int _T46;int _T47;_T1= _T3B.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= _T3B.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TLF4;_T7= _T3B.f0;{struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*_T48=(struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*)_T7;_T47= _T48->f1;}_T8= _T3B.f1;{struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*_T48=(struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*)_T8;_T46= _T48->f1;}{int i1=_T47;int i2=_T46;_T47= i1;_T46= i2;goto _LL4;}_TLF4: goto _LLF;case 21: _T9= _T3B.f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=21)goto _TLF6;_TC= _T3B.f0;{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_T48=(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_TC;_T47= _T48->f1;}_TD= _T3B.f1;{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_T48=(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_TD;_T46= _T48->f1;}_LL4:{int i1=_T47;int i2=_T46;_TE= 
# 530
Cyc_Core_intcmp(i1,i2);return _TE;}_TLF6: goto _LLF;case 7: _TF= _T3B.f1;_T10= (int*)_TF;_T11= *_T10;if(_T11!=7)goto _TLF8;_T12= _T3B.f0;{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T48=(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T12;_T45= _T48->f1;}_T13= _T3B.f1;{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T48=(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T13;_T44= _T48->f1;}{struct Cyc_Absyn_Exp*e1=_T45;struct Cyc_Absyn_Exp*e2=_T44;
# 532
if(e1!=e2)goto _TLFA;
return 0;_TLFA:
 if(e1!=0)goto _TLFC;_T14= - 1;
return _T14;_TLFC:
 if(e2!=0)goto _TLFE;
return 1;_TLFE: _T15= 
Cyc_Evexp_exp_cmp(e1,e2);return _T15;}_TLF8: goto _LLF;case 9: _T16= _T3B.f1;_T17= (int*)_T16;_T18= *_T17;if(_T18!=9)goto _TL100;_T19= _T3B.f0;{struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*_T48=(struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*)_T19;_T43= _T48->f1;}_T1A= _T3B.f1;{struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*_T48=(struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*)_T1A;_T42= _T48->f1;}{struct _fat_ptr s1=_T43;struct _fat_ptr s2=_T42;_T43= s1;_T42= s2;goto _LLA;}_TL100: goto _LLF;case 46: _T1B= _T3B.f1;_T1C= (int*)_T1B;_T1D= *_T1C;if(_T1D!=46)goto _TL102;_T1E= _T3B.f0;{struct Cyc_Absyn_Warning_att_Absyn_Attribute_struct*_T48=(struct Cyc_Absyn_Warning_att_Absyn_Attribute_struct*)_T1E;_T43= _T48->f1;}_T1F= _T3B.f1;{struct Cyc_Absyn_Warning_att_Absyn_Attribute_struct*_T48=(struct Cyc_Absyn_Warning_att_Absyn_Attribute_struct*)_T1F;_T42= _T48->f1;}_LLA:{struct _fat_ptr s1=_T43;struct _fat_ptr s2=_T42;_T20= 
# 542
Cyc_strcmp(s1,s2);return _T20;}_TL102: goto _LLF;case 40: _T21= _T3B.f1;_T22= (int*)_T21;_T23= *_T22;if(_T23!=40)goto _TL104;_T24= _T3B.f0;{struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T48=(struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*)_T24;_T41= _T48->f1;}_T25= _T3B.f1;{struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_T48=(struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*)_T25;_T40= _T48->f1;}{struct Cyc_List_List*l1=_T41;struct Cyc_List_List*l2=_T40;_T26= & Cyc_Core_intcmp__fn;_T27= l1;_T28= l2;_T29= 
# 544
Cyc_List_list_cmp(_T26,_T27,_T28);return _T29;}_TL104: goto _LLF;case 20: _T2A= _T3B.f1;_T2B= (int*)_T2A;_T2C= *_T2B;if(_T2C!=20)goto _TL106;_T2D= _T3B.f0;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T48=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T2D;_T3F= _T48->f1;_T47= _T48->f2;_T46= _T48->f3;}_T2E= _T3B.f1;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T48=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T2E;_T3E= _T48->f1;_T3D= _T48->f2;_T3C= _T48->f3;}{enum Cyc_Absyn_Format_Type ft1=_T3F;int i1=_T47;int j1=_T46;enum Cyc_Absyn_Format_Type ft2=_T3E;int i2=_T3D;int j2=_T3C;_T2F= ft1;_T30= (unsigned)_T2F;_T31= (int)_T30;_T32= ft2;_T33= (unsigned)_T32;_T34= (int)_T33;{
# 546
int ftc=Cyc_Core_intcmp(_T31,_T34);
if(ftc==0)goto _TL108;_T35= ftc;
return _T35;_TL108: {
int ic=Cyc_Core_intcmp(i1,i2);
if(ic==0)goto _TL10A;_T36= ic;
return _T36;_TL10A: _T37= 
Cyc_Core_intcmp(j1,j2);return _T37;}}}_TL106: goto _LLF;default: _LLF: _T38= 
# 555
Cyc_Atts_attribute_case_number(att1);_T39= Cyc_Atts_attribute_case_number(att2);_T3A= Cyc_Core_intcmp(_T38,_T39);return _T3A;};}}
# 559
_Bool Cyc_Atts_equal_att(void*a1,void*a2){int _T0;int _T1;_Bool _T2;_T0= Cyc_Atts_attribute_cmp(a1,a2);_T1= _T0==0;_T2= (_Bool)_T1;return _T2;}
# 562
_Bool Cyc_Atts_fntype_att(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;_Bool _T4;_Bool _T5;int _T6;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= a;{struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*_T7=(struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*)_T3;_T6= _T7->f1;}{int i=_T6;goto _LL4;}case 3: _LL4: goto _LL6;case 1: _LL6: goto _LL8;case 2: _LL8: goto _LLA;case 4: _LLA: goto _LLC;case 24: _LLC: goto _LLE;case 27: _LLE: goto _LL10;case 28: _LL10: goto _LL12;case 20: _LL12: goto _LL14;case 5: _LL14: goto _LL16;case 6: _LL16: goto _LL18;case 22: _LL18: goto _LL1A;case 21: _LL1A: goto _LL1C;case 23: _LL1C: goto _LL1E;case 29: _LL1E: goto _LL20;case 30: _LL20: goto _LL22;case 31: _LL22: goto _LL24;case 32: _LL24: goto _LL26;case 34: _LL26: goto _LL28;case 40: _LL28: goto _LL2A;case 42: _LL2A: goto _LL2C;case 43: _LL2C: goto _LL2E;case 44: _LL2E: goto _LL30;case 45: _LL30: goto _LL32;case 46: _LL32: _T4= (_Bool)1;
# 589
return _T4;default: _T5= (_Bool)0;
# 591
return _T5;};}
# 595
void Cyc_Atts_check_fndecl_atts(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_List_List*atts,_Bool is_defn){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Attribute_Warn_Warg_struct _T4;struct Cyc_List_List*_T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct Cyc_Session_Session*_T7;struct Cyc_Warn_Context*_T8;unsigned _T9;struct _fat_ptr _TA;_Bool _TB;struct Cyc_List_List*_TC;void*_TD;_Bool _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct _fat_ptr _T10;struct Cyc_List_List*_T11;
_TL110: if(atts!=0)goto _TL10E;else{goto _TL10F;}
_TL10E: _T0= atts;{void*_T12=_T0->hd;_T1= (int*)_T12;_T2= *_T1;switch(_T2){case 7: goto _LL4;case 8: _LL4:{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;
# 600
({__typeof__(_tag_fat("bad attribute ",sizeof(char),15U))_T14=_tag_fat("bad attribute ",sizeof(char),15U);_T13.f1= _T14;});_T3= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_T3;{struct Cyc_Warn_Attribute_Warn_Warg_struct _T14;_T14.tag= 10;_T5= atts;_T14.f1= _T5->hd;_T4= _T14;}{struct Cyc_Warn_Attribute_Warn_Warg_struct _T14=_T4;{struct Cyc_Warn_String_Warn_Warg_struct _T15;_T15.tag= 0;({__typeof__(_tag_fat(" in function declaration",sizeof(char),25U))_T16=_tag_fat(" in function declaration",sizeof(char),25U);_T15.f1= _T16;});_T6= _T15;}{struct Cyc_Warn_String_Warn_Warg_struct _T15=_T6;void*_T16[3];_T16[0]= & _T13;_T16[1]= & _T14;_T16[2]= & _T15;_T7= sess;_T8= _T7->diag;_T9= loc;_TA= _tag_fat(_T16,sizeof(void*),3);Cyc_Warn_error2(_T8,_T9,_TA);}}}
return;default: _TB= is_defn;
# 603
if(_TB)goto _TL112;else{goto _TL114;}_TL114: _TC= atts;_TD= _TC->hd;_TE= Cyc_Atts_fntype_att(_TD);if(!_TE)goto _TL112;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;
({__typeof__(_tag_fat("function-type att in function variable declaration",sizeof(char),51U))_T14=_tag_fat("function-type att in function variable declaration",sizeof(char),51U);_T13.f1= _T14;});_TF= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_TF;void*_T14[1];_T14[0]= & _T13;_T10= _tag_fat(_T14,sizeof(void*),1);Cyc_Warn_impos2(_T10);}goto _TL113;_TL112: _TL113:;};}_T11= atts;
# 596
atts= _T11->tl;goto _TL110;_TL10F:;}
# 609
void Cyc_Atts_check_variable_atts(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_Absyn_Vardecl*vd,struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Attribute_Warn_Warg_struct _T4;struct Cyc_List_List*_T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct Cyc_Warn_Vardecl_Warn_Warg_struct _T7;struct Cyc_Session_Session*_T8;struct Cyc_Warn_Context*_T9;unsigned _TA;struct _fat_ptr _TB;struct Cyc_List_List*_TC;
_TL118: if(atts!=0)goto _TL116;else{goto _TL117;}
_TL116: _T0= atts;{void*_TD=_T0->hd;_T1= (int*)_TD;_T2= *_T1;switch(_T2){case 7: goto _LL4;case 9: _LL4: goto _LL6;case 10: _LL6: goto _LL8;case 11: _LL8: goto _LLA;case 12: _LLA: goto _LLC;case 13: _LLC: goto _LLE;case 14: _LLE: goto _LL10;case 15: _LL10: goto _TL115;default:{struct Cyc_Warn_String_Warn_Warg_struct _TE;_TE.tag= 0;
# 627
({__typeof__(_tag_fat("bad attribute ",sizeof(char),15U))_TF=_tag_fat("bad attribute ",sizeof(char),15U);_TE.f1= _TF;});_T3= _TE;}{struct Cyc_Warn_String_Warn_Warg_struct _TE=_T3;{struct Cyc_Warn_Attribute_Warn_Warg_struct _TF;_TF.tag= 10;_T5= atts;_TF.f1= _T5->hd;_T4= _TF;}{struct Cyc_Warn_Attribute_Warn_Warg_struct _TF=_T4;{struct Cyc_Warn_String_Warn_Warg_struct _T10;_T10.tag= 0;({__typeof__(_tag_fat(" for variable ",sizeof(char),15U))_T11=_tag_fat(" for variable ",sizeof(char),15U);_T10.f1= _T11;});_T6= _T10;}{struct Cyc_Warn_String_Warn_Warg_struct _T10=_T6;{struct Cyc_Warn_Vardecl_Warn_Warg_struct _T11;_T11.tag= 11;_T11.f1= vd;_T7= _T11;}{struct Cyc_Warn_Vardecl_Warn_Warg_struct _T11=_T7;void*_T12[4];_T12[0]= & _TE;_T12[1]= & _TF;_T12[2]= & _T10;_T12[3]= & _T11;_T8= sess;_T9= _T8->diag;_TA= loc;_TB= _tag_fat(_T12,sizeof(void*),4);Cyc_Warn_error2(_T9,_TA,_TB);}}}}};}_TL115: _TC= atts;
# 610
atts= _TC->tl;goto _TL118;_TL117:;}
# 631
void Cyc_Atts_check_field_atts(struct Cyc_Session_Session*sess,unsigned loc,struct _fat_ptr*fn,struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Attribute_Warn_Warg_struct _T4;struct Cyc_List_List*_T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct _fat_ptr*_T8;struct Cyc_Session_Session*_T9;struct Cyc_Warn_Context*_TA;unsigned _TB;struct _fat_ptr _TC;struct Cyc_List_List*_TD;
_TL11D: if(atts!=0)goto _TL11B;else{goto _TL11C;}
_TL11B: _T0= atts;{void*_TE=_T0->hd;_T1= (int*)_TE;_T2= *_T1;switch(_T2){case 8: goto _LL4;case 7: _LL4: goto _TL11A;default:{struct Cyc_Warn_String_Warn_Warg_struct _TF;_TF.tag= 0;
# 638
({__typeof__(_tag_fat("bad attribute ",sizeof(char),15U))_T10=_tag_fat("bad attribute ",sizeof(char),15U);_TF.f1= _T10;});_T3= _TF;}{struct Cyc_Warn_String_Warn_Warg_struct _TF=_T3;{struct Cyc_Warn_Attribute_Warn_Warg_struct _T10;_T10.tag= 10;_T5= atts;_T10.f1= _T5->hd;_T4= _T10;}{struct Cyc_Warn_Attribute_Warn_Warg_struct _T10=_T4;{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;({__typeof__(_tag_fat(" on ",sizeof(char),5U))_T12=_tag_fat(" on ",sizeof(char),5U);_T11.f1= _T12;});_T6= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_T6;{struct Cyc_Warn_String_Warn_Warg_struct _T12;_T12.tag= 0;_T8= fn;_T12.f1= *_T8;_T7= _T12;}{struct Cyc_Warn_String_Warn_Warg_struct _T12=_T7;void*_T13[4];_T13[0]= & _TF;_T13[1]= & _T10;_T13[2]= & _T11;_T13[3]= & _T12;_T9= sess;_TA= _T9->diag;_TB= loc;_TC= _tag_fat(_T13,sizeof(void*),4);Cyc_Warn_error2(_TA,_TB,_TC);}}}}};}_TL11A: _TD= atts;
# 632
atts= _TD->tl;goto _TL11D;_TL11C:;}
# 643
struct Cyc_List_List*Cyc_Atts_merge_attributes(struct Cyc_List_List*a1,struct Cyc_List_List*a2){const struct _CycFn*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_List_List*_T3;_Bool _T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;
struct Cyc_List_List*x=0;{
# 646
struct Cyc_List_List*a=a1;_TL122: if(a!=0)goto _TL120;else{goto _TL121;}
_TL120: _T0= & Cyc_Atts_equal_att__fn;_T1= a;_T2= _T1->hd;_T3= a2;_T4= Cyc_List_exists_c(_T0,_T2,_T3);if(_T4)goto _TL123;else{goto _TL125;}
_TL125:{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));_T6= a;_TB->hd= _T6->hd;_TB->tl= x;_T5= (struct Cyc_List_List*)_TB;}x= _T5;goto _TL124;_TL123: _TL124: _T7= a;
# 646
a= _T7->tl;goto _TL122;_TL121:;}_T8= x;_T9= 
# 649
Cyc_List_copy(a2);_TA= Cyc_List_append(_T8,_T9);return _TA;}
# 652
struct Cyc_List_List*Cyc_Atts_atts2c(struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;
# 655
struct Cyc_List_List*ans=0;
# 657
_TL129: if(atts!=0)goto _TL127;else{goto _TL128;}
_TL127: _T0= atts;{void*_T7=_T0->hd;_T1= (int*)_T7;_T2= *_T1;switch(_T2){case 4: goto _LL4;case 5: _LL4: goto _LL6;case 6: _LL6: goto _LL8;case 30: _LL8: goto _LLA;case 20: _LLA: goto _TL126;case 23: goto _TL126;case 22: goto _TL126;case 21: goto _TL126;case 29: goto _TL126;default:{struct Cyc_List_List*_T8=_cycalloc(sizeof(struct Cyc_List_List));_T4= atts;
# 674
_T8->hd= _T4->hd;_T8->tl= ans;_T3= (struct Cyc_List_List*)_T8;}ans= _T3;goto _LL0;}_LL0:;}_TL126: _T5= atts;
# 657
atts= _T5->tl;goto _TL129;_TL128: _T6= 
# 677
Cyc_List_imp_rev(ans);return _T6;}
