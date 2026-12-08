#include <cyc_include.h>

# 138 "./cyclone/library/std/core.h"
 int Cyc_Core_ptrcmp(void*,void*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Vardecl;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 178
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U,Cyc_Absyn_IntPtr_sz =6U,Cyc_Absyn_Bool_sz =7U,Cyc_Absyn_Size_sz =8U};
# 191
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 617 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};
# 1087
void*Cyc_Absyn_compress(void*);
# 1108
extern void*Cyc_Absyn_sint_type;
# 1265
struct Cyc_Absyn_Exp*Cyc_Absyn_valueof_exp(void*,unsigned);struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 97 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_prim2string(enum Cyc_Absyn_Primop);struct Cyc_Hashtable_Table;
# 50 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_rcreate(struct _RegionHandle*,int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);struct Cyc_Set_Set;
# 50 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_empty(const struct _CycFn*);
# 62
extern struct Cyc_List_List*Cyc_Set_to_list(struct Cyc_Set_Set*);
# 64
extern struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*,void*);
# 83
extern struct Cyc_Set_Set*Cyc_Set_diff(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 101
extern _Bool Cyc_Set_member(struct Cyc_Set_Set*,void*);
# 119
extern void*Cyc_Set_fold_c(const struct _CycFn*,void*,struct Cyc_Set_Set*,void*);struct Cyc_AssnDef_Uint_AssnDef_Term_struct{int tag;unsigned f1;void*f2;};struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Vardecl*f1;int f2;void*f3;};struct Cyc_AssnDef_Unop_AssnDef_Term_struct{int tag;enum Cyc_Absyn_Primop f1;void*f2;void*f3;};struct Cyc_AssnDef_Binop_AssnDef_Term_struct{int tag;enum Cyc_Absyn_Primop f1;void*f2;void*f3;void*f4;};struct Cyc_AssnDef_Cast_AssnDef_Term_struct{int tag;void*f1;void*f2;};struct Cyc_AssnDef_Select_AssnDef_Term_struct{int tag;void*f1;void*f2;void*f3;};struct Cyc_AssnDef_Update_AssnDef_Term_struct{int tag;void*f1;void*f2;void*f3;};struct Cyc_AssnDef_Aggr_AssnDef_Term_struct{int tag;_Bool f1;unsigned f2;struct Cyc_List_List*f3;void*f4;};struct Cyc_AssnDef_Proj_AssnDef_Term_struct{int tag;void*f1;unsigned f2;void*f3;};struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct{int tag;void*f1;unsigned f2;void*f3;};struct Cyc_AssnDef_Addr_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Vardecl*f1;void*f2;void*f3;};struct Cyc_AssnDef_Alloc_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Exp*f1;int f2;void*f3;void*f4;void*f5;};struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct{int tag;void*f1;unsigned f2;void*f3;};struct Cyc_AssnDef_Offseti_AssnDef_Term_struct{int tag;void*f1;void*f2;void*f3;};struct Cyc_AssnDef_Tagof_AssnDef_Term_struct{int tag;void*f1;};
# 144 "cyclone/library/compiler/assndef.h"
extern int Cyc_AssnDef_termcmp(void*,void*);
extern int Cyc_AssnDef_termhash(void*);
extern unsigned Cyc_AssnDef_term_size(struct Cyc_Session_Session*,void*);
extern struct _fat_ptr Cyc_AssnDef_term2string(struct Cyc_Session_Session*,void*);
# 161
extern void*Cyc_AssnDef_zero (void);
# 165
extern void*Cyc_AssnDef_uint(struct Cyc_Session_Session*,unsigned);
extern void*Cyc_AssnDef_cnst(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
extern void*Cyc_AssnDef_select(struct Cyc_Session_Session*,void*,void*,void*);
extern void*Cyc_AssnDef_update(struct Cyc_Session_Session*,void*,void*,void*);
# 171
extern void*Cyc_AssnDef_binop(struct Cyc_Session_Session*,enum Cyc_Absyn_Primop,void*,void*,void*);
# 175
extern void*Cyc_AssnDef_tagof_tm(struct Cyc_Session_Session*,void*);
extern void*Cyc_AssnDef_proj(struct Cyc_Session_Session*,void*,unsigned,void*);
extern void*Cyc_AssnDef_aggr_update(struct Cyc_Session_Session*,void*,unsigned,void*);
# 186
extern void*Cyc_AssnDef_numelts_term(struct Cyc_Session_Session*,void*);
# 188
extern void*Cyc_AssnDef_minus(struct Cyc_Session_Session*,void*,void*,void*);
# 194
extern void*Cyc_AssnDef_fresh_var(struct Cyc_Session_Session*,struct Cyc_Absyn_Vardecl*,void*);
# 210
extern void*Cyc_AssnDef_get_term_type(void*);
# 213
extern _Bool Cyc_AssnDef_fits_32_bits(void*);
# 217
extern int Cyc_AssnDef_int_rank(void*);
# 231
enum Cyc_AssnDef_Primreln{Cyc_AssnDef_Eq =0U,Cyc_AssnDef_Neq =1U,Cyc_AssnDef_SLt =2U,Cyc_AssnDef_SLte =3U,Cyc_AssnDef_ULt =4U,Cyc_AssnDef_ULte =5U};struct Cyc_AssnDef_True_AssnDef_Assn_struct{int tag;};struct Cyc_AssnDef_Prim_AssnDef_Assn_struct{int tag;void*f1;enum Cyc_AssnDef_Primreln f2;void*f3;};struct Cyc_AssnDef_And_AssnDef_Assn_struct{int tag;void*f1;void*f2;};struct Cyc_AssnDef_Or_AssnDef_Assn_struct{int tag;void*f1;void*f2;};
# 251
int Cyc_AssnDef_assncmp(void*,void*);
# 253
extern struct _fat_ptr Cyc_AssnDef_assn2dag(struct Cyc_Session_Session*,void*);
# 255
extern struct Cyc_AssnDef_True_AssnDef_Assn_struct Cyc_AssnDef_true_assn;
# 258
extern void*Cyc_AssnDef_and(struct Cyc_Session_Session*,void*,void*);
extern void*Cyc_AssnDef_or(struct Cyc_Session_Session*,void*,void*);
extern void*Cyc_AssnDef_not(struct Cyc_Session_Session*,void*);
# 264
extern void*Cyc_AssnDef_slt(struct Cyc_Session_Session*,void*,void*);
# 266
extern void*Cyc_AssnDef_ult(struct Cyc_Session_Session*,void*,void*);
# 377
extern void*Cyc_AssnDef_widen(struct Cyc_Session_Session*,void*);
# 387
extern struct Cyc_Hashtable_Table*Cyc_AssnDef_empty_term_table (void);
extern void*Cyc_AssnDef_subst_table(struct Cyc_Session_Session*,struct Cyc_Hashtable_Table*,void*);struct Cyc_AssnDef_Tables;struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_Context;
# 138 "cyclone/library/compiler/warn.h"
struct _fat_ptr Cyc_Warn_unmark(struct _fat_ptr);
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};struct _tuple14{unsigned f0;_Bool f1;};
# 31 "cyclone/library/compiler/evexp.h"
extern struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 58 "cyclone/library/compiler/flags.h"
extern _Bool Cyc_Flags_print_unprovable;
# 110
extern unsigned Cyc_Flags_max_vc_paths;
# 114
extern unsigned Cyc_Flags_max_vc_term_size;
# 38 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_signed_type(void*);
# 42
_Bool Cyc_Tcutil_is_array_type(void*);
# 50
_Bool Cyc_Tcutil_is_nullable_pointer_type(struct Cyc_Session_Session*,void*,_Bool);
# 76
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_type_bound(struct Cyc_Session_Session*,void*);
# 131
int Cyc_Tcutil_typecmp(void*,void*);
# 229
_Bool Cyc_Tcutil_is_pure_exp(struct Cyc_Absyn_Exp*);
# 32 "cyclone/library/compiler/pratt_prover.cyc"
extern void**Cyc_Hashtable_lookup_ptr_opt(struct Cyc_Hashtable_Table*,void*);
# 45
static const int Cyc_PrattProver_INT_MIN=(- 2147483647)- 1;
# 48
static const long long Cyc_PrattProver_LLONG_MIN=(- 9223372036854775807LL)- (long long)1;struct Cyc_PrattProver_Node;struct Cyc_PrattProver_Distance{struct Cyc_PrattProver_Distance*next;struct Cyc_PrattProver_Node*target;int dist;};struct _union_ShortestPathInfo_Infinity{int tag;int val;};struct _union_ShortestPathInfo_Shortest{int tag;int val;};struct _union_ShortestPathInfo_Current{int tag;int val;};union Cyc_PrattProver_ShortestPathInfo{struct _union_ShortestPathInfo_Infinity Infinity;struct _union_ShortestPathInfo_Shortest Shortest;struct _union_ShortestPathInfo_Current Current;};
# 193
union Cyc_PrattProver_ShortestPathInfo Cyc_PrattProver_infinity={.Infinity={1,0}};struct Cyc_PrattProver_Node{struct Cyc_PrattProver_Node*next;void*rep;_Bool broken_as_signed: 1;_Bool broken_as_unsigned: 1;struct Cyc_PrattProver_Distance*unsigned_distances;struct Cyc_PrattProver_Distance*signed_distances;int signeddistFromS;int unsigneddistFromS;union Cyc_PrattProver_ShortestPathInfo shortest_path_info;int self;};struct Cyc_PrattProver_Graph{struct Cyc_PrattProver_Graph*next;struct Cyc_PrattProver_Node*rows;struct Cyc_Hashtable_Table*map;struct _RegionHandle*rgn;_Bool changed;};
# 222
static unsigned Cyc_PrattProver_num_graphs(struct Cyc_PrattProver_Graph*gs){struct Cyc_PrattProver_Graph*_T0;unsigned _T1;
unsigned c=0U;
_TL3: if(gs!=0)goto _TL1;else{goto _TL2;}
_TL1: c= c + 1;_T0= gs;
# 224
gs= _T0->next;goto _TL3;_TL2: _T1= c;
# 226
return _T1;}extern int Cyc_Core_ptrcmp(void*,void*);void* __attribute__((weak )) Cyc_Core_ptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Core_ptrcmp(a0,a1));}const struct _CycFn Cyc_Core_ptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_ptrcmp__entry,(void(*)(void))Cyc_Core_ptrcmp};extern int Cyc_AssnDef_termhash(void*);void* __attribute__((weak )) Cyc_AssnDef_termhash__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_AssnDef_termhash(a0));}const struct _CycFn Cyc_AssnDef_termhash__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_termhash__entry,(void(*)(void))Cyc_AssnDef_termhash};
# 229
static struct Cyc_Hashtable_Table*Cyc_PrattProver_empty_map(struct _RegionHandle*r,unsigned n){struct _RegionHandle*_T0;unsigned _T1;int _T2;const struct _CycFn*_T3;const struct _CycFn*_T4;struct Cyc_Hashtable_Table*_T5;_T0= r;_T1= n;_T2= (int)_T1;_T3= & Cyc_Core_ptrcmp__fn;_T4= & Cyc_AssnDef_termhash__fn;_T5= 
Cyc_Hashtable_rcreate(_T0,_T2,_T3,_T4);return _T5;}
# 235
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_true_graph(struct _RegionHandle*r){struct Cyc_PrattProver_Graph*_T0;struct _RegionHandle*_T1;_T1= r;{struct Cyc_PrattProver_Graph*_T2=_region_malloc(_T1,0U,sizeof(struct Cyc_PrattProver_Graph));
_T2->next= 0;_T2->rows= 0;({__typeof__(Cyc_PrattProver_empty_map(r,17U))_T3=Cyc_PrattProver_empty_map(r,17U);_T2->map= _T3;});_T2->rgn= r;_T2->changed= (_Bool)0;_T0= (struct Cyc_PrattProver_Graph*)_T2;}return _T0;}
# 239
static void Cyc_PrattProver_print_shortestpathinfo(union Cyc_PrattProver_ShortestPathInfo info){union Cyc_PrattProver_ShortestPathInfo _T0;struct _union_ShortestPathInfo_Shortest _T1;unsigned _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;union Cyc_PrattProver_ShortestPathInfo _T6;struct _union_ShortestPathInfo_Shortest _T7;struct Cyc_Int_pa_PrintArg_struct _T8;struct Cyc___cycFILE*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;union Cyc_PrattProver_ShortestPathInfo _TC;struct _union_ShortestPathInfo_Current _TD;struct Cyc_Int_pa_PrintArg_struct _TE;struct Cyc___cycFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;{int _T12;_T0= info;_T1= _T0.Shortest;_T2= _T1.tag;switch(_T2){case 1: _T3= Cyc_stderr;_T4= 
# 242
_tag_fat("not reachable from s\n",sizeof(char),22U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _LL0;case 2: _T6= info;_T7= _T6.Shortest;_T12= _T7.val;{int d=_T12;{struct Cyc_Int_pa_PrintArg_struct _T13;_T13.tag= 1;
# 245
_T13.f1= d;_T8= _T13;}{struct Cyc_Int_pa_PrintArg_struct _T13=_T8;void*_T14[1];_T14[0]= & _T13;_T9= Cyc_stderr;_TA= _tag_fat("shortest distance from s is %d\n",sizeof(char),32U);_TB= _tag_fat(_T14,sizeof(void*),1);Cyc_fprintf(_T9,_TA,_TB);}goto _LL0;}default: _TC= info;_TD= _TC.Current;_T12= _TD.val;{int d=_T12;{struct Cyc_Int_pa_PrintArg_struct _T13;_T13.tag= 1;
# 248
_T13.f1= d;_TE= _T13;}{struct Cyc_Int_pa_PrintArg_struct _T13=_TE;void*_T14[1];_T14[0]= & _T13;_TF= Cyc_stderr;_T10= _tag_fat("current distance from s is %d\n",sizeof(char),31U);_T11= _tag_fat(_T14,sizeof(void*),1);Cyc_fprintf(_TF,_T10,_T11);}goto _LL0;}}_LL0:;}
# 251
return;}
# 254
void Cyc_PrattProver_print_graph(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*g){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct Cyc_PrattProver_Graph*_T3;struct Cyc_PrattProver_Node*_T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_PrattProver_Graph*_T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc_String_pa_PrintArg_struct _TA;struct Cyc_Session_Session*_TB;struct Cyc_PrattProver_Distance*_TC;struct Cyc_PrattProver_Node*_TD;void*_TE;struct Cyc_Int_pa_PrintArg_struct _TF;struct Cyc_PrattProver_Distance*_T10;struct Cyc___cycFILE*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct Cyc_PrattProver_Distance*_T14;struct Cyc_String_pa_PrintArg_struct _T15;struct Cyc_String_pa_PrintArg_struct _T16;struct Cyc_Session_Session*_T17;struct Cyc_PrattProver_Distance*_T18;struct Cyc_PrattProver_Node*_T19;void*_T1A;struct Cyc_Int_pa_PrintArg_struct _T1B;struct Cyc_PrattProver_Distance*_T1C;struct Cyc___cycFILE*_T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;struct Cyc_PrattProver_Distance*_T20;struct Cyc_PrattProver_Node*_T21;struct Cyc___cycFILE*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;_T0= Cyc_stderr;_T1= 
_tag_fat("{",sizeof(char),2U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);_T3= g;_T4= _T3->rows;
if(_T4!=0)goto _TL5;_T5= Cyc_stderr;_T6= 
_tag_fat("<true>",sizeof(char),7U);_T7= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5,_T6,_T7);goto _TL6;
# 259
_TL5: _T8= g;{struct Cyc_PrattProver_Node*rs=_T8->rows;_TLA: if(rs!=0)goto _TL8;else{goto _TL9;}
_TL8:{struct Cyc_PrattProver_Node*_T25=rs;struct Cyc_PrattProver_Distance*_T26;struct Cyc_PrattProver_Distance*_T27;void*_T28;{struct Cyc_PrattProver_Node _T29=*_T25;_T28= _T29.rep;_T27= _T29.unsigned_distances;_T26= _T29.signed_distances;}{void*rep=_T28;struct Cyc_PrattProver_Distance*uds=_T27;struct Cyc_PrattProver_Distance*sds=_T26;
struct _fat_ptr s=Cyc_AssnDef_term2string(sess,rep);
# 269
_TLE: if(uds!=0)goto _TLC;else{goto _TLD;}
_TLC:{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;_T29.f1= s;_T9= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_T9;{struct Cyc_String_pa_PrintArg_struct _T2A;_T2A.tag= 0;_TB= sess;_TC= uds;_TD= _TC->target;_TE= _TD->rep;({__typeof__(Cyc_AssnDef_term2string(_TB,_TE))_T2B=Cyc_AssnDef_term2string(_TB,_TE);_T2A.f1= _T2B;});_TA= _T2A;}{struct Cyc_String_pa_PrintArg_struct _T2A=_TA;{struct Cyc_Int_pa_PrintArg_struct _T2B;_T2B.tag= 1;_T10= uds;_T2B.f1= _T10->dist;_TF= _T2B;}{struct Cyc_Int_pa_PrintArg_struct _T2B=_TF;void*_T2C[3];_T2C[0]= & _T29;_T2C[1]= & _T2A;_T2C[2]= & _T2B;_T11= Cyc_stderr;_T12= _tag_fat("  %s - %s U<= %d\n ",sizeof(char),19U);_T13= _tag_fat(_T2C,sizeof(void*),3);Cyc_fprintf(_T11,_T12,_T13);}}}_T14= uds;
# 269
uds= _T14->next;goto _TLE;_TLD:
# 271
 _TL12: if(sds!=0)goto _TL10;else{goto _TL11;}
_TL10:{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;_T29.f1= s;_T15= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_T15;{struct Cyc_String_pa_PrintArg_struct _T2A;_T2A.tag= 0;_T17= sess;_T18= sds;_T19= _T18->target;_T1A= _T19->rep;({__typeof__(Cyc_AssnDef_term2string(_T17,_T1A))_T2B=Cyc_AssnDef_term2string(_T17,_T1A);_T2A.f1= _T2B;});_T16= _T2A;}{struct Cyc_String_pa_PrintArg_struct _T2A=_T16;{struct Cyc_Int_pa_PrintArg_struct _T2B;_T2B.tag= 1;_T1C= sds;_T2B.f1= _T1C->dist;_T1B= _T2B;}{struct Cyc_Int_pa_PrintArg_struct _T2B=_T1B;void*_T2C[3];_T2C[0]= & _T29;_T2C[1]= & _T2A;_T2C[2]= & _T2B;_T1D= Cyc_stderr;_T1E= _tag_fat("  %s - %s S<= %d\n ",sizeof(char),19U);_T1F= _tag_fat(_T2C,sizeof(void*),3);Cyc_fprintf(_T1D,_T1E,_T1F);}}}_T20= sds;
# 271
sds= _T20->next;goto _TL12;_TL11:;}}_T21= rs;
# 259
rs= _T21->next;goto _TLA;_TL9:;}_TL6: _T22= Cyc_stderr;_T23= 
# 275
_tag_fat("}\n",sizeof(char),3U);_T24= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T22,_T23,_T24);}
# 279
void Cyc_PrattProver_print_graphs(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*g){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_Int_pa_PrintArg_struct _T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_PrattProver_Graph*_TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;_T0= Cyc_stderr;_T1= 
_tag_fat("Graphs:-----------\n",sizeof(char),20U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);
if(g!=0)goto _TL13;_T3= Cyc_stderr;_T4= 
_tag_fat("<false>\n",sizeof(char),9U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _TL14;
# 284
_TL13:{int i=0;_TL18: if(g!=0)goto _TL16;else{goto _TL17;}
_TL16:{struct Cyc_Int_pa_PrintArg_struct _TE;_TE.tag= 1;_TE.f1= i;_T6= _TE;}{struct Cyc_Int_pa_PrintArg_struct _TE=_T6;void*_TF[1];_TF[0]= & _TE;_T7= Cyc_stderr;_T8= _tag_fat("graph %d:\n",sizeof(char),11U);_T9= _tag_fat(_TF,sizeof(void*),1);Cyc_fprintf(_T7,_T8,_T9);}
Cyc_PrattProver_print_graph(sess,g);
# 284
i= i + 1;_TA= g;g= _TA->next;goto _TL18;_TL17:;}_TL14: _TB= Cyc_stderr;_TC= 
# 289
_tag_fat("------------------\n",sizeof(char),20U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TB,_TC,_TD);}char Cyc_PrattProver_Inconsistent[13U]="Inconsistent";struct Cyc_PrattProver_Inconsistent_exn_struct{char*tag;};
# 294
struct Cyc_PrattProver_Inconsistent_exn_struct Cyc_PrattProver_inconsistent={Cyc_PrattProver_Inconsistent};
# 297
static struct Cyc_PrattProver_Node*Cyc_PrattProver_term2node(struct Cyc_Session_Session*,struct Cyc_PrattProver_Graph*,void*);
static void Cyc_PrattProver_set_distance(struct Cyc_Session_Session*,struct Cyc_PrattProver_Graph*,void*,void*,int,_Bool);
# 300
static void Cyc_PrattProver_add_constraint(struct Cyc_Session_Session*,struct Cyc_PrattProver_Graph*,void*,enum Cyc_AssnDef_Primreln,void*);
# 302
static void Cyc_PrattProver_add_eq(struct Cyc_Session_Session*,struct Cyc_PrattProver_Graph*,void*,void*);struct _tuple15{_Bool f0;unsigned f1;void*f2;};
static struct _tuple15 Cyc_PrattProver_subst_term_with_const(struct Cyc_Session_Session*,struct Cyc_PrattProver_Graph*,void*);
# 307
static struct Cyc_Absyn_Exp*Cyc_PrattProver_strip_cast(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;int*_T3;int _T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;void*_T9;enum Cyc_Absyn_Size_of _TA;int _TB;enum Cyc_Absyn_Size_of _TC;int _TD;struct Cyc_Absyn_Exp*_TE;void*_TF;_Bool _T10;struct Cyc_Absyn_Exp*_T11;
LOOP: _T0= e;{
void*_T12=_T0->r;struct Cyc_Absyn_Exp*_T13;void*_T14;_T1= (int*)_T12;_T2= *_T1;if(_T2!=14)goto _TL19;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T15=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T12;_T14= _T15->f1;_T13= _T15->f2;}{void*tp2=_T14;struct Cyc_Absyn_Exp*e2=_T13;{
# 311
void*_T15=Cyc_Absyn_compress(tp2);enum Cyc_Absyn_Size_of _T16;_T3= (int*)_T15;_T4= *_T3;if(_T4!=0)goto _TL1B;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=1)goto _TL1D;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T17=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15;_T9= _T17->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T18=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T9;_T16= _T18->f2;}}{enum Cyc_Absyn_Size_of s=_T16;_TA= s;_TB= (int)_TA;
# 314
if(_TB==2)goto _TL21;else{goto _TL22;}_TL22: _TC= s;_TD= (int)_TC;if(_TD==3)goto _TL21;else{goto _TL1F;}_TL21: _TE= e2;_TF= _TE->topt;_T10= Cyc_AssnDef_fits_32_bits(_TF);if(!_T10)goto _TL1F;
e= e2;goto LOOP;_TL1F: goto _LL5;}_TL1D: goto _LL8;_TL1B: _LL8: goto _LL5;_LL5:;}goto _LL0;}_TL19: goto _LL0;_LL0:;}_T11= e;
# 326
return _T11;}
# 331
static _Bool Cyc_PrattProver_term_fits_32_bits(void*term){void*_T0;_Bool _T1;_T0= Cyc_AssnDef_get_term_type(term);_T1= Cyc_AssnDef_fits_32_bits(_T0);return _T1;}
# 337
static void Cyc_PrattProver_add_type_info(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*g,void*term){_Bool _T0;struct Cyc_Session_Session*_T1;struct Cyc_PrattProver_Graph*_T2;void*_T3;void*_T4;_Bool _T5;struct Cyc_Session_Session*_T6;struct Cyc_PrattProver_Graph*_T7;void*_T8;void*_T9;_Bool _TA;void*_TB;int*_TC;unsigned _TD;void*_TE;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TF;enum Cyc_Absyn_Primop _T10;void*_T11;struct Cyc_Session_Session*_T12;struct Cyc_PrattProver_Graph*_T13;void*_T14;void*_T15;_Bool _T16;void*_T17;struct Cyc_Session_Session*_T18;struct Cyc_PrattProver_Graph*_T19;void*_T1A;void*_T1B;void*_T1C;int _T1D;int _T1E;void*_T1F;int*_T20;int _T21;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T22;void*_T23;int*_T24;int _T25;void*_T26;enum Cyc_Absyn_Sign _T27;int _T28;struct Cyc_Session_Session*_T29;struct Cyc_PrattProver_Graph*_T2A;void*_T2B;void*_T2C;enum Cyc_Absyn_Sign _T2D;int _T2E;int _T2F;_Bool _T30;struct Cyc_Session_Session*_T31;struct Cyc_PrattProver_Graph*_T32;void*_T33;void*_T34;enum Cyc_Absyn_Sign _T35;int _T36;int _T37;_Bool _T38;_Bool _T39;_Bool _T3A;struct Cyc_Session_Session*_T3B;void*_T3C;_Bool _T3D;_Bool _T3E;_Bool _T3F;int*_T40;int _T41;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T42;void*_T43;int*_T44;unsigned _T45;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T46;void*_T47;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T48;enum Cyc_Absyn_Sign _T49;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4A;struct Cyc_List_List*_T4B;struct Cyc_List_List*_T4C;int*_T4D;int _T4E;struct Cyc_Session_Session*_T4F;struct Cyc_Absyn_Exp*_T50;
# 341
void*z=Cyc_AssnDef_zero();_T0= 
Cyc_PrattProver_term_fits_32_bits(term);if(!_T0)goto _TL23;_T1= sess;_T2= g;_T3= term;_T4= z;_T5= (_Bool)1;
Cyc_PrattProver_set_distance(_T1,_T2,_T3,_T4,2147483647,_T5);goto _TL24;_TL23: _TL24: _T6= sess;_T7= g;_T8= z;_T9= term;_TA= (_Bool)0;
Cyc_PrattProver_set_distance(_T6,_T7,_T8,_T9,0,_TA);{void*_T51;void*_T52;_TB= term;_TC= (int*)_TB;_TD= *_TC;switch(_TD){case 3: _TE= term;_TF= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_TE;_T10= _TF->f1;if(_T10!=Cyc_Absyn_Numelts)goto _TL26;_T11= term;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T53=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T11;_T52= _T53->f2;}{void*x=_T52;_T12= sess;_T13= g;_T14= z;_T15= term;_T16= (_Bool)1;
# 348
Cyc_PrattProver_set_distance(_T12,_T13,_T14,_T15,0,_T16);
# 350
Cyc_PrattProver_term2node(sess,g,x);goto _LL0;}_TL26: goto _LL9;case 12: _T17= term;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T53=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T17;_T52= _T53->f3;}{void*n=_T52;
# 354
Cyc_PrattProver_add_constraint(sess,g,z,4U,term);_T18= sess;_T19= g;_T1A= 
Cyc_AssnDef_numelts_term(sess,term);_T1B= n;Cyc_PrattProver_add_constraint(_T18,_T19,_T1A,5U,_T1B);goto _LL0;}case 11:
# 359
 Cyc_PrattProver_add_constraint(sess,g,z,4U,term);goto _LL0;case 5: _T1C= term;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T53=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T1C;_T52= _T53->f1;_T51= _T53->f2;}{void*tp=_T52;void*x=_T51;
# 365
void*xtp=Cyc_AssnDef_get_term_type(x);
int r=Cyc_AssnDef_int_rank(xtp);
if(r < 0)goto _TL2A;else{goto _TL2B;}_TL2B: _T1D= Cyc_AssnDef_int_rank(tp);_T1E= r;if(_T1D <= _T1E)goto _TL2A;else{goto _TL28;}
_TL2A: goto _LL0;_TL28: _T1F= 
_check_null(xtp);{void*_T53=Cyc_Absyn_compress(_T1F);enum Cyc_Absyn_Sign _T54;_T20= (int*)_T53;_T21= *_T20;if(_T21!=0)goto _TL2C;_T22= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T53;_T23= _T22->f1;_T24= (int*)_T23;_T25= *_T24;if(_T25!=1)goto _TL2E;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T55=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T53;_T26= _T55->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T56=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T26;_T54= _T56->f1;}}_T27= (enum Cyc_Absyn_Sign)_T54;_T28= (int)_T27;if(_T28==2)goto _TL30;{enum Cyc_Absyn_Sign s=_T54;_T29= sess;_T2A= g;_T2B= term;_T2C= x;_T2D= s;_T2E= (int)_T2D;_T2F= _T2E==0;_T30= (_Bool)_T2F;
# 371
Cyc_PrattProver_set_distance(_T29,_T2A,_T2B,_T2C,0,_T30);_T31= sess;_T32= g;_T33= x;_T34= term;_T35= s;_T36= (int)_T35;_T37= _T36==0;_T38= (_Bool)_T37;
Cyc_PrattProver_set_distance(_T31,_T32,_T33,_T34,0,_T38);goto _LLB;}_TL30: goto _LLE;_TL2E: goto _LLE;_TL2C: _LLE: goto _LLB;_LLB:;}goto _LL0;}default: _LL9: goto _LL0;}_LL0:;}{
# 381
void*topt=Cyc_AssnDef_get_term_type(term);
if(topt==0)goto _TL32;{
void*t=topt;
struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_type_bound(sess,t);
if(eopt==0)goto _TL34;_T39= Cyc_Tcutil_is_pure_exp(eopt);if(!_T39)goto _TL34;{
void*t1=Cyc_AssnDef_numelts_term(sess,term);
# 388
struct Cyc_Absyn_Exp*e=Cyc_PrattProver_strip_cast(eopt);
# 390
void*t2;
struct _tuple14 _T51=Cyc_Evexp_eval_const_uint_exp(sess,e);_Bool _T52;unsigned _T53;_T53= _T51.f0;_T52= _T51.f1;{unsigned cn=_T53;_Bool known=_T52;_T3A= known;
if(!_T3A)goto _TL36;
t2= Cyc_AssnDef_uint(sess,cn);goto _TL37;
# 395
_TL36: t2= Cyc_AssnDef_cnst(sess,e);_TL37: _T3B= sess;_T3C= t;_T3D= (_Bool)0;_T3E= 
# 399
Cyc_Tcutil_is_nullable_pointer_type(_T3B,_T3C,_T3D);if(_T3E)goto _TL38;else{goto _TL3A;}
_TL3A: Cyc_PrattProver_add_constraint(sess,g,t2,5U,t1);
Cyc_PrattProver_add_constraint(sess,g,t2,3U,t1);
Cyc_PrattProver_add_constraint(sess,g,z,4U,term);_T3F= 
# 404
Cyc_Tcutil_is_array_type(t);if(!_T3F)goto _TL3B;
Cyc_PrattProver_add_constraint(sess,g,t1,5U,t2);
Cyc_PrattProver_add_constraint(sess,g,t1,3U,t2);goto _TL3C;_TL3B: _TL3C: goto _TL39;_TL38: _TL39:;}}goto _TL35;_TL34: _TL35: {
# 410
void*_T51=Cyc_Absyn_compress(t);void*_T52;_T40= (int*)_T51;_T41= *_T40;if(_T41!=0)goto _TL3D;_T42= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T51;_T43= _T42->f1;_T44= (int*)_T43;_T45= *_T44;switch(_T45){case 1: _T46= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T51;_T47= _T46->f1;_T48= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T47;_T49= _T48->f1;if(_T49!=Cyc_Absyn_Unsigned)goto _TL40;
# 412
Cyc_PrattProver_add_constraint(sess,g,z,5U,term);goto _LL13;_TL40: goto _LL18;case 5: _T4A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T51;_T4B= _T4A->f2;if(_T4B==0)goto _TL42;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T53=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T51;_T4C= _T53->f2;{struct Cyc_List_List _T54=*_T4C;_T52= _T54.hd;}}{void*v=_T52;{
# 415
void*_T53=Cyc_Absyn_compress(v);void*_T54;_T4D= (int*)_T53;_T4E= *_T4D;if(_T4E!=9)goto _TL44;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T55=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T53;_T54= _T55->f1;}{struct Cyc_Absyn_Exp*e=_T54;
# 417
void*c=Cyc_AssnDef_cnst(sess,e);
Cyc_PrattProver_add_eq(sess,g,term,c);goto _LL1A;}_TL44: _T54= _T53;{void*v2=_T54;_T4F= sess;_T50= 
# 421
Cyc_Absyn_valueof_exp(v2,0U);{void*c=Cyc_AssnDef_cnst(_T4F,_T50);
Cyc_PrattProver_add_eq(sess,g,term,c);goto _LL1A;}}_LL1A:;}goto _LL13;}_TL42: goto _LL18;default: goto _LL18;}goto _TL3E;_TL3D: _LL18: goto _LL13;_TL3E: _LL13:;}}goto _TL33;_TL32: _TL33:;}}
# 434
static struct Cyc_PrattProver_Node*Cyc_PrattProver_term2node(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*g,void*t){struct Cyc_PrattProver_Graph*_T0;struct Cyc_Hashtable_Table*_T1;void*_T2;void**_T3;struct Cyc_PrattProver_Node**_T4;struct Cyc_PrattProver_Node*_T5;unsigned _T6;unsigned _T7;struct Cyc_Session_Session*_T8;void*_T9;struct Cyc_PrattProver_Graph*_TA;struct Cyc_PrattProver_Graph*_TB;struct Cyc_PrattProver_Node*_TC;struct Cyc_PrattProver_Graph*_TD;struct Cyc_Hashtable_Table*_TE;void*_TF;struct Cyc_PrattProver_Node*_T10;void*_T11;struct Cyc_PrattProver_Node*_T12;struct Cyc_PrattProver_Node*_T13;struct Cyc_PrattProver_Node*_T14;void*_T15;int*_T16;int _T17;void*_T18;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T19;enum Cyc_Absyn_Primop _T1A;void*_T1B;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;void*_T21;struct Cyc_PrattProver_Node*_T22;struct Cyc_PrattProver_Graph*_T23;struct _RegionHandle*_T24;struct Cyc_PrattProver_Node**_T25;struct Cyc_PrattProver_Node*_T26;struct Cyc_PrattProver_Graph*_T27;struct _RegionHandle*_T28;struct Cyc_PrattProver_Node**_T29;struct Cyc_PrattProver_Graph*_T2A;struct Cyc_Hashtable_Table*_T2B;void*_T2C;struct Cyc_PrattProver_Node*_T2D;void*_T2E;struct Cyc_PrattProver_Node**_T2F;struct Cyc_PrattProver_Node*_T30;_T0= g;_T1= _T0->map;_T2= t;_T3= Cyc_Hashtable_lookup_ptr_opt(_T1,_T2);{
# 436
struct Cyc_PrattProver_Node**nopt=(struct Cyc_PrattProver_Node**)_T3;
if(nopt==0)goto _TL46;_T4= nopt;_T5= *_T4;
return _T5;_TL46: _T6= 
# 440
Cyc_AssnDef_term_size(sess,t);_T7= Cyc_Flags_max_vc_term_size;if(_T6 <= _T7)goto _TL48;_T8= sess;_T9= 
Cyc_AssnDef_get_term_type(t);t= Cyc_AssnDef_fresh_var(_T8,0,_T9);goto _TL49;_TL48: _TL49: _TA= g;{
struct Cyc_PrattProver_Node**prev=& _TA->rows;_TB= g;{
struct Cyc_PrattProver_Node*r=_TB->rows;_TL4D: if(r!=0)goto _TL4B;else{goto _TL4C;}
# 446
_TL4B:{struct Cyc_PrattProver_Node*n=r;_TC= n;{
void*rep=_TC->rep;
int c=Cyc_AssnDef_termcmp(t,rep);
if(c <= 1)goto _TL4E;goto _TL4C;_TL4E:
# 451
 if(c!=0)goto _TL50;_TD= g;_TE= _TD->map;_TF= t;_T10= n;_T11= (void*)_T10;
Cyc_Hashtable_insert(_TE,_TF,_T11);_T12= n;
return _T12;_TL50: _T13= n;
# 455
prev= & _T13->next;}}_T14= r;
# 443
r= _T14->next;goto _TL4D;_TL4C:;}{
# 457
struct Cyc_PrattProver_Node*n;{unsigned _T31;void*_T32;_T15= t;_T16= (int*)_T15;_T17= *_T16;if(_T17!=4)goto _TL52;_T18= t;_T19= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T18;_T1A= _T19->f1;if(_T1A!=Cyc_Absyn_Plus)goto _TL54;_T1B= t;_T1C= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T1B;_T1D= _T1C->f3;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=0)goto _TL56;_T20= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T33=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T20;_T32= _T33->f2;_T21= _T33->f3;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T34=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T21;_T31= _T34->f1;}}{void*t1=_T32;unsigned c2=_T31;_T23= g;_T24= _T23->rgn;{struct Cyc_PrattProver_Node*_T33=_region_malloc(_T24,0U,sizeof(struct Cyc_PrattProver_Node));_T25= prev;
# 460
_T33->next= *_T25;_T33->rep= t;_T33->broken_as_signed= (_Bool)0;_T33->broken_as_unsigned= (_Bool)0;_T33->unsigned_distances= 0;_T33->signed_distances= 0;_T33->signeddistFromS= 0;_T33->unsigneddistFromS= 0;_T33->shortest_path_info= Cyc_PrattProver_infinity;_T33->self= 0;_T22= (struct Cyc_PrattProver_Node*)_T33;}n= _T22;goto _LL0;}_TL56: goto _LL3;_TL54: goto _LL3;_TL52: _LL3: _T27= g;_T28= _T27->rgn;{struct Cyc_PrattProver_Node*_T33=_region_malloc(_T28,0U,sizeof(struct Cyc_PrattProver_Node));_T29= prev;
# 463
_T33->next= *_T29;_T33->rep= t;_T33->broken_as_signed= (_Bool)1;_T33->broken_as_unsigned= (_Bool)1;_T33->unsigned_distances= 0;_T33->signed_distances= 0;_T33->signeddistFromS= 0;_T33->unsigneddistFromS= 0;_T33->shortest_path_info= Cyc_PrattProver_infinity;_T33->self= 0;_T26= (struct Cyc_PrattProver_Node*)_T33;}n= _T26;goto _LL0;_LL0:;}_T2A= g;_T2B= _T2A->map;_T2C= t;_T2D= n;_T2E= (void*)_T2D;
# 466
Cyc_Hashtable_insert(_T2B,_T2C,_T2E);_T2F= prev;
*_T2F= n;
Cyc_PrattProver_add_type_info(sess,g,t);_T30= n;
return _T30;}}}}
# 476
static int*Cyc_PrattProver_lookup_dist(struct Cyc_PrattProver_Node*source,struct Cyc_PrattProver_Node*target,_Bool is_signed){struct Cyc_PrattProver_Node*_T0;int*_T1;struct Cyc_PrattProver_Distance*_T2;_Bool _T3;struct Cyc_PrattProver_Node*_T4;struct Cyc_PrattProver_Node*_T5;struct Cyc_PrattProver_Distance*_T6;struct Cyc_PrattProver_Node*_T7;struct Cyc_PrattProver_Node*_T8;struct Cyc_PrattProver_Distance*_T9;int*_TA;struct Cyc_PrattProver_Distance*_TB;
if(source!=target)goto _TL58;_T0= source;_T1= & _T0->self;
return _T1;_TL58: _T3= is_signed;
if(!_T3)goto _TL5A;_T4= source;_T2= _T4->signed_distances;goto _TL5B;_TL5A: _T5= source;_T2= _T5->unsigned_distances;_TL5B: {struct Cyc_PrattProver_Distance*ds=_T2;
_TL5F: if(ds!=0)goto _TL5D;else{goto _TL5E;}
_TL5D: _T6= ds;_T7= _T6->target;_T8= target;if(_T7!=_T8)goto _TL60;_T9= ds;_TA= & _T9->dist;
return _TA;_TL60: _TB= ds;
# 480
ds= _TB->next;goto _TL5F;_TL5E:
# 483
 return 0;}}
# 489
static _Bool Cyc_PrattProver_eq_nodes(struct Cyc_PrattProver_Node*r,struct Cyc_PrattProver_Node*t,_Bool is_signed){_Bool _T0;int _T1;int*_T2;int _T3;int*_T4;int _T5;_Bool _T6;
if(r!=t)goto _TL62;_T0= (_Bool)1;
return _T0;_TL62: {
int*rt_dist=Cyc_PrattProver_lookup_dist(r,t,is_signed);
int*tr_dist=Cyc_PrattProver_lookup_dist(t,r,is_signed);
if(rt_dist==0)goto _TL64;_T2= rt_dist;_T3= *_T2;if(_T3!=0)goto _TL64;if(tr_dist==0)goto _TL64;_T4= tr_dist;_T5= *_T4;_T1= _T5==0;goto _TL65;_TL64: _T1= 0;_TL65: _T6= (_Bool)_T1;return _T6;}}
# 498
static _Bool Cyc_PrattProver_equal_nodes(struct Cyc_PrattProver_Node*s,struct Cyc_PrattProver_Node*r){int _T0;struct Cyc_PrattProver_Node*_T1;struct Cyc_PrattProver_Node*_T2;_Bool _T3;_Bool _T4;struct Cyc_PrattProver_Node*_T5;struct Cyc_PrattProver_Node*_T6;_Bool _T7;_Bool _T8;_T1= s;_T2= r;_T3= (_Bool)0;_T4= 
Cyc_PrattProver_eq_nodes(_T1,_T2,_T3);if(!_T4)goto _TL66;_T0= 1;goto _TL67;_TL66: _T5= s;_T6= r;_T7= (_Bool)1;_T0= Cyc_PrattProver_eq_nodes(_T5,_T6,_T7);_TL67: _T8= (_Bool)_T0;return _T8;}
# 502
static _Bool Cyc_PrattProver_equal_terms(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*g,void*t1,void*t2){_Bool _T0;_Bool _T1;_Bool _T2;_Bool _T3;_Bool _T4;_Bool _T5;struct _tuple13 _T6;void*_T7;int*_T8;unsigned _T9;void*_TA;int*_TB;int _TC;void*_TD;void*_TE;enum Cyc_Absyn_Primop _TF;int _T10;enum Cyc_Absyn_Primop _T11;int _T12;_Bool _T13;void*_T14;int*_T15;int _T16;void*_T17;void*_T18;enum Cyc_Absyn_Primop _T19;int _T1A;enum Cyc_Absyn_Primop _T1B;int _T1C;int _T1D;_Bool _T1E;_Bool _T1F;void*_T20;int*_T21;int _T22;void*_T23;void*_T24;int _T25;int _T26;_Bool _T27;void*_T28;int*_T29;int _T2A;void*_T2B;void*_T2C;int _T2D;_Bool _T2E;_Bool _T2F;void*_T30;int*_T31;int _T32;void*_T33;void*_T34;int _T35;_Bool _T36;_Bool _T37;_Bool _T38;void*_T39;int*_T3A;int _T3B;void*_T3C;void*_T3D;int _T3E;_Bool _T3F;void*_T40;int*_T41;int _T42;void*_T43;void*_T44;int _T45;_Bool _T46;_Bool _T47;void*_T48;int*_T49;int _T4A;void*_T4B;void*_T4C;struct Cyc_Session_Session*_T4D;struct Cyc_PrattProver_Graph*_T4E;struct Cyc_List_List*_T4F;void*_T50;struct Cyc_List_List*_T51;void*_T52;_Bool _T53;_Bool _T54;struct Cyc_List_List*_T55;struct Cyc_List_List*_T56;int _T57;_Bool _T58;int _T59;_Bool _T5A;int _T5B;_Bool _T5C;void*_T5D;int*_T5E;int _T5F;void*_T60;void*_T61;_Bool _T62;_Bool _T63;_Bool _T64;
if(t1!=t2)goto _TL68;_T0= (_Bool)1;
return _T0;_TL68: {
struct _tuple15 _T65=Cyc_PrattProver_subst_term_with_const(sess,g,t1);unsigned _T66;_Bool _T67;_T67= _T65.f0;_T66= _T65.f1;{_Bool ok1=_T67;unsigned c1=_T66;
struct _tuple15 _T68=Cyc_PrattProver_subst_term_with_const(sess,g,t2);unsigned _T69;_Bool _T6A;_T6A= _T68.f0;_T69= _T68.f1;{_Bool ok2=_T6A;unsigned c2=_T69;_T1= ok1;
if(!_T1)goto _TL6A;_T2= ok2;if(!_T2)goto _TL6A;if(c1!=c2)goto _TL6A;_T3= (_Bool)1;
return _T3;_TL6A: {
struct Cyc_PrattProver_Node*n1=Cyc_PrattProver_term2node(sess,g,t1);
struct Cyc_PrattProver_Node*n2=Cyc_PrattProver_term2node(sess,g,t2);_T4= 
Cyc_PrattProver_equal_nodes(n1,n2);if(!_T4)goto _TL6C;_T5= (_Bool)1;
return _T5;_TL6C:{struct _tuple13 _T6B;
_T6B.f0= t1;_T6B.f1= t2;_T6= _T6B;}{struct _tuple13 _T6B=_T6;_Bool _T6C;_Bool _T6D;unsigned _T6E;unsigned _T6F;void*_T70;void*_T71;void*_T72;void*_T73;void*_T74;enum Cyc_Absyn_Primop _T75;void*_T76;enum Cyc_Absyn_Primop _T77;_T7= _T6B.f0;_T8= (int*)_T7;_T9= *_T8;switch(_T9){case 3: _TA= _T6B.f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=3)goto _TL6F;_TD= _T6B.f0;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_TD;_T77= _T78->f1;_T76= _T78->f2;}_TE= _T6B.f1;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_TE;_T75= _T78->f1;_T74= _T78->f2;}_TF= (enum Cyc_Absyn_Primop)_T77;_T10= (int)_TF;_T11= (enum Cyc_Absyn_Primop)_T75;_T12= (int)_T11;if(_T10!=_T12)goto _TL71;{enum Cyc_Absyn_Primop p11=_T77;void*t11=_T76;enum Cyc_Absyn_Primop p21=_T75;void*t21=_T74;_T13= 
# 515
Cyc_PrattProver_equal_terms(sess,g,t11,t21);return _T13;}_TL71: goto _LL19;_TL6F: goto _LL19;case 4: _T14= _T6B.f1;_T15= (int*)_T14;_T16= *_T15;if(_T16!=4)goto _TL73;_T17= _T6B.f0;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T17;_T77= _T78->f1;_T76= _T78->f2;_T74= _T78->f3;}_T18= _T6B.f1;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T18;_T75= _T78->f1;_T73= _T78->f2;_T72= _T78->f3;}_T19= (enum Cyc_Absyn_Primop)_T77;_T1A= (int)_T19;_T1B= (enum Cyc_Absyn_Primop)_T75;_T1C= (int)_T1B;if(_T1A!=_T1C)goto _TL75;{enum Cyc_Absyn_Primop p11=_T77;void*t11=_T76;void*t12=_T74;enum Cyc_Absyn_Primop p21=_T75;void*t21=_T73;void*t22=_T72;_T1E= 
# 517
Cyc_PrattProver_equal_terms(sess,g,t11,t21);if(!_T1E)goto _TL77;_T1D= Cyc_PrattProver_equal_terms(sess,g,t12,t22);goto _TL78;_TL77: _T1D= 0;_TL78: _T1F= (_Bool)_T1D;return _T1F;}_TL75: goto _LL19;_TL73: goto _LL19;case 5: _T20= _T6B.f1;_T21= (int*)_T20;_T22= *_T21;if(_T22!=5)goto _TL79;_T23= _T6B.f0;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T23;_T76= _T78->f1;_T74= _T78->f2;}_T24= _T6B.f1;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T24;_T73= _T78->f1;_T72= _T78->f2;}{void*tp1=_T76;void*t11=_T74;void*tp2=_T73;void*t21=_T72;_T26= 
# 519
Cyc_Tcutil_typecmp(tp1,tp2);if(_T26!=0)goto _TL7B;_T25= Cyc_PrattProver_equal_terms(sess,g,t11,t21);goto _TL7C;_TL7B: _T25= 0;_TL7C: _T27= (_Bool)_T25;return _T27;}_TL79: goto _LL19;case 6: _T28= _T6B.f1;_T29= (int*)_T28;_T2A= *_T29;if(_T2A!=6)goto _TL7D;_T2B= _T6B.f0;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T2B;_T76= _T78->f1;_T74= _T78->f2;}_T2C= _T6B.f1;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T2C;_T73= _T78->f1;_T72= _T78->f2;}{void*t11=_T76;void*t12=_T74;void*t21=_T73;void*t22=_T72;_T2E= 
# 521
Cyc_PrattProver_equal_terms(sess,g,t11,t21);if(!_T2E)goto _TL7F;_T2D= Cyc_PrattProver_equal_terms(sess,g,t12,t22);goto _TL80;_TL7F: _T2D= 0;_TL80: _T2F= (_Bool)_T2D;return _T2F;}_TL7D: goto _LL19;case 7: _T30= _T6B.f1;_T31= (int*)_T30;_T32= *_T31;if(_T32!=7)goto _TL81;_T33= _T6B.f0;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T33;_T76= _T78->f1;_T74= _T78->f2;_T73= _T78->f3;}_T34= _T6B.f1;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T34;_T72= _T78->f1;_T71= _T78->f2;_T70= _T78->f3;}{void*t11=_T76;void*t12=_T74;void*t13=_T73;void*t21=_T72;void*t22=_T71;void*t23=_T70;_T36= 
# 523
Cyc_PrattProver_equal_terms(sess,g,t11,t21);if(!_T36)goto _TL83;_T37= Cyc_PrattProver_equal_terms(sess,g,t12,t22);if(!_T37)goto _TL83;_T35= 
Cyc_PrattProver_equal_terms(sess,g,t13,t23);goto _TL84;_TL83: _T35= 0;_TL84: _T38= (_Bool)_T35;
# 523
return _T38;}_TL81: goto _LL19;case 9: _T39= _T6B.f1;_T3A= (int*)_T39;_T3B= *_T3A;if(_T3B!=9)goto _TL85;_T3C= _T6B.f0;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T3C;_T76= _T78->f1;_T6F= _T78->f2;}_T3D= _T6B.f1;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T3D;_T74= _T78->f1;_T6E= _T78->f2;}{void*t1=_T76;unsigned i1=_T6F;void*t2=_T74;unsigned i2=_T6E;
# 526
if(i1!=i2)goto _TL87;_T3E= Cyc_PrattProver_equal_terms(sess,g,t1,t2);goto _TL88;_TL87: _T3E= 0;_TL88: _T3F= (_Bool)_T3E;return _T3F;}_TL85: goto _LL19;case 10: _T40= _T6B.f1;_T41= (int*)_T40;_T42= *_T41;if(_T42!=10)goto _TL89;_T43= _T6B.f0;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T43;_T76= _T78->f1;_T6F= _T78->f2;_T74= _T78->f3;}_T44= _T6B.f1;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T44;_T73= _T78->f1;_T6E= _T78->f2;_T72= _T78->f3;}{void*t1=_T76;unsigned i1=_T6F;void*v1=_T74;void*t2=_T73;unsigned i2=_T6E;void*v2=_T72;
# 528
if(i1!=i2)goto _TL8B;_T46= Cyc_PrattProver_equal_terms(sess,g,t1,t2);if(!_T46)goto _TL8B;_T45= Cyc_PrattProver_equal_terms(sess,g,v1,v2);goto _TL8C;_TL8B: _T45= 0;_TL8C: _T47= (_Bool)_T45;return _T47;}_TL89: goto _LL19;case 8: _T48= _T6B.f1;_T49= (int*)_T48;_T4A= *_T49;if(_T4A!=8)goto _TL8D;_T4B= _T6B.f0;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T4B;_T6D= _T78->f1;_T6F= _T78->f2;_T76= _T78->f3;}_T4C= _T6B.f1;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T4C;_T6C= _T78->f1;_T6E= _T78->f2;_T74= _T78->f3;}{_Bool is_union1=_T6D;unsigned tag1=_T6F;struct Cyc_List_List*ts1=_T76;_Bool is_union2=_T6C;unsigned tag2=_T6E;struct Cyc_List_List*ts2=_T74;
# 530
_TL92: if(ts1!=0)goto _TL93;else{goto _TL91;}_TL93: if(ts2!=0)goto _TL90;else{goto _TL91;}
_TL90: _T4D= sess;_T4E= g;_T4F= ts1;_T50= _T4F->hd;_T51= ts2;_T52= _T51->hd;_T53= Cyc_PrattProver_equal_terms(_T4D,_T4E,_T50,_T52);if(_T53)goto _TL94;else{goto _TL96;}
_TL96: _T54= (_Bool)0;return _T54;_TL94: _T55= ts1;
# 530
ts1= _T55->tl;_T56= ts2;ts2= _T56->tl;goto _TL92;_TL91:
# 533
 if(tag1!=tag2)goto _TL97;_T58= is_union1;_T59= (int)_T58;_T5A= is_union2;_T5B= (int)_T5A;_T57= _T59==_T5B;goto _TL98;_TL97: _T57= 0;_TL98: _T5C= (_Bool)_T57;return _T5C;}_TL8D: goto _LL19;case 15: _T5D= _T6B.f1;_T5E= (int*)_T5D;_T5F= *_T5E;if(_T5F!=15)goto _TL99;_T60= _T6B.f0;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T60;_T76= _T78->f1;}_T61= _T6B.f1;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T78=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T61;_T74= _T78->f1;}{void*t1=_T76;void*t2=_T74;_T62= 
# 535
Cyc_PrattProver_equal_terms(sess,g,t1,t2);return _T62;}_TL99: goto _LL19;default: _LL19: _T63= (_Bool)0;
# 537
return _T63;};}_T64= (_Bool)0;
# 539
return _T64;}}}}}
# 543
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_graph_append(struct Cyc_PrattProver_Graph*g1,struct Cyc_PrattProver_Graph*g2){struct Cyc_PrattProver_Graph*_T0;struct Cyc_PrattProver_Graph*_T1;struct Cyc_PrattProver_Graph*_T2;struct Cyc_PrattProver_Graph*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Graph*_T5;
if(g1!=0)goto _TL9B;_T0= g2;
return _T0;_TL9B:
 if(g2!=0)goto _TL9D;_T1= g1;
return _T1;_TL9D: {
struct Cyc_PrattProver_Graph*p=g1;_T2= p;{
struct Cyc_PrattProver_Graph*x=_T2->next;_TLA2: if(x!=0)goto _TLA0;else{goto _TLA1;}
_TLA0:
# 549
 p= x;_T3= p;x= _T3->next;goto _TLA2;_TLA1:;}_T4= p;
# 551
_T4->next= g2;_T5= g1;
return _T5;}}struct _tuple16{_Bool f0;int f1;};
# 556
inline static struct _tuple16 Cyc_PrattProver_is_signed_int_overflow(int c1,int c2){int _T0;int _T1;struct _tuple16 _T2;int _T3;int _T4;struct _tuple16 _T5;struct _tuple16 _T6;
if(c2 >= 0)goto _TLA3;_T0= c1;_T1= Cyc_PrattProver_INT_MIN - c2;
if(_T0 >= _T1)goto _TLA5;{struct _tuple16 _T7;
_T7.f0= (_Bool)1;_T7.f1= - 1;_T2= _T7;}return _T2;_TLA5: goto _TLA4;
# 562
_TLA3: _T3= c1;_T4= 2147483647 - c2;if(_T3 <= _T4)goto _TLA7;{struct _tuple16 _T7;
_T7.f0= (_Bool)1;_T7.f1= 1;_T5= _T7;}return _T5;_TLA7: _TLA4:{struct _tuple16 _T7;
# 567
_T7.f0= (_Bool)0;_T7.f1= c1 + c2;_T6= _T7;}return _T6;}
# 575
inline static struct _tuple16 Cyc_PrattProver_is_signed_int_plusminus_overflow(int c1,int c2,int c3){int _T0;int _T1;struct _tuple16 _T2;int _T3;int _T4;struct _tuple16 _T5;struct _tuple16 _T6;_Bool _T7;struct _tuple16 _T8;int _T9;int _TA;struct _tuple16 _TB;
# 577
if(c2 >= 0)goto _TLAD;else{goto _TLAC;}_TLAD: if(c3 >= 0)goto _TLAB;else{goto _TLAC;}_TLAC: if(c2 < 0)goto _TLAE;else{goto _TLA9;}_TLAE: if(c3 <= 0)goto _TLAB;else{goto _TLA9;}
_TLAB: _T0= c1;_T1= c2 - c3;_T2= Cyc_PrattProver_is_signed_int_overflow(_T0,_T1);return _T2;_TLA9:
# 580
 if(c1 >= 0)goto _TLB3;else{goto _TLB2;}_TLB3: if(c3 >= 0)goto _TLB1;else{goto _TLB2;}_TLB2: if(c1 < 0)goto _TLB4;else{goto _TLAF;}_TLB4: if(c3 <= 0)goto _TLB1;else{goto _TLAF;}
_TLB1: _T3= c2;_T4= c1 - c3;_T5= Cyc_PrattProver_is_signed_int_overflow(_T3,_T4);return _T5;_TLAF:
# 585
 if(c3!=Cyc_PrattProver_INT_MIN)goto _TLB5;{struct _tuple16 _TC;
_TC.f0= (_Bool)1;_TC.f1= 1;_T6= _TC;}return _T6;_TLB5: {
# 588
struct _tuple16 _TC=Cyc_PrattProver_is_signed_int_overflow(c1,c2);int _TD;_Bool _TE;_TE= _TC.f0;_TD= _TC.f1;{_Bool flag=_TE;int sum=_TD;_T7= flag;
if(!_T7)goto _TLB7;{struct _tuple16 _TF;
_TF.f0= (_Bool)1;_TF.f1= sum;_T8= _TF;}return _T8;
# 592
_TLB7: _T9= sum;_TA= - c3;_TB= Cyc_PrattProver_is_signed_int_overflow(_T9,_TA);return _TB;}}}struct _tuple17{_Bool f0;long long f1;};
# 598
inline static struct _tuple17 Cyc_PrattProver_is_signed_longlong_overflow(long long c1,long long c2){long long _T0;long long _T1;struct _tuple17 _T2;long long _T3;long long _T4;struct _tuple17 _T5;struct _tuple17 _T6;
# 600
if(c2 >= 0LL)goto _TLB9;_T0= c1;_T1= Cyc_PrattProver_LLONG_MIN - c2;
if(_T0 >= _T1)goto _TLBB;{struct _tuple17 _T7;
_T7.f0= (_Bool)1;_T7.f1= -1LL;_T2= _T7;}return _T2;_TLBB: goto _TLBA;
# 605
_TLB9: _T3= c1;_T4= 9223372036854775807LL - c2;if(_T3 <= _T4)goto _TLBD;{struct _tuple17 _T7;
_T7.f0= (_Bool)1;_T7.f1= 1LL;_T5= _T7;}return _T5;_TLBD: _TLBA:{struct _tuple17 _T7;
# 610
_T7.f0= (_Bool)0;_T7.f1= c1 + c2;_T6= _T7;}return _T6;}
# 618
inline static struct _tuple17 Cyc_PrattProver_is_signed_longlong_plusminus_overflow(long long c1,long long c2,long long c3){long long _T0;long long _T1;struct _tuple17 _T2;long long _T3;long long _T4;struct _tuple17 _T5;struct _tuple17 _T6;_Bool _T7;struct _tuple17 _T8;long long _T9;long long _TA;struct _tuple17 _TB;
# 622
if(c2 >= 0LL)goto _TLC3;else{goto _TLC2;}_TLC3: if(c3 >= 0LL)goto _TLC1;else{goto _TLC2;}_TLC2: if(c2 <= 0LL)goto _TLC4;else{goto _TLBF;}_TLC4: if(c3 <= 0LL)goto _TLC1;else{goto _TLBF;}
_TLC1: _T0= c1;_T1= c2 - c3;_T2= Cyc_PrattProver_is_signed_longlong_overflow(_T0,_T1);return _T2;_TLBF:
# 625
 if(c1 >= 0LL)goto _TLC9;else{goto _TLC8;}_TLC9: if(c3 >= 0LL)goto _TLC7;else{goto _TLC8;}_TLC8: if(c1 <= 0LL)goto _TLCA;else{goto _TLC5;}_TLCA: if(c3 <= 0LL)goto _TLC7;else{goto _TLC5;}
_TLC7: _T3= c2;_T4= c1 - c3;_T5= Cyc_PrattProver_is_signed_longlong_overflow(_T3,_T4);return _T5;_TLC5:
# 630
 if(c3!=Cyc_PrattProver_LLONG_MIN)goto _TLCB;{struct _tuple17 _TC;
_TC.f0= (_Bool)1;_TC.f1= (long long)1L;_T6= _TC;}return _T6;_TLCB: {
# 633
struct _tuple17 _TC=Cyc_PrattProver_is_signed_longlong_overflow(c1,c2);long long _TD;_Bool _TE;_TE= _TC.f0;_TD= _TC.f1;{_Bool flag=_TE;long long sum=_TD;_T7= flag;
if(!_T7)goto _TLCD;{struct _tuple17 _TF;
_TF.f0= (_Bool)1;_TF.f1= sum;_T8= _TF;}return _T8;
# 637
_TLCD: _T9= sum;_TA= - c3;_TB= Cyc_PrattProver_is_signed_longlong_overflow(_T9,_TA);return _TB;}}}
# 641
static void Cyc_PrattProver_new_distance(struct _RegionHandle*r,struct Cyc_PrattProver_Node*source,struct Cyc_PrattProver_Node*target,_Bool is_signed,int d){struct _RegionHandle*_T0;struct Cyc_PrattProver_Distance*_T1;struct Cyc_PrattProver_Distance*_T2;struct Cyc_PrattProver_Distance*_T3;_Bool _T4;struct Cyc_PrattProver_Distance*_T5;struct Cyc_PrattProver_Node*_T6;struct Cyc_PrattProver_Node*_T7;struct Cyc_PrattProver_Distance*_T8;struct Cyc_PrattProver_Node*_T9;struct Cyc_PrattProver_Node*_TA;
# 643
struct Cyc_PrattProver_Distance*dist;_T0= r;dist= _region_malloc(_T0,0U,sizeof(struct Cyc_PrattProver_Distance));_T1= dist;_T1->next= 0;_T2= dist;_T2->target= target;_T3= dist;_T3->dist= d;_T4= is_signed;
if(!_T4)goto _TLCF;_T5= dist;_T6= source;
_T5->next= _T6->signed_distances;_T7= source;
_T7->signed_distances= dist;goto _TLD0;
# 648
_TLCF: _T8= dist;_T9= source;_T8->next= _T9->unsigned_distances;_TA= source;
_TA->unsigned_distances= dist;_TLD0:;}
# 653
inline static void Cyc_PrattProver_set_dist(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*g,struct Cyc_PrattProver_Node*i,struct Cyc_PrattProver_Node*j,int dist,_Bool is_signed){struct Cyc_PrattProver_Inconsistent_exn_struct*_T0;struct Cyc_PrattProver_Inconsistent_exn_struct*_T1;int*_T2;int _T3;int _T4;int*_T5;struct Cyc_PrattProver_Graph*_T6;struct _RegionHandle*_T7;struct Cyc_PrattProver_Node*_T8;struct Cyc_PrattProver_Node*_T9;_Bool _TA;int _TB;struct Cyc_PrattProver_Graph*_TC;int*_TD;int _TE;int _TF;struct Cyc_PrattProver_Inconsistent_exn_struct*_T10;struct Cyc_PrattProver_Inconsistent_exn_struct*_T11;
# 660
if(i!=j)goto _TLD1;
if(dist >= 0)goto _TLD3;_T0= & Cyc_PrattProver_inconsistent;_T1= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T0;_rethrow(_T1);goto _TLD4;
# 664
_TLD3: return;_TLD4: goto _TLD2;_TLD1: _TLD2: {
# 666
int*ij_dist=Cyc_PrattProver_lookup_dist(i,j,is_signed);
# 672
if(ij_dist==0)goto _TLD5;_T2= ij_dist;_T3= *_T2;_T4= dist;
if(_T3 >= _T4)goto _TLD7;
return;_TLD7: _T5= ij_dist;
*_T5= dist;goto _TLD6;
# 677
_TLD5: _T6= g;_T7= _T6->rgn;_T8= i;_T9= j;_TA= is_signed;_TB= dist;Cyc_PrattProver_new_distance(_T7,_T8,_T9,_TA,_TB);_TLD6: _TC= g;
# 679
_TC->changed= (_Bool)1;{
# 683
int*ji_dist=Cyc_PrattProver_lookup_dist(j,i,is_signed);
if(ji_dist==0)goto _TLD9;_TD= ji_dist;_TE= *_TD;_TF= dist;{
struct _tuple16 _T12=Cyc_PrattProver_is_signed_int_overflow(_TE,_TF);int _T13;_Bool _T14;_T14= _T12.f0;_T13= _T12.f1;{_Bool overflow=_T14;int sum=_T13;
if(sum >= 0)goto _TLDB;_T10= & Cyc_PrattProver_inconsistent;_T11= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T10;_rethrow(_T11);goto _TLDC;_TLDB: _TLDC:;}}goto _TLDA;_TLD9: _TLDA:
# 693
 return;}}}
# 696
static int Cyc_PrattProver_num_of_nodes(struct Cyc_PrattProver_Graph*g){struct Cyc_PrattProver_Graph*_T0;struct Cyc_PrattProver_Node*_T1;int _T2;
int n=0;_T0= g;{
struct Cyc_PrattProver_Node*node=_T0->rows;_TLE0: if(node!=0)goto _TLDE;else{goto _TLDF;}
_TLDE: n= n + 1;_T1= node;
# 698
node= _T1->next;goto _TLE0;_TLDF:;}_T2= n;
# 701
return _T2;}
# 713
static void Cyc_PrattProver_bellman_ford(int dummy,struct Cyc_PrattProver_Graph*g){struct Cyc_PrattProver_Graph*_T0;struct Cyc_PrattProver_Node*_T1;struct Cyc_PrattProver_Node*_T2;struct Cyc_PrattProver_Node*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Node*_T5;struct Cyc_PrattProver_Node*_T6;struct Cyc_PrattProver_Distance*_T7;struct Cyc_PrattProver_Distance*_T8;struct Cyc_PrattProver_Node*_T9;_Bool _TA;struct Cyc_PrattProver_Distance*_TB;struct Cyc_PrattProver_Node*_TC;_Bool _TD;struct Cyc_PrattProver_Distance*_TE;struct Cyc_PrattProver_Node*_TF;struct Cyc_PrattProver_Distance*_T10;struct Cyc_PrattProver_Node*_T11;struct Cyc_PrattProver_Node*_T12;struct Cyc_PrattProver_Distance*_T13;struct Cyc_PrattProver_Distance*_T14;struct Cyc_PrattProver_Node*_T15;_Bool _T16;struct Cyc_PrattProver_Distance*_T17;struct Cyc_PrattProver_Node*_T18;_Bool _T19;struct Cyc_PrattProver_Distance*_T1A;struct Cyc_PrattProver_Node*_T1B;struct Cyc_PrattProver_Distance*_T1C;struct Cyc_PrattProver_Node*_T1D;struct Cyc_PrattProver_Graph*_T1E;struct Cyc_PrattProver_Node*_T1F;struct Cyc_PrattProver_Node*_T20;struct Cyc_PrattProver_Distance*_T21;struct Cyc_PrattProver_Distance*_T22;struct Cyc_PrattProver_Node*_T23;_Bool _T24;_Bool _T25;struct Cyc_PrattProver_Inconsistent_exn_struct*_T26;struct Cyc_PrattProver_Inconsistent_exn_struct*_T27;struct Cyc_PrattProver_Distance*_T28;struct Cyc_PrattProver_Node*_T29;struct Cyc_PrattProver_Node*_T2A;struct Cyc_PrattProver_Distance*_T2B;struct Cyc_PrattProver_Distance*_T2C;struct Cyc_PrattProver_Node*_T2D;_Bool _T2E;_Bool _T2F;struct Cyc_PrattProver_Inconsistent_exn_struct*_T30;struct Cyc_PrattProver_Inconsistent_exn_struct*_T31;struct Cyc_PrattProver_Distance*_T32;struct Cyc_PrattProver_Node*_T33;
# 717
int n=Cyc_PrattProver_num_of_nodes(g);_T0= g;{
# 719
struct Cyc_PrattProver_Node*node=_T0->rows;_TLE4: if(node!=0)goto _TLE2;else{goto _TLE3;}
_TLE2: _T1= node;_T1->signeddistFromS= 0;_T2= node;
_T2->unsigneddistFromS= 0;_T3= node;
# 719
node= _T3->next;goto _TLE4;_TLE3:;}{
# 726
int i=0;_TLE8: if(i < n)goto _TLE6;else{goto _TLE7;}
# 728
_TLE6: _T4= g;{struct Cyc_PrattProver_Node*node=_T4->rows;_TLEC: if(node!=0)goto _TLEA;else{goto _TLEB;}
_TLEA: _T5= node;{int du_unsigned=_T5->unsigneddistFromS;_T6= node;{
struct Cyc_PrattProver_Distance*dists=_T6->unsigned_distances;_TLF0: if(dists!=0)goto _TLEE;else{goto _TLEF;}
_TLEE: _T7= dists;{int uv_unsigned=_T7->dist;_T8= dists;_T9= _T8->target;{
int dv_unsigned=_T9->unsigneddistFromS;
# 735
if(dv_unsigned!=Cyc_PrattProver_INT_MIN)goto _TLF1;goto _TLED;_TLF1: {
# 737
struct _tuple16 _T34=Cyc_PrattProver_is_signed_int_overflow(du_unsigned,uv_unsigned);int _T35;_Bool _T36;_T36= _T34.f0;_T35= _T34.f1;{_Bool overflow=_T36;int sum=_T35;_TA= overflow;
# 739
if(_TA)goto _TLF3;else{goto _TLF5;}_TLF5: if(sum >= dv_unsigned)goto _TLF3;_TB= dists;_TC= _TB->target;
_TC->unsigneddistFromS= sum;goto _TLF4;_TLF3: _TLF4: _TD= overflow;
# 742
if(!_TD)goto _TLF6;if(sum >= 0)goto _TLF6;_TE= dists;_TF= _TE->target;
_TF->unsigneddistFromS= Cyc_PrattProver_INT_MIN;goto _TLF7;_TLF6: _TLF7:;}}}}_TLED: _T10= dists;
# 730
dists= _T10->next;goto _TLF0;_TLEF:;}_T11= node;{
# 745
int du_signed=_T11->signeddistFromS;_T12= node;{
struct Cyc_PrattProver_Distance*dists=_T12->signed_distances;_TLFB: if(dists!=0)goto _TLF9;else{goto _TLFA;}
_TLF9: _T13= dists;{int uv_signed=_T13->dist;_T14= dists;_T15= _T14->target;{
int dv_signed=_T15->signeddistFromS;
# 751
if(dv_signed!=Cyc_PrattProver_INT_MIN)goto _TLFC;goto _TLF8;_TLFC: {
# 753
struct _tuple16 _T34=Cyc_PrattProver_is_signed_int_overflow(du_signed,uv_signed);int _T35;_Bool _T36;_T36= _T34.f0;_T35= _T34.f1;{_Bool overflow=_T36;int sum=_T35;_T16= overflow;
# 755
if(_T16)goto _TLFE;else{goto _TL100;}_TL100: if(sum >= dv_signed)goto _TLFE;_T17= dists;_T18= _T17->target;
_T18->signeddistFromS= sum;goto _TLFF;_TLFE: _TLFF: _T19= overflow;
# 758
if(!_T19)goto _TL101;if(sum >= 0)goto _TL101;_T1A= dists;_T1B= _T1A->target;
_T1B->signeddistFromS= Cyc_PrattProver_INT_MIN;goto _TL102;_TL101: _TL102:;}}}}_TLF8: _T1C= dists;
# 746
dists= _T1C->next;goto _TLFB;_TLFA:;}}}_T1D= node;
# 728
node= _T1D->next;goto _TLEC;_TLEB:;}
# 726
i= i + 1;goto _TLE8;_TLE7:;}_T1E= g;{
# 767
struct Cyc_PrattProver_Node*node=_T1E->rows;_TL106: if(node!=0)goto _TL104;else{goto _TL105;}
_TL104: _T1F= node;{int du_unsigned=_T1F->unsigneddistFromS;_T20= node;{
struct Cyc_PrattProver_Distance*dists=_T20->unsigned_distances;_TL10A: if(dists!=0)goto _TL108;else{goto _TL109;}
_TL108: _T21= dists;{int uv_unsigned=_T21->dist;_T22= dists;_T23= _T22->target;{
int dv_unsigned=_T23->unsigneddistFromS;
# 774
if(dv_unsigned!=Cyc_PrattProver_INT_MIN)goto _TL10B;goto _TL107;_TL10B: {
# 776
struct _tuple16 _T34=Cyc_PrattProver_is_signed_int_overflow(du_unsigned,uv_unsigned);int _T35;_Bool _T36;_T36= _T34.f0;_T35= _T34.f1;{_Bool overflow=_T36;int sum=_T35;_T24= overflow;
# 778
if(_T24)goto _TL110;else{goto _TL111;}_TL111: if(sum < dv_unsigned)goto _TL10F;else{goto _TL110;}_TL110: _T25= overflow;if(_T25)goto _TL112;else{goto _TL10D;}_TL112: if(sum < 0)goto _TL10F;else{goto _TL10D;}
# 782
_TL10F: _T26= & Cyc_PrattProver_inconsistent;_T27= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T26;_rethrow(_T27);goto _TL10E;_TL10D: _TL10E:;}}}}_TL107: _T28= dists;
# 769
dists= _T28->next;goto _TL10A;_TL109:;}_T29= node;{
# 785
int du_signed=_T29->signeddistFromS;_T2A= node;{
struct Cyc_PrattProver_Distance*dists=_T2A->signed_distances;_TL116: if(dists!=0)goto _TL114;else{goto _TL115;}
_TL114: _T2B= dists;{int uv_signed=_T2B->dist;_T2C= dists;_T2D= _T2C->target;{
int dv_signed=_T2D->signeddistFromS;
# 791
if(dv_signed!=Cyc_PrattProver_INT_MIN)goto _TL117;goto _TL113;_TL117: {
# 793
struct _tuple16 _T34=Cyc_PrattProver_is_signed_int_overflow(du_signed,uv_signed);int _T35;_Bool _T36;_T36= _T34.f0;_T35= _T34.f1;{_Bool overflow=_T36;int sum=_T35;_T2E= overflow;
if(_T2E)goto _TL11C;else{goto _TL11D;}_TL11D: if(sum < dv_signed)goto _TL11B;else{goto _TL11C;}_TL11C: _T2F= overflow;if(_T2F)goto _TL11E;else{goto _TL119;}_TL11E: if(sum < 0)goto _TL11B;else{goto _TL119;}
# 798
_TL11B: _T30= & Cyc_PrattProver_inconsistent;_T31= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T30;_rethrow(_T31);goto _TL11A;_TL119: _TL11A:;}}}}_TL113: _T32= dists;
# 786
dists= _T32->next;goto _TL116;_TL115:;}}}_T33= node;
# 767
node= _T33->next;goto _TL106;_TL105:;}
# 802
return;}
# 833
static struct Cyc_PrattProver_Node*Cyc_PrattProver_extract_min(struct Cyc_List_List**q){struct Cyc_List_List**_T0;int _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_PrattProver_Node*_T4;struct _union_ShortestPathInfo_Current _T5;unsigned _T6;struct _union_ShortestPathInfo_Current _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_PrattProver_Node*_TB;struct _union_ShortestPathInfo_Current _TC;unsigned _TD;struct _union_ShortestPathInfo_Current _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc_List_List*_T11;struct Cyc_List_List**_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_PrattProver_Node*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_PrattProver_Node*_T1B;_T0= q;{
struct Cyc_List_List*min=*_T0;
if(min!=0)goto _TL11F;
return 0;_TL11F: {
struct Cyc_List_List*minprev=0;_T2= min;_T3= _T2->hd;_T4= (struct Cyc_PrattProver_Node*)_T3;{union Cyc_PrattProver_ShortestPathInfo _T1C=_T4->shortest_path_info;_T5= _T1C.Current;_T6= _T5.tag;if(_T6==3)goto _TL121;_throw_match();goto _TL122;_TL121: _TL122: _T7= _T1C.Current;_T1= _T7.val;}{
int d=_T1;
struct Cyc_List_List*xprev=min;_T8= min;{
struct Cyc_List_List*x=_T8->tl;_TL126: if(x!=0)goto _TL124;else{goto _TL125;}
_TL124: _T9= x;_TA= _T9->hd;{struct Cyc_PrattProver_Node*n=(struct Cyc_PrattProver_Node*)_TA;_TB= n;{
union Cyc_PrattProver_ShortestPathInfo _T1C=_TB->shortest_path_info;int _T1D;_TC= _T1C.Current;_TD= _TC.tag;if(_TD!=3)goto _TL127;_TE= _T1C.Current;_T1D= _TE.val;{int dn=_T1D;
# 844
if(dn >= d)goto _TL129;
min= x;
d= dn;
minprev= xprev;goto _TL12A;_TL129: _TL12A: goto _LL0;}_TL127: _TF= 
# 851
_tag_fat("pratt_prover::extract_min!",sizeof(char),27U);_T10= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TF,_T10);_LL0:;}
# 853
xprev= x;}_T11= x;
# 840
x= _T11->tl;goto _TL126;_TL125:;}
# 856
if(minprev!=0)goto _TL12B;_T12= q;_T13= min;
*_T12= _T13->tl;_T14= min;_T15= _T14->hd;_T16= (struct Cyc_PrattProver_Node*)_T15;
return _T16;
# 860
_TL12B: _T17= minprev;_T18= min;_T17->tl= _T18->tl;_T19= min;_T1A= _T19->hd;_T1B= (struct Cyc_PrattProver_Node*)_T1A;
return _T1B;}}}}
# 867
static void Cyc_PrattProver_relaxation(struct _RegionHandle*r,struct Cyc_PrattProver_Node*u,struct Cyc_List_List**q,_Bool is_signed){int _T0;struct Cyc_PrattProver_Node*_T1;struct _union_ShortestPathInfo_Shortest _T2;unsigned _T3;struct _union_ShortestPathInfo_Shortest _T4;_Bool _T5;struct Cyc_PrattProver_Node*_T6;struct Cyc_PrattProver_Node*_T7;struct Cyc_PrattProver_Distance*_T8;struct Cyc_PrattProver_Node*_T9;struct _union_ShortestPathInfo_Current _TA;unsigned _TB;struct _union_ShortestPathInfo_Current _TC;struct Cyc_PrattProver_Distance*_TD;_Bool _TE;struct Cyc_PrattProver_Distance*_TF;struct Cyc_PrattProver_Node*_T10;union Cyc_PrattProver_ShortestPathInfo _T11;struct Cyc_PrattProver_Distance*_T12;_Bool _T13;struct Cyc_List_List**_T14;struct Cyc_List_List*_T15;struct _RegionHandle*_T16;struct Cyc_PrattProver_Distance*_T17;struct Cyc_List_List**_T18;struct Cyc_PrattProver_Distance*_T19;struct Cyc_PrattProver_Node*_T1A;union Cyc_PrattProver_ShortestPathInfo _T1B;struct Cyc_PrattProver_Distance*_T1C;
# 869
struct Cyc_PrattProver_Distance*dists;
int su;_T1= u;{union Cyc_PrattProver_ShortestPathInfo _T1D=_T1->shortest_path_info;_T2= _T1D.Shortest;_T3= _T2.tag;if(_T3==2)goto _TL12D;_throw_match();goto _TL12E;_TL12D: _TL12E: _T4= _T1D.Shortest;_T0= _T4.val;}{
int su=_T0;_T5= is_signed;
if(!_T5)goto _TL12F;_T6= u;
dists= _T6->signed_distances;goto _TL130;
# 875
_TL12F: _T7= u;dists= _T7->unsigned_distances;_TL130:
 _TL134: if(dists!=0)goto _TL132;else{goto _TL133;}
_TL132: _T8= dists;_T9= _T8->target;{union Cyc_PrattProver_ShortestPathInfo _T1D=_T9->shortest_path_info;int _T1E;_TA= _T1D.Current;_TB= _TA.tag;switch(_TB){case 2: goto _LL0;case 3: _TC= _T1D.Current;_T1E= _TC.val;{int sv=_T1E;_TD= dists;{
# 882
int uv=_TD->dist;
struct _tuple16 _T1F=Cyc_PrattProver_is_signed_int_overflow(su,uv);int _T20;_Bool _T21;_T21= _T1F.f0;_T20= _T1F.f1;{_Bool overflow=_T21;int sum=_T20;_TE= overflow;
if(_TE)goto _TL136;else{goto _TL138;}_TL138: if(sum >= sv)goto _TL136;_TF= dists;_T10= _TF->target;{union Cyc_PrattProver_ShortestPathInfo _T22;_T22.Current.tag= 3U;
_T22.Current.val= sum;_T11= _T22;}_T10->shortest_path_info= _T11;goto _TL137;_TL136: _TL137: goto _LL0;}}}default: _T12= dists;{
# 888
int uv=_T12->dist;
struct _tuple16 _T1F=Cyc_PrattProver_is_signed_int_overflow(su,uv);int _T20;_Bool _T21;_T21= _T1F.f0;_T20= _T1F.f1;{_Bool overflow=_T21;int sum=_T20;_T13= overflow;
if(_T13)goto _TL139;else{goto _TL13B;}
# 892
_TL13B: _T14= q;_T16= r;{struct Cyc_List_List*_T22=_region_malloc(_T16,0U,sizeof(struct Cyc_List_List));_T17= dists;_T22->hd= _T17->target;_T18= q;_T22->tl= *_T18;_T15= (struct Cyc_List_List*)_T22;}*_T14= _T15;_T19= dists;_T1A= _T19->target;{union Cyc_PrattProver_ShortestPathInfo _T22;_T22.Current.tag= 3U;
_T22.Current.val= sum;_T1B= _T22;}_T1A->shortest_path_info= _T1B;goto _TL13A;_TL139: _TL13A: goto _LL0;}}}_LL0:;}_T1C= dists;
# 876
dists= _T1C->next;goto _TL134;_TL133:
# 898
 return;}}
# 904
static void Cyc_PrattProver_set_shortest_dist_from_s(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Node*s,struct Cyc_PrattProver_Graph*g,_Bool is_signed){struct Cyc_PrattProver_Graph*_T0;struct Cyc_PrattProver_Node*_T1;struct _union_ShortestPathInfo_Shortest _T2;unsigned _T3;struct _union_ShortestPathInfo_Shortest _T4;struct Cyc_PrattProver_Node*_T5;struct Cyc_PrattProver_Node*_T6;_T0= g;{
# 906
struct Cyc_PrattProver_Node*node=_T0->rows;_TL13F: if(node!=0)goto _TL13D;else{goto _TL13E;}
_TL13D: _T1= node;{union Cyc_PrattProver_ShortestPathInfo _T7=_T1->shortest_path_info;int _T8;_T2= _T7.Shortest;_T3= _T2.tag;if(_T3!=2)goto _TL140;_T4= _T7.Shortest;_T8= _T4.val;{int d=_T8;
# 909
Cyc_PrattProver_set_dist(sess,g,s,node,d,is_signed);_T5= node;
_T5->shortest_path_info= Cyc_PrattProver_infinity;goto _LL0;}_TL140: goto _LL0;_LL0:;}_T6= node;
# 906
node= _T6->next;goto _TL13F;_TL13E:;}}
# 919
static void Cyc_PrattProver_dijkstra(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Node*s,struct Cyc_PrattProver_Graph*g){struct Cyc_PrattProver_Node*_T0;union Cyc_PrattProver_ShortestPathInfo _T1;struct Cyc_PrattProver_Node*_T2;struct _union_ShortestPathInfo_Current _T3;unsigned _T4;struct _union_ShortestPathInfo_Current _T5;struct Cyc_PrattProver_Node*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_PrattProver_Graph*_T9;struct _RegionHandle*_TA;struct Cyc_PrattProver_Node*_TB;struct Cyc_List_List**_TC;_Bool _TD;struct Cyc_List_List**_TE;struct Cyc_Session_Session*_TF;struct Cyc_PrattProver_Node*_T10;struct Cyc_PrattProver_Graph*_T11;_Bool _T12;struct Cyc_PrattProver_Node*_T13;union Cyc_PrattProver_ShortestPathInfo _T14;struct Cyc_PrattProver_Node*_T15;struct _union_ShortestPathInfo_Current _T16;unsigned _T17;struct _union_ShortestPathInfo_Current _T18;struct Cyc_PrattProver_Node*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct Cyc_PrattProver_Graph*_T1C;struct _RegionHandle*_T1D;struct Cyc_PrattProver_Node*_T1E;struct Cyc_List_List**_T1F;_Bool _T20;struct Cyc_List_List**_T21;struct Cyc_Session_Session*_T22;struct Cyc_PrattProver_Node*_T23;struct Cyc_PrattProver_Graph*_T24;_Bool _T25;
# 924
struct Cyc_List_List*q=0;
# 926
struct Cyc_PrattProver_Node*current_shortest_node=s;_T0= s;{union Cyc_PrattProver_ShortestPathInfo _T26;_T26.Current.tag= 3U;
_T26.Current.val= 0;_T1= _T26;}_T0->shortest_path_info= _T1;
# 929
_TL142: _T2= current_shortest_node;{union Cyc_PrattProver_ShortestPathInfo _T26=_T2->shortest_path_info;int _T27;_T3= _T26.Current;_T4= _T3.tag;if(_T4!=3)goto _TL144;_T5= _T26.Current;_T27= _T5.val;{int d=_T27;_T6= current_shortest_node;{struct _union_ShortestPathInfo_Shortest*_T28=& _T6->shortest_path_info.Shortest;_T28->tag= 2;_T28->val= d;}goto _LL0;}_TL144: _T7= 
# 934
_tag_fat("pratt_prover oops -- node is not current!",sizeof(char),42U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T7,_T8);_LL0:;}_T9= g;_TA= _T9->rgn;_TB= current_shortest_node;_TC= & q;_TD= (_Bool)0;
# 936
Cyc_PrattProver_relaxation(_TA,_TB,_TC,_TD);_TE= & q;
current_shortest_node= Cyc_PrattProver_extract_min(_TE);
# 928
if(current_shortest_node!=0)goto _TL142;else{goto _TL143;}_TL143: _TF= sess;_T10= s;_T11= g;_T12= (_Bool)0;
# 940
Cyc_PrattProver_set_shortest_dist_from_s(_TF,_T10,_T11,_T12);
# 943
current_shortest_node= s;_T13= s;{union Cyc_PrattProver_ShortestPathInfo _T26;_T26.Current.tag= 3U;
_T26.Current.val= 0;_T14= _T26;}_T13->shortest_path_info= _T14;
# 946
_TL146: _T15= current_shortest_node;{union Cyc_PrattProver_ShortestPathInfo _T26=_T15->shortest_path_info;int _T27;_T16= _T26.Current;_T17= _T16.tag;if(_T17!=3)goto _TL148;_T18= _T26.Current;_T27= _T18.val;{int d=_T27;_T19= current_shortest_node;{struct _union_ShortestPathInfo_Shortest*_T28=& _T19->shortest_path_info.Shortest;_T28->tag= 2;_T28->val= d;}goto _LL5;}_TL148: _T1A= 
# 951
_tag_fat("pratt_prover oops -- node is not current!",sizeof(char),42U);_T1B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1A,_T1B);_LL5:;}_T1C= g;_T1D= _T1C->rgn;_T1E= current_shortest_node;_T1F= & q;_T20= (_Bool)1;
# 953
Cyc_PrattProver_relaxation(_T1D,_T1E,_T1F,_T20);_T21= & q;
current_shortest_node= Cyc_PrattProver_extract_min(_T21);
# 945
if(current_shortest_node!=0)goto _TL146;else{goto _TL147;}_TL147: _T22= sess;_T23= s;_T24= g;_T25= (_Bool)1;
# 957
Cyc_PrattProver_set_shortest_dist_from_s(_T22,_T23,_T24,_T25);
return;}
# 968
static void Cyc_PrattProver_johnson(struct Cyc_Session_Session*sess,int dummy,struct Cyc_PrattProver_Graph*g){struct Cyc_PrattProver_Graph*_T0;_Bool _T1;struct Cyc_PrattProver_Graph*_T2;struct Cyc_PrattProver_Node*_T3;struct Cyc_PrattProver_Node*_T4;struct Cyc_PrattProver_Distance*_T5;struct Cyc_PrattProver_Distance*_T6;struct Cyc_PrattProver_Node*_T7;_Bool _T8;struct Cyc_PrattProver_Distance*_T9;struct Cyc_PrattProver_Node*_TA;struct Cyc_PrattProver_Distance*_TB;struct Cyc_PrattProver_Distance*_TC;struct Cyc_PrattProver_Distance*_TD;struct Cyc_PrattProver_Distance*_TE;struct Cyc_PrattProver_Node*_TF;struct Cyc_PrattProver_Node*_T10;struct Cyc_PrattProver_Distance*_T11;struct Cyc_PrattProver_Distance*_T12;struct Cyc_PrattProver_Node*_T13;_Bool _T14;struct Cyc_PrattProver_Distance*_T15;struct Cyc_PrattProver_Distance*_T16;struct Cyc_PrattProver_Node*_T17;struct Cyc_PrattProver_Distance*_T18;struct Cyc_PrattProver_Distance*_T19;struct Cyc_PrattProver_Distance*_T1A;struct Cyc_PrattProver_Distance*_T1B;struct Cyc_PrattProver_Node*_T1C;struct Cyc_PrattProver_Graph*_T1D;struct Cyc_PrattProver_Node*_T1E;struct Cyc_PrattProver_Graph*_T1F;struct Cyc_PrattProver_Node*_T20;struct Cyc_PrattProver_Node*_T21;struct Cyc_PrattProver_Distance*_T22;struct Cyc_PrattProver_Distance*_T23;struct Cyc_PrattProver_Node*_T24;_Bool _T25;struct Cyc_PrattProver_Distance*_T26;struct Cyc_PrattProver_Node*_T27;struct Cyc_PrattProver_Distance*_T28;struct Cyc_PrattProver_Distance*_T29;struct Cyc_PrattProver_Distance*_T2A;struct Cyc_PrattProver_Distance*_T2B;struct Cyc_PrattProver_Distance*_T2C;struct Cyc_PrattProver_Node*_T2D;struct Cyc_PrattProver_Node*_T2E;struct Cyc_PrattProver_Distance*_T2F;struct Cyc_PrattProver_Distance*_T30;struct Cyc_PrattProver_Node*_T31;_Bool _T32;struct Cyc_PrattProver_Distance*_T33;struct Cyc_PrattProver_Node*_T34;struct Cyc_PrattProver_Distance*_T35;struct Cyc_PrattProver_Distance*_T36;struct Cyc_PrattProver_Distance*_T37;struct Cyc_PrattProver_Distance*_T38;struct Cyc_PrattProver_Distance*_T39;struct Cyc_PrattProver_Node*_T3A;_T0= g;_T1= _T0->changed;
# 974
if(_T1)goto _TL14A;else{goto _TL14C;}
_TL14C: return;_TL14A:
# 983
 Cyc_PrattProver_bellman_ford(0,g);_T2= g;{
# 990
struct Cyc_PrattProver_Node*node=_T2->rows;_TL150: if(node!=0)goto _TL14E;else{goto _TL14F;}
_TL14E: _T3= node;{int du_unsigned=_T3->unsigneddistFromS;
struct Cyc_PrattProver_Distance*pre_dists;struct Cyc_PrattProver_Distance*dists;
pre_dists= 0;_T4= node;dists= _T4->unsigned_distances;_TL154: if(dists!=0)goto _TL152;else{goto _TL153;}
# 995
_TL152: _T5= dists;{int uv_unsigned=_T5->dist;_T6= dists;_T7= _T6->target;{
int dv_unsigned=_T7->unsigneddistFromS;
# 1000
struct _tuple16 _T3B=
Cyc_PrattProver_is_signed_int_plusminus_overflow(uv_unsigned,du_unsigned,dv_unsigned);int _T3C;_Bool _T3D;_T3D= _T3B.f0;_T3C= _T3B.f1;{_Bool overflow=_T3D;int sum=_T3C;_T8= overflow;
if(_T8)goto _TL155;else{goto _TL157;}
_TL157: _T9= dists;_T9->dist= sum;goto _TL156;
# 1007
_TL155: if(pre_dists!=0)goto _TL158;_TA= node;_TB= dists;
_TA->unsigned_distances= _TB->next;goto _TL159;
# 1010
_TL158: _TC= pre_dists;_TD= dists;_TC->next= _TD->next;_TL159: _TL156:;}}}
# 994
pre_dists= dists;_TE= dists;dists= _TE->next;goto _TL154;_TL153: _TF= node;{
# 1013
int du_signed=_TF->signeddistFromS;
pre_dists= 0;_T10= node;dists= _T10->signed_distances;_TL15D: if(dists!=0)goto _TL15B;else{goto _TL15C;}
# 1016
_TL15B: _T11= dists;{int uv_signed=_T11->dist;_T12= dists;_T13= _T12->target;{
int dv_signed=_T13->signeddistFromS;
# 1019
struct _tuple16 _T3B=Cyc_PrattProver_is_signed_int_plusminus_overflow(uv_signed,du_signed,dv_signed);int _T3C;_Bool _T3D;_T3D= _T3B.f0;_T3C= _T3B.f1;{_Bool overflow=_T3D;int sum=_T3C;_T14= overflow;
if(_T14)goto _TL15E;else{goto _TL160;}
_TL160: _T15= dists;_T15->dist= sum;goto _TL15F;
# 1023
_TL15E: _T16= dists;_T16->dist= 0;
if(pre_dists!=0)goto _TL161;_T17= node;_T18= dists;
_T17->signed_distances= _T18->next;goto _TL162;
# 1027
_TL161: _T19= pre_dists;_T1A= dists;_T19->next= _T1A->next;_TL162: _TL15F:;}}}
# 1015
pre_dists= dists;_T1B= dists;dists= _T1B->next;goto _TL15D;_TL15C:;}}_T1C= node;
# 990
node= _T1C->next;goto _TL150;_TL14F:;}_T1D= g;{
# 1038
struct Cyc_PrattProver_Node*node=_T1D->rows;_TL166: if(node!=0)goto _TL164;else{goto _TL165;}
_TL164: Cyc_PrattProver_dijkstra(sess,node,g);_T1E= node;
# 1038
node= _T1E->next;goto _TL166;_TL165:;}_T1F= g;{
# 1048
struct Cyc_PrattProver_Node*node=_T1F->rows;_TL16A: if(node!=0)goto _TL168;else{goto _TL169;}
_TL168: _T20= node;{int du_unsigned=_T20->unsigneddistFromS;
struct Cyc_PrattProver_Distance*pre_dists;struct Cyc_PrattProver_Distance*dists;
pre_dists= 0;_T21= node;dists= _T21->unsigned_distances;_TL16E: if(dists!=0)goto _TL16C;else{goto _TL16D;}
# 1053
_TL16C: _T22= dists;{int uv_unsigned=_T22->dist;_T23= dists;_T24= _T23->target;{
int dv_unsigned=_T24->unsigneddistFromS;
struct _tuple16 _T3B=
Cyc_PrattProver_is_signed_int_plusminus_overflow(uv_unsigned,dv_unsigned,du_unsigned);int _T3C;_Bool _T3D;_T3D= _T3B.f0;_T3C= _T3B.f1;{_Bool overflow=_T3D;int sum=_T3C;_T25= overflow;
if(_T25)goto _TL16F;else{goto _TL171;}
_TL171: _T26= dists;_T26->dist= sum;goto _TL170;
_TL16F: if(sum <= 0)goto _TL172;
# 1061
if(pre_dists!=0)goto _TL174;_T27= node;_T28= dists;
_T27->unsigned_distances= _T28->next;goto _TL175;
# 1064
_TL174: _T29= pre_dists;_T2A= dists;_T29->next= _T2A->next;_TL175: goto _TL173;
# 1067
_TL172: _T2B= dists;_T2B->dist= Cyc_PrattProver_INT_MIN;_TL173: _TL170:;}}}
# 1052
pre_dists= dists;_T2C= dists;dists= _T2C->next;goto _TL16E;_TL16D: _T2D= node;{
# 1070
int du_signed=_T2D->signeddistFromS;
pre_dists= 0;_T2E= node;dists= _T2E->signed_distances;_TL179: if(dists!=0)goto _TL177;else{goto _TL178;}
# 1073
_TL177: _T2F= dists;{int uv_signed=_T2F->dist;_T30= dists;_T31= _T30->target;{
int dv_signed=_T31->signeddistFromS;
# 1076
struct _tuple16 _T3B=Cyc_PrattProver_is_signed_int_plusminus_overflow(uv_signed,dv_signed,du_signed);int _T3C;_Bool _T3D;_T3D= _T3B.f0;_T3C= _T3B.f1;{_Bool overflow=_T3D;int sum=_T3C;_T32= overflow;
if(_T32)goto _TL17A;else{goto _TL17C;}
_TL17C: _T33= dists;_T33->dist= sum;goto _TL17B;
_TL17A: if(sum <= 0)goto _TL17D;
# 1082
if(pre_dists!=0)goto _TL17F;_T34= node;_T35= dists;
_T34->unsigned_distances= _T35->next;goto _TL180;
# 1085
_TL17F: _T36= pre_dists;_T37= dists;_T36->next= _T37->next;_TL180: goto _TL17E;
# 1088
_TL17D: _T38= dists;_T38->dist= Cyc_PrattProver_INT_MIN;_TL17E: _TL17B:;}}}
# 1072
pre_dists= dists;_T39= dists;dists= _T39->next;goto _TL179;_TL178:;}}_T3A= node;
# 1048
node= _T3A->next;goto _TL16A;_TL169:;}
# 1096
return;}
# 1099
static void Cyc_PrattProver_set_distance(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*g,void*it,void*jt,int dist,_Bool is_signed){
# 1101
struct Cyc_PrattProver_Node*i=Cyc_PrattProver_term2node(sess,g,it);
struct Cyc_PrattProver_Node*j=Cyc_PrattProver_term2node(sess,g,jt);
Cyc_PrattProver_set_dist(sess,g,i,j,dist,is_signed);}
# 1107
static struct Cyc_PrattProver_Distance*Cyc_PrattProver_copy_distances(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*newg,struct Cyc_PrattProver_Distance*ds){struct Cyc_PrattProver_Distance*_T0;struct Cyc_PrattProver_Node*_T1;struct Cyc_PrattProver_Distance*_T2;struct Cyc_PrattProver_Graph*_T3;struct _RegionHandle*_T4;struct Cyc_PrattProver_Distance*_T5;struct Cyc_PrattProver_Distance*_T6;struct Cyc_PrattProver_Distance*_T7;
# 1109
struct Cyc_PrattProver_Distance*res=0;
_TL184: if(ds!=0)goto _TL182;else{goto _TL183;}
_TL182: _T0= ds;_T1= _T0->target;{void*t=_T1->rep;_T3= newg;_T4= _T3->rgn;{struct Cyc_PrattProver_Distance*_T8=_region_malloc(_T4,0U,sizeof(struct Cyc_PrattProver_Distance));
_T8->next= res;({__typeof__(Cyc_PrattProver_term2node(sess,newg,t))_T9=Cyc_PrattProver_term2node(sess,newg,t);_T8->target= _T9;});_T5= ds;_T8->dist= _T5->dist;_T2= (struct Cyc_PrattProver_Distance*)_T8;}res= _T2;}_T6= ds;
# 1110
ds= _T6->next;goto _TL184;_TL183: _T7= res;
# 1114
return _T7;}
# 1118
static struct Cyc_PrattProver_Node*Cyc_PrattProver_revnodes(struct Cyc_PrattProver_Node*n){struct Cyc_PrattProver_Node*_T0;struct Cyc_PrattProver_Node*_T1;struct Cyc_PrattProver_Node*_T2;struct Cyc_PrattProver_Node*_T3;struct Cyc_PrattProver_Node*_T4;
if(n!=0)goto _TL185;
return 0;_TL185: {
struct Cyc_PrattProver_Node*first=n;_T0= n;{
struct Cyc_PrattProver_Node*second=_T0->next;_T1= n;
_T1->next= 0;
_TL187: if(second!=0)goto _TL188;else{goto _TL189;}
_TL188: _T2= second;{struct Cyc_PrattProver_Node*temp=_T2->next;_T3= second;
_T3->next= first;
first= second;
second= temp;}goto _TL187;_TL189: _T4= first;
# 1130
return _T4;}}}
# 1135
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_copy_graphs(struct Cyc_Session_Session*sess,struct _RegionHandle*r2,struct Cyc_PrattProver_Graph*gopt){struct _RegionHandle*_T0;struct Cyc_PrattProver_Graph*_T1;struct Cyc_PrattProver_Graph*_T2;struct Cyc_PrattProver_Graph*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Graph*_T5;struct Cyc_PrattProver_Graph*_T6;struct Cyc_PrattProver_Graph*_T7;struct Cyc_PrattProver_Node*_T8;struct _RegionHandle*_T9;struct Cyc_PrattProver_Node*_TA;struct Cyc_PrattProver_Node*_TB;struct Cyc_PrattProver_Node*_TC;struct Cyc_PrattProver_Graph*_TD;struct Cyc_Hashtable_Table*_TE;struct Cyc_PrattProver_Node*_TF;void*_T10;struct Cyc_PrattProver_Node*_T11;void*_T12;struct Cyc_PrattProver_Node*_T13;struct Cyc_PrattProver_Graph*_T14;struct Cyc_PrattProver_Graph*_T15;struct Cyc_PrattProver_Node*_T16;struct Cyc_Session_Session*_T17;struct Cyc_PrattProver_Graph*_T18;struct Cyc_PrattProver_Node*_T19;struct Cyc_PrattProver_Distance*_T1A;struct Cyc_PrattProver_Node*_T1B;struct Cyc_Session_Session*_T1C;struct Cyc_PrattProver_Graph*_T1D;struct Cyc_PrattProver_Node*_T1E;struct Cyc_PrattProver_Distance*_T1F;struct Cyc_PrattProver_Node*_T20;struct Cyc_PrattProver_Node*_T21;struct Cyc_PrattProver_Graph*_T22;struct Cyc_PrattProver_Graph*_T23;
# 1137
struct Cyc_PrattProver_Graph*res=0;
_TL18D: if(gopt!=0)goto _TL18B;else{goto _TL18C;}
_TL18B:{struct Cyc_PrattProver_Graph*g=gopt;
# 1141
struct Cyc_PrattProver_Graph*newg;_T0= r2;newg= _region_malloc(_T0,0U,sizeof(struct Cyc_PrattProver_Graph));_T1= newg;
_T1->next= res;_T2= newg;_T2->rows= 0;_T3= newg;({__typeof__(Cyc_PrattProver_empty_map(r2,17U))_T24=Cyc_PrattProver_empty_map(r2,17U);_T3->map= _T24;});_T4= newg;_T4->rgn= r2;_T5= newg;_T6= g;_T5->changed= _T6->changed;
res= newg;{
# 1145
struct Cyc_PrattProver_Node*newrs=0;_T7= g;{
struct Cyc_PrattProver_Node*rs=_T7->rows;_TL191: if(rs!=0)goto _TL18F;else{goto _TL190;}
_TL18F: _T9= r2;{struct Cyc_PrattProver_Node*_T24=_region_malloc(_T9,0U,sizeof(struct Cyc_PrattProver_Node));_T24->next= newrs;_TA= rs;_T24->rep= _TA->rep;_TB= rs;_T24->broken_as_signed= _TB->broken_as_signed;_TC= rs;_T24->broken_as_unsigned= _TC->broken_as_unsigned;_T24->unsigned_distances= 0;
_T24->signed_distances= 0;_T24->signeddistFromS= 0;_T24->unsigneddistFromS= 0;_T24->shortest_path_info= Cyc_PrattProver_infinity;_T24->self= 0;_T8= (struct Cyc_PrattProver_Node*)_T24;}
# 1147
newrs= _T8;_TD= newg;_TE= _TD->map;_TF= rs;_T10= _TF->rep;_T11= newrs;_T12= (void*)_T11;
# 1149
Cyc_Hashtable_insert(_TE,_T10,_T12);_T13= rs;
# 1146
rs= _T13->next;goto _TL191;_TL190:;}
# 1151
newrs= Cyc_PrattProver_revnodes(newrs);_T14= newg;
_T14->rows= newrs;_T15= g;{
# 1154
struct Cyc_PrattProver_Node*rs=_T15->rows;_TL195: if(rs!=0)goto _TL193;else{goto _TL194;}
_TL193: _T16= _check_null(newrs);_T17= sess;_T18= newg;_T19= rs;_T1A= _T19->unsigned_distances;({__typeof__(Cyc_PrattProver_copy_distances(_T17,_T18,_T1A))_T24=Cyc_PrattProver_copy_distances(_T17,_T18,_T1A);_T16->unsigned_distances= _T24;});_T1B= newrs;_T1C= sess;_T1D= newg;_T1E= rs;_T1F= _T1E->signed_distances;
({__typeof__(Cyc_PrattProver_copy_distances(_T1C,_T1D,_T1F))_T24=Cyc_PrattProver_copy_distances(_T1C,_T1D,_T1F);_T1B->signed_distances= _T24;});_T20= rs;
# 1154
rs= _T20->next;_T21= newrs;newrs= _T21->next;goto _TL195;_TL194:;}}}_T22= gopt;
# 1138
gopt= _T22->next;goto _TL18D;_TL18C: _T23= res;
# 1159
return _T23;}struct _try_env90{int exit;const struct _CycFn**v0;struct Cyc_Session_Session**v1;void**v2;struct Cyc_PrattProver_Graph**v3;struct Cyc_PrattProver_Graph**v4;};static void _try_body90(void*env_void){void*_T0;struct _try_env90*_T1;const struct _CycFn**_T2;void(*_T3)(void);void(*_T4)(const struct _CycFn*self,void*,void*,void*);struct _try_env90*_T5;struct Cyc_Session_Session**_T6;struct Cyc_Session_Session*_T7;void*_T8;struct _try_env90*_T9;void**_TA;void*_TB;struct _try_env90*_TC;struct Cyc_PrattProver_Graph**_TD;struct Cyc_PrattProver_Graph*_TE;void*_TF;struct _try_env90*_T10;struct Cyc_PrattProver_Graph**_T11;struct _try_env90*_T12;struct Cyc_PrattProver_Graph**_T13;_T0= env_void;{struct _try_env90*env=(struct _try_env90*)_T0;_T1= env;_T2= _T1->v0;{const struct _CycFn*_T14=*_T2;_T3= _T14->call;_T4= (void(*)(const struct _CycFn*self,void*,void*,void*))_T3;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= (void*)_T7;_T9= env;_TA= _T9->v2;_TB= *_TA;_TC= env;_TD= _TC->v3;_TE= *_TD;_TF= (void*)_TE;_T4(_T14,_T8,_TB,_TF);}_T10= env;_T11= _T10->v4;_T12= env;_T13= _T12->v3;
# 1172
*_T11= *_T13;_pop_handler();}}
# 1165
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_app_graphs(struct Cyc_Session_Session*sess,const struct _CycFn*f,void*e,struct Cyc_PrattProver_Graph*gs){void(*_T0)(void*env_void);struct _try_env90*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;struct Cyc_PrattProver_Graph*_T7;struct Cyc_PrattProver_Graph*_T8;struct Cyc_PrattProver_Graph*_T9;struct Cyc_PrattProver_Graph*_TA;struct Cyc_PrattProver_Graph*_TB;
# 1168
struct Cyc_PrattProver_Graph*prev=0;{
struct Cyc_PrattProver_Graph*g=gs;_TL199: if(g!=0)goto _TL197;else{goto _TL198;}
_TL197:{struct _try_env90 _TC;_TC.exit= 0;_TC.v0= & f;_TC.v1= & sess;_TC.v2= & e;_TC.v3= & g;_TC.v4= & prev;_T0= _try_body90;_T1= & _TC;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL19A;_T3= Cyc_Core_get_exn_thrown();{void*_TD=(void*)_T3;void*_TE;_T4= (char**)_TD;_T5= *_T4;_T6= Cyc_PrattProver_Inconsistent;if(_T5!=_T6)goto _TL19C;
# 1175
if(prev!=0)goto _TL19E;_T7= g;
gs= _T7->next;goto _TL19F;
# 1178
_TL19E: _T8= prev;_T9= g;_T8->next= _T9->next;_TL19F: goto _LL0;_TL19C: _TE= _TD;{void*exn=_TE;_rethrow(exn);}_LL0:;}goto _TL19B;_TL19A: _TL19B:;}_TA= g;
# 1169
g= _TA->next;goto _TL199;_TL198:;}_TB= gs;
# 1183
return _TB;}
# 1186
static _Bool Cyc_PrattProver_is_relation(enum Cyc_Absyn_Primop p){enum Cyc_Absyn_Primop _T0;int _T1;_Bool _T2;_Bool _T3;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Gt: goto _LL4;case Cyc_Absyn_Lt: _LL4: goto _LL6;case Cyc_Absyn_Gte: _LL6: goto _LL8;case Cyc_Absyn_Lte: _LL8: goto _LLA;case Cyc_Absyn_UGt: _LLA: goto _LLC;case Cyc_Absyn_ULt: _LLC: goto _LLE;case Cyc_Absyn_UGte: _LLE: goto _LL10;case Cyc_Absyn_ULte: _LL10: _T2= (_Bool)1;
# 1196
return _T2;default: _T3= (_Bool)0;
# 1198
return _T3;};}
# 1202
static unsigned Cyc_PrattProver_eval_binop(enum Cyc_Absyn_Primop p,unsigned c1,unsigned c2){enum Cyc_Absyn_Primop _T0;int _T1;unsigned _T2;unsigned _T3;unsigned _T4;unsigned _T5;unsigned _T6;unsigned _T7;int _T8;unsigned _T9;int _TA;int _TB;unsigned _TC;unsigned _TD;int _TE;unsigned _TF;int _T10;int _T11;unsigned _T12;int _T13;unsigned _T14;int _T15;unsigned _T16;unsigned _T17;unsigned _T18;unsigned _T19;unsigned _T1A;unsigned _T1B;struct _fat_ptr _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Plus: _T2= c1 + c2;
# 1208
return _T2;case Cyc_Absyn_Times: _T3= c1 * c2;
# 1210
return _T3;case Cyc_Absyn_Minus: _T4= c1 - c2;
# 1212
return _T4;case Cyc_Absyn_UDiv: _T5= c1 / c2;
# 1214
return _T5;case Cyc_Absyn_UMod: _T6= c1 % c2;
# 1216
return _T6;case Cyc_Absyn_Div: _T7= c1;_T8= (int)_T7;_T9= c2;_TA= (int)_T9;_TB= _T8 / _TA;_TC= (unsigned)_TB;
# 1218
return _TC;case Cyc_Absyn_Mod: _TD= c1;_TE= (int)_TD;_TF= c2;_T10= (int)_TF;_T11= _TE % _T10;_T12= (unsigned)_T11;
# 1220
return _T12;case Cyc_Absyn_Eq: _T13= c1==c2;_T14= (unsigned)_T13;
# 1222
return _T14;case Cyc_Absyn_Neq: _T15= c1!=c2;_T16= (unsigned)_T15;
# 1224
return _T16;case Cyc_Absyn_Bitand: _T17= c1 & c2;
# 1226
return _T17;case Cyc_Absyn_Bitor: _T18= c1 | c2;
# 1228
return _T18;case Cyc_Absyn_Bitxor: _T19= c1 ^ c2;
# 1230
return _T19;case Cyc_Absyn_Bitlshift: _T1A= c1 << c2;
# 1232
return _T1A;case Cyc_Absyn_Bitlrshift: _T1B= c1 >> c2;
# 1234
return _T1B;default:{struct Cyc_String_pa_PrintArg_struct _T21;_T21.tag= 0;
# 1236
({__typeof__(Cyc_Absynpp_prim2string(p))_T22=Cyc_Absynpp_prim2string(p);_T21.f1= _T22;});_T1D= _T21;}{struct Cyc_String_pa_PrintArg_struct _T21=_T1D;void*_T22[1];_T22[0]= & _T21;_T1E= _tag_fat("Invalid binop %s during constant evaluation",sizeof(char),44U);_T1F= _tag_fat(_T22,sizeof(void*),1);_T1C= Cyc_aprintf(_T1E,_T1F);}_T20= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1C,_T20);}
# 1238
return 0U;}
# 1241
static unsigned Cyc_PrattProver_eval_unop(enum Cyc_Absyn_Primop p,unsigned c){enum Cyc_Absyn_Primop _T0;int _T1;int _T2;unsigned _T3;unsigned _T4;unsigned _T5;unsigned _T6;struct _fat_ptr _T7;struct Cyc_String_pa_PrintArg_struct _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Not: _T2= !c;_T3= (unsigned)_T2;
# 1244
return _T3;case Cyc_Absyn_Bitnot: _T4= ~ c;
# 1246
return _T4;case Cyc_Absyn_Plus: _T5= c;
# 1248
return _T5;case Cyc_Absyn_Minus: _T6= - c;
# 1250
return _T6;default:{struct Cyc_String_pa_PrintArg_struct _TC;_TC.tag= 0;
# 1252
({__typeof__(Cyc_Absynpp_prim2string(p))_TD=Cyc_Absynpp_prim2string(p);_TC.f1= _TD;});_T8= _TC;}{struct Cyc_String_pa_PrintArg_struct _TC=_T8;void*_TD[1];_TD[0]= & _TC;_T9= _tag_fat("Invalid unop %s during constant evaluation",sizeof(char),43U);_TA= _tag_fat(_TD,sizeof(void*),1);_T7= Cyc_aprintf(_T9,_TA);}_TB= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T7,_TB);}
# 1254
return 0U;}struct _tuple18{_Bool f0;unsigned f1;};
# 1257
static struct _tuple18 Cyc_PrattProver_eq_node_const(struct Cyc_PrattProver_Node*n,struct Cyc_PrattProver_Node*z,_Bool is_signed){int*_T0;int _T1;int _T2;int*_T3;int _T4;int _T5;int*_T6;int _T7;struct _tuple18 _T8;int*_T9;int _TA;struct _tuple18 _TB;
int*n2z=Cyc_PrattProver_lookup_dist(n,z,is_signed);
int*z2n=Cyc_PrattProver_lookup_dist(z,n,is_signed);
# 1263
if(n2z==0)goto _TL1A3;if(z2n==0)goto _TL1A3;_T0= z2n;_T1= *_T0;_T2= Cyc_PrattProver_INT_MIN;if(_T1==_T2)goto _TL1A3;_T3= z2n;_T4= *_T3;_T5= - _T4;_T6= n2z;_T7= *_T6;if(_T5!=_T7)goto _TL1A3;{struct _tuple18 _TC;
_TC.f0= (_Bool)1;_T9= n2z;_TA= *_T9;_TC.f1= (unsigned)_TA;_T8= _TC;}return _T8;_TL1A3:{struct _tuple18 _TC;
_TC.f0= (_Bool)0;_TC.f1= 2989U;_TB= _TC;}return _TB;}
# 1270
static struct _tuple18 Cyc_PrattProver_equal_node_const(struct Cyc_PrattProver_Node*n,struct Cyc_PrattProver_Node*z){struct Cyc_PrattProver_Node*_T0;struct Cyc_PrattProver_Node*_T1;_Bool _T2;_Bool _T3;struct Cyc_PrattProver_Node*_T4;struct Cyc_PrattProver_Node*_T5;_Bool _T6;struct _tuple18 _T7;struct _tuple18 _T8;_T0= n;_T1= z;_T2= (_Bool)1;{
struct _tuple18 _T9=Cyc_PrattProver_eq_node_const(_T0,_T1,_T2);unsigned _TA;_Bool _TB;_TB= _T9.f0;_TA= _T9.f1;{_Bool ok=_TB;unsigned c=_TA;_T3= ok;
if(_T3)goto _TL1A5;else{goto _TL1A7;}
_TL1A7: _T4= n;_T5= z;_T6= (_Bool)0;_T7= Cyc_PrattProver_eq_node_const(_T4,_T5,_T6);return _T7;
# 1275
_TL1A5:{struct _tuple18 _TC;_TC.f0= ok;_TC.f1= c;_T8= _TC;}return _T8;}}}
# 1279
static struct _tuple15 Cyc_PrattProver_subst_term_with_const(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*g,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct _tuple15 _T4;void*_T5;_Bool _T6;_Bool _T7;struct Cyc_Session_Session*_T8;enum Cyc_Absyn_Primop _T9;void*_TA;void*_TB;void*_TC;_Bool _TD;struct Cyc_Session_Session*_TE;enum Cyc_Absyn_Primop _TF;void*_T10;void*_T11;void*_T12;_Bool _T13;_Bool _T14;_Bool _T15;struct _tuple15 _T16;struct Cyc_Session_Session*_T17;enum Cyc_Absyn_Primop _T18;void*_T19;void*_T1A;void*_T1B;int*_T1C;int _T1D;struct _tuple15 _T1E;void*_T1F;enum Cyc_Absyn_Primop _T20;int _T21;_Bool _T22;struct Cyc_Session_Session*_T23;struct Cyc_PrattProver_Graph*_T24;void*_T25;struct Cyc_Session_Session*_T26;unsigned _T27;void*_T28;struct _tuple15 _T29;struct Cyc_Session_Session*_T2A;struct Cyc_PrattProver_Graph*_T2B;void*_T2C;_Bool _T2D;struct _tuple15 _T2E;struct _tuple15 _T2F;
# 1281
void*newterm=0;{void*_T30;void*_T31;void*_T32;enum Cyc_Absyn_Primop _T33;unsigned _T34;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T35=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T3;_T34= _T35->f1;}{unsigned c=_T34;{struct _tuple15 _T35;
# 1284
_T35.f0= (_Bool)1;_T35.f1= c;_T35.f2= 0;_T4= _T35;}return _T4;}case 4: _T5= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T35=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T5;_T33= _T35->f1;_T32= _T35->f2;_T31= _T35->f3;_T30= _T35->f4;}{enum Cyc_Absyn_Primop p=_T33;void*t1=_T32;void*t2=_T31;void*topt=_T30;_T6= 
# 1289
Cyc_PrattProver_is_relation(p);if(!_T6)goto _TL1A9;goto _LL0;_TL1A9: {
# 1291
struct _tuple15 _T35=Cyc_PrattProver_subst_term_with_const(sess,g,t1);void*_T36;unsigned _T37;_Bool _T38;_T38= _T35.f0;_T37= _T35.f1;_T36= _T35.f2;{_Bool ok1=_T38;unsigned c1=_T37;void*nt1=_T36;
struct _tuple15 _T39=Cyc_PrattProver_subst_term_with_const(sess,g,t2);void*_T3A;unsigned _T3B;_Bool _T3C;_T3C= _T39.f0;_T3B= _T39.f1;_T3A= _T39.f2;{_Bool ok2=_T3C;unsigned c2=_T3B;void*nt2=_T3A;
# 1295
if(nt1==0)goto _TL1AB;
newterm= Cyc_AssnDef_binop(sess,p,nt1,t2,topt);
Cyc_PrattProver_add_eq(sess,g,t,newterm);goto _TL1AC;_TL1AB: _TL1AC:
# 1299
 if(nt2==0)goto _TL1AD;
newterm= Cyc_AssnDef_binop(sess,p,t1,nt2,topt);
Cyc_PrattProver_add_eq(sess,g,t,newterm);goto _TL1AE;_TL1AD: _TL1AE: _T7= ok1;
# 1303
if(!_T7)goto _TL1AF;_T8= sess;_T9= p;_TA= 
Cyc_AssnDef_uint(sess,c1);_TB= t2;_TC= topt;newterm= Cyc_AssnDef_binop(_T8,_T9,_TA,_TB,_TC);
Cyc_PrattProver_add_eq(sess,g,t,newterm);goto _TL1B0;_TL1AF: _TL1B0: _TD= ok2;
# 1307
if(!_TD)goto _TL1B1;_TE= sess;_TF= p;_T10= t1;_T11= 
Cyc_AssnDef_uint(sess,c2);_T12= topt;newterm= Cyc_AssnDef_binop(_TE,_TF,_T10,_T11,_T12);
Cyc_PrattProver_add_eq(sess,g,t,newterm);goto _TL1B2;_TL1B1: _TL1B2: _T13= ok1;
# 1311
if(!_T13)goto _TL1B3;_T14= ok2;if(!_T14)goto _TL1B3;_T15= 
Cyc_AssnDef_fits_32_bits(topt);if(!_T15)goto _TL1B5;{struct _tuple15 _T3D;
_T3D.f0= (_Bool)1;({__typeof__(Cyc_PrattProver_eval_binop(p,c1,c2))_T3E=Cyc_PrattProver_eval_binop(p,c1,c2);_T3D.f1= _T3E;});_T3D.f2= 0;_T16= _T3D;}return _T16;_TL1B5: _T17= sess;_T18= p;_T19= 
Cyc_AssnDef_uint(sess,c1);_T1A= Cyc_AssnDef_uint(sess,c2);_T1B= topt;{void*_T3D=Cyc_AssnDef_binop(_T17,_T18,_T19,_T1A,_T1B);unsigned _T3E;_T1C= (int*)_T3D;_T1D= *_T1C;if(_T1D!=0)goto _TL1B7;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T3F=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T3D;_T3E= _T3F->f1;}{unsigned c=_T3E;{struct _tuple15 _T3F;
# 1316
_T3F.f0= (_Bool)1;_T3F.f1= c;_T3F.f2= 0;_T1E= _T3F;}return _T1E;}_TL1B7: goto _LLF;_LLF:;}goto _TL1B4;_TL1B3: _TL1B4: goto _LL0;}}}}case 3: _T1F= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T35=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T1F;_T33= _T35->f1;_T32= _T35->f2;_T31= _T35->f3;}{enum Cyc_Absyn_Primop p=_T33;void*t1=_T32;void*topt=_T31;_T20= p;_T21= (int)_T20;
# 1323
if(_T21!=18)goto _TL1B9;goto _LL0;_TL1B9: {
# 1325
struct _tuple15 _T35=Cyc_PrattProver_subst_term_with_const(sess,g,t1);unsigned _T36;_Bool _T37;_T37= _T35.f0;_T36= _T35.f1;{_Bool ok1=_T37;unsigned c1=_T36;_T22= ok1;
if(!_T22)goto _TL1BB;_T23= sess;_T24= g;_T25= t;_T26= sess;_T27= 
Cyc_PrattProver_eval_unop(p,c1);_T28= Cyc_AssnDef_uint(_T26,_T27);Cyc_PrattProver_add_eq(_T23,_T24,_T25,_T28);{struct _tuple15 _T38;
_T38.f0= (_Bool)1;({__typeof__(Cyc_PrattProver_eval_unop(p,c1))_T39=Cyc_PrattProver_eval_unop(p,c1);_T38.f1= _T39;});_T38.f2= 0;_T29= _T38;}return _T29;_TL1BB: goto _LL0;}}}default: goto _LL0;}_LL0:;}
# 1334
if(t!=newterm)goto _TL1BD;
newterm= 0;goto _TL1BE;_TL1BD: _TL1BE: {
struct Cyc_PrattProver_Node*n_node=Cyc_PrattProver_term2node(sess,g,t);_T2A= sess;_T2B= g;_T2C= 
Cyc_AssnDef_zero();{struct Cyc_PrattProver_Node*z_node=Cyc_PrattProver_term2node(_T2A,_T2B,_T2C);
struct _tuple18 _T30=Cyc_PrattProver_equal_node_const(n_node,z_node);unsigned _T31;_Bool _T32;_T32= _T30.f0;_T31= _T30.f1;{_Bool ok=_T32;unsigned c=_T31;_T2D= ok;
if(!_T2D)goto _TL1BF;{struct _tuple15 _T33;
_T33.f0= (_Bool)1;_T33.f1= c;_T33.f2= newterm;_T2E= _T33;}return _T2E;_TL1BF:{struct _tuple15 _T33;
_T33.f0= (_Bool)0;_T33.f1= 2989U;_T33.f2= newterm;_T2F= _T33;}return _T2F;}}}}
# 1347
inline static _Bool Cyc_PrattProver_better_term(void*t1,void*t2){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;int _T9;_Bool _TA;_Bool _TB;void*_TC;int*_TD;int _TE;_Bool _TF;void*_T10;int*_T11;int _T12;void*_T13;int*_T14;int _T15;_Bool _T16;_Bool _T17;void*_T18;int*_T19;int _T1A;_Bool _T1B;void*_T1C;int*_T1D;int _T1E;void*_T1F;int*_T20;int _T21;_Bool _T22;_Bool _T23;void*_T24;int*_T25;int _T26;_Bool _T27;void*_T28;int*_T29;int _T2A;void*_T2B;int*_T2C;int _T2D;_Bool _T2E;_Bool _T2F;void*_T30;int*_T31;int _T32;_Bool _T33;void*_T34;int*_T35;unsigned _T36;void*_T37;int*_T38;int _T39;void*_T3A;void*_T3B;void*_T3C;int*_T3D;int _T3E;void*_T3F;void*_T40;_Bool _T41;_Bool _T42;_Bool _T43;
loop:{struct _tuple13 _T44;
_T44.f0= t1;_T44.f1= t2;_T0= _T44;}{struct _tuple13 _T44=_T0;void*_T45;void*_T46;void*_T47;void*_T48;int _T49;int _T4A;_T1= _T44.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=2)goto _TL1C1;_T4= _T44.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=2)goto _TL1C3;_T7= _T44.f0;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T4B=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T7;_T4A= _T4B->f2;}_T8= _T44.f1;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T4B=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T8;_T49= _T4B->f2;}{int i=_T4A;int j=_T49;_T9= i < j;_TA= (_Bool)_T9;
# 1353
return _TA;}_TL1C3: _TB= (_Bool)0;
# 1357
return _TB;_TL1C1: _TC= _T44.f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=2)goto _TL1C5;_TF= (_Bool)1;
# 1355
return _TF;_TL1C5: _T10= _T44.f0;_T11= (int*)_T10;_T12= *_T11;if(_T12!=0)goto _TL1C7;_T13= _T44.f1;_T14= (int*)_T13;_T15= *_T14;if(_T15!=0)goto _TL1C9;_T16= (_Bool)0;
# 1360
return _T16;_TL1C9: _T17= (_Bool)1;
# 1362
return _T17;_TL1C7: _T18= _T44.f1;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=0)goto _TL1CB;_T1B= (_Bool)0;
# 1364
return _T1B;_TL1CB: _T1C= _T44.f0;_T1D= (int*)_T1C;_T1E= *_T1D;if(_T1E!=11)goto _TL1CD;_T1F= _T44.f1;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=11)goto _TL1CF;_T22= (_Bool)0;
# 1367
return _T22;_TL1CF: _T23= (_Bool)1;
# 1369
return _T23;_TL1CD: _T24= _T44.f1;_T25= (int*)_T24;_T26= *_T25;if(_T26!=11)goto _TL1D1;_T27= (_Bool)0;
# 1371
return _T27;_TL1D1: _T28= _T44.f0;_T29= (int*)_T28;_T2A= *_T29;if(_T2A!=12)goto _TL1D3;_T2B= _T44.f1;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=12)goto _TL1D5;_T2E= (_Bool)0;
# 1374
return _T2E;_TL1D5: _T2F= (_Bool)1;
# 1376
return _T2F;_TL1D3: _T30= _T44.f1;_T31= (int*)_T30;_T32= *_T31;if(_T32!=12)goto _TL1D7;_T33= (_Bool)0;
# 1378
return _T33;_TL1D7: _T34= _T44.f0;_T35= (int*)_T34;_T36= *_T35;switch(_T36){case 13: _T37= _T44.f1;_T38= (int*)_T37;_T39= *_T38;if(_T39!=13)goto _TL1DA;_T3A= _T44.f0;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T4B=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T3A;_T48= _T4B->f1;}_T3B= _T44.f1;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T4B=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T3B;_T47= _T4B->f1;}{void*t1a=_T48;void*t2a=_T47;
# 1381
t1= t1a;
t2= t2a;goto loop;}_TL1DA: goto _LL1D;case 14: _T3C= _T44.f1;_T3D= (int*)_T3C;_T3E= *_T3D;if(_T3E!=14)goto _TL1DC;_T3F= _T44.f0;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T4B=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T3F;_T48= _T4B->f1;_T47= _T4B->f2;}_T40= _T44.f1;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T4B=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T40;_T46= _T4B->f1;_T45= _T4B->f2;}{void*t1a=_T48;void*t1b=_T47;void*t2a=_T46;void*t2b=_T45;_T41= 
# 1385
Cyc_PrattProver_better_term(t1a,t2a);if(_T41)goto _TL1DE;else{goto _TL1E0;}
_TL1E0: _T42= (_Bool)0;return _T42;_TL1DE:
 t1= t1b;
t2= t2b;goto loop;}_TL1DC: goto _LL1D;default: _LL1D: _T43= (_Bool)0;
# 1391
return _T43;};}}
# 1396
static _Bool Cyc_PrattProver_occurs_i(void*t1,void*t2,struct Cyc_Set_Set**seen){_Bool _T0;struct Cyc_Set_Set**_T1;struct Cyc_Set_Set*_T2;void*_T3;_Bool _T4;_Bool _T5;struct Cyc_Set_Set**_T6;struct Cyc_Set_Set**_T7;struct Cyc_Set_Set*_T8;void*_T9;void*_TA;int*_TB;unsigned _TC;void*_TD;void*_TE;_Bool _TF;_Bool _T10;void*_T11;void*_T12;_Bool _T13;_Bool _T14;void*_T15;_Bool _T16;_Bool _T17;_Bool _T18;void*_T19;void*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_Set_Set**_T1D;_Bool _T1E;_Bool _T1F;struct Cyc_List_List*_T20;_Bool _T21;void*_T22;void*_T23;_Bool _T24;_Bool _T25;void*_T26;void*_T27;_Bool _T28;_Bool _T29;void*_T2A;void*_T2B;_Bool _T2C;_Bool _T2D;void*_T2E;_Bool _T2F;
loop:
 if(t1!=t2)goto _TL1E1;_T0= (_Bool)1;
return _T0;_TL1E1: _T1= seen;_T2= *_T1;_T3= t2;_T4= 
Cyc_Set_member(_T2,_T3);if(!_T4)goto _TL1E3;_T5= (_Bool)0;
return _T5;_TL1E3: _T6= seen;_T7= seen;_T8= *_T7;_T9= t2;
({__typeof__(Cyc_Set_insert(_T8,_T9))_T30=Cyc_Set_insert(_T8,_T9);*_T6= _T30;});{void*_T30;void*_T31;void*_T32;_TA= t2;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 3: _TD= t2;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T33=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_TD;_T32= _T33->f2;}{void*s=_T32;
# 1405
t2= s;goto loop;}case 4: _TE= t2;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T33=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_TE;_T32= _T33->f2;_T31= _T33->f3;}{void*s1=_T32;void*s2=_T31;_TF= 
# 1408
Cyc_PrattProver_occurs_i(t1,s1,seen);if(!_TF)goto _TL1E6;_T10= (_Bool)1;
return _T10;_TL1E6:
 t2= s2;goto loop;}case 5: _T11= t2;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T33=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T11;_T32= _T33->f2;}{void*s=_T32;
# 1413
t2= s;goto loop;}case 6: _T12= t2;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T33=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T12;_T32= _T33->f1;_T31= _T33->f2;}{void*s1=_T32;void*s2=_T31;_T13= 
# 1416
Cyc_PrattProver_occurs_i(t1,s1,seen);if(!_T13)goto _TL1E8;_T14= (_Bool)1;
return _T14;_TL1E8:
 t2= s2;goto loop;}case 7: _T15= t2;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T33=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T15;_T32= _T33->f1;_T31= _T33->f2;_T30= _T33->f3;}{void*s1=_T32;void*s2=_T31;void*s3=_T30;_T16= 
# 1421
Cyc_PrattProver_occurs_i(t1,s1,seen);if(_T16)goto _TL1EC;else{goto _TL1ED;}_TL1ED: _T17= Cyc_PrattProver_occurs_i(t2,s2,seen);if(_T17)goto _TL1EC;else{goto _TL1EA;}
_TL1EC: _T18= (_Bool)1;return _T18;_TL1EA:
 t2= s3;goto loop;}case 8: _T19= t2;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T33=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T19;_T32= _T33->f3;}{struct Cyc_List_List*ss=_T32;
# 1426
_TL1F1: if(ss!=0)goto _TL1EF;else{goto _TL1F0;}
_TL1EF: _T1A= t1;_T1B= ss;_T1C= _T1B->hd;_T1D= seen;_T1E= Cyc_PrattProver_occurs_i(_T1A,_T1C,_T1D);if(!_T1E)goto _TL1F2;_T1F= (_Bool)1;
return _T1F;_TL1F2: _T20= ss;
# 1426
ss= _T20->tl;goto _TL1F1;_TL1F0: _T21= (_Bool)0;
# 1429
return _T21;}case 9: _T22= t2;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T33=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T22;_T32= _T33->f1;}{void*s=_T32;
# 1431
t2= s;goto loop;}case 10: _T23= t2;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T33=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T23;_T32= _T33->f1;_T31= _T33->f3;}{void*s1=_T32;void*s2=_T31;_T24= 
# 1434
Cyc_PrattProver_occurs_i(t1,s1,seen);if(!_T24)goto _TL1F4;_T25= (_Bool)1;
return _T25;_TL1F4:
 t2= s2;goto loop;}case 11: _T26= t2;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T33=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T26;_T32= _T33->f2;}{void*s=_T32;
# 1439
t2= s;goto loop;}case 12: _T27= t2;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T33=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T27;_T32= _T33->f3;_T31= _T33->f4;}{void*s1=_T32;void*s2=_T31;_T28= 
# 1442
Cyc_PrattProver_occurs_i(t1,s1,seen);if(!_T28)goto _TL1F6;_T29= (_Bool)1;
return _T29;_TL1F6:
 t2= s2;goto loop;}case 13: _T2A= t2;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T33=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T2A;_T32= _T33->f1;}{void*s=_T32;
# 1447
t2= s;goto loop;}case 14: _T2B= t2;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T33=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T2B;_T32= _T33->f1;_T31= _T33->f2;}{void*s1=_T32;void*s2=_T31;_T2C= 
# 1450
Cyc_PrattProver_occurs_i(t1,s1,seen);if(!_T2C)goto _TL1F8;_T2D= (_Bool)1;
return _T2D;_TL1F8:
 t2= s2;goto loop;}case 15: _T2E= t2;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T33=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T2E;_T32= _T33->f1;}{void*s=_T32;
# 1455
t2= s;goto loop;}default: _T2F= (_Bool)0;
# 1458
return _T2F;};}}extern int Cyc_AssnDef_termcmp(void*,void*);void* __attribute__((weak )) Cyc_AssnDef_termcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_AssnDef_termcmp(a0,a1));}const struct _CycFn Cyc_AssnDef_termcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_termcmp__entry,(void(*)(void))Cyc_AssnDef_termcmp};
# 1462
static _Bool Cyc_PrattProver_occurs(void*t1,void*t2){const struct _CycFn*_T0;void*_T1;void*_T2;struct Cyc_Set_Set**_T3;_Bool _T4;_T0= & Cyc_AssnDef_termcmp__fn;{
struct Cyc_Set_Set*seen=Cyc_Set_empty(_T0);_T1= t1;_T2= t2;_T3= & seen;_T4= 
Cyc_PrattProver_occurs_i(_T1,_T2,_T3);return _T4;}}
# 1467
inline static _Bool Cyc_PrattProver_is_var_term(void*t){void*_T0;int*_T1;int _T2;_Bool _T3;_Bool _T4;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=2)goto _TL1FA;_T3= (_Bool)1;
# 1470
return _T3;_TL1FA: _T4= (_Bool)0;
# 1472
return _T4;;}
# 1480
static void Cyc_PrattProver_subst_close_graph(struct Cyc_Session_Session*sess,_Bool vars_only,struct Cyc_PrattProver_Graph*g){struct Cyc_Session_Session*_T0;struct Cyc_PrattProver_Graph*_T1;void*_T2;struct Cyc_PrattProver_Graph*_T3;struct Cyc_PrattProver_Node*_T4;_Bool _T5;_Bool _T6;struct Cyc_PrattProver_Node*_T7;struct Cyc_PrattProver_Node*_T8;_Bool _T9;struct Cyc_PrattProver_Node*_TA;struct Cyc_PrattProver_Node*_TB;_Bool _TC;int*_TD;int _TE;int*_TF;int _T10;int _T11;struct Cyc_Session_Session*_T12;int*_T13;int _T14;unsigned _T15;struct Cyc_PrattProver_Node*_T16;struct Cyc_PrattProver_Node*_T17;_Bool _T18;struct Cyc_PrattProver_Node*_T19;struct Cyc_PrattProver_Node*_T1A;_Bool _T1B;int*_T1C;int _T1D;int*_T1E;int _T1F;int _T20;struct Cyc_Session_Session*_T21;int*_T22;int _T23;unsigned _T24;struct Cyc_PrattProver_Graph*_T25;struct Cyc_PrattProver_Node*_T26;_Bool _T27;struct Cyc_PrattProver_Node*_T28;struct Cyc_PrattProver_Node*_T29;_Bool _T2A;_Bool _T2B;_Bool _T2C;struct Cyc_PrattProver_Node*_T2D;_Bool _T2E;struct Cyc_PrattProver_Node*_T2F;_Bool _T30;struct Cyc_PrattProver_Graph*_T31;struct Cyc_PrattProver_Node*_T32;struct Cyc_PrattProver_Node*_T33;_T0= sess;_T1= g;_T2= 
# 1487
Cyc_AssnDef_zero();{struct Cyc_PrattProver_Node*z_node=Cyc_PrattProver_term2node(_T0,_T1,_T2);
struct Cyc_Hashtable_Table*eq=Cyc_AssnDef_empty_term_table();
_Bool changed=(_Bool)0;_T3= g;{
struct Cyc_PrattProver_Node*rs=_T3->rows;_TL1FF: if(rs!=0)goto _TL1FD;else{goto _TL1FE;}
_TL1FD: _T4= rs;{void*t1=_T4->rep;_T5= vars_only;
if(!_T5)goto _TL200;_T6= Cyc_PrattProver_is_var_term(t1);if(_T6)goto _TL200;else{goto _TL202;}
_TL202: goto _TL1FC;_TL200: {
void*best=t1;_T7= rs;_T8= z_node;_T9= (_Bool)0;{
# 1496
int*dzero=Cyc_PrattProver_lookup_dist(_T7,_T8,_T9);_TA= z_node;_TB= rs;_TC= (_Bool)0;{
int*zerod=Cyc_PrattProver_lookup_dist(_TA,_TB,_TC);
if(dzero==0)goto _TL203;if(zerod==0)goto _TL203;_TD= dzero;_TE= *_TD;_TF= zerod;_T10= *_TF;_T11= - _T10;if(_TE!=_T11)goto _TL203;_T12= sess;_T13= dzero;_T14= *_T13;_T15= (unsigned)_T14;
best= Cyc_AssnDef_uint(_T12,_T15);goto _TL204;
# 1501
_TL203: _T16= rs;_T17= z_node;_T18= (_Bool)1;dzero= Cyc_PrattProver_lookup_dist(_T16,_T17,_T18);_T19= z_node;_T1A= rs;_T1B= (_Bool)1;
zerod= Cyc_PrattProver_lookup_dist(_T19,_T1A,_T1B);
if(dzero==0)goto _TL205;if(zerod==0)goto _TL205;_T1C= dzero;_T1D= *_T1C;_T1E= zerod;_T1F= *_T1E;_T20= - _T1F;if(_T1D!=_T20)goto _TL205;_T21= sess;_T22= dzero;_T23= *_T22;_T24= (unsigned)_T23;
best= Cyc_AssnDef_uint(_T21,_T24);goto _TL206;_TL205: _TL206: _TL204: _T25= g;{
# 1508
struct Cyc_PrattProver_Node*ts=_T25->rows;_TL20A: if(ts!=0)goto _TL208;else{goto _TL209;}
_TL208: _T26= ts;{void*t2=_T26->rep;_T27= 
Cyc_PrattProver_better_term(t2,best);if(!_T27)goto _TL20B;_T28= rs;_T29= ts;_T2A= (_Bool)0;_T2B= Cyc_PrattProver_eq_nodes(_T28,_T29,_T2A);if(!_T2B)goto _TL20B;_T2C= Cyc_PrattProver_occurs(best,t2);if(_T2C)goto _TL20B;else{goto _TL20D;}
_TL20D: best= t2;goto _TL20C;_TL20B: _TL20C:;}_T2D= ts;
# 1508
ts= _T2D->next;goto _TL20A;_TL209:;}
# 1514
if(t1==best)goto _TL20E;
# 1516
best= Cyc_AssnDef_subst_table(sess,eq,best);_T2E= 
# 1519
Cyc_PrattProver_occurs(t1,best);if(_T2E)goto _TL210;else{goto _TL212;}
_TL212: changed= (_Bool)1;
# 1524
Cyc_Hashtable_insert(eq,t1,best);goto _TL211;_TL210: _TL211: goto _TL20F;_TL20E: _TL20F:;}}}}_TL1FC: _T2F= rs;
# 1490
rs= _T2F->next;goto _TL1FF;_TL1FE:;}_T30= changed;
# 1528
if(_T30)goto _TL213;else{goto _TL215;}
_TL215: return;_TL213: _T31= g;{
# 1535
struct Cyc_PrattProver_Node*rs2=_T31->rows;_TL219: if(rs2!=0)goto _TL217;else{goto _TL218;}
_TL217: _T32= rs2;{void*t=_T32->rep;
void*t2=Cyc_AssnDef_subst_table(sess,eq,t);
if(t==t2)goto _TL21A;
Cyc_PrattProver_add_eq(sess,g,t,t2);goto _TL21B;_TL21A: _TL21B:;}_T33= rs2;
# 1535
rs2= _T33->next;goto _TL219;_TL218:;}}}static void Cyc_PrattProver_subst_close_graph(struct Cyc_Session_Session*,_Bool,struct Cyc_PrattProver_Graph*);static void Cyc_PrattProver_subst_close_graph__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_PrattProver_subst_close_graph((struct Cyc_Session_Session*)a0,(_Bool)((intptr_t)a1),(struct Cyc_PrattProver_Graph*)a2);}static const struct _CycFn Cyc_PrattProver_subst_close_graph__fn={(void(*)(void))Cyc_PrattProver_subst_close_graph__entry,(void(*)(void))Cyc_PrattProver_subst_close_graph};
# 1544
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_subst_close_graphs(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*gs){struct Cyc_Session_Session*_T0;const struct _CycFn*_T1;_Bool _T2;intptr_t _T3;void*_T4;struct Cyc_PrattProver_Graph*_T5;struct Cyc_PrattProver_Graph*_T6;_T0= sess;_T1= & Cyc_PrattProver_subst_close_graph__fn;_T2= (_Bool)0;_T3= (intptr_t)_T2;_T4= (void*)_T3;_T5= gs;_T6= 
Cyc_PrattProver_app_graphs(_T0,_T1,_T4,_T5);return _T6;}
# 1548
static _Bool Cyc_PrattProver_address_disjoint(struct Cyc_Session_Session*,struct Cyc_PrattProver_Graph*,void*,void*);
# 1551
static _Bool Cyc_PrattProver_neq_terms(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*g,void*t1,void*t2){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;int _T9;_Bool _TA;void*_TB;struct Cyc_Session_Session*_TC;struct Cyc_PrattProver_Graph*_TD;void*_TE;struct Cyc_PrattProver_Node*_TF;struct Cyc_PrattProver_Node*_T10;_Bool _T11;unsigned _T12;int _T13;unsigned _T14;int*_T15;int _T16;unsigned _T17;int _T18;int _T19;_Bool _T1A;struct Cyc_PrattProver_Node*_T1B;struct Cyc_PrattProver_Node*_T1C;_Bool _T1D;unsigned _T1E;int _T1F;unsigned _T20;int*_T21;int _T22;unsigned _T23;int _T24;int _T25;_Bool _T26;struct Cyc_PrattProver_Node*_T27;struct Cyc_PrattProver_Node*_T28;_Bool _T29;_Bool _T2A;int*_T2B;int _T2C;unsigned _T2D;int _T2E;int _T2F;int _T30;_Bool _T31;struct Cyc_PrattProver_Node*_T32;struct Cyc_PrattProver_Node*_T33;_Bool _T34;int*_T35;int _T36;unsigned _T37;int _T38;int _T39;int _T3A;_Bool _T3B;_Bool _T3C;void*_T3D;int*_T3E;int _T3F;void*_T40;struct Cyc_PrattProver_Node*_T41;struct Cyc_PrattProver_Node*_T42;_Bool _T43;int*_T44;int _T45;int _T46;_Bool _T47;struct Cyc_PrattProver_Node*_T48;struct Cyc_PrattProver_Node*_T49;_Bool _T4A;int*_T4B;int _T4C;int _T4D;_Bool _T4E;struct Cyc_PrattProver_Node*_T4F;struct Cyc_PrattProver_Node*_T50;_Bool _T51;int*_T52;int _T53;int _T54;_Bool _T55;struct Cyc_PrattProver_Node*_T56;struct Cyc_PrattProver_Node*_T57;_Bool _T58;int*_T59;int _T5A;int _T5B;_Bool _T5C;_Bool _T5D;{struct _tuple13 _T5E;
_T5E.f0= t1;_T5E.f1= t2;_T0= _T5E;}{struct _tuple13 _T5E=_T0;void*_T5F;unsigned _T60;unsigned _T61;_T1= _T5E.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL21C;_T4= _T5E.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL21E;_T7= _T5E.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T62=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T7;_T61= _T62->f1;}_T8= _T5E.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T62=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T8;_T60= _T62->f1;}{unsigned i=_T61;unsigned j=_T60;_T9= i!=j;_TA= (_Bool)_T9;
# 1554
return _TA;}_TL21E: _TB= _T5E.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T62=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TB;_T61= _T62->f1;}_T5F= _T5E.f1;_LL6:{unsigned i=_T61;void*t=_T5F;
# 1561
struct Cyc_PrattProver_Node*n=Cyc_PrattProver_term2node(sess,g,t);_TC= sess;_TD= g;_TE= 
Cyc_AssnDef_zero();{struct Cyc_PrattProver_Node*z=Cyc_PrattProver_term2node(_TC,_TD,_TE);_TF= n;_T10= z;_T11= (_Bool)0;{
int*nzud=Cyc_PrattProver_lookup_dist(_TF,_T10,_T11);_T12= i;_T13= Cyc_PrattProver_INT_MIN;_T14= (unsigned)_T13;
if(_T12==_T14)goto _TL220;if(nzud==0)goto _TL220;_T15= nzud;_T16= *_T15;_T17= i;_T18= (int)_T17;_T19= _T18 - 1;if(_T16 >= _T19)goto _TL220;_T1A= (_Bool)1;
return _T1A;_TL220: _T1B= n;_T1C= z;_T1D= (_Bool)1;{
int*nzsd=Cyc_PrattProver_lookup_dist(_T1B,_T1C,_T1D);_T1E= i;_T1F= Cyc_PrattProver_INT_MIN;_T20= (unsigned)_T1F;
if(_T1E==_T20)goto _TL222;if(nzsd==0)goto _TL222;_T21= nzsd;_T22= *_T21;_T23= i;_T24= (int)_T23;_T25= _T24 - 1;if(_T22 >= _T25)goto _TL222;_T26= (_Bool)1;
return _T26;_TL222: _T27= z;_T28= n;_T29= (_Bool)0;{
# 1570
int*znud=Cyc_PrattProver_lookup_dist(_T27,_T28,_T29);
if(i==2147483647U)goto _TL224;if(i < 2147483647U)goto _TL226;else{goto _TL227;}_TL227: _T2A= Cyc_PrattProver_term_fits_32_bits(t);if(_T2A)goto _TL226;else{goto _TL224;}_TL226: if(znud==0)goto _TL224;_T2B= znud;_T2C= *_T2B;_T2D= i;_T2E= (int)_T2D;_T2F= _T2E + 1;_T30= - _T2F;if(_T2C >= _T30)goto _TL224;_T31= (_Bool)1;
# 1573
return _T31;_TL224: _T32= z;_T33= n;_T34= (_Bool)1;{
int*znsd=Cyc_PrattProver_lookup_dist(_T32,_T33,_T34);
if(i==2147483647U)goto _TL228;if(znsd==0)goto _TL228;_T35= znsd;_T36= *_T35;_T37= i;_T38= (int)_T37;_T39= _T38 + 1;_T3A= - _T39;if(_T36 >= _T3A)goto _TL228;_T3B= (_Bool)1;
return _T3B;_TL228: _T3C= (_Bool)0;
return _T3C;}}}}}}_TL21C: _T3D= _T5E.f1;_T3E= (int*)_T3D;_T3F= *_T3E;if(_T3F!=0)goto _TL22A;_T5F= _T5E.f0;_T40= _T5E.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T62=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T40;_T61= _T62->f1;}{void*t=_T5F;unsigned i=_T61;_T61= i;_T5F= t;goto _LL6;}_TL22A:{
# 1583
struct Cyc_PrattProver_Node*n1=Cyc_PrattProver_term2node(sess,g,t1);
struct Cyc_PrattProver_Node*n2=Cyc_PrattProver_term2node(sess,g,t2);_T41= n1;_T42= n2;_T43= (_Bool)0;{
int*n12ud=Cyc_PrattProver_lookup_dist(_T41,_T42,_T43);
if(n12ud==0)goto _TL22C;_T44= n12ud;_T45= *_T44;_T46= - 1;if(_T45 >= _T46)goto _TL22C;_T47= (_Bool)1;
return _T47;_TL22C: _T48= n2;_T49= n1;_T4A= (_Bool)0;{
int*n21ud=Cyc_PrattProver_lookup_dist(_T48,_T49,_T4A);
if(n21ud==0)goto _TL22E;_T4B= n21ud;_T4C= *_T4B;_T4D= - 1;if(_T4C >= _T4D)goto _TL22E;_T4E= (_Bool)1;
return _T4E;_TL22E: _T4F= n1;_T50= n2;_T51= (_Bool)1;{
int*n12sd=Cyc_PrattProver_lookup_dist(_T4F,_T50,_T51);
if(n12sd==0)goto _TL230;_T52= n12sd;_T53= *_T52;_T54= - 1;if(_T53 >= _T54)goto _TL230;_T55= (_Bool)1;
return _T55;_TL230: _T56= n2;_T57= n1;_T58= (_Bool)1;{
int*n21sd=Cyc_PrattProver_lookup_dist(_T56,_T57,_T58);
if(n21sd==0)goto _TL232;_T59= n21sd;_T5A= *_T59;_T5B= - 1;if(_T5A >= _T5B)goto _TL232;_T5C= (_Bool)1;
return _T5C;_TL232: _T5D= 
Cyc_PrattProver_address_disjoint(sess,g,t1,t2);return _T5D;}}}}};}}
# 1607
static _Bool Cyc_PrattProver_address_disjoint(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*g,void*a1,void*a2){struct _tuple13 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;int _T9;_Bool _TA;_Bool _TB;void*_TC;int*_TD;unsigned _TE;_Bool _TF;void*_T10;void*_T11;int _T12;_Bool _T13;void*_T14;int*_T15;int _T16;void*_T17;void*_T18;_Bool _T19;_Bool _T1A;void*_T1B;void*_T1C;int*_T1D;int _T1E;void*_T1F;void*_T20;int*_T21;int _T22;void*_T23;int*_T24;int _T25;void*_T26;void*_T27;_Bool _T28;_Bool _T29;_Bool _T2A;void*_T2B;void*_T2C;int*_T2D;int _T2E;void*_T2F;_Bool _T30;
LOOP:{struct _tuple13 _T31;
_T31.f0= a1;_T31.f1= a2;_T0= _T31;}{struct _tuple13 _T31=_T0;unsigned _T32;unsigned _T33;void*_T34;void*_T35;int _T36;void*_T37;void*_T38;int _T39;void*_T3A;void*_T3B;_T1= _T31.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 11: _T4= _T31.f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 11: _T7= _T31.f0;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T3C=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T7;_T3B= _T3C->f1;}_T8= _T31.f1;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T3C=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T8;_T3A= _T3C->f1;}{struct Cyc_Absyn_Vardecl*x=_T3B;struct Cyc_Absyn_Vardecl*y=_T3A;_T9= x!=y;_TA= (_Bool)_T9;
# 1611
return _TA;}case 12: _TB= (_Bool)1;
# 1613
return _TB;case 13: goto _LLD;case 14: goto _LL13;default: goto _LL15;};case 12: _TC= _T31.f1;_TD= (int*)_TC;_TE= *_TD;switch(_TE){case 11: _TF= (_Bool)1;
# 1615
return _TF;case 12: _T10= _T31.f0;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T3C=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T10;_T3B= _T3C->f1;_T39= _T3C->f2;_T3A= _T3C->f3;_T38= _T3C->f4;}_T11= _T31.f1;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T3C=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T11;_T37= _T3C->f1;_T36= _T3C->f2;_T35= _T3C->f3;_T34= _T3C->f4;}{struct Cyc_Absyn_Exp*e1=_T3B;int i1=_T39;void*t1=_T3A;void*nv1=_T38;struct Cyc_Absyn_Exp*e2=_T37;int i2=_T36;void*t2=_T35;void*nv2=_T34;
# 1617
if(e1!=e2)goto _TL239;else{goto _TL23A;}_TL23A: if(i1!=i2)goto _TL239;else{goto _TL237;}_TL239: _T12= 1;goto _TL238;_TL237: _T12= Cyc_PrattProver_neq_terms(sess,g,t1,t2);_TL238: _T13= (_Bool)_T12;return _T13;}case 13: goto _LLD;case 14: goto _LL13;default: goto _LL15;};case 13: _T14= _T31.f1;_T15= (int*)_T14;_T16= *_T15;if(_T16!=13)goto _TL23B;_T17= _T31.f0;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T3C=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T17;_T3B= _T3C->f1;_T33= _T3C->f2;}_T18= _T31.f1;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T3C=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T18;_T3A= _T3C->f1;_T32= _T3C->f2;}{void*t1=_T3B;unsigned i1=_T33;void*t2=_T3A;unsigned i2=_T32;_T19= 
# 1619
Cyc_PrattProver_equal_terms(sess,g,t1,t2);if(!_T19)goto _TL23D;if(i1==i2)goto _TL23D;_T1A= (_Bool)1;
return _T1A;_TL23D:
 a1= t1;
a2= t2;goto LOOP;}_TL23B: _T1B= _T31.f0;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T3C=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T1B;_T3B= _T3C->f1;}{void*t1=_T3B;
# 1625
a1= t1;goto LOOP;}default: _T1C= _T31.f1;_T1D= (int*)_T1C;_T1E= *_T1D;if(_T1E!=13)goto _TL23F;_LLD: _T1F= _T31.f1;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T3C=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T1F;_T3B= _T3C->f1;}{void*t2=_T3B;
# 1628
a2= t2;goto LOOP;}_TL23F: _T20= _T31.f0;_T21= (int*)_T20;_T22= *_T21;if(_T22!=14)goto _TL241;_T23= _T31.f1;_T24= (int*)_T23;_T25= *_T24;if(_T25!=14)goto _TL243;_T26= _T31.f0;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T3C=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T26;_T3B= _T3C->f1;_T3A= _T3C->f2;}_T27= _T31.f1;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T3C=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T27;_T38= _T3C->f1;_T37= _T3C->f2;}{void*t1=_T3B;void*t2=_T3A;void*t3=_T38;void*t4=_T37;_T28= 
# 1631
Cyc_PrattProver_equal_terms(sess,g,t1,t3);if(!_T28)goto _TL245;_T29= Cyc_PrattProver_neq_terms(sess,g,t2,t4);if(!_T29)goto _TL245;_T2A= (_Bool)1;
return _T2A;_TL245:
 a1= t1;
a2= t2;goto LOOP;}_TL243: _T2B= _T31.f0;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T3C=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T2B;_T3B= _T3C->f1;}{void*t1=_T3B;
# 1637
a1= t1;goto LOOP;}_TL241: _T2C= _T31.f1;_T2D= (int*)_T2C;_T2E= *_T2D;if(_T2E!=14)goto _TL247;_LL13: _T2F= _T31.f1;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T3C=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T2F;_T3B= _T3C->f1;}{void*t2=_T3B;
# 1640
a2= t2;goto LOOP;}_TL247: _LL15: _T30= (_Bool)0;
# 1643
return _T30;};}}
# 1649
static void Cyc_PrattProver_reduce_terms(struct Cyc_Session_Session*sess,int dummy,struct Cyc_PrattProver_Graph*g){struct Cyc_PrattProver_Graph*_T0;struct Cyc_PrattProver_Node*_T1;void*_T2;int*_T3;unsigned _T4;void*_T5;struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;_Bool _TC;_Bool _TD;struct Cyc_Session_Session*_TE;struct Cyc_PrattProver_Graph*_TF;void*_T10;void*_T11;void*_T12;struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T13;void*_T14;int*_T15;int _T16;void*_T17;void*_T18;_Bool _T19;struct Cyc_Session_Session*_T1A;struct Cyc_PrattProver_Graph*_T1B;void*_T1C;void*_T1D;_Bool _T1E;int _T1F;struct Cyc_Session_Session*_T20;struct Cyc_PrattProver_Graph*_T21;void*_T22;struct Cyc_Session_Session*_T23;void*_T24;void*_T25;void*_T26;void*_T27;void*_T28;struct Cyc_PrattProver_Graph*_T29;struct Cyc_PrattProver_Node*_T2A;void*_T2B;int*_T2C;int _T2D;struct Cyc_PrattProver_Node*_T2E;struct Cyc_PrattProver_Node*_T2F;_Bool _T30;_Bool _T31;struct Cyc_Session_Session*_T32;struct Cyc_PrattProver_Graph*_T33;void*_T34;void*_T35;struct Cyc_PrattProver_Node*_T36;void*_T37;struct Cyc_PrattProver_Graph*_T38;struct Cyc_PrattProver_Node*_T39;void*_T3A;int*_T3B;int _T3C;struct Cyc_PrattProver_Node*_T3D;struct Cyc_PrattProver_Node*_T3E;_Bool _T3F;_Bool _T40;struct Cyc_Session_Session*_T41;struct Cyc_PrattProver_Graph*_T42;void*_T43;void*_T44;struct Cyc_PrattProver_Node*_T45;void*_T46;struct Cyc_PrattProver_Graph*_T47;struct Cyc_PrattProver_Node*_T48;void*_T49;int*_T4A;int _T4B;struct Cyc_PrattProver_Node*_T4C;struct Cyc_PrattProver_Node*_T4D;_Bool _T4E;_Bool _T4F;struct Cyc_Session_Session*_T50;struct Cyc_PrattProver_Graph*_T51;void*_T52;void*_T53;struct Cyc_PrattProver_Node*_T54;struct Cyc_PrattProver_Node*_T55;_T0= g;{
struct Cyc_PrattProver_Node*rs=_T0->rows;_TL24C: if(rs!=0)goto _TL24A;else{goto _TL24B;}
_TL24A: _T1= rs;{void*t=_T1->rep;unsigned _T56;void*_T57;void*_T58;void*_T59;void*_T5A;void*_T5B;_T2= t;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 6: _T5= t;_T6= (struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T5;_T7= _T6->f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=7)goto _TL24E;_TA= t;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T5C=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_TA;_TB= _T5C->f1;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T5D=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_TB;_T5B= _T5D->f1;_T5A= _T5D->f2;_T59= _T5D->f3;}_T58= _T5C->f2;_T57= _T5C->f3;}{void*m=_T5B;void*a1=_T5A;void*v=_T59;void*a2=_T58;void*topt=_T57;_TC= 
# 1655
Cyc_PrattProver_equal_terms(sess,g,a1,a2);if(!_TC)goto _TL250;
Cyc_PrattProver_add_eq(sess,g,t,v);goto _TL251;
# 1658
_TL250: _TD= Cyc_PrattProver_address_disjoint(sess,g,a1,a2);if(!_TD)goto _TL252;_TE= sess;_TF= g;_T10= t;_T11= 
Cyc_AssnDef_select(sess,m,a2,topt);Cyc_PrattProver_add_eq(_TE,_TF,_T10,_T11);goto _TL253;_TL252: _TL253: _TL251: goto _LL0;}_TL24E: goto _LLB;case 7: _T12= t;_T13= (struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T12;_T14= _T13->f1;_T15= (int*)_T14;_T16= *_T15;if(_T16!=7)goto _TL254;_T17= t;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T5C=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T17;_T18= _T5C->f1;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T5D=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T18;_T5B= _T5D->f1;_T5A= _T5D->f2;_T59= _T5D->f3;}_T58= _T5C->f2;_T57= _T5C->f3;}{void*m=_T5B;void*a1=_T5A;void*v1=_T59;void*a2=_T58;void*v2=_T57;_T19= 
# 1664
Cyc_PrattProver_equal_terms(sess,g,a1,a2);if(!_T19)goto _TL256;_T1A= sess;_T1B= g;_T1C= t;_T1D= 
Cyc_AssnDef_update(sess,m,a2,v2);Cyc_PrattProver_add_eq(_T1A,_T1B,_T1C,_T1D);goto _TL257;
# 1668
_TL256: _T1E= Cyc_PrattProver_address_disjoint(sess,g,a1,a2);if(!_T1E)goto _TL258;_T1F= Cyc_AssnDef_termcmp(a1,a2);if(_T1F >= 0)goto _TL258;_T20= sess;_T21= g;_T22= t;_T23= sess;_T24= 
Cyc_AssnDef_update(sess,m,a2,v2);_T25= a1;_T26= v1;_T27= Cyc_AssnDef_update(_T23,_T24,_T25,_T26);Cyc_PrattProver_add_eq(_T20,_T21,_T22,_T27);goto _TL259;_TL258: _TL259: _TL257: goto _LL0;}_TL254: goto _LLB;case 9: _T28= t;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T5C=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T28;_T5B= _T5C->f1;_T56= _T5C->f2;_T5A= _T5C->f3;}{void*t1=_T5B;unsigned i=_T56;void*topt=_T5A;_T29= g;{
# 1674
struct Cyc_PrattProver_Node*ts=_T29->rows;_TL25D: if(ts!=0)goto _TL25B;else{goto _TL25C;}
_TL25B: _T2A= ts;{void*u=_T2A->rep;_T2B= u;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=8)goto _TL25E;_T2E= rs;_T2F= ts;_T30= (_Bool)0;_T31= 
# 1678
Cyc_PrattProver_eq_nodes(_T2E,_T2F,_T30);if(!_T31)goto _TL260;_T32= sess;_T33= g;_T34= t;_T35= 
Cyc_AssnDef_proj(sess,u,i,topt);Cyc_PrattProver_add_eq(_T32,_T33,_T34,_T35);goto Found1;_TL260: goto _LLD;_TL25E: goto _LLD;_LLD:;}_T36= ts;
# 1674
ts= _T36->next;goto _TL25D;_TL25C:;}
# 1687
Found1: goto _LL0;}case 10: _T37= t;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T5C=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T37;_T5B= _T5C->f1;_T56= _T5C->f2;_T5A= _T5C->f3;}{void*t1=_T5B;unsigned i=_T56;void*t2=_T5A;_T38= g;{
# 1691
struct Cyc_PrattProver_Node*ts=_T38->rows;_TL265: if(ts!=0)goto _TL263;else{goto _TL264;}
_TL263: _T39= ts;{void*u=_T39->rep;_T3A= u;_T3B= (int*)_T3A;_T3C= *_T3B;if(_T3C!=8)goto _TL266;_T3D= rs;_T3E= ts;_T3F= (_Bool)0;_T40= 
# 1695
Cyc_PrattProver_eq_nodes(_T3D,_T3E,_T3F);if(!_T40)goto _TL268;_T41= sess;_T42= g;_T43= t;_T44= 
Cyc_AssnDef_aggr_update(sess,u,i,t2);Cyc_PrattProver_add_eq(_T41,_T42,_T43,_T44);goto Found2;_TL268: goto _LL12;_TL266: goto _LL12;_LL12:;}_T45= ts;
# 1691
ts= _T45->next;goto _TL265;_TL264:;}
# 1704
Found2: goto _LL0;}case 15: _T46= t;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T5C=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T46;_T5B= _T5C->f1;}{void*t1=_T5B;_T47= g;{
# 1708
struct Cyc_PrattProver_Node*ts=_T47->rows;_TL26D: if(ts!=0)goto _TL26B;else{goto _TL26C;}
_TL26B: _T48= ts;{void*u=_T48->rep;_T49= u;_T4A= (int*)_T49;_T4B= *_T4A;if(_T4B!=8)goto _TL26E;_T4C= rs;_T4D= ts;_T4E= (_Bool)0;_T4F= 
# 1712
Cyc_PrattProver_eq_nodes(_T4C,_T4D,_T4E);if(!_T4F)goto _TL270;_T50= sess;_T51= g;_T52= t;_T53= 
Cyc_AssnDef_tagof_tm(sess,u);Cyc_PrattProver_add_eq(_T50,_T51,_T52,_T53);goto Found3;_TL270: goto _LL17;_TL26E: goto _LL17;_LL17:;}_T54= ts;
# 1708
ts= _T54->next;goto _TL26D;_TL26C:;}
# 1721
Found3: goto _LL0;}default: _LLB: goto _LL0;}_LL0:;}_T55= rs;
# 1650
rs= _T55->next;goto _TL24C;_TL24B:;}}static void Cyc_PrattProver_reduce_terms(struct Cyc_Session_Session*,int,struct Cyc_PrattProver_Graph*);static void Cyc_PrattProver_reduce_terms__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_PrattProver_reduce_terms((struct Cyc_Session_Session*)a0,(int)((intptr_t)a1),(struct Cyc_PrattProver_Graph*)a2);}static const struct _CycFn Cyc_PrattProver_reduce_terms__fn={(void(*)(void))Cyc_PrattProver_reduce_terms__entry,(void(*)(void))Cyc_PrattProver_reduce_terms};
# 1729
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_reduce_close_graphs(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*gs){struct Cyc_Session_Session*_T0;const struct _CycFn*_T1;intptr_t _T2;void*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Graph*_T5;_T0= sess;_T1= & Cyc_PrattProver_reduce_terms__fn;_T2= (intptr_t)0;_T3= (void*)_T2;_T4= gs;_T5= 
Cyc_PrattProver_app_graphs(_T0,_T1,_T3,_T4);return _T5;}
# 1735
static _Bool Cyc_PrattProver_below_term(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*g,void*t,unsigned c,void*tp,_Bool is_signed){unsigned _T0;int _T1;_Bool _T2;struct Cyc_PrattProver_Distance*_T3;_Bool _T4;struct Cyc_PrattProver_Node*_T5;struct Cyc_PrattProver_Node*_T6;struct Cyc_PrattProver_Distance*_T7;struct Cyc_PrattProver_Node*_T8;void*_T9;void*_TA;struct Cyc_PrattProver_Distance*_TB;int _TC;unsigned _TD;int _TE;int _TF;_Bool _T10;struct Cyc_PrattProver_Distance*_T11;_Bool _T12;
# 1737
int r=Cyc_AssnDef_int_rank(tp);
if(r < 0)goto _TL274;else{goto _TL275;}_TL275: _T0= c;_T1= (int)_T0;if(_T1 < 0)goto _TL274;else{goto _TL272;}
_TL274: _T2= (_Bool)0;return _T2;_TL272: {
struct Cyc_PrattProver_Node*n=Cyc_PrattProver_term2node(sess,g,t);_T4= is_signed;
if(!_T4)goto _TL276;_T5= n;_T3= _T5->signed_distances;goto _TL277;_TL276: _T6= n;_T3= _T6->unsigned_distances;_TL277:{struct Cyc_PrattProver_Distance*d=_T3;_TL27B: if(d!=0)goto _TL279;else{goto _TL27A;}
_TL279: _T7= d;_T8= _T7->target;_T9= _T8->rep;_TA= Cyc_AssnDef_get_term_type(_T9);{int ry=Cyc_AssnDef_int_rank(_TA);
if(ry < 0)goto _TL27C;if(ry > r)goto _TL27C;_TB= d;_TC= _TB->dist;_TD= c;_TE= (int)_TD;_TF= - _TE;if(_TC > _TF)goto _TL27C;_T10= (_Bool)1;
return _T10;_TL27C:;}_T11= d;
# 1741
d= _T11->next;goto _TL27B;_TL27A:;}_T12= (_Bool)0;
# 1746
return _T12;}}struct _tuple19{_Bool f0;void*f1;int f2;};
# 1751
static struct _tuple19 Cyc_PrattProver_break_term(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*g,void*t,_Bool is_signed){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T4;enum Cyc_Absyn_Primop _T5;void*_T6;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T7;void*_T8;int*_T9;int _TA;void*_TB;void*_TC;unsigned _TD;int _TE;_Bool _TF;struct _tuple19 _T10;unsigned _T11;_Bool _T12;struct Cyc_PrattProver_Node*_T13;struct Cyc_Session_Session*_T14;struct Cyc_PrattProver_Graph*_T15;void*_T16;struct Cyc_PrattProver_Node*_T17;_Bool _T18;int*_T19;int _T1A;unsigned _T1B;int _T1C;struct _tuple19 _T1D;unsigned _T1E;struct Cyc_PrattProver_Node*_T1F;struct Cyc_Session_Session*_T20;struct Cyc_PrattProver_Graph*_T21;void*_T22;struct Cyc_PrattProver_Node*_T23;_Bool _T24;int*_T25;int _T26;struct _tuple19 _T27;unsigned _T28;_Bool _T29;struct Cyc_Session_Session*_T2A;struct Cyc_PrattProver_Graph*_T2B;void*_T2C;struct Cyc_PrattProver_Node*_T2D;struct Cyc_PrattProver_Node*_T2E;_Bool _T2F;int*_T30;int _T31;unsigned _T32;int _T33;unsigned _T34;unsigned _T35;int _T36;struct _tuple19 _T37;unsigned _T38;struct Cyc_Session_Session*_T39;struct Cyc_PrattProver_Graph*_T3A;void*_T3B;struct Cyc_PrattProver_Node*_T3C;struct Cyc_PrattProver_Node*_T3D;_Bool _T3E;int*_T3F;int _T40;unsigned _T41;int _T42;struct _tuple19 _T43;unsigned _T44;struct _tuple19 _T45;{void*_T46;unsigned _T47;void*_T48;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=4)goto _TL27E;_T3= t;_T4= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T3;_T5= _T4->f1;if(_T5!=Cyc_Absyn_Plus)goto _TL280;_T6= t;_T7= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T6;_T8= _T7->f3;_T9= (int*)_T8;_TA= *_T9;if(_TA!=0)goto _TL282;_TB= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T49=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_TB;_T48= _T49->f2;_TC= _T49->f3;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T4A=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TC;_T47= _T4A->f1;}_T46= _T49->f4;}{void*t1=_T48;unsigned c2=_T47;void*tp=_T46;_TD= c2;_TE= (int)_TD;
# 1755
if(_TE < 0)goto _TL284;_TF= 
Cyc_PrattProver_below_term(sess,g,t1,c2,tp,is_signed);if(!_TF)goto _TL286;{struct _tuple19 _T49;
_T49.f0= (_Bool)1;_T49.f1= t1;_T11= c2;_T49.f2= (int)_T11;_T10= _T49;}return _T10;_TL286: _T12= is_signed;
if(!_T12)goto _TL288;_T13= 
Cyc_PrattProver_term2node(sess,g,t1);_T14= sess;_T15= g;_T16= Cyc_AssnDef_zero();_T17= Cyc_PrattProver_term2node(_T14,_T15,_T16);_T18= (_Bool)1;{int*dist=Cyc_PrattProver_lookup_dist(_T13,_T17,_T18);
# 1762
if(dist==0)goto _TL28A;_T19= dist;_T1A= *_T19;_T1B= 2147483647U - c2;_T1C= (int)_T1B;if(_T1A > _T1C)goto _TL28A;{struct _tuple19 _T49;
_T49.f0= (_Bool)1;_T49.f1= t1;_T1E= c2;_T49.f2= (int)_T1E;_T1D= _T49;}return _T1D;_TL28A:;}goto _TL289;
# 1770
_TL288: _T1F= Cyc_PrattProver_term2node(sess,g,t1);_T20= sess;_T21= g;_T22= Cyc_AssnDef_zero();_T23= Cyc_PrattProver_term2node(_T20,_T21,_T22);_T24= (_Bool)0;{int*dist=Cyc_PrattProver_lookup_dist(_T1F,_T23,_T24);
if(dist==0)goto _TL28C;_T25= dist;_T26= *_T25;if(_T26 > 2147483647)goto _TL28C;{struct _tuple19 _T49;
_T49.f0= (_Bool)1;_T49.f1= t1;_T28= c2;_T49.f2= (int)_T28;_T27= _T49;}return _T27;_TL28C:;}_TL289: goto _TL285;
# 1776
_TL284: _T29= is_signed;if(!_T29)goto _TL28E;_T2A= sess;_T2B= g;_T2C= 
# 1779
Cyc_AssnDef_zero();_T2D= Cyc_PrattProver_term2node(_T2A,_T2B,_T2C);_T2E= Cyc_PrattProver_term2node(sess,g,t1);_T2F= (_Bool)1;{int*dist=Cyc_PrattProver_lookup_dist(_T2D,_T2E,_T2F);
if(dist==0)goto _TL290;_T30= dist;_T31= *_T30;_T32= c2;_T33= Cyc_PrattProver_INT_MIN;_T34= (unsigned)_T33;_T35= _T32 - _T34;_T36= (int)_T35;if(_T31 > _T36)goto _TL290;{struct _tuple19 _T49;
_T49.f0= (_Bool)1;_T49.f1= t1;_T38= c2;_T49.f2= (int)_T38;_T37= _T49;}return _T37;_TL290:;}goto _TL28F;
# 1785
_TL28E: _T39= sess;_T3A= g;_T3B= Cyc_AssnDef_zero();_T3C= Cyc_PrattProver_term2node(_T39,_T3A,_T3B);_T3D= Cyc_PrattProver_term2node(sess,g,t1);_T3E= (_Bool)0;{int*dist=Cyc_PrattProver_lookup_dist(_T3C,_T3D,_T3E);
if(dist==0)goto _TL292;_T3F= dist;_T40= *_T3F;_T41= c2;_T42= (int)_T41;if(_T40 > _T42)goto _TL292;{struct _tuple19 _T49;
_T49.f0= (_Bool)1;_T49.f1= t1;_T44= c2;_T49.f2= (int)_T44;_T43= _T49;}return _T43;_TL292:;}_TL28F: _TL285: goto _LL0;}_TL282: goto _LL3;_TL280: goto _LL3;_TL27E: _LL3: goto _LL0;_LL0:;}{struct _tuple19 _T46;
# 1795
_T46.f0= (_Bool)0;_T46.f1= t;_T46.f2= 0;_T45= _T46;}return _T45;}
# 1798
static void Cyc_PrattProver_break_term_in_graph(struct Cyc_Session_Session*sess,int dummy,struct Cyc_PrattProver_Graph*g){struct Cyc_PrattProver_Graph*_T0;struct Cyc_PrattProver_Node*_T1;_Bool _T2;struct Cyc_Session_Session*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Node*_T5;void*_T6;_Bool _T7;_Bool _T8;struct Cyc_PrattProver_Node*_T9;struct Cyc_Session_Session*_TA;struct Cyc_PrattProver_Graph*_TB;struct Cyc_PrattProver_Node*_TC;void*_TD;void*_TE;int _TF;_Bool _T10;struct Cyc_Session_Session*_T11;struct Cyc_PrattProver_Graph*_T12;void*_T13;struct Cyc_PrattProver_Node*_T14;void*_T15;int _T16;_Bool _T17;struct Cyc_PrattProver_Node*_T18;_Bool _T19;struct Cyc_Session_Session*_T1A;struct Cyc_PrattProver_Graph*_T1B;struct Cyc_PrattProver_Node*_T1C;void*_T1D;_Bool _T1E;_Bool _T1F;struct Cyc_PrattProver_Node*_T20;struct Cyc_Session_Session*_T21;struct Cyc_PrattProver_Graph*_T22;struct Cyc_PrattProver_Node*_T23;void*_T24;void*_T25;int _T26;_Bool _T27;struct Cyc_Session_Session*_T28;struct Cyc_PrattProver_Graph*_T29;void*_T2A;struct Cyc_PrattProver_Node*_T2B;void*_T2C;int _T2D;_Bool _T2E;struct Cyc_PrattProver_Node*_T2F;int*_T30;int _T31;void*_T32;int _T33;int _T34;struct Cyc_Session_Session*_T35;struct Cyc_PrattProver_Graph*_T36;void*_T37;struct Cyc_PrattProver_Node*_T38;struct Cyc_PrattProver_Node*_T39;_Bool _T3A;struct Cyc_PrattProver_Node*_T3B;struct Cyc_PrattProver_Node*_T3C;_Bool _T3D;int _T3E;int*_T3F;int _T40;int _T41;int _T42;int _T43;int _T44;int*_T45;int _T46;int _T47;struct Cyc_Session_Session*_T48;struct Cyc_PrattProver_Graph*_T49;struct Cyc_PrattProver_Node*_T4A;void*_T4B;void*_T4C;_Bool _T4D;struct Cyc_Session_Session*_T4E;struct Cyc_PrattProver_Graph*_T4F;void*_T50;struct Cyc_PrattProver_Node*_T51;void*_T52;_Bool _T53;struct Cyc_Session_Session*_T54;struct Cyc_PrattProver_Graph*_T55;struct Cyc_PrattProver_Node*_T56;void*_T57;void*_T58;_Bool _T59;struct Cyc_Session_Session*_T5A;struct Cyc_PrattProver_Graph*_T5B;void*_T5C;struct Cyc_PrattProver_Node*_T5D;void*_T5E;_Bool _T5F;struct Cyc_Session_Session*_T60;struct Cyc_PrattProver_Graph*_T61;struct Cyc_PrattProver_Node*_T62;void*_T63;_Bool _T64;struct Cyc_PrattProver_Node*_T65;int*_T66;int _T67;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T68;enum Cyc_Absyn_Primop _T69;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T6A;void*_T6B;int*_T6C;int _T6D;void*_T6E;struct Cyc_PrattProver_Node*_T6F;struct Cyc_PrattProver_Node*_T70;struct Cyc_Session_Session*_T71;struct Cyc_PrattProver_Graph*_T72;void*_T73;struct Cyc_Session_Session*_T74;void*_T75;void*_T76;void*_T77;void*_T78;struct Cyc_PrattProver_Node*_T79;_T0= g;{
struct Cyc_PrattProver_Node*rs=_T0->rows;_TL297: if(rs!=0)goto _TL295;else{goto _TL296;}
_TL295: _T1= rs;_T2= _T1->broken_as_signed;if(_T2)goto _TL298;else{goto _TL29A;}
_TL29A: _T3= sess;_T4= g;_T5= rs;_T6= _T5->rep;_T7= (_Bool)1;{struct _tuple19 _T7A=Cyc_PrattProver_break_term(_T3,_T4,_T6,_T7);int _T7B;void*_T7C;_Bool _T7D;_T7D= _T7A.f0;_T7C= _T7A.f1;_T7B= _T7A.f2;{_Bool ok=_T7D;void*t1=_T7C;int c1=_T7B;_T8= ok;
if(!_T8)goto _TL29B;_T9= rs;
_T9->broken_as_signed= (_Bool)1;_TA= sess;_TB= g;_TC= rs;_TD= _TC->rep;_TE= t1;_TF= c1;_T10= (_Bool)1;
Cyc_PrattProver_set_distance(_TA,_TB,_TD,_TE,_TF,_T10);
# 1807
if(c1==Cyc_PrattProver_INT_MIN)goto _TL29D;_T11= sess;_T12= g;_T13= t1;_T14= rs;_T15= _T14->rep;_T16= - c1;_T17= (_Bool)1;
Cyc_PrattProver_set_distance(_T11,_T12,_T13,_T15,_T16,_T17);goto _TL29E;_TL29D: _TL29E: goto _TL29C;_TL29B: _TL29C:;}}goto _TL299;_TL298: _TL299: _T18= rs;_T19= _T18->broken_as_unsigned;
# 1811
if(_T19)goto _TL29F;else{goto _TL2A1;}
_TL2A1: _T1A= sess;_T1B= g;_T1C= rs;_T1D= _T1C->rep;_T1E= (_Bool)0;{struct _tuple19 _T7A=Cyc_PrattProver_break_term(_T1A,_T1B,_T1D,_T1E);int _T7B;void*_T7C;_Bool _T7D;_T7D= _T7A.f0;_T7C= _T7A.f1;_T7B= _T7A.f2;{_Bool ok=_T7D;void*t1=_T7C;int c1=_T7B;_T1F= ok;
if(!_T1F)goto _TL2A2;_T20= rs;
_T20->broken_as_unsigned= (_Bool)1;_T21= sess;_T22= g;_T23= rs;_T24= _T23->rep;_T25= t1;_T26= c1;_T27= (_Bool)0;
Cyc_PrattProver_set_distance(_T21,_T22,_T24,_T25,_T26,_T27);
# 1818
if(c1==Cyc_PrattProver_INT_MIN)goto _TL2A4;_T28= sess;_T29= g;_T2A= t1;_T2B= rs;_T2C= _T2B->rep;_T2D= - c1;_T2E= (_Bool)0;
Cyc_PrattProver_set_distance(_T28,_T29,_T2A,_T2C,_T2D,_T2E);goto _TL2A5;_TL2A4: _TL2A5: goto _TL2A3;_TL2A2: _TL2A3:;}}goto _TL2A0;_TL29F: _TL2A0: _T2F= rs;{
# 1824
void*_T7A=_T2F->rep;void*_T7B;void*_T7C;_T30= (int*)_T7A;_T31= *_T30;if(_T31!=5)goto _TL2A6;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T7D=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T7A;_T7C= _T7D->f1;_T7B= _T7D->f2;}{void*tp=_T7C;void*x=_T7B;_T32= 
# 1826
Cyc_AssnDef_get_term_type(x);{int r=Cyc_AssnDef_int_rank(_T32);
if(r < 0)goto _TL2AA;else{goto _TL2AB;}_TL2AB: _T33= Cyc_AssnDef_int_rank(tp);_T34= Cyc_AssnDef_int_rank(Cyc_Absyn_sint_type);if(_T33 < _T34)goto _TL2AA;else{goto _TL2A8;}
_TL2AA: goto _LL6;_TL2A8: {
struct Cyc_PrattProver_Node*xn=Cyc_PrattProver_term2node(sess,g,x);_T35= sess;_T36= g;_T37= 
Cyc_AssnDef_zero();{struct Cyc_PrattProver_Node*zn=Cyc_PrattProver_term2node(_T35,_T36,_T37);_T38= xn;_T39= zn;_T3A= (_Bool)0;{
int*xz=Cyc_PrattProver_lookup_dist(_T38,_T39,_T3A);_T3B= zn;_T3C= xn;_T3D= (_Bool)1;{
int*zx=Cyc_PrattProver_lookup_dist(_T3B,_T3C,_T3D);
if(xz==0)goto _TL2AC;_T3F= xz;_T40= *_T3F;_T3E= _T40 <= 2147483647;goto _TL2AD;_TL2AC: _T3E= 0;_TL2AD: {int keep=_T3E;_T41= keep;
if(_T41)goto _TL2AE;else{goto _TL2B0;}_TL2B0: _T42= r;_T43= Cyc_AssnDef_int_rank(tp);if(_T42 >= _T43)goto _TL2AE;
if(zx==0)goto _TL2B1;_T45= zx;_T46= *_T45;_T44= _T46 <= 0;goto _TL2B2;_TL2B1: _T44= 0;_TL2B2: keep= _T44;goto _TL2AF;_TL2AE: _TL2AF: _T47= keep;
if(!_T47)goto _TL2B3;_T48= sess;_T49= g;_T4A= rs;_T4B= _T4A->rep;_T4C= x;_T4D= (_Bool)0;
Cyc_PrattProver_set_distance(_T48,_T49,_T4B,_T4C,0,_T4D);_T4E= sess;_T4F= g;_T50= x;_T51= rs;_T52= _T51->rep;_T53= (_Bool)0;
Cyc_PrattProver_set_distance(_T4E,_T4F,_T50,_T52,0,_T53);_T54= sess;_T55= g;_T56= rs;_T57= _T56->rep;_T58= x;_T59= (_Bool)1;
Cyc_PrattProver_set_distance(_T54,_T55,_T57,_T58,0,_T59);_T5A= sess;_T5B= g;_T5C= x;_T5D= rs;_T5E= _T5D->rep;_T5F= (_Bool)1;
Cyc_PrattProver_set_distance(_T5A,_T5B,_T5C,_T5E,0,_T5F);goto _TL2B4;_TL2B3: _TL2B4: goto _LL6;}}}}}}}_TL2A6: goto _LL6;_LL6:;}_T60= sess;_T61= g;_T62= rs;_T63= _T62->rep;{
# 1846
struct _tuple15 _T7A=Cyc_PrattProver_subst_term_with_const(_T60,_T61,_T63);unsigned _T7B;_Bool _T7C;_T7C= _T7A.f0;_T7B= _T7A.f1;{_Bool ok=_T7C;unsigned c1=_T7B;_T64= ok;
# 1848
if(!_T64)goto _TL2B5;_T65= rs;{
void*_T7D=_T65->rep;void*_T7E;unsigned _T7F;void*_T80;_T66= (int*)_T7D;_T67= *_T66;if(_T67!=4)goto _TL2B7;_T68= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T7D;_T69= _T68->f1;if(_T69!=Cyc_Absyn_Plus)goto _TL2B9;_T6A= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T7D;_T6B= _T6A->f3;_T6C= (int*)_T6B;_T6D= *_T6C;if(_T6D!=0)goto _TL2BB;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T81=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T7D;_T80= _T81->f2;_T6E= _T81->f3;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T82=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T6E;_T7F= _T82->f1;}_T7E= _T81->f4;}{void*t1=_T80;unsigned c2=_T7F;void*tp=_T7E;_T6F= rs;
# 1851
_T6F->broken_as_signed= (_Bool)1;_T70= rs;
_T70->broken_as_unsigned= (_Bool)1;_T71= sess;_T72= g;_T73= t1;_T74= sess;_T75= 
Cyc_AssnDef_uint(sess,c1);_T76= Cyc_AssnDef_uint(sess,c2);_T77= tp;_T78= Cyc_AssnDef_minus(_T74,_T75,_T76,_T77);Cyc_PrattProver_add_eq(_T71,_T72,_T73,_T78);goto _LLE;}_TL2BB: goto _LL11;_TL2B9: goto _LL11;_TL2B7: _LL11: goto _LLE;_LLE:;}goto _TL2B6;_TL2B5: _TL2B6:;}}_T79= rs;
# 1799
rs= _T79->next;goto _TL297;_TL296:;}}static void Cyc_PrattProver_break_term_in_graph(struct Cyc_Session_Session*,int,struct Cyc_PrattProver_Graph*);static void Cyc_PrattProver_break_term_in_graph__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_PrattProver_break_term_in_graph((struct Cyc_Session_Session*)a0,(int)((intptr_t)a1),(struct Cyc_PrattProver_Graph*)a2);}static const struct _CycFn Cyc_PrattProver_break_term_in_graph__fn={(void(*)(void))Cyc_PrattProver_break_term_in_graph__entry,(void(*)(void))Cyc_PrattProver_break_term_in_graph};
# 1862
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_break_term_in_graphs(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*gs){struct Cyc_Session_Session*_T0;const struct _CycFn*_T1;intptr_t _T2;void*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Graph*_T5;_T0= sess;_T1= & Cyc_PrattProver_break_term_in_graph__fn;_T2= (intptr_t)0;_T3= (void*)_T2;_T4= gs;_T5= 
Cyc_PrattProver_app_graphs(_T0,_T1,_T3,_T4);return _T5;}
# 1870
static int Cyc_PrattProver_range_of_term(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*g,struct Cyc_PrattProver_Node*t){struct Cyc_Session_Session*_T0;struct Cyc_PrattProver_Graph*_T1;void*_T2;struct Cyc_PrattProver_Node*_T3;struct Cyc_PrattProver_Node*_T4;_Bool _T5;int*_T6;int _T7;int _T8;struct Cyc_PrattProver_Node*_T9;void*_TA;_Bool _TB;int _TC;struct Cyc_PrattProver_Node*_TD;struct Cyc_PrattProver_Node*_TE;_Bool _TF;int*_T10;int _T11;struct Cyc_PrattProver_Node*_T12;struct Cyc_PrattProver_Node*_T13;_Bool _T14;int*_T15;int _T16;struct Cyc_PrattProver_Node*_T17;struct Cyc_PrattProver_Node*_T18;_Bool _T19;int*_T1A;int _T1B;int _T1C;_T0= sess;_T1= g;_T2= 
Cyc_AssnDef_zero();{struct Cyc_PrattProver_Node*zero_node=Cyc_PrattProver_term2node(_T0,_T1,_T2);_T3= zero_node;_T4= t;_T5= (_Bool)0;{
# 1874
int*dist=Cyc_PrattProver_lookup_dist(_T3,_T4,_T5);
if(dist==0)goto _TL2BD;_T6= dist;_T7= *_T6;_T8= Cyc_PrattProver_INT_MIN;if(_T7 > _T8)goto _TL2BD;_T9= t;_TA= _T9->rep;_TB= Cyc_PrattProver_term_fits_32_bits(_TA);if(!_TB)goto _TL2BD;_TC= - 1;
return _TC;_TL2BD: _TD= t;_TE= zero_node;_TF= (_Bool)0;{
# 1878
int*dist=Cyc_PrattProver_lookup_dist(_TD,_TE,_TF);
if(dist==0)goto _TL2BF;_T10= dist;_T11= *_T10;if(_T11 > 2147483647)goto _TL2BF;
return 1;_TL2BF: _T12= zero_node;_T13= t;_T14= (_Bool)1;{
# 1882
int*dist=Cyc_PrattProver_lookup_dist(_T12,_T13,_T14);
if(dist==0)goto _TL2C1;_T15= dist;_T16= *_T15;if(_T16 > 0)goto _TL2C1;
return 1;_TL2C1: _T17= t;_T18= zero_node;_T19= (_Bool)1;{
# 1886
int*dist=Cyc_PrattProver_lookup_dist(_T17,_T18,_T19);
if(dist==0)goto _TL2C3;_T1A= dist;_T1B= *_T1A;if(_T1B > -1)goto _TL2C3;_T1C= - 1;
return _T1C;_TL2C3:
# 1890
 return 0;}}}}}}
# 1901
static void Cyc_PrattProver_associate_ud_sd_in_graph(struct Cyc_Session_Session*sess,int dummy,struct Cyc_PrattProver_Graph*g){struct Cyc_PrattProver_Graph*_T0;struct Cyc_PrattProver_Node*_T1;struct Cyc_Session_Session*_T2;struct Cyc_PrattProver_Graph*_T3;struct Cyc_PrattProver_Distance*_T4;struct Cyc_PrattProver_Node*_T5;struct Cyc_Session_Session*_T6;struct Cyc_PrattProver_Graph*_T7;struct Cyc_PrattProver_Node*_T8;void*_T9;struct Cyc_PrattProver_Distance*_TA;struct Cyc_PrattProver_Node*_TB;void*_TC;struct Cyc_PrattProver_Distance*_TD;int _TE;_Bool _TF;struct Cyc_PrattProver_Distance*_T10;struct Cyc_PrattProver_Node*_T11;struct Cyc_Session_Session*_T12;struct Cyc_PrattProver_Graph*_T13;struct Cyc_PrattProver_Distance*_T14;struct Cyc_PrattProver_Node*_T15;struct Cyc_Session_Session*_T16;struct Cyc_PrattProver_Graph*_T17;struct Cyc_PrattProver_Node*_T18;void*_T19;struct Cyc_PrattProver_Distance*_T1A;struct Cyc_PrattProver_Node*_T1B;void*_T1C;struct Cyc_PrattProver_Distance*_T1D;int _T1E;_Bool _T1F;struct Cyc_PrattProver_Distance*_T20;struct Cyc_PrattProver_Node*_T21;
int range_of_src;int range_of_tgt;_T0= g;{
struct Cyc_PrattProver_Node*rs=_T0->rows;_TL2C8: if(rs!=0)goto _TL2C6;else{goto _TL2C7;}
_TL2C6: range_of_src= Cyc_PrattProver_range_of_term(sess,g,rs);
if(range_of_src==0)goto _TL2C9;_T1= rs;{
struct Cyc_PrattProver_Distance*uds=_T1->unsigned_distances;_TL2CE: if(uds!=0)goto _TL2CC;else{goto _TL2CD;}
_TL2CC: _T2= sess;_T3= g;_T4= uds;_T5= _T4->target;range_of_tgt= Cyc_PrattProver_range_of_term(_T2,_T3,_T5);
if(range_of_src!=range_of_tgt)goto _TL2CF;_T6= sess;_T7= g;_T8= rs;_T9= _T8->rep;_TA= uds;_TB= _TA->target;_TC= _TB->rep;_TD= uds;_TE= _TD->dist;_TF= (_Bool)1;
Cyc_PrattProver_set_distance(_T6,_T7,_T9,_TC,_TE,_TF);goto _TL2D0;_TL2CF: _TL2D0: _T10= uds;
# 1906
uds= _T10->next;goto _TL2CE;_TL2CD:;}_T11= rs;{
# 1912
struct Cyc_PrattProver_Distance*sds=_T11->signed_distances;_TL2D4: if(sds!=0)goto _TL2D2;else{goto _TL2D3;}
_TL2D2: _T12= sess;_T13= g;_T14= sds;_T15= _T14->target;range_of_tgt= Cyc_PrattProver_range_of_term(_T12,_T13,_T15);
if(range_of_src!=range_of_tgt)goto _TL2D5;_T16= sess;_T17= g;_T18= rs;_T19= _T18->rep;_T1A= sds;_T1B= _T1A->target;_T1C= _T1B->rep;_T1D= sds;_T1E= _T1D->dist;_T1F= (_Bool)0;
Cyc_PrattProver_set_distance(_T16,_T17,_T19,_T1C,_T1E,_T1F);goto _TL2D6;_TL2D5: _TL2D6: _T20= sds;
# 1912
sds= _T20->next;goto _TL2D4;_TL2D3:;}goto _TL2CA;_TL2C9: _TL2CA: _T21= rs;
# 1903
rs= _T21->next;goto _TL2C8;_TL2C7:;}
# 1920
return;}static void Cyc_PrattProver_associate_ud_sd_in_graph(struct Cyc_Session_Session*,int,struct Cyc_PrattProver_Graph*);static void Cyc_PrattProver_associate_ud_sd_in_graph__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_PrattProver_associate_ud_sd_in_graph((struct Cyc_Session_Session*)a0,(int)((intptr_t)a1),(struct Cyc_PrattProver_Graph*)a2);}static const struct _CycFn Cyc_PrattProver_associate_ud_sd_in_graph__fn={(void(*)(void))Cyc_PrattProver_associate_ud_sd_in_graph__entry,(void(*)(void))Cyc_PrattProver_associate_ud_sd_in_graph};
# 1923
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_associate_ud_sd_in_graphs(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*gs){struct Cyc_Session_Session*_T0;const struct _CycFn*_T1;intptr_t _T2;void*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Graph*_T5;_T0= sess;_T1= & Cyc_PrattProver_associate_ud_sd_in_graph__fn;_T2= (intptr_t)0;_T3= (void*)_T2;_T4= gs;_T5= 
Cyc_PrattProver_app_graphs(_T0,_T1,_T3,_T4);return _T5;}
# 1930
static void Cyc_PrattProver_add_constraint(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*g,void*t1,enum Cyc_AssnDef_Primreln p,void*t2){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;enum Cyc_AssnDef_Primreln _T9;int _TA;unsigned _TB;int _TC;unsigned _TD;int _TE;unsigned _TF;int _T10;unsigned _T11;int _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_PrattProver_Inconsistent_exn_struct*_T15;struct Cyc_PrattProver_Inconsistent_exn_struct*_T16;void*_T17;enum Cyc_AssnDef_Primreln _T18;int _T19;_Bool _T1A;struct Cyc_PrattProver_Inconsistent_exn_struct*_T1B;struct Cyc_PrattProver_Inconsistent_exn_struct*_T1C;struct Cyc_Session_Session*_T1D;struct Cyc_PrattProver_Graph*_T1E;void*_T1F;void*_T20;int _T21;_Bool _T22;struct Cyc_Session_Session*_T23;struct Cyc_PrattProver_Graph*_T24;void*_T25;void*_T26;unsigned _T27;int _T28;int _T29;_Bool _T2A;_Bool _T2B;struct Cyc_PrattProver_Inconsistent_exn_struct*_T2C;struct Cyc_PrattProver_Inconsistent_exn_struct*_T2D;unsigned _T2E;int _T2F;unsigned _T30;struct Cyc_Session_Session*_T31;struct Cyc_PrattProver_Graph*_T32;void*_T33;void*_T34;unsigned _T35;int _T36;int _T37;_Bool _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;void*_T3B;int*_T3C;int _T3D;void*_T3E;enum Cyc_AssnDef_Primreln _T3F;int _T40;struct Cyc_PrattProver_Inconsistent_exn_struct*_T41;struct Cyc_PrattProver_Inconsistent_exn_struct*_T42;struct Cyc_Session_Session*_T43;struct Cyc_PrattProver_Graph*_T44;void*_T45;void*_T46;unsigned _T47;int _T48;_Bool _T49;unsigned _T4A;int _T4B;unsigned _T4C;_Bool _T4D;struct Cyc_PrattProver_Inconsistent_exn_struct*_T4E;struct Cyc_PrattProver_Inconsistent_exn_struct*_T4F;struct Cyc_Session_Session*_T50;struct Cyc_PrattProver_Graph*_T51;void*_T52;void*_T53;unsigned _T54;int _T55;_Bool _T56;struct _fat_ptr _T57;struct _fat_ptr _T58;enum Cyc_AssnDef_Primreln _T59;int _T5A;struct Cyc_Session_Session*_T5B;struct Cyc_PrattProver_Graph*_T5C;void*_T5D;void*_T5E;_Bool _T5F;struct Cyc_Session_Session*_T60;struct Cyc_PrattProver_Graph*_T61;void*_T62;void*_T63;_Bool _T64;struct Cyc_Session_Session*_T65;struct Cyc_PrattProver_Graph*_T66;void*_T67;void*_T68;_Bool _T69;struct Cyc_Session_Session*_T6A;struct Cyc_PrattProver_Graph*_T6B;void*_T6C;void*_T6D;_Bool _T6E;struct _fat_ptr _T6F;struct _fat_ptr _T70;{struct _tuple13 _T71;
# 1932
_T71.f0= t1;_T71.f1= t2;_T0= _T71;}{struct _tuple13 _T71=_T0;unsigned _T72;unsigned _T73;_T1= _T71.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL2D7;_T4= _T71.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL2D9;_T7= _T71.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T74=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T7;_T73= _T74->f1;}_T8= _T71.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T74=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T8;_T72= _T74->f1;}{unsigned c1=_T73;unsigned c2=_T72;_T9= p;_TA= (int)_T9;switch(_TA){case Cyc_AssnDef_ULt:
# 1936
 if(c1 >= c2)goto _TL2DC;
return;_TL2DC: goto _LL9;case Cyc_AssnDef_ULte:
# 1940
 if(c1 > c2)goto _TL2DE;
return;_TL2DE: goto _LL9;case Cyc_AssnDef_SLt: _TB= c1;_TC= (int)_TB;_TD= c2;_TE= (int)_TD;
# 1944
if(_TC >= _TE)goto _TL2E0;
return;_TL2E0: goto _LL9;case Cyc_AssnDef_SLte: _TF= c1;_T10= (int)_TF;_T11= c2;_T12= (int)_T11;
# 1948
if(_T10 > _T12)goto _TL2E2;
return;_TL2E2: goto _LL9;default: _T13= 
# 1952
_tag_fat("Vcgen: found bad primop in add_constraint",sizeof(char),42U);_T14= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T13,_T14);}_LL9: _T15= & Cyc_PrattProver_inconsistent;_T16= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T15;_rethrow(_T16);}goto _TL2DA;_TL2D9: _T17= _T71.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T74=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T17;_T73= _T74->f1;}{unsigned c1=_T73;_T18= p;_T19= (int)_T18;switch(_T19){case Cyc_AssnDef_ULt:
# 2001
 if(c1!=4294967295U)goto _TL2E5;_T1A= 
Cyc_PrattProver_term_fits_32_bits(t2);if(_T1A)goto _TL2E7;else{goto _TL2E9;}
_TL2E9: return;_TL2E7: _T1B= & Cyc_PrattProver_inconsistent;_T1C= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T1B;_rethrow(_T1C);goto _TL2E6;_TL2E5: _TL2E6:
# 2009
 c1= c1 + 1U;goto _LL23;case Cyc_AssnDef_ULte: _LL23:
# 2016
 if(c1 <= 2147483647U)goto _TL2EA;_T1D= sess;_T1E= g;_T1F= 
Cyc_AssnDef_zero();_T20= t2;_T21= Cyc_PrattProver_INT_MIN;_T22= (_Bool)0;Cyc_PrattProver_set_distance(_T1D,_T1E,_T1F,_T20,_T21,_T22);goto _TL2EB;
# 2019
_TL2EA: _T23= sess;_T24= g;_T25= Cyc_AssnDef_zero();_T26= t2;_T27= c1;_T28= (int)_T27;_T29= - _T28;_T2A= (_Bool)0;Cyc_PrattProver_set_distance(_T23,_T24,_T25,_T26,_T29,_T2A);_TL2EB:
 return;case Cyc_AssnDef_SLt:
# 2023
 if(c1!=2147483647U)goto _TL2EC;_T2B= 
Cyc_PrattProver_term_fits_32_bits(t2);if(_T2B)goto _TL2EE;else{goto _TL2F0;}
_TL2F0: return;_TL2EE: _T2C= & Cyc_PrattProver_inconsistent;_T2D= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T2C;_rethrow(_T2D);goto _TL2ED;_TL2EC: _TL2ED:
# 2031
 c1= c1 + 1U;goto _LL27;case Cyc_AssnDef_SLte: _LL27: _T2E= c1;_T2F= Cyc_PrattProver_INT_MIN;_T30= (unsigned)_T2F;
# 2036
if(_T2E!=_T30)goto _TL2F1;
return;_TL2F1: _T31= sess;_T32= g;_T33= 
Cyc_AssnDef_zero();_T34= t2;_T35= c1;_T36= (int)_T35;_T37= - _T36;_T38= (_Bool)1;Cyc_PrattProver_set_distance(_T31,_T32,_T33,_T34,_T37,_T38);return Cyc_PrattProver_set_distance(_T31,_T32,_T33,_T34,_T37,_T38);default: _T39= 
# 2040
_tag_fat("Vcgen: found bad primop in add_constraint",sizeof(char),42U);_T3A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T39,_T3A);};}_TL2DA: goto _TL2D8;_TL2D7: _T3B= _T71.f1;_T3C= (int*)_T3B;_T3D= *_T3C;if(_T3D!=0)goto _TL2F3;_T3E= _T71.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T74=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T3E;_T73= _T74->f1;}{unsigned c2=_T73;_T3F= p;_T40= (int)_T3F;switch(_T40){case Cyc_AssnDef_ULt:
# 1963
 if(c2!=0U)goto _TL2F6;_T41= & Cyc_PrattProver_inconsistent;_T42= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T41;_rethrow(_T42);goto _TL2F7;_TL2F6: _TL2F7:
# 1969
 c2= c2 - 1U;goto _LL18;case Cyc_AssnDef_ULte: _LL18:
# 1974
 if(c2 > 2147483647U)goto _TL2F8;_T43= sess;_T44= g;_T45= t1;_T46= 
Cyc_AssnDef_zero();_T47= c2;_T48= (int)_T47;_T49= (_Bool)0;Cyc_PrattProver_set_distance(_T43,_T44,_T45,_T46,_T48,_T49);goto _TL2F9;_TL2F8: _TL2F9:
 return;case Cyc_AssnDef_SLt: _T4A= c2;_T4B= Cyc_PrattProver_INT_MIN;_T4C= (unsigned)_T4B;
# 1979
if(_T4A!=_T4C)goto _TL2FA;_T4D= 
Cyc_PrattProver_term_fits_32_bits(t1);if(_T4D)goto _TL2FC;else{goto _TL2FE;}
_TL2FE: return;_TL2FC: _T4E= & Cyc_PrattProver_inconsistent;_T4F= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T4E;_rethrow(_T4F);goto _TL2FB;_TL2FA: _TL2FB:
# 1987
 c2= c2 - 1U;goto _LL1C;case Cyc_AssnDef_SLte: _LL1C: _T50= sess;_T51= g;_T52= t1;_T53= 
# 1991
Cyc_AssnDef_zero();_T54= c2;_T55= (int)_T54;_T56= (_Bool)1;Cyc_PrattProver_set_distance(_T50,_T51,_T52,_T53,_T55,_T56);
return;default: _T57= 
# 1994
_tag_fat("Vcgen: found bad primop in add_constraint",sizeof(char),42U);_T58= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T57,_T58);};}goto _TL2F4;_TL2F3: goto _LL0;_TL2F4: _TL2D8: _LL0:;}_T59= p;_T5A= (int)_T59;switch(_T5A){case Cyc_AssnDef_ULt: _T5B= sess;_T5C= g;_T5D= t1;_T5E= t2;_T5F= (_Bool)0;
# 2050
Cyc_PrattProver_set_distance(_T5B,_T5C,_T5D,_T5E,-1,_T5F);return Cyc_PrattProver_set_distance(_T5B,_T5C,_T5D,_T5E,-1,_T5F);case Cyc_AssnDef_ULte: _T60= sess;_T61= g;_T62= t1;_T63= t2;_T64= (_Bool)0;
# 2053
Cyc_PrattProver_set_distance(_T60,_T61,_T62,_T63,0,_T64);return Cyc_PrattProver_set_distance(_T60,_T61,_T62,_T63,0,_T64);case Cyc_AssnDef_SLt: _T65= sess;_T66= g;_T67= t1;_T68= t2;_T69= (_Bool)1;
# 2056
Cyc_PrattProver_set_distance(_T65,_T66,_T67,_T68,-1,_T69);return Cyc_PrattProver_set_distance(_T65,_T66,_T67,_T68,-1,_T69);case Cyc_AssnDef_SLte: _T6A= sess;_T6B= g;_T6C= t1;_T6D= t2;_T6E= (_Bool)1;
# 2059
Cyc_PrattProver_set_distance(_T6A,_T6B,_T6C,_T6D,0,_T6E);return Cyc_PrattProver_set_distance(_T6A,_T6B,_T6C,_T6D,0,_T6E);default: _T6F= 
# 2061
_tag_fat("Vcgen:found bad primop in add_constraint",sizeof(char),41U);_T70= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T6F,_T70);};}
# 2066
static void Cyc_PrattProver_add_eq(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*g,void*t1,void*t2){
if(t1!=t2)goto _TL300;
return;_TL300:
 Cyc_PrattProver_add_constraint(sess,g,t1,5U,t2);
Cyc_PrattProver_add_constraint(sess,g,t2,5U,t1);
Cyc_PrattProver_add_constraint(sess,g,t1,3U,t2);
Cyc_PrattProver_add_constraint(sess,g,t2,3U,t1);}char Cyc_PrattProver_TooLarge[9U]="TooLarge";struct Cyc_PrattProver_TooLarge_exn_struct{char*tag;};
# 2077
struct Cyc_PrattProver_TooLarge_exn_struct Cyc_PrattProver_too_large={Cyc_PrattProver_TooLarge};
# 2079
static struct Cyc_Set_Set*Cyc_PrattProver_get_pointer_terms(struct Cyc_Session_Session*sess,void*t,struct Cyc_Set_Set*s){struct Cyc_Session_Session*_T0;void*_T1;_Bool _T2;_Bool _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;void*_TA;struct Cyc_Set_Set*_TB;
# 2081
LOOP: {
void*topt=Cyc_AssnDef_get_term_type(t);
if(topt==0)goto _TL302;_T0= sess;_T1= topt;_T2= (_Bool)0;_T3= Cyc_Tcutil_is_nullable_pointer_type(_T0,_T1,_T2);if(!_T3)goto _TL302;_T4= 
Cyc_Tcutil_get_type_bound(sess,topt);
# 2083
if(_T4==0)goto _TL302;
# 2085
s= Cyc_Set_insert(s,t);goto _TL303;_TL302: _TL303:{void*_TC;void*_TD;_T5= t;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 5: _T8= t;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_TE=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T8;_TD= _TE->f2;}{void*t1=_TD;
# 2088
t= t1;goto LOOP;}case 3: _T9= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TE=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T9;_TD= _TE->f2;}{void*t1=_TD;
# 2091
t= t1;goto LOOP;}case 4: _TA= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_TE=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_TA;_TD= _TE->f2;_TC= _TE->f3;}{void*t1=_TD;void*t2=_TC;
# 2094
s= Cyc_PrattProver_get_pointer_terms(sess,t1,s);
t= t2;goto LOOP;}default: goto _LL0;}_LL0:;}_TB= s;
# 2100
return _TB;}}
# 2103
static struct Cyc_Set_Set*Cyc_PrattProver_get_graph_pointer_terms(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*_g,struct Cyc_Set_Set*s){struct Cyc_PrattProver_Graph*_T0;struct Cyc_Session_Session*_T1;struct Cyc_PrattProver_Node*_T2;void*_T3;struct Cyc_Set_Set*_T4;struct Cyc_PrattProver_Node*_T5;struct Cyc_PrattProver_Graph*_T6;struct Cyc_Set_Set*_T7;
# 2105
struct Cyc_PrattProver_Graph*g=_g;
_TL308: if(g!=0)goto _TL306;else{goto _TL307;}
_TL306: _T0= g;{struct Cyc_PrattProver_Node*rs=_T0->rows;_TL30C: if(rs!=0)goto _TL30A;else{goto _TL30B;}
_TL30A: _T1= sess;_T2= rs;_T3= _T2->rep;_T4= s;s= Cyc_PrattProver_get_pointer_terms(_T1,_T3,_T4);_T5= rs;
# 2107
rs= _T5->next;goto _TL30C;_TL30B:;}_T6= g;
# 2106
g= _T6->next;goto _TL308;_TL307: _T7= s;
# 2109
return _T7;}struct _tuple20{void*f0;void*f1;void*f2;};
# 2112
static void Cyc_PrattProver_add_ptr_info(struct Cyc_Session_Session*sess,struct _tuple20*env,struct Cyc_PrattProver_Graph*g){struct _tuple20*_T0;struct Cyc_Session_Session*_T1;struct Cyc_PrattProver_Graph*_T2;void*_T3;struct Cyc_PrattProver_Node*_T4;struct Cyc_PrattProver_Node*_T5;_Bool _T6;int*_T7;int _T8;int _T9;_T0= env;{
# 2114
struct _tuple20 _TA=*_T0;void*_TB;void*_TC;void*_TD;_TD= _TA.f0;_TC= _TA.f1;_TB= _TA.f2;{void*t=_TD;void*tnumelts=_TC;void*bnd=_TB;_T1= sess;_T2= g;_T3= 
# 2116
Cyc_AssnDef_zero();_T4= Cyc_PrattProver_term2node(_T1,_T2,_T3);_T5= Cyc_PrattProver_term2node(sess,g,t);_T6= (_Bool)0;{int*dist=Cyc_PrattProver_lookup_dist(_T4,_T5,_T6);
if(dist==0)goto _TL30D;_T7= dist;_T8= *_T7;_T9= - 1;if(_T8 > _T9)goto _TL30D;
Cyc_PrattProver_add_constraint(sess,g,bnd,5U,tnumelts);
Cyc_PrattProver_add_constraint(sess,g,bnd,3U,tnumelts);goto _TL30E;_TL30D: _TL30E:;}}}}struct _tuple20;static void Cyc_PrattProver_add_ptr_info(struct Cyc_Session_Session*,struct _tuple20*,struct Cyc_PrattProver_Graph*);static void Cyc_PrattProver_add_ptr_info__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_PrattProver_add_ptr_info((struct Cyc_Session_Session*)a0,(struct _tuple20*)a1,(struct Cyc_PrattProver_Graph*)a2);}static const struct _CycFn Cyc_PrattProver_add_ptr_info__fn={(void(*)(void))Cyc_PrattProver_add_ptr_info__entry,(void(*)(void))Cyc_PrattProver_add_ptr_info};
# 2123
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_add_ptr_type_info(struct Cyc_Session_Session*sess,void*t,struct Cyc_PrattProver_Graph*gs){void*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Exp*_T2;struct _tuple20 _T3;struct Cyc_Session_Session*_T4;const struct _CycFn*_T5;struct _tuple20*_T6;void*_T7;struct Cyc_PrattProver_Graph*_T8;struct Cyc_PrattProver_Graph*_T9;_T0= 
Cyc_AssnDef_get_term_type(t);{void*type=_check_null(_T0);_T1= 
Cyc_Tcutil_get_type_bound(sess,type);_T2= _check_null(_T1);{struct Cyc_Absyn_Exp*e=Cyc_PrattProver_strip_cast(_T2);
void*bnd=Cyc_AssnDef_cnst(sess,e);
void*tnumelts=Cyc_AssnDef_numelts_term(sess,t);{struct _tuple20 _TA;
_TA.f0= t;_TA.f1= tnumelts;_TA.f2= bnd;_T3= _TA;}{struct _tuple20 env=_T3;_T4= sess;_T5= & Cyc_PrattProver_add_ptr_info__fn;_T6= & env;_T7= (void*)_T6;_T8= gs;_T9= 
Cyc_PrattProver_app_graphs(_T4,_T5,_T7,_T8);return _T9;}}}}static struct Cyc_PrattProver_Graph*Cyc_PrattProver_add_ptr_type_info(struct Cyc_Session_Session*,void*,struct Cyc_PrattProver_Graph*);static void*Cyc_PrattProver_add_ptr_type_info__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)Cyc_PrattProver_add_ptr_type_info((struct Cyc_Session_Session*)a0,a1,(struct Cyc_PrattProver_Graph*)a2);}static const struct _CycFn Cyc_PrattProver_add_ptr_type_info__fn={(void(*)(void))Cyc_PrattProver_add_ptr_type_info__entry,(void(*)(void))Cyc_PrattProver_add_ptr_type_info};
# 2136
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_add_type_assns(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*gs){struct Cyc_Session_Session*_T0;struct Cyc_PrattProver_Graph*_T1;const struct _CycFn*_T2;struct Cyc_Set_Set*_T3;const struct _CycFn*_T4;struct Cyc_Session_Session*_T5;void*_T6;struct Cyc_Set_Set*_T7;struct Cyc_PrattProver_Graph*_T8;void*_T9;void*_TA;struct Cyc_PrattProver_Graph*_TB;_T0= sess;_T1= gs;_T2= & Cyc_AssnDef_termcmp__fn;_T3= 
Cyc_Set_empty(_T2);{struct Cyc_Set_Set*ptrs=Cyc_PrattProver_get_graph_pointer_terms(_T0,_T1,_T3);_T4= & Cyc_PrattProver_add_ptr_type_info__fn;_T5= sess;_T6= (void*)_T5;_T7= ptrs;_T8= gs;_T9= (void*)_T8;_TA= Cyc_Set_fold_c(_T4,_T6,_T7,_T9);_TB= (struct Cyc_PrattProver_Graph*)_TA;
return _TB;}}
# 2142
static void Cyc_PrattProver_add_numelts_info(struct Cyc_Session_Session*sess,int dummy,struct Cyc_PrattProver_Graph*g){struct Cyc_Session_Session*_T0;struct Cyc_PrattProver_Graph*_T1;void*_T2;struct Cyc_PrattProver_Graph*_T3;struct Cyc_PrattProver_Node*_T4;int*_T5;int _T6;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T7;enum Cyc_Absyn_Primop _T8;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T9;void*_TA;int*_TB;int _TC;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TD;void*_TE;struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_TF;void*_T10;int*_T11;int _T12;void*_T13;void*_T14;unsigned _T15;struct Cyc_PrattProver_Node*_T16;struct Cyc_PrattProver_Node*_T17;_Bool _T18;int*_T19;struct Cyc_Session_Session*_T1A;struct Cyc_PrattProver_Graph*_T1B;struct Cyc_Session_Session*_T1C;int _T1D;unsigned _T1E;void*_T1F;struct Cyc_PrattProver_Node*_T20;void*_T21;struct Cyc_PrattProver_Node*_T22;_T0= sess;_T1= g;_T2= 
Cyc_AssnDef_zero();{struct Cyc_PrattProver_Node*zeronode=Cyc_PrattProver_term2node(_T0,_T1,_T2);_T3= g;{
# 2145
struct Cyc_PrattProver_Node*n=_T3->rows;_TL312: if(n!=0)goto _TL310;else{goto _TL311;}
_TL310: _T4= n;{void*_T23=_T4->rep;unsigned _T24;void*_T25;_T5= (int*)_T23;_T6= *_T5;if(_T6!=3)goto _TL313;_T7= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T23;_T8= _T7->f1;if(_T8!=Cyc_Absyn_Numelts)goto _TL315;_T9= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T23;_TA= _T9->f2;_TB= (int*)_TA;_TC= *_TB;if(_TC!=14)goto _TL317;_TD= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T23;_TE= _TD->f2;_TF= (struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_TE;_T10= _TF->f2;_T11= (int*)_T10;_T12= *_T11;if(_T12!=0)goto _TL319;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T26=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T23;_T13= _T26->f2;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T27=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T13;_T25= _T27->f1;_T14= _T27->f2;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T28=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T14;_T24= _T28->f1;}}}{void*x=_T25;unsigned uk=_T24;_T15= uk;{
# 2148
int k=(int)_T15;
if(k <= 0)goto _TL31B;{
# 2151
void*numelts_x=Cyc_AssnDef_numelts_term(sess,x);
struct Cyc_PrattProver_Node*n_numelts_x=Cyc_PrattProver_term2node(sess,g,numelts_x);_T16= zeronode;_T17= n_numelts_x;_T18= (_Bool)0;{
# 2154
int*dist_opt=Cyc_PrattProver_lookup_dist(_T16,_T17,_T18);
if(dist_opt==0)goto _TL31D;_T19= dist_opt;{
# 2159
int j=*_T19;
# 2161
int negj=- j;
# 2163
if(negj <= 0)goto _TL31F;{
int c=negj - 1;
# 2166
if(k > c)goto _TL321;_T1A= sess;_T1B= g;_T1C= sess;_T1D= c - k;_T1E= (unsigned)_T1D;_T1F= 
# 2168
Cyc_AssnDef_uint(_T1C,_T1E);_T20= n;_T21= _T20->rep;Cyc_PrattProver_add_constraint(_T1A,_T1B,_T1F,4U,_T21);goto _TL322;_TL321: _TL322:;}goto _TL320;_TL31F: _TL320:;}goto _TL31E;_TL31D: _TL31E:;}}goto _TL31C;_TL31B: _TL31C: goto _LL0;}}_TL319: goto _LL3;_TL317: goto _LL3;_TL315: goto _LL3;_TL313: _LL3: goto _LL0;_LL0:;}_T22= n;
# 2145
n= _T22->next;goto _TL312;_TL311:;}}}static void Cyc_PrattProver_add_numelts_info(struct Cyc_Session_Session*,int,struct Cyc_PrattProver_Graph*);static void Cyc_PrattProver_add_numelts_info__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_PrattProver_add_numelts_info((struct Cyc_Session_Session*)a0,(int)((intptr_t)a1),(struct Cyc_PrattProver_Graph*)a2);}static const struct _CycFn Cyc_PrattProver_add_numelts_info__fn={(void(*)(void))Cyc_PrattProver_add_numelts_info__entry,(void(*)(void))Cyc_PrattProver_add_numelts_info};
# 2180
static struct Cyc_PrattProver_Graph*Cyc_PrattProver_add_numelts_info_graphs(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*gs){struct Cyc_Session_Session*_T0;const struct _CycFn*_T1;intptr_t _T2;void*_T3;struct Cyc_PrattProver_Graph*_T4;struct Cyc_PrattProver_Graph*_T5;_T0= sess;_T1= & Cyc_PrattProver_add_numelts_info__fn;_T2= (intptr_t)0;_T3= (void*)_T2;_T4= gs;_T5= 
Cyc_PrattProver_app_graphs(_T0,_T1,_T3,_T4);return _T5;}struct _try_env13E{int exit;enum Cyc_AssnDef_Primreln*v0;struct Cyc_Session_Session**v1;struct Cyc_PrattProver_Graph**v2;void**v3;void**v4;};static void _try_body13E(void*env_void){void*_T0;struct _try_env13E*_T1;enum Cyc_AssnDef_Primreln*_T2;enum Cyc_AssnDef_Primreln _T3;int _T4;struct _try_env13E*_T5;struct Cyc_Session_Session**_T6;struct Cyc_Session_Session*_T7;struct _try_env13E*_T8;struct Cyc_PrattProver_Graph**_T9;struct Cyc_PrattProver_Graph*_TA;struct _try_env13E*_TB;void**_TC;void*_TD;struct _try_env13E*_TE;void**_TF;void*_T10;struct _try_env13E*_T11;struct Cyc_Session_Session**_T12;struct Cyc_Session_Session*_T13;struct _try_env13E*_T14;struct Cyc_PrattProver_Graph**_T15;struct Cyc_PrattProver_Graph*_T16;struct _try_env13E*_T17;void**_T18;void*_T19;struct _try_env13E*_T1A;enum Cyc_AssnDef_Primreln*_T1B;enum Cyc_AssnDef_Primreln _T1C;struct _try_env13E*_T1D;void**_T1E;void*_T1F;_T0= env_void;{struct _try_env13E*env=(struct _try_env13E*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= (int)_T3;
# 2188
if(_T4!=0)goto _TL323;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= env;_TC= _TB->v3;_TD= *_TC;_TE= env;_TF= _TE->v4;_T10= *_TF;
# 2191
Cyc_PrattProver_add_eq(_T7,_TA,_TD,_T10);goto _TL324;
# 2195
_TL323: _T11= env;_T12= _T11->v1;_T13= *_T12;_T14= env;_T15= _T14->v2;_T16= *_T15;_T17= env;_T18= _T17->v3;_T19= *_T18;_T1A= env;_T1B= _T1A->v0;_T1C= *_T1B;_T1D= env;_T1E= _T1D->v4;_T1F= *_T1E;Cyc_PrattProver_add_constraint(_T13,_T16,_T19,_T1C,_T1F);_TL324: _pop_handler();}}
# 2185
static _Bool Cyc_PrattProver_refutes(struct Cyc_Session_Session*sess,struct Cyc_PrattProver_Graph*g2,void*t1,enum Cyc_AssnDef_Primreln p,void*t2){void(*_T0)(void*env_void);struct _try_env13E*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;_Bool _T7;_Bool _T8;{struct _try_env13E _T9;_T9.exit= 0;_T9.v0= & p;_T9.v1= & sess;_T9.v2= & g2;_T9.v3= & t1;_T9.v4= & t2;_T0= _try_body13E;_T1= & _T9;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL325;_T3= Cyc_Core_get_exn_thrown();{void*_TA=(void*)_T3;void*_TB;_T4= (char**)_TA;_T5= *_T4;_T6= Cyc_PrattProver_Inconsistent;if(_T5!=_T6)goto _TL327;_T7= (_Bool)1;
# 2200
return _T7;_TL327: _TB= _TA;{void*exn=_TB;_rethrow(exn);};}goto _TL326;_TL325: _TL326:;}_T8= (_Bool)0;
# 2202
return _T8;}extern int Cyc_AssnDef_assncmp(void*,void*);void* __attribute__((weak )) Cyc_AssnDef_assncmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_AssnDef_assncmp(a0,a1));}const struct _CycFn Cyc_AssnDef_assncmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_assncmp__entry,(void(*)(void))Cyc_AssnDef_assncmp};struct _try_env14D{int exit;struct Cyc_List_List**v0;struct Cyc_Session_Session**v1;struct Cyc_PrattProver_Graph**v2;};static void _try_body14D(void*env_void){void*_T0;struct _try_env14D*_T1;struct Cyc_List_List**_T2;struct Cyc_List_List*_T3;struct _try_env14D*_T4;struct Cyc_List_List**_T5;struct Cyc_List_List*_T6;void*_T7;int*_T8;int _T9;void*_TA;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_TB;void*_TC;int*_TD;int _TE;void*_TF;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T10;void*_T11;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T12;unsigned _T13;void*_T14;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T15;enum Cyc_AssnDef_Primreln _T16;void*_T17;void*_T18;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T19;enum Cyc_AssnDef_Primreln _T1A;void*_T1B;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T21;void*_T22;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T23;unsigned _T24;void*_T25;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T26;enum Cyc_AssnDef_Primreln _T27;void*_T28;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T29;void*_T2A;int*_T2B;int _T2C;void*_T2D;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T2E;void*_T2F;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T30;unsigned _T31;void*_T32;_Bool _T33;struct _try_env14D*_T34;struct Cyc_Session_Session**_T35;struct Cyc_Session_Session*_T36;void*_T37;void*_T38;void*_T39;enum Cyc_AssnDef_Primreln _T3A;int _T3B;struct _try_env14D*_T3C;struct Cyc_Session_Session**_T3D;struct Cyc_Session_Session*_T3E;struct _try_env14D*_T3F;struct Cyc_PrattProver_Graph**_T40;struct Cyc_PrattProver_Graph*_T41;void*_T42;void*_T43;struct _try_env14D*_T44;struct Cyc_Session_Session**_T45;struct Cyc_Session_Session*_T46;struct _try_env14D*_T47;struct Cyc_PrattProver_Graph**_T48;struct Cyc_PrattProver_Graph*_T49;void*_T4A;enum Cyc_AssnDef_Primreln _T4B;void*_T4C;struct _try_env14D*_T4D;struct Cyc_List_List**_T4E;struct _try_env14D*_T4F;struct Cyc_List_List**_T50;struct Cyc_List_List*_T51;struct _try_env14D*_T52;struct Cyc_Session_Session**_T53;struct Cyc_Session_Session*_T54;struct _try_env14D*_T55;struct Cyc_PrattProver_Graph**_T56;struct Cyc_PrattProver_Graph*_T57;struct _try_env14D*_T58;struct Cyc_Session_Session**_T59;struct Cyc_Session_Session*_T5A;struct _try_env14D*_T5B;struct Cyc_PrattProver_Graph**_T5C;struct Cyc_PrattProver_Graph*_T5D;struct _try_env14D*_T5E;struct Cyc_Session_Session**_T5F;struct Cyc_Session_Session*_T60;_Bool _T61;struct _try_env14D*_T62;struct Cyc_PrattProver_Graph**_T63;struct Cyc_PrattProver_Graph*_T64;struct _try_env14D*_T65;struct Cyc_Session_Session**_T66;struct Cyc_Session_Session*_T67;_Bool _T68;struct _try_env14D*_T69;struct Cyc_PrattProver_Graph**_T6A;struct Cyc_PrattProver_Graph*_T6B;struct _try_env14D*_T6C;struct Cyc_Session_Session**_T6D;struct Cyc_Session_Session*_T6E;struct _try_env14D*_T6F;struct Cyc_PrattProver_Graph**_T70;struct Cyc_PrattProver_Graph*_T71;struct _try_env14D*_T72;struct Cyc_Session_Session**_T73;struct Cyc_Session_Session*_T74;struct _try_env14D*_T75;struct Cyc_PrattProver_Graph**_T76;struct Cyc_PrattProver_Graph*_T77;struct _try_env14D*_T78;struct Cyc_Session_Session**_T79;struct Cyc_Session_Session*_T7A;struct _try_env14D*_T7B;struct Cyc_PrattProver_Graph**_T7C;struct Cyc_PrattProver_Graph*_T7D;struct _try_env14D*_T7E;struct Cyc_Session_Session**_T7F;struct Cyc_Session_Session*_T80;struct _try_env14D*_T81;struct Cyc_PrattProver_Graph**_T82;struct Cyc_PrattProver_Graph*_T83;_T0= env_void;{struct _try_env14D*env=(struct _try_env14D*)_T0;
# 2223
_TL32C: _T1= env;_T2= _T1->v0;_T3= *_T2;if(_T3!=0)goto _TL32A;else{goto _TL32B;}
_TL32A: _T4= env;_T5= _T4->v0;_T6= *_T5;{void*a=_T6->hd;
# 2226
LOOP: {void*_T84;enum Cyc_AssnDef_Primreln _T85;void*_T86;_T7= a;_T8= (int*)_T7;_T9= *_T8;if(_T9!=2)goto _TL32D;_TA= a;_TB= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_TA;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=0)goto _TL32F;_TF= a;_T10= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_TF;_T11= _T10->f1;_T12= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T11;_T13= _T12->f1;if(_T13!=0)goto _TL331;_T14= a;_T15= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T14;_T16= _T15->f2;if(_T16!=Cyc_AssnDef_Neq)goto _TL333;_T17= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T87=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T17;_T86= _T87->f3;}{void*t2=_T86;_T86= t2;goto _LL4;}_TL333: goto _LL7;_TL331: _T18= a;_T19= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T18;_T1A= _T19->f2;if(_T1A!=Cyc_AssnDef_Neq)goto _TL335;_T1B= a;_T1C= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T1B;_T1D= _T1C->f3;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=0)goto _TL337;_T20= a;_T21= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T20;_T22= _T21->f3;_T23= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T22;_T24= _T23->f1;if(_T24!=0)goto _TL339;goto _LL3;_TL339: goto _LL5;_TL337: goto _LL5;_TL335: goto _LL7;_TL32F: _T25= a;_T26= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T25;_T27= _T26->f2;if(_T27!=Cyc_AssnDef_Neq)goto _TL33B;_T28= a;_T29= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T28;_T2A= _T29->f3;_T2B= (int*)_T2A;_T2C= *_T2B;if(_T2C!=0)goto _TL33D;_T2D= a;_T2E= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T2D;_T2F= _T2E->f3;_T30= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T2F;_T31= _T30->f1;if(_T31!=0)goto _TL33F;_LL3: _T32= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T87=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T32;_T86= _T87->f1;}_LL4:{void*t1=_T86;
# 2234
void*topt=Cyc_AssnDef_get_term_type(t1);
if(topt==0)goto _TL343;else{goto _TL344;}_TL344: _T33= Cyc_Tcutil_is_signed_type(topt);if(_T33)goto _TL343;else{goto _TL341;}
_TL343: goto _TL329;_TL341: _T34= env;_T35= _T34->v1;_T36= *_T35;_T37= 
Cyc_AssnDef_zero();_T38= t1;a= Cyc_AssnDef_ult(_T36,_T37,_T38);goto LOOP;}_TL33F: goto _LL5;_TL33D: _LL5: goto _TL329;_TL33B: _LL7: _T39= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T87=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T39;_T86= _T87->f1;_T85= _T87->f2;_T84= _T87->f3;}{void*t1=_T86;enum Cyc_AssnDef_Primreln p=_T85;void*t2=_T84;_T3A= p;_T3B= (int)_T3A;
# 2242
if(_T3B!=0)goto _TL345;_T3C= env;_T3D= _T3C->v1;_T3E= *_T3D;_T3F= env;_T40= _T3F->v2;_T41= *_T40;_T42= t1;_T43= t2;
# 2245
Cyc_PrattProver_add_eq(_T3E,_T41,_T42,_T43);goto _TL346;
# 2249
_TL345: _T44= env;_T45= _T44->v1;_T46= *_T45;_T47= env;_T48= _T47->v2;_T49= *_T48;_T4A= t1;_T4B= p;_T4C= t2;Cyc_PrattProver_add_constraint(_T46,_T49,_T4A,_T4B,_T4C);_TL346: goto _TL329;}_TL32D: goto _TL329;;}}_TL329: _T4D= env;_T4E= _T4D->v0;_T4F= env;_T50= _T4F->v0;_T51= *_T50;
# 2223
*_T4E= _T51->tl;goto _TL32C;_TL32B: _T52= env;_T53= _T52->v1;_T54= *_T53;_T55= env;_T56= _T55->v2;_T57= *_T56;
# 2259
Cyc_PrattProver_associate_ud_sd_in_graph(_T54,0,_T57);_T58= env;_T59= _T58->v1;_T5A= *_T59;_T5B= env;_T5C= _T5B->v2;_T5D= *_T5C;
Cyc_PrattProver_break_term_in_graph(_T5A,0,_T5D);_T5E= env;_T5F= _T5E->v1;_T60= *_T5F;_T61= (_Bool)1;_T62= env;_T63= _T62->v2;_T64= *_T63;
Cyc_PrattProver_subst_close_graph(_T60,_T61,_T64);_T65= env;_T66= _T65->v1;_T67= *_T66;_T68= (_Bool)0;_T69= env;_T6A= _T69->v2;_T6B= *_T6A;
Cyc_PrattProver_subst_close_graph(_T67,_T68,_T6B);_T6C= env;_T6D= _T6C->v1;_T6E= *_T6D;_T6F= env;_T70= _T6F->v2;_T71= *_T70;
Cyc_PrattProver_reduce_terms(_T6E,0,_T71);_T72= env;_T73= _T72->v1;_T74= *_T73;_T75= env;_T76= _T75->v2;_T77= *_T76;
Cyc_PrattProver_johnson(_T74,0,_T77);_T78= env;_T79= _T78->v1;_T7A= *_T79;_T7B= env;_T7C= _T7B->v2;_T7D= *_T7C;
Cyc_PrattProver_add_type_assns(_T7A,_T7D);_T7E= env;_T7F= _T7E->v1;_T80= *_T7F;_T81= env;_T82= _T81->v2;_T83= *_T82;
Cyc_PrattProver_add_numelts_info(_T80,0,_T83);_pop_handler();}}
# 2209
struct Cyc_Set_Set*Cyc_PrattProver_filter_implies(struct Cyc_Session_Session*sess,struct Cyc_Set_Set*a1,struct Cyc_Set_Set*a2){const struct _CycFn*_T0;struct Cyc_Set_Set*_T1;void(*_T2)(void*env_void);struct _try_env14D*_T3;int _T4;void*_T5;char**_T6;char*_T7;char*_T8;const struct _CycFn*_T9;struct Cyc_List_List*_TA;void*_TB;int*_TC;int _TD;void*_TE;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_TF;void*_T10;int*_T11;int _T12;void*_T13;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T14;void*_T15;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T16;unsigned _T17;void*_T18;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T19;enum Cyc_AssnDef_Primreln _T1A;void*_T1B;void*_T1C;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T1D;enum Cyc_AssnDef_Primreln _T1E;void*_T1F;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T20;void*_T21;int*_T22;int _T23;void*_T24;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T25;void*_T26;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T27;unsigned _T28;void*_T29;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T2A;enum Cyc_AssnDef_Primreln _T2B;void*_T2C;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T2D;void*_T2E;int*_T2F;int _T30;void*_T31;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T32;void*_T33;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T34;unsigned _T35;void*_T36;_Bool _T37;struct Cyc_Session_Session*_T38;void*_T39;void*_T3A;void*_T3B;struct Cyc_List_List*_T3C;struct Cyc_List_List*_T3D;struct Cyc_Session_Session*_T3E;struct Cyc_PrattProver_Graph*_T3F;struct Cyc_PrattProver_Graph*_T40;void*_T41;enum Cyc_AssnDef_Primreln _T42;void*_T43;_Bool _T44;struct Cyc_List_List*_T45;
# 2211
a2= Cyc_Set_diff(a2,a1);{
struct Cyc_List_List*a2s=Cyc_Set_to_list(a2);
# 2214
if(a2s!=0)goto _TL347;_T0= & Cyc_AssnDef_assncmp__fn;_T1= 
Cyc_Set_empty(_T0);return _T1;_TL347: {struct _RegionHandle _T46=_new_region(0U,"r");struct _RegionHandle*r=& _T46;_push_region(r);{
# 2217
struct Cyc_PrattProver_Graph*g=Cyc_PrattProver_true_graph(r);
struct Cyc_List_List*a1s=Cyc_Set_to_list(a1);{struct _try_env14D _T47;_T47.exit= 0;_T47.v0= & a1s;_T47.v1= & sess;_T47.v2= & g;_T2= _try_body14D;_T3= & _T47;_T4= _cyc_try(_T2,_T3);if(!_T4)goto _TL349;_T5= Cyc_Core_get_exn_thrown();{void*_T48=(void*)_T5;void*_T49;_T6= (char**)_T48;_T7= *_T6;_T8= Cyc_PrattProver_Inconsistent;if(_T7!=_T8)goto _TL34B;{struct Cyc_Set_Set*_T4A=0;_npop_handler(0);return _T4A;}_TL34B: _T49= _T48;{void*exn=_T49;_rethrow(exn);};}goto _TL34A;_TL349: _TL34A:;}_T9= & Cyc_AssnDef_assncmp__fn;{
# 2273
struct Cyc_Set_Set*res=Cyc_Set_empty(_T9);
_TL350: if(a2s!=0)goto _TL34E;else{goto _TL34F;}
_TL34E: _TA= a2s;{void*orig_a=_TA->hd;
void*a=Cyc_AssnDef_not(sess,orig_a);
# 2278
LOOP2: {void*_T47;enum Cyc_AssnDef_Primreln _T48;void*_T49;_TB= a;_TC= (int*)_TB;_TD= *_TC;if(_TD!=2)goto _TL351;_TE= a;_TF= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_TE;_T10= _TF->f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=0)goto _TL353;_T13= a;_T14= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T13;_T15= _T14->f1;_T16= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T15;_T17= _T16->f1;if(_T17!=0)goto _TL355;_T18= a;_T19= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T18;_T1A= _T19->f2;if(_T1A!=Cyc_AssnDef_Neq)goto _TL357;_T1B= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T4A=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T1B;_T49= _T4A->f3;}{void*t2=_T49;_T49= t2;goto _LL14;}_TL357: goto _LL17;_TL355: _T1C= a;_T1D= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T1C;_T1E= _T1D->f2;if(_T1E!=Cyc_AssnDef_Neq)goto _TL359;_T1F= a;_T20= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T1F;_T21= _T20->f3;_T22= (int*)_T21;_T23= *_T22;if(_T23!=0)goto _TL35B;_T24= a;_T25= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T24;_T26= _T25->f3;_T27= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T26;_T28= _T27->f1;if(_T28!=0)goto _TL35D;goto _LL13;_TL35D: goto _LL15;_TL35B: goto _LL15;_TL359: goto _LL17;_TL353: _T29= a;_T2A= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T29;_T2B= _T2A->f2;if(_T2B!=Cyc_AssnDef_Neq)goto _TL35F;_T2C= a;_T2D= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T2C;_T2E= _T2D->f3;_T2F= (int*)_T2E;_T30= *_T2F;if(_T30!=0)goto _TL361;_T31= a;_T32= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T31;_T33= _T32->f3;_T34= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T33;_T35= _T34->f1;if(_T35!=0)goto _TL363;_LL13: _T36= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T4A=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T36;_T49= _T4A->f1;}_LL14:{void*t1=_T49;
# 2286
void*topt=Cyc_AssnDef_get_term_type(t1);
if(topt==0)goto _TL367;else{goto _TL368;}_TL368: _T37= Cyc_Tcutil_is_signed_type(topt);if(_T37)goto _TL367;else{goto _TL365;}
_TL367: res= Cyc_Set_insert(res,orig_a);goto _TL34D;_TL365: _T38= sess;_T39= 
# 2291
Cyc_AssnDef_zero();_T3A= t1;a= Cyc_AssnDef_ult(_T38,_T39,_T3A);goto LOOP2;}_TL363: goto _LL15;_TL361: _LL15:
# 2294
 res= Cyc_Set_insert(res,orig_a);goto _TL34D;_TL35F: _LL17: _T3B= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T4A=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T3B;_T49= _T4A->f1;_T48= _T4A->f2;_T47= _T4A->f3;}{void*t1=_T49;enum Cyc_AssnDef_Primreln p=_T48;void*t2=_T47;
# 2297
_Bool refuted;_T3C= a2s;_T3D= _T3C->tl;
if(_T3D==0)goto _TL369;{struct _RegionHandle _T4A=_new_region(0U,"r2");struct _RegionHandle*r2=& _T4A;_push_region(r2);_T3E= sess;_T3F= 
# 2301
Cyc_PrattProver_copy_graphs(sess,r2,g);_T40= _check_null(_T3F);_T41= t1;_T42= p;_T43= t2;refuted= Cyc_PrattProver_refutes(_T3E,_T40,_T41,_T42,_T43);_pop_region();}goto _TL36A;
# 2303
_TL369: refuted= Cyc_PrattProver_refutes(sess,g,t1,p,t2);_TL36A: _T44= refuted;
if(!_T44)goto _TL36B;goto _TL34D;_TL36B: goto _LL1A;}_TL351: _LL1A:
# 2309
 res= Cyc_Set_insert(res,orig_a);goto _TL34D;;}}_TL34D: _T45= a2s;
# 2274
a2s= _T45->tl;goto _TL350;_TL34F: {struct Cyc_Set_Set*_T47=res;_npop_handler(0);return _T47;}}}_pop_region();}}}struct _tuple21{struct Cyc_PrattProver_Graph*f0;struct Cyc_List_List*f1;};struct _tuple21;struct _try_env16D{int exit;_Bool ret;void**v0;struct Cyc_List_List**v1;struct _RegionHandle**v2;int*v3;struct Cyc_Session_Session**v4;struct Cyc_PrattProver_Graph**v5;struct Cyc_List_List**v6;};static void _try_body16D(void*env_void){void*_T0;_Bool _T1;struct _try_env16D*_T2;void**_T3;void*_T4;int*_T5;unsigned _T6;struct _try_env16D*_T7;void**_T8;void*_T9;struct _try_env16D*_TA;void**_TB;struct _try_env16D*_TC;struct Cyc_List_List**_TD;struct Cyc_List_List*_TE;struct _try_env16D*_TF;struct _RegionHandle**_T10;struct _RegionHandle*_T11;struct _try_env16D*_T12;struct Cyc_List_List**_T13;struct _try_env16D*_T14;void**_T15;void*_T16;struct _try_env16D*_T17;int*_T18;struct _try_env16D*_T19;int*_T1A;int _T1B;unsigned _T1C;unsigned _T1D;struct _try_env16D*_T1E;void**_T1F;struct _try_env16D*_T20;struct Cyc_Session_Session**_T21;struct Cyc_Session_Session*_T22;struct _try_env16D*_T23;void**_T24;void*_T25;struct _try_env16D*_T26;int*_T27;struct _try_env16D*_T28;struct Cyc_Session_Session**_T29;struct Cyc_Session_Session*_T2A;struct _try_env16D*_T2B;struct _RegionHandle**_T2C;struct _RegionHandle*_T2D;struct _try_env16D*_T2E;struct Cyc_PrattProver_Graph**_T2F;struct Cyc_PrattProver_Graph*_T30;struct Cyc_PrattProver_Graph*_T31;struct _try_env16D*_T32;struct Cyc_List_List**_T33;struct Cyc_List_List*_T34;struct _try_env16D*_T35;struct _RegionHandle**_T36;struct _RegionHandle*_T37;struct _tuple21*_T38;struct _try_env16D*_T39;struct _RegionHandle**_T3A;struct _RegionHandle*_T3B;struct Cyc_List_List*_T3C;struct _try_env16D*_T3D;struct _RegionHandle**_T3E;struct _RegionHandle*_T3F;struct _try_env16D*_T40;struct Cyc_List_List**_T41;struct _try_env16D*_T42;struct Cyc_List_List**_T43;struct _try_env16D*_T44;void**_T45;struct _try_env16D*_T46;void**_T47;void*_T48;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T49;void*_T4A;int*_T4B;int _T4C;struct _try_env16D*_T4D;void**_T4E;void*_T4F;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T50;void*_T51;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T52;unsigned _T53;struct _try_env16D*_T54;void**_T55;void*_T56;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T57;enum Cyc_AssnDef_Primreln _T58;struct _try_env16D*_T59;void**_T5A;void*_T5B;struct _try_env16D*_T5C;void**_T5D;void*_T5E;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T5F;enum Cyc_AssnDef_Primreln _T60;struct _try_env16D*_T61;void**_T62;void*_T63;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T64;void*_T65;int*_T66;int _T67;struct _try_env16D*_T68;void**_T69;void*_T6A;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T6B;void*_T6C;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T6D;unsigned _T6E;struct _try_env16D*_T6F;void**_T70;void*_T71;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T72;enum Cyc_AssnDef_Primreln _T73;struct _try_env16D*_T74;void**_T75;void*_T76;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T77;void*_T78;int*_T79;int _T7A;struct _try_env16D*_T7B;void**_T7C;void*_T7D;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T7E;void*_T7F;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T80;unsigned _T81;struct _try_env16D*_T82;void**_T83;void*_T84;_Bool _T85;struct _try_env16D*_T86;void**_T87;struct _try_env16D*_T88;struct Cyc_Session_Session**_T89;struct Cyc_Session_Session*_T8A;void*_T8B;void*_T8C;struct _try_env16D*_T8D;void**_T8E;void*_T8F;struct _try_env16D*_T90;void**_T91;struct _try_env16D*_T92;struct Cyc_Session_Session**_T93;struct Cyc_Session_Session*_T94;struct _try_env16D*_T95;struct Cyc_Session_Session**_T96;struct Cyc_Session_Session*_T97;struct _try_env16D*_T98;struct Cyc_Session_Session**_T99;struct Cyc_Session_Session*_T9A;void*_T9B;void*_T9C;void*_T9D;struct _try_env16D*_T9E;struct Cyc_Session_Session**_T9F;struct Cyc_Session_Session*_TA0;void*_TA1;void*_TA2;void*_TA3;void*_TA4;struct _try_env16D*_TA5;struct Cyc_Session_Session**_TA6;struct Cyc_Session_Session*_TA7;struct _try_env16D*_TA8;struct Cyc_Session_Session**_TA9;struct Cyc_Session_Session*_TAA;void*_TAB;void*_TAC;void*_TAD;struct _try_env16D*_TAE;struct Cyc_Session_Session**_TAF;struct Cyc_Session_Session*_TB0;void*_TB1;void*_TB2;void*_TB3;void*_TB4;struct _try_env16D*_TB5;void**_TB6;void*_TB7;enum Cyc_AssnDef_Primreln _TB8;int _TB9;struct _try_env16D*_TBA;struct Cyc_Session_Session**_TBB;struct Cyc_Session_Session*_TBC;struct _try_env16D*_TBD;struct Cyc_PrattProver_Graph**_TBE;struct Cyc_PrattProver_Graph*_TBF;void*_TC0;void*_TC1;struct _try_env16D*_TC2;struct Cyc_Session_Session**_TC3;struct Cyc_Session_Session*_TC4;struct _try_env16D*_TC5;struct Cyc_PrattProver_Graph**_TC6;struct Cyc_PrattProver_Graph*_TC7;void*_TC8;enum Cyc_AssnDef_Primreln _TC9;void*_TCA;struct _try_env16D*_TCB;struct Cyc_List_List**_TCC;struct Cyc_List_List*_TCD;struct _try_env16D*_TCE;void**_TCF;struct _try_env16D*_TD0;struct Cyc_List_List**_TD1;struct Cyc_List_List*_TD2;struct _try_env16D*_TD3;struct Cyc_List_List**_TD4;struct _try_env16D*_TD5;struct Cyc_List_List**_TD6;struct Cyc_List_List*_TD7;struct _try_env16D*_TD8;struct Cyc_Session_Session**_TD9;struct Cyc_Session_Session*_TDA;struct _try_env16D*_TDB;struct Cyc_PrattProver_Graph**_TDC;struct Cyc_PrattProver_Graph*_TDD;struct _try_env16D*_TDE;struct Cyc_Session_Session**_TDF;struct Cyc_Session_Session*_TE0;struct _try_env16D*_TE1;struct Cyc_PrattProver_Graph**_TE2;struct Cyc_PrattProver_Graph*_TE3;struct _try_env16D*_TE4;struct Cyc_Session_Session**_TE5;struct Cyc_Session_Session*_TE6;_Bool _TE7;struct _try_env16D*_TE8;struct Cyc_PrattProver_Graph**_TE9;struct Cyc_PrattProver_Graph*_TEA;struct _try_env16D*_TEB;struct Cyc_Session_Session**_TEC;struct Cyc_Session_Session*_TED;_Bool _TEE;struct _try_env16D*_TEF;struct Cyc_PrattProver_Graph**_TF0;struct Cyc_PrattProver_Graph*_TF1;struct _try_env16D*_TF2;struct Cyc_Session_Session**_TF3;struct Cyc_Session_Session*_TF4;struct _try_env16D*_TF5;struct Cyc_PrattProver_Graph**_TF6;struct Cyc_PrattProver_Graph*_TF7;struct _try_env16D*_TF8;struct Cyc_Session_Session**_TF9;struct Cyc_Session_Session*_TFA;struct _try_env16D*_TFB;struct Cyc_PrattProver_Graph**_TFC;struct Cyc_PrattProver_Graph*_TFD;struct _try_env16D*_TFE;struct Cyc_Session_Session**_TFF;struct Cyc_Session_Session*_T100;struct _try_env16D*_T101;struct Cyc_PrattProver_Graph**_T102;struct Cyc_PrattProver_Graph*_T103;struct _try_env16D*_T104;struct Cyc_Session_Session**_T105;struct Cyc_Session_Session*_T106;struct _try_env16D*_T107;struct Cyc_PrattProver_Graph**_T108;struct Cyc_PrattProver_Graph*_T109;struct _try_env16D*_T10A;struct Cyc_Session_Session**_T10B;struct Cyc_Session_Session*_T10C;struct _try_env16D*_T10D;struct Cyc_PrattProver_Graph**_T10E;struct Cyc_PrattProver_Graph*_T10F;struct _try_env16D*_T110;struct Cyc_Session_Session**_T111;struct Cyc_Session_Session*_T112;struct _try_env16D*_T113;struct Cyc_PrattProver_Graph**_T114;struct Cyc_PrattProver_Graph*_T115;struct _try_env16D*_T116;struct _try_env16D*_T117;struct Cyc_PrattProver_Inconsistent_exn_struct*_T118;struct Cyc_PrattProver_Inconsistent_exn_struct*_T119;_T0= env_void;{struct _try_env16D*env=(struct _try_env16D*)_T0;
# 2335
_TL36D: _T1= (_Bool)1;if(_T1)goto _TL36E;else{goto _TL36F;}
_TL36E:{enum Cyc_AssnDef_Primreln _T11A;void*_T11B;void*_T11C;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 3: _T7= env;_T8= _T7->v0;_T9= *_T8;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T11D=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T9;_T11C= _T11D->f1;_T11B= _T11D->f2;}{void*a1=_T11C;void*a2=_T11B;_TA= env;_TB= _TA->v0;
# 2342
*_TB= a2;_TC= env;_TD= _TC->v1;_TF= env;_T10= _TF->v2;_T11= *_T10;{struct Cyc_List_List*_T11D=_region_malloc(_T11,0U,sizeof(struct Cyc_List_List));
_T11D->hd= a1;_T12= env;_T13= _T12->v1;_T11D->tl= *_T13;_TE= (struct Cyc_List_List*)_T11D;}*_TD= _TE;goto _TL36D;}case 4: _T14= env;_T15= _T14->v0;_T16= *_T15;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T11D=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T16;_T11C= _T11D->f1;_T11B= _T11D->f2;}{void*a1=_T11C;void*a2=_T11B;_T17= env;_T18= _T17->v3;
# 2347
*_T18= *_T18 + 1;_T19= env;_T1A= _T19->v3;_T1B= *_T1A;_T1C= (unsigned)_T1B;_T1D= Cyc_Flags_max_vc_paths;
if(_T1C <= _T1D)goto _TL371;_T1E= env;_T1F= _T1E->v0;_T20= env;_T21= _T20->v4;_T22= *_T21;_T23= env;_T24= _T23->v0;_T25= *_T24;
# 2350
({__typeof__(Cyc_AssnDef_widen(_T22,_T25))_T11D=Cyc_AssnDef_widen(_T22,_T25);*_T1F= _T11D;});_T26= env;_T27= _T26->v3;
*_T27= *_T27 + -1;goto _TL36D;_TL371: _T28= env;_T29= _T28->v4;_T2A= *_T29;_T2B= env;_T2C= _T2B->v2;_T2D= *_T2C;_T2E= env;_T2F= _T2E->v5;_T30= *_T2F;_T31= 
# 2357
Cyc_PrattProver_copy_graphs(_T2A,_T2D,_T30);{struct Cyc_PrattProver_Graph*g2=_check_null(_T31);_T32= env;_T33= _T32->v6;_T35= env;_T36= _T35->v2;_T37= *_T36;{struct Cyc_List_List*_T11D=_region_malloc(_T37,0U,sizeof(struct Cyc_List_List));_T39= env;_T3A= _T39->v2;_T3B= *_T3A;{struct _tuple21*_T11E=_region_malloc(_T3B,0U,sizeof(struct _tuple21));
_T11E->f0= g2;_T3D= env;_T3E= _T3D->v2;_T3F= *_T3E;{struct Cyc_List_List*_T11F=_region_malloc(_T3F,0U,sizeof(struct Cyc_List_List));_T11F->hd= a2;_T40= env;_T41= _T40->v1;_T11F->tl= *_T41;_T3C= (struct Cyc_List_List*)_T11F;}_T11E->f1= _T3C;_T38= (struct _tuple21*)_T11E;}_T11D->hd= _T38;_T42= env;_T43= _T42->v6;_T11D->tl= *_T43;_T34= (struct Cyc_List_List*)_T11D;}*_T33= _T34;_T44= env;_T45= _T44->v0;
*_T45= a1;goto _TL36D;}}case 2: _T46= env;_T47= _T46->v0;_T48= *_T47;_T49= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T48;_T4A= _T49->f1;_T4B= (int*)_T4A;_T4C= *_T4B;if(_T4C!=0)goto _TL373;_T4D= env;_T4E= _T4D->v0;_T4F= *_T4E;_T50= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T4F;_T51= _T50->f1;_T52= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T51;_T53= _T52->f1;if(_T53!=0)goto _TL375;_T54= env;_T55= _T54->v0;_T56= *_T55;_T57= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T56;_T58= _T57->f2;if(_T58!=Cyc_AssnDef_Neq)goto _TL377;_T59= env;_T5A= _T59->v0;_T5B= *_T5A;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T11D=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T5B;_T11C= _T11D->f3;}{void*t2=_T11C;_T11C= t2;goto _LL8;}_TL377: goto _LLB;_TL375: _T5C= env;_T5D= _T5C->v0;_T5E= *_T5D;_T5F= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T5E;_T60= _T5F->f2;if(_T60!=Cyc_AssnDef_Neq)goto _TL379;_T61= env;_T62= _T61->v0;_T63= *_T62;_T64= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T63;_T65= _T64->f3;_T66= (int*)_T65;_T67= *_T66;if(_T67!=0)goto _TL37B;_T68= env;_T69= _T68->v0;_T6A= *_T69;_T6B= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T6A;_T6C= _T6B->f3;_T6D= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T6C;_T6E= _T6D->f1;if(_T6E!=0)goto _TL37D;goto _LL7;_TL37D: goto _LL9;_TL37B: goto _LL9;_TL379: goto _LLB;_TL373: _T6F= env;_T70= _T6F->v0;_T71= *_T70;_T72= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T71;_T73= _T72->f2;if(_T73!=Cyc_AssnDef_Neq)goto _TL37F;_T74= env;_T75= _T74->v0;_T76= *_T75;_T77= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T76;_T78= _T77->f3;_T79= (int*)_T78;_T7A= *_T79;if(_T7A!=0)goto _TL381;_T7B= env;_T7C= _T7B->v0;_T7D= *_T7C;_T7E= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T7D;_T7F= _T7E->f3;_T80= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T7F;_T81= _T80->f1;if(_T81!=0)goto _TL383;_LL7: _T82= env;_T83= _T82->v0;_T84= *_T83;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T11D=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T84;_T11C= _T11D->f1;}_LL8:{void*t1=_T11C;
# 2367
void*topt=Cyc_AssnDef_get_term_type(t1);
if(topt==0)goto _TL387;else{goto _TL388;}_TL388: _T85= Cyc_Tcutil_is_signed_type(topt);if(_T85)goto _TL387;else{goto _TL385;}
_TL387: _T11C= t1;_T11B= Cyc_AssnDef_zero();goto _LLA;_TL385: _T86= env;_T87= _T86->v0;_T88= env;_T89= _T88->v4;_T8A= *_T89;_T8B= 
Cyc_AssnDef_zero();_T8C= t1;({__typeof__(Cyc_AssnDef_ult(_T8A,_T8B,_T8C))_T11D=Cyc_AssnDef_ult(_T8A,_T8B,_T8C);*_T87= _T11D;});goto _TL36D;}_TL383: goto _LL9;_TL381: _LL9: _T8D= env;_T8E= _T8D->v0;_T8F= *_T8E;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T11D=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T8F;_T11C= _T11D->f1;_T11B= _T11D->f3;}_LLA:{void*t1=_T11C;void*t2=_T11B;_T90= env;_T91= _T90->v0;_T92= env;_T93= _T92->v4;_T94= *_T93;_T95= env;_T96= _T95->v4;_T97= *_T96;_T98= env;_T99= _T98->v4;_T9A= *_T99;_T9B= t1;_T9C= t2;_T9D= 
# 2374
Cyc_AssnDef_slt(_T9A,_T9B,_T9C);_T9E= env;_T9F= _T9E->v4;_TA0= *_T9F;_TA1= t2;_TA2= t1;_TA3= Cyc_AssnDef_slt(_TA0,_TA1,_TA2);_TA4= Cyc_AssnDef_or(_T97,_T9D,_TA3);_TA5= env;_TA6= _TA5->v4;_TA7= *_TA6;_TA8= env;_TA9= _TA8->v4;_TAA= *_TA9;_TAB= t1;_TAC= t2;_TAD= 
Cyc_AssnDef_ult(_TAA,_TAB,_TAC);_TAE= env;_TAF= _TAE->v4;_TB0= *_TAF;_TB1= t2;_TB2= t1;_TB3= Cyc_AssnDef_ult(_TB0,_TB1,_TB2);_TB4= Cyc_AssnDef_or(_TA7,_TAD,_TB3);
# 2374
({__typeof__(Cyc_AssnDef_and(_T94,_TA4,_TB4))_T11D=Cyc_AssnDef_and(_T94,_TA4,_TB4);*_T91= _T11D;});goto _TL36D;}_TL37F: _LLB: _TB5= env;_TB6= _TB5->v0;_TB7= *_TB6;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T11D=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_TB7;_T11C= _T11D->f1;_T11A= _T11D->f2;_T11B= _T11D->f3;}{void*t1=_T11C;enum Cyc_AssnDef_Primreln p=_T11A;void*t2=_T11B;_TB8= p;_TB9= (int)_TB8;
# 2378
if(_TB9!=0)goto _TL389;_TBA= env;_TBB= _TBA->v4;_TBC= *_TBB;_TBD= env;_TBE= _TBD->v5;_TBF= *_TBE;_TC0= t1;_TC1= t2;
# 2381
Cyc_PrattProver_add_eq(_TBC,_TBF,_TC0,_TC1);goto _TL38A;
# 2385
_TL389: _TC2= env;_TC3= _TC2->v4;_TC4= *_TC3;_TC5= env;_TC6= _TC5->v5;_TC7= *_TC6;_TC8= t1;_TC9= p;_TCA= t2;Cyc_PrattProver_add_constraint(_TC4,_TC7,_TC8,_TC9,_TCA);_TL38A: goto _LLE;}case 0: _LLE: _TCB= env;_TCC= _TCB->v1;_TCD= *_TCC;
# 2392
if(_TCD==0)goto _TL38B;_TCE= env;_TCF= _TCE->v0;_TD0= env;_TD1= _TD0->v1;_TD2= *_TD1;
*_TCF= _TD2->hd;_TD3= env;_TD4= _TD3->v1;_TD5= env;_TD6= _TD5->v1;_TD7= *_TD6;
*_TD4= _TD7->tl;goto _TL36D;_TL38B: _TD8= env;_TD9= _TD8->v4;_TDA= *_TD9;_TDB= env;_TDC= _TDB->v5;_TDD= *_TDC;
# 2410
Cyc_PrattProver_associate_ud_sd_in_graph(_TDA,0,_TDD);_TDE= env;_TDF= _TDE->v4;_TE0= *_TDF;_TE1= env;_TE2= _TE1->v5;_TE3= *_TE2;
# 2415
Cyc_PrattProver_break_term_in_graph(_TE0,0,_TE3);_TE4= env;_TE5= _TE4->v4;_TE6= *_TE5;_TE7= (_Bool)1;_TE8= env;_TE9= _TE8->v5;_TEA= *_TE9;
# 2422
Cyc_PrattProver_subst_close_graph(_TE6,_TE7,_TEA);_TEB= env;_TEC= _TEB->v4;_TED= *_TEC;_TEE= (_Bool)0;_TEF= env;_TF0= _TEF->v5;_TF1= *_TF0;
# 2424
Cyc_PrattProver_subst_close_graph(_TED,_TEE,_TF1);_TF2= env;_TF3= _TF2->v4;_TF4= *_TF3;_TF5= env;_TF6= _TF5->v5;_TF7= *_TF6;
# 2430
Cyc_PrattProver_reduce_terms(_TF4,0,_TF7);_TF8= env;_TF9= _TF8->v4;_TFA= *_TF9;_TFB= env;_TFC= _TFB->v5;_TFD= *_TFC;
# 2435
Cyc_PrattProver_johnson(_TFA,0,_TFD);_TFE= env;_TFF= _TFE->v4;_T100= *_TFF;_T101= env;_T102= _T101->v5;_T103= *_T102;
# 2440
Cyc_PrattProver_add_type_assns(_T100,_T103);_T104= env;_T105= _T104->v4;_T106= *_T105;_T107= env;_T108= _T107->v5;_T109= *_T108;
# 2445
Cyc_PrattProver_add_numelts_info(_T106,0,_T109);_T10A= env;_T10B= _T10A->v4;_T10C= *_T10B;_T10D= env;_T10E= _T10D->v5;_T10F= *_T10E;
# 2450
Cyc_PrattProver_break_term_in_graph(_T10C,0,_T10F);_T110= env;_T111= _T110->v4;_T112= *_T111;_T113= env;_T114= _T113->v5;_T115= *_T114;
# 2455
Cyc_PrattProver_associate_ud_sd_in_graph(_T112,0,_T115);{_Bool _T11D=(_Bool)0;_npop_handler(1);_T116= env;_T116->ret= _T11D;_T117= env;_T117->exit= 1;return;}default: _T118= & Cyc_PrattProver_inconsistent;_T119= (struct Cyc_PrattProver_Inconsistent_exn_struct*)_T118;_rethrow(_T119);};}goto _TL36D;_TL36F: _pop_handler();}}
# 2317
static _Bool Cyc_PrattProver_inconsist(struct Cyc_Session_Session*sess,void*a){_Bool _T0;void(*_T1)(void*env_void);struct _try_env16D*_T2;int _T3;void*_T4;char**_T5;char*_T6;char*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TA;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TB;struct Cyc_List_List*_TC;int _TD;_Bool _TE;struct _RegionHandle _TF=_new_region(0U,"r");struct _RegionHandle*r=& _TF;_push_region(r);{
# 2320
struct Cyc_PrattProver_Graph*g=Cyc_PrattProver_true_graph(r);
# 2323
struct Cyc_List_List*ands=0;
# 2326
struct Cyc_List_List*ors=0;
# 2328
int paths=0;
# 2333
_TL38D: _T0= (_Bool)1;if(_T0)goto _TL38E;else{goto _TL38F;}
_TL38E:{struct _try_env16D _T10;_T10.exit= 0;_T10.v0= & a;_T10.v1= & ands;_T10.v2= & r;_T10.v3= & paths;_T10.v4= & sess;_T10.v5= & g;_T10.v6= & ors;_T1= _try_body16D;_T2= & _T10;_T3= _cyc_try(_T1,_T2);if(!_T3)goto _TL390;_T4= Cyc_Core_get_exn_thrown();{void*_T11=(void*)_T4;void*_T12;_T5= (char**)_T11;_T6= *_T5;_T7= Cyc_PrattProver_Inconsistent;if(_T6!=_T7)goto _TL392;
# 2472
if(ors!=0)goto _TL394;{_Bool _T13=(_Bool)1;_npop_handler(0);return _T13;}_TL394: _T8= ors;_T9= _T8->hd;{
# 2477
struct _tuple21*_T13=(struct _tuple21*)_T9;struct Cyc_List_List*_T14;struct Cyc_PrattProver_Graph*_T15;{struct _tuple21 _T16=*_T13;_T15= _T16.f0;_T14= _T16.f1;}{struct Cyc_PrattProver_Graph*g2=_T15;struct Cyc_List_List*ands2=_T14;
g= g2;
ands= ands2;_TA= & Cyc_AssnDef_true_assn;_TB= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_TA;
a= (void*)_TB;_TC= ors;
ors= _TC->tl;goto _LL11;}}_TL392: _T12= _T11;{void*exn=_T12;_rethrow(exn);}_LL11:;}goto _TL391;_TL390: _TD= _T10.exit;if(_TD!=1)goto _TL396;_TE= _T10.ret;return _TE;_TL396: _TL391:;}goto _TL38D;_TL38F:;}_pop_region();}
# 2487
static _Bool Cyc_PrattProver_paths_exhausted=(_Bool)0;
# 2489
_Bool Cyc_PrattProver_constraint_prove(struct Cyc_Session_Session*sess,void*ctxt,void*a){_Bool _T0;_Bool _T1;struct Cyc___cycFILE*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct _fat_ptr _T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;_Bool _TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc___cycFILE*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;_Bool _T11;
# 2491
void*nota=Cyc_AssnDef_not(sess,a);
# 2493
void*b=Cyc_AssnDef_and(sess,ctxt,nota);
_Bool res=Cyc_PrattProver_inconsist(sess,b);_T0= res;
if(_T0)goto _TL398;else{goto _TL39A;}_TL39A: _T1= Cyc_Flags_print_unprovable;if(!_T1)goto _TL398;_T2= Cyc_stderr;_T3= 
_tag_fat("unable to prove inconsistency of \n",sizeof(char),35U);_T4= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2,_T3,_T4);{struct Cyc_String_pa_PrintArg_struct _T12;_T12.tag= 0;_T6= 
Cyc_AssnDef_assn2dag(sess,b);({__typeof__(Cyc_Warn_unmark(_T6))_T13=Cyc_Warn_unmark(_T6);_T12.f1= _T13;});_T5= _T12;}{struct Cyc_String_pa_PrintArg_struct _T12=_T5;void*_T13[1];_T13[0]= & _T12;_T7= Cyc_stderr;_T8= _tag_fat("%s",sizeof(char),3U);_T9= _tag_fat(_T13,sizeof(void*),1);Cyc_fprintf(_T7,_T8,_T9);}_TA= Cyc_PrattProver_paths_exhausted;
if(!_TA)goto _TL39B;_TB= Cyc_stderr;_TC= 
_tag_fat("(paths exhausted)",sizeof(char),18U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TB,_TC,_TD);goto _TL39C;_TL39B: _TL39C: _TE= Cyc_stderr;_TF= 
# 2501
_tag_fat("\n",sizeof(char),2U);_T10= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TE,_TF,_T10);goto _TL399;_TL398: _TL399: _T11= res;
# 2503
return _T11;}
