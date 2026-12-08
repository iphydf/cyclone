#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 140 "./cyclone/library/std/core.h"
int Cyc_Core_nptrcmp(void*,void*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 89
extern struct Cyc_List_List*Cyc_List_rmap_c(struct _RegionHandle*,const struct _CycFn*,void*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 317
extern _Bool Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 378
extern int Cyc_List_list_cmp(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);
# 389
extern struct Cyc_List_List*Cyc_List_filter_c(const struct _CycFn*,void*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;union Cyc_Absyn_DatatypeFieldInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_PtrLoc;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 191
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 221 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 228
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple0*datatype_name;struct _tuple0*field_name;_Bool is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple1{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple1 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct{char*tag;};
# 1059
extern struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct Cyc_Absyn_EmptyAnnot_val;
# 1087
void*Cyc_Absyn_compress(void*);
# 1124
extern void*Cyc_Absyn_void_type;
# 1367
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 1369
_Bool Cyc_Absyn_is_nontagged_nonrequire_union_type(void*);struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];
# 62 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 108
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);
# 145
extern void Cyc_Dict_iter(const struct _CycFn*,struct Cyc_Dict_Dict);
# 205
extern struct Cyc_Dict_Dict Cyc_Dict_intersect_c(const struct _CycFn*,void*,struct Cyc_Dict_Dict,struct Cyc_Dict_Dict);
# 214
extern _Bool Cyc_Dict_forall_intersect(const struct _CycFn*,struct Cyc_Dict_Dict,struct Cyc_Dict_Dict);struct Cyc_Set_Set;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;};struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct{int tag;int f1;void*f2;};struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct{int tag;int f1;};struct Cyc_CfFlowInfo_Place{void*root;struct Cyc_List_List*path;};
# 69 "cyclone/library/compiler/cf_flowinfo.h"
enum Cyc_CfFlowInfo_InitLevel{Cyc_CfFlowInfo_NoneIL =0U,Cyc_CfFlowInfo_AllIL =1U};char Cyc_CfFlowInfo_IsZero[7U]="IsZero";struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct{char*tag;};char Cyc_CfFlowInfo_NotZero[8U]="NotZero";struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct{char*tag;};char Cyc_CfFlowInfo_UnknownZ[9U]="UnknownZ";struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct{char*tag;};struct _union_AbsLVal_PlaceL{int tag;struct Cyc_CfFlowInfo_Place*val;};struct _union_AbsLVal_UnknownL{int tag;int val;};union Cyc_CfFlowInfo_AbsLVal{struct _union_AbsLVal_PlaceL PlaceL;struct _union_AbsLVal_UnknownL UnknownL;};struct Cyc_CfFlowInfo_UnionRInfo{_Bool is_union;int fieldnum;};struct Cyc_CfFlowInfo_Zero_CfFlowInfo_AbsRVal_struct{int tag;};struct Cyc_CfFlowInfo_NotZeroAll_CfFlowInfo_AbsRVal_struct{int tag;};struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct{int tag;enum Cyc_CfFlowInfo_InitLevel f1;};struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct{int tag;enum Cyc_CfFlowInfo_InitLevel f1;};struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_CfFlowInfo_Place*f1;};struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct{int tag;void*f1;};struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_CfFlowInfo_UnionRInfo f1;struct _fat_ptr f2;};struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_Absyn_Exp*f1;int f2;void*f3;_Bool f4;};struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_Absyn_Vardecl*f1;void*f2;};struct _union_FlowInfo_BottomFL{int tag;int val;};struct _union_FlowInfo_ReachableFL{int tag;struct Cyc_Dict_Dict val;};union Cyc_CfFlowInfo_FlowInfo{struct _union_FlowInfo_BottomFL BottomFL;struct _union_FlowInfo_ReachableFL ReachableFL;};struct Cyc_CfFlowInfo_FlowEnv{struct Cyc_Session_Session*sess;_Bool anal_error;void*zero;void*notzeroall;void*unknown_none;void*unknown_all;void*esc_none;void*esc_all;struct Cyc_Dict_Dict mt_flowdict;struct Cyc_CfFlowInfo_Place*dummy_place;};
# 164
int Cyc_CfFlowInfo_root_cmp(void*,void*);
# 177
enum Cyc_CfFlowInfo_InitLevel Cyc_CfFlowInfo_initlevel(struct Cyc_CfFlowInfo_FlowEnv*,struct Cyc_Dict_Dict,void*);
void*Cyc_CfFlowInfo_lookup_place(struct Cyc_Dict_Dict,struct Cyc_CfFlowInfo_Place*);
# 181
_Bool Cyc_CfFlowInfo_flow_lessthan_approx(union Cyc_CfFlowInfo_FlowInfo,union Cyc_CfFlowInfo_FlowInfo);
# 183
void Cyc_CfFlowInfo_print_absrval(void*);
# 85 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 92
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
# 94
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple0*);
# 52 "./cyclone/library/std/string.h"
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_Hashtable_Table;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_Context;
# 155 "cyclone/library/compiler/warn.h"
void Cyc_Warn_verror(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr,struct _fat_ptr);
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 32 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
# 93 "cyclone/library/compiler/kinds.h"
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
# 57 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_bits_only_type(struct Cyc_Session_Session*,void*);
# 137
void*Cyc_Tcutil_rsubstitute(struct Cyc_Session_Session*,struct _RegionHandle*,struct Cyc_List_List*,void*);
# 147
struct Cyc_Absyn_Exp*Cyc_Tcutil_rsubsexp(struct Cyc_Session_Session*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_Absyn_Exp*);
# 196
_Bool Cyc_Tcutil_is_noalias_pointer(struct Cyc_List_List*,void*,_Bool);
# 254
_Bool Cyc_Tcutil_force_type2bool(struct Cyc_Session_Session*,_Bool,void*);
# 43 "cyclone/library/compiler/cf_flowinfo.cyc"
void Cyc_CfFlowInfo_aerr(struct Cyc_CfFlowInfo_FlowEnv*fenv,unsigned loc,struct _fat_ptr fmt,struct _fat_ptr ap){struct Cyc_CfFlowInfo_FlowEnv*_T0;struct Cyc_CfFlowInfo_FlowEnv*_T1;struct Cyc_Session_Session*_T2;struct Cyc_Warn_Context*_T3;unsigned _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;_T0= fenv;
# 45
_T0->anal_error= (_Bool)1;_T1= fenv;_T2= _T1->sess;_T3= _T2->diag;_T4= loc;_T5= fmt;_T6= ap;
Cyc_Warn_verror(_T3,_T4,_T5,_T6);}
# 50
struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct Cyc_CfFlowInfo_IsZero_val={Cyc_CfFlowInfo_IsZero};
struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct Cyc_CfFlowInfo_NotZero_val={Cyc_CfFlowInfo_NotZero};
struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct Cyc_CfFlowInfo_UnknownZ_val={Cyc_CfFlowInfo_UnknownZ};
# 54
union Cyc_CfFlowInfo_AbsLVal Cyc_CfFlowInfo_UnknownL (void){union Cyc_CfFlowInfo_AbsLVal _T0;{union Cyc_CfFlowInfo_AbsLVal _T1;_T1.UnknownL.tag= 2U;_T1.UnknownL.val= 0;_T0= _T1;}return _T0;}
union Cyc_CfFlowInfo_AbsLVal Cyc_CfFlowInfo_PlaceL(struct Cyc_CfFlowInfo_Place*x){union Cyc_CfFlowInfo_AbsLVal _T0;{union Cyc_CfFlowInfo_AbsLVal _T1;_T1.PlaceL.tag= 1U;_T1.PlaceL.val= x;_T0= _T1;}return _T0;}
# 57
union Cyc_CfFlowInfo_FlowInfo Cyc_CfFlowInfo_BottomFL (void){union Cyc_CfFlowInfo_FlowInfo _T0;{union Cyc_CfFlowInfo_FlowInfo _T1;_T1.BottomFL.tag= 1U;_T1.BottomFL.val= 0;_T0= _T1;}return _T0;}
union Cyc_CfFlowInfo_FlowInfo Cyc_CfFlowInfo_ReachableFL(struct Cyc_Dict_Dict fd){union Cyc_CfFlowInfo_FlowInfo _T0;{union Cyc_CfFlowInfo_FlowInfo _T1;_T1.ReachableFL.tag= 2U;_T1.ReachableFL.val= fd;_T0= _T1;}return _T0;}extern int Cyc_CfFlowInfo_root_cmp(void*,void*);void* __attribute__((weak )) Cyc_CfFlowInfo_root_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_CfFlowInfo_root_cmp(a0,a1));}const struct _CycFn Cyc_CfFlowInfo_root_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_CfFlowInfo_root_cmp__entry,(void(*)(void))Cyc_CfFlowInfo_root_cmp};
# 60
struct Cyc_CfFlowInfo_FlowEnv*Cyc_CfFlowInfo_new_flow_env(struct Cyc_Session_Session*sess){struct Cyc_CfFlowInfo_FlowEnv*_T0;struct Cyc_CfFlowInfo_Zero_CfFlowInfo_AbsRVal_struct*_T1;struct Cyc_CfFlowInfo_NotZeroAll_CfFlowInfo_AbsRVal_struct*_T2;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T3;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T4;struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_T5;struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_T6;const struct _CycFn*_T7;struct Cyc_CfFlowInfo_Place*_T8;struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T9;struct Cyc_Absyn_Exp*_TA;
static struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct dummy_rawexp={0,{.Null_c={1,0}}};
static struct Cyc_Absyn_Exp dummy_exp={0,(void*)((struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)& dummy_rawexp),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};{struct Cyc_CfFlowInfo_FlowEnv*_TB=_cycalloc(sizeof(struct Cyc_CfFlowInfo_FlowEnv));
# 64
_TB->sess= sess;
_TB->anal_error= (_Bool)0;{struct Cyc_CfFlowInfo_Zero_CfFlowInfo_AbsRVal_struct*_TC=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Zero_CfFlowInfo_AbsRVal_struct));
_TC->tag= 0;_T1= (struct Cyc_CfFlowInfo_Zero_CfFlowInfo_AbsRVal_struct*)_TC;}_TB->zero= (void*)_T1;{struct Cyc_CfFlowInfo_NotZeroAll_CfFlowInfo_AbsRVal_struct*_TC=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NotZeroAll_CfFlowInfo_AbsRVal_struct));
_TC->tag= 1;_T2= (struct Cyc_CfFlowInfo_NotZeroAll_CfFlowInfo_AbsRVal_struct*)_TC;}_TB->notzeroall= (void*)_T2;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_TC=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct));_TC->tag= 2;
_TC->f1= 0U;_T3= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_TC;}_TB->unknown_none= (void*)_T3;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_TC=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct));_TC->tag= 2;
_TC->f1= 1U;_T4= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_TC;}_TB->unknown_all= (void*)_T4;{struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_TC=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct));_TC->tag= 3;
_TC->f1= 0U;_T5= (struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*)_TC;}_TB->esc_none= (void*)_T5;{struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_TC=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct));_TC->tag= 3;
_TC->f1= 1U;_T6= (struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*)_TC;}_TB->esc_all= (void*)_T6;_T7= & Cyc_CfFlowInfo_root_cmp__fn;
({__typeof__(Cyc_Dict_empty(_T7))_TC=Cyc_Dict_empty(_T7);_TB->mt_flowdict= _TC;});{struct Cyc_CfFlowInfo_Place*_TC=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_TD=_cycalloc(sizeof(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct));_TD->tag= 1;_TA= & dummy_exp;
_TD->f1= (struct Cyc_Absyn_Exp*)_TA;_TD->f2= Cyc_Absyn_void_type;_T9= (struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_TD;}_TC->root= (void*)_T9;_TC->path= 0;_T8= (struct Cyc_CfFlowInfo_Place*)_TC;}_TB->dummy_place= _T8;_T0= (struct Cyc_CfFlowInfo_FlowEnv*)_TB;}
# 64
return _T0;}
# 77
struct _fat_ptr Cyc_CfFlowInfo_place_err_string(struct Cyc_CfFlowInfo_Place*place){struct Cyc_CfFlowInfo_Place*_T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_Absyn_Vardecl*_T5;struct _tuple0*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc_Absyn_Vardecl*_TA;struct _tuple0*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;_T0= place;{
struct Cyc_CfFlowInfo_Place _T10=*_T0;struct Cyc_List_List*_T11;void*_T12;_T12= _T10.root;_T11= _T10.path;{void*root=_T12;struct Cyc_List_List*fields=_T11;struct Cyc_Absyn_Vardecl*_T13;_T1= root;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL0;_T4= root;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T14=(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T4;_T13= _T14->f1;}{struct Cyc_Absyn_Vardecl*vd=_T13;
# 82
if(fields!=0)goto _TL2;_T5= vd;_T6= _T5->name;_T7= 
Cyc_Absynpp_qvar2string(_T6);return _T7;
# 85
_TL2:{struct Cyc_String_pa_PrintArg_struct _T14;_T14.tag= 0;_TA= vd;_TB= _TA->name;({__typeof__(Cyc_Absynpp_qvar2string(_TB))_T15=Cyc_Absynpp_qvar2string(_TB);_T14.f1= _T15;});_T9= _T14;}{struct Cyc_String_pa_PrintArg_struct _T14=_T9;void*_T15[1];_T15[0]= & _T14;_TC= _tag_fat("reachable from %s",sizeof(char),18U);_TD= _tag_fat(_T15,sizeof(void*),1);_T8= Cyc_aprintf(_TC,_TD);}return _T8;}_TL0: _TE= 
# 87
_tag_fat("error locations not for VarRoots",sizeof(char),33U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TE,_TF);;}}}
# 93
int Cyc_CfFlowInfo_get_field_index_fs(struct Cyc_List_List*fs,struct _fat_ptr*f){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Aggrfield*_T4;int _T5;int _T6;struct Cyc_List_List*_T7;struct Cyc_String_pa_PrintArg_struct _T8;struct _fat_ptr*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;
int n=0;
# 96
_TL7: _T0= fs;_T1= (uintptr_t)_T0;if(_T1)goto _TL5;else{goto _TL6;}
_TL5: _T2= fs;_T3= _T2->hd;_T4= (struct Cyc_Absyn_Aggrfield*)_T3;{struct _fat_ptr*f2=_T4->name;_T5= 
Cyc_strptrcmp(f2,f);if(_T5!=0)goto _TL8;_T6= n;
return _T6;_TL8:
 n= n + 1;}_T7= fs;
# 96
fs= _T7->tl;goto _TL7;_TL6:{struct Cyc_String_pa_PrintArg_struct _TC;_TC.tag= 0;_T9= f;
# 102
_TC.f1= *_T9;_T8= _TC;}{struct Cyc_String_pa_PrintArg_struct _TC=_T8;void*_TD[1];_TD[0]= & _TC;_TA= _tag_fat("get_field_index_fs failed: %s",sizeof(char),30U);_TB= _tag_fat(_TD,sizeof(void*),1);Cyc_Warn_impos(_TA,_TB);}}
# 105
int Cyc_CfFlowInfo_get_field_index(void*t,struct _fat_ptr*f){int*_T0;unsigned _T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Absyn_Aggrdecl*_T8;struct Cyc_Absyn_AggrdeclImpl*_T9;struct Cyc_Absyn_AggrdeclImpl*_TA;int _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;
loop: {
void*_TF=Cyc_Absyn_compress(t);struct Cyc_List_List*_T10;union Cyc_Absyn_AggrInfo _T11;struct Cyc_Absyn_Vardecl*_T12;_T0= (int*)_TF;_T1= *_T0;switch(_T1){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T13=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TF;_T12= _T13->f1;}{struct Cyc_Absyn_Vardecl*vd=_T12;_T2= vd;
# 109
t= _T2->type;goto loop;}case 0: _T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=24)goto _TLB;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T7= _T13->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T14=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T7;_T11= _T14->f1;}}{union Cyc_Absyn_AggrInfo info=_T11;_T8= 
# 112
Cyc_Absyn_get_known_aggrdecl(info);_T9= _T8->impl;_TA= _check_null(_T9);{struct Cyc_List_List*fs=_TA->fields;_T10= fs;goto _LL6;}}_TLB: goto _LL7;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T13=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TF;_T10= _T13->f3;}_LL6: {struct Cyc_List_List*fs=_T10;_TB= 
# 115
Cyc_CfFlowInfo_get_field_index_fs(fs,f);return _TB;}default: _LL7:{struct Cyc_String_pa_PrintArg_struct _T13;_T13.tag= 0;
# 117
({__typeof__(Cyc_Absynpp_typ2string(t))_T14=Cyc_Absynpp_typ2string(t);_T13.f1= _T14;});_TC= _T13;}{struct Cyc_String_pa_PrintArg_struct _T13=_TC;void*_T14[1];_T14[0]= & _T13;_TD= _tag_fat("get_field_index failed: %s",sizeof(char),27U);_TE= _tag_fat(_T14,sizeof(void*),1);Cyc_Warn_impos(_TD,_TE);}};}}
# 121
int Cyc_CfFlowInfo_root_cmp(void*r1,void*r2){void*_T0;int _T1;void*_T2;int _T3;struct _tuple13 _T4;void*_T5;int*_T6;unsigned _T7;void*_T8;int*_T9;int _TA;void*_TB;void*_TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;struct Cyc_Absyn_Vardecl*_TF;void*_T10;int _T11;int _T12;void*_T13;int*_T14;unsigned _T15;void*_T16;void*_T17;struct Cyc_Absyn_Exp*_T18;void*_T19;struct Cyc_Absyn_Exp*_T1A;void*_T1B;int _T1C;int _T1D;void*_T1E;int*_T1F;unsigned _T20;void*_T21;void*_T22;int _T23;_T0= r1;_T1= (int)_T0;_T2= r2;_T3= (int)_T2;
if(_T1!=_T3)goto _TLD;
return 0;_TLD:{struct _tuple13 _T24;
# 125
_T24.f0= r1;_T24.f1= r2;_T4= _T24;}{struct _tuple13 _T24=_T4;int _T25;int _T26;struct Cyc_Absyn_Exp*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_Vardecl*_T29;struct Cyc_Absyn_Vardecl*_T2A;_T5= _T24.f0;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 0: _T8= _T24.f1;_T9= (int*)_T8;_TA= *_T9;if(_TA!=0)goto _TL10;_TB= _T24.f0;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T2B=(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_TB;_T2A= _T2B->f1;}_TC= _T24.f1;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T2B=(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_TC;_T29= _T2B->f1;}{struct Cyc_Absyn_Vardecl*vd1=_T2A;struct Cyc_Absyn_Vardecl*vd2=_T29;_TD= vd1;_TE= (void*)_TD;_TF= vd2;_T10= (void*)_TF;_T11= 
# 127
Cyc_Core_nptrcmp(_TE,_T10);return _T11;}_TL10: _T12= - 1;
# 134
return _T12;case 1: _T13= _T24.f1;_T14= (int*)_T13;_T15= *_T14;switch(_T15){case 1: _T16= _T24.f0;{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T2B=(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_T16;_T28= _T2B->f1;}_T17= _T24.f1;{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T2B=(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_T17;_T27= _T2B->f1;}{struct Cyc_Absyn_Exp*e1=_T28;struct Cyc_Absyn_Exp*e2=_T27;_T18= e1;_T19= (void*)_T18;_T1A= e2;_T1B= (void*)_T1A;_T1C= 
# 129
Cyc_Core_nptrcmp(_T19,_T1B);return _T1C;}case 0: goto _LL9;default: _T1D= - 1;
# 138
return _T1D;};default: _T1E= _T24.f1;_T1F= (int*)_T1E;_T20= *_T1F;switch(_T20){case 2: _T21= _T24.f0;{struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T2B=(struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*)_T21;_T26= _T2B->f1;}_T22= _T24.f1;{struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T2B=(struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*)_T22;_T25= _T2B->f1;}{int i1=_T26;int i2=_T25;_T23= i1 - i2;
# 131
return _T23;}case 0: _LL9:
# 136
 return 1;default:
# 140
 return 1;};};}}
# 144
static int Cyc_CfFlowInfo_pathcon_cmp(void*p1,void*p2){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;int _T9;void*_TA;int*_TB;int _TC;int _TD;{struct _tuple13 _TE;
_TE.f0= p1;_TE.f1= p2;_T0= _TE;}{struct _tuple13 _TE=_T0;int _TF;int _T10;_T1= _TE.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL14;_T4= _TE.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL16;_T7= _TE.f0;{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T11=(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_T7;_T10= _T11->f1;}_T8= _TE.f1;{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T11=(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_T8;_TF= _T11->f1;}{int i1=_T10;int i2=_TF;
# 147
if(i1!=i2)goto _TL18;
return 0;_TL18:
 if(i1 >= i2)goto _TL1A;_T9= - 1;
return _T9;
# 152
_TL1A: return 1;}_TL16:
# 159
 return 1;_TL14: _TA= _TE.f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=1)goto _TL1C;
# 155
return 0;_TL1C: _TD= - 1;
# 157
return _TD;;}}static int Cyc_CfFlowInfo_pathcon_cmp(void*,void*);static void*Cyc_CfFlowInfo_pathcon_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_CfFlowInfo_pathcon_cmp(a0,a1));}static const struct _CycFn Cyc_CfFlowInfo_pathcon_cmp__fn={(void(*)(void))Cyc_CfFlowInfo_pathcon_cmp__entry,(void(*)(void))Cyc_CfFlowInfo_pathcon_cmp};
# 163
static int Cyc_CfFlowInfo_path_cmp(struct Cyc_List_List*path1,struct Cyc_List_List*path2){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;int _T3;_T0= & Cyc_CfFlowInfo_pathcon_cmp__fn;_T1= path1;_T2= path2;_T3= Cyc_List_list_cmp(_T0,_T1,_T2);return _T3;}
# 165
int Cyc_CfFlowInfo_place_cmp(struct Cyc_CfFlowInfo_Place*p1,struct Cyc_CfFlowInfo_Place*p2){struct Cyc_CfFlowInfo_Place*_T0;int _T1;struct Cyc_CfFlowInfo_Place*_T2;int _T3;struct Cyc_CfFlowInfo_Place*_T4;struct Cyc_CfFlowInfo_Place*_T5;int _T6;int _T7;_T0= p1;_T1= (int)_T0;_T2= p2;_T3= (int)_T2;
if(_T1!=_T3)goto _TL1E;
return 0;_TL1E: _T4= p1;{
struct Cyc_CfFlowInfo_Place _T8=*_T4;struct Cyc_List_List*_T9;void*_TA;_TA= _T8.root;_T9= _T8.path;{void*root1=_TA;struct Cyc_List_List*path1=_T9;_T5= p2;{
struct Cyc_CfFlowInfo_Place _TB=*_T5;struct Cyc_List_List*_TC;void*_TD;_TD= _TB.root;_TC= _TB.path;{void*root2=_TD;struct Cyc_List_List*path2=_TC;
int i=Cyc_CfFlowInfo_root_cmp(root1,root2);
if(i==0)goto _TL20;_T6= i;
return _T6;_TL20: _T7= 
Cyc_CfFlowInfo_path_cmp(path1,path2);return _T7;}}}}}
# 185
static void*Cyc_CfFlowInfo_i_typ_to_absrval(struct Cyc_CfFlowInfo_FlowEnv*,_Bool,_Bool,void*,void*);
# 188
struct _fat_ptr Cyc_CfFlowInfo_aggrfields_to_aggrdict(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_List_List*fs,_Bool no_init_bits_only,void*leafval){int _T0;struct _fat_ptr _T1;unsigned _T2;void**_T3;unsigned _T4;size_t _T5;struct Cyc_CfFlowInfo_FlowEnv*_T6;int _T7;unsigned _T8;unsigned _T9;struct Cyc_List_List*_TA;void*_TB;struct _fat_ptr*_TC;struct _fat_ptr _TD;size_t _TE;size_t _TF;struct _fat_ptr _T10;int _T11;size_t _T12;unsigned char*_T13;void**_T14;struct Cyc_CfFlowInfo_FlowEnv*_T15;_Bool _T16;_Bool _T17;void*_T18;void*_T19;struct Cyc_List_List*_T1A;struct _fat_ptr _T1B;_T0= 
# 192
Cyc_List_length(fs);{unsigned sz=(unsigned)_T0;_T2= sz;{size_t _T1C=(size_t)_T2;_T4= _check_times(_T1C,sizeof(void*));{void**_T1D=_cycalloc(_T4);{size_t _T1E=_T1C;size_t i;i= 0;_TL25: if(i < _T1E)goto _TL23;else{goto _TL24;}_TL23: _T5= i;_T6= fenv;
# 194
_T1D[_T5]= _T6->unknown_all;i= i + 1;goto _TL25;_TL24:;}_T3= (void**)_T1D;}_T1= 
# 193
_tag_fat(_T3,sizeof(void*),_T1C);}{struct _fat_ptr d=_T1;{
# 196
int i=0;_TL29: _T7= i;_T8= (unsigned)_T7;_T9= sz;if(_T8 < _T9)goto _TL27;else{goto _TL28;}
_TL27: _TA= _check_null(fs);_TB= _TA->hd;{struct Cyc_Absyn_Aggrfield*_T1C=(struct Cyc_Absyn_Aggrfield*)_TB;void*_T1D;struct _fat_ptr*_T1E;{struct Cyc_Absyn_Aggrfield _T1F=*_T1C;_T1E= _T1F.name;_T1D= _T1F.type;}{struct _fat_ptr*n=_T1E;void*t2=_T1D;_TC= n;_TD= *_TC;_TE= 
_get_fat_size(_TD,sizeof(char));_TF= (size_t)1;if(_TE==_TF)goto _TL2A;_T10= d;_T11= i;_T12= (size_t)_T11;_T13= _check_fat_subscript(_T10,sizeof(void*),_T12);_T14= (void**)_T13;_T15= fenv;_T16= (_Bool)0;_T17= no_init_bits_only;_T18= t2;_T19= leafval;
({__typeof__(Cyc_CfFlowInfo_i_typ_to_absrval(_T15,_T16,_T17,_T18,_T19))_T1F=Cyc_CfFlowInfo_i_typ_to_absrval(_T15,_T16,_T17,_T18,_T19);*_T14= _T1F;});goto _TL2B;_TL2A: _TL2B:;}}
# 196
i= i + 1;_T1A= fs;fs= _T1A->tl;goto _TL29;_TL28:;}_T1B= d;
# 201
return _T1B;}}}struct _tuple14{struct Cyc_Session_Session*f0;struct _RegionHandle*f1;struct Cyc_List_List*f2;};
# 205
static struct Cyc_Absyn_Aggrfield*Cyc_CfFlowInfo_substitute_field(struct _tuple14*env,struct Cyc_Absyn_Aggrfield*f){struct _tuple14*_T0;struct Cyc_Session_Session*_T1;struct _RegionHandle*_T2;struct Cyc_List_List*_T3;struct Cyc_Absyn_Aggrfield*_T4;void*_T5;struct Cyc_Absyn_Aggrfield*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Aggrfield*_T8;struct _RegionHandle*_T9;struct Cyc_Absyn_Aggrfield*_TA;struct Cyc_Absyn_Aggrfield*_TB;struct Cyc_Absyn_Aggrfield*_TC;struct Cyc_Absyn_Aggrfield*_TD;struct Cyc_List_List*_TE;struct _RegionHandle*_TF;struct Cyc_Session_Session*_T10;_T0= env;{struct _tuple14 _T11=*_T0;_T10= _T11.f0;_TF= _T11.f1;_TE= _T11.f2;}{struct Cyc_Session_Session*sess=_T10;struct _RegionHandle*t=_TF;struct Cyc_List_List*inst=_TE;_T1= sess;_T2= t;_T3= inst;_T4= f;_T5= _T4->type;{
# 209
void*new_typ=Cyc_Tcutil_rsubstitute(_T1,_T2,_T3,_T5);_T6= f;{
struct Cyc_Absyn_Exp*r=_T6->requires_clause;
if(r!=0)goto _TL2C;_T7= 0;goto _TL2D;_TL2C: _T7= Cyc_Tcutil_rsubsexp(sess,t,inst,r);_TL2D: {struct Cyc_Absyn_Exp*new_r=_T7;_T9= t;{struct Cyc_Absyn_Aggrfield*_T11=_region_malloc(_T9,0U,sizeof(struct Cyc_Absyn_Aggrfield));_TA= f;
# 213
_T11->name= _TA->name;_TB= f;_T11->tq= _TB->tq;_T11->type= new_typ;_TC= f;_T11->width= _TC->width;_TD= f;_T11->attributes= _TD->attributes;_T11->requires_clause= new_r;_T8= (struct Cyc_Absyn_Aggrfield*)_T11;}return _T8;}}}}}struct _tuple15{struct Cyc_Absyn_Tvar*f0;void*f1;};struct _tuple15;struct _tuple14;static struct Cyc_Absyn_Aggrfield*Cyc_CfFlowInfo_substitute_field(struct _tuple14*,struct Cyc_Absyn_Aggrfield*);static void*Cyc_CfFlowInfo_substitute_field__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_CfFlowInfo_substitute_field((struct _tuple14*)a0,(struct Cyc_Absyn_Aggrfield*)a1);}static const struct _CycFn Cyc_CfFlowInfo_substitute_field__fn={(void(*)(void))Cyc_CfFlowInfo_substitute_field__entry,(void(*)(void))Cyc_CfFlowInfo_substitute_field};
# 220
static struct _fat_ptr Cyc_CfFlowInfo_substitute_aggrfields_to_aggrdict(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_List_List*tvs,struct Cyc_List_List*targs,struct Cyc_List_List*fs,_Bool no_init_bits_only,void*leafval){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;struct Cyc_Absyn_Tvar*_T3;struct Cyc_Absyn_Kind*_T4;struct Cyc_Absyn_Kind*_T5;struct Cyc_Absyn_Kind*_T6;enum Cyc_Absyn_KindQual _T7;struct Cyc_List_List*_T8;struct _RegionHandle*_T9;struct _tuple15*_TA;struct _RegionHandle*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct _tuple14 _TE;struct Cyc_CfFlowInfo_FlowEnv*_TF;struct _RegionHandle*_T10;const struct _CycFn*_T11;struct _tuple14*_T12;void*_T13;struct Cyc_List_List*_T14;struct _RegionHandle _T15=_new_region(0U,"temp");struct _RegionHandle*temp=& _T15;_push_region(temp);{
# 228
struct Cyc_List_List*inst=0;
_TL31: if(tvs!=0)goto _TL2F;else{goto _TL30;}
_TL2F: _T0= tvs;_T1= _T0->hd;{struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T1;_T2= 
_check_null(targs);{void*t=_T2->hd;_T3= tv;_T4= & Cyc_Kinds_bk;_T5= (struct Cyc_Absyn_Kind*)_T4;{
struct Cyc_Absyn_Kind*_T16=Cyc_Kinds_tvar_kind(_T3,_T5);_T6= (struct Cyc_Absyn_Kind*)_T16;_T7= _T6->kind;if(_T7!=Cyc_Absyn_EffKind)goto _TL32;goto _TL2E;_TL32: goto _LL0;_LL0:;}_T9= temp;{struct Cyc_List_List*_T16=_region_malloc(_T9,0U,sizeof(struct Cyc_List_List));_TB= temp;{struct _tuple15*_T17=_region_malloc(_TB,0U,sizeof(struct _tuple15));
# 241
_T17->f0= tv;_T17->f1= t;_TA= (struct _tuple15*)_T17;}_T16->hd= _TA;_T16->tl= inst;_T8= (struct Cyc_List_List*)_T16;}inst= _T8;}}_TL2E: _TC= tvs;
# 229
tvs= _TC->tl;_TD= targs;targs= _TD->tl;goto _TL31;_TL30:
# 243
 if(inst==0)goto _TL34;{struct _tuple14 _T16;_TF= fenv;
_T16.f0= _TF->sess;_T16.f1= temp;({__typeof__(Cyc_List_imp_rev(inst))_T17=Cyc_List_imp_rev(inst);_T16.f2= _T17;});_TE= _T16;}{struct _tuple14 env=_TE;_T10= temp;_T11= & Cyc_CfFlowInfo_substitute_field__fn;_T12= & env;_T13= (void*)_T12;_T14= fs;{
struct Cyc_List_List*subs_fs=Cyc_List_rmap_c(_T10,_T11,_T13,_T14);struct _fat_ptr _T16=
Cyc_CfFlowInfo_aggrfields_to_aggrdict(fenv,subs_fs,no_init_bits_only,leafval);_npop_handler(0);return _T16;}}
# 248
_TL34: {struct _fat_ptr _T16=Cyc_CfFlowInfo_aggrfields_to_aggrdict(fenv,fs,no_init_bits_only,leafval);_npop_handler(0);return _T16;}}_pop_region();}struct _tuple16{struct Cyc_Absyn_Tqual f0;void*f1;};
# 251
static void*Cyc_CfFlowInfo_i_typ_to_absrval(struct Cyc_CfFlowInfo_FlowEnv*fenv,_Bool allow_zeroterm,_Bool no_init_bits_only,void*t,void*leafval){_Bool _T0;struct Cyc_CfFlowInfo_FlowEnv*_T1;void*_T2;int*_T3;unsigned _T4;struct Cyc_Absyn_Vardecl*_T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;int*_T8;unsigned _T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;void*_TB;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_TC;union Cyc_Absyn_DatatypeFieldInfo _TD;struct _union_DatatypeFieldInfo_KnownDatatypefield _TE;unsigned _TF;void*_T10;union Cyc_Absyn_DatatypeFieldInfo _T11;struct _union_DatatypeFieldInfo_KnownDatatypefield _T12;struct _tuple1 _T13;struct Cyc_Absyn_Datatypefield*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Datatypefield*_T17;int _T18;int _T19;struct _fat_ptr _T1A;unsigned _T1B;void**_T1C;unsigned _T1D;size_t _T1E;struct Cyc_CfFlowInfo_FlowEnv*_T1F;struct _fat_ptr _T20;unsigned char*_T21;void**_T22;int _T23;unsigned _T24;unsigned _T25;struct _fat_ptr _T26;unsigned char*_T27;void**_T28;int _T29;size_t _T2A;struct Cyc_CfFlowInfo_FlowEnv*_T2B;_Bool _T2C;_Bool _T2D;struct Cyc_List_List*_T2E;void*_T2F;struct _tuple16*_T30;struct _tuple16 _T31;void*_T32;void*_T33;struct Cyc_List_List*_T34;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T35;void*_T36;void*_T37;struct Cyc_Absyn_Aggrdecl*_T38;struct Cyc_Absyn_AggrdeclImpl*_T39;struct Cyc_Absyn_Aggrdecl*_T3A;struct Cyc_Absyn_AggrdeclImpl*_T3B;struct Cyc_Absyn_Aggrdecl*_T3C;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T3D;struct Cyc_Absyn_Aggrdecl*_T3E;enum Cyc_Absyn_AggrKind _T3F;int _T40;int _T41;struct Cyc_CfFlowInfo_FlowEnv*_T42;struct Cyc_Absyn_Aggrdecl*_T43;struct Cyc_List_List*_T44;struct Cyc_List_List*_T45;struct Cyc_List_List*_T46;struct Cyc_Absyn_Aggrdecl*_T47;enum Cyc_Absyn_AggrKind _T48;int _T49;int _T4A;_Bool _T4B;void*_T4C;void*_T4D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4E;struct Cyc_List_List*_T4F;struct Cyc_List_List*_T50;void*_T51;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T52;enum Cyc_Absyn_AggrKind _T53;int _T54;int _T55;struct Cyc_CfFlowInfo_FlowEnv*_T56;struct Cyc_List_List*_T57;enum Cyc_Absyn_AggrKind _T58;int _T59;int _T5A;_Bool _T5B;void*_T5C;void*_T5D;struct Cyc_Absyn_ArrayInfo _T5E;struct Cyc_Absyn_ArrayInfo _T5F;struct Cyc_CfFlowInfo_FlowEnv*_T60;struct Cyc_Session_Session*_T61;_Bool _T62;void*_T63;_Bool _T64;void*_T65;_Bool _T66;_Bool _T67;struct Cyc_CfFlowInfo_FlowEnv*_T68;struct Cyc_Session_Session*_T69;void*_T6A;_Bool _T6B;struct Cyc_CfFlowInfo_FlowEnv*_T6C;struct Cyc_Absyn_PtrInfo _T6D;struct Cyc_Absyn_PtrAtts _T6E;struct Cyc_CfFlowInfo_FlowEnv*_T6F;struct Cyc_Session_Session*_T70;_Bool _T71;void*_T72;_Bool _T73;void*_T74;int*_T75;int _T76;void*_T77;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T78;enum Cyc_CfFlowInfo_InitLevel _T79;struct Cyc_CfFlowInfo_FlowEnv*_T7A;void*_T7B;void*_T7C;_Bool _T7D;struct Cyc_CfFlowInfo_FlowEnv*_T7E;struct Cyc_Session_Session*_T7F;void*_T80;_Bool _T81;struct Cyc_CfFlowInfo_FlowEnv*_T82;
# 253
loop: _T0= 
# 255
Cyc_Absyn_is_nontagged_nonrequire_union_type(t);if(!_T0)goto _TL36;_T1= fenv;_T2= _T1->unknown_all;
return _T2;_TL36:{
# 258
void*_T83=Cyc_Absyn_compress(t);void*_T84;enum Cyc_Absyn_AggrKind _T85;union Cyc_Absyn_AggrInfo _T86;void*_T87;_T3= (int*)_T83;_T4= *_T3;switch(_T4){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T83;_T87= _T88->f1;}{struct Cyc_Absyn_Vardecl*vd=_T87;_T5= vd;
# 260
t= _T5->type;goto loop;}case 0: _T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T83;_T7= _T6->f1;_T8= (int*)_T7;_T9= *_T8;switch(_T9){case 23: _TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T83;_TB= _TA->f1;_TC= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TB;_TD= _TC->f1;_TE= _TD.KnownDatatypefield;_TF= _TE.tag;if(_TF!=2)goto _TL3A;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T83;_T10= _T88->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T89=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T10;_T11= _T89->f1;_T12= _T11.KnownDatatypefield;_T13= _T12.val;_T87= _T13.f1;}}{struct Cyc_Absyn_Datatypefield*tuf=_T87;_T14= tuf;_T15= _T14->typs;
# 266
if(_T15!=0)goto _TL3C;_T16= leafval;
return _T16;_TL3C: _T17= tuf;{
struct Cyc_List_List*tqts=_T17->typs;_T18= 
Cyc_List_length(tqts);_T19= _T18 + 1;{unsigned sz=(unsigned)_T19;_T1B= sz;{size_t _T88=(size_t)_T1B;_T1D= _check_times(_T88,sizeof(void*));{void**_T89=_cycalloc(_T1D);{size_t _T8A=_T88;size_t i;i= 0;_TL41: if(i < _T8A)goto _TL3F;else{goto _TL40;}_TL3F: _T1E= i;_T1F= fenv;
# 271
_T89[_T1E]= _T1F->unknown_all;i= i + 1;goto _TL41;_TL40:;}_T1C= (void**)_T89;}_T1A= 
# 270
_tag_fat(_T1C,sizeof(void*),_T88);}{struct _fat_ptr d=_T1A;_T20= d;_T21= _check_fat_subscript(_T20,sizeof(void*),0U);_T22= (void**)_T21;
# 273
*_T22= leafval;{
int i=1;_TL45: _T23= i;_T24= (unsigned)_T23;_T25= sz;if(_T24 < _T25)goto _TL43;else{goto _TL44;}
_TL43: _T26= d;_T27= _T26.curr;_T28= (void**)_T27;_T29= i;_T2A= (size_t)_T29;_T2B= fenv;_T2C= (_Bool)0;_T2D= no_init_bits_only;_T2E= _check_null(tqts);_T2F= _T2E->hd;_T30= (struct _tuple16*)_T2F;_T31= *_T30;_T32= _T31.f1;_T33= leafval;({__typeof__(Cyc_CfFlowInfo_i_typ_to_absrval(_T2B,_T2C,_T2D,_T32,_T33))_T88=Cyc_CfFlowInfo_i_typ_to_absrval(_T2B,_T2C,_T2D,_T32,_T33);_T28[_T2A]= _T88;});_T34= tqts;
tqts= _T34->tl;
# 274
i= i + 1;goto _TL45;_TL44:;}{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T88=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T88->tag= 6;
# 278
_T88->f1.is_union= (_Bool)0;_T88->f1.fieldnum= - 1;_T88->f2= d;_T35= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T88;}_T36= (void*)_T35;return _T36;}}}}_TL3A: goto _LLF;case 24:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T83;_T37= _T88->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T89=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T37;_T86= _T89->f1;}_T87= _T88->f2;}{union Cyc_Absyn_AggrInfo info=_T86;struct Cyc_List_List*targs=_T87;
# 281
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T38= ad;_T39= _T38->impl;
if(_T39!=0)goto _TL46;goto _LL0;_TL46: _T3A= ad;_T3B= _T3A->impl;{
# 284
struct Cyc_List_List*fields=_T3B->fields;
if(targs!=0)goto _TL48;_T3C= ad;_T85= _T3C->kind;_T87= fields;goto _LL8;_TL48:{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T88=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T88->tag= 6;_T3E= ad;_T3F= _T3E->kind;_T40= (int)_T3F;_T41= _T40==1;
# 287
_T88->f1.is_union= (_Bool)_T41;_T88->f1.fieldnum= - 1;_T42= fenv;_T43= ad;_T44= _T43->tvs;_T45= targs;_T46= fields;_T47= ad;_T48= _T47->kind;_T49= (int)_T48;_T4A= _T49==1;_T4B= (_Bool)_T4A;_T4C= leafval;
({__typeof__(Cyc_CfFlowInfo_substitute_aggrfields_to_aggrdict(_T42,_T44,_T45,_T46,_T4B,_T4C))_T89=Cyc_CfFlowInfo_substitute_aggrfields_to_aggrdict(_T42,_T44,_T45,_T46,_T4B,_T4C);_T88->f2= _T89;});_T3D= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T88;}_T4D= (void*)_T3D;
# 287
return _T4D;}}case 5: _T4E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T83;_T4F= _T4E->f2;if(_T4F==0)goto _TL4A;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T83;_T50= _T88->f2;{struct Cyc_List_List _T89=*_T50;_T87= _T89.hd;}}{void*t=_T87;_T51= leafval;
# 306
return _T51;}_TL4A: goto _LLF;default: goto _LLF;};case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T83;_T85= _T88->f1;_T87= _T88->f3;}_LL8: {enum Cyc_Absyn_AggrKind k=_T85;struct Cyc_List_List*fs=_T87;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T88=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T88->tag= 6;_T53= k;_T54= (int)_T53;_T55= _T54==1;
# 293
_T88->f1.is_union= (_Bool)_T55;_T88->f1.fieldnum= - 1;_T56= fenv;_T57= fs;_T58= k;_T59= (int)_T58;_T5A= _T59==1;_T5B= (_Bool)_T5A;_T5C= leafval;
({__typeof__(Cyc_CfFlowInfo_aggrfields_to_aggrdict(_T56,_T57,_T5B,_T5C))_T89=Cyc_CfFlowInfo_aggrfields_to_aggrdict(_T56,_T57,_T5B,_T5C);_T88->f2= _T89;});_T52= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T88;}_T5D= (void*)_T52;
# 293
return _T5D;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T83;_T5E= _T88->f1;_T87= _T5E.elt_type;_T5F= _T88->f1;_T84= _T5F.zero_term;}{void*et=_T87;void*zeroterm=_T84;_T60= fenv;_T61= _T60->sess;_T62= (_Bool)0;_T63= zeroterm;_T64= 
# 297
Cyc_Tcutil_force_type2bool(_T61,_T62,_T63);if(!_T64)goto _TL4C;_T66= allow_zeroterm;
# 300
if(!_T66)goto _TL4E;_T67= no_init_bits_only;if(_T67)goto _TL4E;else{goto _TL50;}_TL50: _T68= fenv;_T69= _T68->sess;_T6A= et;_T6B= Cyc_Tcutil_is_bits_only_type(_T69,_T6A);if(!_T6B)goto _TL4E;_T6C= fenv;_T65= _T6C->unknown_all;goto _TL4F;_TL4E: _T65= leafval;_TL4F: return _T65;_TL4C: goto _LL0;}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T83;_T6D= _T88->f1;_T6E= _T6D.ptr_atts;_T87= _T6E.nullable;}{void*nbl=_T87;_T6F= fenv;_T70= _T6F->sess;_T71= (_Bool)0;_T72= nbl;_T73= 
# 309
Cyc_Tcutil_force_type2bool(_T70,_T71,_T72);if(_T73)goto _TL51;else{goto _TL53;}
_TL53: _T74= leafval;_T75= (int*)_T74;_T76= *_T75;if(_T76!=2)goto _TL54;_T77= leafval;_T78= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T77;_T79= _T78->f1;if(_T79!=Cyc_CfFlowInfo_AllIL)goto _TL56;_T7A= fenv;_T7B= _T7A->notzeroall;
# 312
return _T7B;_TL56: goto _LL14;_TL54: _LL14: goto _LL11;_LL11: goto _TL52;_TL51: _TL52: goto _LL0;}default: _LLF: goto _LL0;}_LL0:;}_T7D= no_init_bits_only;
# 322
if(_T7D)goto _TL58;else{goto _TL5A;}_TL5A: _T7E= fenv;_T7F= _T7E->sess;_T80= t;_T81= Cyc_Tcutil_is_bits_only_type(_T7F,_T80);if(!_T81)goto _TL58;_T82= fenv;_T7C= _T82->unknown_all;goto _TL59;_TL58: _T7C= leafval;_TL59: return _T7C;}
# 326
void*Cyc_CfFlowInfo_typ_to_absrval(struct Cyc_CfFlowInfo_FlowEnv*fenv,void*t,_Bool no_init_bits_only,void*leafval){struct Cyc_CfFlowInfo_FlowEnv*_T0;_Bool _T1;_Bool _T2;void*_T3;void*_T4;void*_T5;_T0= fenv;_T1= (_Bool)1;_T2= no_init_bits_only;_T3= t;_T4= leafval;_T5= 
Cyc_CfFlowInfo_i_typ_to_absrval(_T0,_T1,_T2,_T3,_T4);return _T5;}
# 332
_Bool Cyc_CfFlowInfo_is_unique_consumed(struct Cyc_Absyn_Exp*e,int env_iteration,void*r,_Bool*needs_unconsume){void*_T0;int*_T1;unsigned _T2;void*_T3;_Bool*_T4;_Bool _T5;_Bool _T6;void*_T7;struct Cyc_CfFlowInfo_UnionRInfo _T8;struct Cyc_CfFlowInfo_UnionRInfo _T9;_Bool _TA;int _TB;int _TC;struct _fat_ptr _TD;struct Cyc_Absyn_Exp*_TE;int _TF;struct _fat_ptr _T10;unsigned char*_T11;void**_T12;void**_T13;size_t _T14;void*_T15;_Bool*_T16;_Bool _T17;_Bool _T18;_Bool _T19;struct Cyc_Absyn_Exp*_T1A;int _T1B;struct _fat_ptr _T1C;int _T1D;size_t _T1E;unsigned char*_T1F;void**_T20;void*_T21;_Bool*_T22;_Bool _T23;void*_T24;_Bool _T25;_Bool _T26;struct _fat_ptr _T27;_Bool _T28;void*_T29;int _T2A;void*_T2B;_T0= r;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 7: _T3= r;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T2C=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T3;_T2B= _T2C->f1;_T2A= _T2C->f2;_T29= _T2C->f3;_T28= _T2C->f4;}{struct Cyc_Absyn_Exp*consumer=_T2B;int iteration=_T2A;void*r=_T29;_Bool local=_T28;
# 335
if(consumer!=e)goto _TL5C;if(iteration!=env_iteration)goto _TL5C;_T4= needs_unconsume;
*_T4= (_Bool)1;_T5= (_Bool)0;
return _T5;_TL5C: _T6= (_Bool)1;
# 339
return _T6;}case 6: _T7= r;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T2C=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T7;_T8= _T2C->f1;_T28= _T8.is_union;_T9= _T2C->f1;_T2A= _T9.fieldnum;_T27= _T2C->f2;}{_Bool is_union=_T28;int field_no=_T2A;struct _fat_ptr d=_T27;_TA= is_union;
# 342
if(_TA)goto _TL61;else{goto _TL60;}_TL61: _TB= field_no;_TC= - 1;if(_TB==_TC)goto _TL60;else{goto _TL5E;}
_TL60: _TD= d;{size_t sz=_get_fat_size(_TD,sizeof(void*));{
size_t i=(size_t)0U;_TL65: if(i < sz)goto _TL63;else{goto _TL64;}
_TL63: _TE= e;_TF= env_iteration;_T10= d;_T11= _T10.curr;_T12= (void**)_T11;_T13= _check_null(_T12);_T14= i;_T15= _T13[_T14];_T16= needs_unconsume;_T17= Cyc_CfFlowInfo_is_unique_consumed(_TE,_TF,_T15,_T16);if(!_T17)goto _TL66;_T18= (_Bool)1;
return _T18;_TL66:
# 344
 i= i + 1;goto _TL65;_TL64:;}_T19= (_Bool)0;
# 347
return _T19;}
# 349
_TL5E: _T1A= e;_T1B= env_iteration;_T1C= d;_T1D= field_no;_T1E= (size_t)_T1D;_T1F= _check_fat_subscript(_T1C,sizeof(void*),_T1E);_T20= (void**)_T1F;_T21= *_T20;_T22= needs_unconsume;_T23= Cyc_CfFlowInfo_is_unique_consumed(_T1A,_T1B,_T21,_T22);return _T23;}case 8: _T24= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T2C=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T24;_T2B= _T2C->f2;}{void*r=_T2B;_T25= 
# 352
Cyc_CfFlowInfo_is_unique_consumed(e,env_iteration,r,needs_unconsume);return _T25;}default: _T26= (_Bool)0;
# 355
return _T26;};}
# 361
void*Cyc_CfFlowInfo_make_unique_unconsumed(struct Cyc_CfFlowInfo_FlowEnv*fenv,void*r){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;void**_T8;unsigned _T9;size_t _TA;struct _fat_ptr _TB;unsigned char*_TC;void**_TD;void**_TE;size_t _TF;struct _fat_ptr _T10;unsigned char*_T11;void**_T12;size_t _T13;struct Cyc_CfFlowInfo_FlowEnv*_T14;struct _fat_ptr _T15;unsigned char*_T16;void**_T17;void**_T18;size_t _T19;void*_T1A;struct _fat_ptr _T1B;unsigned char*_T1C;void**_T1D;size_t _T1E;void*_T1F;struct _fat_ptr _T20;unsigned char*_T21;void**_T22;size_t _T23;void*_T24;_Bool _T25;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T26;void*_T27;void*_T28;void*_T29;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T2A;void*_T2B;void*_T2C;void*_T2D;struct Cyc_Absyn_Vardecl*_T2E;struct _fat_ptr _T2F;struct Cyc_CfFlowInfo_UnionRInfo _T30;_Bool _T31;void*_T32;int _T33;void*_T34;_T0= r;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 7: _T3= r;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T35=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T3;_T34= _T35->f1;_T33= _T35->f2;_T32= _T35->f3;_T31= _T35->f4;}{struct Cyc_Absyn_Exp*consumer=_T34;int iteration=_T33;void*r=_T32;_Bool local=_T31;_T4= r;
# 364
return _T4;}case 6: _T5= r;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T35=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T5;_T30= _T35->f1;_T2F= _T35->f2;}{struct Cyc_CfFlowInfo_UnionRInfo uinfo=_T30;struct _fat_ptr d=_T2F;_T6= d;{
# 367
size_t sz=_get_fat_size(_T6,sizeof(void*));
_Bool change=(_Bool)0;{size_t _T35=sz;_T9= _check_times(_T35,sizeof(void*));{void**_T36=_cycalloc(_T9);{size_t _T37=_T35;size_t i;i= 0;_TL6C: if(i < _T37)goto _TL6A;else{goto _TL6B;}_TL6A: _TA= i;_TB= d;_TC= _TB.curr;_TD= (void**)_TC;_TE= 
# 370
_check_null(_TD);_TF= i;_T36[_TA]= _TE[_TF];i= i + 1;goto _TL6C;_TL6B:;}_T8= (void**)_T36;}_T7= 
# 369
_tag_fat(_T8,sizeof(void*),_T35);}{struct _fat_ptr d2=_T7;{
# 372
size_t i=(size_t)0U;_TL70: if(i < sz)goto _TL6E;else{goto _TL6F;}
_TL6E: _T10= d2;_T11= _T10.curr;_T12= (void**)_T11;_T13= i;_T14= fenv;_T15= d;_T16= _T15.curr;_T17= (void**)_T16;_T18= _check_null(_T17);_T19= i;_T1A= _T18[_T19];({__typeof__(Cyc_CfFlowInfo_make_unique_unconsumed(_T14,_T1A))_T35=Cyc_CfFlowInfo_make_unique_unconsumed(_T14,_T1A);_T12[_T13]= _T35;});_T1B= d2;_T1C= _T1B.curr;_T1D= (void**)_T1C;_T1E= i;_T1F= _T1D[_T1E];_T20= d;_T21= _T20.curr;_T22= (void**)_T21;_T23= i;_T24= _T22[_T23];
if(_T1F==_T24)goto _TL71;
change= (_Bool)1;goto _TL72;_TL71: _TL72:
# 372
 i= i + 1;goto _TL70;_TL6F:;}_T25= change;
# 377
if(!_T25)goto _TL73;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T35=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T35->tag= 6;
_T35->f1= uinfo;_T35->f2= d2;_T26= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T35;}_T27= (void*)_T26;return _T27;
# 380
_TL73: _T28= r;return _T28;}}}case 8: _T29= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T35=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T29;_T2E= _T35->f1;_T34= _T35->f2;}{struct Cyc_Absyn_Vardecl*n=_T2E;void*r2=_T34;
# 383
void*r3=Cyc_CfFlowInfo_make_unique_unconsumed(fenv,r2);
if(r3==r2)goto _TL75;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T35=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T35->tag= 8;
_T35->f1= n;_T35->f2= r3;_T2A= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T35;}_T2B= (void*)_T2A;return _T2B;_TL75: _T2C= r;
return _T2C;}default: _T2D= r;
# 389
return _T2D;};}
# 395
void*Cyc_CfFlowInfo_make_unique_consumed(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_List_List*aqb,void*t,struct Cyc_Absyn_Exp*consumer,int iteration,void*r,_Bool local_alias){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T5;void*_T6;void*_T7;void*_T8;int*_T9;unsigned _TA;void*_TB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC;void*_TD;int*_TE;int _TF;void*_T10;int*_T11;int _T12;void*_T13;void*_T14;void*_T15;struct Cyc_Absyn_Aggrdecl*_T16;struct Cyc_Absyn_AggrdeclImpl*_T17;void*_T18;struct Cyc_Absyn_Aggrdecl*_T19;struct Cyc_Absyn_Aggrdecl*_T1A;struct Cyc_Absyn_AggrdeclImpl*_T1B;void*_T1C;int*_T1D;int _T1E;void*_T1F;void*_T20;struct _fat_ptr _T21;struct _fat_ptr _T22;void**_T23;unsigned _T24;size_t _T25;struct _fat_ptr _T26;unsigned char*_T27;void**_T28;void**_T29;size_t _T2A;int _T2B;int _T2C;unsigned _T2D;unsigned _T2E;struct Cyc_List_List*_T2F;void*_T30;struct _fat_ptr*_T31;struct _fat_ptr _T32;size_t _T33;size_t _T34;struct _fat_ptr _T35;int _T36;size_t _T37;unsigned char*_T38;void**_T39;struct Cyc_CfFlowInfo_FlowEnv*_T3A;struct Cyc_List_List*_T3B;void*_T3C;struct Cyc_Absyn_Exp*_T3D;int _T3E;struct _fat_ptr _T3F;int _T40;size_t _T41;unsigned char*_T42;void**_T43;void*_T44;_Bool _T45;struct Cyc_List_List*_T46;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T47;void*_T48;struct Cyc_List_List*_T49;void*_T4A;_Bool _T4B;_Bool _T4C;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T4D;void*_T4E;void*_T4F;{struct _tuple13 _T50;
# 397
({__typeof__(Cyc_Absyn_compress(t))_T51=Cyc_Absyn_compress(t);_T50.f0= _T51;});_T50.f1= r;_T0= _T50;}{struct _tuple13 _T50=_T0;struct Cyc_List_List*_T51;enum Cyc_Absyn_AggrKind _T52;struct _fat_ptr _T53;struct Cyc_CfFlowInfo_UnionRInfo _T54;union Cyc_Absyn_AggrInfo _T55;void*_T56;struct Cyc_Absyn_Vardecl*_T57;_T1= _T50.f1;_T2= (int*)_T1;_T3= *_T2;if(_T3!=8)goto _TL77;_T4= _T50.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T58=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T4;_T57= _T58->f1;_T56= _T58->f2;}{struct Cyc_Absyn_Vardecl*s=_T57;void*r2=_T56;
# 399
void*r3=Cyc_CfFlowInfo_make_unique_consumed(fenv,aqb,t,consumer,iteration,r2,local_alias);
if(r3==r2)goto _TL79;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T58=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T58->tag= 8;
_T58->f1= s;_T58->f2= r3;_T5= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T58;}_T6= (void*)_T5;return _T6;_TL79: _T7= r;
return _T7;}_TL77: _T8= _T50.f0;_T9= (int*)_T8;_TA= *_T9;switch(_TA){case 0: _TB= _T50.f0;_TC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_TD= _TC->f1;_TE= (int*)_TD;_TF= *_TE;if(_TF!=24)goto _TL7C;_T10= _T50.f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=6)goto _TL7E;_T13= _T50.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T58=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T14= _T58->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T59=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T14;_T55= _T59->f1;}}_T15= _T50.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T58=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T15;_T54= _T58->f1;_T53= _T58->f2;}{union Cyc_Absyn_AggrInfo info=_T55;struct Cyc_CfFlowInfo_UnionRInfo b=_T54;struct _fat_ptr d=_T53;
# 404
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T16= ad;_T17= _T16->impl;
if(_T17!=0)goto _TL80;_T18= r;
return _T18;_TL80: _T19= ad;_T52= _T19->kind;_T1A= ad;_T1B= _T1A->impl;_T51= _T1B->fields;_T54= b;_T53= d;goto _LL6;}_TL7E: goto _LL7;_TL7C: goto _LL7;case 7: _T1C= _T50.f1;_T1D= (int*)_T1C;_T1E= *_T1D;if(_T1E!=6)goto _TL82;_T1F= _T50.f0;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T58=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T1F;_T52= _T58->f1;_T51= _T58->f3;}_T20= _T50.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T58=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T20;_T54= _T58->f1;_T53= _T58->f2;}_LL6:{enum Cyc_Absyn_AggrKind k=_T52;struct Cyc_List_List*fs=_T51;struct Cyc_CfFlowInfo_UnionRInfo b=_T54;struct _fat_ptr d=_T53;_T22= d;{size_t _T58=
# 411
_get_fat_size(_T22,sizeof(void*));_T24= _check_times(_T58,sizeof(void*));{void**_T59=_cycalloc(_T24);{size_t _T5A=_T58;size_t i;i= 0;_TL87: if(i < _T5A)goto _TL85;else{goto _TL86;}_TL85: _T25= i;_T26= d;_T27= _T26.curr;_T28= (void**)_T27;_T29= _check_null(_T28);_T2A= i;_T59[_T25]= _T29[_T2A];i= i + 1;goto _TL87;_TL86:;}_T23= (void**)_T59;}_T21= 
# 409
_tag_fat(_T23,sizeof(void*),_T58);}{struct _fat_ptr d2=_T21;_T2B= 
# 413
Cyc_List_length(fs);{unsigned sz=(unsigned)_T2B;{
int i=0;_TL8B: _T2C= i;_T2D= (unsigned)_T2C;_T2E= sz;if(_T2D < _T2E)goto _TL89;else{goto _TL8A;}
_TL89: _T2F= _check_null(fs);_T30= _T2F->hd;{struct Cyc_Absyn_Aggrfield*_T58=(struct Cyc_Absyn_Aggrfield*)_T30;void*_T59;struct _fat_ptr*_T5A;{struct Cyc_Absyn_Aggrfield _T5B=*_T58;_T5A= _T5B.name;_T59= _T5B.type;}{struct _fat_ptr*n=_T5A;void*t2=_T59;_T31= n;_T32= *_T31;_T33= 
_get_fat_size(_T32,sizeof(char));_T34= (size_t)1;if(_T33==_T34)goto _TL8C;_T35= d2;_T36= i;_T37= (size_t)_T36;_T38= _check_fat_subscript(_T35,sizeof(void*),_T37);_T39= (void**)_T38;_T3A= fenv;_T3B= aqb;_T3C= t2;_T3D= consumer;_T3E= iteration;_T3F= d;_T40= i;_T41= (size_t)_T40;_T42= _check_fat_subscript(_T3F,sizeof(void*),_T41);_T43= (void**)_T42;_T44= *_T43;_T45= local_alias;
({__typeof__(Cyc_CfFlowInfo_make_unique_consumed(_T3A,_T3B,_T3C,_T3D,_T3E,_T44,_T45))_T5B=Cyc_CfFlowInfo_make_unique_consumed(_T3A,_T3B,_T3C,_T3D,_T3E,_T44,_T45);*_T39= _T5B;});goto _TL8D;_TL8C: _TL8D:;}}
# 414
i= i + 1;_T46= fs;fs= _T46->tl;goto _TL8B;_TL8A:;}{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T58=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T58->tag= 6;
# 419
_T58->f1= b;_T58->f2= d2;_T47= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T58;}_T48= (void*)_T47;return _T48;}}}_TL82: goto _LL7;default: _LL7: _T49= aqb;_T4A= t;_T4B= (_Bool)0;_T4C= 
# 421
Cyc_Tcutil_is_noalias_pointer(_T49,_T4A,_T4B);if(!_T4C)goto _TL8E;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T58=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct));_T58->tag= 7;
_T58->f1= consumer;_T58->f2= iteration;_T58->f3= r;_T58->f4= local_alias;_T4D= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T58;}_T4E= (void*)_T4D;return _T4E;_TL8E: _T4F= r;
return _T4F;};}}struct Cyc_CfFlowInfo_EscPile{struct Cyc_List_List*places;};void* __attribute__((weak )) Cyc_CfFlowInfo_place_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_CfFlowInfo_place_cmp((struct Cyc_CfFlowInfo_Place*)a0,(struct Cyc_CfFlowInfo_Place*)a1));}const struct _CycFn Cyc_CfFlowInfo_place_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_CfFlowInfo_place_cmp__entry,(void(*)(void))Cyc_CfFlowInfo_place_cmp};
# 432
static void Cyc_CfFlowInfo_add_place(struct Cyc_CfFlowInfo_EscPile*pile,struct Cyc_CfFlowInfo_Place*place){const struct _CycFn*_T0;struct Cyc_CfFlowInfo_EscPile*_T1;struct Cyc_List_List*_T2;struct Cyc_CfFlowInfo_Place*_T3;void*_T4;_Bool _T5;struct Cyc_CfFlowInfo_EscPile*_T6;struct Cyc_List_List*_T7;struct Cyc_CfFlowInfo_EscPile*_T8;_T0= & Cyc_CfFlowInfo_place_cmp__fn;_T1= pile;_T2= _T1->places;_T3= place;_T4= (void*)_T3;_T5= 
# 435
Cyc_List_mem(_T0,_T2,_T4);if(_T5)goto _TL90;else{goto _TL92;}
_TL92: _T6= pile;{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));_T9->hd= place;_T8= pile;_T9->tl= _T8->places;_T7= (struct Cyc_List_List*)_T9;}_T6->places= _T7;goto _TL91;_TL90: _TL91:;}
# 439
static void Cyc_CfFlowInfo_add_places(struct Cyc_CfFlowInfo_EscPile*pile,void*r){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;void*_T6;size_t _T7;struct _fat_ptr _T8;size_t _T9;struct Cyc_CfFlowInfo_EscPile*_TA;struct _fat_ptr _TB;unsigned char*_TC;void**_TD;void**_TE;size_t _TF;void*_T10;struct _fat_ptr _T11;struct Cyc_CfFlowInfo_UnionRInfo _T12;struct Cyc_CfFlowInfo_Place*_T13;void*_T14;_T0= r;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 7: _T3= r;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T15=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T3;_T14= _T15->f3;}{void*r=_T14;_T14= r;goto _LL4;}case 8: _T4= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T15=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T4;_T14= _T15->f2;}_LL4: {void*r=_T14;
# 444
Cyc_CfFlowInfo_add_places(pile,r);
return;}case 4: _T5= r;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T15=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T5;_T13= _T15->f1;}{struct Cyc_CfFlowInfo_Place*p=_T13;
# 447
Cyc_CfFlowInfo_add_place(pile,p);
return;}case 6: _T6= r;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T15=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T6;_T12= _T15->f1;_T11= _T15->f2;}{struct Cyc_CfFlowInfo_UnionRInfo b=_T12;struct _fat_ptr d=_T11;{
# 451
size_t i=(size_t)0U;_TL97: _T7= i;_T8= d;_T9= _get_fat_size(_T8,sizeof(void*));if(_T7 < _T9)goto _TL95;else{goto _TL96;}
_TL95: _TA= pile;_TB= d;_TC= _TB.curr;_TD= (void**)_TC;_TE= _check_null(_TD);_TF= i;_T10= _TE[_TF];Cyc_CfFlowInfo_add_places(_TA,_T10);
# 451
i= i + 1;goto _TL97;_TL96:;}
# 453
return;}default:
# 456
 return;};}
# 463
static void*Cyc_CfFlowInfo_insert_place_inner(void*new_val,void*old_val){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_CfFlowInfo_UnionRInfo _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;void**_T7;unsigned _T8;size_t _T9;void*_TA;struct _fat_ptr _TB;size_t _TC;unsigned char*_TD;void**_TE;void*_TF;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T10;void*_T11;void*_T12;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T13;void*_T14;void*_T15;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T16;void*_T17;void*_T18;struct Cyc_Absyn_Vardecl*_T19;void*_T1A;int _T1B;void*_T1C;struct _fat_ptr _T1D;_Bool _T1E;_T0= old_val;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 6: _T3= old_val;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T1F=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T3;_T4= _T1F->f1;_T1E= _T4.is_union;_T1D= _T1F->f2;}{_Bool is_union=_T1E;struct _fat_ptr d=_T1D;_T6= d;{size_t _T1F=
# 468
_get_fat_size(_T6,sizeof(void*));_T8= _check_times(_T1F,sizeof(void*));{void**_T20=_cycalloc(_T8);{size_t _T21=_T1F;size_t i;i= 0;_TL9C: if(i < _T21)goto _TL9A;else{goto _TL9B;}_TL9A: _T9= i;_TA= new_val;_TB= d;_TC= i;_TD= _check_fat_subscript(_TB,sizeof(void*),_TC);_TE= (void**)_TD;_TF= *_TE;({__typeof__(Cyc_CfFlowInfo_insert_place_inner(_TA,_TF))_T22=Cyc_CfFlowInfo_insert_place_inner(_TA,_TF);_T20[_T9]= _T22;});i= i + 1;goto _TL9C;_TL9B:;}_T7= (void**)_T20;}_T5= 
# 466
_tag_fat(_T7,sizeof(void*),_T1F);}{struct _fat_ptr d2=_T5;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T1F=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T1F->tag= 6;
# 472
_T1F->f1.is_union= is_union;_T1F->f1.fieldnum= - 1;_T1F->f2= d2;_T10= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T1F;}_T11= (void*)_T10;return _T11;}}case 7: _T12= old_val;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T1F=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T12;_T1C= _T1F->f1;_T1B= _T1F->f2;_T1A= _T1F->f3;_T1E= _T1F->f4;}{struct Cyc_Absyn_Exp*e=_T1C;int i=_T1B;void*rval=_T1A;_Bool l=_T1E;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T1F=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct));_T1F->tag= 7;
# 474
_T1F->f1= e;_T1F->f2= i;({__typeof__(Cyc_CfFlowInfo_insert_place_inner(new_val,rval))_T20=Cyc_CfFlowInfo_insert_place_inner(new_val,rval);_T1F->f3= _T20;});_T1F->f4= l;_T13= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T1F;}_T14= (void*)_T13;return _T14;}case 8: _T15= old_val;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T1F=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T15;_T19= _T1F->f1;_T1C= _T1F->f2;}{struct Cyc_Absyn_Vardecl*n=_T19;void*rval=_T1C;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T1F=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T1F->tag= 8;
# 476
_T1F->f1= n;({__typeof__(Cyc_CfFlowInfo_insert_place_inner(new_val,rval))_T20=Cyc_CfFlowInfo_insert_place_inner(new_val,rval);_T1F->f2= _T20;});_T16= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T1F;}_T17= (void*)_T16;return _T17;}default: _T18= new_val;
# 478
return _T18;};}
# 484
static struct _fat_ptr Cyc_CfFlowInfo_aggr_dict_insert(struct _fat_ptr d,int n,void*rval){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;void**_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;void**_T8;unsigned _T9;size_t _TA;struct _fat_ptr _TB;unsigned char*_TC;void**_TD;size_t _TE;struct _fat_ptr _TF;int _T10;size_t _T11;unsigned char*_T12;void**_T13;struct _fat_ptr _T14;_T0= d;_T1= n;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(void*),_T2);_T4= (void**)_T3;{
void*old_rval=*_T4;
# 487
if(old_rval!=rval)goto _TL9D;_T5= d;
return _T5;_TL9D: _T7= d;{size_t _T15=
# 491
_get_fat_size(_T7,sizeof(void*));_T9= _check_times(_T15,sizeof(void*));{void**_T16=_cycalloc(_T9);{size_t _T17=_T15;size_t i;i= 0;_TLA2: if(i < _T17)goto _TLA0;else{goto _TLA1;}_TLA0: _TA= i;_TB= d;_TC= _TB.curr;_TD= (void**)_TC;_TE= i;_T16[_TA]= _TD[_TE];i= i + 1;goto _TLA2;_TLA1:;}_T8= (void**)_T16;}_T6= 
# 489
_tag_fat(_T8,sizeof(void*),_T15);}{struct _fat_ptr res=_T6;_TF= res;_T10= n;_T11= (size_t)_T10;_T12= _check_fat_subscript(_TF,sizeof(void*),_T11);_T13= (void**)_T12;
# 493
*_T13= rval;_T14= res;
return _T14;}}}struct _tuple17{struct Cyc_List_List*f0;void*f1;};
# 502
static void*Cyc_CfFlowInfo_insert_place_outer(struct Cyc_List_List*path,void*old_val,void*new_val){void*_T0;struct _tuple17 _T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;void*_T5;int*_T6;int _T7;void*_T8;int*_T9;unsigned _TA;struct Cyc_List_List*_TB;void*_TC;void*_TD;struct Cyc_CfFlowInfo_UnionRInfo _TE;struct Cyc_List_List*_TF;struct _fat_ptr _T10;int _T11;size_t _T12;unsigned char*_T13;void**_T14;void*_T15;void*_T16;struct _fat_ptr _T17;unsigned char*_T18;void**_T19;struct _fat_ptr _T1A;unsigned char*_T1B;void**_T1C;void*_T1D;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T1E;void*_T1F;void*_T20;int*_T21;unsigned _T22;struct Cyc_List_List*_T23;void*_T24;void*_T25;struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T26;void*_T27;void*_T28;int*_T29;int _T2A;void*_T2B;void*_T2C;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T2D;void*_T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;
if(path!=0)goto _TLA3;_T0= 
Cyc_CfFlowInfo_insert_place_inner(new_val,old_val);return _T0;_TLA3:{struct _tuple17 _T31;
_T31.f0= path;_T31.f1= old_val;_T1= _T31;}{struct _tuple17 _T31=_T1;struct Cyc_Absyn_Vardecl*_T32;void*_T33;struct _fat_ptr _T34;_Bool _T35;void*_T36;int _T37;_T2= _T31.f0;if(_T2==0)goto _TLA5;_T3= _T31.f0;_T4= (struct Cyc_List_List*)_T3;_T5= _T4->hd;_T6= (int*)_T5;_T7= *_T6;if(_T7!=0)goto _TLA7;_T8= _T31.f1;_T9= (int*)_T8;_TA= *_T9;switch(_TA){case 6: _TB= _T31.f0;{struct Cyc_List_List _T38=*_TB;_TC= _T38.hd;{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T39=(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_TC;_T37= _T39->f1;}_T36= _T38.tl;}_TD= _T31.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T38=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_TD;_TE= _T38->f1;_T35= _TE.is_union;_T34= _T38->f2;}{int i=_T37;struct Cyc_List_List*tl=_T36;_Bool is_union=_T35;struct _fat_ptr d=_T34;_TF= tl;_T10= d;_T11= i;_T12= (size_t)_T11;_T13= _check_fat_subscript(_T10,sizeof(void*),_T12);_T14= (void**)_T13;_T15= *_T14;_T16= new_val;{
# 507
void*new_child=Cyc_CfFlowInfo_insert_place_outer(_TF,_T15,_T16);
struct _fat_ptr new_d=Cyc_CfFlowInfo_aggr_dict_insert(d,i,new_child);_T17= new_d;_T18= _T17.curr;_T19= (void**)_T18;_T1A= d;_T1B= _T1A.curr;_T1C= (void**)_T1B;
if(_T19!=_T1C)goto _TLAA;_T1D= old_val;
return _T1D;_TLAA:{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T38=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T38->tag= 6;
_T38->f1.is_union= is_union;_T38->f1.fieldnum= - 1;_T38->f2= new_d;_T1E= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T38;}_T1F= (void*)_T1E;return _T1F;}}case 8: goto _LL5;default: goto _LL7;}goto _TLA8;_TLA7: _T20= _T31.f1;_T21= (int*)_T20;_T22= *_T21;switch(_T22){case 5: _T23= _T31.f0;{struct Cyc_List_List _T38=*_T23;_T36= _T38.tl;}_T24= _T31.f1;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T38=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T24;_T33= _T38->f1;}{struct Cyc_List_List*tl=_T36;void*rval=_T33;
# 513
void*new_rval=Cyc_CfFlowInfo_insert_place_outer(tl,rval,new_val);
if(new_rval!=rval)goto _TLAD;_T25= old_val;
return _T25;_TLAD:{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T38=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct));_T38->tag= 5;
_T38->f1= new_rval;_T26= (struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T38;}_T27= (void*)_T26;return _T27;}case 8: goto _LL5;default: goto _LL7;}_TLA8: goto _TLA6;_TLA5: _T28= _T31.f1;_T29= (int*)_T28;_T2A= *_T29;if(_T2A!=8)goto _TLAF;_LL5: _T2B= _T31.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T38=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T2B;_T32= _T38->f1;_T36= _T38->f2;}{struct Cyc_Absyn_Vardecl*n=_T32;void*rval=_T36;
# 518
void*new_rval=Cyc_CfFlowInfo_insert_place_outer(path,rval,new_val);
if(new_rval!=rval)goto _TLB1;_T2C= old_val;
return _T2C;_TLB1:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T38=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T38->tag= 8;
_T38->f1= n;_T38->f2= new_rval;_T2D= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T38;}_T2E= (void*)_T2D;return _T2E;}_TLAF: _LL7: _T2F= 
# 523
_tag_fat("bad insert place",sizeof(char),17U);_T30= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2F,_T30);_TLA6:;}}struct _try_env93{int exit;void**v0;struct Cyc_Dict_Dict*v1;struct Cyc_CfFlowInfo_Place**v2;};static void _try_body93(void*env_void){void*_T0;struct _try_env93*_T1;void**_T2;struct _try_env93*_T3;struct Cyc_Dict_Dict*_T4;struct Cyc_Dict_Dict _T5;struct _try_env93*_T6;struct Cyc_CfFlowInfo_Place**_T7;struct Cyc_CfFlowInfo_Place*_T8;_T0= env_void;{struct _try_env93*env=(struct _try_env93*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;
# 537
({__typeof__(Cyc_CfFlowInfo_lookup_place(_T5,_T8))_T9=Cyc_CfFlowInfo_lookup_place(_T5,_T8);*_T2= _T9;});_pop_handler();}}
# 531
static struct Cyc_Dict_Dict Cyc_CfFlowInfo_escape_these(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_CfFlowInfo_EscPile*pile,struct Cyc_Dict_Dict d){struct Cyc_CfFlowInfo_EscPile*_T0;struct Cyc_List_List*_T1;struct Cyc_CfFlowInfo_EscPile*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_CfFlowInfo_EscPile*_T5;struct Cyc_CfFlowInfo_EscPile*_T6;struct Cyc_List_List*_T7;void(*_T8)(void*env_void);struct _try_env93*_T9;int _TA;void*_TB;char**_TC;char*_TD;char*_TE;struct Cyc_CfFlowInfo_FlowEnv*_TF;struct Cyc_CfFlowInfo_FlowEnv*_T10;struct Cyc_CfFlowInfo_Place*_T11;struct Cyc_Dict_Dict _T12;void*_T13;struct Cyc_List_List*_T14;void*_T15;void*_T16;void*_T17;struct Cyc_Dict_Dict _T18;
_TLB3: _T0= pile;_T1= _T0->places;if(_T1!=0)goto _TLB4;else{goto _TLB5;}
_TLB4: _T2= pile;_T3= _T2->places;_T4= _T3->hd;{struct Cyc_CfFlowInfo_Place*place=(struct Cyc_CfFlowInfo_Place*)_T4;_T5= pile;_T6= pile;_T7= _T6->places;
_T5->places= _T7->tl;{
void*oldval;void*newval;{struct _try_env93 _T19;_T19.exit= 0;_T19.v0= & oldval;_T19.v1= & d;_T19.v2= & place;_T8= _try_body93;_T9= & _T19;_TA= _cyc_try(_T8,_T9);if(!_TA)goto _TLB6;_TB= Cyc_Core_get_exn_thrown();{void*_T1A=(void*)_TB;void*_T1B;_TC= (char**)_T1A;_TD= *_TC;_TE= Cyc_Dict_Absent;if(_TD!=_TE)goto _TLB8;goto _TLB3;_TLB8: _T1B= _T1A;{void*exn=_T1B;_rethrow(exn);};}goto _TLB7;_TLB6: _TLB7:;}{
# 543
enum Cyc_CfFlowInfo_InitLevel _T19=Cyc_CfFlowInfo_initlevel(fenv,d,oldval);if(_T19!=Cyc_CfFlowInfo_AllIL)goto _TLBA;_TF= fenv;
# 545
newval= _TF->esc_all;goto _LL5;_TLBA: _T10= fenv;
# 548
newval= _T10->esc_none;goto _LL5;_LL5:;}
# 552
Cyc_CfFlowInfo_add_places(pile,oldval);_T11= place;{
struct Cyc_CfFlowInfo_Place _T19=*_T11;struct Cyc_List_List*_T1A;void*_T1B;_T1B= _T19.root;_T1A= _T19.path;{void*root=_T1B;struct Cyc_List_List*path=_T1A;_T12= d;_T13= root;_T14= path;_T15= 
Cyc_Dict_lookup(d,root);_T16= newval;_T17= Cyc_CfFlowInfo_insert_place_outer(_T14,_T15,_T16);d= Cyc_Dict_insert(_T12,_T13,_T17);}}}}goto _TLB3;_TLB5: _T18= d;
# 556
return _T18;}struct Cyc_CfFlowInfo_InitlevelEnv{struct Cyc_Dict_Dict d;struct Cyc_List_List*seen;};
# 567
static enum Cyc_CfFlowInfo_InitLevel Cyc_CfFlowInfo_initlevel_approx(void*r){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;enum Cyc_CfFlowInfo_InitLevel _T5;void*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;void*_T9;enum Cyc_CfFlowInfo_InitLevel _TA;_T0= r;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= r;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_TB=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T3;_TA= _TB->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_TA;_TA= il;goto _LL4;}case 3: _T4= r;{struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_TB=(struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*)_T4;_TA= _TB->f1;}_LL4: {enum Cyc_CfFlowInfo_InitLevel il=_TA;_T5= il;
# 572
return _T5;}case 0: goto _LL8;case 1: _LL8:
# 575
 return 1U;case 7: _T6= r;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_TB=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T6;_T9= _TB->f3;}{void*r=_T9;
# 577
return 0U;}default:
# 580
 Cyc_CfFlowInfo_print_absrval(r);_T7= 
_tag_fat("initlevel_approx",sizeof(char),17U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T7,_T8);};}
# 585
static enum Cyc_CfFlowInfo_InitLevel Cyc_CfFlowInfo_initlevel_rec(struct Cyc_CfFlowInfo_InitlevelEnv*env,void*r,enum Cyc_CfFlowInfo_InitLevel acc){enum Cyc_CfFlowInfo_InitLevel _T0;int _T1;void*_T2;int*_T3;unsigned _T4;void*_T5;enum Cyc_CfFlowInfo_InitLevel _T6;void*_T7;struct Cyc_CfFlowInfo_UnionRInfo _T8;struct Cyc_CfFlowInfo_UnionRInfo _T9;_Bool _TA;struct _fat_ptr _TB;int _TC;int _TD;struct Cyc_CfFlowInfo_InitlevelEnv*_TE;struct _fat_ptr _TF;unsigned char*_T10;void**_T11;void**_T12;size_t _T13;void*_T14;enum Cyc_CfFlowInfo_InitLevel _T15;int _T16;struct Cyc_CfFlowInfo_InitlevelEnv*_T17;struct _fat_ptr _T18;int _T19;size_t _T1A;unsigned char*_T1B;void**_T1C;void*_T1D;enum Cyc_CfFlowInfo_InitLevel _T1E;int _T1F;void*_T20;struct _fat_ptr _T21;struct Cyc_CfFlowInfo_InitlevelEnv*_T22;struct _fat_ptr _T23;unsigned char*_T24;void**_T25;void**_T26;size_t _T27;void*_T28;enum Cyc_CfFlowInfo_InitLevel _T29;void*_T2A;const struct _CycFn*_T2B;struct Cyc_CfFlowInfo_InitlevelEnv*_T2C;struct Cyc_List_List*_T2D;struct Cyc_CfFlowInfo_Place*_T2E;void*_T2F;_Bool _T30;struct Cyc_CfFlowInfo_InitlevelEnv*_T31;struct Cyc_List_List*_T32;struct Cyc_CfFlowInfo_InitlevelEnv*_T33;struct Cyc_CfFlowInfo_InitlevelEnv*_T34;struct Cyc_CfFlowInfo_InitlevelEnv*_T35;struct Cyc_Dict_Dict _T36;struct Cyc_CfFlowInfo_Place*_T37;void*_T38;struct Cyc_CfFlowInfo_InitlevelEnv*_T39;struct Cyc_CfFlowInfo_InitlevelEnv*_T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;void*_T3D;enum Cyc_CfFlowInfo_InitLevel _T3E;
enum Cyc_CfFlowInfo_InitLevel this_ans;_T0= acc;_T1= (int)_T0;
# 588
if(_T1!=0)goto _TLBD;
return 0U;_TLBD:{struct _fat_ptr _T3F;int _T40;_Bool _T41;void*_T42;_T2= r;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 8: _T5= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T43=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T5;_T42= _T43->f2;}{void*r=_T42;_T6= 
# 592
Cyc_CfFlowInfo_initlevel_rec(env,r,acc);return _T6;}case 6: _T7= r;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T43=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T7;_T8= _T43->f1;_T41= _T8.is_union;_T9= _T43->f1;_T40= _T9.fieldnum;_T3F= _T43->f2;}_TA= (_Bool)_T41;if(!_TA)goto _TLC0;{_Bool iu=_T41;int f=_T40;struct _fat_ptr d=_T3F;_TB= d;{
# 597
size_t sz=_get_fat_size(_TB,sizeof(void*));
this_ans= 0U;_TC= f;_TD= - 1;
if(_TC!=_TD)goto _TLC2;{
size_t i=(size_t)0U;_TLC7: if(i < sz)goto _TLC5;else{goto _TLC6;}
_TLC5: _TE= env;_TF= d;_T10= _TF.curr;_T11= (void**)_T10;_T12= _check_null(_T11);_T13= i;_T14= _T12[_T13];_T15= Cyc_CfFlowInfo_initlevel_rec(_TE,_T14,1U);_T16= (int)_T15;if(_T16!=1)goto _TLC8;
this_ans= 1U;goto _TLC6;_TLC8:
# 600
 i= i + 1;goto _TLC7;_TLC6:;}goto _TLC3;
# 605
_TLC2: _T17= env;_T18= d;_T19= f;_T1A= (size_t)_T19;_T1B= _check_fat_subscript(_T18,sizeof(void*),_T1A);_T1C= (void**)_T1B;_T1D= *_T1C;_T1E= Cyc_CfFlowInfo_initlevel_rec(_T17,_T1D,1U);_T1F= (int)_T1E;if(_T1F!=1)goto _TLCA;
this_ans= 1U;goto _TLCB;_TLCA: _TLCB: _TLC3: goto _LL0;}}_TLC0: _T20= r;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T43=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T20;_T3F= _T43->f2;}{struct _fat_ptr d=_T3F;_T21= d;{
# 609
size_t sz=_get_fat_size(_T21,sizeof(void*));
this_ans= 1U;{
size_t i=(size_t)0U;_TLCF: if(i < sz)goto _TLCD;else{goto _TLCE;}
_TLCD: _T22= env;_T23= d;_T24= _T23.curr;_T25= (void**)_T24;_T26= _check_null(_T25);_T27= i;_T28= _T26[_T27];_T29= this_ans;this_ans= Cyc_CfFlowInfo_initlevel_rec(_T22,_T28,_T29);
# 611
i= i + 1;goto _TLCF;_TLCE:;}goto _LL0;}}case 4: _T2A= r;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T43=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T2A;_T42= _T43->f1;}{struct Cyc_CfFlowInfo_Place*p=_T42;_T2B= & Cyc_CfFlowInfo_place_cmp__fn;_T2C= env;_T2D= _T2C->seen;_T2E= p;_T2F= (void*)_T2E;_T30= 
# 615
Cyc_List_mem(_T2B,_T2D,_T2F);if(!_T30)goto _TLD0;
this_ans= 1U;goto _TLD1;
# 618
_TLD0: _T31= env;{struct Cyc_List_List*_T43=_cycalloc(sizeof(struct Cyc_List_List));_T43->hd= p;_T33= env;_T43->tl= _T33->seen;_T32= (struct Cyc_List_List*)_T43;}_T31->seen= _T32;_T34= env;_T35= env;_T36= _T35->d;_T37= p;_T38= 
Cyc_CfFlowInfo_lookup_place(_T36,_T37);this_ans= Cyc_CfFlowInfo_initlevel_rec(_T34,_T38,1U);_T39= env;_T3A= env;_T3B= _T3A->seen;_T3C= 
_check_null(_T3B);_T39->seen= _T3C->tl;_TLD1: goto _LL0;}case 5: _T3D= r;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T43=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T3D;_T42= _T43->f1;}{void*r=_T42;
# 624
this_ans= Cyc_CfFlowInfo_initlevel_rec(env,r,1U);goto _LL0;}default:
# 627
 this_ans= Cyc_CfFlowInfo_initlevel_approx(r);goto _LL0;}_LL0:;}_T3E= this_ans;
# 630
return _T3E;}
# 633
enum Cyc_CfFlowInfo_InitLevel Cyc_CfFlowInfo_initlevel(struct Cyc_CfFlowInfo_FlowEnv*env,struct Cyc_Dict_Dict d,void*r){struct Cyc_CfFlowInfo_InitlevelEnv _T0;struct Cyc_CfFlowInfo_InitlevelEnv*_T1;struct Cyc_CfFlowInfo_InitlevelEnv*_T2;void*_T3;enum Cyc_CfFlowInfo_InitLevel _T4;{struct Cyc_CfFlowInfo_InitlevelEnv _T5;
_T5.d= d;_T5.seen= 0;_T0= _T5;}{struct Cyc_CfFlowInfo_InitlevelEnv env2=_T0;_T1= & env2;_T2= (struct Cyc_CfFlowInfo_InitlevelEnv*)_T1;_T3= r;_T4= 
# 636
Cyc_CfFlowInfo_initlevel_rec(_T2,_T3,1U);return _T4;}}
# 639
void*Cyc_CfFlowInfo_lookup_place(struct Cyc_Dict_Dict d,struct Cyc_CfFlowInfo_Place*place){struct Cyc_CfFlowInfo_Place*_T0;struct _tuple13 _T1;struct Cyc_List_List*_T2;void*_T3;int*_T4;unsigned _T5;void*_T6;void*_T7;void*_T8;int*_T9;int _TA;void*_TB;void*_TC;struct _fat_ptr _TD;int _TE;size_t _TF;unsigned char*_T10;void**_T11;void*_T12;int*_T13;int _T14;void*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_List_List*_T18;void*_T19;_T0= place;{
struct Cyc_CfFlowInfo_Place _T1A=*_T0;struct Cyc_List_List*_T1B;void*_T1C;_T1C= _T1A.root;_T1B= _T1A.path;{void*root=_T1C;struct Cyc_List_List*path=_T1B;
void*ans=Cyc_Dict_lookup(d,root);
# 643
_TLD5: if(path!=0)goto _TLD3;else{goto _TLD4;}
_TLD3: retry:{struct _tuple13 _T1D;
_T1D.f0= ans;_T2= path;_T1D.f1= _T2->hd;_T1= _T1D;}{struct _tuple13 _T1D=_T1;int _T1E;struct _fat_ptr _T1F;struct Cyc_CfFlowInfo_UnionRInfo _T20;void*_T21;_T3= _T1D.f0;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 8: _T6= _T1D.f0;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T22=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T6;_T21= _T22->f2;}{void*rval=_T21;
# 647
ans= rval;goto retry;}case 7: _T7= _T1D.f0;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T22=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T7;_T21= _T22->f3;}{void*rval=_T21;
# 651
ans= rval;goto retry;}case 6: _T8= _T1D.f1;_T9= (int*)_T8;_TA= *_T9;if(_TA!=0)goto _TLD7;_TB= _T1D.f0;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T22=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_TB;_T20= _T22->f1;_T1F= _T22->f2;}_TC= _T1D.f1;{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T22=(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_TC;_T1E= _T22->f1;}{struct Cyc_CfFlowInfo_UnionRInfo is_union=_T20;struct _fat_ptr d2=_T1F;int fname=_T1E;_TD= d2;_TE= fname;_TF= (size_t)_TE;_T10= _check_fat_subscript(_TD,sizeof(void*),_TF);_T11= (void**)_T10;
# 654
ans= *_T11;goto _LL3;}_TLD7: goto _LLC;case 5: _T12= _T1D.f1;_T13= (int*)_T12;_T14= *_T13;if(_T14!=1)goto _TLD9;_T15= _T1D.f0;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T22=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T15;_T21= _T22->f1;}{void*rval=_T21;
# 657
ans= rval;goto _LL3;}_TLD9: goto _LLC;default: _LLC: _T16= 
# 665
_tag_fat("bad lookup_place",sizeof(char),17U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T16,_T17);}_LL3:;}_T18= path;
# 643
path= _T18->tl;goto _TLD5;_TLD4: _T19= ans;
# 667
return _T19;}}}
# 670
static _Bool Cyc_CfFlowInfo_is_rval_unescaped(void*rval){void*_T0;int*_T1;unsigned _T2;_Bool _T3;void*_T4;_Bool _T5;void*_T6;_Bool _T7;void*_T8;struct Cyc_CfFlowInfo_UnionRInfo _T9;struct Cyc_CfFlowInfo_UnionRInfo _TA;_Bool _TB;int _TC;int _TD;struct _fat_ptr _TE;int _TF;size_t _T10;unsigned char*_T11;void**_T12;void*_T13;_Bool _T14;int _T15;_Bool _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;unsigned char*_T19;void**_T1A;void**_T1B;size_t _T1C;void*_T1D;_Bool _T1E;_Bool _T1F;_Bool _T20;_Bool _T21;struct _fat_ptr _T22;int _T23;_Bool _T24;void*_T25;_T0= rval;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 3: _T3= (_Bool)0;
# 673
return _T3;case 7: _T4= rval;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T26=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T4;_T25= _T26->f3;}{void*r=_T25;_T5= 
# 675
Cyc_CfFlowInfo_is_rval_unescaped(r);return _T5;}case 8: _T6= rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T26=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T6;_T25= _T26->f2;}{void*r=_T25;_T7= 
# 677
Cyc_CfFlowInfo_is_rval_unescaped(r);return _T7;}case 6: _T8= rval;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T26=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T8;_T9= _T26->f1;_T24= _T9.is_union;_TA= _T26->f1;_T23= _TA.fieldnum;_T22= _T26->f2;}{_Bool is_union=_T24;int field_no=_T23;struct _fat_ptr d=_T22;_TB= is_union;
# 680
if(!_TB)goto _TLDC;_TC= field_no;_TD= - 1;if(_TC==_TD)goto _TLDC;_TE= d;_TF= field_no;_T10= (size_t)_TF;_T11= _check_fat_subscript(_TE,sizeof(void*),_T10);_T12= (void**)_T11;_T13= *_T12;_T14= 
Cyc_CfFlowInfo_is_rval_unescaped(_T13);_T15= !_T14;_T16= (_Bool)_T15;return _T16;
# 683
_TLDC: _T17= d;{size_t sz=_get_fat_size(_T17,sizeof(void*));{
size_t i=(size_t)0U;_TLE1: if(i < sz)goto _TLDF;else{goto _TLE0;}
_TLDF: _T18= d;_T19= _T18.curr;_T1A= (void**)_T19;_T1B= _check_null(_T1A);_T1C= i;_T1D= _T1B[_T1C];_T1E= Cyc_CfFlowInfo_is_rval_unescaped(_T1D);if(_T1E)goto _TLE2;else{goto _TLE4;}
_TLE4: _T1F= (_Bool)0;return _T1F;_TLE2:
# 684
 i= i + 1;goto _TLE1;_TLE0:;}_T20= (_Bool)1;
# 687
return _T20;}}default: _T21= (_Bool)1;
# 690
return _T21;};}
# 694
_Bool Cyc_CfFlowInfo_is_unescaped(struct Cyc_Dict_Dict d,struct Cyc_CfFlowInfo_Place*place){void*_T0;_Bool _T1;_T0= Cyc_CfFlowInfo_lookup_place(d,place);_T1= Cyc_CfFlowInfo_is_rval_unescaped(_T0);return _T1;}
# 696
_Bool Cyc_CfFlowInfo_is_init_pointer(void*rval){void*_T0;int*_T1;unsigned _T2;void*_T3;_Bool _T4;_Bool _T5;_Bool _T6;void*_T7;_T0= rval;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 8: _T3= rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T8=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T3;_T7= _T8->f2;}{void*r=_T7;_T4= 
# 699
Cyc_CfFlowInfo_is_init_pointer(r);return _T4;}case 4: goto _LL6;case 5: _LL6: _T5= (_Bool)1;
# 702
return _T5;default: _T6= (_Bool)0;
# 704
return _T6;};}
# 709
struct Cyc_Dict_Dict Cyc_CfFlowInfo_escape_deref(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_Dict_Dict d,void*r){struct Cyc_CfFlowInfo_EscPile*_T0;struct _RegionHandle _T1=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T1;_push_region(rgn);{
# 711
struct Cyc_CfFlowInfo_EscPile*pile;pile= _cycalloc(sizeof(struct Cyc_CfFlowInfo_EscPile));_T0= pile;_T0->places= 0;
# 713
Cyc_CfFlowInfo_add_places(pile,r);{struct Cyc_Dict_Dict _T2=
Cyc_CfFlowInfo_escape_these(fenv,pile,d);_npop_handler(0);return _T2;}}_pop_region();}struct Cyc_CfFlowInfo_AssignEnv{struct Cyc_CfFlowInfo_FlowEnv*fenv;struct Cyc_CfFlowInfo_EscPile*pile;struct Cyc_Dict_Dict d;unsigned loc;struct Cyc_CfFlowInfo_Place*root_place;};
# 725
static void*Cyc_CfFlowInfo_assign_place_inner(struct Cyc_CfFlowInfo_AssignEnv*env,void*oldval,void*newval){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;void*_T5;void*_T6;int*_T7;int _T8;void*_T9;void*_TA;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_TB;void*_TC;void*_TD;int*_TE;unsigned _TF;void*_T10;int*_T11;int _T12;void*_T13;struct Cyc_CfFlowInfo_AssignEnv*_T14;struct Cyc_CfFlowInfo_EscPile*_T15;struct Cyc_CfFlowInfo_Place*_T16;struct Cyc_CfFlowInfo_AssignEnv*_T17;struct Cyc_CfFlowInfo_FlowEnv*_T18;struct Cyc_CfFlowInfo_AssignEnv*_T19;struct Cyc_Dict_Dict _T1A;void*_T1B;enum Cyc_CfFlowInfo_InitLevel _T1C;int _T1D;struct Cyc_CfFlowInfo_AssignEnv*_T1E;struct Cyc_CfFlowInfo_FlowEnv*_T1F;struct Cyc_CfFlowInfo_AssignEnv*_T20;unsigned _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc_CfFlowInfo_AssignEnv*_T24;struct Cyc_CfFlowInfo_FlowEnv*_T25;void*_T26;void*_T27;int*_T28;unsigned _T29;void*_T2A;void*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;void**_T2E;unsigned _T2F;size_t _T30;struct Cyc_CfFlowInfo_AssignEnv*_T31;struct _fat_ptr _T32;size_t _T33;unsigned char*_T34;void**_T35;void*_T36;struct _fat_ptr _T37;size_t _T38;unsigned char*_T39;void**_T3A;void*_T3B;size_t _T3C;struct _fat_ptr _T3D;size_t _T3E;struct _fat_ptr _T3F;size_t _T40;unsigned char*_T41;void**_T42;void*_T43;struct _fat_ptr _T44;unsigned char*_T45;void**_T46;void**_T47;size_t _T48;void*_T49;_Bool _T4A;struct Cyc_CfFlowInfo_UnionRInfo _T4B;_Bool _T4C;void*_T4D;size_t _T4E;struct _fat_ptr _T4F;size_t _T50;struct _fat_ptr _T51;size_t _T52;unsigned char*_T53;void**_T54;void*_T55;struct _fat_ptr _T56;size_t _T57;unsigned char*_T58;void**_T59;void*_T5A;_Bool _T5B;struct Cyc_CfFlowInfo_UnionRInfo _T5C;_Bool _T5D;void*_T5E;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T5F;void*_T60;void*_T61;int*_T62;int _T63;void*_T64;enum Cyc_CfFlowInfo_InitLevel _T65;struct Cyc_CfFlowInfo_AssignEnv*_T66;struct Cyc_CfFlowInfo_FlowEnv*_T67;void*_T68;struct Cyc_CfFlowInfo_AssignEnv*_T69;struct Cyc_CfFlowInfo_FlowEnv*_T6A;void*_T6B;void*_T6C;{struct _tuple13 _T6D;
# 728
_T6D.f0= oldval;_T6D.f1= newval;_T0= _T6D;}{struct _tuple13 _T6D=_T0;enum Cyc_CfFlowInfo_InitLevel _T6E;struct _fat_ptr _T6F;struct Cyc_CfFlowInfo_UnionRInfo _T70;struct _fat_ptr _T71;struct Cyc_CfFlowInfo_UnionRInfo _T72;struct Cyc_CfFlowInfo_Place*_T73;struct Cyc_Absyn_Vardecl*_T74;void*_T75;_T1= _T6D.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=8)goto _TLE6;_T4= _T6D.f0;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T76=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T4;_T75= _T76->f2;}{void*r1=_T75;_T5= 
# 730
Cyc_CfFlowInfo_assign_place_inner(env,r1,newval);return _T5;}_TLE6: _T6= _T6D.f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=8)goto _TLE8;_T9= _T6D.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T76=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T9;_T74= _T76->f1;_T75= _T76->f2;}{struct Cyc_Absyn_Vardecl*n=_T74;void*r=_T75;
# 732
void*new_rval=Cyc_CfFlowInfo_assign_place_inner(env,oldval,r);
if(new_rval!=r)goto _TLEA;_TA= newval;
return _TA;
# 736
_TLEA:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T76=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T76->tag= 8;_T76->f1= n;_T76->f2= new_rval;_TB= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T76;}_TC= (void*)_TB;return _TC;}_TLE8: _TD= _T6D.f0;_TE= (int*)_TD;_TF= *_TE;switch(_TF){case 3: _T10= _T6D.f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=4)goto _TLED;_T13= _T6D.f1;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T76=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T13;_T73= _T76->f1;}{struct Cyc_CfFlowInfo_Place*p=_T73;_T14= env;_T15= _T14->pile;_T16= p;
# 738
Cyc_CfFlowInfo_add_place(_T15,_T16);goto _LL8;}_TLED: _LL8: _T17= env;_T18= _T17->fenv;_T19= env;_T1A= _T19->d;_T1B= newval;_T1C= 
# 741
Cyc_CfFlowInfo_initlevel(_T18,_T1A,_T1B);_T1D= (int)_T1C;if(_T1D==1)goto _TLEF;_T1E= env;_T1F= _T1E->fenv;_T20= env;_T21= _T20->loc;_T22= 
# 744
_tag_fat("assignment puts possibly-uninitialized data in an escaped location",sizeof(char),67U);_T23= _tag_fat(0U,sizeof(void*),0);
# 742
Cyc_CfFlowInfo_aerr(_T1F,_T21,_T22,_T23);goto _TLF0;_TLEF: _TLF0: _T24= env;_T25= _T24->fenv;_T26= _T25->esc_all;
# 745
return _T26;case 6: _T27= _T6D.f1;_T28= (int*)_T27;_T29= *_T28;switch(_T29){case 6: _T2A= _T6D.f0;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T76=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T2A;_T72= _T76->f1;_T71= _T76->f2;}_T2B= _T6D.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T76=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T2B;_T70= _T76->f1;_T6F= _T76->f2;}{struct Cyc_CfFlowInfo_UnionRInfo is_union1=_T72;struct _fat_ptr d1=_T71;struct Cyc_CfFlowInfo_UnionRInfo is_union2=_T70;struct _fat_ptr d2=_T6F;_T2D= d1;{size_t _T76=
# 749
_get_fat_size(_T2D,sizeof(void*));_T2F= _check_times(_T76,sizeof(void*));{void**_T77=_cycalloc(_T2F);{size_t _T78=_T76;size_t i;i= 0;_TLF5: if(i < _T78)goto _TLF3;else{goto _TLF4;}_TLF3: _T30= i;_T31= env;_T32= d1;_T33= i;_T34= _check_fat_subscript(_T32,sizeof(void*),_T33);_T35= (void**)_T34;_T36= *_T35;_T37= d2;_T38= i;_T39= _check_fat_subscript(_T37,sizeof(void*),_T38);_T3A= (void**)_T39;_T3B= *_T3A;({__typeof__(Cyc_CfFlowInfo_assign_place_inner(_T31,_T36,_T3B))_T79=Cyc_CfFlowInfo_assign_place_inner(_T31,_T36,_T3B);_T77[_T30]= _T79;});i= i + 1;goto _TLF5;_TLF4:;}_T2E= (void**)_T77;}_T2C= 
# 747
_tag_fat(_T2E,sizeof(void*),_T76);}{struct _fat_ptr new_d=_T2C;
# 753
_Bool change=(_Bool)0;{
size_t i=(size_t)0U;_TLF9: _T3C= i;_T3D= d1;_T3E= _get_fat_size(_T3D,sizeof(void*));if(_T3C < _T3E)goto _TLF7;else{goto _TLF8;}
_TLF7: _T3F= new_d;_T40= i;_T41= _check_fat_subscript(_T3F,sizeof(void*),_T40);_T42= (void**)_T41;_T43= *_T42;_T44= d1;_T45= _T44.curr;_T46= (void**)_T45;_T47= _check_null(_T46);_T48= i;_T49= _T47[_T48];if(_T43==_T49)goto _TLFA;
change= (_Bool)1;goto _TLF8;_TLFA:
# 754
 i= i + 1;goto _TLF9;_TLF8:;}_T4A= change;
# 759
if(_T4A)goto _TLFC;else{goto _TLFE;}
_TLFE: _T4B= is_union1;_T4C= _T4B.is_union;if(_T4C)goto _TLFF;else{goto _TL101;}
_TL101: _T4D= oldval;return _T4D;_TLFF:
 new_d= d1;goto _TLFD;
# 764
_TLFC: change= (_Bool)0;{
size_t i=(size_t)0U;_TL105: _T4E= i;_T4F= d1;_T50= _get_fat_size(_T4F,sizeof(void*));if(_T4E < _T50)goto _TL103;else{goto _TL104;}
_TL103: _T51= new_d;_T52= i;_T53= _check_fat_subscript(_T51,sizeof(void*),_T52);_T54= (void**)_T53;_T55= *_T54;_T56= d2;_T57= i;_T58= _check_fat_subscript(_T56,sizeof(void*),_T57);_T59= (void**)_T58;_T5A= *_T59;if(_T55==_T5A)goto _TL106;
change= (_Bool)1;goto _TL104;_TL106:
# 765
 i= i + 1;goto _TL105;_TL104:;}_T5B= change;
# 770
if(_T5B)goto _TL108;else{goto _TL10A;}
_TL10A: _T5C= is_union1;_T5D= _T5C.is_union;if(_T5D)goto _TL10B;else{goto _TL10D;}
_TL10D: _T5E= newval;return _T5E;_TL10B:
 new_d= d2;goto _TL109;_TL108: _TL109: _TLFD:{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T76=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T76->tag= 6;
# 776
_T76->f1= is_union2;_T76->f2= new_d;_T5F= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T76;}_T60= (void*)_T5F;return _T60;}}case 3: goto _LLB;default: goto _LLD;};default: _T61= _T6D.f1;_T62= (int*)_T61;_T63= *_T62;if(_T63!=3)goto _TL10E;_LLB: _T64= _T6D.f1;{struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_T76=(struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*)_T64;_T6E= _T76->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T6E;_T65= il;if(_T65!=Cyc_CfFlowInfo_NoneIL)goto _TL110;_T66= env;_T67= _T66->fenv;_T68= _T67->unknown_none;
# 780
return _T68;_TL110: _T69= env;_T6A= _T69->fenv;_T6B= _T6A->unknown_all;
# 782
return _T6B;;}goto _TL10F;_TL10E: _LLD: _T6C= newval;
# 785
return _T6C;_TL10F:;};}}
# 792
static _Bool Cyc_CfFlowInfo_nprefix(int*n,void*unused){int*_T0;int _T1;int*_T2;int*_T3;int _T4;_Bool _T5;_Bool _T6;_T0= n;_T1= *_T0;
if(_T1 <= 0)goto _TL112;_T2= n;_T3= n;_T4= *_T3;
*_T2= _T4 - 1;_T5= (_Bool)1;
return _T5;
# 797
_TL112: _T6= (_Bool)0;return _T6;}static _Bool Cyc_CfFlowInfo_nprefix(int*,void*);static void*Cyc_CfFlowInfo_nprefix__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_CfFlowInfo_nprefix((int*)a0,a1));}static const struct _CycFn Cyc_CfFlowInfo_nprefix__fn={(void(*)(void))Cyc_CfFlowInfo_nprefix__entry,(void(*)(void))Cyc_CfFlowInfo_nprefix};
# 800
static void*Cyc_CfFlowInfo_assign_place_outer(struct Cyc_CfFlowInfo_AssignEnv*env,struct Cyc_List_List*path,int path_prefix,void*oldval,void*newval){void*_T0;struct _tuple17 _T1;void*_T2;int*_T3;unsigned _T4;void*_T5;void*_T6;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T7;void*_T8;void*_T9;void*_TA;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_TB;void*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;void*_T10;int*_T11;int _T12;void*_T13;int*_T14;int _T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_CfFlowInfo_AssignEnv*_T18;struct Cyc_List_List*_T19;int _T1A;void*_T1B;void*_T1C;void*_T1D;struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T1E;void*_T1F;void*_T20;int*_T21;int _T22;struct Cyc_List_List*_T23;void*_T24;void*_T25;struct Cyc_CfFlowInfo_UnionRInfo _T26;struct Cyc_CfFlowInfo_UnionRInfo _T27;struct Cyc_CfFlowInfo_AssignEnv*_T28;struct Cyc_List_List*_T29;int _T2A;struct _fat_ptr _T2B;int _T2C;size_t _T2D;unsigned char*_T2E;void**_T2F;void*_T30;void*_T31;struct _fat_ptr _T32;unsigned char*_T33;void**_T34;struct _fat_ptr _T35;unsigned char*_T36;void**_T37;_Bool _T38;void*_T39;_Bool _T3A;struct _fat_ptr _T3B;int _T3C;size_t _T3D;size_t _T3E;struct _fat_ptr _T3F;int _T40;struct Cyc_CfFlowInfo_AssignEnv*_T41;struct Cyc_CfFlowInfo_FlowEnv*_T42;void*_T43;struct _fat_ptr _T44;int _T45;size_t _T46;unsigned char*_T47;void**_T48;void*_T49;void*_T4A;struct _fat_ptr _T4B;unsigned char*_T4C;void**_T4D;struct _fat_ptr _T4E;unsigned char*_T4F;void**_T50;_Bool _T51;struct Cyc_CfFlowInfo_AssignEnv*_T52;const struct _CycFn*_T53;int*_T54;void*_T55;struct Cyc_List_List*_T56;struct Cyc_CfFlowInfo_Place*_T57;struct Cyc_CfFlowInfo_Place*_T58;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T59;void*_T5A;struct _fat_ptr _T5B;struct _fat_ptr _T5C;
# 810 "cyclone/library/compiler/cf_flowinfo.cyc"
if(path!=0)goto _TL114;_T0= 
Cyc_CfFlowInfo_assign_place_inner(env,oldval,newval);return _T0;_TL114:{struct _tuple17 _T5D;
_T5D.f0= path;_T5D.f1= oldval;_T1= _T5D;}{struct _tuple17 _T5D=_T1;struct _fat_ptr _T5E;int _T5F;struct Cyc_List_List*_T60;_Bool _T61;int _T62;void*_T63;void*_T64;_T2= _T5D.f1;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 8: _T5= _T5D.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T65=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T5;_T64= _T65->f1;_T63= _T65->f2;}{struct Cyc_Absyn_Vardecl*n=_T64;void*r=_T63;
# 814
void*new_r=Cyc_CfFlowInfo_assign_place_outer(env,path,path_prefix,r,newval);
if(new_r!=r)goto _TL117;_T6= oldval;
return _T6;
# 818
_TL117:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T65=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T65->tag= 8;_T65->f1= n;_T65->f2= new_r;_T7= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T65;}_T8= (void*)_T7;return _T8;}case 7: _T9= _T5D.f1;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T65=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T9;_T64= _T65->f1;_T62= _T65->f2;_T63= _T65->f3;_T61= _T65->f4;}{struct Cyc_Absyn_Exp*x=_T64;int y=_T62;void*r=_T63;_Bool l=_T61;
# 820
void*new_r=Cyc_CfFlowInfo_assign_place_outer(env,path,path_prefix,r,newval);
if(new_r!=r)goto _TL119;_TA= oldval;
return _TA;
# 824
_TL119:{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T65=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct));_T65->tag= 7;_T65->f1= x;_T65->f2= y;_T65->f3= new_r;_T65->f4= l;_TB= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T65;}_TC= (void*)_TB;return _TC;}default: _TD= _T5D.f0;if(_TD==0)goto _TL11B;_TE= _T5D.f0;_TF= (struct Cyc_List_List*)_TE;_T10= _TF->hd;_T11= (int*)_T10;_T12= *_T11;if(_T12!=1)goto _TL11D;_T13= _T5D.f1;_T14= (int*)_T13;_T15= *_T14;if(_T15!=5)goto _TL11F;_T16= _T5D.f0;{struct Cyc_List_List _T65=*_T16;_T60= _T65.tl;}_T17= _T5D.f1;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T65=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T17;_T64= _T65->f1;}{struct Cyc_List_List*tl=_T60;void*r=_T64;_T18= env;_T19= tl;_T1A= path_prefix + 1;_T1B= r;_T1C= newval;{
# 826
void*new_r=Cyc_CfFlowInfo_assign_place_outer(_T18,_T19,_T1A,_T1B,_T1C);
if(new_r!=r)goto _TL121;_T1D= oldval;
return _T1D;
# 830
_TL121:{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T65=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct));_T65->tag= 5;_T65->f1= new_r;_T1E= (struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T65;}_T1F= (void*)_T1E;return _T1F;}}_TL11F: goto _LL9;_TL11D: _T20= _T5D.f1;_T21= (int*)_T20;_T22= *_T21;if(_T22!=6)goto _TL123;_T23= _T5D.f0;{struct Cyc_List_List _T65=*_T23;_T24= _T65.hd;{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T66=(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_T24;_T62= _T66->f1;}_T60= _T65.tl;}_T25= _T5D.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T65=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T25;_T26= _T65->f1;_T61= _T26.is_union;_T27= _T65->f1;_T5F= _T27.fieldnum;_T5E= _T65->f2;}{int fnum=_T62;struct Cyc_List_List*tl=_T60;_Bool is_union=_T61;int fldnum=_T5F;struct _fat_ptr d=_T5E;_T28= env;_T29= tl;_T2A= path_prefix + 1;_T2B= d;_T2C= fnum;_T2D= (size_t)_T2C;_T2E= _check_fat_subscript(_T2B,sizeof(void*),_T2D);_T2F= (void**)_T2E;_T30= *_T2F;_T31= newval;{
# 832
void*new_child=Cyc_CfFlowInfo_assign_place_outer(_T28,_T29,_T2A,_T30,_T31);
struct _fat_ptr new_child_agg=Cyc_CfFlowInfo_aggr_dict_insert(d,fnum,new_child);_T32= new_child_agg;_T33= _T32.curr;_T34= (void**)_T33;_T35= d;_T36= _T35.curr;_T37= (void**)_T36;
if(_T34!=_T37)goto _TL125;_T38= is_union;if(_T38)goto _TL128;else{goto _TL127;}_TL128: if(fldnum==fnum)goto _TL127;else{goto _TL125;}
_TL127: _T39= oldval;return _T39;_TL125:
 d= new_child_agg;_T3A= is_union;
# 839
if(!_T3A)goto _TL129;{
_Bool changed=(_Bool)0;_T3B= d;{
size_t sz=_get_fat_size(_T3B,sizeof(void*));{
int i=0;_TL12E: _T3C= i;_T3D= (size_t)_T3C;_T3E= sz;if(_T3D < _T3E)goto _TL12C;else{goto _TL12D;}
_TL12C: if(i==fnum)goto _TL12F;_T3F= d;_T40= i;_T41= env;_T42= _T41->fenv;_T43= _T42->unknown_all;_T44= d;_T45= i;_T46= (size_t)_T45;_T47= _check_fat_subscript(_T44,sizeof(void*),_T46);_T48= (void**)_T47;_T49= *_T48;_T4A= 
Cyc_CfFlowInfo_insert_place_inner(_T43,_T49);{struct _fat_ptr new_d=Cyc_CfFlowInfo_aggr_dict_insert(_T3F,_T40,_T4A);_T4B= new_d;_T4C= _T4B.curr;_T4D= (void**)_T4C;_T4E= d;_T4F= _T4E.curr;_T50= (void**)_T4F;
if(_T4D==_T50)goto _TL131;
d= new_d;
changed= (_Bool)1;goto _TL132;_TL131: _TL132:;}goto _TL130;_TL12F: _TL130:
# 842
 i= i + 1;goto _TL12E;_TL12D:;}_T51= changed;
# 852
if(!_T51)goto _TL133;_T52= env;{
struct Cyc_CfFlowInfo_Place*_T65=_T52->root_place;struct Cyc_List_List*_T66;void*_T67;{struct Cyc_CfFlowInfo_Place _T68=*_T65;_T67= _T68.root;_T66= _T68.path;}{void*root=_T67;struct Cyc_List_List*path=_T66;_T53= & Cyc_CfFlowInfo_nprefix__fn;{int*_T68=_cycalloc_atomic(sizeof(int));
*_T68= path_prefix;_T54= (int*)_T68;}_T55= (void*)_T54;_T56= path;{struct Cyc_List_List*new_path=Cyc_List_filter_c(_T53,_T55,_T56);
struct Cyc_CfFlowInfo_Place*curr_place;curr_place= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T57= curr_place;_T57->root= root;_T58= curr_place;_T58->path= new_path;}}}goto _TL134;_TL133: _TL134:;}}goto _TL12A;_TL129: _TL12A:{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T65=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T65->tag= 6;
# 858
_T65->f1.is_union= is_union;_T65->f1.fieldnum= fnum;_T65->f2= d;_T59= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T65;}_T5A= (void*)_T59;return _T5A;}}_TL123: goto _LL9;_TL11B: _LL9: _T5B= 
# 860
_tag_fat("bad assign place",sizeof(char),17U);_T5C= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T5B,_T5C);;};}}
# 864
struct Cyc_Dict_Dict Cyc_CfFlowInfo_assign_place(struct Cyc_CfFlowInfo_FlowEnv*fenv,unsigned loc,struct Cyc_Dict_Dict d,struct Cyc_CfFlowInfo_Place*place,void*r){struct Cyc_CfFlowInfo_Place*_T0;struct Cyc_CfFlowInfo_AssignEnv _T1;struct Cyc_CfFlowInfo_EscPile*_T2;struct Cyc_CfFlowInfo_AssignEnv*_T3;struct Cyc_CfFlowInfo_AssignEnv*_T4;struct Cyc_List_List*_T5;void*_T6;void*_T7;struct Cyc_CfFlowInfo_FlowEnv*_T8;struct Cyc_CfFlowInfo_AssignEnv _T9;struct Cyc_CfFlowInfo_EscPile*_TA;struct Cyc_Dict_Dict _TB;struct Cyc_Dict_Dict _TC;struct Cyc_List_List*_TD;void*_TE;_T0= place;{struct Cyc_CfFlowInfo_Place _TF=*_T0;_TE= _TF.root;_TD= _TF.path;}{void*root=_TE;struct Cyc_List_List*path=_TD;{struct Cyc_CfFlowInfo_AssignEnv _TF;
# 874
_TF.fenv= fenv;{struct Cyc_CfFlowInfo_EscPile*_T10=_cycalloc(sizeof(struct Cyc_CfFlowInfo_EscPile));_T10->places= 0;_T2= (struct Cyc_CfFlowInfo_EscPile*)_T10;}_TF.pile= _T2;_TF.d= d;_TF.loc= loc;_TF.root_place= place;_T1= _TF;}{struct Cyc_CfFlowInfo_AssignEnv env=_T1;_T3= & env;_T4= (struct Cyc_CfFlowInfo_AssignEnv*)_T3;_T5= path;_T6= 
Cyc_Dict_lookup(d,root);_T7= r;{void*newval=Cyc_CfFlowInfo_assign_place_outer(_T4,_T5,0,_T6,_T7);_T8= fenv;_T9= env;_TA= _T9.pile;_TB= 
Cyc_Dict_insert(d,root,newval);_TC= Cyc_CfFlowInfo_escape_these(_T8,_TA,_TB);return _TC;}}}}struct Cyc_CfFlowInfo_JoinEnv{struct Cyc_CfFlowInfo_FlowEnv*fenv;struct Cyc_CfFlowInfo_EscPile*pile;struct Cyc_Dict_Dict d1;struct Cyc_Dict_Dict d2;_Bool is_try_flow;};
# 890
static _Bool Cyc_CfFlowInfo_absRval_lessthan_approx(void*,void*,void*);
# 892
static _Bool Cyc_CfFlowInfo_contains_local_consumed(void*r){void*_T0;int*_T1;unsigned _T2;void*_T3;_Bool _T4;void*_T5;_Bool _T6;void*_T7;_Bool _T8;_Bool _T9;_Bool _TA;void*_TB;_Bool _TC;_T0= r;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 7: _T3= r;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_TD=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T3;_TC= _TD->f4;}{_Bool l=_TC;_T4= l;
# 895
return _T4;}case 5: _T5= r;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_TD=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T5;_TB= _TD->f1;}{void*r1=_TB;_T6= 
# 897
Cyc_CfFlowInfo_contains_local_consumed(r1);return _T6;}case 8: _T7= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_TD=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T7;_TB= _TD->f2;}{void*ac=_TB;_T8= 
# 899
Cyc_CfFlowInfo_contains_local_consumed(ac);return _T8;}case 6: _T9= (_Bool)0;
# 901
return _T9;default: _TA= (_Bool)0;
# 903
return _TA;};}
# 907
static void*Cyc_CfFlowInfo_join_absRval(struct Cyc_CfFlowInfo_JoinEnv*,void*,void*,void*);struct _tuple18{_Bool f0;_Bool f1;};
# 914
static void*Cyc_CfFlowInfo_join_absRval_tryflow(struct Cyc_CfFlowInfo_JoinEnv*env,void*a,void*r1,void*r2){void*_T0;struct _tuple18 _T1;_Bool _T2;int _T3;_Bool _T4;void*_T5;_Bool _T6;void*_T7;void*_T8;
if(r1!=r2)goto _TL136;_T0= r1;
return _T0;_TL136:{struct _tuple18 _T9;
# 918
({__typeof__(Cyc_CfFlowInfo_contains_local_consumed(r1))_TA=Cyc_CfFlowInfo_contains_local_consumed(r1);_T9.f0= _TA;});({__typeof__(Cyc_CfFlowInfo_contains_local_consumed(r2))_TA=Cyc_CfFlowInfo_contains_local_consumed(r2);_T9.f1= _TA;});_T1= _T9;}{struct _tuple18 _T9=_T1;_T2= _T9.f0;_T3= (int)_T2;switch(_T3){case 1: _T4= _T9.f1;if(_T4!=0)goto _TL139;_T5= r2;
# 920
return _T5;_TL139: goto _LL5;case 0: _T6= _T9.f1;if(_T6!=1)goto _TL13B;_T7= r1;
# 922
return _T7;_TL13B: goto _LL5;default: _LL5: _T8= 
# 924
Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);return _T8;};}}struct _tuple19{enum Cyc_CfFlowInfo_InitLevel f0;enum Cyc_CfFlowInfo_InitLevel f1;};
# 934
static void*Cyc_CfFlowInfo_join_absRval(struct Cyc_CfFlowInfo_JoinEnv*env,void*a,void*r1,void*r2){void*_T0;struct _tuple13 _T1;void*_T2;int*_T3;int _T4;void*_T5;int*_T6;int _T7;void*_T8;void*_T9;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_TA;void*_TB;void*_TC;void*_TD;void*_TE;void*_TF;int*_T10;int _T11;void*_T12;void*_T13;void*_T14;int*_T15;int _T16;void*_T17;int*_T18;int _T19;void*_T1A;void*_T1B;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T1C;int _T1D;_Bool _T1E;void*_T1F;void*_T20;int*_T21;int _T22;void*_T23;struct Cyc_CfFlowInfo_JoinEnv*_T24;struct Cyc_CfFlowInfo_EscPile*_T25;struct Cyc_CfFlowInfo_Place*_T26;void*_T27;int*_T28;int _T29;void*_T2A;struct Cyc_CfFlowInfo_JoinEnv*_T2B;struct Cyc_CfFlowInfo_EscPile*_T2C;struct Cyc_CfFlowInfo_Place*_T2D;void*_T2E;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T2F;void*_T30;void*_T31;int*_T32;int _T33;void*_T34;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T35;void*_T36;void*_T37;int*_T38;unsigned _T39;void*_T3A;int*_T3B;unsigned _T3C;void*_T3D;void*_T3E;int _T3F;void*_T40;struct Cyc_CfFlowInfo_JoinEnv*_T41;struct Cyc_CfFlowInfo_EscPile*_T42;struct Cyc_CfFlowInfo_Place*_T43;struct Cyc_CfFlowInfo_JoinEnv*_T44;struct Cyc_CfFlowInfo_EscPile*_T45;struct Cyc_CfFlowInfo_Place*_T46;void*_T47;struct Cyc_CfFlowInfo_JoinEnv*_T48;struct Cyc_CfFlowInfo_EscPile*_T49;struct Cyc_CfFlowInfo_Place*_T4A;struct Cyc_CfFlowInfo_JoinEnv*_T4B;struct Cyc_CfFlowInfo_FlowEnv*_T4C;struct Cyc_CfFlowInfo_JoinEnv*_T4D;struct Cyc_Dict_Dict _T4E;void*_T4F;struct Cyc_CfFlowInfo_JoinEnv*_T50;struct Cyc_CfFlowInfo_FlowEnv*_T51;void*_T52;struct Cyc_CfFlowInfo_JoinEnv*_T53;struct Cyc_CfFlowInfo_FlowEnv*_T54;void*_T55;void*_T56;struct Cyc_CfFlowInfo_JoinEnv*_T57;struct Cyc_CfFlowInfo_EscPile*_T58;struct Cyc_CfFlowInfo_Place*_T59;void*_T5A;int*_T5B;unsigned _T5C;void*_T5D;struct Cyc_CfFlowInfo_JoinEnv*_T5E;struct Cyc_CfFlowInfo_EscPile*_T5F;struct Cyc_CfFlowInfo_Place*_T60;struct Cyc_CfFlowInfo_JoinEnv*_T61;struct Cyc_CfFlowInfo_FlowEnv*_T62;struct Cyc_CfFlowInfo_JoinEnv*_T63;struct Cyc_Dict_Dict _T64;void*_T65;struct Cyc_CfFlowInfo_JoinEnv*_T66;struct Cyc_CfFlowInfo_FlowEnv*_T67;void*_T68;struct Cyc_CfFlowInfo_JoinEnv*_T69;struct Cyc_CfFlowInfo_FlowEnv*_T6A;void*_T6B;void*_T6C;struct Cyc_CfFlowInfo_JoinEnv*_T6D;struct Cyc_CfFlowInfo_FlowEnv*_T6E;struct Cyc_CfFlowInfo_JoinEnv*_T6F;struct Cyc_Dict_Dict _T70;void*_T71;struct Cyc_CfFlowInfo_JoinEnv*_T72;struct Cyc_CfFlowInfo_FlowEnv*_T73;void*_T74;struct Cyc_CfFlowInfo_JoinEnv*_T75;struct Cyc_CfFlowInfo_FlowEnv*_T76;void*_T77;void*_T78;int*_T79;unsigned _T7A;void*_T7B;void*_T7C;struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T7D;void*_T7E;void*_T7F;struct Cyc_CfFlowInfo_JoinEnv*_T80;struct Cyc_CfFlowInfo_FlowEnv*_T81;struct Cyc_CfFlowInfo_JoinEnv*_T82;struct Cyc_Dict_Dict _T83;void*_T84;struct Cyc_CfFlowInfo_JoinEnv*_T85;struct Cyc_CfFlowInfo_FlowEnv*_T86;void*_T87;struct Cyc_CfFlowInfo_JoinEnv*_T88;struct Cyc_CfFlowInfo_FlowEnv*_T89;void*_T8A;void*_T8B;int*_T8C;int _T8D;void*_T8E;struct Cyc_CfFlowInfo_JoinEnv*_T8F;struct Cyc_CfFlowInfo_EscPile*_T90;struct Cyc_CfFlowInfo_Place*_T91;void*_T92;int*_T93;int _T94;void*_T95;int*_T96;int _T97;void*_T98;struct Cyc_CfFlowInfo_UnionRInfo _T99;struct Cyc_CfFlowInfo_UnionRInfo _T9A;void*_T9B;struct Cyc_CfFlowInfo_UnionRInfo _T9C;struct Cyc_CfFlowInfo_UnionRInfo _T9D;struct _fat_ptr _T9E;struct _fat_ptr _T9F;void**_TA0;unsigned _TA1;struct Cyc_CfFlowInfo_JoinEnv*_TA2;_Bool _TA3;size_t _TA4;struct Cyc_CfFlowInfo_JoinEnv*_TA5;intptr_t _TA6;void*_TA7;struct _fat_ptr _TA8;size_t _TA9;unsigned char*_TAA;void**_TAB;void*_TAC;struct _fat_ptr _TAD;size_t _TAE;unsigned char*_TAF;void**_TB0;void*_TB1;size_t _TB2;struct Cyc_CfFlowInfo_JoinEnv*_TB3;void*_TB4;struct _fat_ptr _TB5;size_t _TB6;unsigned char*_TB7;void**_TB8;void*_TB9;struct _fat_ptr _TBA;size_t _TBB;unsigned char*_TBC;void**_TBD;void*_TBE;size_t _TBF;struct _fat_ptr _TC0;size_t _TC1;struct _fat_ptr _TC2;size_t _TC3;unsigned char*_TC4;void**_TC5;void*_TC6;struct _fat_ptr _TC7;unsigned char*_TC8;void**_TC9;void**_TCA;size_t _TCB;void*_TCC;_Bool _TCD;_Bool _TCE;void*_TCF;size_t _TD0;struct _fat_ptr _TD1;size_t _TD2;struct _fat_ptr _TD3;size_t _TD4;unsigned char*_TD5;void**_TD6;void*_TD7;struct _fat_ptr _TD8;size_t _TD9;unsigned char*_TDA;void**_TDB;void*_TDC;_Bool _TDD;_Bool _TDE;void*_TDF;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_TE0;void*_TE1;struct Cyc_CfFlowInfo_JoinEnv*_TE2;struct Cyc_CfFlowInfo_FlowEnv*_TE3;struct Cyc_CfFlowInfo_JoinEnv*_TE4;struct Cyc_Dict_Dict _TE5;void*_TE6;struct Cyc_CfFlowInfo_JoinEnv*_TE7;struct Cyc_CfFlowInfo_FlowEnv*_TE8;struct Cyc_CfFlowInfo_JoinEnv*_TE9;struct Cyc_Dict_Dict _TEA;void*_TEB;struct _tuple13 _TEC;void*_TED;int*_TEE;int _TEF;void*_TF0;int*_TF1;int _TF2;struct _tuple19 _TF3;enum Cyc_CfFlowInfo_InitLevel _TF4;enum Cyc_CfFlowInfo_InitLevel _TF5;struct Cyc_CfFlowInfo_JoinEnv*_TF6;struct Cyc_CfFlowInfo_FlowEnv*_TF7;void*_TF8;struct Cyc_CfFlowInfo_JoinEnv*_TF9;struct Cyc_CfFlowInfo_FlowEnv*_TFA;void*_TFB;struct _tuple19 _TFC;enum Cyc_CfFlowInfo_InitLevel _TFD;enum Cyc_CfFlowInfo_InitLevel _TFE;struct Cyc_CfFlowInfo_JoinEnv*_TFF;struct Cyc_CfFlowInfo_FlowEnv*_T100;void*_T101;struct Cyc_CfFlowInfo_JoinEnv*_T102;struct Cyc_CfFlowInfo_FlowEnv*_T103;void*_T104;
if(r1!=r2)goto _TL13D;_T0= r1;
return _T0;_TL13D:{struct _tuple13 _T105;
# 938
_T105.f0= r1;_T105.f1= r2;_T1= _T105;}{struct _tuple13 _T105=_T1;struct _fat_ptr _T106;struct _fat_ptr _T107;struct Cyc_CfFlowInfo_Place*_T108;_Bool _T109;int _T10A;struct Cyc_Absyn_Exp*_T10B;_Bool _T10C;int _T10D;void*_T10E;void*_T10F;void*_T110;void*_T111;_T2= _T105.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=8)goto _TL13F;_T5= _T105.f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=8)goto _TL141;_T8= _T105.f0;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T8;_T111= _T112->f1;_T110= _T112->f2;}_T9= _T105.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T9;_T10F= _T112->f1;_T10E= _T112->f2;}{struct Cyc_Absyn_Vardecl*n1=_T111;void*r1=_T110;struct Cyc_Absyn_Vardecl*n2=_T10F;void*r2=_T10E;
# 941
if(n1!=n2)goto _TL143;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T112=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T112->tag= 8;
_T112->f1= n1;({__typeof__(Cyc_CfFlowInfo_join_absRval(env,a,r1,r2))_T113=Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);_T112->f2= _T113;});_TA= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T112;}_TB= (void*)_TA;return _TB;_TL143: _TC= 
Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);return _TC;}_TL141: _TD= _T105.f0;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_TD;_T111= _T112->f1;_T110= _T112->f2;}{struct Cyc_Absyn_Vardecl*n1=_T111;void*r1=_T110;_TE= 
# 945
Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);return _TE;}_TL13F: _TF= _T105.f1;_T10= (int*)_TF;_T11= *_T10;if(_T11!=8)goto _TL145;_T12= _T105.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T12;_T111= _T112->f1;_T110= _T112->f2;}{struct Cyc_Absyn_Vardecl*n2=_T111;void*r2=_T110;_T13= 
# 947
Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);return _T13;}_TL145: _T14= _T105.f0;_T15= (int*)_T14;_T16= *_T15;if(_T16!=7)goto _TL147;_T17= _T105.f1;_T18= (int*)_T17;_T19= *_T18;if(_T19!=7)goto _TL149;_T1A= _T105.f0;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T1A;_T111= _T112->f1;_T10D= _T112->f2;_T110= _T112->f3;_T10C= _T112->f4;}_T1B= _T105.f1;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T1B;_T10B= _T112->f1;_T10A= _T112->f2;_T10F= _T112->f3;_T109= _T112->f4;}{struct Cyc_Absyn_Exp*e1=_T111;int i1=_T10D;void*r1=_T110;_Bool l1=_T10C;struct Cyc_Absyn_Exp*e2=_T10B;int i2=_T10A;void*r2=_T10F;_Bool l2=_T109;
# 950
if(e1!=e2)goto _TL14B;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T112=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct));_T112->tag= 7;
_T112->f1= e1;if(i1 <= i2)goto _TL14D;_T112->f2= i1;goto _TL14E;_TL14D: _T112->f2= i2;_TL14E:({__typeof__(Cyc_CfFlowInfo_join_absRval(env,a,r1,r2))_T113=Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);_T112->f3= _T113;});_T1E= l1;if(!_T1E)goto _TL14F;_T1D= l2;goto _TL150;_TL14F: _T1D= 0;_TL150: _T112->f4= (_Bool)_T1D;_T1C= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T112;}_T1F= (void*)_T1C;return _T1F;_TL14B:{struct Cyc_CfFlowInfo_Place*_T112;_T20= r1;_T21= (int*)_T20;_T22= *_T21;if(_T22!=4)goto _TL151;_T23= r1;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T113=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T23;_T112= _T113->f1;}{struct Cyc_CfFlowInfo_Place*p=_T112;_T24= env;_T25= _T24->pile;_T26= p;
# 954
Cyc_CfFlowInfo_add_place(_T25,_T26);goto _LL21;}_TL151: goto _LL21;_LL21:;}{struct Cyc_CfFlowInfo_Place*_T112;_T27= r2;_T28= (int*)_T27;_T29= *_T28;if(_T29!=4)goto _TL153;_T2A= r2;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T113=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T2A;_T112= _T113->f1;}{struct Cyc_CfFlowInfo_Place*p=_T112;_T2B= env;_T2C= _T2B->pile;_T2D= p;
# 961
Cyc_CfFlowInfo_add_place(_T2C,_T2D);goto _LL26;}_TL153: goto _LL26;_LL26:;}goto _LL0;}_TL149: _T2E= _T105.f0;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T2E;_T111= _T112->f1;_T10D= _T112->f2;_T110= _T112->f3;_T10C= _T112->f4;}{struct Cyc_Absyn_Exp*e1=_T111;int i1=_T10D;void*r1=_T110;_Bool l1=_T10C;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T112=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct));_T112->tag= 7;
# 969
_T112->f1= e1;_T112->f2= i1;({__typeof__(Cyc_CfFlowInfo_join_absRval(env,a,r1,r2))_T113=Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);_T112->f3= _T113;});_T112->f4= l1;_T2F= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T112;}_T30= (void*)_T2F;return _T30;}_TL147: _T31= _T105.f1;_T32= (int*)_T31;_T33= *_T32;if(_T33!=7)goto _TL155;_T34= _T105.f1;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T34;_T111= _T112->f1;_T10D= _T112->f2;_T110= _T112->f3;_T10C= _T112->f4;}{struct Cyc_Absyn_Exp*e2=_T111;int i2=_T10D;void*r2=_T110;_Bool l2=_T10C;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T112=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct));_T112->tag= 7;
# 971
_T112->f1= e2;_T112->f2= i2;({__typeof__(Cyc_CfFlowInfo_join_absRval(env,a,r1,r2))_T113=Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);_T112->f3= _T113;});_T112->f4= l2;_T35= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T112;}_T36= (void*)_T35;return _T36;}_TL155: _T37= _T105.f0;_T38= (int*)_T37;_T39= *_T38;switch(_T39){case 4: _T3A= _T105.f1;_T3B= (int*)_T3A;_T3C= *_T3B;switch(_T3C){case 4: _T3D= _T105.f0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T3D;_T111= _T112->f1;}_T3E= _T105.f1;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T3E;_T110= _T112->f1;}{struct Cyc_CfFlowInfo_Place*p1=_T111;struct Cyc_CfFlowInfo_Place*p2=_T110;_T3F= 
# 974
Cyc_CfFlowInfo_place_cmp(p1,p2);if(_T3F!=0)goto _TL159;_T40= r1;
return _T40;_TL159: _T41= env;_T42= _T41->pile;_T43= p1;
Cyc_CfFlowInfo_add_place(_T42,_T43);_T44= env;_T45= _T44->pile;_T46= p2;
Cyc_CfFlowInfo_add_place(_T45,_T46);goto _LL0;}case 1: _T47= _T105.f0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T47;_T111= _T112->f1;}{struct Cyc_CfFlowInfo_Place*p=_T111;_T48= env;_T49= _T48->pile;_T4A= p;
# 981
Cyc_CfFlowInfo_add_place(_T49,_T4A);_T4B= env;_T4C= _T4B->fenv;_T4D= env;_T4E= _T4D->d1;_T4F= r1;{
enum Cyc_CfFlowInfo_InitLevel _T112=Cyc_CfFlowInfo_initlevel(_T4C,_T4E,_T4F);if(_T112!=Cyc_CfFlowInfo_AllIL)goto _TL15B;_T50= env;_T51= _T50->fenv;_T52= _T51->notzeroall;
# 984
return _T52;_TL15B: _T53= env;_T54= _T53->fenv;_T55= _T54->unknown_none;
# 986
return _T55;;}}default: _T56= _T105.f0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T56;_T111= _T112->f1;}{struct Cyc_CfFlowInfo_Place*p=_T111;_T57= env;_T58= _T57->pile;_T59= p;
# 1016
Cyc_CfFlowInfo_add_place(_T58,_T59);goto _LL0;}};case 1: _T5A= _T105.f1;_T5B= (int*)_T5A;_T5C= *_T5B;switch(_T5C){case 4: _T5D= _T105.f1;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T5D;_T111= _T112->f1;}{struct Cyc_CfFlowInfo_Place*p=_T111;_T5E= env;_T5F= _T5E->pile;_T60= p;
# 989
Cyc_CfFlowInfo_add_place(_T5F,_T60);_T61= env;_T62= _T61->fenv;_T63= env;_T64= _T63->d2;_T65= r2;{
enum Cyc_CfFlowInfo_InitLevel _T112=Cyc_CfFlowInfo_initlevel(_T62,_T64,_T65);if(_T112!=Cyc_CfFlowInfo_AllIL)goto _TL15E;_T66= env;_T67= _T66->fenv;_T68= _T67->notzeroall;
# 992
return _T68;_TL15E: _T69= env;_T6A= _T69->fenv;_T6B= _T6A->unknown_none;
# 994
return _T6B;;}}case 5: _T6C= _T105.f1;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T6C;_T111= _T112->f1;}{void*r2=_T111;_T6D= env;_T6E= _T6D->fenv;_T6F= env;_T70= _T6F->d2;_T71= r2;{
# 1008
enum Cyc_CfFlowInfo_InitLevel _T112=Cyc_CfFlowInfo_initlevel(_T6E,_T70,_T71);if(_T112!=Cyc_CfFlowInfo_AllIL)goto _TL160;_T72= env;_T73= _T72->fenv;_T74= _T73->notzeroall;
# 1010
return _T74;_TL160: _T75= env;_T76= _T75->fenv;_T77= _T76->unknown_none;
# 1012
return _T77;;}}default: goto _LL1F;};case 5: _T78= _T105.f1;_T79= (int*)_T78;_T7A= *_T79;switch(_T7A){case 5: _T7B= _T105.f0;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T7B;_T111= _T112->f1;}_T7C= _T105.f1;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T7C;_T110= _T112->f1;}{void*r1=_T111;void*r2=_T110;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T112=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct));_T112->tag= 5;
# 998
({__typeof__(Cyc_CfFlowInfo_join_absRval(env,a,r1,r2))_T113=Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);_T112->f1= _T113;});_T7D= (struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T112;}_T7E= (void*)_T7D;return _T7E;}case 1: _T7F= _T105.f0;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T7F;_T111= _T112->f1;}{void*r1=_T111;_T80= env;_T81= _T80->fenv;_T82= env;_T83= _T82->d1;_T84= r1;{
# 1001
enum Cyc_CfFlowInfo_InitLevel _T112=Cyc_CfFlowInfo_initlevel(_T81,_T83,_T84);if(_T112!=Cyc_CfFlowInfo_AllIL)goto _TL163;_T85= env;_T86= _T85->fenv;_T87= _T86->notzeroall;
# 1003
return _T87;_TL163: _T88= env;_T89= _T88->fenv;_T8A= _T89->unknown_none;
# 1005
return _T8A;;}}case 4: goto _LL1B;default: goto _LL1F;};default: _T8B= _T105.f1;_T8C= (int*)_T8B;_T8D= *_T8C;if(_T8D!=4)goto _TL165;_LL1B: _T8E= _T105.f1;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T8E;_T108= _T112->f1;}{struct Cyc_CfFlowInfo_Place*p=_T108;_T8F= env;_T90= _T8F->pile;_T91= p;
# 1019
Cyc_CfFlowInfo_add_place(_T90,_T91);goto _LL0;}_TL165: _T92= _T105.f0;_T93= (int*)_T92;_T94= *_T93;if(_T94!=6)goto _TL167;_T95= _T105.f1;_T96= (int*)_T95;_T97= *_T96;if(_T97!=6)goto _TL169;_T98= _T105.f0;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T98;_T99= _T112->f1;_T10C= _T99.is_union;_T9A= _T112->f1;_T10D= _T9A.fieldnum;_T107= _T112->f2;}_T9B= _T105.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T112=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T9B;_T9C= _T112->f1;_T109= _T9C.is_union;_T9D= _T112->f1;_T10A= _T9D.fieldnum;_T106= _T112->f2;}{_Bool is_union1=_T10C;int field_no1=_T10D;struct _fat_ptr d1=_T107;_Bool is_union2=_T109;int field_no2=_T10A;struct _fat_ptr d2=_T106;_T9F= d1;{size_t _T112=
# 1026
_get_fat_size(_T9F,sizeof(void*));_TA1= _check_times(_T112,sizeof(void*));{void**_T113=_cycalloc(_TA1);{size_t _T114=_T112;size_t i;i= 0;_TL16E: if(i < _T114)goto _TL16C;else{goto _TL16D;}_TL16C: _TA2= env;_TA3= _TA2->is_try_flow;
if(!_TA3)goto _TL16F;_TA4= i;_TA5= env;_TA6= (intptr_t)0;_TA7= (void*)_TA6;_TA8= d1;_TA9= i;_TAA= _check_fat_subscript(_TA8,sizeof(void*),_TA9);_TAB= (void**)_TAA;_TAC= *_TAB;_TAD= d2;_TAE= i;_TAF= _check_fat_subscript(_TAD,sizeof(void*),_TAE);_TB0= (void**)_TAF;_TB1= *_TB0;({__typeof__(Cyc_CfFlowInfo_join_absRval_tryflow(_TA5,_TA7,_TAC,_TB1))_T115=Cyc_CfFlowInfo_join_absRval_tryflow(_TA5,_TA7,_TAC,_TB1);_T113[_TA4]= _T115;});goto _TL170;_TL16F: _TB2= i;_TB3= env;_TB4= a;_TB5= d1;_TB6= i;_TB7= _check_fat_subscript(_TB5,sizeof(void*),_TB6);_TB8= (void**)_TB7;_TB9= *_TB8;_TBA= d2;_TBB= i;_TBC= _check_fat_subscript(_TBA,sizeof(void*),_TBB);_TBD= (void**)_TBC;_TBE= *_TBD;
({__typeof__(Cyc_CfFlowInfo_join_absRval(_TB3,_TB4,_TB9,_TBE))_T115=Cyc_CfFlowInfo_join_absRval(_TB3,_TB4,_TB9,_TBE);_T113[_TB2]= _T115;});_TL170: i= i + 1;goto _TL16E;_TL16D:;}_TA0= (void**)_T113;}_T9E= 
# 1024
_tag_fat(_TA0,sizeof(void*),_T112);}{struct _fat_ptr new_d=_T9E;
# 1033
_Bool change=(_Bool)0;{
size_t i=(size_t)0U;_TL174: _TBF= i;_TC0= d1;_TC1= _get_fat_size(_TC0,sizeof(void*));if(_TBF < _TC1)goto _TL172;else{goto _TL173;}
_TL172: _TC2= new_d;_TC3= i;_TC4= _check_fat_subscript(_TC2,sizeof(void*),_TC3);_TC5= (void**)_TC4;_TC6= *_TC5;_TC7= d1;_TC8= _TC7.curr;_TC9= (void**)_TC8;_TCA= _check_null(_TC9);_TCB= i;_TCC= _TCA[_TCB];if(_TC6==_TCC)goto _TL175;
change= (_Bool)1;goto _TL173;_TL175:
# 1034
 i= i + 1;goto _TL174;_TL173:;}_TCD= change;
# 1039
if(_TCD)goto _TL177;else{goto _TL179;}
_TL179: _TCE= is_union1;if(_TCE)goto _TL17A;else{goto _TL17C;}
_TL17C: _TCF= r1;return _TCF;_TL17A:
 new_d= d1;goto _TL178;
# 1044
_TL177: change= (_Bool)0;{
size_t i=(size_t)0U;_TL180: _TD0= i;_TD1= d1;_TD2= _get_fat_size(_TD1,sizeof(void*));if(_TD0 < _TD2)goto _TL17E;else{goto _TL17F;}
_TL17E: _TD3= new_d;_TD4= i;_TD5= _check_fat_subscript(_TD3,sizeof(void*),_TD4);_TD6= (void**)_TD5;_TD7= *_TD6;_TD8= d2;_TD9= i;_TDA= _check_fat_subscript(_TD8,sizeof(void*),_TD9);_TDB= (void**)_TDA;_TDC= *_TDB;if(_TD7==_TDC)goto _TL181;
change= (_Bool)1;goto _TL17F;_TL181:
# 1045
 i= i + 1;goto _TL180;_TL17F:;}_TDD= change;
# 1050
if(_TDD)goto _TL183;else{goto _TL185;}
_TL185: _TDE= is_union1;if(_TDE)goto _TL186;else{goto _TL188;}
_TL188: _TDF= r2;return _TDF;_TL186:
 new_d= d2;goto _TL184;_TL183: _TL184: _TL178:{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T112=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T112->tag= 6;
# 1057
_T112->f1.is_union= is_union1;if(field_no1!=field_no2)goto _TL189;_T112->f1.fieldnum= field_no1;goto _TL18A;_TL189: _T112->f1.fieldnum= - 1;_TL18A: _T112->f2= new_d;_TE0= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T112;}_TE1= (void*)_TE0;return _TE1;}}_TL169: goto _LL1F;_TL167: _LL1F: goto _LL0;}_LL0:;}_TE2= env;_TE3= _TE2->fenv;_TE4= env;_TE5= _TE4->d1;_TE6= r1;{
# 1063
enum Cyc_CfFlowInfo_InitLevel il1=Cyc_CfFlowInfo_initlevel(_TE3,_TE5,_TE6);_TE7= env;_TE8= _TE7->fenv;_TE9= env;_TEA= _TE9->d2;_TEB= r2;{
enum Cyc_CfFlowInfo_InitLevel il2=Cyc_CfFlowInfo_initlevel(_TE8,_TEA,_TEB);{struct _tuple13 _T105;
# 1066
_T105.f0= r1;_T105.f1= r2;_TEC= _T105;}{struct _tuple13 _T105=_TEC;_TED= _T105.f0;_TEE= (int*)_TED;_TEF= *_TEE;if(_TEF!=3)goto _TL18B;goto _LL43;_TL18B: _TF0= _T105.f1;_TF1= (int*)_TF0;_TF2= *_TF1;if(_TF2!=3)goto _TL18D;_LL43:{struct _tuple19 _T106;
# 1069
_T106.f0= il1;_T106.f1= il2;_TF3= _T106;}{struct _tuple19 _T106=_TF3;_TF4= _T106.f1;if(_TF4!=Cyc_CfFlowInfo_NoneIL)goto _TL18F;goto _LL4A;_TL18F: _TF5= _T106.f0;if(_TF5!=Cyc_CfFlowInfo_NoneIL)goto _TL191;_LL4A: _TF6= env;_TF7= _TF6->fenv;_TF8= _TF7->esc_none;
# 1072
return _TF8;_TL191: _TF9= env;_TFA= _TF9->fenv;_TFB= _TFA->esc_all;
# 1074
return _TFB;;}goto _TL18E;_TL18D:{struct _tuple19 _T106;
# 1078
_T106.f0= il1;_T106.f1= il2;_TFC= _T106;}{struct _tuple19 _T106=_TFC;_TFD= _T106.f1;if(_TFD!=Cyc_CfFlowInfo_NoneIL)goto _TL193;goto _LL51;_TL193: _TFE= _T106.f0;if(_TFE!=Cyc_CfFlowInfo_NoneIL)goto _TL195;_LL51: _TFF= env;_T100= _TFF->fenv;_T101= _T100->unknown_none;
# 1081
return _T101;_TL195: _T102= env;_T103= _T102->fenv;_T104= _T103->unknown_all;
# 1083
return _T104;;}_TL18E:;}}}}struct _tuple20{union Cyc_CfFlowInfo_FlowInfo f0;union Cyc_CfFlowInfo_FlowInfo f1;};static void*Cyc_CfFlowInfo_join_absRval_tryflow(struct Cyc_CfFlowInfo_JoinEnv*,void*,void*,void*);static void*Cyc_CfFlowInfo_join_absRval_tryflow__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return Cyc_CfFlowInfo_join_absRval_tryflow((struct Cyc_CfFlowInfo_JoinEnv*)a0,a1,a2,a3);}static const struct _CycFn Cyc_CfFlowInfo_join_absRval_tryflow__fn={(void(*)(void))Cyc_CfFlowInfo_join_absRval_tryflow__entry,(void(*)(void))Cyc_CfFlowInfo_join_absRval_tryflow};
# 1092
union Cyc_CfFlowInfo_FlowInfo Cyc_CfFlowInfo_join_tryflow(struct Cyc_CfFlowInfo_FlowEnv*fenv,union Cyc_CfFlowInfo_FlowInfo newflow,union Cyc_CfFlowInfo_FlowInfo oldflow){struct _tuple20 _T0;union Cyc_CfFlowInfo_FlowInfo _T1;struct _union_FlowInfo_BottomFL _T2;unsigned _T3;union Cyc_CfFlowInfo_FlowInfo _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct _union_FlowInfo_BottomFL _T6;unsigned _T7;union Cyc_CfFlowInfo_FlowInfo _T8;union Cyc_CfFlowInfo_FlowInfo _T9;struct _union_FlowInfo_ReachableFL _TA;union Cyc_CfFlowInfo_FlowInfo _TB;struct _union_FlowInfo_ReachableFL _TC;struct Cyc_Dict_Dict _TD;const struct Cyc_Dict_T*_TE;struct Cyc_Dict_Dict _TF;const struct Cyc_Dict_T*_T10;union Cyc_CfFlowInfo_FlowInfo _T11;_Bool _T12;union Cyc_CfFlowInfo_FlowInfo _T13;_Bool _T14;union Cyc_CfFlowInfo_FlowInfo _T15;struct Cyc_CfFlowInfo_JoinEnv _T16;struct Cyc_CfFlowInfo_EscPile*_T17;const struct _CycFn*_T18;struct Cyc_CfFlowInfo_JoinEnv*_T19;struct Cyc_CfFlowInfo_JoinEnv*_T1A;void*_T1B;struct Cyc_Dict_Dict _T1C;struct Cyc_Dict_Dict _T1D;struct Cyc_CfFlowInfo_FlowEnv*_T1E;struct Cyc_CfFlowInfo_JoinEnv _T1F;struct Cyc_CfFlowInfo_EscPile*_T20;struct Cyc_Dict_Dict _T21;struct Cyc_Dict_Dict _T22;union Cyc_CfFlowInfo_FlowInfo _T23;{struct _tuple20 _T24;
# 1097
_T24.f0= newflow;_T24.f1= oldflow;_T0= _T24;}{struct _tuple20 _T24=_T0;struct Cyc_Dict_Dict _T25;struct Cyc_Dict_Dict _T26;_T1= _T24.f0;_T2= _T1.BottomFL;_T3= _T2.tag;if(_T3!=1)goto _TL197;_T4= oldflow;
# 1099
return _T4;_TL197: _T5= _T24.f1;_T6= _T5.BottomFL;_T7= _T6.tag;if(_T7!=1)goto _TL199;_T8= newflow;
# 1101
return _T8;_TL199: _T9= _T24.f0;_TA= _T9.ReachableFL;_T26= _TA.val;_TB= _T24.f1;_TC= _TB.ReachableFL;_T25= _TC.val;{struct Cyc_Dict_Dict d1=_T26;struct Cyc_Dict_Dict d2=_T25;_TD= d1;_TE= _TD.t;_TF= d2;_T10= _TF.t;
# 1106
if(_TE!=_T10)goto _TL19B;_T11= newflow;
return _T11;_TL19B: _T12= 
Cyc_CfFlowInfo_flow_lessthan_approx(newflow,oldflow);if(!_T12)goto _TL19D;_T13= oldflow;
return _T13;_TL19D: _T14= 
Cyc_CfFlowInfo_flow_lessthan_approx(oldflow,newflow);if(!_T14)goto _TL19F;_T15= newflow;
return _T15;_TL19F:{struct Cyc_CfFlowInfo_JoinEnv _T27;
# 1113
_T27.fenv= fenv;{struct Cyc_CfFlowInfo_EscPile*_T28=_cycalloc(sizeof(struct Cyc_CfFlowInfo_EscPile));_T28->places= 0;_T17= (struct Cyc_CfFlowInfo_EscPile*)_T28;}_T27.pile= _T17;_T27.d1= d1;_T27.d2= d2;_T27.is_try_flow= (_Bool)1;_T16= _T27;}{struct Cyc_CfFlowInfo_JoinEnv env=_T16;_T18= & Cyc_CfFlowInfo_join_absRval_tryflow__fn;_T19= & env;_T1A= (struct Cyc_CfFlowInfo_JoinEnv*)_T19;_T1B= (void*)_T1A;_T1C= d1;_T1D= d2;{
struct Cyc_Dict_Dict outdict=Cyc_Dict_intersect_c(_T18,_T1B,_T1C,_T1D);_T1E= fenv;_T1F= env;_T20= _T1F.pile;_T21= outdict;_T22= 
# 1116
Cyc_CfFlowInfo_escape_these(_T1E,_T20,_T21);_T23= Cyc_CfFlowInfo_ReachableFL(_T22);return _T23;}}};}}static void*Cyc_CfFlowInfo_join_absRval(struct Cyc_CfFlowInfo_JoinEnv*,void*,void*,void*);static void*Cyc_CfFlowInfo_join_absRval__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return Cyc_CfFlowInfo_join_absRval((struct Cyc_CfFlowInfo_JoinEnv*)a0,a1,a2,a3);}static const struct _CycFn Cyc_CfFlowInfo_join_absRval__fn={(void(*)(void))Cyc_CfFlowInfo_join_absRval__entry,(void(*)(void))Cyc_CfFlowInfo_join_absRval};
# 1120
union Cyc_CfFlowInfo_FlowInfo Cyc_CfFlowInfo_join_flow(struct Cyc_CfFlowInfo_FlowEnv*fenv,union Cyc_CfFlowInfo_FlowInfo f1,union Cyc_CfFlowInfo_FlowInfo f2){struct _tuple20 _T0;union Cyc_CfFlowInfo_FlowInfo _T1;struct _union_FlowInfo_BottomFL _T2;unsigned _T3;union Cyc_CfFlowInfo_FlowInfo _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct _union_FlowInfo_BottomFL _T6;unsigned _T7;union Cyc_CfFlowInfo_FlowInfo _T8;union Cyc_CfFlowInfo_FlowInfo _T9;struct _union_FlowInfo_ReachableFL _TA;union Cyc_CfFlowInfo_FlowInfo _TB;struct _union_FlowInfo_ReachableFL _TC;struct Cyc_Dict_Dict _TD;const struct Cyc_Dict_T*_TE;struct Cyc_Dict_Dict _TF;const struct Cyc_Dict_T*_T10;union Cyc_CfFlowInfo_FlowInfo _T11;_Bool _T12;union Cyc_CfFlowInfo_FlowInfo _T13;_Bool _T14;union Cyc_CfFlowInfo_FlowInfo _T15;struct Cyc_CfFlowInfo_JoinEnv _T16;struct Cyc_CfFlowInfo_EscPile*_T17;const struct _CycFn*_T18;struct Cyc_CfFlowInfo_JoinEnv*_T19;struct Cyc_CfFlowInfo_JoinEnv*_T1A;void*_T1B;struct Cyc_Dict_Dict _T1C;struct Cyc_Dict_Dict _T1D;struct Cyc_CfFlowInfo_FlowEnv*_T1E;struct Cyc_CfFlowInfo_JoinEnv _T1F;struct Cyc_CfFlowInfo_EscPile*_T20;struct Cyc_Dict_Dict _T21;struct Cyc_Dict_Dict _T22;union Cyc_CfFlowInfo_FlowInfo _T23;{struct _tuple20 _T24;
# 1125
_T24.f0= f1;_T24.f1= f2;_T0= _T24;}{struct _tuple20 _T24=_T0;struct Cyc_Dict_Dict _T25;struct Cyc_Dict_Dict _T26;_T1= _T24.f0;_T2= _T1.BottomFL;_T3= _T2.tag;if(_T3!=1)goto _TL1A1;_T4= f2;
# 1127
return _T4;_TL1A1: _T5= _T24.f1;_T6= _T5.BottomFL;_T7= _T6.tag;if(_T7!=1)goto _TL1A3;_T8= f1;
# 1129
return _T8;_TL1A3: _T9= _T24.f0;_TA= _T9.ReachableFL;_T26= _TA.val;_TB= _T24.f1;_TC= _TB.ReachableFL;_T25= _TC.val;{struct Cyc_Dict_Dict d1=_T26;struct Cyc_Dict_Dict d2=_T25;_TD= d1;_TE= _TD.t;_TF= d2;_T10= _TF.t;
# 1134
if(_TE!=_T10)goto _TL1A5;_T11= f1;
return _T11;_TL1A5: _T12= 
Cyc_CfFlowInfo_flow_lessthan_approx(f1,f2);if(!_T12)goto _TL1A7;_T13= f2;
return _T13;_TL1A7: _T14= 
Cyc_CfFlowInfo_flow_lessthan_approx(f2,f1);if(!_T14)goto _TL1A9;_T15= f1;
return _T15;_TL1A9:{struct Cyc_CfFlowInfo_JoinEnv _T27;
# 1141
_T27.fenv= fenv;{struct Cyc_CfFlowInfo_EscPile*_T28=_cycalloc(sizeof(struct Cyc_CfFlowInfo_EscPile));_T28->places= 0;_T17= (struct Cyc_CfFlowInfo_EscPile*)_T28;}_T27.pile= _T17;_T27.d1= d1;_T27.d2= d2;_T27.is_try_flow= (_Bool)0;_T16= _T27;}{struct Cyc_CfFlowInfo_JoinEnv env=_T16;_T18= & Cyc_CfFlowInfo_join_absRval__fn;_T19= & env;_T1A= (struct Cyc_CfFlowInfo_JoinEnv*)_T19;_T1B= (void*)_T1A;_T1C= d1;_T1D= d2;{
struct Cyc_Dict_Dict outdict=Cyc_Dict_intersect_c(_T18,_T1B,_T1C,_T1D);_T1E= fenv;_T1F= env;_T20= _T1F.pile;_T21= outdict;_T22= 
# 1144
Cyc_CfFlowInfo_escape_these(_T1E,_T20,_T21);_T23= Cyc_CfFlowInfo_ReachableFL(_T22);return _T23;}}};}}struct _tuple21{union Cyc_CfFlowInfo_FlowInfo f0;void*f1;};struct _tuple22{union Cyc_CfFlowInfo_FlowInfo f0;union Cyc_CfFlowInfo_FlowInfo f1;union Cyc_CfFlowInfo_FlowInfo f2;};
# 1148
struct _tuple21 Cyc_CfFlowInfo_join_flow_and_rval(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct _tuple21 pr1,struct _tuple21 pr2){struct _tuple21 _T0;struct _tuple21 _T1;struct _tuple21 _T2;struct _tuple21 _T3;struct _tuple22 _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct _union_FlowInfo_BottomFL _T6;unsigned _T7;struct _tuple21 _T8;union Cyc_CfFlowInfo_FlowInfo _T9;struct _union_FlowInfo_BottomFL _TA;unsigned _TB;struct _tuple21 _TC;union Cyc_CfFlowInfo_FlowInfo _TD;struct _union_FlowInfo_ReachableFL _TE;unsigned _TF;union Cyc_CfFlowInfo_FlowInfo _T10;struct _union_FlowInfo_ReachableFL _T11;union Cyc_CfFlowInfo_FlowInfo _T12;struct _union_FlowInfo_ReachableFL _T13;union Cyc_CfFlowInfo_FlowInfo _T14;struct _union_FlowInfo_ReachableFL _T15;intptr_t _T16;void*_T17;void*_T18;void*_T19;_Bool _T1A;struct _tuple21 _T1B;intptr_t _T1C;void*_T1D;void*_T1E;void*_T1F;_Bool _T20;struct _tuple21 _T21;struct Cyc_CfFlowInfo_JoinEnv _T22;struct Cyc_CfFlowInfo_EscPile*_T23;struct Cyc_CfFlowInfo_JoinEnv*_T24;struct Cyc_CfFlowInfo_JoinEnv*_T25;intptr_t _T26;void*_T27;void*_T28;void*_T29;struct _tuple21 _T2A;struct Cyc_CfFlowInfo_FlowEnv*_T2B;struct Cyc_CfFlowInfo_JoinEnv _T2C;struct Cyc_CfFlowInfo_EscPile*_T2D;struct Cyc_Dict_Dict _T2E;struct Cyc_Dict_Dict _T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;void*_T32;union Cyc_CfFlowInfo_FlowInfo _T33;_T0= pr1;_T33= _T0.f0;_T1= pr1;_T32= _T1.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T33;void*r1=_T32;void*_T34;union Cyc_CfFlowInfo_FlowInfo _T35;_T2= pr2;_T35= _T2.f0;_T3= pr2;_T34= _T3.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T35;void*r2=_T34;
# 1154
union Cyc_CfFlowInfo_FlowInfo outflow=Cyc_CfFlowInfo_join_flow(fenv,f1,f2);{struct _tuple22 _T36;
# 1156
_T36.f0= f1;_T36.f1= f2;_T36.f2= outflow;_T4= _T36;}{struct _tuple22 _T36=_T4;struct Cyc_Dict_Dict _T37;struct Cyc_Dict_Dict _T38;struct Cyc_Dict_Dict _T39;_T5= _T36.f0;_T6= _T5.BottomFL;_T7= _T6.tag;if(_T7!=1)goto _TL1AB;{struct _tuple21 _T3A;
# 1158
_T3A.f0= outflow;_T3A.f1= r2;_T8= _T3A;}return _T8;_TL1AB: _T9= _T36.f1;_TA= _T9.BottomFL;_TB= _TA.tag;if(_TB!=1)goto _TL1AD;{struct _tuple21 _T3A;
# 1160
_T3A.f0= outflow;_T3A.f1= r1;_TC= _T3A;}return _TC;_TL1AD: _TD= _T36.f2;_TE= _TD.ReachableFL;_TF= _TE.tag;if(_TF!=2)goto _TL1AF;_T10= _T36.f0;_T11= _T10.ReachableFL;_T39= _T11.val;_T12= _T36.f1;_T13= _T12.ReachableFL;_T38= _T13.val;_T14= _T36.f2;_T15= _T14.ReachableFL;_T37= _T15.val;{struct Cyc_Dict_Dict d1=_T39;struct Cyc_Dict_Dict d2=_T38;struct Cyc_Dict_Dict outd=_T37;_T16= (intptr_t)0;_T17= (void*)_T16;_T18= r1;_T19= r2;_T1A= 
# 1163
Cyc_CfFlowInfo_absRval_lessthan_approx(_T17,_T18,_T19);if(!_T1A)goto _TL1B1;{struct _tuple21 _T3A;
_T3A.f0= outflow;_T3A.f1= r2;_T1B= _T3A;}return _T1B;_TL1B1: _T1C= (intptr_t)0;_T1D= (void*)_T1C;_T1E= r2;_T1F= r1;_T20= 
Cyc_CfFlowInfo_absRval_lessthan_approx(_T1D,_T1E,_T1F);if(!_T20)goto _TL1B3;{struct _tuple21 _T3A;
_T3A.f0= outflow;_T3A.f1= r1;_T21= _T3A;}return _T21;_TL1B3:{struct Cyc_CfFlowInfo_JoinEnv _T3A;
_T3A.fenv= fenv;{struct Cyc_CfFlowInfo_EscPile*_T3B=_cycalloc(sizeof(struct Cyc_CfFlowInfo_EscPile));_T3B->places= 0;_T23= (struct Cyc_CfFlowInfo_EscPile*)_T3B;}_T3A.pile= _T23;_T3A.d1= d1;_T3A.d2= d2;_T3A.is_try_flow= (_Bool)0;_T22= _T3A;}{struct Cyc_CfFlowInfo_JoinEnv env=_T22;_T24= & env;_T25= (struct Cyc_CfFlowInfo_JoinEnv*)_T24;_T26= (intptr_t)0;_T27= (void*)_T26;_T28= r1;_T29= r2;{
void*outr=Cyc_CfFlowInfo_join_absRval(_T25,_T27,_T28,_T29);{struct _tuple21 _T3A;_T2B= fenv;_T2C= env;_T2D= _T2C.pile;_T2E= outd;_T2F= 
Cyc_CfFlowInfo_escape_these(_T2B,_T2D,_T2E);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T2F))_T3B=Cyc_CfFlowInfo_ReachableFL(_T2F);_T3A.f0= _T3B;});_T3A.f1= outr;_T2A= _T3A;}return _T2A;}}}_TL1AF: _T30= 
# 1172
_tag_fat("join_flow_and_rval: BottomFL outflow",sizeof(char),37U);_T31= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T30,_T31);;}}}}
# 1177
static _Bool Cyc_CfFlowInfo_absRval_lessthan_approx(void*ignore,void*r1,void*r2){_Bool _T0;struct _tuple13 _T1;void*_T2;int*_T3;int _T4;void*_T5;int*_T6;int _T7;void*_T8;void*_T9;int _TA;_Bool _TB;void*_TC;int*_TD;int _TE;_Bool _TF;void*_T10;int*_T11;int _T12;void*_T13;int*_T14;int _T15;void*_T16;void*_T17;int _T18;int _T19;_Bool _T1A;void*_T1B;int*_T1C;int _T1D;_Bool _T1E;void*_T1F;int*_T20;int _T21;void*_T22;int*_T23;int _T24;void*_T25;void*_T26;_Bool _T27;void*_T28;int*_T29;int _T2A;_Bool _T2B;void*_T2C;int*_T2D;int _T2E;void*_T2F;int*_T30;unsigned _T31;void*_T32;struct Cyc_CfFlowInfo_UnionRInfo _T33;struct Cyc_CfFlowInfo_UnionRInfo _T34;void*_T35;struct Cyc_CfFlowInfo_UnionRInfo _T36;struct Cyc_CfFlowInfo_UnionRInfo _T37;_Bool _T38;_Bool _T39;struct _fat_ptr _T3A;unsigned char*_T3B;void**_T3C;struct _fat_ptr _T3D;unsigned char*_T3E;void**_T3F;_Bool _T40;size_t _T41;struct _fat_ptr _T42;size_t _T43;intptr_t _T44;void*_T45;struct _fat_ptr _T46;unsigned char*_T47;void**_T48;void**_T49;size_t _T4A;void*_T4B;struct _fat_ptr _T4C;size_t _T4D;unsigned char*_T4E;void**_T4F;void*_T50;_Bool _T51;_Bool _T52;_Bool _T53;void*_T54;int*_T55;unsigned _T56;_Bool _T57;void*_T58;int*_T59;int _T5A;void*_T5B;int*_T5C;int _T5D;_Bool _T5E;struct _tuple19 _T5F;enum Cyc_CfFlowInfo_InitLevel _T60;enum Cyc_CfFlowInfo_InitLevel _T61;_Bool _T62;_Bool _T63;
if(r1!=r2)goto _TL1B5;_T0= (_Bool)1;
return _T0;_TL1B5:{struct _tuple13 _T64;
# 1181
_T64.f0= r1;_T64.f1= r2;_T1= _T64;}{struct _tuple13 _T64=_T1;struct _fat_ptr _T65;int _T66;_Bool _T67;struct _fat_ptr _T68;int _T69;_Bool _T6A;void*_T6B;struct Cyc_Absyn_Vardecl*_T6C;void*_T6D;void*_T6E;_T2= _T64.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=8)goto _TL1B7;_T5= _T64.f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=8)goto _TL1B9;_T8= _T64.f0;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T6F=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T8;_T6E= _T6F->f1;_T6D= _T6F->f2;}_T9= _T64.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T6F=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T9;_T6C= _T6F->f1;_T6B= _T6F->f2;}{struct Cyc_Absyn_Vardecl*n1=_T6E;void*r1=_T6D;struct Cyc_Absyn_Vardecl*n2=_T6C;void*r2=_T6B;
# 1183
if(n1!=n2)goto _TL1BB;_TA= Cyc_CfFlowInfo_absRval_lessthan_approx(ignore,r1,r2);goto _TL1BC;_TL1BB: _TA= 0;_TL1BC: _TB= (_Bool)_TA;return _TB;}_TL1B9: goto _LL6;_TL1B7: _TC= _T64.f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=8)goto _TL1BD;_LL6: _TF= (_Bool)0;
# 1186
return _TF;_TL1BD: _T10= _T64.f0;_T11= (int*)_T10;_T12= *_T11;if(_T12!=4)goto _TL1BF;_T13= _T64.f1;_T14= (int*)_T13;_T15= *_T14;if(_T15!=4)goto _TL1C1;_T16= _T64.f0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T6F=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T16;_T6E= _T6F->f1;}_T17= _T64.f1;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T6F=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T17;_T6D= _T6F->f1;}{struct Cyc_CfFlowInfo_Place*p1=_T6E;struct Cyc_CfFlowInfo_Place*p2=_T6D;_T18= 
# 1188
Cyc_CfFlowInfo_place_cmp(p1,p2);_T19= _T18==0;_T1A= (_Bool)_T19;return _T1A;}_TL1C1: goto _LLC;_TL1BF: _T1B= _T64.f1;_T1C= (int*)_T1B;_T1D= *_T1C;if(_T1D!=4)goto _TL1C3;_LLC: _T1E= (_Bool)0;
# 1191
return _T1E;_TL1C3: _T1F= _T64.f0;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=5)goto _TL1C5;_T22= _T64.f1;_T23= (int*)_T22;_T24= *_T23;if(_T24!=5)goto _TL1C7;_T25= _T64.f0;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T6F=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T25;_T6E= _T6F->f1;}_T26= _T64.f1;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T6F=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T26;_T6D= _T6F->f1;}{void*r1=_T6E;void*r2=_T6D;_T27= 
# 1193
Cyc_CfFlowInfo_absRval_lessthan_approx(ignore,r1,r2);return _T27;}_TL1C7: goto _LL12;_TL1C5: _T28= _T64.f1;_T29= (int*)_T28;_T2A= *_T29;if(_T2A!=5)goto _TL1C9;_LL12: _T2B= (_Bool)0;
# 1196
return _T2B;_TL1C9: _T2C= _T64.f0;_T2D= (int*)_T2C;_T2E= *_T2D;if(_T2E!=6)goto _TL1CB;_T2F= _T64.f1;_T30= (int*)_T2F;_T31= *_T30;switch(_T31){case 6: _T32= _T64.f0;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T6F=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T32;_T33= _T6F->f1;_T6A= _T33.is_union;_T34= _T6F->f1;_T69= _T34.fieldnum;_T68= _T6F->f2;}_T35= _T64.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T6F=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T35;_T36= _T6F->f1;_T67= _T36.is_union;_T37= _T6F->f1;_T66= _T37.fieldnum;_T65= _T6F->f2;}{_Bool is_union1=_T6A;int fld1=_T69;struct _fat_ptr d1=_T68;_Bool is_union2=_T67;int fld2=_T66;struct _fat_ptr d2=_T65;_T38= is_union1;
# 1199
if(!_T38)goto _TL1CE;if(fld1==fld2)goto _TL1CE;_T39= (_Bool)0;
return _T39;_TL1CE: _T3A= d1;_T3B= _T3A.curr;_T3C= (void**)_T3B;_T3D= d2;_T3E= _T3D.curr;_T3F= (void**)_T3E;
if(_T3C!=_T3F)goto _TL1D0;_T40= (_Bool)1;
return _T40;_TL1D0:{
size_t i=(size_t)0U;_TL1D5: _T41= i;_T42= d1;_T43= _get_fat_size(_T42,sizeof(void*));if(_T41 < _T43)goto _TL1D3;else{goto _TL1D4;}
_TL1D3: _T44= (intptr_t)0;_T45= (void*)_T44;_T46= d1;_T47= _T46.curr;_T48= (void**)_T47;_T49= _check_null(_T48);_T4A= i;_T4B= _T49[_T4A];_T4C= d2;_T4D= i;_T4E= _check_fat_subscript(_T4C,sizeof(void*),_T4D);_T4F= (void**)_T4E;_T50= *_T4F;_T51= Cyc_CfFlowInfo_absRval_lessthan_approx(_T45,_T4B,_T50);if(_T51)goto _TL1D6;else{goto _TL1D8;}
_TL1D8: _T52= (_Bool)0;return _T52;_TL1D6:
# 1203
 i= i + 1;goto _TL1D5;_TL1D4:;}_T53= (_Bool)1;
# 1206
return _T53;}case 0: goto _LL15;case 1: goto _LL17;default: goto _LL1D;}goto _TL1CC;_TL1CB: _T54= _T64.f1;_T55= (int*)_T54;_T56= *_T55;switch(_T56){case 0: _LL15: goto _LL18;case 1: _LL17: _LL18: _T57= (_Bool)0;
# 1209
return _T57;default: _T58= _T64.f0;_T59= (int*)_T58;_T5A= *_T59;if(_T5A!=3)goto _TL1DA;_T5B= _T64.f1;_T5C= (int*)_T5B;_T5D= *_T5C;if(_T5D!=3)goto _TL1DC;goto _LL0;_TL1DC: _T5E= (_Bool)0;
# 1213
return _T5E;_TL1DA: _LL1D: goto _LL0;}_TL1CC: _LL0:;}{struct _tuple19 _T64;
# 1222
({__typeof__(Cyc_CfFlowInfo_initlevel_approx(r1))_T65=Cyc_CfFlowInfo_initlevel_approx(r1);_T64.f0= _T65;});({__typeof__(Cyc_CfFlowInfo_initlevel_approx(r2))_T65=Cyc_CfFlowInfo_initlevel_approx(r2);_T64.f1= _T65;});_T5F= _T64;}{struct _tuple19 _T64=_T5F;_T60= _T64.f0;if(_T60!=Cyc_CfFlowInfo_AllIL)goto _TL1DE;goto _LL23;_TL1DE: _T61= _T64.f1;if(_T61!=Cyc_CfFlowInfo_NoneIL)goto _TL1E0;_LL23: _T62= (_Bool)1;
# 1225
return _T62;_TL1E0: _T63= (_Bool)0;
# 1227
return _T63;;}}static _Bool Cyc_CfFlowInfo_absRval_lessthan_approx(void*,void*,void*);static void*Cyc_CfFlowInfo_absRval_lessthan_approx__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_CfFlowInfo_absRval_lessthan_approx(a0,a1,a2));}static const struct _CycFn Cyc_CfFlowInfo_absRval_lessthan_approx__fn={(void(*)(void))Cyc_CfFlowInfo_absRval_lessthan_approx__entry,(void(*)(void))Cyc_CfFlowInfo_absRval_lessthan_approx};
# 1236
_Bool Cyc_CfFlowInfo_flow_lessthan_approx(union Cyc_CfFlowInfo_FlowInfo f1,union Cyc_CfFlowInfo_FlowInfo f2){struct _tuple20 _T0;union Cyc_CfFlowInfo_FlowInfo _T1;struct _union_FlowInfo_BottomFL _T2;unsigned _T3;_Bool _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct _union_FlowInfo_BottomFL _T6;unsigned _T7;_Bool _T8;union Cyc_CfFlowInfo_FlowInfo _T9;struct _union_FlowInfo_ReachableFL _TA;union Cyc_CfFlowInfo_FlowInfo _TB;struct _union_FlowInfo_ReachableFL _TC;struct Cyc_Dict_Dict _TD;const struct Cyc_Dict_T*_TE;struct Cyc_Dict_Dict _TF;const struct Cyc_Dict_T*_T10;_Bool _T11;const struct _CycFn*_T12;struct Cyc_Dict_Dict _T13;struct Cyc_Dict_Dict _T14;_Bool _T15;{struct _tuple20 _T16;
# 1241
_T16.f0= f1;_T16.f1= f2;_T0= _T16;}{struct _tuple20 _T16=_T0;struct Cyc_Dict_Dict _T17;struct Cyc_Dict_Dict _T18;_T1= _T16.f0;_T2= _T1.BottomFL;_T3= _T2.tag;if(_T3!=1)goto _TL1E2;_T4= (_Bool)1;
# 1243
return _T4;_TL1E2: _T5= _T16.f1;_T6= _T5.BottomFL;_T7= _T6.tag;if(_T7!=1)goto _TL1E4;_T8= (_Bool)0;
# 1245
return _T8;_TL1E4: _T9= _T16.f0;_TA= _T9.ReachableFL;_T18= _TA.val;_TB= _T16.f1;_TC= _TB.ReachableFL;_T17= _TC.val;{struct Cyc_Dict_Dict d1=_T18;struct Cyc_Dict_Dict d2=_T17;_TD= d1;_TE= _TD.t;_TF= d2;_T10= _TF.t;
# 1247
if(_TE!=_T10)goto _TL1E6;_T11= (_Bool)1;
return _T11;_TL1E6: _T12= & Cyc_CfFlowInfo_absRval_lessthan_approx__fn;_T13= d1;_T14= d2;_T15= 
Cyc_Dict_forall_intersect(_T12,_T13,_T14);return _T15;};}}struct _tuple23{void*f0;struct Cyc_List_List*f1;};
# 1253
struct _tuple23 Cyc_CfFlowInfo_unname_rval(void*rv){_Bool _T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_List_List*_T5;struct _tuple23 _T6;
# 1255
struct Cyc_List_List*names=0;
# 1257
_TL1E8: _T0= (_Bool)1;if(_T0)goto _TL1E9;else{goto _TL1EA;}
_TL1E9:{void*_T7;struct Cyc_Absyn_Vardecl*_T8;_T1= rv;_T2= (int*)_T1;_T3= *_T2;if(_T3!=8)goto _TL1EB;_T4= rv;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T9=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T4;_T8= _T9->f1;_T7= _T9->f2;}{struct Cyc_Absyn_Vardecl*vd=_T8;void*rv2=_T7;{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));
# 1260
_T9->hd= vd;_T9->tl= names;_T5= (struct Cyc_List_List*)_T9;}names= _T5;
rv= rv2;goto _LL0;}_TL1EB:{struct _tuple23 _T9;
# 1264
_T9.f0= rv;_T9.f1= names;_T6= _T9;}return _T6;_LL0:;}goto _TL1E8;_TL1EA:;}
# 1268
void Cyc_CfFlowInfo_print_initlevel(enum Cyc_CfFlowInfo_InitLevel il){enum Cyc_CfFlowInfo_InitLevel _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc___cycFILE*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;_T0= il;if(_T0!=Cyc_CfFlowInfo_NoneIL)goto _TL1ED;_T1= Cyc_stderr;_T2= 
# 1271
_tag_fat("uninitialized",sizeof(char),14U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1,_T2,_T3);goto _LL0;_TL1ED: _T4= Cyc_stderr;_T5= 
# 1274
_tag_fat("all-initialized",sizeof(char),16U);_T6= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4,_T5,_T6);goto _LL0;_LL0:;}
# 1279
void Cyc_CfFlowInfo_print_root(void*root){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_String_pa_PrintArg_struct _T4;struct Cyc_Absyn_Vardecl*_T5;struct _tuple0*_T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;void*_TA;struct Cyc_String_pa_PrintArg_struct _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc___cycFILE*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_Absyn_Exp*_T13;void*_T14;_T0= root;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= root;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T15=(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T3;_T14= _T15->f1;}{struct Cyc_Absyn_Vardecl*vd=_T14;{struct Cyc_String_pa_PrintArg_struct _T15;_T15.tag= 0;_T5= vd;_T6= _T5->name;
# 1282
({__typeof__(Cyc_Absynpp_qvar2string(_T6))_T16=Cyc_Absynpp_qvar2string(_T6);_T15.f1= _T16;});_T4= _T15;}{struct Cyc_String_pa_PrintArg_struct _T15=_T4;void*_T16[1];_T16[0]= & _T15;_T7= Cyc_stderr;_T8= _tag_fat("Root(%s)",sizeof(char),9U);_T9= _tag_fat(_T16,sizeof(void*),1);Cyc_fprintf(_T7,_T8,_T9);}goto _LL0;}case 1: _TA= root;{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T15=(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_TA;_T13= _T15->f1;_T14= _T15->f2;}{struct Cyc_Absyn_Exp*e=_T13;void*t=_T14;{struct Cyc_String_pa_PrintArg_struct _T15;_T15.tag= 0;
# 1285
({__typeof__(Cyc_Absynpp_exp2string(e))_T16=Cyc_Absynpp_exp2string(e);_T15.f1= _T16;});_TB= _T15;}{struct Cyc_String_pa_PrintArg_struct _T15=_TB;{struct Cyc_String_pa_PrintArg_struct _T16;_T16.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(t))_T17=Cyc_Absynpp_typ2string(t);_T16.f1= _T17;});_TC= _T16;}{struct Cyc_String_pa_PrintArg_struct _T16=_TC;void*_T17[2];_T17[0]= & _T15;_T17[1]= & _T16;_TD= Cyc_stderr;_TE= _tag_fat("MallocPt(%s,%s)",sizeof(char),16U);_TF= _tag_fat(_T17,sizeof(void*),2);Cyc_fprintf(_TD,_TE,_TF);}}goto _LL0;}default: _T10= Cyc_stderr;_T11= 
# 1288
_tag_fat("InitParam(_,_)",sizeof(char),15U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T10,_T11,_T12);goto _LL0;}_LL0:;}
# 1293
void Cyc_CfFlowInfo_print_path(struct Cyc_List_List*p){struct Cyc_List_List*_T0;int*_T1;int _T2;struct Cyc_Int_pa_PrintArg_struct _T3;struct Cyc___cycFILE*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;int*_TB;int _TC;struct Cyc_List_List*_TD;struct Cyc_Int_pa_PrintArg_struct _TE;struct Cyc___cycFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc___cycFILE*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_List_List*_T15;struct Cyc___cycFILE*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;{
struct Cyc_List_List*x=p;_TL1F3: if(x!=0)goto _TL1F1;else{goto _TL1F2;}
_TL1F1: _T0= x;{void*_T19=_T0->hd;int _T1A;_T1= (int*)_T19;_T2= *_T1;if(_T2!=0)goto _TL1F4;{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T1B=(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_T19;_T1A= _T1B->f1;}{int i=_T1A;{struct Cyc_Int_pa_PrintArg_struct _T1B;_T1B.tag= 1;
# 1297
_T1B.f1= i;_T3= _T1B;}{struct Cyc_Int_pa_PrintArg_struct _T1B=_T3;void*_T1C[1];_T1C[0]= & _T1B;_T4= Cyc_stderr;_T5= _tag_fat(".%d",sizeof(char),4U);_T6= _tag_fat(_T1C,sizeof(void*),1);Cyc_fprintf(_T4,_T5,_T6);}goto _LL0;}_TL1F4: _T7= x;_T8= _T7->tl;
# 1300
if(_T8==0)goto _TL1F6;_T9= x;_TA= _T9->tl;{
void*_T1B=_TA->hd;int _T1C;_TB= (int*)_T1B;_TC= *_TB;if(_TC!=0)goto _TL1F8;{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T1D=(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_T1B;_T1C= _T1D->f1;}{int i=_T1C;_TD= x;
# 1303
x= _TD->tl;{struct Cyc_Int_pa_PrintArg_struct _T1D;_T1D.tag= 1;
_T1D.f1= i;_TE= _T1D;}{struct Cyc_Int_pa_PrintArg_struct _T1D=_TE;void*_T1E[1];_T1E[0]= & _T1D;_TF= Cyc_stderr;_T10= _tag_fat("->%d",sizeof(char),5U);_T11= _tag_fat(_T1E,sizeof(void*),1);Cyc_fprintf(_TF,_T10,_T11);}goto _TL1F0;}_TL1F8: goto _LL5;_LL5:;}goto _TL1F7;_TL1F6: _TL1F7: _T12= Cyc_stderr;_T13= 
# 1310
_tag_fat("*",sizeof(char),2U);_T14= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T12,_T13,_T14);_LL0:;}_TL1F0: _T15= 
# 1294
_check_null(x);x= _T15->tl;goto _TL1F3;_TL1F2:;}_T16= Cyc_stderr;_T17= 
# 1312
_tag_fat(" ",sizeof(char),2U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T16,_T17,_T18);}
# 1315
void Cyc_CfFlowInfo_print_place(struct Cyc_CfFlowInfo_Place*p){struct Cyc_CfFlowInfo_Place*_T0;void*_T1;struct Cyc_CfFlowInfo_Place*_T2;struct Cyc_List_List*_T3;_T0= p;_T1= _T0->root;
Cyc_CfFlowInfo_print_root(_T1);_T2= p;_T3= _T2->path;
Cyc_CfFlowInfo_print_path(_T3);}
# 1320
void Cyc_CfFlowInfo_print_list(struct Cyc_List_List*x,const struct _CycFn*pr){_Bool _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;void(*_T4)(void);void(*_T5)(const struct _CycFn*self,void*);struct Cyc_List_List*_T6;void*_T7;struct Cyc_List_List*_T8;struct Cyc___cycFILE*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;
_Bool first=(_Bool)1;
# 1323
_TL1FA: if(x!=0)goto _TL1FB;else{goto _TL1FC;}
_TL1FB: _T0= first;if(_T0)goto _TL1FD;else{goto _TL1FF;}
_TL1FF: _T1= Cyc_stderr;_T2= _tag_fat(", ",sizeof(char),3U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1,_T2,_T3);
first= (_Bool)0;goto _TL1FE;_TL1FD: _TL1FE:{const struct _CycFn*_TC=pr;_T4= _TC->call;_T5= (void(*)(const struct _CycFn*self,void*))_T4;_T6= x;_T7= _T6->hd;_T5(_TC,_T7);}_T8= x;
# 1329
x= _T8->tl;goto _TL1FA;_TL1FC: _T9= Cyc_stderr;_TA= 
# 1331
_tag_fat("\n",sizeof(char),2U);_TB= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T9,_TA,_TB);}
# 1334
void Cyc_CfFlowInfo_print_absrval(void*rval){void*_T0;int*_T1;unsigned _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;void*_T9;struct Cyc___cycFILE*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc___cycFILE*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;void*_T10;struct Cyc___cycFILE*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct Cyc___cycFILE*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;void*_T17;struct Cyc___cycFILE*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc___cycFILE*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;void*_T1E;struct Cyc___cycFILE*_T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct Cyc___cycFILE*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;void*_T25;struct Cyc_CfFlowInfo_UnionRInfo _T26;struct Cyc_CfFlowInfo_UnionRInfo _T27;_Bool _T28;struct Cyc___cycFILE*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;int _T2C;int _T2D;struct Cyc_Int_pa_PrintArg_struct _T2E;struct Cyc___cycFILE*_T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct Cyc___cycFILE*_T32;struct _fat_ptr _T33;struct _fat_ptr _T34;size_t _T35;struct _fat_ptr _T36;size_t _T37;struct _fat_ptr _T38;unsigned char*_T39;void**_T3A;void**_T3B;size_t _T3C;void*_T3D;size_t _T3E;size_t _T3F;size_t _T40;struct _fat_ptr _T41;size_t _T42;struct Cyc___cycFILE*_T43;struct _fat_ptr _T44;struct _fat_ptr _T45;struct Cyc___cycFILE*_T46;struct _fat_ptr _T47;struct _fat_ptr _T48;void*_T49;struct Cyc_String_pa_PrintArg_struct _T4A;struct Cyc_Int_pa_PrintArg_struct _T4B;struct Cyc___cycFILE*_T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;struct Cyc_String_pa_PrintArg_struct _T4F;_Bool _T50;struct Cyc___cycFILE*_T51;struct _fat_ptr _T52;struct _fat_ptr _T53;void*_T54;struct Cyc_String_pa_PrintArg_struct _T55;struct Cyc_Absyn_Vardecl*_T56;struct _tuple0*_T57;struct Cyc___cycFILE*_T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;struct Cyc___cycFILE*_T5B;struct _fat_ptr _T5C;struct _fat_ptr _T5D;struct Cyc_Absyn_Vardecl*_T5E;void*_T5F;struct _fat_ptr _T60;int _T61;_Bool _T62;void*_T63;enum Cyc_CfFlowInfo_InitLevel _T64;_T0= rval;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= Cyc_stderr;_T4= 
# 1337
_tag_fat("Zero",sizeof(char),5U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _LL0;case 1: _T6= Cyc_stderr;_T7= 
# 1341
_tag_fat("NotZeroAll",sizeof(char),11U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);goto _LL0;case 2: _T9= rval;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T65=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T9;_T64= _T65->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T64;_TA= Cyc_stderr;_TB= 
# 1345
_tag_fat("Unknown(",sizeof(char),9U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TA,_TB,_TC);
Cyc_CfFlowInfo_print_initlevel(il);_TD= Cyc_stderr;_TE= 
_tag_fat(")",sizeof(char),2U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TD,_TE,_TF);goto _LL0;}case 3: _T10= rval;{struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_T65=(struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*)_T10;_T64= _T65->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T64;_T11= Cyc_stderr;_T12= 
# 1351
_tag_fat("Esc(",sizeof(char),5U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T11,_T12,_T13);
Cyc_CfFlowInfo_print_initlevel(il);_T14= Cyc_stderr;_T15= 
_tag_fat(")",sizeof(char),2U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T14,_T15,_T16);goto _LL0;}case 4: _T17= rval;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T65=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T17;_T63= _T65->f1;}{struct Cyc_CfFlowInfo_Place*p=_T63;_T18= Cyc_stderr;_T19= 
# 1357
_tag_fat("AddrOf(",sizeof(char),8U);_T1A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T18,_T19,_T1A);
Cyc_CfFlowInfo_print_place(p);_T1B= Cyc_stderr;_T1C= 
_tag_fat(")",sizeof(char),2U);_T1D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1B,_T1C,_T1D);goto _LL0;}case 5: _T1E= rval;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T65=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T1E;_T63= _T65->f1;}{void*r=_T63;_T1F= Cyc_stderr;_T20= 
# 1363
_tag_fat("UniquePtr(",sizeof(char),11U);_T21= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1F,_T20,_T21);
Cyc_CfFlowInfo_print_absrval(r);_T22= Cyc_stderr;_T23= 
_tag_fat(")",sizeof(char),2U);_T24= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T22,_T23,_T24);goto _LL0;}case 6: _T25= rval;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T65=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T25;_T26= _T65->f1;_T62= _T26.is_union;_T27= _T65->f1;_T61= _T27.fieldnum;_T60= _T65->f2;}{_Bool is_union=_T62;int f=_T61;struct _fat_ptr d=_T60;_T28= is_union;
# 1369
if(!_T28)goto _TL201;_T29= Cyc_stderr;_T2A= 
_tag_fat("AggrUnion{",sizeof(char),11U);_T2B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T29,_T2A,_T2B);_T2C= f;_T2D= - 1;
if(_T2C==_T2D)goto _TL203;{struct Cyc_Int_pa_PrintArg_struct _T65;_T65.tag= 1;
_T65.f1= f;_T2E= _T65;}{struct Cyc_Int_pa_PrintArg_struct _T65=_T2E;void*_T66[1];_T66[0]= & _T65;_T2F= Cyc_stderr;_T30= _tag_fat("tag == %d;",sizeof(char),11U);_T31= _tag_fat(_T66,sizeof(void*),1);Cyc_fprintf(_T2F,_T30,_T31);}goto _TL204;_TL203: _TL204: goto _TL202;
# 1374
_TL201: _T32= Cyc_stderr;_T33= _tag_fat("AggrStruct{",sizeof(char),12U);_T34= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T32,_T33,_T34);_TL202:{
# 1376
size_t i=(size_t)0U;_TL208: _T35= i;_T36= d;_T37= _get_fat_size(_T36,sizeof(void*));if(_T35 < _T37)goto _TL206;else{goto _TL207;}
_TL206: _T38= d;_T39= _T38.curr;_T3A= (void**)_T39;_T3B= _check_null(_T3A);_T3C= i;_T3D= _T3B[_T3C];Cyc_CfFlowInfo_print_absrval(_T3D);_T3E= i;_T3F= (size_t)1;_T40= _T3E + _T3F;_T41= d;_T42= 
_get_fat_size(_T41,sizeof(void*));if(_T40 >= _T42)goto _TL209;_T43= Cyc_stderr;_T44= 
_tag_fat(",",sizeof(char),2U);_T45= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T43,_T44,_T45);goto _TL20A;_TL209: _TL20A:
# 1376
 i= i + 1;goto _TL208;_TL207:;}_T46= Cyc_stderr;_T47= 
# 1382
_tag_fat("}",sizeof(char),2U);_T48= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T46,_T47,_T48);goto _LL0;}case 7: _T49= rval;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T65=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T49;_T63= _T65->f1;_T61= _T65->f2;_T5F= _T65->f3;_T62= _T65->f4;}{struct Cyc_Absyn_Exp*e=_T63;int i=_T61;void*r=_T5F;_Bool l=_T62;{struct Cyc_String_pa_PrintArg_struct _T65;_T65.tag= 0;
# 1386
({__typeof__(Cyc_Absynpp_exp2string(e))_T66=Cyc_Absynpp_exp2string(e);_T65.f1= _T66;});_T4A= _T65;}{struct Cyc_String_pa_PrintArg_struct _T65=_T4A;{struct Cyc_Int_pa_PrintArg_struct _T66;_T66.tag= 1;_T66.f1= i;_T4B= _T66;}{struct Cyc_Int_pa_PrintArg_struct _T66=_T4B;void*_T67[2];_T67[0]= & _T65;_T67[1]= & _T66;_T4C= Cyc_stderr;_T4D= _tag_fat("[Consumed(%s,%d,",sizeof(char),17U);_T4E= _tag_fat(_T67,sizeof(void*),2);Cyc_fprintf(_T4C,_T4D,_T4E);}}
Cyc_CfFlowInfo_print_absrval(r);{struct Cyc_String_pa_PrintArg_struct _T65;_T65.tag= 0;_T50= l;
if(!_T50)goto _TL20B;({__typeof__(_tag_fat("local",sizeof(char),6U))_T66=_tag_fat("local",sizeof(char),6U);_T65.f1= _T66;});goto _TL20C;_TL20B:({__typeof__(_tag_fat("",sizeof(char),1U))_T66=_tag_fat("",sizeof(char),1U);_T65.f1= _T66;});_TL20C: _T4F= _T65;}{struct Cyc_String_pa_PrintArg_struct _T65=_T4F;void*_T66[1];_T66[0]= & _T65;_T51= Cyc_stderr;_T52= _tag_fat(",%s)]",sizeof(char),6U);_T53= _tag_fat(_T66,sizeof(void*),1);Cyc_fprintf(_T51,_T52,_T53);}goto _LL0;}default: _T54= rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T65=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T54;_T5E= _T65->f1;_T63= _T65->f2;}{struct Cyc_Absyn_Vardecl*n=_T5E;void*r=_T63;{struct Cyc_String_pa_PrintArg_struct _T65;_T65.tag= 0;_T56= n;_T57= _T56->name;
# 1392
({__typeof__(Cyc_Absynpp_qvar2string(_T57))_T66=Cyc_Absynpp_qvar2string(_T57);_T65.f1= _T66;});_T55= _T65;}{struct Cyc_String_pa_PrintArg_struct _T65=_T55;void*_T66[1];_T66[0]= & _T65;_T58= Cyc_stderr;_T59= _tag_fat("[NamedLocation(%s,",sizeof(char),19U);_T5A= _tag_fat(_T66,sizeof(void*),1);Cyc_fprintf(_T58,_T59,_T5A);}
Cyc_CfFlowInfo_print_absrval(r);_T5B= Cyc_stderr;_T5C= 
_tag_fat(")]",sizeof(char),3U);_T5D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5B,_T5C,_T5D);goto _LL0;}}_LL0:;}
# 1399
static void Cyc_CfFlowInfo_print_flow_mapping(void*root,void*rval){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;_T0= Cyc_stderr;_T1= 
_tag_fat("    ",sizeof(char),5U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);
Cyc_CfFlowInfo_print_root(root);_T3= Cyc_stderr;_T4= 
_tag_fat(" --> ",sizeof(char),6U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);
Cyc_CfFlowInfo_print_absrval(rval);_T6= Cyc_stderr;_T7= 
_tag_fat("\n",sizeof(char),2U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);}static void Cyc_CfFlowInfo_print_flow_mapping(void*,void*);static void Cyc_CfFlowInfo_print_flow_mapping__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_CfFlowInfo_print_flow_mapping(a0,a1);}static const struct _CycFn Cyc_CfFlowInfo_print_flow_mapping__fn={(void(*)(void))Cyc_CfFlowInfo_print_flow_mapping__entry,(void(*)(void))Cyc_CfFlowInfo_print_flow_mapping};
# 1407
void Cyc_CfFlowInfo_print_flowdict(struct Cyc_Dict_Dict d){const struct _CycFn*_T0;struct Cyc_Dict_Dict _T1;_T0= & Cyc_CfFlowInfo_print_flow_mapping__fn;_T1= d;Cyc_Dict_iter(_T0,_T1);}
# 1409
void Cyc_CfFlowInfo_print_flow(union Cyc_CfFlowInfo_FlowInfo f){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;union Cyc_CfFlowInfo_FlowInfo _T6;struct _union_FlowInfo_ReachableFL _T7;struct Cyc___cycFILE*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_Dict_Dict _TE;_T0= f;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL20D;_T3= Cyc_stderr;_T4= 
# 1412
_tag_fat("  BottomFL\n",sizeof(char),12U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _LL0;_TL20D: _T6= f;_T7= _T6.ReachableFL;_TE= _T7.val;{struct Cyc_Dict_Dict fd=_TE;_T8= Cyc_stderr;_T9= 
# 1415
_tag_fat("  ReachableFL:\n",sizeof(char),16U);_TA= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T8,_T9,_TA);
Cyc_CfFlowInfo_print_flowdict(fd);_TB= Cyc_stderr;_TC= 
_tag_fat("\n",sizeof(char),2U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TB,_TC,_TD);goto _LL0;}_LL0:;}
