#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Not_found[10U];struct Cyc_Core_Not_found_exn_struct{char*tag;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 134
extern void Cyc_List_iter(const struct _CycFn*,struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 258
extern long Cyc_List_exists_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 349
extern struct Cyc_List_List*Cyc_List_delete_cmp(const struct _CycFn*,struct Cyc_List_List*,void*);
# 389
extern struct Cyc_List_List*Cyc_List_filter_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 36 "./cyclone/library/std/position.h"
extern struct _fat_ptr Cyc_Position_string_of_loc(unsigned);
# 210 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 217
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;void*f4;const char*f5;const char*f6;long f7;};
# 1070
void*Cyc_Absyn_compress(void*);
# 1105
extern void*Cyc_Absyn_join_eff(struct Cyc_List_List*);
# 1134
void*Cyc_Absyn_cvar_type(struct Cyc_Core_Opt*);
# 1136
void*Cyc_Absyn_fatconst (void);
void*Cyc_Absyn_thinconst (void);struct Cyc___cycFILE;
# 96 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stdout;
# 98
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 235
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 34 "cyclone/library/compiler/bansheeif.h"
long Cyc_BansheeIf_resolve(void*);struct Cyc___cycFILE;
# 51 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stdout;
# 53
extern struct Cyc___cycFILE*Cyc_stderr;
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 157
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 63 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 28 "cyclone/library/compiler/flags.h"
extern long Cyc_Flags_verbose;
# 42
extern long Cyc_Flags_resolve;
# 65 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_ptrbko;
# 270 "cyclone/library/compiler/tcutil.h"
long Cyc_Tcutil_is_cvar_type(void*);
# 42 "cyclone/library/compiler/warn.h"
void Cyc_Warn_flush_warnings (void);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};
# 79
void Cyc_Warn_err2(unsigned,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 29 "./cyclone/library/std/assert.h"
extern void*Cyc___assert_fail(struct _fat_ptr,struct _fat_ptr,unsigned);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);
# 84
extern int Cyc_Hashtable_hash_string(struct _fat_ptr);
# 91
extern void Cyc_Hashtable_iter(const struct _CycFn*,struct Cyc_Hashtable_Table*);
# 94
extern void Cyc_Hashtable_iter_c(const struct _CycFn*,struct Cyc_Hashtable_Table*,void*);
# 102
extern void Cyc_Hashtable_print_table_map(struct Cyc_Hashtable_Table*,const struct _CycFn*,const struct _CycFn*);struct ptrbnd_;struct effect_;struct intbound_;struct list;
# 70 "cyclone/library/compiler/bansheeif.cyc"
extern void cycinf_init (void);
# 78
extern struct ptrbnd_*ptrbnd_fresh(const char*);
extern struct ptrbnd_*ptrbnd_constant(const char*);
# 81
extern void ptrbnd_unify(struct ptrbnd_*,struct ptrbnd_*);
extern void ptrbnd_cunify(struct ptrbnd_*,struct ptrbnd_*);
extern struct ptrbnd_*ptrbnd_ecr(struct ptrbnd_*);
# 85
extern long ptrbnd_eq(struct ptrbnd_*,struct ptrbnd_*);struct numelts_decon{struct intbound_*f0;};
# 100
extern struct effect_*effect_list_head(struct list*);
extern struct list*effect_list_tail(struct list*);
# 105
extern struct effect_*effect_fresh(const char*);
# 108
extern struct effect_*effect_constant(const char*);
extern long effect_eq(struct effect_*,struct effect_*);
# 114
extern struct list*effect_tlb(struct effect_*);
# 119
extern void cycinf_print_graph(struct Cyc___cycFILE*);struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct{int tag;struct ptrbnd_*f1;};struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct{int tag;struct effect_*f1;};
# 139
static struct Cyc_List_List*Cyc_BansheeIf_pbconsts;
static struct Cyc_List_List*Cyc_BansheeIf_effconsts;
# 142
long Cyc_BansheeIf_banshee_init (void){
cycinf_init();
return 1;}
# 147
void Cyc_BansheeIf_add_variable(void*cvar){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T5;void**_T6;void**_T7;void*_T8;unsigned long long _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct _fat_ptr _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct _fat_ptr _TD;struct Cyc_Core_Opt*_TE;void*_TF;struct Cyc_Absyn_Kind*_T10;enum Cyc_Absyn_KindQual _T11;int _T12;void**_T13;struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T14;void**_T15;struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct*_T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct _fat_ptr _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Warn_Typ_Warn_Warg_struct _T1A;struct _fat_ptr _T1B;const char*_T1C;void*_T1D;struct Cyc_Core_Opt*_T1E;_T0= cvar;_T1= (int*)_T0;_T2= *_T1;if(_T2!=3)goto _TL0;_T3= cvar;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1F=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3;_T1E= _T1F->f1;_T4= cvar;_T5= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T4;_T6= & _T5->f4;_T1D= (void**)_T6;_T1C= _T1F->f5;}{struct Cyc_Core_Opt*ok=_T1E;void**bv=(void**)_T1D;const char*name=_T1C;_T7= bv;_T8= *_T7;_T9= (unsigned long long)_T8;
# 150
if(!_T9)goto _TL2;{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;
({__typeof__(_tag_fat("add_variable: Multiple add",sizeof(char),27U))_T20=_tag_fat("add_variable: Multiple add",sizeof(char),27U);_T1F.f1= _T20;});_TA= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_TA;void*_T20[1];_T20[0]= & _T1F;_TB= _tag_fat(_T20,sizeof(void*),1);Cyc_Warn_impos2(_TB);}goto _TL3;_TL2: _TL3:
 if(name!=0)goto _TL4;{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;
({__typeof__(_tag_fat("add_variable: empty name",sizeof(char),25U))_T20=_tag_fat("add_variable: empty name",sizeof(char),25U);_T1F.f1= _T20;});_TC= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_TC;void*_T20[1];_T20[0]= & _T1F;_TD= _tag_fat(_T20,sizeof(void*),1);Cyc_Warn_impos2(_TD);}goto _TL5;_TL4: _TL5: _TE= 
_check_null(ok);_TF= _TE->v;{struct Cyc_Absyn_Kind*_T1F=(struct Cyc_Absyn_Kind*)_TF;_T10= (struct Cyc_Absyn_Kind*)_T1F;_T11= _T10->kind;_T12= (int)_T11;switch(_T12){case Cyc_Absyn_PtrBndKind: _T13= bv;{struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T20=_cycalloc(sizeof(struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct));_T20->tag= 0;
# 156
({__typeof__(ptrbnd_fresh(name))_T21=ptrbnd_fresh(name);_T20->f1= _T21;});_T14= (struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*)_T20;}*_T13= (void*)_T14;goto _LL5;case Cyc_Absyn_EffKind: _T15= bv;{struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct*_T20=_cycalloc(sizeof(struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct));_T20->tag= 1;
# 159
({__typeof__(effect_fresh(name))_T21=effect_fresh(name);_T20->f1= _T21;});_T16= (struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct*)_T20;}*_T15= (void*)_T16;goto _LL5;default:{struct Cyc_Warn_String_Warn_Warg_struct _T20;_T20.tag= 0;
# 167
({__typeof__(_tag_fat("add_variable: Unsupported or null cvar kind",sizeof(char),44U))_T21=_tag_fat("add_variable: Unsupported or null cvar kind",sizeof(char),44U);_T20.f1= _T21;});_T17= _T20;}{struct Cyc_Warn_String_Warn_Warg_struct _T20=_T17;void*_T21[1];_T21[0]= & _T20;_T18= _tag_fat(_T21,sizeof(void*),1);Cyc_Warn_impos2(_T18);}}_LL5:;}goto _LL0;}_TL0:{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;
# 171
({__typeof__(_tag_fat("add_variable: Bad type",sizeof(char),23U))_T20=_tag_fat("add_variable: Bad type",sizeof(char),23U);_T1F.f1= _T20;});_T19= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_T19;{struct Cyc_Warn_Typ_Warn_Warg_struct _T20;_T20.tag= 2;_T20.f1= cvar;_T1A= _T20;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T20=_T1A;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_T1B= _tag_fat(_T21,sizeof(void*),2);Cyc_Warn_impos2(_T1B);}}_LL0:;}struct _tuple13{void*f0;struct ptrbnd_*f1;};struct _tuple14{void*f0;struct effect_*f1;};
# 175
void Cyc_BansheeIf_add_constant(struct _fat_ptr name,void*cvar){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T5;void**_T6;void**_T7;void*_T8;unsigned long long _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct _fat_ptr _TB;struct Cyc_Core_Opt*_TC;void*_TD;struct Cyc_Absyn_Kind*_TE;enum Cyc_Absyn_KindQual _TF;int _T10;struct _fat_ptr _T11;unsigned char*_T12;const char*_T13;void**_T14;struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T15;struct Cyc_List_List*_T16;struct _tuple13*_T17;struct _fat_ptr _T18;unsigned char*_T19;const char*_T1A;void**_T1B;struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct*_T1C;struct Cyc_List_List*_T1D;struct _tuple14*_T1E;struct Cyc_Warn_String_Warn_Warg_struct _T1F;struct _fat_ptr _T20;struct Cyc_Warn_String_Warn_Warg_struct _T21;struct Cyc_Warn_Typ_Warn_Warg_struct _T22;struct _fat_ptr _T23;void*_T24;struct Cyc_Core_Opt*_T25;_T0= cvar;_T1= (int*)_T0;_T2= *_T1;if(_T2!=3)goto _TL7;_T3= cvar;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T26=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3;_T25= _T26->f1;_T4= cvar;_T5= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T4;_T6= & _T5->f4;_T24= (void**)_T6;}{struct Cyc_Core_Opt*ok=_T25;void**bv=(void**)_T24;_T7= bv;_T8= *_T7;_T9= (unsigned long long)_T8;
# 178
if(!_T9)goto _TL9;{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;
({__typeof__(_tag_fat("add_constant: Multiple add",sizeof(char),27U))_T27=_tag_fat("add_constant: Multiple add",sizeof(char),27U);_T26.f1= _T27;});_TA= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_TA;void*_T27[1];_T27[0]= & _T26;_TB= _tag_fat(_T27,sizeof(void*),1);Cyc_Warn_impos2(_TB);}goto _TLA;_TL9: _TLA: _TC= 
_check_null(ok);_TD= _TC->v;{struct Cyc_Absyn_Kind*_T26=(struct Cyc_Absyn_Kind*)_TD;_TE= (struct Cyc_Absyn_Kind*)_T26;_TF= _TE->kind;_T10= (int)_TF;switch(_T10){case Cyc_Absyn_PtrBndKind: _T11= name;_T12= _untag_fat_ptr_check_bound(_T11,sizeof(char),1U);_T13= (const char*)_T12;{
# 182
struct ptrbnd_*pbc=ptrbnd_constant(_T13);_T14= bv;{struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T27=_cycalloc(sizeof(struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct));_T27->tag= 0;
_T27->f1= pbc;_T15= (struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*)_T27;}*_T14= (void*)_T15;{struct Cyc_List_List*_T27=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_T28=_cycalloc(sizeof(struct _tuple13));
_T28->f0= cvar;_T28->f1= pbc;_T17= (struct _tuple13*)_T28;}_T27->hd= _T17;_T27->tl= Cyc_BansheeIf_pbconsts;_T16= (struct Cyc_List_List*)_T27;}Cyc_BansheeIf_pbconsts= _T16;goto _LL5;}case Cyc_Absyn_EffKind: _T18= name;_T19= _untag_fat_ptr_check_bound(_T18,sizeof(char),1U);_T1A= (const char*)_T19;{
# 187
struct effect_*effc=effect_constant(_T1A);_T1B= bv;{struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct*_T27=_cycalloc(sizeof(struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct));_T27->tag= 1;
_T27->f1= effc;_T1C= (struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct*)_T27;}*_T1B= (void*)_T1C;{struct Cyc_List_List*_T27=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple14*_T28=_cycalloc(sizeof(struct _tuple14));
_T28->f0= cvar;_T28->f1= effc;_T1E= (struct _tuple14*)_T28;}_T27->hd= _T1E;_T27->tl= Cyc_BansheeIf_effconsts;_T1D= (struct Cyc_List_List*)_T27;}Cyc_BansheeIf_effconsts= _T1D;goto _LL5;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T27;_T27.tag= 0;
# 197
({__typeof__(_tag_fat("add_constant: Unsupported or null cvar kind",sizeof(char),44U))_T28=_tag_fat("add_constant: Unsupported or null cvar kind",sizeof(char),44U);_T27.f1= _T28;});_T1F= _T27;}{struct Cyc_Warn_String_Warn_Warg_struct _T27=_T1F;void*_T28[1];_T28[0]= & _T27;_T20= _tag_fat(_T28,sizeof(void*),1);Cyc_Warn_impos2(_T20);}}_LL5:;}goto _LL0;}_TL7:{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;
# 201
({__typeof__(_tag_fat("add_constant: Bad type",sizeof(char),23U))_T27=_tag_fat("add_constant: Bad type",sizeof(char),23U);_T26.f1= _T27;});_T21= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_T21;{struct Cyc_Warn_Typ_Warn_Warg_struct _T27;_T27.tag= 2;_T27.f1= cvar;_T22= _T27;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T27=_T22;void*_T28[2];_T28[0]= & _T26;_T28[1]= & _T27;_T23= _tag_fat(_T28,sizeof(void*),2);Cyc_Warn_impos2(_T23);}}_LL0:;}
# 205
enum Cyc_BansheeIf_ConstraintOperator{Cyc_BansheeIf_AndOp =0U,Cyc_BansheeIf_OrOp =1U,Cyc_BansheeIf_NegOp =2U,Cyc_BansheeIf_EqOp =3U,Cyc_BansheeIf_SubsetOp =4U};struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct{int tag;void*f1;struct _fat_ptr f2;};struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct{int tag;enum Cyc_BansheeIf_ConstraintOperator f1;void*f2;void*f3;struct _fat_ptr f4;};struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct{int tag;void*f1;void*f2;long f3;struct _fat_ptr f4;};struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct{int tag;void*f1;void*f2;struct _fat_ptr f3;};struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct{int tag;void*f1;void*f2;struct _fat_ptr f3;};struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct{int tag;enum Cyc_BansheeIf_ConstraintOperator f1;void*f2;void*f3;struct _fat_ptr f4;};
# 220
void*Cyc_BansheeIf_check_constraint(void*c){struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T0;void*_T1;{struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T2=_cycalloc(sizeof(struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct));_T2->tag= 0;_T2->f1= c;({__typeof__(_tag_fat(0,0,0))_T3=_tag_fat(0,0,0);_T2->f2= _T3;});_T0= (struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T2;}_T1= (void*)_T0;return _T1;}struct _tuple15{void*f0;void*f1;};
# 222
void*Cyc_BansheeIf_cmpeq_constraint(void*t1,void*t2){struct _tuple15 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T9;void**_TA;void*_TB;void*_TC;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TD;void**_TE;void**_TF;void*_T10;void**_T11;void*_T12;struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T13;void*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_Typ_Warn_Warg_struct _T16;struct Cyc_Warn_Typ_Warn_Warg_struct _T17;struct _fat_ptr _T18;{struct _tuple15 _T19;
_T19.f0= t1;_T19.f1= t2;_T0= _T19;}{struct _tuple15 _T19=_T0;void*_T1A;void*_T1B;_T1= _T19.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=3)goto _TLC;_T4= _T19.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=3)goto _TLE;_T7= _T19.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T7;_T8= _T19.f0;_T9= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T8;_TA= & _T9->f4;_T1B= (void**)_TA;}_TB= _T19.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TB;_TC= _T19.f1;_TD= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TC;_TE= & _TD->f4;_T1A= (void**)_TE;}{void**bv1=(void**)_T1B;void**bv2=(void**)_T1A;_TF= bv1;_T10= *_TF;
# 225
if(_T10!=0)goto _TL10;
Cyc_BansheeIf_add_variable(t1);goto _TL11;_TL10: _TL11: _T11= bv2;_T12= *_T11;
if(_T12!=0)goto _TL12;
Cyc_BansheeIf_add_variable(t2);goto _TL13;_TL12: _TL13:{struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T1C=_cycalloc(sizeof(struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct));_T1C->tag= 1;
_T1C->f1= 3U;_T1C->f2= t1;_T1C->f3= t2;({__typeof__(_tag_fat(0,0,0))_T1D=_tag_fat(0,0,0);_T1C->f4= _T1D;});_T13= (struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T1C;}_T14= (void*)_T13;return _T14;}_TLE: goto _LL3;_TLC: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;
# 231
({__typeof__(_tag_fat("cmpeq_constraint: Bad types for constraint - ",sizeof(char),46U))_T1D=_tag_fat("cmpeq_constraint: Bad types for constraint - ",sizeof(char),46U);_T1C.f1= _T1D;});_T15= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_T15;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D;_T1D.tag= 2;_T1D.f1= t1;_T16= _T1D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D=_T16;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1E;_T1E.tag= 2;_T1E.f1= t2;_T17= _T1E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1E=_T17;void*_T1F[3];_T1F[0]= & _T1C;_T1F[1]= & _T1D;_T1F[2]= & _T1E;_T18= _tag_fat(_T1F,sizeof(void*),3);Cyc_Warn_impos2(_T18);}}};}}
# 235
void*Cyc_BansheeIf_cmpsubset_constraint(void*t1,void*t2){struct Cyc_Warn_String_Warn_Warg_struct _T0;struct _fat_ptr _T1;struct _tuple15 _T2;void*_T3;int*_T4;int _T5;void*_T6;int*_T7;int _T8;void*_T9;void*_TA;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TB;void**_TC;void*_TD;void*_TE;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TF;void**_T10;void**_T11;void*_T12;void**_T13;void*_T14;struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T15;void*_T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Warn_Typ_Warn_Warg_struct _T18;struct Cyc_Warn_Typ_Warn_Warg_struct _T19;struct _fat_ptr _T1A;{struct Cyc_Warn_String_Warn_Warg_struct _T1B;_T1B.tag= 0;
({__typeof__(_tag_fat("cmpsubset_constraint: Not yet supported",sizeof(char),40U))_T1C=_tag_fat("cmpsubset_constraint: Not yet supported",sizeof(char),40U);_T1B.f1= _T1C;});_T0= _T1B;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B=_T0;void*_T1C[1];_T1C[0]= & _T1B;_T1= _tag_fat(_T1C,sizeof(void*),1);Cyc_Warn_impos2(_T1);}{struct _tuple15 _T1B;
_T1B.f0= t1;_T1B.f1= t2;_T2= _T1B;}{struct _tuple15 _T1B=_T2;void*_T1C;void*_T1D;_T3= _T1B.f0;_T4= (int*)_T3;_T5= *_T4;if(_T5!=3)goto _TL14;_T6= _T1B.f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=3)goto _TL16;_T9= _T1B.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T9;_TA= _T1B.f0;_TB= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TA;_TC= & _TB->f4;_T1D= (void**)_TC;}_TD= _T1B.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TD;_TE= _T1B.f1;_TF= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TE;_T10= & _TF->f4;_T1C= (void**)_T10;}{void**bv1=(void**)_T1D;void**bv2=(void**)_T1C;_T11= bv1;_T12= *_T11;
# 240
if(_T12!=0)goto _TL18;
Cyc_BansheeIf_add_variable(t1);goto _TL19;_TL18: _TL19: _T13= bv2;_T14= *_T13;
if(_T14!=0)goto _TL1A;
Cyc_BansheeIf_add_variable(t2);goto _TL1B;_TL1A: _TL1B:{struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T1E=_cycalloc(sizeof(struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct));_T1E->tag= 1;
_T1E->f1= 4U;_T1E->f2= t1;_T1E->f3= t2;({__typeof__(_tag_fat(0,0,0))_T1F=_tag_fat(0,0,0);_T1E->f4= _T1F;});_T15= (struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T1E;}_T16= (void*)_T15;return _T16;}_TL16: goto _LL3;_TL14: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T1E;_T1E.tag= 0;
# 246
({__typeof__(_tag_fat("cmpsubset_constraint: Bad types for constraint - ",sizeof(char),50U))_T1F=_tag_fat("cmpsubset_constraint: Bad types for constraint - ",sizeof(char),50U);_T1E.f1= _T1F;});_T17= _T1E;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E=_T17;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1F;_T1F.tag= 2;_T1F.f1= t1;_T18= _T1F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1F=_T18;{struct Cyc_Warn_Typ_Warn_Warg_struct _T20;_T20.tag= 2;_T20.f1= t2;_T19= _T20;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T20=_T19;void*_T21[3];_T21[0]= & _T1E;_T21[1]= & _T1F;_T21[2]= & _T20;_T1A= _tag_fat(_T21,sizeof(void*),3);Cyc_Warn_impos2(_T1A);}}};}}
# 250
static void*Cyc_BansheeIf_internal_equality_constraint(void*t1,void*t2,long c){struct _tuple15 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T9;void**_TA;void*_TB;void*_TC;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TD;void**_TE;void**_TF;void*_T10;void**_T11;void*_T12;struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T13;void*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_Typ_Warn_Warg_struct _T16;struct Cyc_Warn_Typ_Warn_Warg_struct _T17;struct _fat_ptr _T18;{struct _tuple15 _T19;
_T19.f0= t1;_T19.f1= t2;_T0= _T19;}{struct _tuple15 _T19=_T0;void*_T1A;void*_T1B;_T1= _T19.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=3)goto _TL1C;_T4= _T19.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=3)goto _TL1E;_T7= _T19.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T7;_T8= _T19.f0;_T9= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T8;_TA= & _T9->f4;_T1B= (void**)_TA;}_TB= _T19.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TB;_TC= _T19.f1;_TD= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TC;_TE= & _TD->f4;_T1A= (void**)_TE;}{void**bv1=(void**)_T1B;void**bv2=(void**)_T1A;_TF= bv1;_T10= *_TF;
# 253
if(_T10!=0)goto _TL20;
Cyc_BansheeIf_add_variable(t1);goto _TL21;_TL20: _TL21: _T11= bv2;_T12= *_T11;
if(_T12!=0)goto _TL22;
Cyc_BansheeIf_add_variable(t2);goto _TL23;_TL22: _TL23:{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T1C=_cycalloc(sizeof(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct));_T1C->tag= 2;
_T1C->f1= t1;_T1C->f2= t2;_T1C->f3= c;({__typeof__(_tag_fat(0,0,0))_T1D=_tag_fat(0,0,0);_T1C->f4= _T1D;});_T13= (struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T1C;}_T14= (void*)_T13;return _T14;}_TL1E: goto _LL3;_TL1C: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;
# 259
({__typeof__(_tag_fat("equality_constraint: Bad types for constraint - ",sizeof(char),49U))_T1D=_tag_fat("equality_constraint: Bad types for constraint - ",sizeof(char),49U);_T1C.f1= _T1D;});_T15= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_T15;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D;_T1D.tag= 2;_T1D.f1= t1;_T16= _T1D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D=_T16;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1E;_T1E.tag= 2;_T1E.f1= t2;_T17= _T1E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1E=_T17;void*_T1F[3];_T1F[0]= & _T1C;_T1F[1]= & _T1D;_T1F[2]= & _T1E;_T18= _tag_fat(_T1F,sizeof(void*),3);Cyc_Warn_impos2(_T18);}}};}}
# 263
void*Cyc_BansheeIf_equality_constraint(void*t1,void*t2){void*_T0;_T0= 
Cyc_BansheeIf_internal_equality_constraint(t1,t2,0);return _T0;}
# 267
void*Cyc_BansheeIf_cond_equality_constraint(void*t1,void*t2){void*_T0;_T0= 
Cyc_BansheeIf_internal_equality_constraint(t1,t2,1);return _T0;}
# 271
void*Cyc_BansheeIf_inclusion_constraint(void*t1,void*t2){struct _tuple15 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T9;void**_TA;void*_TB;void*_TC;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TD;void**_TE;void**_TF;void*_T10;void**_T11;void*_T12;struct _tuple15 _T13;void**_T14;void**_T15;void*_T16;void*_T17;int*_T18;int _T19;void*_T1A;void*_T1B;int*_T1C;int _T1D;struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T1E;void*_T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;struct _fat_ptr _T21;struct Cyc_Warn_String_Warn_Warg_struct _T22;struct Cyc_Warn_Typ_Warn_Warg_struct _T23;struct Cyc_Warn_Typ_Warn_Warg_struct _T24;struct _fat_ptr _T25;{struct _tuple15 _T26;
_T26.f0= t1;_T26.f1= t2;_T0= _T26;}{struct _tuple15 _T26=_T0;void*_T27;void*_T28;_T1= _T26.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=3)goto _TL24;_T4= _T26.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=3)goto _TL26;_T7= _T26.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T29=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T7;_T8= _T26.f0;_T9= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T8;_TA= & _T9->f4;_T28= (void**)_TA;}_TB= _T26.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T29=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TB;_TC= _T26.f1;_TD= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TC;_TE= & _TD->f4;_T27= (void**)_TE;}{void**bv1=(void**)_T28;void**bv2=(void**)_T27;_TF= bv1;_T10= *_TF;
# 274
if(_T10!=0)goto _TL28;
Cyc_BansheeIf_add_variable(t1);goto _TL29;_TL28: _TL29: _T11= bv2;_T12= *_T11;
if(_T12!=0)goto _TL2A;
Cyc_BansheeIf_add_variable(t2);goto _TL2B;_TL2A: _TL2B:{struct _tuple15 _T29;_T14= bv1;
_T29.f0= *_T14;_T15= bv2;_T29.f1= *_T15;_T13= _T29;}{struct _tuple15 _T29=_T13;_T16= _T29.f0;if(_T16==0)goto _TL2C;_T17= _T29.f0;_T18= (int*)_T17;_T19= *_T18;if(_T19!=1)goto _TL2E;_T1A= _T29.f1;if(_T1A==0)goto _TL30;_T1B= _T29.f1;_T1C= (int*)_T1B;_T1D= *_T1C;if(_T1D!=1)goto _TL32;{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T2A=_cycalloc(sizeof(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct));_T2A->tag= 2;
# 281
_T2A->f1= t1;_T2A->f2= t2;_T2A->f3= 0;({__typeof__(_tag_fat(0,0,0))_T2B=_tag_fat(0,0,0);_T2A->f4= _T2B;});_T1E= (struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T2A;}_T1F= (void*)_T1E;return _T1F;_TL32: goto _LL8;_TL30: goto _LL8;_TL2E: goto _LL8;_TL2C: _LL8:{struct Cyc_Warn_String_Warn_Warg_struct _T2A;_T2A.tag= 0;
# 285
({__typeof__(_tag_fat("inclusion_constraint: Term sort doesn't permit inclusion constraints",sizeof(char),69U))_T2B=_tag_fat("inclusion_constraint: Term sort doesn't permit inclusion constraints",sizeof(char),69U);_T2A.f1= _T2B;});_T20= _T2A;}{struct Cyc_Warn_String_Warn_Warg_struct _T2A=_T20;void*_T2B[1];_T2B[0]= & _T2A;_T21= _tag_fat(_T2B,sizeof(void*),1);Cyc_Warn_impos2(_T21);};}}goto _TL27;_TL26: goto _LL3;_TL27: goto _TL25;_TL24: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;
# 288
({__typeof__(_tag_fat("inclusion_constraint: Bad types for constraint - ",sizeof(char),50U))_T2A=_tag_fat("inclusion_constraint: Bad types for constraint - ",sizeof(char),50U);_T29.f1= _T2A;});_T22= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_T22;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2A;_T2A.tag= 2;_T2A.f1= t1;_T23= _T2A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2A=_T23;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2B;_T2B.tag= 2;_T2B.f1= t2;_T24= _T2B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2B=_T24;void*_T2C[3];_T2C[0]= & _T29;_T2C[1]= & _T2A;_T2C[2]= & _T2B;_T25= _tag_fat(_T2C,sizeof(void*),3);Cyc_Warn_impos2(_T25);}}}_TL25:;}}
# 292
void*Cyc_BansheeIf_implication_constraint(void*t1,void*t2){struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T0;void*_T1;{struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T2=_cycalloc(sizeof(struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct));_T2->tag= 4;
_T2->f1= t1;_T2->f2= t2;({__typeof__(_tag_fat(0,0,0))_T3=_tag_fat(0,0,0);_T2->f3= _T3;});_T0= (struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 296
static void*Cyc_BansheeIf_composite_constraint(enum Cyc_BansheeIf_ConstraintOperator op,void*t1,void*t2){enum Cyc_BansheeIf_ConstraintOperator _T0;struct Cyc_Warn_String_Warn_Warg_struct _T1;struct _fat_ptr _T2;struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T3;void*_T4;void*_T5;unsigned long long _T6;void*_T7;unsigned long long _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct _fat_ptr _TA;struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_TB;void*_TC;_T0= op;if(_T0!=Cyc_BansheeIf_NegOp)goto _TL34;
# 299
if(t2==0)goto _TL36;{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;
({__typeof__(_tag_fat("composite_constraint: Neg constraint is unary",sizeof(char),46U))_TE=_tag_fat("composite_constraint: Neg constraint is unary",sizeof(char),46U);_TD.f1= _TE;});_T1= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_T1;void*_TE[1];_TE[0]= & _TD;_T2= _tag_fat(_TE,sizeof(void*),1);Cyc_Warn_impos2(_T2);}goto _TL37;_TL36: _TL37:{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_TD=_cycalloc(sizeof(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct));_TD->tag= 5;
_TD->f1= op;_TD->f2= t1;_TD->f3= 0;({__typeof__(_tag_fat(0,0,0))_TE=_tag_fat(0,0,0);_TD->f4= _TE;});_T3= (struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_TD;}_T4= (void*)_T3;return _T4;_TL34: _T5= t1;_T6= (unsigned long long)_T5;
# 303
if(_T6)goto _TL3B;else{goto _TL3A;}_TL3B: _T7= t2;_T8= (unsigned long long)_T7;if(_T8)goto _TL38;else{goto _TL3A;}
_TL3A:{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;({__typeof__(_tag_fat("composite_constraint: Binary constraint missing argument",sizeof(char),57U))_TE=_tag_fat("composite_constraint: Binary constraint missing argument",sizeof(char),57U);_TD.f1= _TE;});_T9= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_T9;void*_TE[1];_TE[0]= & _TD;_TA= _tag_fat(_TE,sizeof(void*),1);Cyc_Warn_impos2(_TA);}goto _TL39;_TL38: _TL39:{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_TD=_cycalloc(sizeof(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct));_TD->tag= 5;
_TD->f1= op;_TD->f2= t1;_TD->f3= t2;({__typeof__(_tag_fat(0,0,0))_TE=_tag_fat(0,0,0);_TD->f4= _TE;});_TB= (struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_TD;}_TC= (void*)_TB;return _TC;;}
# 309
void*Cyc_BansheeIf_and_constraint(void*c1,void*c2){void*_T0;_T0= 
Cyc_BansheeIf_composite_constraint(0U,c1,c2);return _T0;}
# 313
void*Cyc_BansheeIf_not_constraint(void*b){void*_T0;_T0= Cyc_BansheeIf_composite_constraint(2U,b,0);return _T0;}
# 315
void*Cyc_BansheeIf_or_constraint(void*c1,void*c2){void*_T0;_T0= 
Cyc_BansheeIf_composite_constraint(1U,c1,c2);return _T0;}
# 319
void*Cyc_BansheeIf_neg_constraint(void*c1){void*_T0;_T0= Cyc_BansheeIf_composite_constraint(2U,c1,0);return _T0;}
# 321
static void*Cyc_BansheeIf_match_ptrbnd_constant(struct ptrbnd_*pb){struct Cyc_List_List*_T0;unsigned long long _T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple13*_T4;struct ptrbnd_*_T5;struct ptrbnd_*_T6;long _T7;struct Cyc_List_List*_T8;void*_T9;struct _tuple13*_TA;void*_TB;struct Cyc_List_List*_TC;{
struct Cyc_List_List*l=Cyc_BansheeIf_pbconsts;_TL3F: _T0= l;_T1= (unsigned long long)_T0;if(_T1)goto _TL3D;else{goto _TL3E;}
_TL3D: _T2= l;_T3= _T2->hd;_T4= (struct _tuple13*)_T3;_T5= _T4->f1;_T6= pb;_T7= ptrbnd_eq(_T5,_T6);if(!_T7)goto _TL40;_T8= l;_T9= _T8->hd;_TA= (struct _tuple13*)_T9;_TB= _TA->f0;
return _TB;_TL40: _TC= l;
# 322
l= _TC->tl;goto _TL3F;_TL3E:;}
# 326
return 0;}
# 329
static long Cyc_BansheeIf_is_constant(void*t){void*_T0;int*_T1;int _T2;void*_T3;int _T4;int _T5;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=3)goto _TL42;_T3= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T6=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3;_T5= _T6->f3;}{int id=_T5;
# 332
if(id!=1)goto _TL44;_T4= 1;goto _TL45;_TL44: _T4= id==2;_TL45: return _T4;}_TL42:
# 334
 return 0;;}
# 338
static struct _fat_ptr Cyc_BansheeIf_op2string(enum Cyc_BansheeIf_ConstraintOperator op){enum Cyc_BansheeIf_ConstraintOperator _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;_T0= op;_T1= (int)_T0;switch(_T1){case Cyc_BansheeIf_AndOp: _T2= 
# 341
_tag_fat("A",sizeof(char),2U);return _T2;case Cyc_BansheeIf_OrOp: _T3= 
# 343
_tag_fat("V",sizeof(char),2U);return _T3;case Cyc_BansheeIf_NegOp: _T4= 
# 345
_tag_fat("!",sizeof(char),2U);return _T4;case Cyc_BansheeIf_EqOp: _T5= 
# 347
_tag_fat("=",sizeof(char),2U);return _T5;case Cyc_BansheeIf_SubsetOp: _T6= 
# 349
_tag_fat("<",sizeof(char),2U);return _T6;default: _T7= 
# 351
_tag_fat("ERR",sizeof(char),4U);return _T7;};}
# 384 "cyclone/library/compiler/bansheeif.cyc"
static struct _fat_ptr Cyc_BansheeIf_cvar2string(void*t1,long xc){long _T0;long _T1;long _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct Cyc_String_pa_PrintArg_struct _T5;void*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;_T0= 
Cyc_Tcutil_is_cvar_type(t1);if(_T0)goto _TL49;else{goto _TL4A;}_TL4A: _T1= xc;if(_T1)goto _TL47;else{goto _TL4B;}_TL4B: _T2= Cyc_BansheeIf_is_constant(t1);if(_T2)goto _TL47;else{goto _TL49;}
_TL49: _T3= Cyc_Absynpp_typ2string(t1);return _T3;_TL47:{struct Cyc_String_pa_PrintArg_struct _T9;_T9.tag= 0;_T6= 
Cyc_Absyn_compress(t1);({__typeof__(Cyc_Absynpp_typ2string(_T6))_TA=Cyc_Absynpp_typ2string(_T6);_T9.f1= _TA;});_T5= _T9;}{struct Cyc_String_pa_PrintArg_struct _T9=_T5;void*_TA[1];_TA[0]= & _T9;_T7= _tag_fat("\"%s\"",sizeof(char),5U);_T8= _tag_fat(_TA,sizeof(void*),1);_T4= Cyc_aprintf(_T7,_T8);}return _T4;}
# 390
static const char*Cyc_BansheeIf_cvarloc(void*cv){void*_T0;int*_T1;int _T2;void*_T3;const char*_T4;const char*_T5;_T0= cv;_T1= (int*)_T0;_T2= *_T1;if(_T2!=3)goto _TL4C;_T3= cv;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T6=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3;_T5= _T6->f6;}{const char*l=_T5;_T4= l;
# 393
return _T4;}_TL4C:
# 395
 return 0;;}
# 399
static const char*Cyc_BansheeIf_cvarorigfat(void*cv){void*_T0;int*_T1;int _T2;void*_T3;const char*_T4;long _T5;long _T6;_T0= cv;_T1= (int*)_T0;_T2= *_T1;if(_T2!=3)goto _TL4E;_T3= cv;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T7=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3;_T6= _T7->f7;}{long o=_T6;_T5= o;
# 402
if(!_T5)goto _TL50;_T4= "true";goto _TL51;_TL50: _T4= "false";_TL51: return _T4;}_TL4E:
# 404
 return 0;;}
# 408
static struct _fat_ptr Cyc_BansheeIf__constraint2string(void*c,long xcvar){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct _fat_ptr _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct Cyc_String_pa_PrintArg_struct _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;void*_TA;void*_TB;void*_TC;struct _fat_ptr _TD;struct Cyc_String_pa_PrintArg_struct _TE;struct Cyc_String_pa_PrintArg_struct _TF;struct Cyc_String_pa_PrintArg_struct _T10;struct Cyc_String_pa_PrintArg_struct _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;void*_T14;void*_T15;void*_T16;long _T17;struct _fat_ptr _T18;struct Cyc_String_pa_PrintArg_struct _T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct Cyc_String_pa_PrintArg_struct _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;struct Cyc_String_pa_PrintArg_struct _T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct Cyc_String_pa_PrintArg_struct _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;void*_T24;void*_T25;void*_T26;struct _fat_ptr _T27;struct Cyc_String_pa_PrintArg_struct _T28;struct Cyc_String_pa_PrintArg_struct _T29;struct Cyc_String_pa_PrintArg_struct _T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;void*_T2D;void*_T2E;void*_T2F;struct _fat_ptr _T30;struct Cyc_String_pa_PrintArg_struct _T31;struct Cyc_String_pa_PrintArg_struct _T32;struct Cyc_String_pa_PrintArg_struct _T33;struct _fat_ptr _T34;struct _fat_ptr _T35;void*_T36;void*_T37;void*_T38;struct _fat_ptr _T39;struct Cyc_String_pa_PrintArg_struct _T3A;struct Cyc_String_pa_PrintArg_struct _T3B;struct Cyc_String_pa_PrintArg_struct _T3C;struct Cyc_String_pa_PrintArg_struct _T3D;void*_T3E;long _T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;long _T42;void*_T43;enum Cyc_BansheeIf_ConstraintOperator _T44;struct _fat_ptr _T45;void*_T46;_T0= c;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= c;{struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T47=(struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T3;_T4= _T47->f1;_T46= (void*)_T4;_T45= _T47->f2;}{void*c1=_T46;struct _fat_ptr loc=_T45;{struct Cyc_String_pa_PrintArg_struct _T47;_T47.tag= 0;
# 411
_T47.f1= loc;_T6= _T47;}{struct Cyc_String_pa_PrintArg_struct _T47=_T6;{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;({__typeof__(Cyc_BansheeIf__constraint2string(c1,xcvar))_T49=Cyc_BansheeIf__constraint2string(c1,xcvar);_T48.f1= _T49;});_T7= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T7;void*_T49[2];_T49[0]= & _T47;_T49[1]= & _T48;_T8= _tag_fat("\"%s\"!(%s)",sizeof(char),10U);_T9= _tag_fat(_T49,sizeof(void*),2);_T5= Cyc_aprintf(_T8,_T9);}}return _T5;}case 1: _TA= c;{struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T47=(struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_TA;_T44= _T47->f1;_TB= _T47->f2;_T46= (void*)_TB;_TC= _T47->f3;_T43= (void*)_TC;_T45= _T47->f4;}{enum Cyc_BansheeIf_ConstraintOperator op=_T44;void*t1=_T46;void*t2=_T43;struct _fat_ptr loc=_T45;{struct Cyc_String_pa_PrintArg_struct _T47;_T47.tag= 0;
# 413
_T47.f1= loc;_TE= _T47;}{struct Cyc_String_pa_PrintArg_struct _T47=_TE;{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;({__typeof__(Cyc_BansheeIf_op2string(op))_T49=Cyc_BansheeIf_op2string(op);_T48.f1= _T49;});_TF= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_TF;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;({__typeof__(Cyc_BansheeIf_cvar2string(t1,xcvar))_T4A=Cyc_BansheeIf_cvar2string(t1,xcvar);_T49.f1= _T4A;});_T10= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T10;{struct Cyc_String_pa_PrintArg_struct _T4A;_T4A.tag= 0;
({__typeof__(Cyc_BansheeIf_cvar2string(t2,xcvar))_T4B=Cyc_BansheeIf_cvar2string(t2,xcvar);_T4A.f1= _T4B;});_T11= _T4A;}{struct Cyc_String_pa_PrintArg_struct _T4A=_T11;void*_T4B[4];_T4B[0]= & _T47;_T4B[1]= & _T48;_T4B[2]= & _T49;_T4B[3]= & _T4A;_T12= 
# 413
_tag_fat("\"%s\"^(%s,%s,%s)",sizeof(char),16U);_T13= _tag_fat(_T4B,sizeof(void*),4);_TD= Cyc_aprintf(_T12,_T13);}}}}return _TD;}case 2: _T14= c;{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T47=(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T14;_T15= _T47->f1;_T46= (void*)_T15;_T16= _T47->f2;_T43= (void*)_T16;_T42= _T47->f3;_T45= _T47->f4;}{void*t1=_T46;void*t2=_T43;long b=_T42;struct _fat_ptr loc=_T45;_T17= b;
# 416
if(!_T17)goto _TL53;{struct Cyc_String_pa_PrintArg_struct _T47;_T47.tag= 0;
_T47.f1= loc;_T19= _T47;}{struct Cyc_String_pa_PrintArg_struct _T47=_T19;{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;({__typeof__(Cyc_BansheeIf_cvar2string(t1,xcvar))_T49=Cyc_BansheeIf_cvar2string(t1,xcvar);_T48.f1= _T49;});_T1A= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T1A;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;({__typeof__(Cyc_BansheeIf_cvar2string(t2,xcvar))_T4A=Cyc_BansheeIf_cvar2string(t2,xcvar);_T49.f1= _T4A;});_T1B= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T1B;void*_T4A[3];_T4A[0]= & _T47;_T4A[1]= & _T48;_T4A[2]= & _T49;_T1C= _tag_fat("\"%s\"?(%s,%s)",sizeof(char),13U);_T1D= _tag_fat(_T4A,sizeof(void*),3);_T18= Cyc_aprintf(_T1C,_T1D);}}}return _T18;
# 419
_TL53:{struct Cyc_String_pa_PrintArg_struct _T47;_T47.tag= 0;_T47.f1= loc;_T1F= _T47;}{struct Cyc_String_pa_PrintArg_struct _T47=_T1F;{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;({__typeof__(Cyc_BansheeIf_cvar2string(t1,xcvar))_T49=Cyc_BansheeIf_cvar2string(t1,xcvar);_T48.f1= _T49;});_T20= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T20;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;({__typeof__(Cyc_BansheeIf_cvar2string(t2,xcvar))_T4A=Cyc_BansheeIf_cvar2string(t2,xcvar);_T49.f1= _T4A;});_T21= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T21;void*_T4A[3];_T4A[0]= & _T47;_T4A[1]= & _T48;_T4A[2]= & _T49;_T22= _tag_fat("\"%s\"=(%s,%s)",sizeof(char),13U);_T23= _tag_fat(_T4A,sizeof(void*),3);_T1E= Cyc_aprintf(_T22,_T23);}}}return _T1E;}case 3: _T24= c;{struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*_T47=(struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*)_T24;_T25= _T47->f1;_T46= (void*)_T25;_T26= _T47->f2;_T43= (void*)_T26;_T45= _T47->f3;}{void*t1=_T46;void*t2=_T43;struct _fat_ptr loc=_T45;{struct Cyc_String_pa_PrintArg_struct _T47;_T47.tag= 0;
# 421
_T47.f1= loc;_T28= _T47;}{struct Cyc_String_pa_PrintArg_struct _T47=_T28;{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;({__typeof__(Cyc_BansheeIf_cvar2string(t1,xcvar))_T49=Cyc_BansheeIf_cvar2string(t1,xcvar);_T48.f1= _T49;});_T29= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T29;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;({__typeof__(Cyc_BansheeIf_cvar2string(t2,xcvar))_T4A=Cyc_BansheeIf_cvar2string(t2,xcvar);_T49.f1= _T4A;});_T2A= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T2A;void*_T4A[3];_T4A[0]= & _T47;_T4A[1]= & _T48;_T4A[2]= & _T49;_T2B= _tag_fat("\"%s\"<(%s,%s)",sizeof(char),13U);_T2C= _tag_fat(_T4A,sizeof(void*),3);_T27= Cyc_aprintf(_T2B,_T2C);}}}return _T27;}case 4: _T2D= c;{struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T47=(struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T2D;_T2E= _T47->f1;_T46= (void*)_T2E;_T2F= _T47->f2;_T43= (void*)_T2F;_T45= _T47->f3;}{void*c1=_T46;void*c2=_T43;struct _fat_ptr loc=_T45;{struct Cyc_String_pa_PrintArg_struct _T47;_T47.tag= 0;
# 423
_T47.f1= loc;_T31= _T47;}{struct Cyc_String_pa_PrintArg_struct _T47=_T31;{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;({__typeof__(Cyc_BansheeIf__constraint2string(c1,xcvar))_T49=Cyc_BansheeIf__constraint2string(c1,xcvar);_T48.f1= _T49;});_T32= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T32;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;
({__typeof__(Cyc_BansheeIf__constraint2string(c2,xcvar))_T4A=Cyc_BansheeIf__constraint2string(c2,xcvar);_T49.f1= _T4A;});_T33= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T33;void*_T4A[3];_T4A[0]= & _T47;_T4A[1]= & _T48;_T4A[2]= & _T49;_T34= 
# 423
_tag_fat("\"%s\">(%s,%s)",sizeof(char),13U);_T35= _tag_fat(_T4A,sizeof(void*),3);_T30= Cyc_aprintf(_T34,_T35);}}}return _T30;}default: _T36= c;{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T47=(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T36;_T44= _T47->f1;_T37= _T47->f2;_T46= (void*)_T37;_T38= _T47->f3;_T43= (void*)_T38;_T45= _T47->f4;}{enum Cyc_BansheeIf_ConstraintOperator op=_T44;void*c1=_T46;void*c2=_T43;struct _fat_ptr loc=_T45;{struct Cyc_String_pa_PrintArg_struct _T47;_T47.tag= 0;
# 427
_T47.f1= loc;_T3A= _T47;}{struct Cyc_String_pa_PrintArg_struct _T47=_T3A;{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;({__typeof__(Cyc_BansheeIf__constraint2string(c1,xcvar))_T49=Cyc_BansheeIf__constraint2string(c1,xcvar);_T48.f1= _T49;});_T3B= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T3B;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;({__typeof__(Cyc_BansheeIf_op2string(op))_T4A=Cyc_BansheeIf_op2string(op);_T49.f1= _T4A;});_T3C= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T3C;{struct Cyc_String_pa_PrintArg_struct _T4A;_T4A.tag= 0;_T3E= 
_check_null(c2);_T3F= xcvar;({__typeof__(Cyc_BansheeIf__constraint2string(_T3E,_T3F))_T4B=Cyc_BansheeIf__constraint2string(_T3E,_T3F);_T4A.f1= _T4B;});_T3D= _T4A;}{struct Cyc_String_pa_PrintArg_struct _T4A=_T3D;void*_T4B[4];_T4B[0]= & _T47;_T4B[1]= & _T48;_T4B[2]= & _T49;_T4B[3]= & _T4A;_T40= 
# 427
_tag_fat("\"%s\"+(%s,%s,%s)",sizeof(char),16U);_T41= _tag_fat(_T4B,sizeof(void*),4);_T39= Cyc_aprintf(_T40,_T41);}}}}return _T39;}};}
# 432
struct _fat_ptr Cyc_BansheeIf_constraint2string(void*c){struct _fat_ptr _T0;_T0= Cyc_BansheeIf__constraint2string(c,1);return _T0;}
# 434
static void Cyc_BansheeIf_print_constraints(struct Cyc_List_List*c){struct Cyc_List_List*_T0;unsigned long long _T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_List_List*_T8;
_TL58: _T0= c;_T1= (unsigned long long)_T0;if(_T1)goto _TL56;else{goto _TL57;}
_TL56:{struct Cyc_String_pa_PrintArg_struct _T9;_T9.tag= 0;_T3= c;_T4= _T3->hd;({__typeof__(Cyc_BansheeIf_constraint2string(_T4))_TA=Cyc_BansheeIf_constraint2string(_T4);_T9.f1= _TA;});_T2= _T9;}{struct Cyc_String_pa_PrintArg_struct _T9=_T2;void*_TA[1];_TA[0]= & _T9;_T5= Cyc_stderr;_T6= _tag_fat("%s\n",sizeof(char),4U);_T7= _tag_fat(_TA,sizeof(void*),1);Cyc_fprintf(_T5,_T6,_T7);}_T8= c;
# 435
c= _T8->tl;goto _TL58;_TL57:;}
# 443
static int Cyc_BansheeIf_nodelay_add_constraint(void*c){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T9;void*_TA;int*_TB;int _TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;struct _tuple15 _T12;void*_T13;void*_T14;int*_T15;int _T16;void*_T17;void*_T18;int*_T19;int _T1A;void*_T1B;void*_T1C;long _T1D;void*_T1E;unsigned long long _T1F;void*_T20;unsigned long long _T21;struct Cyc_Warn_String_Warn_Warg_struct _T22;struct Cyc_Warn_String_Warn_Warg_struct _T23;struct _fat_ptr _T24;long _T25;struct Cyc___cycFILE*_T26;struct _fat_ptr _T27;struct _fat_ptr _T28;long _T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;void*_T2C;void*_T2D;void*_T2E;enum Cyc_BansheeIf_ConstraintOperator _T2F;int _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;int _T33;int _T34;void*_T35;void*_T36;void*_T37;void*_T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;enum Cyc_BansheeIf_ConstraintOperator _T3D;long _T3E;void*_T3F;void*_T40;void*_T41;void*_T42;_T0= c;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= c;_T4= (struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=3)goto _TL5A;_T8= c;_T9= (struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T8;_TA= _T9->f2;_TB= (int*)_TA;_TC= *_TB;if(_TC!=3)goto _TL5C;_TD= c;{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T43=(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_TD;_TE= _T43->f1;_T42= (void*)_TE;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T44=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T42;_TF= _T44->f4;_T41= (void*)_TF;}_T10= _T43->f2;_T40= (void*)_T10;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T44=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T40;_T11= _T44->f4;_T3F= (void*)_T11;}_T3E= _T43->f3;}{void*t1=_T42;void*bv1=_T41;void*t2=_T40;void*bv2=_T3F;long b=_T3E;{struct _tuple15 _T43;
# 447
_T43.f0= bv1;_T43.f1= bv2;_T12= _T43;}{struct _tuple15 _T43=_T12;struct ptrbnd_*_T44;struct ptrbnd_*_T45;_T13= _T43.f0;if(_T13==0)goto _TL5E;_T14= _T43.f0;_T15= (int*)_T14;_T16= *_T15;if(_T16!=0)goto _TL60;_T17= _T43.f1;if(_T17==0)goto _TL62;_T18= _T43.f1;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=0)goto _TL64;_T1B= _T43.f0;{struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T46=(struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*)_T1B;_T45= _T46->f1;}_T1C= _T43.f1;{struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T46=(struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*)_T1C;_T44= _T46->f1;}{struct ptrbnd_*pb1=_T45;struct ptrbnd_*pb2=_T44;
# 449
struct ptrbnd_*ecr1=ptrbnd_ecr(pb1);
struct ptrbnd_*ecr2=ptrbnd_ecr(pb2);_T1D= 
ptrbnd_eq(ecr1,ecr2);if(_T1D)goto _TL66;else{goto _TL68;}_TL68: _T1E= Cyc_BansheeIf_match_ptrbnd_constant(ecr1);_T1F= (unsigned long long)_T1E;if(!_T1F)goto _TL66;_T20= 
Cyc_BansheeIf_match_ptrbnd_constant(ecr2);_T21= (unsigned long long)_T20;
# 451
if(!_T21)goto _TL66;
# 454
Cyc_BansheeIf_resolve(t1);
Cyc_BansheeIf_resolve(t2);{struct Cyc_Warn_String_Warn_Warg_struct _T46;_T46.tag= 0;
# 457
({__typeof__(_tag_fat("Unsatisfiable constraint ",sizeof(char),26U))_T47=_tag_fat("Unsatisfiable constraint ",sizeof(char),26U);_T46.f1= _T47;});_T22= _T46;}{struct Cyc_Warn_String_Warn_Warg_struct _T46=_T22;{struct Cyc_Warn_String_Warn_Warg_struct _T47;_T47.tag= 0;({__typeof__(Cyc_BansheeIf__constraint2string(c,0))_T48=Cyc_BansheeIf__constraint2string(c,0);_T47.f1= _T48;});_T23= _T47;}{struct Cyc_Warn_String_Warn_Warg_struct _T47=_T23;void*_T48[2];_T48[0]= & _T46;_T48[1]= & _T47;_T24= _tag_fat(_T48,sizeof(void*),2);Cyc_Warn_err2(0U,_T24);}}
# 461
return 0;_TL66: _T25= Cyc_Flags_verbose;
# 463
if(!_T25)goto _TL69;_T26= Cyc_stderr;_T27= 
_tag_fat("***Added\n",sizeof(char),10U);_T28= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T26,_T27,_T28);goto _TL6A;_TL69: _TL6A: _T29= b;
if(!_T29)goto _TL6B;
ptrbnd_cunify(pb1,pb2);goto _TL6C;
# 468
_TL6B: ptrbnd_unify(pb1,pb2);_TL6C:
 return 1;}_TL64: goto _LLC;_TL62: goto _LLC;_TL60: goto _LLC;_TL5E: _LLC: _T2A= 
# 471
_tag_fat("Kind not yet supported",sizeof(char),23U);_T2B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2A,_T2B);;}goto _LL0;}_TL5C: goto _LL7;_TL5A: goto _LL7;case 5: _T2C= c;{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T43=(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T2C;_T3D= _T43->f1;_T2D= _T43->f2;_T42= (void*)_T2D;_T2E= _T43->f3;_T41= (void*)_T2E;}{enum Cyc_BansheeIf_ConstraintOperator op=_T3D;void*c1=_T42;void*c2=_T41;_T2F= op;_T30= (int)_T2F;
# 475
if(_T30==0)goto _TL6D;_T31= 
_tag_fat("Disjunctions and negations require a delay",sizeof(char),43U);_T32= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T31,_T32);goto _TL6E;_TL6D: _TL6E: _T34= 
Cyc_BansheeIf_nodelay_add_constraint(c1);if(!_T34)goto _TL6F;_T35= _check_null(c2);_T33= Cyc_BansheeIf_nodelay_add_constraint(_T35);goto _TL70;_TL6F: _T33= 0;_TL70: return _T33;}case 3: _T36= c;{struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*_T43=(struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*)_T36;_T37= _T43->f1;_T42= (void*)_T37;_T38= _T43->f2;_T41= (void*)_T38;}{void*bv1=_T42;void*bv2=_T41;_T39= 
# 479
_tag_fat("setIF sort not yet supported",sizeof(char),29U);_T3A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T39,_T3A);}default: _LL7: _T3B= 
# 481
_tag_fat("No implications allowed",sizeof(char),24U);_T3C= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3B,_T3C);}_LL0:;}
# 485
static long Cyc_BansheeIf_requires_delay(void*c){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;int _T6;enum Cyc_BansheeIf_ConstraintOperator _T7;int _T8;long _T9;void*_TA;void*_TB;void*_TC;enum Cyc_BansheeIf_ConstraintOperator _TD;_T0= c;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 1: _LL4: goto _LL6;case 4: _LL6:
# 490
 return 1;case 5: _T3= c;{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_TE=(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T3;_TD= _TE->f1;_T4= _TE->f2;_TC= (void*)_T4;_T5= _TE->f3;_TB= (void*)_T5;}{enum Cyc_BansheeIf_ConstraintOperator op=_TD;void*c1=_TC;void*c2=_TB;_T7= op;_T8= (int)_T7;
# 492
if(_T8!=0)goto _TL74;else{goto _TL75;}_TL75: _T9= Cyc_BansheeIf_requires_delay(c1);if(_T9)goto _TL74;else{goto _TL72;}_TL74: _T6= 1;goto _TL73;_TL72: _TA= _check_null(c2);_T6= Cyc_BansheeIf_requires_delay(_TA);_TL73: return _T6;}default:
# 494
 return 0;};}
# 498
static struct Cyc_List_List*Cyc_BansheeIf_delayed_constraints;
# 502
static int Cyc_BansheeIf_internal_add_constraint(void*c){long _T0;struct Cyc_List_List*_T1;int _T2;_T0= 
Cyc_BansheeIf_requires_delay(c);if(!_T0)goto _TL76;{struct Cyc_List_List*_T3=_cycalloc(sizeof(struct Cyc_List_List));
_T3->hd= c;_T3->tl= Cyc_BansheeIf_delayed_constraints;_T1= (struct Cyc_List_List*)_T3;}Cyc_BansheeIf_delayed_constraints= _T1;
return 2;_TL76: _T2= 
# 507
Cyc_BansheeIf_nodelay_add_constraint(c);return _T2;}
# 510
static int Cyc_BansheeIf_insert_into_map(void*);
# 512
void*Cyc_BansheeIf_add_location(struct _fat_ptr loc,void*c){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T5;struct _fat_ptr*_T6;void*_T7;void*_T8;struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T9;struct _fat_ptr*_TA;void*_TB;void*_TC;struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_TD;struct _fat_ptr*_TE;void*_TF;void*_T10;struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*_T11;struct _fat_ptr*_T12;void*_T13;void*_T14;struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T15;struct _fat_ptr*_T16;void*_T17;void*_T18;struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T19;struct _fat_ptr*_T1A;struct _fat_ptr*_T1B;void*_T1C;{void*_T1D;_T0= c;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= c;{struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T1E=(struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T3;_T4= c;_T5= (struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T4;_T6= & _T5->f2;_T1D= (struct _fat_ptr*)_T6;}{struct _fat_ptr*l=_T1D;_T1D= l;goto _LL4;}case 1: _T7= c;{struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T1E=(struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T7;_T8= c;_T9= (struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T8;_TA= & _T9->f4;_T1D= (struct _fat_ptr*)_TA;}_LL4: {struct _fat_ptr*l=_T1D;_T1D= l;goto _LL6;}case 2: _TB= c;{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T1E=(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_TB;_TC= c;_TD= (struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_TC;_TE= & _TD->f4;_T1D= (struct _fat_ptr*)_TE;}_LL6: {struct _fat_ptr*l=_T1D;_T1D= l;goto _LL8;}case 3: _TF= c;{struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*_T1E=(struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*)_TF;_T10= c;_T11= (struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*)_T10;_T12= & _T11->f3;_T1D= (struct _fat_ptr*)_T12;}_LL8: {struct _fat_ptr*l=_T1D;_T1D= l;goto _LLA;}case 4: _T13= c;{struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T1E=(struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T13;_T14= c;_T15= (struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T14;_T16= & _T15->f3;_T1D= (struct _fat_ptr*)_T16;}_LLA: {struct _fat_ptr*l=_T1D;_T1D= l;goto _LLC;}default: _T17= c;{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T1E=(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T17;_T18= c;_T19= (struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T18;_T1A= & _T19->f4;_T1D= (struct _fat_ptr*)_T1A;}_LLC: {struct _fat_ptr*l=(struct _fat_ptr*)_T1D;_T1B= l;
# 525
*_T1B= loc;}};}_T1C= c;
# 527
return _T1C;}
# 530
long Cyc_BansheeIf_add_constraint(unsigned loc,void*c){struct _fat_ptr _T0;void*_T1;long _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct Cyc_String_pa_PrintArg_struct _T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;int _T8;long _T9;struct Cyc___cycFILE*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;int _TD;_T0= 
Cyc_Position_string_of_loc(loc);_T1= c;Cyc_BansheeIf_add_location(_T0,_T1);
Cyc_BansheeIf_insert_into_map(c);_T2= Cyc_Flags_verbose;
if(!_T2)goto _TL79;{struct Cyc_String_pa_PrintArg_struct _TE;_TE.tag= 0;
({__typeof__(Cyc_Position_string_of_loc(loc))_TF=Cyc_Position_string_of_loc(loc);_TE.f1= _TF;});_T3= _TE;}{struct Cyc_String_pa_PrintArg_struct _TE=_T3;{struct Cyc_String_pa_PrintArg_struct _TF;_TF.tag= 0;
({__typeof__(Cyc_BansheeIf__constraint2string(c,0))_T10=Cyc_BansheeIf__constraint2string(c,0);_TF.f1= _T10;});_T4= _TF;}{struct Cyc_String_pa_PrintArg_struct _TF=_T4;void*_T10[2];_T10[0]= & _TE;_T10[1]= & _TF;_T5= Cyc_stderr;_T6= 
# 534
_tag_fat("-- (%s) Adding constraint : %s \t",sizeof(char),33U);_T7= _tag_fat(_T10,sizeof(void*),2);Cyc_fprintf(_T5,_T6,_T7);}}goto _TL7A;_TL79: _TL7A: _T8= 
# 536
Cyc_BansheeIf_internal_add_constraint(c);{int ret=_T8!=0;_T9= Cyc_Flags_verbose;
if(!_T9)goto _TL7B;_TA= Cyc_stderr;_TB= 
_tag_fat("\n",sizeof(char),2U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TA,_TB,_TC);goto _TL7C;_TL7B: _TL7C: _TD= ret;
return _TD;}}
# 542
static long Cyc_BansheeIf_eval_guard(void*g){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T9;void*_TA;int*_TB;int _TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;enum Cyc_BansheeIf_ConstraintOperator _T12;int _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _tuple15 _T16;void*_T17;void*_T18;int*_T19;int _T1A;void*_T1B;void*_T1C;int*_T1D;int _T1E;void*_T1F;void*_T20;long _T21;void*_T22;void*_T23;void*_T24;long _T25;enum Cyc_BansheeIf_ConstraintOperator _T26;int _T27;enum Cyc_BansheeIf_ConstraintOperator _T28;int _T29;void*_T2A;enum Cyc_BansheeIf_ConstraintOperator _T2B;int _T2C;int _T2D;long _T2E;int _T2F;long _T30;int _T31;void*_T32;void*_T33;void*_T34;long _T35;long _T36;void*_T37;void*_T38;enum Cyc_BansheeIf_ConstraintOperator _T39;_T0= g;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= g;_T4= (struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T3;_T5= _T4->f2;_T6= (int*)_T5;_T7= *_T6;if(_T7!=3)goto _TL7E;_T8= g;_T9= (struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T8;_TA= _T9->f3;_TB= (int*)_TA;_TC= *_TB;if(_TC!=3)goto _TL80;_TD= g;{struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T3A=(struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_TD;_T39= _T3A->f1;_TE= _T3A->f2;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T3B=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TE;_TF= _T3B->f4;_T38= (void*)_TF;}_T10= _T3A->f3;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T3B=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T10;_T11= _T3B->f4;_T37= (void*)_T11;}}{enum Cyc_BansheeIf_ConstraintOperator op=_T39;void*bv1=_T38;void*bv2=_T37;_T12= op;_T13= (int)_T12;
# 545
if(_T13==3)goto _TL82;_T14= 
_tag_fat("Unsupported comparison operator",sizeof(char),32U);_T15= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T14,_T15);goto _TL83;_TL82: _TL83:{struct _tuple15 _T3A;
_T3A.f0= bv1;_T3A.f1= bv2;_T16= _T3A;}{struct _tuple15 _T3A=_T16;struct ptrbnd_*_T3B;struct ptrbnd_*_T3C;_T17= _T3A.f0;if(_T17==0)goto _TL84;_T18= _T3A.f0;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=0)goto _TL86;_T1B= _T3A.f1;if(_T1B==0)goto _TL88;_T1C= _T3A.f1;_T1D= (int*)_T1C;_T1E= *_T1D;if(_T1E!=0)goto _TL8A;_T1F= _T3A.f0;{struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T3D=(struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*)_T1F;_T3C= _T3D->f1;}_T20= _T3A.f1;{struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T3D=(struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*)_T20;_T3B= _T3D->f1;}{struct ptrbnd_*pb1=_T3C;struct ptrbnd_*pb2=_T3B;_T21= 
# 549
ptrbnd_eq(pb1,pb2);return _T21;}_TL8A: goto _LLC;_TL88: goto _LLC;_TL86: goto _LLC;_TL84: _LLC:
# 551
 return 0;;}}goto _TL81;_TL80: goto _LL7;_TL81: goto _TL7F;_TL7E: goto _LL7;_TL7F:;case 5: _T22= g;{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T3A=(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T22;_T39= _T3A->f1;_T23= _T3A->f2;_T38= (void*)_T23;_T24= _T3A->f3;_T37= (void*)_T24;}{enum Cyc_BansheeIf_ConstraintOperator op=_T39;void*c1=_T38;void*c2=_T37;
# 554
long c1g=Cyc_BansheeIf_eval_guard(c1);_T26= op;_T27= (int)_T26;
if(_T27==0)goto _TL8C;_T28= op;_T29= (int)_T28;if(_T29==1)goto _TL8C;_T25= 0;goto _TL8D;_TL8C: _T2A= _check_null(c2);_T25= Cyc_BansheeIf_eval_guard(_T2A);_TL8D: {long c2g=_T25;_T2B= op;_T2C= (int)_T2B;switch(_T2C){case Cyc_BansheeIf_AndOp: _T2E= c1g;
# 558
if(!_T2E)goto _TL8F;_T2D= c2g;goto _TL90;_TL8F: _T2D= 0;_TL90: return _T2D;case Cyc_BansheeIf_OrOp: _T30= c1g;
# 560
if(!_T30)goto _TL91;_T2F= 1;goto _TL92;_TL91: _T2F= c2g;_TL92: return _T2F;case Cyc_BansheeIf_NegOp: _T31= !c1g;
# 562
return _T31;default:
# 564
 return 0;};}}case 4: _T32= g;{struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T3A=(struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T32;_T33= _T3A->f1;_T38= (void*)_T33;_T34= _T3A->f2;_T37= (void*)_T34;}{void*c1=_T38;void*c2=_T37;_T35= 
# 567
Cyc_BansheeIf_eval_guard(c1);if(_T35)goto _TL93;else{goto _TL95;}
_TL95: return 1;_TL93: _T36= 
Cyc_BansheeIf_eval_guard(c2);return _T36;}default: _LL7:
# 571
 return 0;};}
# 575
int Cyc_BansheeIf_discharge_implications (void){struct Cyc_List_List*_T0;unsigned long long _T1;struct Cyc_List_List*_T2;int*_T3;unsigned _T4;void*_T5;void*_T6;long _T7;long _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;unsigned long long _TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_List_List*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;long _T19;struct Cyc_List_List*_T1A;unsigned long long _T1B;struct Cyc_List_List*_T1C;int*_T1D;int _T1E;void*_T1F;long _T20;struct Cyc_Warn_String_Warn_Warg_struct _T21;struct Cyc_Warn_String_Warn_Warg_struct _T22;struct Cyc_List_List*_T23;void*_T24;struct _fat_ptr _T25;struct Cyc_List_List*_T26;
long changed=0;
# 579
_TL96:{struct Cyc_List_List*prev=0;
struct Cyc_List_List*l=Cyc_BansheeIf_delayed_constraints;
long first=1;
changed= 0;
_TL98: _T0= l;_T1= (unsigned long long)_T0;if(_T1)goto _TL99;else{goto _TL9A;}
_TL99: _T2= l;{void*_T27=_T2->hd;void*_T28;void*_T29;_T3= (int*)_T27;_T4= *_T3;switch(_T4){case 4:{struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T2A=(struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T27;_T5= _T2A->f1;_T29= (void*)_T5;_T6= _T2A->f2;_T28= (void*)_T6;}{void*c1=_T29;void*c2=_T28;_T7= 
# 586
Cyc_BansheeIf_eval_guard(c1);if(!_T7)goto _TL9C;{
int result=Cyc_BansheeIf_internal_add_constraint(c2);
if(result!=0)goto _TL9E;
return 0;_TL9E:
 if(result!=1)goto _TLA0;
changed= 1;goto _TLA1;_TLA0: _TLA1: _T8= first;
# 595
if(!_T8)goto _TLA2;
if(result!=2)goto _TLA4;_T9= Cyc_BansheeIf_delayed_constraints;_TA= 
# 598
_check_null(Cyc_BansheeIf_delayed_constraints);_TB= _TA->tl;_TC= _check_null(_TB);_T9->tl= _TC->tl;
first= 0;goto _TLA5;
# 601
_TLA4: _TD= _check_null(Cyc_BansheeIf_delayed_constraints);Cyc_BansheeIf_delayed_constraints= _TD->tl;_TLA5: goto _TLA3;
_TLA2: _TE= prev;_TF= (unsigned long long)_TE;if(!_TF)goto _TLA6;_T10= prev;_T11= l;
_T10->tl= _T11->tl;goto _TLA7;_TLA6: _TLA7: _TLA3: {
struct Cyc_List_List*tmp=l;_T12= l;
l= _T12->tl;_T13= tmp;
_T13->tl= 0;}}goto _TL9D;
# 608
_TL9C: prev= l;_T14= l;
l= _T14->tl;
first= 0;_TL9D: goto _LL0;}case 0:{struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T2A=(struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T27;_T15= _T2A->f1;_T29= (void*)_T15;}{void*c1=_T29;
# 616
first= 0;
prev= l;_T16= l;
l= _T16->tl;goto _LL0;}default: _T17= 
# 637 "cyclone/library/compiler/bansheeif.cyc"
_tag_fat("Malformed delayed constraint; only implications permitted",sizeof(char),58U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T17,_T18);}_LL0:;}goto _TL98;_TL9A:;}_T19= changed;
# 578 "cyclone/library/compiler/bansheeif.cyc"
if(_T19)goto _TL96;else{goto _TL97;}_TL97:{
# 642 "cyclone/library/compiler/bansheeif.cyc"
struct Cyc_List_List*dc=Cyc_BansheeIf_delayed_constraints;_TLAB: _T1A= dc;_T1B= (unsigned long long)_T1A;if(_T1B)goto _TLA9;else{goto _TLAA;}
_TLA9: _T1C= dc;{void*_T27=_T1C->hd;void*_T28;_T1D= (int*)_T27;_T1E= *_T1D;if(_T1E!=0)goto _TLAC;{struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T29=(struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T27;_T1F= _T29->f1;_T28= (void*)_T1F;}{void*c1=_T28;_T20= 
# 645
Cyc_BansheeIf_eval_guard(c1);if(_T20)goto _TLAE;else{goto _TLB0;}
_TLB0:{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;({__typeof__(_tag_fat("Constraint could not be proved: ",sizeof(char),33U))_T2A=_tag_fat("Constraint could not be proved: ",sizeof(char),33U);_T29.f1= _T2A;});_T21= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_T21;{struct Cyc_Warn_String_Warn_Warg_struct _T2A;_T2A.tag= 0;_T23= dc;_T24= _T23->hd;({__typeof__(Cyc_BansheeIf_constraint2string(_T24))_T2B=Cyc_BansheeIf_constraint2string(_T24);_T2A.f1= _T2B;});_T22= _T2A;}{struct Cyc_Warn_String_Warn_Warg_struct _T2A=_T22;void*_T2B[2];_T2B[0]= & _T29;_T2B[1]= & _T2A;_T25= _tag_fat(_T2B,sizeof(void*),2);Cyc_Warn_err2(0U,_T25);}}goto _TLAF;_TLAE: _TLAF: goto _LL7;}_TLAC: goto _LL7;_LL7:;}_T26= dc;
# 642
dc= _T26->tl;goto _TLAB;_TLAA:;}
# 652
return 1;}
# 655
long Cyc_BansheeIf_resolve(void*cvar){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T5;void**_T6;void*_T7;void**_T8;void*_T9;unsigned long long _TA;void*_TB;int*_TC;unsigned _TD;void*_TE;void*_TF;unsigned long long _T10;void**_T11;void*_T12;struct list*_T13;unsigned long long _T14;struct Cyc_List_List*_T15;unsigned long long _T16;struct Cyc_List_List*_T17;void*_T18;struct _tuple14*_T19;struct effect_*_T1A;struct effect_*_T1B;long _T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct _tuple14*_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;unsigned long long _T23;void**_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc_Warn_String_Warn_Warg_struct _T27;struct Cyc_Warn_Typ_Warn_Warg_struct _T28;struct _fat_ptr _T29;void*_T2A;void*_T2B;_T0= cvar;_T1= (int*)_T0;_T2= *_T1;if(_T2!=3)goto _TLB1;_T3= cvar;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T2C=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3;_T4= cvar;_T5= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T4;_T6= & _T5->f2;_T2B= (void**)_T6;_T7= _T2C->f4;_T2A= (void*)_T7;}{void**t=(void**)_T2B;void*bv=_T2A;_T8= t;_T9= *_T8;_TA= (unsigned long long)_T9;
# 658
if(!_TA)goto _TLB3;
return 1;_TLB3:{struct effect_*_T2C;struct ptrbnd_*_T2D;if(bv==0)goto _TLB5;_TB= bv;_TC= (int*)_TB;_TD= *_TC;switch(_TD){case 0: _TE= bv;{struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*_T2E=(struct Cyc_BansheeIf_BvarPtrBnd_BansheeIf_BansheeVar_struct*)_TE;_T2D= _T2E->f1;}{struct ptrbnd_*pb=_T2D;
# 662
struct ptrbnd_*pb2=ptrbnd_ecr(pb);
void*tmp=Cyc_BansheeIf_match_ptrbnd_constant(pb2);_TF= tmp;_T10= (unsigned long long)_TF;
if(!_T10)goto _TLB8;_T11= t;
*_T11= tmp;
return 1;_TLB8:
# 668
 return 0;}case 1: _T12= bv;{struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct*_T2E=(struct Cyc_BansheeIf_BvarEffect_BansheeIf_BansheeVar_struct*)_T12;_T2C= _T2E->f1;}{struct effect_*ef=_T2C;
# 671
struct list*efl=effect_tlb(ef);
struct Cyc_List_List*set=0;
_TLBD: _T13= efl;_T14= (unsigned long long)_T13;if(_T14)goto _TLBB;else{goto _TLBC;}
_TLBB:{struct Cyc_List_List*l=Cyc_BansheeIf_effconsts;_TLC1: _T15= l;_T16= (unsigned long long)_T15;if(_T16)goto _TLBF;else{goto _TLC0;}
_TLBF: _T17= l;_T18= _T17->hd;_T19= (struct _tuple14*)_T18;_T1A= _T19->f1;_T1B= effect_list_head(efl);_T1C= effect_eq(_T1A,_T1B);if(!_T1C)goto _TLC2;{struct Cyc_List_List*_T2E=_cycalloc(sizeof(struct Cyc_List_List));_T1E= l;_T1F= _T1E->hd;_T20= (struct _tuple14*)_T1F;
_T2E->hd= _T20->f0;_T2E->tl= set;_T1D= (struct Cyc_List_List*)_T2E;}set= _T1D;goto _TLC3;_TLC2: _TLC3: _T21= l;
# 674
l= _T21->tl;goto _TLC1;_TLC0:;}
# 673
efl= effect_list_tail(efl);goto _TLBD;_TLBC: _T22= set;_T23= (unsigned long long)_T22;
# 678
if(!_T23)goto _TLC4;_T24= t;
({__typeof__(Cyc_Absyn_join_eff(set))_T2E=Cyc_Absyn_join_eff(set);*_T24= _T2E;});goto _TLC5;
# 681
_TLC4: return 0;_TLC5:
 return 1;}default: goto _LLA;}goto _TLB6;_TLB5: _LLA: _T25= 
# 685
_tag_fat("Attempt to resolve a variable that was never added",sizeof(char),51U);_T26= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T25,_T26);_TLB6:;}goto _LL0;}_TLB1:{struct Cyc_Warn_String_Warn_Warg_struct _T2C;_T2C.tag= 0;
# 690
({__typeof__(_tag_fat("Bad type to resolve; expect Cvar only",sizeof(char),38U))_T2D=_tag_fat("Bad type to resolve; expect Cvar only",sizeof(char),38U);_T2C.f1= _T2D;});_T27= _T2C;}{struct Cyc_Warn_String_Warn_Warg_struct _T2C=_T27;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2D;_T2D.tag= 2;_T2D.f1= cvar;_T28= _T2D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2D=_T28;void*_T2E[2];_T2E[0]= & _T2C;_T2E[1]= & _T2D;_T29= _tag_fat(_T2E,sizeof(void*),2);Cyc_Warn_impos2(_T29);}}_LL0:;}
# 699
enum Cyc_BansheeIf_CvarRecordState{Cyc_BansheeIf_LOCAL =0U,Cyc_BansheeIf_PERSIST_INIT =1U,Cyc_BansheeIf_PERSIST_INPROCESS =2U,Cyc_BansheeIf_PERSIST_REINTRO =3U,Cyc_BansheeIf_PERSIST_DONE =4U};
# 708
static struct Cyc_Hashtable_Table*Cyc_BansheeIf_cvarmap;struct _tuple16{void*f0;struct Cyc_List_List*f1;enum Cyc_BansheeIf_CvarRecordState f2;};
static struct Cyc_List_List*Cyc_BansheeIf_lookup_cvar_constraints(void*t){struct Cyc_Hashtable_Table*_T0;unsigned long long _T1;struct _handler_cons*_T2;int _T3;void*_T4;struct _tuple16*_T5;void*_T6;struct Cyc_Core_Not_found_exn_struct*_T7;char*_T8;char*_T9;_T0= Cyc_BansheeIf_cvarmap;_T1= (unsigned long long)_T0;
if(!_T1)goto _TLC6;{struct _handler_cons _TA;_T2= & _TA;_push_handler(_T2);{int _TB=0;_T3= setjmp(_TA.handler);if(!_T3)goto _TLC8;_TB= 1;goto _TLC9;_TLC8: _TLC9: if(_TB)goto _TLCA;else{goto _TLCC;}_TLCC: _T4= Cyc_Hashtable_lookup(Cyc_BansheeIf_cvarmap,t);_T5= (struct _tuple16*)_T4;{struct Cyc_List_List*_TC=_T5->f1;_npop_handler(0);return _TC;}_pop_handler();goto _TLCB;_TLCA: _T6= Cyc_Core_get_exn_thrown();{void*_TC=(void*)_T6;void*_TD;_T7= (struct Cyc_Core_Not_found_exn_struct*)_TC;_T8= _T7->tag;_T9= Cyc_Core_Not_found;if(_T8!=_T9)goto _TLCD;
# 715
return 0;_TLCD: _TD= _TC;{void*exn=_TD;_rethrow(exn);};}_TLCB:;}}goto _TLC7;_TLC6: _TLC7:
# 718
 return 0;}
# 721
static int Cyc_BansheeIf_cvarcmp(void*c1,void*c2){struct _tuple15 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;struct _fat_ptr _T9;void*_TA;void*_TB;unsigned _TC;struct _fat_ptr _TD;void*_TE;void*_TF;unsigned _T10;int _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;{struct _tuple15 _T14;
_T14.f0= c1;_T14.f1= c2;_T0= _T14;}{struct _tuple15 _T14=_T0;const char*_T15;const char*_T16;_T1= _T14.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=3)goto _TLCF;_T4= _T14.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=3)goto _TLD1;_T7= _T14.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T17=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T7;_T16= _T17->f5;}_T8= _T14.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T17=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T8;_T15= _T17->f5;}{const char*n1=_T16;const char*n2=_T15;{const char*_T17=n1;_TA= (void*)_T17;_TB= (void*)_T17;_TC= _get_zero_arr_size_char(_TB,1U);_T9= _tag_fat(_TA,sizeof(char),_TC);}{const char*_T17=n2;_TE= (void*)_T17;_TF= (void*)_T17;_T10= _get_zero_arr_size_char(_TF,1U);_TD= _tag_fat(_TE,sizeof(char),_T10);}_T11= 
# 724
Cyc_strcmp(_T9,_TD);return _T11;}_TLD1: goto _LL3;_TLCF: _LL3: _T12= 
# 726
_tag_fat("Expecting cvar types only",sizeof(char),26U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T12,_T13);;}}
# 730
static long Cyc_BansheeIf_cvareq(void*c1,void*c2){struct _tuple15 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;void*_T9;void*_TA;struct _fat_ptr _TB;void*_TC;void*_TD;unsigned _TE;struct _fat_ptr _TF;void*_T10;void*_T11;unsigned _T12;int _T13;int _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;{struct _tuple15 _T17;
_T17.f0= c1;_T17.f1= c2;_T0= _T17;}{struct _tuple15 _T17=_T0;const char*_T18;void*_T19;const char*_T1A;void*_T1B;_T1= _T17.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=3)goto _TLD3;_T4= _T17.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=3)goto _TLD5;_T7= _T17.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T7;_T8= _T1C->f4;_T1B= (void*)_T8;_T1A= _T1C->f5;}_T9= _T17.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T9;_TA= _T1C->f4;_T19= (void*)_TA;_T18= _T1C->f5;}{void*b1=_T1B;const char*n1=_T1A;void*b2=_T19;const char*n2=_T18;{const char*_T1C=n1;_TC= (void*)_T1C;_TD= (void*)_T1C;_TE= _get_zero_arr_size_char(_TD,1U);_TB= _tag_fat(_TC,sizeof(char),_TE);}{const char*_T1C=n2;_T10= (void*)_T1C;_T11= (void*)_T1C;_T12= _get_zero_arr_size_char(_T11,1U);_TF= _tag_fat(_T10,sizeof(char),_T12);}_T13= 
# 733
Cyc_strcmp(_TB,_TF);_T14= !_T13;return _T14;}_TLD5: goto _LL3;_TLD3: _LL3: _T15= 
# 735
_tag_fat("Expecting cvar types only",sizeof(char),26U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T15,_T16);;}}
# 739
static int Cyc_BansheeIf_cvarhash(void*c){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct _fat_ptr _T5;void*_T6;void*_T7;unsigned _T8;int _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;const char*_TC;void*_TD;_T0= c;_T1= (int*)_T0;_T2= *_T1;if(_T2!=3)goto _TLD7;_T3= c;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TE=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3;_T4= _TE->f4;_TD= (void*)_T4;_TC= _TE->f5;}{void*b1=_TD;const char*name=_TC;{const char*_TE=name;_T6= (void*)_TE;_T7= (void*)_TE;_T8= _get_zero_arr_size_char(_T7,1U);_T5= _tag_fat(_T6,sizeof(char),_T8);}_T9= 
# 745
Cyc_Hashtable_hash_string(_T5);return _T9;}_TLD7: _TA= 
# 747
_tag_fat("Expecting cvar types only",sizeof(char),26U);_TB= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TA,_TB);;}static long Cyc_BansheeIf_cvareq(void*,void*);static void*Cyc_BansheeIf_cvareq__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_BansheeIf_cvareq(a0,a1));}static const struct _CycFn Cyc_BansheeIf_cvareq__fn={(void(*)(void))Cyc_BansheeIf_cvareq__entry,(void(*)(void))Cyc_BansheeIf_cvareq};
# 751
static long Cyc_BansheeIf_not_in_list(struct Cyc_List_List*l,void*e){const struct _CycFn*_T0;void*_T1;struct Cyc_List_List*_T2;long _T3;int _T4;_T0= & Cyc_BansheeIf_cvareq__fn;_T1= e;_T2= l;_T3= Cyc_List_exists_c(_T0,_T1,_T2);_T4= !_T3;return _T4;}static long Cyc_BansheeIf_not_in_list(struct Cyc_List_List*,void*);static void*Cyc_BansheeIf_not_in_list__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_BansheeIf_not_in_list((struct Cyc_List_List*)a0,a1));}static const struct _CycFn Cyc_BansheeIf_not_in_list__fn={(void(*)(void))Cyc_BansheeIf_not_in_list__entry,(void(*)(void))Cyc_BansheeIf_not_in_list};
# 753
static struct Cyc_List_List*Cyc_BansheeIf_cvars_in_constraint(void*c){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;void*_T6;void*_T7;void*_T8;void*_T9;void*_TA;void*_TB;long _TC;struct Cyc_List_List*_TD;struct _fat_ptr _TE;int _TF;long _T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;void*_T13;void*_T14;struct Cyc_List_List*_T15;void*_T16;void*_T17;void*_T18;void*_T19;void*_T1A;void*_T1B;struct Cyc_List_List*_T1C;const struct _CycFn*_T1D;struct Cyc_List_List*_T1E;void*_T1F;void*_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;void*_T24;void*_T25;_T0= c;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= c;{struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T26=(struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T3;_T4= _T26->f2;_T25= (void*)_T4;_T5= _T26->f3;_T24= (void*)_T5;}{void*cv1=_T25;void*cv2=_T24;_T25= cv1;_T24= cv2;goto _LL4;}case 2: _T6= c;{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T26=(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T6;_T7= _T26->f1;_T25= (void*)_T7;_T8= _T26->f2;_T24= (void*)_T8;}_LL4: {void*cv1=_T25;void*cv2=_T24;_T25= cv1;_T24= cv2;goto _LL6;}case 3: _T9= c;{struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*_T26=(struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*)_T9;_TA= _T26->f1;_T25= (void*)_TA;_TB= _T26->f2;_T24= (void*)_TB;}_LL6: {void*cv1=_T25;void*cv2=_T24;
# 760
struct Cyc_List_List*ret=0;_TC= 
Cyc_BansheeIf_is_constant(cv1);if(_TC)goto _TLDA;else{goto _TLDC;}
_TLDC:{void*_T26[1];_T26[0]= cv1;_TE= _tag_fat(_T26,sizeof(void*),1);_TD= Cyc_List_list(_TE);}ret= _TD;goto _TLDB;_TLDA: _TLDB: _TF= 
Cyc_BansheeIf_cvarcmp(cv1,cv2);if(!_TF)goto _TLDD;_T10= Cyc_BansheeIf_is_constant(cv2);if(_T10)goto _TLDD;else{goto _TLDF;}
_TLDF:{struct Cyc_List_List*_T26=_cycalloc(sizeof(struct Cyc_List_List));_T26->hd= cv2;_T26->tl= ret;_T11= (struct Cyc_List_List*)_T26;}ret= _T11;goto _TLDE;_TLDD: _TLDE: _T12= ret;
return _T12;}case 0: _T13= c;{struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T26=(struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T13;_T14= _T26->f1;_T25= (void*)_T14;}{void*c1=_T25;_T15= 
# 767
Cyc_BansheeIf_cvars_in_constraint(c1);return _T15;}case 4: _T16= c;{struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T26=(struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T16;_T17= _T26->f1;_T25= (void*)_T17;_T18= _T26->f2;_T24= (void*)_T18;}{void*c1=_T25;void*c2=_T24;_T25= c1;_T24= c2;goto _LLC;}default: _T19= c;{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T26=(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T19;_T1A= _T26->f2;_T25= (void*)_T1A;_T1B= _T26->f3;_T24= (void*)_T1B;}_LLC: {void*c1=_T25;void*c2=_T24;
# 771
struct Cyc_List_List*l1=Cyc_BansheeIf_cvars_in_constraint(c1);_T1C= l1;_T1D= & Cyc_BansheeIf_not_in_list__fn;_T1E= l1;_T1F= (void*)_T1E;_T20= 
_check_null(c2);_T21= Cyc_BansheeIf_cvars_in_constraint(_T20);_T22= Cyc_List_filter_c(_T1D,_T1F,_T21);_T23= Cyc_List_append(_T1C,_T22);return _T23;}};}static int Cyc_BansheeIf_cvarcmp(void*,void*);static void*Cyc_BansheeIf_cvarcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_BansheeIf_cvarcmp(a0,a1));}static const struct _CycFn Cyc_BansheeIf_cvarcmp__fn={(void(*)(void))Cyc_BansheeIf_cvarcmp__entry,(void(*)(void))Cyc_BansheeIf_cvarcmp};static int Cyc_BansheeIf_cvarhash(void*);static void*Cyc_BansheeIf_cvarhash__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_BansheeIf_cvarhash(a0));}static const struct _CycFn Cyc_BansheeIf_cvarhash__fn={(void(*)(void))Cyc_BansheeIf_cvarhash__entry,(void(*)(void))Cyc_BansheeIf_cvarhash};
# 776
static void Cyc_BansheeIf_init_map (void){struct Cyc_Hashtable_Table*_T0;unsigned long long _T1;const struct _CycFn*_T2;const struct _CycFn*_T3;_T0= Cyc_BansheeIf_cvarmap;_T1= (unsigned long long)_T0;
if(_T1)goto _TLE0;else{goto _TLE2;}
_TLE2: _T2= & Cyc_BansheeIf_cvarcmp__fn;_T3= & Cyc_BansheeIf_cvarhash__fn;Cyc_BansheeIf_cvarmap= Cyc_Hashtable_create(101,_T2,_T3);goto _TLE1;_TLE0: _TLE1:;}
# 781
static long Cyc_BansheeIf_constraint_eq(void*c1,void*c2){struct _tuple15 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;void*_T9;void*_TA;void*_TB;void*_TC;int _TD;long _TE;void*_TF;int*_T10;int _T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;enum Cyc_BansheeIf_ConstraintOperator _T18;int _T19;enum Cyc_BansheeIf_ConstraintOperator _T1A;int _T1B;void*_T1C;int*_T1D;int _T1E;void*_T1F;void*_T20;void*_T21;void*_T22;void*_T23;void*_T24;int _T25;long _T26;void*_T27;int*_T28;int _T29;void*_T2A;void*_T2B;void*_T2C;void*_T2D;long _T2E;void*_T2F;int*_T30;int _T31;void*_T32;void*_T33;void*_T34;void*_T35;void*_T36;void*_T37;int _T38;long _T39;void*_T3A;int*_T3B;int _T3C;void*_T3D;void*_T3E;void*_T3F;void*_T40;void*_T41;void*_T42;int _T43;enum Cyc_BansheeIf_ConstraintOperator _T44;int _T45;enum Cyc_BansheeIf_ConstraintOperator _T46;int _T47;long _T48;long _T49;void*_T4A;unsigned long long _T4B;void*_T4C;void*_T4D;{struct _tuple15 _T4E;
_T4E.f0= c1;_T4E.f1= c2;_T0= _T4E;}{struct _tuple15 _T4E=_T0;enum Cyc_BansheeIf_ConstraintOperator _T4F;enum Cyc_BansheeIf_ConstraintOperator _T50;long _T51;void*_T52;void*_T53;long _T54;void*_T55;void*_T56;_T1= _T4E.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 2: _T4= _T4E.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=2)goto _TLE4;_T7= _T4E.f0;{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T57=(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T7;_T8= _T57->f1;_T56= (void*)_T8;_T9= _T57->f2;_T55= (void*)_T9;_T54= _T57->f3;}_TA= _T4E.f1;{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T57=(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_TA;_TB= _T57->f1;_T53= (void*)_TB;_TC= _T57->f2;_T52= (void*)_TC;_T51= _T57->f3;}{void*cv11=_T56;void*cv12=_T55;long f1=_T54;void*cv21=_T53;void*cv22=_T52;long f2=_T51;
# 784
if(f1!=f2)goto _TLE6;_TE= 
Cyc_BansheeIf_cvareq(cv11,cv21);if(!_TE)goto _TLE8;_TD= Cyc_BansheeIf_cvareq(cv12,cv22);goto _TLE9;_TLE8: _TD= 0;_TLE9: return _TD;_TLE6:
 return 0;}_TLE4: goto _LLD;case 1: _TF= _T4E.f1;_T10= (int*)_TF;_T11= *_T10;if(_T11!=1)goto _TLEA;_T12= _T4E.f0;{struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T57=(struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T12;_T50= _T57->f1;_T13= _T57->f2;_T56= (void*)_T13;_T14= _T57->f3;_T55= (void*)_T14;}_T15= _T4E.f1;{struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*_T57=(struct Cyc_BansheeIf_ComparisonConstraint_BansheeIf_Constraint_struct*)_T15;_T4F= _T57->f1;_T16= _T57->f2;_T53= (void*)_T16;_T17= _T57->f3;_T52= (void*)_T17;}{enum Cyc_BansheeIf_ConstraintOperator op1=_T50;void*cv11=_T56;void*cv12=_T55;enum Cyc_BansheeIf_ConstraintOperator op2=_T4F;void*cv21=_T53;void*cv22=_T52;_T18= op1;_T19= (int)_T18;_T1A= op2;_T1B= (int)_T1A;
# 788
if(_T19!=_T1B)goto _TLEC;_T56= cv11;_T55= cv12;_T53= cv21;_T52= cv22;goto _LL6;_TLEC:
# 790
 return 0;}_TLEA: goto _LLD;case 3: _T1C= _T4E.f1;_T1D= (int*)_T1C;_T1E= *_T1D;if(_T1E!=3)goto _TLEE;_T1F= _T4E.f0;{struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*_T57=(struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*)_T1F;_T20= _T57->f1;_T56= (void*)_T20;_T21= _T57->f2;_T55= (void*)_T21;}_T22= _T4E.f1;{struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*_T57=(struct Cyc_BansheeIf_InclusionConstraint_BansheeIf_Constraint_struct*)_T22;_T23= _T57->f1;_T53= (void*)_T23;_T24= _T57->f2;_T52= (void*)_T24;}_LL6:{void*cv11=_T56;void*cv12=_T55;void*cv21=_T53;void*cv22=_T52;_T26= 
# 792
Cyc_BansheeIf_cvareq(cv11,cv21);if(!_T26)goto _TLF0;_T25= Cyc_BansheeIf_cvareq(cv12,cv22);goto _TLF1;_TLF0: _T25= 0;_TLF1: return _T25;}_TLEE: goto _LLD;case 0: _T27= _T4E.f1;_T28= (int*)_T27;_T29= *_T28;if(_T29!=0)goto _TLF2;_T2A= _T4E.f0;{struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T57=(struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T2A;_T2B= _T57->f1;_T56= (void*)_T2B;}_T2C= _T4E.f1;{struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*_T57=(struct Cyc_BansheeIf_CheckConstraint_BansheeIf_Constraint_struct*)_T2C;_T2D= _T57->f1;_T55= (void*)_T2D;}{void*c11=_T56;void*c21=_T55;_T2E= 
# 794
Cyc_BansheeIf_constraint_eq(c11,c21);return _T2E;}_TLF2: goto _LLD;case 4: _T2F= _T4E.f1;_T30= (int*)_T2F;_T31= *_T30;if(_T31!=4)goto _TLF4;_T32= _T4E.f0;{struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T57=(struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T32;_T33= _T57->f1;_T56= (void*)_T33;_T34= _T57->f2;_T55= (void*)_T34;}_T35= _T4E.f1;{struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*_T57=(struct Cyc_BansheeIf_ImplicationConstraint_BansheeIf_Constraint_struct*)_T35;_T36= _T57->f1;_T53= (void*)_T36;_T37= _T57->f2;_T52= (void*)_T37;}{void*c11=_T56;void*c12=_T55;void*c21=_T53;void*c22=_T52;_T39= 
# 796
Cyc_BansheeIf_constraint_eq(c11,c21);if(!_T39)goto _TLF6;_T38= Cyc_BansheeIf_constraint_eq(c12,c22);goto _TLF7;_TLF6: _T38= 0;_TLF7: return _T38;}_TLF4: goto _LLD;default: _T3A= _T4E.f1;_T3B= (int*)_T3A;_T3C= *_T3B;if(_T3C!=5)goto _TLF8;_T3D= _T4E.f0;{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T57=(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T3D;_T50= _T57->f1;_T3E= _T57->f2;_T56= (void*)_T3E;_T3F= _T57->f3;_T55= (void*)_T3F;}_T40= _T4E.f1;{struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*_T57=(struct Cyc_BansheeIf_CompositeConstraint_BansheeIf_Constraint_struct*)_T40;_T4F= _T57->f1;_T41= _T57->f2;_T53= (void*)_T41;_T42= _T57->f3;_T52= (void*)_T42;}{enum Cyc_BansheeIf_ConstraintOperator op1=_T50;void*c11=_T56;void*c12=_T55;enum Cyc_BansheeIf_ConstraintOperator op2=_T4F;void*c21=_T53;void*c22=_T52;_T44= op1;_T45= (int)_T44;_T46= op2;_T47= (int)_T46;
# 798
if(_T45!=_T47)goto _TLFA;_T48= Cyc_BansheeIf_constraint_eq(c11,c21);if(!_T48)goto _TLFA;_T4A= c12;_T4B= (unsigned long long)_T4A;
if(!_T4B)goto _TLFC;_T4C= c12;_T4D= _check_null(c22);_T49= Cyc_BansheeIf_constraint_eq(_T4C,_T4D);goto _TLFD;_TLFC: _T49= c22==0;_TLFD: _T43= _T49;goto _TLFB;_TLFA: _T43= 0;_TLFB:
# 798
 return _T43;}_TLF8: _LLD:
# 801
 return 0;};}}
# 805
static int Cyc_BansheeIf_constraint_cmp(void*c1,void*c2){long _T0;int _T1;_T0= Cyc_BansheeIf_constraint_eq(c1,c2);_T1= !_T0;return _T1;}
# 807
static int Cyc_BansheeIf_hash_constraint(void*c){struct _fat_ptr _T0;int _T1;_T0= 
Cyc_BansheeIf_constraint2string(c);_T1= Cyc_Hashtable_hash_string(_T0);return _T1;}static long Cyc_BansheeIf_constraint_eq(void*,void*);static void*Cyc_BansheeIf_constraint_eq__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_BansheeIf_constraint_eq(a0,a1));}static const struct _CycFn Cyc_BansheeIf_constraint_eq__fn={(void(*)(void))Cyc_BansheeIf_constraint_eq__entry,(void(*)(void))Cyc_BansheeIf_constraint_eq};
# 811
static int Cyc_BansheeIf_insert_into_map(void*c){struct Cyc_List_List*_T0;unsigned long long _T1;struct _handler_cons*_T2;int _T3;struct Cyc_Hashtable_Table*_T4;struct Cyc_List_List*_T5;void*_T6;void*_T7;struct Cyc_List_List**_T8;const struct _CycFn*_T9;void*_TA;struct Cyc_List_List**_TB;struct Cyc_List_List*_TC;long _TD;struct Cyc_List_List**_TE;struct Cyc_List_List*_TF;struct Cyc_List_List**_T10;void*_T11;struct Cyc_Core_Not_found_exn_struct*_T12;char*_T13;char*_T14;struct Cyc_List_List*_T15;int*_T16;int _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct Cyc_Hashtable_Table*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct _tuple16*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_List_List*_T23;int _T24;
Cyc_BansheeIf_init_map();{
volatile int added=0;{
struct Cyc_List_List*cvars=Cyc_BansheeIf_cvars_in_constraint(c);_TL101: _T0= cvars;_T1= (unsigned long long)_T0;if(_T1)goto _TLFF;else{goto _TL100;}
_TLFF:{struct _handler_cons _T25;_T2= & _T25;_push_handler(_T2);{int _T26=0;_T3= setjmp(_T25.handler);if(!_T3)goto _TL102;_T26= 1;goto _TL103;_TL102: _TL103: if(_T26)goto _TL104;else{goto _TL106;}_TL106: _T4= 
_check_null(Cyc_BansheeIf_cvarmap);_T5= cvars;_T6= _T5->hd;_T7= Cyc_Hashtable_lookup(_T4,_T6);{struct _tuple16*_T27=(struct _tuple16*)_T7;void*_T28;{struct _tuple16 _T29=*_T27;_T8= & _T27->f1;_T28= (struct Cyc_List_List**)_T8;}{struct Cyc_List_List**oc=(struct Cyc_List_List**)_T28;_T9= & Cyc_BansheeIf_constraint_eq__fn;_TA= c;_TB= oc;_TC= *_TB;_TD= 
Cyc_List_exists_c(_T9,_TA,_TC);if(_TD)goto _TL107;else{goto _TL109;}
# 819
_TL109: _TE= oc;{struct Cyc_List_List*_T29=_cycalloc(sizeof(struct Cyc_List_List));_T29->hd= c;_T10= oc;_T29->tl= *_T10;_TF= (struct Cyc_List_List*)_T29;}*_TE= _TF;
added= added + 1;goto _TL108;_TL107: _TL108:;}}_pop_handler();goto _TL105;_TL104: _T11= Cyc_Core_get_exn_thrown();{void*_T27=(void*)_T11;void*_T28;_T12= (struct Cyc_Core_Not_found_exn_struct*)_T27;_T13= _T12->tag;_T14= Cyc_Core_Not_found;if(_T13!=_T14)goto _TL10A;_T15= cvars;{
# 826
void*_T29=_T15->hd;int _T2A;_T16= (int*)_T29;_T17= *_T16;if(_T17!=3)goto _TL10C;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T2B=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T29;_T2A= _T2B->f3;}{int id=_T2A;
# 829
if(id!=0)goto _TL10E;goto _TL10F;_TL10E: _T18= _tag_fat("id == 0",sizeof(char),8U);_T19= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_T18,_T19,829U);_TL10F: goto _LL8;}_TL10C:
# 832
 if(!0)goto _TL110;goto _TL111;_TL110: _T1A= _tag_fat("0",sizeof(char),2U);_T1B= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_T1A,_T1B,832U);_TL111: goto _LL8;_LL8:;}_T1C= 
# 835
_check_null(Cyc_BansheeIf_cvarmap);_T1D= cvars;_T1E= _T1D->hd;{struct _tuple16*_T29=_cycalloc(sizeof(struct _tuple16));_T20= cvars;_T29->f0= _T20->hd;{struct Cyc_List_List*_T2A=_cycalloc(sizeof(struct Cyc_List_List));_T2A->hd= c;_T2A->tl= 0;_T21= (struct Cyc_List_List*)_T2A;}_T29->f1= _T21;_T29->f2= 0U;_T1F= (struct _tuple16*)_T29;}_T22= (void*)_T1F;Cyc_Hashtable_insert(_T1C,_T1E,_T22);goto _LL3;_TL10A: _T28= _T27;{void*exn=_T28;_rethrow(exn);}_LL3:;}_TL105:;}}_T23= cvars;
# 814
cvars= _T23->tl;goto _TL101;_TL100:;}_T24= added;
# 839
return _T24;}}
# 842
static void*Cyc_BansheeIf_eval_equality_constraint(void*cvar,struct Cyc_List_List*lc){struct Cyc_List_List*_T0;unsigned long long _T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;unsigned long long _T4;struct Cyc_List_List*_T5;int*_T6;int _T7;struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T8;long _T9;void*_TA;void*_TB;int _TC;void*_TD;int _TE;void*_TF;_T0= lc;_T1= (unsigned long long)_T0;
if(!_T1)goto _TL112;_T2= lc;_T3= _T2->tl;_T4= (unsigned long long)_T3;if(_T4)goto _TL112;else{goto _TL114;}
# 845
_TL114: _T5= lc;{void*_T10=_T5->hd;void*_T11;void*_T12;_T6= (int*)_T10;_T7= *_T6;if(_T7!=2)goto _TL115;_T8= (struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T10;_T9= _T8->f3;if(_T9!=0)goto _TL117;{struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*_T13=(struct Cyc_BansheeIf_EqualityConstraint_BansheeIf_Constraint_struct*)_T10;_TA= _T13->f1;_T12= (void*)_TA;_TB= _T13->f2;_T11= (void*)_TB;}{void*c1=_T12;void*c2=_T11;_TC= 
# 847
Cyc_BansheeIf_cvarcmp(cvar,c1);if(_TC)goto _TL119;else{goto _TL11B;}
_TL11B: _TD= Cyc_Absyn_compress(c2);return _TD;_TL119: _TE= 
Cyc_BansheeIf_cvarcmp(cvar,c2);if(_TE)goto _TL11C;else{goto _TL11E;}
_TL11E: _TF= Cyc_Absyn_compress(c1);return _TF;_TL11C: goto _LL4;}_TL117: goto _LL3;_TL115: _LL3: _LL4:
# 853
 return 0;;}goto _TL113;_TL112: _TL113:
# 856
 return 0;}static void Cyc_BansheeIf_reintroduce_cvar(void*);static void Cyc_BansheeIf_reintroduce_cvar__entry(const struct _CycFn*self,void*a0){Cyc_BansheeIf_reintroduce_cvar(a0);}static const struct _CycFn Cyc_BansheeIf_reintroduce_cvar__fn={(void(*)(void))Cyc_BansheeIf_reintroduce_cvar__entry,(void(*)(void))Cyc_BansheeIf_reintroduce_cvar};
# 859
static void Cyc_BansheeIf_reintroduce_cvar(void*_cvar){struct _handler_cons*_T0;int _T1;struct Cyc_Hashtable_Table*_T2;void*_T3;void*_T4;void*_T5;struct Cyc_Core_Not_found_exn_struct*_T6;char*_T7;char*_T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Warn_Typ_Warn_Warg_struct _TA;struct _fat_ptr _TB;struct _tuple16*_TC;struct _tuple16*_TD;enum Cyc_BansheeIf_CvarRecordState*_TE;enum Cyc_BansheeIf_CvarRecordState*_TF;enum Cyc_BansheeIf_CvarRecordState _T10;int _T11;enum Cyc_BansheeIf_CvarRecordState*_T12;void*_T13;int*_T14;int _T15;void*_T16;void*_T17;void*_T18;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T19;void**_T1A;void**_T1B;void*_T1C;unsigned long long _T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;struct Cyc_List_List*_T20;unsigned long long _T21;struct Cyc_List_List*_T22;void*_T23;int _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;long _T27;struct Cyc_String_pa_PrintArg_struct _T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc___cycFILE*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct Cyc_List_List*_T2E;void*_T2F;const struct _CycFn*_T30;struct Cyc_List_List*_T31;struct Cyc_List_List*_T32;enum Cyc_BansheeIf_CvarRecordState*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;
struct _tuple16*volatile val;{struct _handler_cons _T36;_T0= & _T36;_push_handler(_T0);{int _T37=0;_T1= setjmp(_T36.handler);if(!_T1)goto _TL11F;_T37= 1;goto _TL120;_TL11F: _TL120: if(_T37)goto _TL121;else{goto _TL123;}_TL123: _T2= 
# 863
_check_null(Cyc_BansheeIf_cvarmap);_T3= _cvar;_T4= Cyc_Hashtable_lookup(_T2,_T3);val= (struct _tuple16*)_T4;_pop_handler();goto _TL122;_TL121: _T5= Cyc_Core_get_exn_thrown();{void*_T38=(void*)_T5;void*_T39;_T6= (struct Cyc_Core_Not_found_exn_struct*)_T38;_T7= _T6->tag;_T8= Cyc_Core_Not_found;if(_T7!=_T8)goto _TL124;{struct Cyc_Warn_String_Warn_Warg_struct _T3A;_T3A.tag= 0;
# 866
({__typeof__(_tag_fat("Constraint graph refers to an undefined constraint variable",sizeof(char),60U))_T3B=_tag_fat("Constraint graph refers to an undefined constraint variable",sizeof(char),60U);_T3A.f1= _T3B;});_T9= _T3A;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A=_T9;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B;_T3B.tag= 2;_T3B.f1= _cvar;_TA= _T3B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B=_TA;void*_T3C[2];_T3C[0]= & _T3A;_T3C[1]= & _T3B;_TB= _tag_fat(_T3C,sizeof(void*),2);Cyc_Warn_impos2(_TB);}}goto _TL125;_TL124: _T39= _T38;{void*exn=_T39;_rethrow(exn);}_TL125:;}_TL122:;}}{void*_T36;struct Cyc_List_List*_T37;void*_T38;_TC= val;{struct _tuple16 _T39=*_TC;_T38= _T39.f0;_T37= _T39.f1;_TD= val;_TE= & _TD->f2;_T36= (enum Cyc_BansheeIf_CvarRecordState*)_TE;}{void*cv=_T38;struct Cyc_List_List*cnstr=_T37;enum Cyc_BansheeIf_CvarRecordState*state=(enum Cyc_BansheeIf_CvarRecordState*)_T36;_TF= state;_T10= *_TF;_T11= (int)_T10;
# 871
if(_T11==1)goto _TL126;
return;_TL126: _T12= state;
*_T12= 2U;{const char*_T39;const char*_T3A;void*_T3B;int _T3C;void*_T3D;struct Cyc_Core_Opt*_T3E;_T13= cv;_T14= (int*)_T13;_T15= *_T14;if(_T15!=3)goto _TL128;_T16= cv;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T3F=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T16;_T3E= _T3F->f1;_T17= _T3F->f2;_T3D= (void*)_T17;_T3C= _T3F->f3;_T18= cv;_T19= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T18;_T1A= & _T19->f4;_T3B= (void**)_T1A;_T3A= _T3F->f5;_T39= _T3F->f6;}{struct Cyc_Core_Opt*ok=_T3E;void*topt=_T3D;int id=_T3C;void**bv=(void**)_T3B;const char*name=_T3A;const char*pos=_T39;_T1B= bv;_T1C= *_T1B;_T1D= (unsigned long long)_T1C;
# 876
if(_T1D)goto _TL12A;else{goto _TL12C;}
# 879
_TL12C: if(cnstr!=0)goto _TL12D;goto _TL12E;_TL12D: _T1E= _tag_fat("cnstr == 0",sizeof(char),11U);_T1F= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_T1E,_T1F,879U);_TL12E:
 Cyc_BansheeIf_add_variable(cv);goto _TL12B;_TL12A: _TL12B:
# 886
 _TL132: _T20= cnstr;_T21= (unsigned long long)_T20;if(_T21)goto _TL130;else{goto _TL131;}
_TL130: _T22= cnstr;_T23= _T22->hd;_T24= Cyc_BansheeIf_internal_add_constraint(_T23);if(_T24!=0)goto _TL133;_T25= 
_tag_fat("Failed to reintroduce a constraint",sizeof(char),35U);_T26= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T25,_T26);goto _TL134;_TL133: _TL134: _T27= Cyc_Flags_verbose;
if(!_T27)goto _TL135;{struct Cyc_String_pa_PrintArg_struct _T3F;_T3F.tag= 0;_T29= cnstr;_T2A= _T29->hd;
# 891
({__typeof__(Cyc_BansheeIf__constraint2string(_T2A,0))_T40=Cyc_BansheeIf__constraint2string(_T2A,0);_T3F.f1= _T40;});_T28= _T3F;}{struct Cyc_String_pa_PrintArg_struct _T3F=_T28;void*_T40[1];_T40[0]= & _T3F;_T2B= Cyc_stderr;_T2C= 
# 890
_tag_fat("-- Reintro'd constraint : %s \n",sizeof(char),31U);_T2D= _tag_fat(_T40,sizeof(void*),1);Cyc_fprintf(_T2B,_T2C,_T2D);}goto _TL136;_TL135: _TL136: _T2E= cnstr;_T2F= _T2E->hd;{
# 893
struct Cyc_List_List*cvars=Cyc_BansheeIf_cvars_in_constraint(_T2F);_T30= & Cyc_BansheeIf_reintroduce_cvar__fn;_T31= cvars;
Cyc_List_iter(_T30,_T31);}_T32= cnstr;
# 886
cnstr= _T32->tl;goto _TL132;_TL131: _T33= state;
# 896
*_T33= 3U;goto _LL8;}_TL128: _T34= 
# 899
_tag_fat("Unexpected type",sizeof(char),16U);_T35= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T34,_T35);_LL8:;}
# 901
return;}}}
# 904
static void Cyc_BansheeIf_copy_cvar_fields(void*src,void*dest){struct _tuple15 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;void*_T9;void*_TA;void*_TB;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TC;struct Cyc_Core_Opt**_TD;void*_TE;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TF;void**_T10;void*_T11;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T12;int*_T13;void*_T14;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T15;void**_T16;void*_T17;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T18;const char**_T19;void*_T1A;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1B;const char**_T1C;void*_T1D;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1E;long*_T1F;struct Cyc_Core_Opt**_T20;void**_T21;int*_T22;void**_T23;const char**_T24;const char**_T25;long*_T26;{struct _tuple15 _T27;
_T27.f0= src;_T27.f1= dest;_T0= _T27;}{struct _tuple15 _T27=_T0;void*_T28;void*_T29;void*_T2A;void*_T2B;void*_T2C;void*_T2D;void*_T2E;long _T2F;const char*_T30;const char*_T31;void*_T32;int _T33;void*_T34;struct Cyc_Core_Opt*_T35;_T1= _T27.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=3)goto _TL137;_T4= _T27.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=3)goto _TL139;_T7= _T27.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T36=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T7;_T35= _T36->f1;_T8= _T36->f2;_T34= (void*)_T8;_T33= _T36->f3;_T9= _T36->f4;_T32= (void*)_T9;_T31= _T36->f5;_T30= _T36->f6;_T2F= _T36->f7;}_TA= _T27.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T36=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TA;_TB= _T27.f1;_TC= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TB;_TD= & _TC->f1;_T2E= (struct Cyc_Core_Opt**)_TD;_TE= _T27.f1;_TF= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TE;_T10= & _TF->f2;_T2D= (void**)_T10;_T11= _T27.f1;_T12= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T11;_T13= & _T12->f3;_T2C= (int*)_T13;_T14= _T27.f1;_T15= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T14;_T16= & _T15->f4;_T2B= (void**)_T16;_T17= _T27.f1;_T18= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T17;_T19= & _T18->f5;_T2A= (const char**)_T19;_T1A= _T27.f1;_T1B= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T1A;_T1C= & _T1B->f6;_T29= (const char**)_T1C;_T1D= _T27.f1;_T1E= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T1D;_T1F= & _T1E->f7;_T28= (long*)_T1F;}{struct Cyc_Core_Opt*ok=_T35;void*topt=_T34;int id=_T33;void*bv=_T32;const char*name=_T31;const char*pos=_T30;long of=_T2F;struct Cyc_Core_Opt**okd=(struct Cyc_Core_Opt**)_T2E;void**toptd=(void**)_T2D;int*idd=(int*)_T2C;void**bvd=(void**)_T2B;const char**named=(const char**)_T2A;const char**posd=(const char**)_T29;long*ofd=(long*)_T28;_T20= okd;
# 908
*_T20= ok;_T21= toptd;
*_T21= topt;_T22= idd;
*_T22= id;_T23= bvd;
*_T23= bv;_T24= named;
*_T24= name;_T25= posd;
*_T25= pos;_T26= ofd;
*_T26= of;goto _LL0;}_TL139: goto _LL3;_TL137: _LL3: goto _LL0;_LL0:;}}struct _tuple17{struct Cyc___cycFILE*f0;long f1;};
# 921
static void Cyc_BansheeIf_persist_cvar_entry(void*ig,struct _tuple16*entry,struct _tuple17*env){struct _tuple17*_T0;struct _tuple17*_T1;long*_T2;struct _tuple16*_T3;struct _tuple16*_T4;enum Cyc_BansheeIf_CvarRecordState*_T5;enum Cyc_BansheeIf_CvarRecordState*_T6;enum Cyc_BansheeIf_CvarRecordState _T7;int _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;enum Cyc_BansheeIf_CvarRecordState*_TB;enum Cyc_BansheeIf_CvarRecordState _TC;int _TD;enum Cyc_BansheeIf_CvarRecordState*_TE;enum Cyc_BansheeIf_CvarRecordState _TF;int _T10;struct Cyc_String_pa_PrintArg_struct _T11;struct Cyc_String_pa_PrintArg_struct _T12;struct _fat_ptr _T13;void*_T14;void*_T15;unsigned _T16;struct Cyc_String_pa_PrintArg_struct _T17;struct _fat_ptr _T18;void*_T19;void*_T1A;unsigned _T1B;struct Cyc___cycFILE*_T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;struct Cyc_List_List*_T1F;unsigned long long _T20;struct Cyc_String_pa_PrintArg_struct _T21;struct Cyc_List_List*_T22;void*_T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;unsigned long long _T29;struct Cyc___cycFILE*_T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;struct Cyc_List_List*_T2D;void*_T2E;struct Cyc_List_List*_T2F;unsigned long long _T30;struct _handler_cons*_T31;int _T32;struct Cyc_Hashtable_Table*_T33;struct Cyc_List_List*_T34;void*_T35;void*_T36;enum Cyc_BansheeIf_CvarRecordState*_T37;enum Cyc_BansheeIf_CvarRecordState*_T38;enum Cyc_BansheeIf_CvarRecordState _T39;int _T3A;enum Cyc_BansheeIf_CvarRecordState*_T3B;long*_T3C;void*_T3D;struct Cyc_Core_Not_found_exn_struct*_T3E;char*_T3F;char*_T40;struct _fat_ptr _T41;struct _fat_ptr _T42;struct Cyc_List_List*_T43;struct Cyc_List_List*_T44;struct Cyc___cycFILE*_T45;struct _fat_ptr _T46;struct _fat_ptr _T47;enum Cyc_BansheeIf_CvarRecordState*_T48;void*_T49;struct Cyc___cycFILE*_T4A;_T0= env;{struct _tuple17 _T4B=*_T0;_T4A= _T4B.f0;_T1= env;_T2= & _T1->f1;_T49= (long*)_T2;}{struct Cyc___cycFILE*f=_T4A;long*changed=(long*)_T49;void*_T4B;struct Cyc_List_List*_T4C;void*_T4D;_T3= entry;{struct _tuple16 _T4E=*_T3;_T4D= _T4E.f0;_T4C= _T4E.f1;_T4= entry;_T5= & _T4->f2;_T4B= (enum Cyc_BansheeIf_CvarRecordState*)_T5;}{void*cv=_T4D;struct Cyc_List_List*cs=_T4C;enum Cyc_BansheeIf_CvarRecordState*state=(enum Cyc_BansheeIf_CvarRecordState*)_T4B;_T6= state;_T7= *_T6;_T8= (int)_T7;
# 926
if(_T8==2)goto _TL13B;goto _TL13C;_TL13B: _T9= _tag_fat("*state != PERSIST_INPROCESS",sizeof(char),28U);_TA= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_T9,_TA,926U);_TL13C: _TB= state;_TC= *_TB;_TD= (int)_TC;
if(_TD==0)goto _TL13F;else{goto _TL140;}_TL140: _TE= state;_TF= *_TE;_T10= (int)_TF;if(_T10==4)goto _TL13F;else{goto _TL13D;}
_TL13F: return;_TL13D:{struct Cyc_String_pa_PrintArg_struct _T4E;_T4E.tag= 0;
# 932
({__typeof__(Cyc_BansheeIf_cvar2string(cv,0))_T4F=Cyc_BansheeIf_cvar2string(cv,0);_T4E.f1= _T4F;});_T11= _T4E;}{struct Cyc_String_pa_PrintArg_struct _T4E=_T11;{struct Cyc_String_pa_PrintArg_struct _T4F;_T4F.tag= 0;{const char*_T50=Cyc_BansheeIf_cvarloc(cv);_T14= (void*)_T50;_T15= (void*)_T50;_T16= _get_zero_arr_size_char(_T15,1U);_T13= _tag_fat(_T14,sizeof(char),_T16);}_T4F.f1= _T13;_T12= _T4F;}{struct Cyc_String_pa_PrintArg_struct _T4F=_T12;{struct Cyc_String_pa_PrintArg_struct _T50;_T50.tag= 0;{const char*_T51=Cyc_BansheeIf_cvarorigfat(cv);_T19= (void*)_T51;_T1A= (void*)_T51;_T1B= _get_zero_arr_size_char(_T1A,1U);_T18= _tag_fat(_T19,sizeof(char),_T1B);}_T50.f1= _T18;_T17= _T50;}{struct Cyc_String_pa_PrintArg_struct _T50=_T17;void*_T51[3];_T51[0]= & _T4E;_T51[1]= & _T4F;_T51[2]= & _T50;_T1C= f;_T1D= _tag_fat("%s \"%s\", \"%s\" (",sizeof(char),16U);_T1E= _tag_fat(_T51,sizeof(void*),3);Cyc_fprintf(_T1C,_T1D,_T1E);}}}
# 936
_TL144: _T1F= cs;_T20= (unsigned long long)_T1F;if(_T20)goto _TL142;else{goto _TL143;}
# 941
_TL142:{struct Cyc_String_pa_PrintArg_struct _T4E;_T4E.tag= 0;_T22= cs;_T23= _T22->hd;({__typeof__(Cyc_BansheeIf__constraint2string(_T23,0))_T4F=Cyc_BansheeIf__constraint2string(_T23,0);_T4E.f1= _T4F;});_T21= _T4E;}{struct Cyc_String_pa_PrintArg_struct _T4E=_T21;void*_T4F[1];_T4F[0]= & _T4E;_T24= f;_T25= _tag_fat("%s",sizeof(char),3U);_T26= _tag_fat(_T4F,sizeof(void*),1);Cyc_fprintf(_T24,_T25,_T26);}_T27= cs;_T28= _T27->tl;_T29= (unsigned long long)_T28;
if(!_T29)goto _TL145;_T2A= f;_T2B= 
_tag_fat(";",sizeof(char),2U);_T2C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2A,_T2B,_T2C);goto _TL146;_TL145: _TL146: _T2D= cs;_T2E= _T2D->hd;{
# 947
struct Cyc_List_List*cvars=Cyc_BansheeIf_cvars_in_constraint(_T2E);
_TL14A: _T2F= cvars;_T30= (unsigned long long)_T2F;if(_T30)goto _TL148;else{goto _TL149;}
_TL148:{struct _handler_cons _T4E;_T31= & _T4E;_push_handler(_T31);{int _T4F=0;_T32= setjmp(_T4E.handler);if(!_T32)goto _TL14B;_T4F= 1;goto _TL14C;_TL14B: _TL14C: if(_T4F)goto _TL14D;else{goto _TL14F;}_TL14F: _T33= 
_check_null(Cyc_BansheeIf_cvarmap);_T34= cvars;_T35= _T34->hd;_T36= Cyc_Hashtable_lookup(_T33,_T35);{struct _tuple16*_T50=(struct _tuple16*)_T36;void*_T51;struct Cyc_List_List*_T52;void*_T53;{struct _tuple16 _T54=*_T50;_T53= _T54.f0;_T52= _T54.f1;_T37= & _T50->f2;_T51= (enum Cyc_BansheeIf_CvarRecordState*)_T37;}{void*cv=_T53;struct Cyc_List_List*cs=_T52;enum Cyc_BansheeIf_CvarRecordState*state=(enum Cyc_BansheeIf_CvarRecordState*)_T51;_T38= state;_T39= *_T38;_T3A= (int)_T39;
if(_T3A!=0)goto _TL150;_T3B= state;
# 954
*_T3B= 1U;_T3C= changed;
*_T3C= 1;goto _TL151;_TL150: _TL151:;}}_pop_handler();goto _TL14E;_TL14D: _T3D= Cyc_Core_get_exn_thrown();{void*_T50=(void*)_T3D;void*_T51;_T3E= (struct Cyc_Core_Not_found_exn_struct*)_T50;_T3F= _T3E->tag;_T40= Cyc_Core_Not_found;if(_T3F!=_T40)goto _TL152;_T41= 
# 959
_tag_fat("Constraint refers to an undeclared Cvar",sizeof(char),40U);_T42= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T41,_T42);goto _TL153;_TL152: _T51= _T50;{void*exn=_T51;_rethrow(exn);}_TL153:;}_TL14E:;}}_T43= cvars;
# 948
cvars= _T43->tl;goto _TL14A;_TL149:;}_T44= cs;
# 936
cs= _T44->tl;goto _TL144;_TL143: _T45= f;_T46= 
# 981 "cyclone/library/compiler/bansheeif.cyc"
_tag_fat(")\n",sizeof(char),3U);_T47= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T45,_T46,_T47);_T48= state;
*_T48= 4U;}}}
# 985
static void Cyc_BansheeIf_constrain_locals(void*cvar,struct _tuple16*val){struct _tuple16*_T0;enum Cyc_BansheeIf_CvarRecordState _T1;int _T2;long _T3;void*_T4;void*_T5;void*_T6;int _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;_T0= val;_T1= _T0->f2;_T2= (int)_T1;
if(_T2==0)goto _TL154;
return;_TL154: _T3= 
Cyc_Tcutil_is_cvar_type(cvar);if(!_T3)goto _TL156;_T4= cvar;_T5= 
Cyc_Absyn_thinconst();_T6= Cyc_BansheeIf_equality_constraint(_T4,_T5);_T7= Cyc_BansheeIf_internal_add_constraint(_T6);if(_T7!=0)goto _TL158;_T8= 
# 992
_tag_fat("Failed to add a default constraint on a local constraint variable",sizeof(char),66U);_T9= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T8,_T9);goto _TL159;_TL158: _TL159: goto _TL157;_TL156: _TL157:;}static void Cyc_BansheeIf_persist_cvar_entry(void*,struct _tuple16*,struct _tuple17*);static void Cyc_BansheeIf_persist_cvar_entry__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_BansheeIf_persist_cvar_entry(a0,(struct _tuple16*)a1,(struct _tuple17*)a2);}static const struct _CycFn Cyc_BansheeIf_persist_cvar_entry__fn={(void(*)(void))Cyc_BansheeIf_persist_cvar_entry__entry,(void(*)(void))Cyc_BansheeIf_persist_cvar_entry};static void Cyc_BansheeIf_constrain_locals(void*,struct _tuple16*);static void Cyc_BansheeIf_constrain_locals__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_BansheeIf_constrain_locals(a0,(struct _tuple16*)a1);}static const struct _CycFn Cyc_BansheeIf_constrain_locals__fn={(void(*)(void))Cyc_BansheeIf_constrain_locals__entry,(void(*)(void))Cyc_BansheeIf_constrain_locals};
# 996
void Cyc_BansheeIf_persist_cvarmap(struct Cyc___cycFILE*f){struct _fat_ptr _T0;struct _fat_ptr _T1;struct Cyc___cycFILE*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _tuple17*_T5;struct _tuple17*_T6;struct _tuple17*_T7;const struct _CycFn*_T8;struct Cyc_Hashtable_Table*_T9;struct _tuple17*_TA;void*_TB;struct _tuple17*_TC;long _TD;const struct _CycFn*_TE;struct Cyc_Hashtable_Table*_TF;
Cyc_BansheeIf_discharge_implications();
if(Cyc_BansheeIf_cvarmap==0)goto _TL15A;goto _TL15B;_TL15A: _T0= _tag_fat("cvarmap != 0",sizeof(char),13U);_T1= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_T0,_T1,998U);_TL15B: _T2= f;_T3= 
_tag_fat("# 1 \"cvars\"\n",sizeof(char),13U);_T4= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2,_T3,_T4);{
struct _tuple17*env;env= _cycalloc(sizeof(struct _tuple17));_T5= env;_T5->f0= f;_T6= env;_T6->f1= 0;
# 1002
_TL15C: _T7= env;_T7->f1= 0;_T8= & Cyc_BansheeIf_persist_cvar_entry__fn;_T9= 
_check_null(Cyc_BansheeIf_cvarmap);_TA= env;_TB= (void*)_TA;Cyc_Hashtable_iter_c(_T8,_T9,_TB);_TC= env;_TD= _TC->f1;
# 1001
if(_TD)goto _TL15C;else{goto _TL15D;}_TL15D: _TE= & Cyc_BansheeIf_constrain_locals__fn;_TF= 
# 1006
_check_null(Cyc_BansheeIf_cvarmap);Cyc_Hashtable_iter(_TE,_TF);}}static int Cyc_BansheeIf_constraint_cmp(void*,void*);static void*Cyc_BansheeIf_constraint_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_BansheeIf_constraint_cmp(a0,a1));}static const struct _CycFn Cyc_BansheeIf_constraint_cmp__fn={(void(*)(void))Cyc_BansheeIf_constraint_cmp__entry,(void(*)(void))Cyc_BansheeIf_constraint_cmp};
# 1009
static void Cyc_BansheeIf_remove_constraint(void*c){struct Cyc_List_List*_T0;unsigned long long _T1;struct _handler_cons*_T2;int _T3;struct Cyc_Hashtable_Table*_T4;struct Cyc_List_List*_T5;void*_T6;void*_T7;struct Cyc_List_List**_T8;struct Cyc_List_List**_T9;const struct _CycFn*_TA;struct Cyc_List_List**_TB;struct Cyc_List_List*_TC;void*_TD;void*_TE;struct Cyc_Core_Not_found_exn_struct*_TF;char*_T10;char*_T11;long _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_List_List*_T15;
struct Cyc_List_List*cvars=Cyc_BansheeIf_cvars_in_constraint(c);
volatile long tabOk=0;
# 1013
_TL161: _T0= cvars;_T1= (unsigned long long)_T0;if(_T1)goto _TL15F;else{goto _TL160;}
_TL15F: tabOk= 0;{struct _handler_cons _T16;_T2= & _T16;_push_handler(_T2);{int _T17=0;_T3= setjmp(_T16.handler);if(!_T3)goto _TL162;_T17= 1;goto _TL163;_TL162: _TL163: if(_T17)goto _TL164;else{goto _TL166;}_TL166: _T4= 
# 1016
_check_null(Cyc_BansheeIf_cvarmap);_T5= cvars;_T6= _T5->hd;_T7= Cyc_Hashtable_lookup(_T4,_T6);{struct _tuple16*_T18=(struct _tuple16*)_T7;void*_T19;{struct _tuple16 _T1A=*_T18;_T8= & _T18->f1;_T19= (struct Cyc_List_List**)_T8;}{struct Cyc_List_List**constr=(struct Cyc_List_List**)_T19;
tabOk= 1;_T9= constr;_TA= & Cyc_BansheeIf_constraint_cmp__fn;_TB= constr;_TC= *_TB;_TD= c;
({__typeof__(Cyc_List_delete_cmp(_TA,_TC,_TD))_T1A=Cyc_List_delete_cmp(_TA,_TC,_TD);*_T9= _T1A;});}}_pop_handler();goto _TL165;_TL164: _TE= Cyc_Core_get_exn_thrown();{void*_T18=(void*)_TE;void*_T19;_TF= (struct Cyc_Core_Not_found_exn_struct*)_T18;_T10= _TF->tag;_T11= Cyc_Core_Not_found;if(_T10!=_T11)goto _TL167;_T12= tabOk;
# 1022
if(_T12)goto _TL169;else{goto _TL16B;}
_TL16B: _T13= _tag_fat("remove_constraint: Constraint refers to an undeclared Cvar",sizeof(char),59U);_T14= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T13,_T14);goto _TL16A;_TL169: _TL16A: goto _LL3;_TL167: _T19= _T18;{void*exn=_T19;_rethrow(exn);}_LL3:;}_TL165:;}}_T15= cvars;
# 1013
cvars= _T15->tl;goto _TL161;_TL160:;}
# 1029
void Cyc_BansheeIf_reset_local_cvar(void*cvar){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _handler_cons*_T2;int _T3;void*_T4;struct Cyc_List_List**_T5;struct Cyc_List_List**_T6;struct Cyc_List_List**_T7;struct Cyc_List_List*_T8;unsigned long long _T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_List_List*_TC;void*_TD;struct Cyc_Core_Not_found_exn_struct*_TE;char*_TF;char*_T10;struct Cyc_Hashtable_Table*_T11;void*_T12;struct _tuple16*_T13;void*_T14;
if(Cyc_BansheeIf_cvarmap==0)goto _TL16C;goto _TL16D;_TL16C: _T0= _tag_fat("cvarmap != 0",sizeof(char),13U);_T1= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_T0,_T1,1030U);_TL16D: {struct _handler_cons _T15;_T2= & _T15;_push_handler(_T2);{int _T16=0;_T3= setjmp(_T15.handler);if(!_T3)goto _TL16E;_T16= 1;goto _TL16F;_TL16E: _TL16F: if(_T16)goto _TL170;else{goto _TL172;}_TL172: _T4= Cyc_Hashtable_lookup(Cyc_BansheeIf_cvarmap,cvar);{
# 1032
struct _tuple16*_T17=(struct _tuple16*)_T4;void*_T18;{struct _tuple16 _T19=*_T17;_T5= & _T17->f1;_T18= (struct Cyc_List_List**)_T5;}{struct Cyc_List_List**constr=(struct Cyc_List_List**)_T18;_T6= constr;{
struct Cyc_List_List*l=*_T6;_T7= constr;
*_T7= 0;
_TL176: _T8= l;_T9= (unsigned long long)_T8;if(_T9)goto _TL174;else{goto _TL175;}
_TL174: _TA= l;_TB= _TA->hd;Cyc_BansheeIf_remove_constraint(_TB);_TC= l;
# 1035
l= _TC->tl;goto _TL176;_TL175:;}}}_pop_handler();goto _TL171;_TL170: _TD= Cyc_Core_get_exn_thrown();{void*_T17=(void*)_TD;void*_T18;_TE= (struct Cyc_Core_Not_found_exn_struct*)_T17;_TF= _TE->tag;_T10= Cyc_Core_Not_found;if(_TF!=_T10)goto _TL177;_T11= 
# 1039
_check_null(Cyc_BansheeIf_cvarmap);_T12= cvar;{struct _tuple16*_T19=_cycalloc(sizeof(struct _tuple16));_T19->f0= cvar;_T19->f1= 0;_T19->f2= 0U;_T13= (struct _tuple16*)_T19;}_T14= (void*)_T13;Cyc_Hashtable_insert(_T11,_T12,_T14);goto _LL3;_TL177: _T18= _T17;{void*exn=_T18;_rethrow(exn);}_LL3:;}_TL171:;}}}
# 1048
void Cyc_BansheeIf_register_toplevel_cvar(void*cvar){struct _fat_ptr _T0;struct _fat_ptr _T1;void*_T2;int*_T3;int _T4;void*_T5;void*_T6;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T7;void**_T8;void*_T9;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TA;void**_TB;struct _handler_cons*_TC;int _TD;void*_TE;enum Cyc_BansheeIf_CvarRecordState _TF;int _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;long _T13;void*_T14;struct Cyc_Core_Not_found_exn_struct*_T15;char*_T16;char*_T17;struct Cyc_Hashtable_Table*_T18;void*_T19;struct _tuple16*_T1A;void*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;
if(Cyc_BansheeIf_cvarmap==0)goto _TL179;goto _TL17A;_TL179: _T0= _tag_fat("cvarmap != 0",sizeof(char),13U);_T1= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_T0,_T1,1049U);_TL17A: {const char*_T1E;void*_T1F;int _T20;void*_T21;struct Cyc_Core_Opt*_T22;_T2= cvar;_T3= (int*)_T2;_T4= *_T3;if(_T4!=3)goto _TL17B;_T5= cvar;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T23=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T5;_T22= _T23->f1;_T6= cvar;_T7= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T6;_T8= & _T7->f2;_T21= (void**)_T8;_T20= _T23->f3;_T9= cvar;_TA= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T9;_TB= & _TA->f4;_T1F= (void**)_TB;_T1E= _T23->f5;}{struct Cyc_Core_Opt*ok=_T22;void**topt=(void**)_T21;int id=_T20;void**bv=(void**)_T1F;const char*name=_T1E;{struct _handler_cons _T23;_TC= & _T23;_push_handler(_TC);{int _T24=0;_TD= setjmp(_T23.handler);if(!_TD)goto _TL17D;_T24= 1;goto _TL17E;_TL17D: _TL17E: if(_T24)goto _TL17F;else{goto _TL181;}_TL181: _TE= Cyc_Hashtable_lookup(Cyc_BansheeIf_cvarmap,cvar);{
# 1053
struct _tuple16*_T25=(struct _tuple16*)_TE;enum Cyc_BansheeIf_CvarRecordState _T26;struct Cyc_List_List*_T27;void*_T28;{struct _tuple16 _T29=*_T25;_T28= _T29.f0;_T27= _T29.f1;_T26= _T29.f2;}{void*cv=_T28;struct Cyc_List_List*constr=_T27;enum Cyc_BansheeIf_CvarRecordState p=_T26;_TF= p;_T10= (int)_TF;
if(!_T10)goto _TL182;goto _TL183;_TL182: _T11= _tag_fat("p",sizeof(char),2U);_T12= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_T11,_T12,1054U);_TL183: _T13= Cyc_Flags_resolve;
if(!_T13)goto _TL184;
# 1063
Cyc_BansheeIf_reintroduce_cvar(cv);goto _TL185;_TL184: _TL185:
# 1065
 Cyc_BansheeIf_copy_cvar_fields(cv,cvar);}}_pop_handler();goto _TL180;_TL17F: _T14= Cyc_Core_get_exn_thrown();{void*_T25=(void*)_T14;void*_T26;_T15= (struct Cyc_Core_Not_found_exn_struct*)_T25;_T16= _T15->tag;_T17= Cyc_Core_Not_found;if(_T16!=_T17)goto _TL186;
# 1068
Cyc_BansheeIf_add_variable(cvar);_T18= 
# 1070
_check_null(Cyc_BansheeIf_cvarmap);_T19= cvar;{struct _tuple16*_T27=_cycalloc(sizeof(struct _tuple16));_T27->f0= cvar;_T27->f1= 0;_T27->f2= 1U;_T1A= (struct _tuple16*)_T27;}_T1B= (void*)_T1A;Cyc_Hashtable_insert(_T18,_T19,_T1B);goto _LL8;_TL186: _T26= _T25;{void*exn=_T26;_rethrow(exn);}_LL8:;}_TL180:;}}goto _LL0;}_TL17B: _T1C= 
# 1075
_tag_fat("expected cvar only",sizeof(char),19U);_T1D= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1C,_T1D);_LL0:;}}
# 1079
static void Cyc_BansheeIf_default_unconstrained_cvar(void*cv,struct _tuple16*entry,void*def){struct _tuple16*_T0;enum Cyc_BansheeIf_CvarRecordState _T1;int _T2;long _T3;void*_T4;int _T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct Cyc_Warn_Typ_Warn_Warg_struct _T7;struct _fat_ptr _T8;_T0= entry;_T1= _T0->f2;_T2= (int)_T1;
# 1082
if(_T2!=3)goto _TL188;_T3= 
Cyc_Tcutil_is_cvar_type(cv);if(!_T3)goto _TL18A;_T4= 
Cyc_BansheeIf_equality_constraint(cv,def);_T5= Cyc_BansheeIf_internal_add_constraint(_T4);if(_T5!=0)goto _TL18C;{struct Cyc_Warn_String_Warn_Warg_struct _T9;_T9.tag= 0;
({__typeof__(_tag_fat("Resolution failed while applying default to Cvar: ",sizeof(char),51U))_TA=_tag_fat("Resolution failed while applying default to Cvar: ",sizeof(char),51U);_T9.f1= _TA;});_T6= _T9;}{struct Cyc_Warn_String_Warn_Warg_struct _T9=_T6;{struct Cyc_Warn_Typ_Warn_Warg_struct _TA;_TA.tag= 2;_TA.f1= cv;_T7= _TA;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TA=_T7;void*_TB[2];_TB[0]= & _T9;_TB[1]= & _TA;_T8= _tag_fat(_TB,sizeof(void*),2);Cyc_Warn_err2(0U,_T8);}}goto _TL18D;_TL18C: _TL18D: goto _TL18B;_TL18A: _TL18B: goto _TL189;_TL188: _TL189:;}static void Cyc_BansheeIf_default_unconstrained_cvar(void*,struct _tuple16*,void*);static void Cyc_BansheeIf_default_unconstrained_cvar__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_BansheeIf_default_unconstrained_cvar(a0,(struct _tuple16*)a1,a2);}static const struct _CycFn Cyc_BansheeIf_default_unconstrained_cvar__fn={(void(*)(void))Cyc_BansheeIf_default_unconstrained_cvar__entry,(void(*)(void))Cyc_BansheeIf_default_unconstrained_cvar};
# 1088
void Cyc_BansheeIf_resolve_or_default(void*def){int _T0;const struct _CycFn*_T1;struct Cyc_Hashtable_Table*_T2;void*_T3;_T0= 
Cyc_BansheeIf_discharge_implications();if(!_T0)goto _TL18E;
return;_TL18E: _T1= & Cyc_BansheeIf_default_unconstrained_cvar__fn;_T2= 
_check_null(Cyc_BansheeIf_cvarmap);_T3= def;Cyc_Hashtable_iter_c(_T1,_T2,_T3);
Cyc_BansheeIf_discharge_implications();}struct _tuple18{void*f0;struct Cyc_List_List*f1;};
# 1098
void Cyc_BansheeIf_init_toplevel_cvars(struct Cyc_List_List*assoc){struct Cyc_List_List*_T0;unsigned long long _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Hashtable_Table*_T4;void*_T5;struct _tuple16*_T6;void*_T7;struct Cyc_List_List*_T8;
Cyc_BansheeIf_init_map();
_TL193: _T0= assoc;_T1= (unsigned long long)_T0;if(_T1)goto _TL191;else{goto _TL192;}
_TL191: _T2= assoc;_T3= _T2->hd;{struct _tuple18*_T9=(struct _tuple18*)_T3;struct Cyc_List_List*_TA;void*_TB;{struct _tuple18 _TC=*_T9;_TB= _TC.f0;_TA= _TC.f1;}{void*cvar=_TB;struct Cyc_List_List*lc=_TA;_T4= 
# 1104
_check_null(Cyc_BansheeIf_cvarmap);_T5= cvar;{struct _tuple16*_TC=_cycalloc(sizeof(struct _tuple16));_TC->f0= cvar;_TC->f1= lc;_TC->f2= 1U;_T6= (struct _tuple16*)_TC;}_T7= (void*)_T6;Cyc_Hashtable_insert(_T4,_T5,_T7);}}_T8= assoc;
# 1100
assoc= _T8->tl;goto _TL193;_TL192:;}
# 1108
int Cyc_BansheeIf_add_all_constraints(struct Cyc_List_List*g){struct Cyc_List_List*_T0;unsigned long long _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List*_T4;unsigned long long _T5;struct Cyc_List_List*_T6;void*_T7;int _T8;int _T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;int _TC;int _TD;
_TL197: _T0= g;_T1= (unsigned long long)_T0;if(_T1)goto _TL195;else{goto _TL196;}
_TL195: _T2= g;_T3= _T2->hd;{struct _tuple18*_TE=(struct _tuple18*)_T3;struct Cyc_List_List*_TF;{struct _tuple18 _T10=*_TE;_TF= _T10.f1;}{struct Cyc_List_List*c=_TF;
_TL19B: _T4= c;_T5= (unsigned long long)_T4;if(_T5)goto _TL199;else{goto _TL19A;}
_TL199: _T6= c;_T7= _T6->hd;_T8= Cyc_BansheeIf_internal_add_constraint(_T7);if(_T8!=0)goto _TL19C;_T9= - 1;
return _T9;_TL19C: _TA= c;
# 1111
c= _TA->tl;goto _TL19B;_TL19A:;}}_TB= g;
# 1109
g= _TB->tl;goto _TL197;_TL196: _TC= 
# 1115
Cyc_BansheeIf_discharge_implications();if(_TC!=0)goto _TL19E;_TD= - 1;
return _TD;_TL19E:
 return 0;}
# 1120
static void Cyc_BansheeIf_print_cvar(void*c){struct Cyc_String_pa_PrintArg_struct _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;{struct Cyc_String_pa_PrintArg_struct _T4;_T4.tag= 0;({__typeof__(Cyc_BansheeIf_cvar2string(c,0))_T5=Cyc_BansheeIf_cvar2string(c,0);_T4.f1= _T5;});_T0= _T4;}{struct Cyc_String_pa_PrintArg_struct _T4=_T0;void*_T5[1];_T5[0]= & _T4;_T1= Cyc_stderr;_T2= _tag_fat("%s",sizeof(char),3U);_T3= _tag_fat(_T5,sizeof(void*),1);Cyc_fprintf(_T1,_T2,_T3);}}
# 1122
static void Cyc_BansheeIf_print_cvarmapval(struct _tuple16*val){struct _tuple16*_T0;struct Cyc_List_List*_T1;unsigned long long _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;_T0= val;{
struct Cyc_List_List*l=_T0->f1;_TL1A3: _T1= l;_T2= (unsigned long long)_T1;if(_T2)goto _TL1A1;else{goto _TL1A2;}
_TL1A1:{struct Cyc_String_pa_PrintArg_struct _TA;_TA.tag= 0;_T4= l;_T5= _T4->hd;({__typeof__(Cyc_BansheeIf_constraint2string(_T5))_TB=Cyc_BansheeIf_constraint2string(_T5);_TA.f1= _TB;});_T3= _TA;}{struct Cyc_String_pa_PrintArg_struct _TA=_T3;void*_TB[1];_TB[0]= & _TA;_T6= Cyc_stderr;_T7= _tag_fat("%s, ",sizeof(char),5U);_T8= _tag_fat(_TB,sizeof(void*),1);Cyc_fprintf(_T6,_T7,_T8);}_T9= l;
# 1123
l= _T9->tl;goto _TL1A3;_TL1A2:;}}static void Cyc_BansheeIf_print_cvar(void*);static void Cyc_BansheeIf_print_cvar__entry(const struct _CycFn*self,void*a0){Cyc_BansheeIf_print_cvar(a0);}static const struct _CycFn Cyc_BansheeIf_print_cvar__fn={(void(*)(void))Cyc_BansheeIf_print_cvar__entry,(void(*)(void))Cyc_BansheeIf_print_cvar};static void Cyc_BansheeIf_print_cvarmapval(struct _tuple16*);static void Cyc_BansheeIf_print_cvarmapval__entry(const struct _CycFn*self,void*a0){Cyc_BansheeIf_print_cvarmapval((struct _tuple16*)a0);}static const struct _CycFn Cyc_BansheeIf_print_cvarmapval__fn={(void(*)(void))Cyc_BansheeIf_print_cvarmapval__entry,(void(*)(void))Cyc_BansheeIf_print_cvarmapval};
# 1127
static void Cyc_BansheeIf_dump_cvarmap (void){struct Cyc_Hashtable_Table*_T0;unsigned long long _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Hashtable_Table*_T4;const struct _CycFn*_T5;const struct _CycFn*_T6;_T0= Cyc_BansheeIf_cvarmap;_T1= (unsigned long long)_T0;
if(!_T1)goto _TL1A4;goto _TL1A5;_TL1A4: _T2= _tag_fat("cvarmap",sizeof(char),8U);_T3= _tag_fat("cyclone/library/compiler/bansheeif.cyc",sizeof(char),39U);Cyc___assert_fail(_T2,_T3,1128U);_TL1A5: _T4= Cyc_BansheeIf_cvarmap;_T5= & Cyc_BansheeIf_print_cvar__fn;_T6= & Cyc_BansheeIf_print_cvarmapval__fn;
Cyc_Hashtable_print_table_map(_T4,_T5,_T6);}
# 1132
static void Cyc_BansheeIf_flush_one_variable(void*cvar,struct _tuple16*val){struct _tuple16*_T0;struct Cyc_List_List*_T1;unsigned long long _T2;struct Cyc_List_List*_T3;void*_T4;int _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;_T0= val;{struct _tuple16 _TA=*_T0;_T9= _TA.f1;}{struct Cyc_List_List*l=_T9;
# 1135
_TL1A9: _T1= l;_T2= (unsigned long long)_T1;if(_T2)goto _TL1A7;else{goto _TL1A8;}
_TL1A7: _T3= l;_T4= _T3->hd;_T5= Cyc_BansheeIf_internal_add_constraint(_T4);if(_T5!=0)goto _TL1AA;_T6= 
_tag_fat("Inconsistent constraint graph while flushing",sizeof(char),45U);_T7= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T6,_T7);goto _TL1AB;_TL1AA: _TL1AB: _T8= l;
# 1135
l= _T8->tl;goto _TL1A9;_TL1A8:;}}static void Cyc_BansheeIf_flush_one_variable(void*,struct _tuple16*);static void Cyc_BansheeIf_flush_one_variable__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_BansheeIf_flush_one_variable(a0,(struct _tuple16*)a1);}static const struct _CycFn Cyc_BansheeIf_flush_one_variable__fn={(void(*)(void))Cyc_BansheeIf_flush_one_variable__entry,(void(*)(void))Cyc_BansheeIf_flush_one_variable};
# 1140
void Cyc_BansheeIf_flush_all_constraints (void){struct Cyc_Hashtable_Table*_T0;unsigned long long _T1;const struct _CycFn*_T2;struct Cyc_Hashtable_Table*_T3;_T0= Cyc_BansheeIf_cvarmap;_T1= (unsigned long long)_T0;
if(_T1)goto _TL1AC;else{goto _TL1AE;}
_TL1AE: return;_TL1AC: _T2= & Cyc_BansheeIf_flush_one_variable__fn;_T3= Cyc_BansheeIf_cvarmap;
Cyc_Hashtable_iter(_T2,_T3);
Cyc_BansheeIf_discharge_implications();}
# 1152
void Cyc_cycinf_test (void){struct Cyc_Core_Opt*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_String_pa_PrintArg_struct _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;long _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct Cyc_String_pa_PrintArg_struct _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc_String_pa_PrintArg_struct _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;
Cyc_BansheeIf_banshee_init();_T0= & Cyc_Kinds_ptrbko;_T1= (struct Cyc_Core_Opt*)_T0;{
void*t1=Cyc_Absyn_cvar_type(_T1);_T2= & Cyc_Kinds_ptrbko;_T3= (struct Cyc_Core_Opt*)_T2;{
void*t2=Cyc_Absyn_cvar_type(_T3);_T4= & Cyc_Kinds_ptrbko;_T5= (struct Cyc_Core_Opt*)_T4;{
void*t3=Cyc_Absyn_cvar_type(_T5);
# 1158
Cyc_BansheeIf_add_variable(t1);
Cyc_BansheeIf_add_variable(t2);
Cyc_BansheeIf_add_variable(t3);{
# 1162
void*fat=Cyc_Absyn_fatconst();
void*thin=Cyc_Absyn_thinconst();
# 1165
void*c1=Cyc_BansheeIf_equality_constraint(fat,t1);
void*c2=Cyc_BansheeIf_equality_constraint(thin,t1);
Cyc_BansheeIf_add_constraint(0U,c1);
Cyc_BansheeIf_add_constraint(0U,c2);
# 1178 "cyclone/library/compiler/bansheeif.cyc"
cycinf_print_graph(Cyc_stdout);{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t1))_T21=Cyc_Absynpp_typ2string(t1);_T20.f1= _T21;});_T6= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_T6;void*_T21[1];_T21[0]= & _T20;_T7= _tag_fat("Type t1 prior to resolution :: %s\n",sizeof(char),35U);_T8= _tag_fat(_T21,sizeof(void*),1);Cyc_printf(_T7,_T8);}{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t2))_T21=Cyc_Absynpp_typ2string(t2);_T20.f1= _T21;});_T9= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_T9;void*_T21[1];_T21[0]= & _T20;_TA= _tag_fat("Type t2 prior to resolution :: %s\n",sizeof(char),35U);_TB= _tag_fat(_T21,sizeof(void*),1);Cyc_printf(_TA,_TB);}{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t3))_T21=Cyc_Absynpp_typ2string(t3);_T20.f1= _T21;});_TC= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_TC;void*_T21[1];_T21[0]= & _T20;_TD= _tag_fat("Type t3 prior to resolution :: %s\n",sizeof(char),35U);_TE= _tag_fat(_T21,sizeof(void*),1);Cyc_printf(_TD,_TE);}
# 1183
Cyc_BansheeIf_resolve(t1);_TF= 
Cyc_BansheeIf_resolve(t2);if(!_TF)goto _TL1AF;_T10= 
_tag_fat("resolve of t2 returned true!\n",sizeof(char),30U);_T11= _tag_fat(0U,sizeof(void*),0);Cyc_printf(_T10,_T11);goto _TL1B0;
# 1187
_TL1AF: _T12= _tag_fat("resolve of t2 returned false!\n",sizeof(char),31U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_printf(_T12,_T13);_TL1B0:{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;
# 1189
({__typeof__(Cyc_Absynpp_typ2string(t1))_T21=Cyc_Absynpp_typ2string(t1);_T20.f1= _T21;});_T14= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_T14;void*_T21[1];_T21[0]= & _T20;_T15= _tag_fat("Type t1 after resolution :: %s\n",sizeof(char),32U);_T16= _tag_fat(_T21,sizeof(void*),1);Cyc_printf(_T15,_T16);}{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t2))_T21=Cyc_Absynpp_typ2string(t2);_T20.f1= _T21;});_T17= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_T17;void*_T21[1];_T21[0]= & _T20;_T18= _tag_fat("Type t2 after resolution :: %s\n",sizeof(char),32U);_T19= _tag_fat(_T21,sizeof(void*),1);Cyc_printf(_T18,_T19);}{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t3))_T21=Cyc_Absynpp_typ2string(t3);_T20.f1= _T21;});_T1A= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_T1A;void*_T21[1];_T21[0]= & _T20;_T1B= _tag_fat("Type t3 after resolution :: %s\n",sizeof(char),32U);_T1C= _tag_fat(_T21,sizeof(void*),1);Cyc_printf(_T1B,_T1C);}
# 1193
Cyc_BansheeIf_discharge_implications();
# 1195
Cyc_BansheeIf_resolve(t3);{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t3))_T21=Cyc_Absynpp_typ2string(t3);_T20.f1= _T21;});_T1D= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_T1D;void*_T21[1];_T21[0]= & _T20;_T1E= _tag_fat("Type t3 after discharge:: %s\n",sizeof(char),30U);_T1F= _tag_fat(_T21,sizeof(void*),1);Cyc_printf(_T1E,_T1F);}
cycinf_print_graph(Cyc_stdout);
Cyc_Warn_flush_warnings();}}}}}
