#include <cyc_include.h>
 extern char Cyc_Core_Impossible[11U];struct Cyc_Core_Impossible_exn_struct{char*tag;struct _fat_ptr f1;};
# 183 "./cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 87
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 222
extern int Cyc_vfprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 230
extern struct _fat_ptr Cyc_vrprintf(struct _RegionHandle*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 173
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 53
extern int Cyc_strncmp(struct _fat_ptr,struct _fat_ptr,size_t);
# 64
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);
# 66
extern struct _fat_ptr Cyc_strconcat_l(struct Cyc_List_List*);
# 112
extern struct _fat_ptr Cyc_substring(struct _fat_ptr,size_t,size_t);
# 28 "./cyclone/library/std/position.h"
extern void Cyc_Position_reset_position(struct _fat_ptr);
# 38
extern struct _fat_ptr Cyc_Position_string_of_segment(unsigned);struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Vardecl;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 221 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 228
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};
# 85 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 88
struct _fat_ptr Cyc_Absynpp_kind2string(struct Cyc_Absyn_Kind*);
struct _fat_ptr Cyc_Absynpp_attribute2string(void*);
struct _fat_ptr Cyc_Absynpp_kindbound2string(void*);
# 92
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
struct _fat_ptr Cyc_Absynpp_stmt2string(struct Cyc_Absyn_Stmt*);
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple0*);
# 100
struct _fat_ptr Cyc_Absynpp_tvar2string(struct Cyc_Absyn_Tvar*);
# 30 "./cyclone/library/std/execinfo.h"
void Cyc_Execinfo_print_stacktrace (void);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 145
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 308
extern int Cyc_vfprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 320
extern struct _fat_ptr Cyc_vrprintf(struct _RegionHandle*,struct _fat_ptr,struct _fat_ptr);
# 29 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_Severity{Cyc_Warn_Warning =0U,Cyc_Warn_Error =1U};
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};struct Cyc_Warn_Diagnostic{enum Cyc_Warn_Severity severity;unsigned loc;struct _fat_ptr msg;struct _fat_ptr name;struct _fat_ptr note;_Bool printed;};struct Cyc_Warn_Context;
# 120
extern int Cyc_Warn_print_warnings;
# 122
extern int Cyc_Warn_max_errors;
# 131
enum Cyc_Warn_VarKind{Cyc_Warn_EvarName =0U,Cyc_Warn_TvarName =1U,Cyc_Warn_LogicVarName =2U,Cyc_Warn_AllocName =3U,Cyc_Warn_AllocIdName =4U};
# 147
void Cyc_Warn_flush_context(struct Cyc_Warn_Context*);
# 155
void Cyc_Warn_verror(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple0*f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_TypOpt_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Warn_Stmt_Warn_Warg_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Warn_Aggrdecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Warn_Tvar_Warn_Warg_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Warn_KindBound_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Kind_Warn_Warg_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Warn_Attribute_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Vardecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Warn_Int_Warn_Warg_struct{int tag;int f1;};
# 196
void Cyc_Warn_verror2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);
# 33 "cyclone/library/compiler/warn.cyc"
int Cyc_Warn_print_warnings=1;
static int Cyc_Warn_pr(struct _fat_ptr fmt,struct _fat_ptr ap){int _T0;int _T1;_T0= Cyc_Warn_print_warnings;
# 37
if(!_T0)goto _TL0;_T1= 
Cyc_vfprintf(Cyc_stderr,fmt,ap);return _T1;
# 40
_TL0: return 0;}
# 43
static void Cyc_Warn_ice(struct _fat_ptr msg){struct Cyc_String_pa_PrintArg_struct _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;{struct Cyc_String_pa_PrintArg_struct _T3;_T3.tag= 0;
_T3.f1= msg;_T0= _T3;}{struct Cyc_String_pa_PrintArg_struct _T3=_T0;void*_T4[1];_T4[0]= & _T3;_T1= _tag_fat("Internal Compiler Error: %s\n",sizeof(char),29U);_T2= _tag_fat(_T4,sizeof(void*),1);Cyc_Warn_pr(_T1,_T2);}
Cyc_Execinfo_print_stacktrace();}struct Cyc_Warn_Names{struct Cyc_List_List*vars;};struct Cyc_Warn_Context{struct Cyc_List_List*diagnostics;unsigned num_errors;_Bool echo;struct Cyc_Warn_Names*last_names;};
# 80
static struct Cyc_Warn_Context*Cyc_Warn_current=0;
# 82
struct Cyc_Warn_Context*Cyc_Warn_new_context(_Bool echo){struct Cyc_Warn_Context*_T0;{struct Cyc_Warn_Context*_T1=_cycalloc(sizeof(struct Cyc_Warn_Context));
_T1->diagnostics= 0;_T1->num_errors= 0U;_T1->echo= echo;_T1->last_names= 0;_T0= (struct Cyc_Warn_Context*)_T1;}return _T0;}
# 86
static struct Cyc_Warn_Context*Cyc_Warn_get_current (void){_Bool _T0;struct Cyc_Warn_Context*_T1;
if(Cyc_Warn_current!=0)goto _TL2;_T0= (_Bool)1;
Cyc_Warn_current= Cyc_Warn_new_context(_T0);goto _TL3;_TL2: _TL3: _T1= Cyc_Warn_current;
return _T1;}
# 92
struct Cyc_Warn_Context*Cyc_Warn_current_context (void){struct Cyc_Warn_Context*_T0;_T0= Cyc_Warn_get_current();return _T0;}
# 94
struct Cyc_Warn_Context*Cyc_Warn_set_context(struct Cyc_Warn_Context*ctxt){struct Cyc_Warn_Context*_T0;
struct Cyc_Warn_Context*old=Cyc_Warn_current;
Cyc_Warn_current= ctxt;_T0= old;
return _T0;}
# 100
struct Cyc_List_List*Cyc_Warn_diagnostics(struct Cyc_Warn_Context*ctxt){struct Cyc_Warn_Context*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;_T0= ctxt;_T1= _T0->diagnostics;_T2= Cyc_List_rev(_T1);return _T2;}
# 102
unsigned Cyc_Warn_num_errors(struct Cyc_Warn_Context*ctxt){struct Cyc_Warn_Context*_T0;unsigned _T1;_T0= ctxt;_T1= _T0->num_errors;return _T1;}
# 105
static _Bool Cyc_Warn_error_p (void){int _T0;struct Cyc_Warn_Context*_T1;unsigned _T2;_Bool _T3;if(Cyc_Warn_current==0)goto _TL4;_T1= Cyc_Warn_current;_T2= _T1->num_errors;_T0= _T2 > 0U;goto _TL5;_TL4: _T0= 0;_TL5: _T3= (_Bool)_T0;return _T3;}
# 110
static const char Cyc_Warn_mark_start='\001';
static const char Cyc_Warn_mark_end='\002';
# 113
struct _fat_ptr Cyc_Warn_var_mark(enum Cyc_Warn_VarKind kind,uintptr_t key){struct _fat_ptr _T0;struct Cyc_Int_pa_PrintArg_struct _T1;char _T2;struct Cyc_Int_pa_PrintArg_struct _T3;enum Cyc_Warn_VarKind _T4;int _T5;int _T6;char _T7;struct Cyc_Int_pa_PrintArg_struct _T8;uintptr_t _T9;struct Cyc_Int_pa_PrintArg_struct _TA;char _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;{struct Cyc_Int_pa_PrintArg_struct _TE;_TE.tag= 1;_T2= Cyc_Warn_mark_start;
_TE.f1= (int)_T2;_T1= _TE;}{struct Cyc_Int_pa_PrintArg_struct _TE=_T1;{struct Cyc_Int_pa_PrintArg_struct _TF;_TF.tag= 1;_T4= kind;_T5= (int)_T4;_T6= 97 + _T5;_T7= (char)_T6;_TF.f1= (int)_T7;_T3= _TF;}{struct Cyc_Int_pa_PrintArg_struct _TF=_T3;{struct Cyc_Int_pa_PrintArg_struct _T10;_T10.tag= 1;_T9= key;_T10.f1= (unsigned)_T9;_T8= _T10;}{struct Cyc_Int_pa_PrintArg_struct _T10=_T8;{struct Cyc_Int_pa_PrintArg_struct _T11;_T11.tag= 1;_TB= Cyc_Warn_mark_end;_T11.f1= (int)_TB;_TA= _T11;}{struct Cyc_Int_pa_PrintArg_struct _T11=_TA;void*_T12[4];_T12[0]= & _TE;_T12[1]= & _TF;_T12[2]= & _T10;_T12[3]= & _T11;_TC= _tag_fat("%c%c%u%c",sizeof(char),9U);_TD= _tag_fat(_T12,sizeof(void*),4);_T0= Cyc_aprintf(_TC,_TD);}}}}return _T0;}struct _tuple13{char f0;uintptr_t f1;int f2;};struct _tuple13;
# 120
static struct _fat_ptr Cyc_Warn_number_marks(struct Cyc_Warn_Names*names,struct _fat_ptr text){struct _fat_ptr _T0;unsigned char*_T1;const char*_T2;const char*_T3;size_t _T4;char _T5;int _T6;char _T7;int _T8;size_t _T9;size_t _TA;size_t _TB;size_t _TC;size_t _TD;size_t _TE;struct _fat_ptr _TF;unsigned char*_T10;const char*_T11;size_t _T12;char _T13;int _T14;char _T15;int _T16;struct _fat_ptr _T17;unsigned char*_T18;const char*_T19;size_t _T1A;size_t _T1B;size_t _T1C;size_t _T1D;size_t _T1E;uintptr_t _T1F;uintptr_t _T20;uintptr_t _T21;struct _fat_ptr _T22;unsigned char*_T23;const char*_T24;size_t _T25;char _T26;int _T27;int _T28;uintptr_t _T29;uintptr_t _T2A;struct Cyc_Warn_Names*_T2B;struct Cyc_List_List*_T2C;void*_T2D;char _T2E;int _T2F;char _T30;int _T31;struct Cyc_List_List*_T32;struct Cyc_Warn_Names*_T33;struct Cyc_List_List*_T34;struct _tuple13*_T35;struct Cyc_Warn_Names*_T36;struct Cyc_List_List*_T37;struct _fat_ptr*_T38;struct _fat_ptr _T39;size_t _T3A;int _T3B;size_t _T3C;size_t _T3D;struct _fat_ptr _T3E;struct Cyc_List_List*_T3F;struct _fat_ptr*_T40;struct _fat_ptr _T41;struct Cyc_Int_pa_PrintArg_struct _T42;struct _fat_ptr _T43;struct _fat_ptr _T44;size_t _T45;size_t _T46;size_t _T47;size_t _T48;struct _fat_ptr _T49;struct Cyc_List_List*_T4A;struct _fat_ptr*_T4B;struct _fat_ptr _T4C;size_t _T4D;int _T4E;size_t _T4F;size_t _T50;struct _fat_ptr _T51;struct Cyc_List_List*_T52;struct _fat_ptr _T53;
size_t len=Cyc_strlen(text);
struct Cyc_List_List*parts=0;
size_t start=(size_t)0U;{
size_t i=(size_t)0U;_TL9: if(i < len)goto _TL7;else{goto _TL8;}
_TL7: _T0= text;_T1= _T0.curr;_T2= (const char*)_T1;_T3= _check_null(_T2);_T4= i;_T5= _T3[_T4];_T6= (int)_T5;_T7= Cyc_Warn_mark_start;_T8= (int)_T7;if(_T6!=_T8)goto _TLC;else{goto _TLD;}_TLD: _T9= i;_TA= (size_t)1;_TB= _T9 + _TA;_TC= len;if(_TB >= _TC)goto _TLC;else{goto _TLA;}
_TLC: goto _TL6;_TLA: _TD= i;_TE= (size_t)2;{
size_t j=_TD + _TE;
_TLE: if(j < len)goto _TL11;else{goto _TL10;}_TL11: _TF= text;_T10= _TF.curr;_T11= (const char*)_T10;_T12= j;_T13= _T11[_T12];_T14= (int)_T13;_T15= Cyc_Warn_mark_end;_T16= (int)_T15;if(_T14!=_T16)goto _TLF;else{goto _TL10;}
_TLF: j= j + 1;goto _TLE;_TL10:
 if(j < len)goto _TL12;goto _TL8;_TL12: _T17= text;_T18= _T17.curr;_T19= (const char*)_T18;_T1A= i;_T1B= (size_t)1;_T1C= _T1A + _T1B;{
# 132
char kind=_T19[_T1C];
uintptr_t key=(uintptr_t)0U;_T1D= i;_T1E= (size_t)2;{
size_t k=_T1D + _T1E;_TL17: if(k < j)goto _TL15;else{goto _TL16;}
_TL15: _T1F= key;_T20= (uintptr_t)10;_T21= _T1F * _T20;_T22= text;_T23= _T22.curr;_T24= (const char*)_T23;_T25= k;_T26= _T24[_T25];_T27= (int)_T26;_T28= _T27 - 48;_T29= (uintptr_t)_T28;key= _T21 + _T29;
# 134
k= k + 1;goto _TL17;_TL16:;}_T2A= key;{
# 136
int number=(int)_T2A;
if(names==0)goto _TL18;
number= 0;{
int last=0;_T2B= names;{
struct Cyc_List_List*vs=_T2B->vars;_TL1D: if(vs!=0)goto _TL1B;else{goto _TL1C;}
_TL1B: _T2C= vs;_T2D= _T2C->hd;{struct _tuple13*_T54=(struct _tuple13*)_T2D;int _T55;uintptr_t _T56;char _T57;{struct _tuple13 _T58=*_T54;_T57= _T58.f0;_T56= _T58.f1;_T55= _T58.f2;}{char kind2=_T57;uintptr_t key2=_T56;int number2=_T55;_T2E= kind2;_T2F= (int)_T2E;_T30= kind;_T31= (int)_T30;
if(_T2F==_T31)goto _TL1E;goto _TL1A;_TL1E:
# 144
 if(key2!=key)goto _TL20;
number= number2;goto _TL21;_TL20: _TL21:
 if(number2 <= last)goto _TL22;
last= number2;goto _TL23;_TL22: _TL23:;}}_TL1A: _T32= vs;
# 140
vs= _T32->tl;goto _TL1D;_TL1C:;}
# 149
if(number!=0)goto _TL24;
number= last + 1;_T33= names;{struct Cyc_List_List*_T54=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_T55=_cycalloc(sizeof(struct _tuple13));
_T55->f0= kind;_T55->f1= key;_T55->f2= number;_T35= (struct _tuple13*)_T55;}_T54->hd= _T35;_T36= names;_T54->tl= _T36->vars;_T34= (struct Cyc_List_List*)_T54;}_T33->vars= _T34;goto _TL25;_TL24: _TL25:;}goto _TL19;_TL18: _TL19:{struct Cyc_List_List*_T54=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T55=_cycalloc(sizeof(struct _fat_ptr));_T39= text;_T3A= start;_T3B= (int)_T3A;_T3C= (size_t)_T3B;_T3D= i - start;_T3E= 
# 154
Cyc_substring(_T39,_T3C,_T3D);*_T55= _T3E;_T38= (struct _fat_ptr*)_T55;}_T54->hd= _T38;_T54->tl= parts;_T37= (struct Cyc_List_List*)_T54;}parts= _T37;{struct Cyc_List_List*_T54=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T55=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T56;_T56.tag= 1;
_T56.f1= number;_T42= _T56;}{struct Cyc_Int_pa_PrintArg_struct _T56=_T42;void*_T57[1];_T57[0]= & _T56;_T43= _tag_fat("%d",sizeof(char),3U);_T44= _tag_fat(_T57,sizeof(void*),1);_T41= Cyc_aprintf(_T43,_T44);}*_T55= _T41;_T40= (struct _fat_ptr*)_T55;}_T54->hd= _T40;_T54->tl= parts;_T3F= (struct Cyc_List_List*)_T54;}parts= _T3F;_T45= j;_T46= (size_t)1;
start= _T45 + _T46;
i= j;}}}_TL6:
# 124
 i= i + 1;goto _TL9;_TL8:;}_T47= start;_T48= (size_t)0;
# 159
if(_T47!=_T48)goto _TL26;_T49= text;
return _T49;_TL26:{struct Cyc_List_List*_T54=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T55=_cycalloc(sizeof(struct _fat_ptr));_T4C= text;_T4D= start;_T4E= (int)_T4D;_T4F= (size_t)_T4E;_T50= len - start;_T51= 
Cyc_substring(_T4C,_T4F,_T50);*_T55= _T51;_T4B= (struct _fat_ptr*)_T55;}_T54->hd= _T4B;_T54->tl= parts;_T4A= (struct Cyc_List_List*)_T54;}parts= _T4A;_T52= 
Cyc_List_imp_rev(parts);_T53= Cyc_strconcat_l(_T52);return _T53;}
# 165
struct _fat_ptr Cyc_Warn_unmark(struct _fat_ptr text){struct _fat_ptr _T0;_T0= Cyc_Warn_number_marks(0,text);return _T0;}struct Cyc_Warn_WarningInfo;static char _TmpG0[11U]="null-check";static char _TmpG1[16U]="all-null-checks";static char _TmpG2[13U]="bounds-check";static char _TmpG3[14U]="out-of-bounds";static char _TmpG4[14U]="implicit-cast";static char _TmpG5[14U]="size-mismatch";static char _TmpG6[15U]="alias-coercion";static char _TmpG7[9U]="override";static char _TmpG8[11U]="alias-free";static char _TmpG9[12U]="lose-unique";static char _TmpGA[13U]="return-value";static char _TmpGB[9U]="fallthru";static char _TmpGC[12U]="shift-count";static char _TmpGD[11U]="deprecated";static char _TmpGE[8U]="ignored";static char _TmpGF[11U]="specifiers";static char _TmpG10[14U]="storage-class";static char _TmpG11[9U]="extern-c";static char _TmpG12[12U]="main-return";static char _TmpG13[14U]="type-variable";static char _TmpG14[13U]="union-member";static char _TmpG15[7U]="export";static char _TmpG16[7U]="pragma";static char _TmpG17[16U]="abstract-struct";static char _TmpG18[15U]="assign-in-test";static char _TmpG19[15U]="function-deref";static char _TmpG1A[9U]="zeroterm";static char _TmpG1B[10U]="lose-size";static char _TmpG1C[8U]="pattern";static char _TmpG1D[15U]="not-exhaustive";static char _TmpG1E[6U]="aqual";static char _TmpG1F[12U]="array-bound";static char _TmpG20[9U]="bitfield";static char _TmpG21[10U]="qualifier";static char _TmpG22[10U]="c-include";static char _TmpG23[7U]="assert";static char _TmpG24[9U]="internal";struct Cyc_Warn_WarningInfo{struct _fat_ptr name;_Bool on;_Bool error;};
# 167
static struct Cyc_Warn_WarningInfo Cyc_Warn_infos[37U]={{{(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 11U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 16U},(_Bool)0,(_Bool)0},{{(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 13U},(_Bool)0,(_Bool)0},{{(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 14U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 14U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 14U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG6,(unsigned char*)_TmpG6,(unsigned char*)_TmpG6 + 15U},(_Bool)0,(_Bool)0},{{(unsigned char*)_TmpG7,(unsigned char*)_TmpG7,(unsigned char*)_TmpG7 + 9U},(_Bool)0,(_Bool)0},{{(unsigned char*)_TmpG8,(unsigned char*)_TmpG8,(unsigned char*)_TmpG8 + 11U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG9,(unsigned char*)_TmpG9,(unsigned char*)_TmpG9 + 12U},(_Bool)0,(_Bool)0},{{(unsigned char*)_TmpGA,(unsigned char*)_TmpGA,(unsigned char*)_TmpGA + 13U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpGB,(unsigned char*)_TmpGB,(unsigned char*)_TmpGB + 9U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpGC,(unsigned char*)_TmpGC,(unsigned char*)_TmpGC + 12U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpGD,(unsigned char*)_TmpGD,(unsigned char*)_TmpGD + 11U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpGE,(unsigned char*)_TmpGE,(unsigned char*)_TmpGE + 8U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpGF,(unsigned char*)_TmpGF,(unsigned char*)_TmpGF + 11U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG10,(unsigned char*)_TmpG10,(unsigned char*)_TmpG10 + 14U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG11,(unsigned char*)_TmpG11,(unsigned char*)_TmpG11 + 9U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG12,(unsigned char*)_TmpG12,(unsigned char*)_TmpG12 + 12U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG13,(unsigned char*)_TmpG13,(unsigned char*)_TmpG13 + 14U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG14,(unsigned char*)_TmpG14,(unsigned char*)_TmpG14 + 13U},(_Bool)0,(_Bool)0},{{(unsigned char*)_TmpG15,(unsigned char*)_TmpG15,(unsigned char*)_TmpG15 + 7U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG16,(unsigned char*)_TmpG16,(unsigned char*)_TmpG16 + 7U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG17,(unsigned char*)_TmpG17,(unsigned char*)_TmpG17 + 16U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG18,(unsigned char*)_TmpG18,(unsigned char*)_TmpG18 + 15U},(_Bool)0,(_Bool)0},{{(unsigned char*)_TmpG19,(unsigned char*)_TmpG19,(unsigned char*)_TmpG19 + 15U},(_Bool)0,(_Bool)0},{{(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A + 9U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B + 10U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C + 8U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D + 15U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E + 6U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F + 12U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG20,(unsigned char*)_TmpG20,(unsigned char*)_TmpG20 + 9U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG21,(unsigned char*)_TmpG21,(unsigned char*)_TmpG21 + 10U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG22,(unsigned char*)_TmpG22,(unsigned char*)_TmpG22 + 10U},(_Bool)1,(_Bool)0},{{(unsigned char*)_TmpG23,(unsigned char*)_TmpG23,(unsigned char*)_TmpG23 + 7U},(_Bool)0,(_Bool)0},{{(unsigned char*)_TmpG24,(unsigned char*)_TmpG24,(unsigned char*)_TmpG24 + 9U},(_Bool)1,(_Bool)0}};
# 177
_Bool Cyc_Warn_enabled(enum Cyc_Warn_WarningName w){struct Cyc_Warn_WarningInfo*_T0;enum Cyc_Warn_WarningName _T1;size_t _T2;char*_T3;struct Cyc_Warn_WarningInfo*_T4;struct Cyc_Warn_WarningInfo _T5;_Bool _T6;_T0= Cyc_Warn_infos;_T1= w;_T2= (size_t)_T1;_T3= _check_known_subscript_notnull(_T0,37U,sizeof(struct Cyc_Warn_WarningInfo),_T2);_T4= (struct Cyc_Warn_WarningInfo*)_T3;_T5= *_T4;_T6= _T5.on;return _T6;}
# 179
_Bool Cyc_Warn_set_flag(struct _fat_ptr flag){struct _fat_ptr _T0;struct _fat_ptr _T1;size_t _T2;int _T3;struct _fat_ptr _T4;ptrdiff_t _T5;int _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;int _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;int _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;int _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;size_t _T12;int _T13;struct _fat_ptr _T14;ptrdiff_t _T15;_Bool _T16;struct _fat_ptr _T17;struct Cyc_Warn_WarningInfo*_T18;int _T19;size_t _T1A;struct Cyc_Warn_WarningInfo _T1B;struct _fat_ptr _T1C;int _T1D;_Bool _T1E;struct Cyc_Warn_WarningInfo*_T1F;int _T20;size_t _T21;struct Cyc_Warn_WarningInfo*_T22;int _T23;size_t _T24;_Bool _T25;
_Bool on=(_Bool)1;
_Bool error=(_Bool)0;_T0= flag;_T1= 
_tag_fat("no-",sizeof(char),4U);_T2= (size_t)3U;_T3= Cyc_strncmp(_T0,_T1,_T2);if(_T3!=0)goto _TL28;
on= (_Bool)0;_T4= flag;_T5= (ptrdiff_t)3;
flag= _fat_ptr_plus(_T4,sizeof(char),_T5);goto _TL29;_TL28: _TL29: _T7= flag;_T8= 
# 186
_tag_fat("all",sizeof(char),4U);_T9= Cyc_strcmp(_T7,_T8);if(_T9!=0)goto _TL2A;_T6= 1;goto _TL2B;_TL2A: _TA= flag;_TB= _tag_fat("error",sizeof(char),6U);_TC= Cyc_strcmp(_TA,_TB);_T6= _TC==0;_TL2B: {_Bool all=(_Bool)_T6;_TD= flag;_TE= 
_tag_fat("error",sizeof(char),6U);_TF= Cyc_strcmp(_TD,_TE);if(_TF!=0)goto _TL2C;
error= (_Bool)1;goto _TL2D;
_TL2C: _T10= flag;_T11= _tag_fat("error=",sizeof(char),7U);_T12= (size_t)6U;_T13= Cyc_strncmp(_T10,_T11,_T12);if(_T13!=0)goto _TL2E;
error= (_Bool)1;_T14= flag;_T15= (ptrdiff_t)6;
flag= _fat_ptr_plus(_T14,sizeof(char),_T15);goto _TL2F;_TL2E: _TL2F: _TL2D: {
# 193
_Bool found=(_Bool)0;{
int i=0;_TL33: if(i < 37)goto _TL31;else{goto _TL32;}
_TL31: _T16= all;if(_T16)goto _TL34;else{goto _TL36;}_TL36: _T17= flag;_T18= Cyc_Warn_infos;_T19= i;_T1A= (size_t)_T19;_T1B= _T18[_T1A];_T1C= _T1B.name;_T1D= Cyc_strcmp(_T17,_T1C);if(_T1D==0)goto _TL34;goto _TL30;_TL34:
# 197
 found= (_Bool)1;_T1E= error;
if(!_T1E)goto _TL37;_T1F= Cyc_Warn_infos;_T20= i;_T21= (size_t)_T20;
_T1F[_T21].error= on;goto _TL38;
# 201
_TL37: _T22= Cyc_Warn_infos;_T23= i;_T24= (size_t)_T23;_T22[_T24].on= on;_TL38: _TL30:
# 194
 i= i + 1;goto _TL33;_TL32:;}_T25= found;
# 203
return _T25;}}}
# 206
static void Cyc_Warn_add_error(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr,struct _fat_ptr,struct Cyc_Warn_Names*);
# 211
static void Cyc_Warn_add_warning(struct Cyc_Warn_Context*ctxt,enum Cyc_Warn_WarningName w,unsigned loc,struct _fat_ptr msg,struct Cyc_Warn_Names*names){int _T0;struct Cyc_Warn_WarningInfo*_T1;enum Cyc_Warn_WarningName _T2;size_t _T3;char*_T4;struct Cyc_Warn_WarningInfo*_T5;struct Cyc_Warn_WarningInfo _T6;_Bool _T7;struct Cyc_Warn_Context*_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Warn_Diagnostic*_TB;unsigned _TC;unsigned _TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_Warn_Diagnostic*_T10;struct _fat_ptr _T11;struct Cyc_Warn_WarningInfo*_T12;enum Cyc_Warn_WarningName _T13;size_t _T14;struct Cyc_Warn_WarningInfo _T15;struct _fat_ptr _T16;int _T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_Warn_Diagnostic*_T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;int _T1D;struct Cyc_List_List*_T1E;struct Cyc_Warn_WarningInfo*_T1F;enum Cyc_Warn_WarningName _T20;size_t _T21;struct Cyc_Warn_WarningInfo _T22;_Bool _T23;struct Cyc_Warn_Context*_T24;unsigned _T25;struct _fat_ptr _T26;struct Cyc_Warn_WarningInfo*_T27;enum Cyc_Warn_WarningName _T28;size_t _T29;struct Cyc_Warn_WarningInfo _T2A;struct _fat_ptr _T2B;struct Cyc_Warn_Names*_T2C;struct Cyc_Warn_Context*_T2D;struct Cyc_Warn_Context*_T2E;struct Cyc_List_List*_T2F;struct Cyc_Warn_Diagnostic*_T30;struct Cyc_Warn_WarningInfo*_T31;enum Cyc_Warn_WarningName _T32;size_t _T33;struct Cyc_Warn_WarningInfo _T34;struct Cyc_Warn_Context*_T35;
# 213
msg= Cyc_Warn_number_marks(names,msg);_T0= Cyc_Warn_print_warnings;
if(_T0)goto _TL3C;else{goto _TL3B;}_TL3C: _T1= Cyc_Warn_infos;_T2= w;_T3= (size_t)_T2;_T4= _check_known_subscript_notnull(_T1,37U,sizeof(struct Cyc_Warn_WarningInfo),_T3);_T5= (struct Cyc_Warn_WarningInfo*)_T4;_T6= *_T5;_T7= _T6.on;if(_T7)goto _TL39;else{goto _TL3B;}
_TL3B: return;_TL39: _T8= ctxt;{
struct Cyc_List_List*ds=_T8->diagnostics;_TL40: if(ds!=0)goto _TL3E;else{goto _TL3F;}
_TL3E: _T9= ds;_TA= _T9->hd;_TB= (struct Cyc_Warn_Diagnostic*)_TA;_TC= _TB->loc;_TD= loc;if(_TC!=_TD)goto _TL41;_TE= ds;_TF= _TE->hd;_T10= (struct Cyc_Warn_Diagnostic*)_TF;_T11= _T10->name;_T12= Cyc_Warn_infos;_T13= w;_T14= (size_t)_T13;_T15= _T12[_T14];_T16= _T15.name;_T17= Cyc_strcmp(_T11,_T16);if(_T17!=0)goto _TL41;_T18= ds;_T19= _T18->hd;_T1A= (struct Cyc_Warn_Diagnostic*)_T19;_T1B= _T1A->msg;_T1C= msg;_T1D= 
Cyc_strcmp(_T1B,_T1C);
# 217
if(_T1D!=0)goto _TL41;
# 219
return;_TL41: _T1E= ds;
# 216
ds= _T1E->tl;goto _TL40;_TL3F:;}_T1F= Cyc_Warn_infos;_T20= w;_T21= (size_t)_T20;_T22= _T1F[_T21];_T23= _T22.error;
# 220
if(!_T23)goto _TL43;_T24= ctxt;_T25= loc;_T26= msg;_T27= Cyc_Warn_infos;_T28= w;_T29= (size_t)_T28;_T2A= _T27[_T29];_T2B= _T2A.name;_T2C= names;
Cyc_Warn_add_error(_T24,_T25,_T26,_T2B,_T2C);
return;_TL43: _T2D= ctxt;
# 224
_T2D->last_names= names;_T2E= ctxt;{struct Cyc_List_List*_T36=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Warn_Diagnostic*_T37=_cycalloc(sizeof(struct Cyc_Warn_Diagnostic));
# 226
_T37->severity= 0U;_T37->loc= loc;_T37->msg= msg;_T31= Cyc_Warn_infos;_T32= w;_T33= (size_t)_T32;_T34= _T31[_T33];_T37->name= _T34.name;({__typeof__(_tag_fat("",sizeof(char),1U))_T38=_tag_fat("",sizeof(char),1U);_T37->note= _T38;});_T37->printed= (_Bool)0;_T30= (struct Cyc_Warn_Diagnostic*)_T37;}_T36->hd= _T30;_T35= ctxt;_T36->tl= _T35->diagnostics;_T2F= (struct Cyc_List_List*)_T36;}
# 225
_T2E->diagnostics= _T2F;}
# 229
void Cyc_Warn_vwarn(enum Cyc_Warn_WarningName w,unsigned loc,struct _fat_ptr fmt,struct _fat_ptr ap){struct Cyc_Warn_Context*_T0;enum Cyc_Warn_WarningName _T1;unsigned _T2;struct _fat_ptr _T3;struct Cyc_Warn_Names*_T4;_T0= 
Cyc_Warn_get_current();_T1= w;_T2= loc;_T3= Cyc_vrprintf(Cyc_Core_heap_region,fmt,ap);{struct Cyc_Warn_Names*_T5=_cycalloc(sizeof(struct Cyc_Warn_Names));_T5->vars= 0;_T4= (struct Cyc_Warn_Names*)_T5;}Cyc_Warn_add_warning(_T0,_T1,_T2,_T3,_T4);}
# 233
void Cyc_Warn_warn(enum Cyc_Warn_WarningName w,unsigned loc,struct _fat_ptr fmt,struct _fat_ptr ap){
# 235
Cyc_Warn_vwarn(w,loc,fmt,ap);}
# 237
void Cyc_Warn_flush_warnings (void){Cyc_Warn_flush_context(Cyc_Warn_current);}
# 239
void Cyc_Warn_flush_context(struct Cyc_Warn_Context*ctxt){struct Cyc_Warn_Context*_T0;_Bool _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Warn_Diagnostic*_T4;enum Cyc_Warn_Severity _T5;int _T6;struct Cyc_Warn_Diagnostic*_T7;_Bool _T8;_Bool _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc_Warn_Diagnostic*_TD;unsigned _TE;struct Cyc_String_pa_PrintArg_struct _TF;struct Cyc_Warn_Diagnostic*_T10;struct Cyc_String_pa_PrintArg_struct _T11;struct Cyc_Warn_Diagnostic*_T12;struct Cyc_String_pa_PrintArg_struct _T13;struct Cyc_Warn_Diagnostic*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc_Warn_Diagnostic*_T17;struct Cyc_List_List*_T18;_Bool _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;
if(ctxt==0)goto _TL47;else{goto _TL48;}_TL48: _T0= ctxt;_T1= _T0->echo;if(_T1)goto _TL45;else{goto _TL47;}
_TL47: return;_TL45: {
_Bool first=(_Bool)1;{
struct Cyc_List_List*ds=Cyc_Warn_diagnostics(ctxt);_TL4C: if(ds!=0)goto _TL4A;else{goto _TL4B;}
_TL4A: _T2= ds;_T3= _T2->hd;{struct Cyc_Warn_Diagnostic*d=(struct Cyc_Warn_Diagnostic*)_T3;_T4= d;_T5= _T4->severity;_T6= (int)_T5;
if(_T6!=0)goto _TL4F;else{goto _TL50;}_TL50: _T7= d;_T8= _T7->printed;if(_T8)goto _TL4F;else{goto _TL4D;}
_TL4F: goto _TL49;_TL4D: _T9= first;
if(!_T9)goto _TL51;_TA= 
_tag_fat("***Warnings***\n",sizeof(char),16U);_TB= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_pr(_TA,_TB);goto _TL52;_TL51: _TL52:
 first= (_Bool)0;{struct Cyc_String_pa_PrintArg_struct _T1C;_T1C.tag= 0;_TD= d;_TE= _TD->loc;
({__typeof__(Cyc_Position_string_of_segment(_TE))_T1D=Cyc_Position_string_of_segment(_TE);_T1C.f1= _T1D;});_TC= _T1C;}{struct Cyc_String_pa_PrintArg_struct _T1C=_TC;{struct Cyc_String_pa_PrintArg_struct _T1D;_T1D.tag= 0;_T10= d;_T1D.f1= _T10->msg;_TF= _T1D;}{struct Cyc_String_pa_PrintArg_struct _T1D=_TF;{struct Cyc_String_pa_PrintArg_struct _T1E;_T1E.tag= 0;_T12= d;_T1E.f1= _T12->name;_T11= _T1E;}{struct Cyc_String_pa_PrintArg_struct _T1E=_T11;{struct Cyc_String_pa_PrintArg_struct _T1F;_T1F.tag= 0;_T14= d;_T1F.f1= _T14->note;_T13= _T1F;}{struct Cyc_String_pa_PrintArg_struct _T1F=_T13;void*_T20[4];_T20[0]= & _T1C;_T20[1]= & _T1D;_T20[2]= & _T1E;_T20[3]= & _T1F;_T15= _tag_fat("%s: %s [-W%s]\n%s",sizeof(char),17U);_T16= _tag_fat(_T20,sizeof(void*),4);Cyc_Warn_pr(_T15,_T16);}}}}_T17= d;
_T17->printed= (_Bool)1;}_TL49: _T18= ds;
# 243
ds= _T18->tl;goto _TL4C;_TL4B:;}_T19= first;
# 253
if(_T19)goto _TL53;else{goto _TL55;}
_TL55: _T1A= _tag_fat("**************\n",sizeof(char),16U);_T1B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_pr(_T1A,_T1B);goto _TL54;_TL53: _TL54:;}}
# 257
struct Cyc_Warn_Context*Cyc_Warn_reset(struct _fat_ptr f){_Bool _T0;struct Cyc_Warn_Context*_T1;
Cyc_Position_reset_position(f);_T0= (_Bool)1;{
struct Cyc_Warn_Context*ctxt=Cyc_Warn_new_context(_T0);
Cyc_Warn_current= ctxt;_T1= ctxt;
return _T1;}}
# 265
static _Bool Cyc_Warn_first_error=(_Bool)1;
# 267
int Cyc_Warn_max_errors=10;
# 269
static void Cyc_Warn_add_error(struct Cyc_Warn_Context*ctxt,unsigned loc,struct _fat_ptr msg,struct _fat_ptr name,struct Cyc_Warn_Names*names){int _T0;struct Cyc_Warn_Context*_T1;struct Cyc_Warn_Diagnostic*_T2;struct Cyc_Warn_Diagnostic*_T3;struct Cyc_Warn_Diagnostic*_T4;struct Cyc_Warn_Diagnostic*_T5;struct Cyc_Warn_Diagnostic*_T6;struct Cyc_Warn_Diagnostic*_T7;struct Cyc_Warn_Context*_T8;struct Cyc_List_List*_T9;struct Cyc_Warn_Context*_TA;struct Cyc_Warn_Context*_TB;_Bool _TC;_Bool _TD;struct Cyc___cycFILE*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc_Warn_Context*_T11;_Bool _T12;struct Cyc_Warn_Context*_T13;unsigned _T14;int _T15;unsigned _T16;size_t _T17;size_t _T18;struct Cyc_String_pa_PrintArg_struct _T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct Cyc_String_pa_PrintArg_struct _T1B;struct Cyc___cycFILE*_T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;struct Cyc_String_pa_PrintArg_struct _T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct Cyc___cycFILE*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc_Warn_Diagnostic*_T24;struct Cyc_Warn_Context*_T25;_Bool _T26;struct Cyc_Warn_Context*_T27;unsigned _T28;int _T29;unsigned _T2A;struct Cyc___cycFILE*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct Cyc_Warn_Context*_T2E;
# 271
msg= Cyc_Warn_number_marks(names,msg);_T0= Cyc_Warn_print_warnings;
if(_T0)goto _TL56;else{goto _TL58;}
_TL58: return;_TL56: _T1= ctxt;
_T1->last_names= names;{
struct Cyc_Warn_Diagnostic*d;d= _cycalloc(sizeof(struct Cyc_Warn_Diagnostic));_T2= d;_T2->severity= 1U;_T3= d;_T3->loc= loc;_T4= d;_T4->msg= msg;_T5= d;_T5->name= name;_T6= d;({__typeof__(_tag_fat("",sizeof(char),1U))_T2F=_tag_fat("",sizeof(char),1U);_T6->note= _T2F;});_T7= d;_T7->printed= (_Bool)0;_T8= ctxt;{struct Cyc_List_List*_T2F=_cycalloc(sizeof(struct Cyc_List_List));
_T2F->hd= d;_TA= ctxt;_T2F->tl= _TA->diagnostics;_T9= (struct Cyc_List_List*)_T2F;}_T8->diagnostics= _T9;_TB= ctxt;_TC= _TB->echo;
if(!_TC)goto _TL59;_TD= Cyc_Warn_first_error;if(!_TD)goto _TL59;_TE= Cyc_stderr;_TF= 
_tag_fat("\n",sizeof(char),2U);_T10= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TE,_TF,_T10);
Cyc_Warn_first_error= (_Bool)0;goto _TL5A;_TL59: _TL5A: _T11= ctxt;_T12= _T11->echo;
# 281
if(!_T12)goto _TL5B;_T13= ctxt;_T14= _T13->num_errors;_T15= Cyc_Warn_max_errors;_T16= (unsigned)_T15;if(_T14 > _T16)goto _TL5B;_T17= 
Cyc_strlen(name);_T18= (size_t)0;if(_T17 <= _T18)goto _TL5D;{struct Cyc_String_pa_PrintArg_struct _T2F;_T2F.tag= 0;
({__typeof__(Cyc_Position_string_of_segment(loc))_T30=Cyc_Position_string_of_segment(loc);_T2F.f1= _T30;});_T19= _T2F;}{struct Cyc_String_pa_PrintArg_struct _T2F=_T19;{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;_T30.f1= msg;_T1A= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T1A;{struct Cyc_String_pa_PrintArg_struct _T31;_T31.tag= 0;_T31.f1= name;_T1B= _T31;}{struct Cyc_String_pa_PrintArg_struct _T31=_T1B;void*_T32[3];_T32[0]= & _T2F;_T32[1]= & _T30;_T32[2]= & _T31;_T1C= Cyc_stderr;_T1D= _tag_fat("%s: %s [-Werror=%s]\n",sizeof(char),21U);_T1E= _tag_fat(_T32,sizeof(void*),3);Cyc_fprintf(_T1C,_T1D,_T1E);}}}goto _TL5E;
# 285
_TL5D:{struct Cyc_String_pa_PrintArg_struct _T2F;_T2F.tag= 0;({__typeof__(Cyc_Position_string_of_segment(loc))_T30=Cyc_Position_string_of_segment(loc);_T2F.f1= _T30;});_T1F= _T2F;}{struct Cyc_String_pa_PrintArg_struct _T2F=_T1F;{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;_T30.f1= msg;_T20= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T20;void*_T31[2];_T31[0]= & _T2F;_T31[1]= & _T30;_T21= Cyc_stderr;_T22= _tag_fat("%s: %s\n",sizeof(char),8U);_T23= _tag_fat(_T31,sizeof(void*),2);Cyc_fprintf(_T21,_T22,_T23);}}_TL5E: _T24= d;
_T24->printed= (_Bool)1;goto _TL5C;_TL5B: _TL5C: _T25= ctxt;_T26= _T25->echo;
# 288
if(!_T26)goto _TL5F;_T27= ctxt;_T28= _T27->num_errors;_T29= Cyc_Warn_max_errors;_T2A= (unsigned)_T29;if(_T28!=_T2A)goto _TL5F;_T2B= Cyc_stderr;_T2C= 
_tag_fat("Too many error messages!\n",sizeof(char),26U);_T2D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2B,_T2C,_T2D);goto _TL60;_TL5F: _TL60: _T2E= ctxt;
_T2E->num_errors= _T2E->num_errors + 1;}}
# 293
void Cyc_Warn_note(struct Cyc_Warn_Context*ctxt,struct _fat_ptr text){struct Cyc_Warn_Context*_T0;struct Cyc_Warn_Names*_T1;struct _fat_ptr _T2;struct Cyc_Warn_Context*_T3;struct Cyc_List_List*_T4;struct Cyc_Warn_Context*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Warn_Diagnostic*_T8;struct Cyc_Warn_Diagnostic*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_Warn_Context*_TC;_Bool _TD;struct Cyc_Warn_Diagnostic*_TE;enum Cyc_Warn_Severity _TF;int _T10;struct Cyc_Warn_Context*_T11;unsigned _T12;int _T13;unsigned _T14;struct Cyc_String_pa_PrintArg_struct _T15;struct Cyc___cycFILE*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;_T0= ctxt;_T1= _T0->last_names;_T2= text;
text= Cyc_Warn_number_marks(_T1,_T2);_T3= ctxt;_T4= _T3->diagnostics;
if(_T4!=0)goto _TL61;
return;_TL61: _T5= ctxt;_T6= _T5->diagnostics;_T7= _T6->hd;{
struct Cyc_Warn_Diagnostic*d=(struct Cyc_Warn_Diagnostic*)_T7;_T8= d;_T9= d;_TA= _T9->note;_TB= text;
({__typeof__(Cyc_strconcat(_TA,_TB))_T19=Cyc_strconcat(_TA,_TB);_T8->note= _T19;});_TC= ctxt;_TD= _TC->echo;
# 301
if(!_TD)goto _TL63;_TE= d;_TF= _TE->severity;_T10= (int)_TF;if(_T10!=1)goto _TL63;_T11= ctxt;_T12= _T11->num_errors;_T13= Cyc_Warn_max_errors;_T14= (unsigned)_T13;if(_T12 >= _T14)goto _TL63;{struct Cyc_String_pa_PrintArg_struct _T19;_T19.tag= 0;
_T19.f1= text;_T15= _T19;}{struct Cyc_String_pa_PrintArg_struct _T19=_T15;void*_T1A[1];_T1A[0]= & _T19;_T16= Cyc_stderr;_T17= _tag_fat("%s",sizeof(char),3U);_T18= _tag_fat(_T1A,sizeof(void*),1);Cyc_fprintf(_T16,_T17,_T18);}
Cyc_fflush(Cyc_stderr);goto _TL64;_TL63: _TL64:;}}
# 307
void Cyc_Warn_verr(unsigned loc,struct _fat_ptr fmt,struct _fat_ptr ap){struct Cyc_Warn_Context*_T0;unsigned _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;_T0= Cyc_Warn_get_current();_T1= loc;_T2= fmt;_T3= ap;Cyc_Warn_verror(_T0,_T1,_T2,_T3);}
# 309
void Cyc_Warn_err(unsigned loc,struct _fat_ptr fmt,struct _fat_ptr ap){
Cyc_Warn_verr(loc,fmt,ap);}
# 313
void Cyc_Warn_error(struct Cyc_Warn_Context*ctxt,unsigned loc,struct _fat_ptr fmt,struct _fat_ptr ap){
# 315
Cyc_Warn_verror(ctxt,loc,fmt,ap);}
# 318
void Cyc_Warn_verror(struct Cyc_Warn_Context*ctxt,unsigned loc,struct _fat_ptr fmt,struct _fat_ptr ap){struct Cyc_Warn_Context*_T0;unsigned _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Warn_Names*_T4;_T0= ctxt;_T1= loc;_T2= 
Cyc_vrprintf(Cyc_Core_heap_region,fmt,ap);_T3= _tag_fat("",sizeof(char),1U);{struct Cyc_Warn_Names*_T5=_cycalloc(sizeof(struct Cyc_Warn_Names));_T5->vars= 0;_T4= (struct Cyc_Warn_Names*)_T5;}Cyc_Warn_add_error(_T0,_T1,_T2,_T3,_T4);}
# 322
void Cyc_Warn_warning(struct Cyc_Warn_Context*ctxt,enum Cyc_Warn_WarningName w,unsigned loc,struct _fat_ptr fmt,struct _fat_ptr ap){struct Cyc_Warn_Context*_T0;enum Cyc_Warn_WarningName _T1;unsigned _T2;struct _fat_ptr _T3;struct Cyc_Warn_Names*_T4;_T0= ctxt;_T1= w;_T2= loc;_T3= 
# 324
Cyc_vrprintf(Cyc_Core_heap_region,fmt,ap);{struct Cyc_Warn_Names*_T5=_cycalloc(sizeof(struct Cyc_Warn_Names));_T5->vars= 0;_T4= (struct Cyc_Warn_Names*)_T5;}Cyc_Warn_add_warning(_T0,_T1,_T2,_T3,_T4);}
# 327
void*Cyc_Warn_vimpos(struct _fat_ptr fmt,struct _fat_ptr ap){struct _fat_ptr _T0;_Bool _T1;struct Cyc_Core_Impossible_exn_struct*_T2;void*_T3;_T0= 
Cyc_vrprintf(Cyc_Core_heap_region,fmt,ap);{struct _fat_ptr msg=Cyc_Warn_unmark(_T0);_T1= 
Cyc_Warn_error_p();if(_T1)goto _TL65;else{goto _TL67;}
_TL67: Cyc_Warn_ice(msg);goto _TL66;_TL65: _TL66:{struct Cyc_Core_Impossible_exn_struct*_T4=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T4->tag= Cyc_Core_Impossible;
# 332
_T4->f1= msg;_T2= (struct Cyc_Core_Impossible_exn_struct*)_T4;}_T3= (void*)_T2;_rethrow(_T3);}}
# 335
void*Cyc_Warn_impos(struct _fat_ptr fmt,struct _fat_ptr ap){
Cyc_Warn_vimpos(fmt,ap);}
# 339
void*Cyc_Warn_vimpos_loc(unsigned loc,struct _fat_ptr fmt,struct _fat_ptr ap){_Bool _T0;struct _fat_ptr _T1;struct Cyc_Core_Impossible_exn_struct*_T2;void*_T3;_T0= 
Cyc_Warn_error_p();if(_T0)goto _TL68;else{goto _TL6A;}
_TL6A: _T1= _tag_fat("",sizeof(char),1U);Cyc_Warn_ice(_T1);
Cyc_Warn_verr(loc,fmt,ap);goto _TL69;_TL68: _TL69:{struct Cyc_Core_Impossible_exn_struct*_T4=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T4->tag= Cyc_Core_Impossible;
# 344
({__typeof__(_tag_fat("Compiler Error",sizeof(char),15U))_T5=_tag_fat("Compiler Error",sizeof(char),15U);_T4->f1= _T5;});_T2= (struct Cyc_Core_Impossible_exn_struct*)_T4;}_T3= (void*)_T2;_rethrow(_T3);}
# 347
void*Cyc_Warn_impos_loc(unsigned loc,struct _fat_ptr fmt,struct _fat_ptr ap){
# 349
Cyc_Warn_vimpos_loc(loc,fmt,ap);}
# 353
static struct _fat_ptr Cyc_Warn_args2string(struct Cyc_Warn_Names*names,struct _fat_ptr args){size_t _T0;struct _fat_ptr _T1;size_t _T2;struct _fat_ptr _T3;unsigned char*_T4;void**_T5;void**_T6;size_t _T7;int*_T8;unsigned _T9;void*_TA;uintptr_t _TB;struct _fat_ptr _TC;struct Cyc_Absyn_Aggrdecl*_TD;enum Cyc_Absyn_AggrKind _TE;int _TF;struct Cyc_Absyn_Aggrdecl*_T10;struct _tuple0*_T11;struct _fat_ptr _T12;struct Cyc_Absyn_Vardecl*_T13;struct _tuple0*_T14;struct _fat_ptr _T15;struct Cyc_Int_pa_PrintArg_struct _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;size_t _T19;struct Cyc_List_List*_T1A;struct _fat_ptr*_T1B;struct _fat_ptr*_T1C;struct _fat_ptr*_T1D;struct _fat_ptr _T1E;struct Cyc_List_List*_T1F;int _T20;struct Cyc_List_List*_T21;struct _fat_ptr*_T22;struct _fat_ptr*_T23;struct _fat_ptr _T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;struct _fat_ptr*_T27;int _T28;struct Cyc_List_List*_T29;struct _fat_ptr _T2A;
struct Cyc_List_List*lst=0;
int curr_line_len=0;{
size_t i=(size_t)0U;_TL6E: _T0= i;_T1= args;_T2= _get_fat_size(_T1,sizeof(void*));if(_T0 < _T2)goto _TL6C;else{goto _TL6D;}
_TL6C:{struct _fat_ptr s;_T3= args;_T4= _T3.curr;_T5= (void**)_T4;_T6= 
_check_null(_T5);_T7= i;{void*_T2B=_T6[_T7];int _T2C;struct Cyc_Absyn_Vardecl*_T2D;void*_T2E;struct _fat_ptr _T2F;_T8= (int*)_T2B;_T9= *_T8;switch(_T9){case 0:{struct Cyc_Warn_String_Warn_Warg_struct*_T30=(struct Cyc_Warn_String_Warn_Warg_struct*)_T2B;_T2F= _T30->f1;}{struct _fat_ptr s2=_T2F;
# 360
s= s2;goto _LL0;}case 4:{struct Cyc_Warn_Exp_Warn_Warg_struct*_T30=(struct Cyc_Warn_Exp_Warn_Warg_struct*)_T2B;_T2E= _T30->f1;}{struct Cyc_Absyn_Exp*e=_T2E;
# 363
s= Cyc_Absynpp_exp2string(e);goto _LL0;}case 3:{struct Cyc_Warn_TypOpt_Warn_Warg_struct*_T30=(struct Cyc_Warn_TypOpt_Warn_Warg_struct*)_T2B;_T2E= _T30->f1;}{void*t=_T2E;_TA= t;_TB= (uintptr_t)_TA;
# 366
if(!_TB)goto _TL70;_T2E= t;goto _LL8;
# 369
_TL70: s= _tag_fat("<?>",sizeof(char),4U);goto _LL0;}case 2:{struct Cyc_Warn_Typ_Warn_Warg_struct*_T30=(struct Cyc_Warn_Typ_Warn_Warg_struct*)_T2B;_T2E= _T30->f1;}_LL8: {void*t=_T2E;
# 372
s= Cyc_Absynpp_typ2string(t);goto _LL0;}case 1:{struct Cyc_Warn_Qvar_Warn_Warg_struct*_T30=(struct Cyc_Warn_Qvar_Warn_Warg_struct*)_T2B;_T2E= _T30->f1;}{struct _tuple0*qv=_T2E;
# 375
s= Cyc_Absynpp_qvar2string(qv);goto _LL0;}case 5:{struct Cyc_Warn_Stmt_Warn_Warg_struct*_T30=(struct Cyc_Warn_Stmt_Warn_Warg_struct*)_T2B;_T2E= _T30->f1;}{struct Cyc_Absyn_Stmt*s2=_T2E;
# 378
s= Cyc_Absynpp_stmt2string(s2);goto _LL0;}case 6:{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct*_T30=(struct Cyc_Warn_Aggrdecl_Warn_Warg_struct*)_T2B;_T2E= _T30->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T2E;_TD= ad;_TE= _TD->kind;_TF= (int)_TE;
# 381
if(_TF!=1)goto _TL72;_TC= _tag_fat("union ",sizeof(char),7U);goto _TL73;_TL72: _TC= _tag_fat("struct ",sizeof(char),8U);_TL73: _T10= ad;_T11= _T10->name;_T12= Cyc_Absynpp_qvar2string(_T11);s= Cyc_strconcat(_TC,_T12);goto _LL0;}case 7:{struct Cyc_Warn_Tvar_Warn_Warg_struct*_T30=(struct Cyc_Warn_Tvar_Warn_Warg_struct*)_T2B;_T2E= _T30->f1;}{struct Cyc_Absyn_Tvar*tv=_T2E;
# 384
s= Cyc_Absynpp_tvar2string(tv);goto _LL0;}case 9:{struct Cyc_Warn_Kind_Warn_Warg_struct*_T30=(struct Cyc_Warn_Kind_Warn_Warg_struct*)_T2B;_T2E= _T30->f1;}{struct Cyc_Absyn_Kind*k=_T2E;
# 387
s= Cyc_Absynpp_kind2string(k);goto _LL0;}case 8:{struct Cyc_Warn_KindBound_Warn_Warg_struct*_T30=(struct Cyc_Warn_KindBound_Warn_Warg_struct*)_T2B;_T2E= _T30->f1;}{void*kb=_T2E;
# 390
s= Cyc_Absynpp_kindbound2string(kb);goto _LL0;}case 10:{struct Cyc_Warn_Attribute_Warn_Warg_struct*_T30=(struct Cyc_Warn_Attribute_Warn_Warg_struct*)_T2B;_T2E= _T30->f1;}{void*a=_T2E;
# 393
s= Cyc_Absynpp_attribute2string(a);goto _LL0;}case 11:{struct Cyc_Warn_Vardecl_Warn_Warg_struct*_T30=(struct Cyc_Warn_Vardecl_Warn_Warg_struct*)_T2B;_T2D= _T30->f1;}{struct Cyc_Absyn_Vardecl*vd=_T2D;_T13= vd;_T14= _T13->name;
# 396
s= Cyc_Absynpp_qvar2string(_T14);goto _LL0;}default:{struct Cyc_Warn_Int_Warn_Warg_struct*_T30=(struct Cyc_Warn_Int_Warn_Warg_struct*)_T2B;_T2C= _T30->f1;}{int i=_T2C;{struct Cyc_Int_pa_PrintArg_struct _T30;_T30.tag= 1;
# 399
_T30.f1= i;_T16= _T30;}{struct Cyc_Int_pa_PrintArg_struct _T30=_T16;void*_T31[1];_T31[0]= & _T30;_T17= _tag_fat("%d",sizeof(char),3U);_T18= _tag_fat(_T31,sizeof(void*),1);_T15= Cyc_aprintf(_T17,_T18);}s= _T15;goto _LL0;}}_LL0:;}
# 402
s= Cyc_Warn_number_marks(names,s);_T19= 
Cyc_strlen(s);{int s_len=(int)_T19;
if(s_len < 80)goto _TL74;{void*_T2B[3];{struct _fat_ptr*_T2C=_cycalloc(sizeof(struct _fat_ptr));
({__typeof__(_tag_fat("\n",sizeof(char),2U))_T2D=_tag_fat("\n",sizeof(char),2U);*_T2C= _T2D;});_T1B= (struct _fat_ptr*)_T2C;}_T2B[0]= (void*)_T1B;{struct _fat_ptr*_T2C=_cycalloc(sizeof(struct _fat_ptr));*_T2C= s;_T1C= (struct _fat_ptr*)_T2C;}_T2B[1]= (void*)_T1C;{struct _fat_ptr*_T2C=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("\n",sizeof(char),2U))_T2D=_tag_fat("\n",sizeof(char),2U);*_T2C= _T2D;});_T1D= (struct _fat_ptr*)_T2C;}_T2B[2]= (void*)_T1D;_T1E= _tag_fat(_T2B,sizeof(void*),3);_T1A= Cyc_List_list(_T1E);}_T1F= lst;lst= Cyc_List_append(_T1A,_T1F);
curr_line_len= 0;goto _TL75;
_TL74: _T20= curr_line_len + s_len;if(_T20 < 80)goto _TL76;{void*_T2B[2];{struct _fat_ptr*_T2C=_cycalloc(sizeof(struct _fat_ptr));
({__typeof__(_tag_fat("\n",sizeof(char),2U))_T2D=_tag_fat("\n",sizeof(char),2U);*_T2C= _T2D;});_T22= (struct _fat_ptr*)_T2C;}_T2B[0]= (void*)_T22;{struct _fat_ptr*_T2C=_cycalloc(sizeof(struct _fat_ptr));*_T2C= s;_T23= (struct _fat_ptr*)_T2C;}_T2B[1]= (void*)_T23;_T24= _tag_fat(_T2B,sizeof(void*),2);_T21= Cyc_List_list(_T24);}_T25= lst;lst= Cyc_List_append(_T21,_T25);
curr_line_len= s_len;goto _TL77;
# 411
_TL76:{struct Cyc_List_List*_T2B=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T2C=_cycalloc(sizeof(struct _fat_ptr));*_T2C= s;_T27= (struct _fat_ptr*)_T2C;}_T2B->hd= _T27;_T2B->tl= lst;_T26= (struct Cyc_List_List*)_T2B;}lst= _T26;_T28= s_len;
curr_line_len= curr_line_len + _T28;_TL77: _TL75:;}}
# 356
i= i + 1;goto _TL6E;_TL6D:;}_T29= 
# 415
Cyc_List_imp_rev(lst);_T2A= Cyc_strconcat_l(_T29);return _T2A;}
# 417
void Cyc_Warn_verr2(unsigned loc,struct _fat_ptr args){struct Cyc_Warn_Context*_T0;unsigned _T1;struct _fat_ptr _T2;_T0= Cyc_Warn_get_current();_T1= loc;_T2= args;Cyc_Warn_verror2(_T0,_T1,_T2);}
void Cyc_Warn_err2(unsigned loc,struct _fat_ptr args){Cyc_Warn_verr2(loc,args);}
void Cyc_Warn_vwarn2(enum Cyc_Warn_WarningName w,unsigned loc,struct _fat_ptr args){struct Cyc_Warn_Names*_T0;struct Cyc_Warn_Context*_T1;enum Cyc_Warn_WarningName _T2;unsigned _T3;struct _fat_ptr _T4;struct Cyc_Warn_Names*_T5;
struct Cyc_Warn_Names*names;names= _cycalloc(sizeof(struct Cyc_Warn_Names));_T0= names;_T0->vars= 0;_T1= 
Cyc_Warn_get_current();_T2= w;_T3= loc;_T4= Cyc_Warn_args2string(names,args);_T5= names;Cyc_Warn_add_warning(_T1,_T2,_T3,_T4,_T5);}
# 423
void Cyc_Warn_warn2(enum Cyc_Warn_WarningName w,unsigned loc,struct _fat_ptr args){Cyc_Warn_vwarn2(w,loc,args);}
# 425
void Cyc_Warn_error2(struct Cyc_Warn_Context*ctxt,unsigned loc,struct _fat_ptr args){Cyc_Warn_verror2(ctxt,loc,args);}
# 427
void Cyc_Warn_verror2(struct Cyc_Warn_Context*ctxt,unsigned loc,struct _fat_ptr args){struct Cyc_Warn_Names*_T0;struct Cyc_Warn_Context*_T1;unsigned _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct Cyc_Warn_Names*_T5;
struct Cyc_Warn_Names*names;names= _cycalloc(sizeof(struct Cyc_Warn_Names));_T0= names;_T0->vars= 0;_T1= ctxt;_T2= loc;_T3= 
Cyc_Warn_args2string(names,args);_T4= _tag_fat("",sizeof(char),1U);_T5= names;Cyc_Warn_add_error(_T1,_T2,_T3,_T4,_T5);}
# 432
void Cyc_Warn_warning2(struct Cyc_Warn_Context*ctxt,enum Cyc_Warn_WarningName w,unsigned loc,struct _fat_ptr args){struct Cyc_Warn_Names*_T0;struct Cyc_Warn_Context*_T1;enum Cyc_Warn_WarningName _T2;unsigned _T3;struct _fat_ptr _T4;struct Cyc_Warn_Names*_T5;
struct Cyc_Warn_Names*names;names= _cycalloc(sizeof(struct Cyc_Warn_Names));_T0= names;_T0->vars= 0;_T1= ctxt;_T2= w;_T3= loc;_T4= 
Cyc_Warn_args2string(names,args);_T5= names;Cyc_Warn_add_warning(_T1,_T2,_T3,_T4,_T5);}
# 436
void*Cyc_Warn_vimpos2(struct _fat_ptr args){_Bool _T0;struct Cyc_Core_Impossible_exn_struct*_T1;void*_T2;
struct _fat_ptr msg=Cyc_Warn_args2string(0,args);_T0= 
Cyc_Warn_error_p();if(_T0)goto _TL78;else{goto _TL7A;}
_TL7A: Cyc_Warn_ice(msg);goto _TL79;_TL78: _TL79:{struct Cyc_Core_Impossible_exn_struct*_T3=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T3->tag= Cyc_Core_Impossible;
# 441
_T3->f1= msg;_T1= (struct Cyc_Core_Impossible_exn_struct*)_T3;}_T2= (void*)_T1;_rethrow(_T2);}
# 443
void*Cyc_Warn_impos2(struct _fat_ptr args){Cyc_Warn_vimpos2(args);}
void*Cyc_Warn_vimpos_loc2(unsigned loc,struct _fat_ptr args){_Bool _T0;struct _fat_ptr _T1;struct Cyc_Core_Impossible_exn_struct*_T2;void*_T3;
struct _fat_ptr msg=Cyc_Warn_args2string(0,args);_T0= 
Cyc_Warn_error_p();if(_T0)goto _TL7B;else{goto _TL7D;}
_TL7D: _T1= _tag_fat("",sizeof(char),1U);Cyc_Warn_ice(_T1);
Cyc_Warn_verr2(loc,args);goto _TL7C;_TL7B: _TL7C:{struct Cyc_Core_Impossible_exn_struct*_T4=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T4->tag= Cyc_Core_Impossible;
# 450
_T4->f1= msg;_T2= (struct Cyc_Core_Impossible_exn_struct*)_T4;}_T3= (void*)_T2;_rethrow(_T3);}
# 452
void*Cyc_Warn_impos_loc2(unsigned loc,struct _fat_ptr args){
Cyc_Warn_vimpos_loc2(loc,args);}
