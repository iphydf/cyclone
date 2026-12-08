#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};struct Cyc_Session_Session;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;
# 221 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 228
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};
# 1087
void*Cyc_Absyn_compress(void*);
# 1118
extern void*Cyc_Absyn_un_qual_type;extern void*Cyc_Absyn_rc_qual_type;extern void*Cyc_Absyn_rtd_qual_type;
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_wk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ik;
extern struct Cyc_Absyn_Kind Cyc_Kinds_boolk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ptrbk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_aqk;
# 60 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_ako;
extern struct Cyc_Core_Opt Cyc_Kinds_bko;
extern struct Cyc_Core_Opt Cyc_Kinds_wko;
extern struct Cyc_Core_Opt Cyc_Kinds_mko;
extern struct Cyc_Core_Opt Cyc_Kinds_iko;
extern struct Cyc_Core_Opt Cyc_Kinds_eko;
# 67
extern struct Cyc_Core_Opt Cyc_Kinds_ptrbko;
extern struct Cyc_Core_Opt Cyc_Kinds_aqko;
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);struct Cyc_Hashtable_Table;struct Cyc_AssnDef_Tables;
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};struct Cyc_Warn_Context;
# 153
void Cyc_Warn_warning(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Kind_Warn_Warg_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Warn_Int_Warn_Warg_struct{int tag;int f1;};
# 194
void Cyc_Warn_error2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);
void Cyc_Warn_warning2(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr);
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 34 "cyclone/library/compiler/kinds.cyc"
struct Cyc_Absyn_Kind Cyc_Kinds_ak={Cyc_Absyn_AnyKind,Cyc_Absyn_NoHint};
struct Cyc_Absyn_Kind Cyc_Kinds_bk={Cyc_Absyn_BoxKind,Cyc_Absyn_NoHint};
struct Cyc_Absyn_Kind Cyc_Kinds_wk={Cyc_Absyn_WordKind,Cyc_Absyn_NoHint};
struct Cyc_Absyn_Kind Cyc_Kinds_mk={Cyc_Absyn_MemKind,Cyc_Absyn_NoHint};
struct Cyc_Absyn_Kind Cyc_Kinds_ik={Cyc_Absyn_IntKind,Cyc_Absyn_NoHint};
struct Cyc_Absyn_Kind Cyc_Kinds_ek={Cyc_Absyn_EffKind,Cyc_Absyn_NoHint};
struct Cyc_Absyn_Kind Cyc_Kinds_boolk={Cyc_Absyn_BoolKind,Cyc_Absyn_NoHint};
struct Cyc_Absyn_Kind Cyc_Kinds_ptrbk={Cyc_Absyn_PtrBndKind,Cyc_Absyn_NoHint};
struct Cyc_Absyn_Kind Cyc_Kinds_aqk={Cyc_Absyn_AqualKind,Cyc_Absyn_NoHint};
# 44
struct Cyc_Absyn_Kind Cyc_Kinds_bk_rhint={Cyc_Absyn_BoxKind,Cyc_Absyn_RestrictedHint};
struct Cyc_Absyn_Kind Cyc_Kinds_bk_uhint={Cyc_Absyn_BoxKind,Cyc_Absyn_UniqueHint};
struct Cyc_Absyn_Kind Cyc_Kinds_bk_rchint={Cyc_Absyn_BoxKind,Cyc_Absyn_RefcntHint};
# 48
struct Cyc_Absyn_Kind Cyc_Kinds_mk_rhint={Cyc_Absyn_MemKind,Cyc_Absyn_RestrictedHint};
struct Cyc_Absyn_Kind Cyc_Kinds_mk_uhint={Cyc_Absyn_MemKind,Cyc_Absyn_UniqueHint};
struct Cyc_Absyn_Kind Cyc_Kinds_mk_rchint={Cyc_Absyn_MemKind,Cyc_Absyn_RefcntHint};
# 52
struct Cyc_Absyn_Kind Cyc_Kinds_ak_rhint={Cyc_Absyn_AnyKind,Cyc_Absyn_RestrictedHint};
struct Cyc_Absyn_Kind Cyc_Kinds_ak_uhint={Cyc_Absyn_AnyKind,Cyc_Absyn_UniqueHint};
struct Cyc_Absyn_Kind Cyc_Kinds_ak_rchint={Cyc_Absyn_AnyKind,Cyc_Absyn_RefcntHint};
# 67 "cyclone/library/compiler/kinds.cyc"
struct Cyc_Core_Opt Cyc_Kinds_ako={(void*)& Cyc_Kinds_ak};
# 70
struct Cyc_Core_Opt Cyc_Kinds_bko={(void*)& Cyc_Kinds_bk};
# 73
struct Cyc_Core_Opt Cyc_Kinds_wko={(void*)& Cyc_Kinds_wk};
# 76
struct Cyc_Core_Opt Cyc_Kinds_mko={(void*)& Cyc_Kinds_mk};
# 79
struct Cyc_Core_Opt Cyc_Kinds_iko={(void*)& Cyc_Kinds_ik};
# 82
struct Cyc_Core_Opt Cyc_Kinds_eko={(void*)& Cyc_Kinds_ek};
# 85
struct Cyc_Core_Opt Cyc_Kinds_boolko={(void*)& Cyc_Kinds_boolk};
# 88
struct Cyc_Core_Opt Cyc_Kinds_ptrbko={(void*)& Cyc_Kinds_ptrbk};
# 91
struct Cyc_Core_Opt Cyc_Kinds_aqko={(void*)& Cyc_Kinds_aqk};
# 95
struct Cyc_Core_Opt Cyc_Kinds_bk_rhinto={(void*)& Cyc_Kinds_bk_rhint};
# 98
struct Cyc_Core_Opt Cyc_Kinds_bk_uhinto={(void*)& Cyc_Kinds_bk_uhint};
# 101
struct Cyc_Core_Opt Cyc_Kinds_bk_rchinto={(void*)& Cyc_Kinds_bk_rchint};
# 105
struct Cyc_Core_Opt Cyc_Kinds_mk_rhinto={(void*)& Cyc_Kinds_mk_rhint};
# 108
struct Cyc_Core_Opt Cyc_Kinds_mk_uhinto={(void*)& Cyc_Kinds_mk_uhint};
# 111
struct Cyc_Core_Opt Cyc_Kinds_mk_rchinto={(void*)& Cyc_Kinds_mk_rchint};
# 115
struct Cyc_Core_Opt Cyc_Kinds_ak_rhinto={(void*)& Cyc_Kinds_ak_rhint};
# 118
struct Cyc_Core_Opt Cyc_Kinds_ak_uhinto={(void*)& Cyc_Kinds_ak_uhint};
# 121
struct Cyc_Core_Opt Cyc_Kinds_ak_rchinto={(void*)& Cyc_Kinds_ak_rchint};
# 136 "cyclone/library/compiler/kinds.cyc"
struct Cyc_Core_Opt*Cyc_Kinds_kind_to_opt(struct Cyc_Absyn_Kind*kh){struct Cyc_Absyn_Kind*_T0;enum Cyc_Absyn_AliasHint _T1;int _T2;enum Cyc_Absyn_KindQual _T3;int _T4;struct Cyc_Core_Opt*_T5;struct Cyc_Core_Opt*_T6;struct Cyc_Core_Opt*_T7;struct Cyc_Core_Opt*_T8;struct Cyc_Core_Opt*_T9;struct Cyc_Core_Opt*_TA;struct Cyc_Core_Opt*_TB;struct Cyc_Core_Opt*_TC;struct Cyc_Core_Opt*_TD;struct Cyc_Core_Opt*_TE;struct Cyc_Core_Opt*_TF;struct Cyc_Core_Opt*_T10;struct Cyc_Core_Opt*_T11;struct Cyc_Core_Opt*_T12;struct Cyc_Core_Opt*_T13;struct Cyc_Core_Opt*_T14;struct Cyc_Core_Opt*_T15;struct Cyc_Core_Opt*_T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Warn_Kind_Warn_Warg_struct _T18;struct _fat_ptr _T19;enum Cyc_Absyn_KindQual _T1A;int _T1B;enum Cyc_Absyn_AliasHint _T1C;int _T1D;struct Cyc_Core_Opt*_T1E;struct Cyc_Core_Opt*_T1F;struct Cyc_Core_Opt*_T20;struct Cyc_Core_Opt*_T21;struct Cyc_Core_Opt*_T22;struct Cyc_Core_Opt*_T23;enum Cyc_Absyn_AliasHint _T24;int _T25;struct Cyc_Core_Opt*_T26;struct Cyc_Core_Opt*_T27;struct Cyc_Core_Opt*_T28;struct Cyc_Core_Opt*_T29;struct Cyc_Core_Opt*_T2A;struct Cyc_Core_Opt*_T2B;enum Cyc_Absyn_AliasHint _T2C;int _T2D;struct Cyc_Core_Opt*_T2E;struct Cyc_Core_Opt*_T2F;struct Cyc_Core_Opt*_T30;struct Cyc_Core_Opt*_T31;struct Cyc_Core_Opt*_T32;struct Cyc_Core_Opt*_T33;struct Cyc_Warn_String_Warn_Warg_struct _T34;struct Cyc_Warn_Kind_Warn_Warg_struct _T35;struct _fat_ptr _T36;enum Cyc_Absyn_AliasHint _T37;enum Cyc_Absyn_KindQual _T38;_T0= kh;{struct Cyc_Absyn_Kind _T39=*_T0;_T38= _T39.kind;_T37= _T39.aliashint;}{enum Cyc_Absyn_KindQual k=_T38;enum Cyc_Absyn_AliasHint h=_T37;_T1= h;_T2= (int)_T1;
# 139
if(_T2!=3)goto _TL0;_T3= k;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_AnyKind: _T5= & Cyc_Kinds_ako;_T6= (struct Cyc_Core_Opt*)_T5;
# 142
return _T6;case Cyc_Absyn_MemKind: _T7= & Cyc_Kinds_mko;_T8= (struct Cyc_Core_Opt*)_T7;
# 144
return _T8;case Cyc_Absyn_BoxKind: _T9= & Cyc_Kinds_bko;_TA= (struct Cyc_Core_Opt*)_T9;
# 146
return _TA;case Cyc_Absyn_WordKind: _TB= & Cyc_Kinds_wko;_TC= (struct Cyc_Core_Opt*)_TB;
# 148
return _TC;case Cyc_Absyn_EffKind: _TD= & Cyc_Kinds_eko;_TE= (struct Cyc_Core_Opt*)_TD;
# 153
return _TE;case Cyc_Absyn_IntKind: _TF= & Cyc_Kinds_iko;_T10= (struct Cyc_Core_Opt*)_TF;
# 155
return _T10;case Cyc_Absyn_BoolKind: _T11= & Cyc_Kinds_bko;_T12= (struct Cyc_Core_Opt*)_T11;
# 157
return _T12;case Cyc_Absyn_AqualKind: _T13= & Cyc_Kinds_aqko;_T14= (struct Cyc_Core_Opt*)_T13;
# 159
return _T14;case Cyc_Absyn_PtrBndKind: _T15= & Cyc_Kinds_ptrbko;_T16= (struct Cyc_Core_Opt*)_T15;
# 161
return _T16;default:{struct Cyc_Warn_String_Warn_Warg_struct _T39;_T39.tag= 0;
# 163
({__typeof__(_tag_fat("kind_to_opt: bad kind ",sizeof(char),23U))_T3A=_tag_fat("kind_to_opt: bad kind ",sizeof(char),23U);_T39.f1= _T3A;});_T17= _T39;}{struct Cyc_Warn_String_Warn_Warg_struct _T39=_T17;{struct Cyc_Warn_Kind_Warn_Warg_struct _T3A;_T3A.tag= 9;_T3A.f1= kh;_T18= _T3A;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T3A=_T18;void*_T3B[2];_T3B[0]= & _T39;_T3B[1]= & _T3A;_T19= _tag_fat(_T3B,sizeof(void*),2);Cyc_Warn_impos2(_T19);}}}goto _TL1;
# 166
_TL0: _T1A= k;_T1B= (int)_T1A;switch(_T1B){case Cyc_Absyn_BoxKind: _T1C= h;_T1D= (int)_T1C;switch(_T1D){case Cyc_Absyn_RestrictedHint: _T1E= & Cyc_Kinds_bk_rhinto;_T1F= (struct Cyc_Core_Opt*)_T1E;
# 170
return _T1F;case Cyc_Absyn_UniqueHint: _T20= & Cyc_Kinds_bk_uhinto;_T21= (struct Cyc_Core_Opt*)_T20;
# 172
return _T21;default: _T22= & Cyc_Kinds_bk_rchinto;_T23= (struct Cyc_Core_Opt*)_T22;
# 174
return _T23;};case Cyc_Absyn_MemKind: _T24= h;_T25= (int)_T24;switch(_T25){case Cyc_Absyn_RestrictedHint: _T26= & Cyc_Kinds_mk_rhinto;_T27= (struct Cyc_Core_Opt*)_T26;
# 179
return _T27;case Cyc_Absyn_UniqueHint: _T28= & Cyc_Kinds_mk_uhinto;_T29= (struct Cyc_Core_Opt*)_T28;
# 181
return _T29;default: _T2A= & Cyc_Kinds_mk_rchinto;_T2B= (struct Cyc_Core_Opt*)_T2A;
# 183
return _T2B;};case Cyc_Absyn_AnyKind: _T2C= h;_T2D= (int)_T2C;switch(_T2D){case Cyc_Absyn_RestrictedHint: _T2E= & Cyc_Kinds_ak_rhinto;_T2F= (struct Cyc_Core_Opt*)_T2E;
# 188
return _T2F;case Cyc_Absyn_UniqueHint: _T30= & Cyc_Kinds_ak_uhinto;_T31= (struct Cyc_Core_Opt*)_T30;
# 190
return _T31;default: _T32= & Cyc_Kinds_ak_rchinto;_T33= (struct Cyc_Core_Opt*)_T32;
# 192
return _T33;};default:{struct Cyc_Warn_String_Warn_Warg_struct _T39;_T39.tag= 0;
# 195
({__typeof__(_tag_fat("kind_to_opt: bad kind ",sizeof(char),23U))_T3A=_tag_fat("kind_to_opt: bad kind ",sizeof(char),23U);_T39.f1= _T3A;});_T34= _T39;}{struct Cyc_Warn_String_Warn_Warg_struct _T39=_T34;{struct Cyc_Warn_Kind_Warn_Warg_struct _T3A;_T3A.tag= 9;_T3A.f1= kh;_T35= _T3A;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T3A=_T35;void*_T3B[2];_T3B[0]= & _T39;_T3B[1]= & _T3A;_T36= _tag_fat(_T3B,sizeof(void*),2);Cyc_Warn_impos2(_T36);}}}_TL1:;}}
# 200
void*Cyc_Kinds_kind_to_bound(struct Cyc_Absyn_Kind*k){struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T0;void*_T1;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct));_T2->tag= 0;_T2->f1= k;_T0= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 202
struct Cyc_Core_Opt*Cyc_Kinds_kind_to_bound_opt(struct Cyc_Absyn_Kind*k){struct Cyc_Core_Opt*_T0;{struct Cyc_Core_Opt*_T1=_cycalloc(sizeof(struct Cyc_Core_Opt));({__typeof__(Cyc_Kinds_kind_to_bound(k))_T2=Cyc_Kinds_kind_to_bound(k);_T1->v= _T2;});_T0= (struct Cyc_Core_Opt*)_T1;}return _T0;}
# 205
struct Cyc_Absyn_Kind*Cyc_Kinds_id_to_kind(struct Cyc_Session_Session*sess,struct _fat_ptr s,unsigned loc){size_t _T0;size_t _T1;size_t _T2;size_t _T3;struct _fat_ptr _T4;unsigned char*_T5;const char*_T6;const char*_T7;int _T8;struct Cyc_Absyn_Kind*_T9;struct Cyc_Absyn_Kind*_TA;struct Cyc_Absyn_Kind*_TB;struct Cyc_Absyn_Kind*_TC;struct Cyc_Absyn_Kind*_TD;struct Cyc_Absyn_Kind*_TE;struct Cyc_Absyn_Kind*_TF;struct Cyc_Absyn_Kind*_T10;struct Cyc_Session_Session*_T11;struct Cyc_Warn_Context*_T12;unsigned _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc_Absyn_Kind*_T16;struct Cyc_Absyn_Kind*_T17;struct Cyc_Absyn_Kind*_T18;struct Cyc_Absyn_Kind*_T19;struct Cyc_Absyn_Kind*_T1A;struct Cyc_Absyn_Kind*_T1B;struct Cyc_Absyn_Kind*_T1C;struct Cyc_Absyn_Kind*_T1D;size_t _T1E;size_t _T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;struct Cyc_Warn_String_Warn_Warg_struct _T21;struct Cyc_Session_Session*_T22;struct Cyc_Warn_Context*_T23;unsigned _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;unsigned char*_T27;const char*_T28;char _T29;int _T2A;struct _fat_ptr _T2B;unsigned char*_T2C;const char*_T2D;int _T2E;struct Cyc_Absyn_Kind*_T2F;struct Cyc_Absyn_Kind*_T30;struct Cyc_Absyn_Kind*_T31;struct Cyc_Absyn_Kind*_T32;struct Cyc_Absyn_Kind*_T33;struct Cyc_Absyn_Kind*_T34;struct _fat_ptr _T35;unsigned char*_T36;const char*_T37;char _T38;int _T39;struct _fat_ptr _T3A;unsigned char*_T3B;const char*_T3C;int _T3D;struct Cyc_Absyn_Kind*_T3E;struct Cyc_Absyn_Kind*_T3F;struct Cyc_Absyn_Kind*_T40;struct Cyc_Absyn_Kind*_T41;struct Cyc_Absyn_Kind*_T42;struct Cyc_Absyn_Kind*_T43;struct _fat_ptr _T44;unsigned char*_T45;const char*_T46;char _T47;int _T48;struct _fat_ptr _T49;unsigned char*_T4A;const char*_T4B;int _T4C;struct Cyc_Absyn_Kind*_T4D;struct Cyc_Absyn_Kind*_T4E;struct Cyc_Absyn_Kind*_T4F;struct Cyc_Absyn_Kind*_T50;struct Cyc_Absyn_Kind*_T51;struct Cyc_Absyn_Kind*_T52;struct _fat_ptr _T53;unsigned char*_T54;const char*_T55;char _T56;int _T57;struct Cyc_Session_Session*_T58;struct Cyc_Warn_Context*_T59;unsigned _T5A;struct _fat_ptr _T5B;struct _fat_ptr _T5C;struct Cyc_Absyn_Kind*_T5D;struct Cyc_Absyn_Kind*_T5E;struct Cyc_Warn_String_Warn_Warg_struct _T5F;struct Cyc_Warn_String_Warn_Warg_struct _T60;struct Cyc_Warn_String_Warn_Warg_struct _T61;struct Cyc_Warn_Int_Warn_Warg_struct _T62;size_t _T63;struct Cyc_Session_Session*_T64;struct Cyc_Warn_Context*_T65;unsigned _T66;struct _fat_ptr _T67;struct Cyc_Absyn_Kind*_T68;struct Cyc_Absyn_Kind*_T69;_T0= 
Cyc_strlen(s);_T1= (size_t)1;if(_T0==_T1)goto _TL9;else{goto _TLA;}_TLA: _T2= Cyc_strlen(s);_T3= (size_t)2;if(_T2==_T3)goto _TL9;else{goto _TL7;}
_TL9: _T4= s;_T5= _T4.curr;_T6= (const char*)_T5;_T7= _check_null(_T6);{char _T6A=_T7[0U];_T8= (int)_T6A;switch(_T8){case 65: _T9= & Cyc_Kinds_ak;_TA= (struct Cyc_Absyn_Kind*)_T9;
# 209
return _TA;case 77: _TB= & Cyc_Kinds_mk;_TC= (struct Cyc_Absyn_Kind*)_TB;
# 211
return _TC;case 66: _TD= & Cyc_Kinds_bk;_TE= (struct Cyc_Absyn_Kind*)_TD;
# 213
return _TE;case 80: _TF= & Cyc_Kinds_wk;_T10= (struct Cyc_Absyn_Kind*)_TF;
# 215
return _T10;case 82: _T11= sess;_T12= _T11->diag;_T13= loc;_T14= 
# 218
_tag_fat("Region kind ::R is deprecated; use effect kind ::E instead",sizeof(char),59U);_T15= _tag_fat(0U,sizeof(void*),0);
# 217
Cyc_Warn_warning(_T12,13U,_T13,_T14,_T15);_T16= & Cyc_Kinds_ek;_T17= (struct Cyc_Absyn_Kind*)_T16;
# 219
return _T17;case 69: _T18= & Cyc_Kinds_ek;_T19= (struct Cyc_Absyn_Kind*)_T18;
# 221
return _T19;case 73: _T1A= & Cyc_Kinds_ik;_T1B= (struct Cyc_Absyn_Kind*)_T1A;
# 223
return _T1B;case 81: _T1C= & Cyc_Kinds_aqk;_T1D= (struct Cyc_Absyn_Kind*)_T1C;
# 225
return _T1D;default: _T1E= 
# 227
Cyc_strlen(s);_T1F= (size_t)2;if(_T1E!=_T1F)goto _TLC;{struct Cyc_Warn_String_Warn_Warg_struct _T6B;_T6B.tag= 0;
({__typeof__(_tag_fat("Usage of deprecated kind: ",sizeof(char),27U))_T6C=_tag_fat("Usage of deprecated kind: ",sizeof(char),27U);_T6B.f1= _T6C;});_T20= _T6B;}{struct Cyc_Warn_String_Warn_Warg_struct _T6B=_T20;{struct Cyc_Warn_String_Warn_Warg_struct _T6C;_T6C.tag= 0;_T6C.f1= s;_T21= _T6C;}{struct Cyc_Warn_String_Warn_Warg_struct _T6C=_T21;void*_T6D[2];_T6D[0]= & _T6B;_T6D[1]= & _T6C;_T22= sess;_T23= _T22->diag;_T24= loc;_T25= _tag_fat(_T6D,sizeof(void*),2);Cyc_Warn_warning2(_T23,13U,_T24,_T25);}}_T26= s;_T27= _T26.curr;_T28= (const char*)_T27;_T29= _T28[1U];_T2A= (int)_T29;
if(_T2A!=66)goto _TLE;_T2B= s;_T2C= _T2B.curr;_T2D= (const char*)_T2C;{
char _T6B=_T2D[0U];_T2E= (int)_T6B;switch(_T2E){case 85: _T2F= & Cyc_Kinds_bk_uhint;_T30= (struct Cyc_Absyn_Kind*)_T2F;
# 232
return _T30;case 84: _T31= & Cyc_Kinds_bk_rhint;_T32= (struct Cyc_Absyn_Kind*)_T31;
# 234
return _T32;case 67: _T33= & Cyc_Kinds_bk_rchint;_T34= (struct Cyc_Absyn_Kind*)_T33;
# 236
return _T34;default: goto _LL13;}_LL13:;}goto _TLF;_TLE: _TLF: _T35= s;_T36= _T35.curr;_T37= (const char*)_T36;_T38= _T37[1U];_T39= (int)_T38;
# 241
if(_T39!=77)goto _TL11;_T3A= s;_T3B= _T3A.curr;_T3C= (const char*)_T3B;{
char _T6B=_T3C[0U];_T3D= (int)_T6B;switch(_T3D){case 85: _T3E= & Cyc_Kinds_mk_uhint;_T3F= (struct Cyc_Absyn_Kind*)_T3E;
# 244
return _T3F;case 84: _T40= & Cyc_Kinds_mk_rhint;_T41= (struct Cyc_Absyn_Kind*)_T40;
# 246
return _T41;case 67: _T42= & Cyc_Kinds_mk_rchint;_T43= (struct Cyc_Absyn_Kind*)_T42;
# 248
return _T43;default: goto _LL1C;}_LL1C:;}goto _TL12;_TL11: _TL12: _T44= s;_T45= _T44.curr;_T46= (const char*)_T45;_T47= _T46[1U];_T48= (int)_T47;
# 253
if(_T48!=65)goto _TL14;_T49= s;_T4A= _T49.curr;_T4B= (const char*)_T4A;{
char _T6B=_T4B[0U];_T4C= (int)_T6B;switch(_T4C){case 85: _T4D= & Cyc_Kinds_ak_uhint;_T4E= (struct Cyc_Absyn_Kind*)_T4D;
# 256
return _T4E;case 84: _T4F= & Cyc_Kinds_ak_rhint;_T50= (struct Cyc_Absyn_Kind*)_T4F;
# 258
return _T50;case 67: _T51= & Cyc_Kinds_ak_rchint;_T52= (struct Cyc_Absyn_Kind*)_T51;
# 260
return _T52;default: goto _LL25;}_LL25:;}goto _TL15;_TL14: _TL15: _T53= s;_T54= _T53.curr;_T55= (const char*)_T54;_T56= _T55[1U];_T57= (int)_T56;
# 265
if(_T57!=82)goto _TL17;_T58= sess;_T59= _T58->diag;_T5A= loc;_T5B= 
# 267
_tag_fat("Region kind ::R is deprecated; use effect kind ::E instead",sizeof(char),59U);_T5C= _tag_fat(0U,sizeof(void*),0);
# 266
Cyc_Warn_warning(_T59,13U,_T5A,_T5B,_T5C);_T5D= & Cyc_Kinds_ek;_T5E= (struct Cyc_Absyn_Kind*)_T5D;
# 268
return _T5E;_TL17: goto _TLD;_TLC: _TLD: goto _LL0;}_LL0:;}goto _TL8;_TL7: _TL8:{struct Cyc_Warn_String_Warn_Warg_struct _T6A;_T6A.tag= 0;
# 274
({__typeof__(_tag_fat("bad kind: ",sizeof(char),11U))_T6B=_tag_fat("bad kind: ",sizeof(char),11U);_T6A.f1= _T6B;});_T5F= _T6A;}{struct Cyc_Warn_String_Warn_Warg_struct _T6A=_T5F;{struct Cyc_Warn_String_Warn_Warg_struct _T6B;_T6B.tag= 0;_T6B.f1= s;_T60= _T6B;}{struct Cyc_Warn_String_Warn_Warg_struct _T6B=_T60;{struct Cyc_Warn_String_Warn_Warg_struct _T6C;_T6C.tag= 0;({__typeof__(_tag_fat(" strlen=",sizeof(char),9U))_T6D=_tag_fat(" strlen=",sizeof(char),9U);_T6C.f1= _T6D;});_T61= _T6C;}{struct Cyc_Warn_String_Warn_Warg_struct _T6C=_T61;{struct Cyc_Warn_Int_Warn_Warg_struct _T6D;_T6D.tag= 12;_T63= Cyc_strlen(s);_T6D.f1= (int)_T63;_T62= _T6D;}{struct Cyc_Warn_Int_Warn_Warg_struct _T6D=_T62;void*_T6E[4];_T6E[0]= & _T6A;_T6E[1]= & _T6B;_T6E[2]= & _T6C;_T6E[3]= & _T6D;_T64= sess;_T65= _T64->diag;_T66= loc;_T67= _tag_fat(_T6E,sizeof(void*),4);Cyc_Warn_error2(_T65,_T66,_T67);}}}}_T68= & Cyc_Kinds_bk;_T69= (struct Cyc_Absyn_Kind*)_T68;
return _T69;}
# 278
struct _fat_ptr Cyc_Kinds_kind2string(struct Cyc_Absyn_Kind*kh){struct Cyc_Absyn_Kind*_T0;enum Cyc_Absyn_AliasHint _T1;int _T2;enum Cyc_Absyn_KindQual _T3;int _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;enum Cyc_Absyn_KindQual _TE;int _TF;enum Cyc_Absyn_AliasHint _T10;int _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;enum Cyc_Absyn_AliasHint _T15;int _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;enum Cyc_Absyn_AliasHint _T1A;int _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;struct Cyc_Warn_String_Warn_Warg_struct _T1F;struct _fat_ptr _T20;enum Cyc_Absyn_AliasHint _T21;enum Cyc_Absyn_KindQual _T22;_T0= kh;{struct Cyc_Absyn_Kind _T23=*_T0;_T22= _T23.kind;_T21= _T23.aliashint;}{enum Cyc_Absyn_KindQual k=_T22;enum Cyc_Absyn_AliasHint h=_T21;_T1= h;_T2= (int)_T1;
# 281
if(_T2!=3)goto _TL19;_T3= k;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_AnyKind: _T5= 
# 284
_tag_fat("A",sizeof(char),2U);return _T5;case Cyc_Absyn_MemKind: _T6= 
# 286
_tag_fat("M",sizeof(char),2U);return _T6;case Cyc_Absyn_BoxKind: _T7= 
# 288
_tag_fat("B",sizeof(char),2U);return _T7;case Cyc_Absyn_WordKind: _T8= 
# 290
_tag_fat("P",sizeof(char),2U);return _T8;case Cyc_Absyn_AqualKind: _T9= 
# 295
_tag_fat("Q",sizeof(char),2U);return _T9;case Cyc_Absyn_EffKind: _TA= 
# 297
_tag_fat("E",sizeof(char),2U);return _TA;case Cyc_Absyn_IntKind: _TB= 
# 299
_tag_fat("I",sizeof(char),2U);return _TB;case Cyc_Absyn_BoolKind: _TC= 
# 301
_tag_fat("BOOL",sizeof(char),5U);return _TC;case Cyc_Absyn_PtrBndKind: goto _LL17;default: _LL17: _TD= 
# 304
_tag_fat("PTRBND",sizeof(char),7U);return _TD;}goto _TL1A;
# 307
_TL19: _TE= k;_TF= (int)_TE;switch(_TF){case Cyc_Absyn_BoxKind: _T10= h;_T11= (int)_T10;switch(_T11){case Cyc_Absyn_RestrictedHint: _T12= 
# 311
_tag_fat("TB",sizeof(char),3U);return _T12;case Cyc_Absyn_UniqueHint: _T13= 
# 313
_tag_fat("UB",sizeof(char),3U);return _T13;default: _T14= 
# 315
_tag_fat("CB",sizeof(char),3U);return _T14;};case Cyc_Absyn_MemKind: _T15= h;_T16= (int)_T15;switch(_T16){case Cyc_Absyn_RestrictedHint: _T17= 
# 320
_tag_fat("TM",sizeof(char),3U);return _T17;case Cyc_Absyn_UniqueHint: _T18= 
# 322
_tag_fat("UM",sizeof(char),3U);return _T18;default: _T19= 
# 324
_tag_fat("CM",sizeof(char),3U);return _T19;};case Cyc_Absyn_AnyKind: _T1A= h;_T1B= (int)_T1A;switch(_T1B){case Cyc_Absyn_RestrictedHint: _T1C= 
# 329
_tag_fat("TA",sizeof(char),3U);return _T1C;case Cyc_Absyn_UniqueHint: _T1D= 
# 331
_tag_fat("UA",sizeof(char),3U);return _T1D;default: _T1E= 
# 333
_tag_fat("CA",sizeof(char),3U);return _T1E;};default:{struct Cyc_Warn_String_Warn_Warg_struct _T23;_T23.tag= 0;
# 336
({__typeof__(_tag_fat("Bad kind",sizeof(char),9U))_T24=_tag_fat("Bad kind",sizeof(char),9U);_T23.f1= _T24;});_T1F= _T23;}{struct Cyc_Warn_String_Warn_Warg_struct _T23=_T1F;void*_T24[1];_T24[0]= & _T23;_T20= _tag_fat(_T24,sizeof(void*),1);Cyc_Warn_impos2(_T20);}}_TL1A:;}}
# 341
void*Cyc_Kinds_compress_kb(void*k){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T4;struct Cyc_Core_Opt*_T5;void*_T6;struct Cyc_Core_Opt*_T7;void*_T8;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T9;struct Cyc_Core_Opt*_TA;void**_TB;void*_TC;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TD;struct Cyc_Core_Opt*_TE;void*_TF;void*_T10;struct Cyc_Core_Opt*_T11;void*_T12;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T13;struct Cyc_Core_Opt*_T14;void**_T15;void**_T16;void**_T17;void*_T18;void**_T19;void*_T1A;void*_T1B;_T0= k;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 1: _T3= k;_T4= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T3;_T5= _T4->f1;if(_T5!=0)goto _TL21;_LL4: goto _LL6;_TL21: _T6= k;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T1C=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T6;_T7= _T1C->f1;{struct Cyc_Core_Opt _T1D=*_T7;_T8= k;_T9= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T8;_TA= _T9->f1;_TB= & _TA->v;_T1B= (void**)_TB;}}{void**k2=_T1B;_T1B= k2;goto _LLA;}default: _TC= k;_TD= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TC;_TE= _TD->f1;if(_TE!=0)goto _TL23;_LL6: _TF= k;
# 346
return _TF;_TL23: _T10= k;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T1C=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T10;_T11= _T1C->f1;{struct Cyc_Core_Opt _T1D=*_T11;_T12= k;_T13= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T12;_T14= _T13->f1;_T15= & _T14->v;_T1B= (void**)_T15;}}_LLA: {void**k2=(void**)_T1B;_T16= k2;_T17= k2;_T18= *_T17;
# 351
({__typeof__(Cyc_Kinds_compress_kb(_T18))_T1C=Cyc_Kinds_compress_kb(_T18);*_T16= _T1C;});_T19= k2;_T1A= *_T19;
return _T1A;}};}
# 356
struct Cyc_Absyn_Kind*Cyc_Kinds_force_kb(void*kb){int*_T0;unsigned _T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T3;struct Cyc_Core_Opt**_T4;struct Cyc_Absyn_Kind*_T5;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T6;struct Cyc_Core_Opt**_T7;struct Cyc_Core_Opt**_T8;struct Cyc_Core_Opt*_T9;struct Cyc_Absyn_Kind*_TA;
void*_TB=Cyc_Kinds_compress_kb(kb);struct Cyc_Absyn_Kind*_TC;void*_TD;_T0= (int*)_TB;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TE=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TB;_TD= _TE->f1;}{struct Cyc_Absyn_Kind*k=_TD;_T2= k;
# 359
return _T2;}case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_TE=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_TB;_T3= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_TB;_T4= & _T3->f1;_TD= (struct Cyc_Core_Opt**)_T4;}{struct Cyc_Core_Opt**f=_TD;_TD= f;_T5= & Cyc_Kinds_bk;_TC= (struct Cyc_Absyn_Kind*)_T5;goto _LL6;}default:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TE=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TB;_T6= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TB;_T7= & _T6->f1;_TD= (struct Cyc_Core_Opt**)_T7;_TC= _TE->f2;}_LL6: {struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_TD;struct Cyc_Absyn_Kind*k=_TC;_T8= f;{struct Cyc_Core_Opt*_TE=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 363
({__typeof__(Cyc_Kinds_kind_to_bound(k))_TF=Cyc_Kinds_kind_to_bound(k);_TE->v= _TF;});_T9= (struct Cyc_Core_Opt*)_TE;}*_T8= _T9;_TA= k;
return _TA;}};}
# 371
void*Cyc_Kinds_copy_kindbound(void*kb){int*_T0;unsigned _T1;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T2;void*_T3;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T4;void*_T5;void*_T6;
void*_T7=Cyc_Kinds_compress_kb(kb);struct Cyc_Absyn_Kind*_T8;_T0= (int*)_T7;_T1= *_T0;switch(_T1){case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T9=_cycalloc(sizeof(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct));_T9->tag= 1;
# 374
_T9->f1= 0;_T2= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T9;}_T3= (void*)_T2;return _T3;case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T9=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T7;_T8= _T9->f2;}{struct Cyc_Absyn_Kind*k=_T8;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T9=_cycalloc(sizeof(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct));_T9->tag= 2;
# 376
_T9->f1= 0;_T9->f2= k;_T4= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T9;}_T5= (void*)_T4;return _T5;}default: _T6= kb;
# 378
return _T6;};}struct _tuple14{enum Cyc_Absyn_KindQual f0;enum Cyc_Absyn_KindQual f1;};
# 392
_Bool Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*ka1,struct Cyc_Absyn_Kind*ka2){struct Cyc_Absyn_Kind*_T0;struct Cyc_Absyn_Kind*_T1;enum Cyc_Absyn_KindQual _T2;int _T3;enum Cyc_Absyn_KindQual _T4;int _T5;struct _tuple14 _T6;enum Cyc_Absyn_KindQual _T7;int _T8;enum Cyc_Absyn_KindQual _T9;int _TA;enum Cyc_Absyn_KindQual _TB;int _TC;enum Cyc_Absyn_KindQual _TD;_Bool _TE;_Bool _TF;enum Cyc_Absyn_KindQual _T10;_T0= ka1;{struct Cyc_Absyn_Kind _T11=*_T0;_T10= _T11.kind;}{enum Cyc_Absyn_KindQual k1=_T10;enum Cyc_Absyn_KindQual _T11;_T1= ka2;{struct Cyc_Absyn_Kind _T12=*_T1;_T11= _T12.kind;}{enum Cyc_Absyn_KindQual k2=_T11;_T2= k1;_T3= (int)_T2;_T4= k2;_T5= (int)_T4;
# 397
if(_T3==_T5)goto _TL27;{struct _tuple14 _T12;
_T12.f0= k1;_T12.f1= k2;_T6= _T12;}{struct _tuple14 _T12=_T6;_T7= _T12.f0;_T8= (int)_T7;switch(_T8){case Cyc_Absyn_WordKind: _T9= _T12.f1;_TA= (int)_T9;switch(_TA){case Cyc_Absyn_BoxKind: goto _LLA;case Cyc_Absyn_MemKind: _LLA: goto _LLC;case Cyc_Absyn_AnyKind: _LLC: goto _LLE;default: goto _LL13;};case Cyc_Absyn_BoxKind: _TB= _T12.f1;_TC= (int)_TB;switch(_TC){case Cyc_Absyn_MemKind: _LLE: goto _LL10;case Cyc_Absyn_AnyKind: _LL10: goto _LL12;default: goto _LL13;};case Cyc_Absyn_MemKind: _TD= _T12.f1;if(_TD!=Cyc_Absyn_AnyKind)goto _TL2C;_LL12: goto _LL6;_TL2C: goto _LL13;default: _LL13: _TE= (_Bool)0;
# 407
return _TE;}_LL6:;}goto _TL28;_TL27: _TL28: _TF= (_Bool)1;
# 421 "cyclone/library/compiler/kinds.cyc"
return _TF;}}}
# 424
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*tv,struct Cyc_Absyn_Kind*def){struct Cyc_Absyn_Tvar*_T0;void*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Kind*_T4;struct Cyc_Absyn_Kind*_T5;struct Cyc_Absyn_Tvar*_T6;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T7;struct Cyc_Absyn_Kind*_T8;_T0= tv;_T1= _T0->kind;{
void*_T9=Cyc_Kinds_compress_kb(_T1);struct Cyc_Absyn_Kind*_TA;_T2= (int*)_T9;_T3= *_T2;switch(_T3){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TB=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T9;_TA= _TB->f1;}{struct Cyc_Absyn_Kind*k=_TA;_T4= k;
# 427
return _T4;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TB=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T9;_TA= _TB->f2;}{struct Cyc_Absyn_Kind*k=_TA;_T5= k;
# 429
return _T5;}default: _T6= tv;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TB=_cycalloc(sizeof(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct));_TB->tag= 2;
# 431
_TB->f1= 0;_TB->f2= def;_T7= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TB;}_T6->kind= (void*)_T7;_T8= def;
return _T8;};}}
# 436
struct Cyc_Core_Opt Cyc_Kinds_tvar_kind_opt(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;void*_T1;int*_T2;unsigned _T3;struct Cyc_Core_Opt _T4;struct Cyc_Core_Opt _T5;struct Cyc_Core_Opt _T6;_T0= tv;_T1= _T0->kind;{
void*_T7=Cyc_Kinds_compress_kb(_T1);struct Cyc_Absyn_Kind*_T8;_T2= (int*)_T7;_T3= *_T2;switch(_T3){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T9=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T7;_T8= _T9->f1;}{struct Cyc_Absyn_Kind*k=_T8;{struct Cyc_Core_Opt _T9;
# 439
_T9.v= k;_T4= _T9;}return _T4;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T9=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T7;_T8= _T9->f2;}{struct Cyc_Absyn_Kind*k=_T8;{struct Cyc_Core_Opt _T9;
# 441
_T9.v= k;_T5= _T9;}return _T5;}default:{struct Cyc_Core_Opt _T9;
# 443
_T9.v= 0;_T6= _T9;}return _T6;};}}struct _tuple15{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 447
struct _tuple15 Cyc_Kinds_swap_kind(void*t,void*kb){int*_T0;int _T1;struct Cyc_Absyn_Tvar*_T2;struct Cyc_Absyn_Tvar*_T3;struct _tuple15 _T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct Cyc_Warn_Typ_Warn_Warg_struct _T6;struct _fat_ptr _T7;
void*_T8=Cyc_Absyn_compress(t);struct Cyc_Absyn_Tvar*_T9;_T0= (int*)_T8;_T1= *_T0;if(_T1!=2)goto _TL30;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T8;_T9= _TA->f1;}{struct Cyc_Absyn_Tvar*tv=_T9;_T2= tv;{
# 450
void*oldkb=_T2->kind;_T3= tv;
_T3->kind= kb;{struct _tuple15 _TA;
_TA.f0= tv;_TA.f1= oldkb;_T4= _TA;}return _T4;}}_TL30:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 454
({__typeof__(_tag_fat("swap_kind: cannot update the kind of ",sizeof(char),38U))_TB=_tag_fat("swap_kind: cannot update the kind of ",sizeof(char),38U);_TA.f1= _TB;});_T5= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T5;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB;_TB.tag= 2;_TB.f1= t;_T6= _TB;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB=_T6;void*_TC[2];_TC[0]= & _TA;_TC[1]= & _TB;_T7= _tag_fat(_TC,sizeof(void*),2);Cyc_Warn_impos2(_T7);}};}
# 458
_Bool Cyc_Kinds_kind_eq(struct Cyc_Absyn_Kind*k1,struct Cyc_Absyn_Kind*k2){int _T0;int _T1;struct Cyc_Absyn_Kind*_T2;enum Cyc_Absyn_KindQual _T3;int _T4;struct Cyc_Absyn_Kind*_T5;enum Cyc_Absyn_KindQual _T6;int _T7;struct Cyc_Absyn_Kind*_T8;enum Cyc_Absyn_AliasHint _T9;int _TA;struct Cyc_Absyn_Kind*_TB;enum Cyc_Absyn_AliasHint _TC;int _TD;_Bool _TE;
if(k1!=k2)goto _TL32;_T0= 1;goto _TL33;_TL32: _T2= k1;_T3= _T2->kind;_T4= (int)_T3;_T5= k2;_T6= _T5->kind;_T7= (int)_T6;if(_T4!=_T7)goto _TL34;_T8= k1;_T9= _T8->aliashint;_TA= (int)_T9;_TB= k2;_TC= _TB->aliashint;_TD= (int)_TC;_T1= _TA==_TD;goto _TL35;_TL34: _T1= 0;_TL35: _T0= _T1;_TL33: _TE= (_Bool)_T0;return _TE;}
# 465
_Bool Cyc_Kinds_constrain_kinds(void*c1,void*c2){_Bool _T0;struct _tuple13 _T1;void*_T2;int*_T3;int _T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;int _TA;_Bool _TB;void*_TC;void*_TD;void*_TE;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TF;struct Cyc_Core_Opt**_T10;_Bool _T11;_Bool _T12;struct Cyc_Core_Opt**_T13;struct Cyc_Core_Opt*_T14;_Bool _T15;void*_T16;int*_T17;int _T18;void*_T19;void*_T1A;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T1B;struct Cyc_Core_Opt**_T1C;struct Cyc_Core_Opt**_T1D;struct Cyc_Core_Opt*_T1E;_Bool _T1F;void*_T20;int*_T21;int _T22;void*_T23;void*_T24;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T25;struct Cyc_Core_Opt**_T26;struct Cyc_Core_Opt**_T27;struct Cyc_Core_Opt*_T28;_Bool _T29;void*_T2A;int*_T2B;int _T2C;void*_T2D;void*_T2E;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T2F;struct Cyc_Core_Opt**_T30;void*_T31;_Bool _T32;_Bool _T33;struct Cyc_Core_Opt**_T34;struct Cyc_Core_Opt*_T35;_Bool _T36;void*_T37;void*_T38;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T39;struct Cyc_Core_Opt**_T3A;void*_T3B;void*_T3C;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3D;struct Cyc_Core_Opt**_T3E;_Bool _T3F;struct Cyc_Core_Opt**_T40;struct Cyc_Core_Opt*_T41;_Bool _T42;_Bool _T43;struct Cyc_Core_Opt**_T44;struct Cyc_Core_Opt*_T45;_Bool _T46;_Bool _T47;
c1= Cyc_Kinds_compress_kb(c1);
c2= Cyc_Kinds_compress_kb(c2);
# 469
if(c1!=c2)goto _TL36;_T0= (_Bool)1;
return _T0;_TL36:{struct _tuple13 _T48;
# 472
_T48.f0= c1;_T48.f1= c2;_T1= _T48;}{struct _tuple13 _T48=_T1;struct Cyc_Absyn_Kind*_T49;struct Cyc_Absyn_Kind*_T4A;void*_T4B;void*_T4C;_T2= _T48.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=0)goto _TL38;_T5= _T48.f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 0: _T8= _T48.f0;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T8;_T4C= _T4D->f1;}_T9= _T48.f1;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T9;_T4B= _T4D->f1;}{struct Cyc_Absyn_Kind*k1=_T4C;struct Cyc_Absyn_Kind*k2=_T4B;_TA= k1==k2;_TB= (_Bool)_TA;
# 474
return _TB;}case 1: goto _LL3;default: _TC= _T48.f0;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TC;_T4C= _T4D->f1;}_TD= _T48.f1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TD;_TE= _T48.f1;_TF= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TE;_T10= & _TF->f1;_T4B= (struct Cyc_Core_Opt**)_T10;_T4A= _T4D->f2;}{struct Cyc_Absyn_Kind*k1=_T4C;struct Cyc_Core_Opt**f=_T4B;struct Cyc_Absyn_Kind*k2=_T4A;_T11= 
# 490
Cyc_Kinds_kind_leq(k1,k2);if(_T11)goto _TL3B;else{goto _TL3D;}
_TL3D: _T12= (_Bool)0;return _T12;_TL3B: _T13= f;{struct Cyc_Core_Opt*_T4D=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T4D->v= c1;_T14= (struct Cyc_Core_Opt*)_T4D;}*_T13= _T14;_T15= (_Bool)1;
return _T15;}}goto _TL39;_TL38: _T16= _T48.f1;_T17= (int*)_T16;_T18= *_T17;if(_T18!=1)goto _TL3E;_LL3: _T19= _T48.f1;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T19;_T1A= _T48.f1;_T1B= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T1A;_T1C= & _T1B->f1;_T4C= (struct Cyc_Core_Opt**)_T1C;}{struct Cyc_Core_Opt**f=_T4C;_T1D= f;{struct Cyc_Core_Opt*_T4D=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 477
_T4D->v= c1;_T1E= (struct Cyc_Core_Opt*)_T4D;}*_T1D= _T1E;_T1F= (_Bool)1;
return _T1F;}_TL3E: _T20= _T48.f0;_T21= (int*)_T20;_T22= *_T21;if(_T22!=1)goto _TL40;_T23= _T48.f0;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T23;_T24= _T48.f0;_T25= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T24;_T26= & _T25->f1;_T4C= (struct Cyc_Core_Opt**)_T26;}{struct Cyc_Core_Opt**f=_T4C;_T27= f;{struct Cyc_Core_Opt*_T4D=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 480
_T4D->v= c2;_T28= (struct Cyc_Core_Opt*)_T4D;}*_T27= _T28;_T29= (_Bool)1;
return _T29;}_TL40: _T2A= _T48.f1;_T2B= (int*)_T2A;_T2C= *_T2B;if(_T2C!=0)goto _TL42;_T2D= _T48.f0;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2D;_T2E= _T48.f0;_T2F= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2E;_T30= & _T2F->f1;_T4C= (struct Cyc_Core_Opt**)_T30;_T4A= _T4D->f2;}_T31= _T48.f1;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T31;_T4B= _T4D->f1;}{struct Cyc_Core_Opt**f=_T4C;struct Cyc_Absyn_Kind*k1=_T4A;struct Cyc_Absyn_Kind*k2=_T4B;_T32= 
# 484
Cyc_Kinds_kind_leq(k2,k1);if(_T32)goto _TL44;else{goto _TL46;}
_TL46: _T33= (_Bool)0;return _T33;_TL44: _T34= f;{struct Cyc_Core_Opt*_T4D=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T4D->v= c2;_T35= (struct Cyc_Core_Opt*)_T4D;}*_T34= _T35;_T36= (_Bool)1;
return _T36;}_TL42: _T37= _T48.f0;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T37;_T38= _T48.f0;_T39= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T38;_T3A= & _T39->f1;_T4C= (struct Cyc_Core_Opt**)_T3A;_T4A= _T4D->f2;}_T3B= _T48.f1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T4D=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3B;_T3C= _T48.f1;_T3D= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3C;_T3E= & _T3D->f1;_T4B= (struct Cyc_Core_Opt**)_T3E;_T49= _T4D->f2;}{struct Cyc_Core_Opt**f1=(struct Cyc_Core_Opt**)_T4C;struct Cyc_Absyn_Kind*k1=_T4A;struct Cyc_Core_Opt**f2=(struct Cyc_Core_Opt**)_T4B;struct Cyc_Absyn_Kind*k2=_T49;_T3F= 
# 496
Cyc_Kinds_kind_leq(k1,k2);if(!_T3F)goto _TL47;_T40= f2;{struct Cyc_Core_Opt*_T4D=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T4D->v= c1;_T41= (struct Cyc_Core_Opt*)_T4D;}*_T40= _T41;_T42= (_Bool)1;
return _T42;_TL47: _T43= 
# 500
Cyc_Kinds_kind_leq(k2,k1);if(!_T43)goto _TL49;_T44= f1;{struct Cyc_Core_Opt*_T4D=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T4D->v= c2;_T45= (struct Cyc_Core_Opt*)_T4D;}*_T44= _T45;_T46= (_Bool)1;
return _T46;_TL49: _T47= (_Bool)0;
# 504
return _T47;}_TL39:;}}
# 508
void*Cyc_Kinds_consistent_aliashint(struct Cyc_Session_Session*sess,unsigned loc,void*kb,void*aq){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_Kind*_T4;enum Cyc_Absyn_AliasHint _T5;int _T6;void*_T7;void*_T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Session_Session*_TA;struct Cyc_Warn_Context*_TB;unsigned _TC;struct _fat_ptr _TD;void*_TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Session_Session*_T10;struct Cyc_Warn_Context*_T11;unsigned _T12;struct _fat_ptr _T13;void*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Session_Session*_T16;struct Cyc_Warn_Context*_T17;unsigned _T18;struct _fat_ptr _T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct Cyc_Session_Session*_T1B;struct Cyc_Warn_Context*_T1C;unsigned _T1D;struct _fat_ptr _T1E;void*_T1F;{enum Cyc_Absyn_AliasHint _T20;_T0= kb;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL4B;_T3= kb;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T21=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T3;_T4= _T21->f1;{struct Cyc_Absyn_Kind _T22=*_T4;_T20= _T22.aliashint;}}{enum Cyc_Absyn_AliasHint ah=_T20;_T5= ah;_T6= (int)_T5;switch(_T6){case Cyc_Absyn_NoHint: _T7= aq;
# 513
return _T7;case Cyc_Absyn_RestrictedHint:
# 515
 if(aq==0)goto _TL50;else{goto _TL51;}_TL51: if(aq==Cyc_Absyn_rtd_qual_type)goto _TL50;else{goto _TL4E;}
_TL50: _T8= Cyc_Absyn_rtd_qual_type;return _T8;_TL4E:{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;
({__typeof__(_tag_fat("Inconsistent qualifier bounds",sizeof(char),30U))_T22=_tag_fat("Inconsistent qualifier bounds",sizeof(char),30U);_T21.f1= _T22;});_T9= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_T9;void*_T22[1];_T22[0]= & _T21;_TA= sess;_TB= _TA->diag;_TC= loc;_TD= _tag_fat(_T22,sizeof(void*),1);Cyc_Warn_error2(_TB,_TC,_TD);}goto _LL5;case Cyc_Absyn_UniqueHint:
# 520
 if(aq==0)goto _TL54;else{goto _TL55;}_TL55: if(aq==Cyc_Absyn_un_qual_type)goto _TL54;else{goto _TL52;}
_TL54: _TE= Cyc_Absyn_un_qual_type;return _TE;_TL52:{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;
({__typeof__(_tag_fat("Inconsistent qualifier bounds",sizeof(char),30U))_T22=_tag_fat("Inconsistent qualifier bounds",sizeof(char),30U);_T21.f1= _T22;});_TF= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_TF;void*_T22[1];_T22[0]= & _T21;_T10= sess;_T11= _T10->diag;_T12= loc;_T13= _tag_fat(_T22,sizeof(void*),1);Cyc_Warn_error2(_T11,_T12,_T13);}goto _LL5;case Cyc_Absyn_RefcntHint:
# 525
 if(aq==0)goto _TL58;else{goto _TL59;}_TL59: if(aq==Cyc_Absyn_rc_qual_type)goto _TL58;else{goto _TL56;}
_TL58: _T14= Cyc_Absyn_rc_qual_type;return _T14;_TL56:{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;
({__typeof__(_tag_fat("Inconsistent qualifier bounds",sizeof(char),30U))_T22=_tag_fat("Inconsistent qualifier bounds",sizeof(char),30U);_T21.f1= _T22;});_T15= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_T15;void*_T22[1];_T22[0]= & _T21;_T16= sess;_T17= _T16->diag;_T18= loc;_T19= _tag_fat(_T22,sizeof(void*),1);Cyc_Warn_error2(_T17,_T18,_T19);}goto _LL5;default:{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;
# 530
({__typeof__(_tag_fat("Inconsistent qualifier bounds",sizeof(char),30U))_T22=_tag_fat("Inconsistent qualifier bounds",sizeof(char),30U);_T21.f1= _T22;});_T1A= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_T1A;void*_T22[1];_T22[0]= & _T21;_T1B= sess;_T1C= _T1B->diag;_T1D= loc;_T1E= _tag_fat(_T22,sizeof(void*),1);Cyc_Warn_error2(_T1C,_T1D,_T1E);}}_LL5: goto _LL0;}_TL4B: goto _LL0;_LL0:;}_T1F= aq;
# 536
return _T1F;}
