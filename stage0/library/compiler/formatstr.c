#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 179 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);struct Cyc_Session_Session;struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};
# 1080 "cyclone/library/compiler/absyn.h"
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(unsigned);
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1100
void*Cyc_Absyn_new_evar(struct Cyc_Session_Session*,struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1105
extern void*Cyc_Absyn_char_type;extern void*Cyc_Absyn_uchar_type;extern void*Cyc_Absyn_ushort_type;extern void*Cyc_Absyn_uint_type;extern void*Cyc_Absyn_ulong_type;extern void*Cyc_Absyn_ulonglong_type;extern void*Cyc_Absyn_size_type;
# 1108
extern void*Cyc_Absyn_schar_type;extern void*Cyc_Absyn_sshort_type;extern void*Cyc_Absyn_sint_type;extern void*Cyc_Absyn_slong_type;extern void*Cyc_Absyn_slonglong_type;extern void*Cyc_Absyn_ptrdiff_type;
# 1111
extern void*Cyc_Absyn_float_type;extern void*Cyc_Absyn_double_type;extern void*Cyc_Absyn_long_double_type;
# 1118
extern void*Cyc_Absyn_al_qual_type;
# 1122
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1167
void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1171
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 287 "./cyclone/library/std/cycboot.h"
extern int isdigit(int);
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 138
extern struct _fat_ptr Cyc_implode(struct Cyc_List_List*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Hashtable_Table;struct Cyc_AssnDef_Tables;struct Cyc_Warn_Context;
# 155 "cyclone/library/compiler/warn.h"
void Cyc_Warn_verror(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr,struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;struct Cyc_List_List*sized_uses;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_Session_Session*sess;struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;_Bool allow_valueof: 1;_Bool in_extern_c_include: 1;_Bool in_tempest: 1;_Bool tempest_generalize: 1;_Bool in_extern_c_inc_repeat: 1;};
# 104 "cyclone/library/compiler/tcenv.h"
struct Cyc_List_List*Cyc_Tcenv_lookup_type_vars(struct Cyc_Tcenv_Tenv*);
# 65 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_eko;
# 257 "cyclone/library/compiler/tcutil.h"
void*Cyc_Tcutil_any_bool(struct Cyc_Session_Session*,struct Cyc_List_List*);
# 35 "cyclone/library/compiler/formatstr.cyc"
static void*Cyc_Formatstr_err_null(struct Cyc_Session_Session*sess,unsigned loc,struct _fat_ptr fmt,struct _fat_ptr ap){struct Cyc_Session_Session*_T0;struct Cyc_Warn_Context*_T1;unsigned _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;_T0= sess;_T1= _T0->diag;_T2= loc;_T3= fmt;_T4= ap;
# 37
Cyc_Warn_verror(_T1,_T2,_T3,_T4);
return 0;}struct Cyc_Formatstr_ConversionSpecification{struct Cyc_List_List*flags;struct Cyc_List_List*width;struct Cyc_List_List*precision;struct Cyc_List_List*lenmod;char c;int j;};
# 57
static struct Cyc_Formatstr_ConversionSpecification*Cyc_Formatstr_parse_conversion_specification(struct _RegionHandle*r,struct _fat_ptr s,int i){int _T0;size_t _T1;size_t _T2;int _T3;size_t _T4;size_t _T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;const char*_T9;int _TA;size_t _TB;char _TC;int _TD;struct Cyc_List_List*_TE;struct _RegionHandle*_TF;char _T10;intptr_t _T11;intptr_t _T12;int _T13;size_t _T14;size_t _T15;struct _fat_ptr _T16;unsigned char*_T17;const char*_T18;int _T19;size_t _T1A;char _T1B;int _T1C;struct Cyc_List_List*_T1D;struct _RegionHandle*_T1E;char _T1F;intptr_t _T20;intptr_t _T21;int _T22;size_t _T23;size_t _T24;struct _fat_ptr _T25;unsigned char*_T26;const char*_T27;int _T28;size_t _T29;char _T2A;int _T2B;int _T2C;struct Cyc_List_List*_T2D;struct _RegionHandle*_T2E;char _T2F;intptr_t _T30;intptr_t _T31;int _T32;size_t _T33;size_t _T34;struct _fat_ptr _T35;unsigned char*_T36;const char*_T37;int _T38;size_t _T39;char _T3A;int _T3B;struct Cyc_List_List*_T3C;struct _RegionHandle*_T3D;char _T3E;intptr_t _T3F;intptr_t _T40;int _T41;size_t _T42;size_t _T43;struct _fat_ptr _T44;unsigned char*_T45;const char*_T46;int _T47;size_t _T48;char _T49;int _T4A;struct Cyc_List_List*_T4B;struct _RegionHandle*_T4C;char _T4D;intptr_t _T4E;intptr_t _T4F;int _T50;size_t _T51;size_t _T52;struct _fat_ptr _T53;unsigned char*_T54;const char*_T55;int _T56;size_t _T57;char _T58;int _T59;int _T5A;struct Cyc_List_List*_T5B;struct _RegionHandle*_T5C;char _T5D;intptr_t _T5E;intptr_t _T5F;int _T60;size_t _T61;size_t _T62;struct _fat_ptr _T63;unsigned char*_T64;const char*_T65;int _T66;size_t _T67;char _T68;int _T69;struct Cyc_List_List*_T6A;struct _RegionHandle*_T6B;char _T6C;intptr_t _T6D;intptr_t _T6E;int _T6F;size_t _T70;size_t _T71;struct _fat_ptr _T72;unsigned char*_T73;const char*_T74;int _T75;size_t _T76;char _T77;int _T78;struct Cyc_List_List*_T79;struct _RegionHandle*_T7A;char _T7B;intptr_t _T7C;intptr_t _T7D;struct Cyc_List_List*_T7E;struct _RegionHandle*_T7F;char _T80;intptr_t _T81;intptr_t _T82;int _T83;size_t _T84;size_t _T85;struct _fat_ptr _T86;unsigned char*_T87;const char*_T88;int _T89;size_t _T8A;char _T8B;int _T8C;struct Cyc_List_List*_T8D;struct _RegionHandle*_T8E;char _T8F;intptr_t _T90;intptr_t _T91;struct Cyc_List_List*_T92;struct _RegionHandle*_T93;char _T94;intptr_t _T95;intptr_t _T96;int _T97;size_t _T98;size_t _T99;struct _fat_ptr _T9A;unsigned char*_T9B;const char*_T9C;int _T9D;size_t _T9E;char _T9F;int _TA0;struct Cyc_Formatstr_ConversionSpecification*_TA1;struct _RegionHandle*_TA2;
# 62
size_t len=Cyc_strlen(s);
# 64
if(i < 0)goto _TL2;else{goto _TL3;}_TL3: _T0= i;_T1= (size_t)_T0;_T2= len;if(_T1 >= _T2)goto _TL2;else{goto _TL0;}
_TL2: return 0;_TL0: {
# 68
struct Cyc_List_List*flags=0;
char c=' ';
_TL7: _T3= i;_T4= (size_t)_T3;_T5= len;if(_T4 < _T5)goto _TL5;else{goto _TL6;}
_TL5: _T6= s;_T7= _T6.curr;_T8= (const char*)_T7;_T9= _check_null(_T8);_TA= i;_TB= (size_t)_TA;c= _T9[_TB];_TC= c;_TD= (int)_TC;switch(_TD){case 43: goto _LL4;case 45: _LL4: goto _LL6;case 32: _LL6: goto _LL8;case 35: _LL8: goto _LLA;case 48: _LLA: _TF= r;{struct Cyc_List_List*_TA3=_region_malloc(_TF,0U,sizeof(struct Cyc_List_List));_T10= c;_T11= (intptr_t)_T10;_T12= (intptr_t)_T11;
# 78
_TA3->hd= (void*)_T12;_TA3->tl= flags;_TE= (struct Cyc_List_List*)_TA3;}flags= _TE;goto _TL4;default: goto _LL0;}_LL0: goto _TL6;_TL4:
# 70
 i= i + 1;goto _TL7;_TL6: _T13= i;_T14= (size_t)_T13;_T15= len;
# 85
if(_T14 < _T15)goto _TL9;
return 0;_TL9:
 flags= Cyc_List_imp_rev(flags);{
# 90
struct Cyc_List_List*width=0;_T16= s;_T17= _T16.curr;_T18= (const char*)_T17;_T19= i;_T1A= (size_t)_T19;
c= _T18[_T1A];_T1B= c;_T1C= (int)_T1B;
if(_T1C!=42)goto _TLB;_T1E= r;{struct Cyc_List_List*_TA3=_region_malloc(_T1E,0U,sizeof(struct Cyc_List_List));_T1F= c;_T20= (intptr_t)_T1F;_T21= (intptr_t)_T20;
_TA3->hd= (void*)_T21;_TA3->tl= width;_T1D= (struct Cyc_List_List*)_TA3;}width= _T1D;
i= i + 1;goto _TLC;
# 96
_TLB: _TL10: _T22= i;_T23= (size_t)_T22;_T24= len;if(_T23 < _T24)goto _TLE;else{goto _TLF;}
_TLE: _T25= s;_T26= _T25.curr;_T27= (const char*)_T26;_T28= i;_T29= (size_t)_T28;c= _T27[_T29];_T2A= c;_T2B= (int)_T2A;_T2C= 
isdigit(_T2B);if(!_T2C)goto _TL11;_T2E= r;{struct Cyc_List_List*_TA3=_region_malloc(_T2E,0U,sizeof(struct Cyc_List_List));_T2F= c;_T30= (intptr_t)_T2F;_T31= (intptr_t)_T30;
_TA3->hd= (void*)_T31;_TA3->tl= width;_T2D= (struct Cyc_List_List*)_TA3;}width= _T2D;goto _TL12;
# 101
_TL11: goto _TLF;_TL12:
# 96
 i= i + 1;goto _TL10;_TLF: _TLC: _T32= i;_T33= (size_t)_T32;_T34= len;
# 103
if(_T33 < _T34)goto _TL13;
return 0;_TL13:
 width= Cyc_List_imp_rev(width);{
# 108
struct Cyc_List_List*precision=0;_T35= s;_T36= _T35.curr;_T37= (const char*)_T36;_T38= i;_T39= (size_t)_T38;
c= _T37[_T39];_T3A= c;_T3B= (int)_T3A;
if(_T3B!=46)goto _TL15;_T3D= r;{struct Cyc_List_List*_TA3=_region_malloc(_T3D,0U,sizeof(struct Cyc_List_List));_T3E= c;_T3F= (intptr_t)_T3E;_T40= (intptr_t)_T3F;
_TA3->hd= (void*)_T40;_TA3->tl= precision;_T3C= (struct Cyc_List_List*)_TA3;}precision= _T3C;
i= i + 1;_T41= i;_T42= (size_t)_T41;_T43= len;if(_T42 < _T43)goto _TL17;
return 0;_TL17: _T44= s;_T45= _T44.curr;_T46= (const char*)_T45;_T47= i;_T48= (size_t)_T47;
c= _T46[_T48];_T49= c;_T4A= (int)_T49;
if(_T4A!=42)goto _TL19;_T4C= r;{struct Cyc_List_List*_TA3=_region_malloc(_T4C,0U,sizeof(struct Cyc_List_List));_T4D= c;_T4E= (intptr_t)_T4D;_T4F= (intptr_t)_T4E;
_TA3->hd= (void*)_T4F;_TA3->tl= precision;_T4B= (struct Cyc_List_List*)_TA3;}precision= _T4B;
i= i + 1;goto _TL1A;
# 119
_TL19: _TL1E: _T50= i;_T51= (size_t)_T50;_T52= len;if(_T51 < _T52)goto _TL1C;else{goto _TL1D;}
_TL1C: _T53= s;_T54= _T53.curr;_T55= (const char*)_T54;_T56= i;_T57= (size_t)_T56;c= _T55[_T57];_T58= c;_T59= (int)_T58;_T5A= 
isdigit(_T59);if(!_T5A)goto _TL1F;_T5C= r;{struct Cyc_List_List*_TA3=_region_malloc(_T5C,0U,sizeof(struct Cyc_List_List));_T5D= c;_T5E= (intptr_t)_T5D;_T5F= (intptr_t)_T5E;
_TA3->hd= (void*)_T5F;_TA3->tl= precision;_T5B= (struct Cyc_List_List*)_TA3;}precision= _T5B;goto _TL20;
# 124
_TL1F: goto _TL1D;_TL20:
# 119
 i= i + 1;goto _TL1E;_TL1D: _TL1A: goto _TL16;_TL15: _TL16: _T60= i;_T61= (size_t)_T60;_T62= len;
# 127
if(_T61 < _T62)goto _TL21;
return 0;_TL21:
 precision= Cyc_List_imp_rev(precision);{
# 133
struct Cyc_List_List*lenmod=0;_T63= s;_T64= _T63.curr;_T65= (const char*)_T64;_T66= i;_T67= (size_t)_T66;
c= _T65[_T67];_T68= c;_T69= (int)_T68;switch(_T69){case 104: _T6B= r;{struct Cyc_List_List*_TA3=_region_malloc(_T6B,0U,sizeof(struct Cyc_List_List));_T6C= c;_T6D= (intptr_t)_T6C;_T6E= (intptr_t)_T6D;
# 137
_TA3->hd= (void*)_T6E;_TA3->tl= lenmod;_T6A= (struct Cyc_List_List*)_TA3;}lenmod= _T6A;
i= i + 1;_T6F= i;_T70= (size_t)_T6F;_T71= len;if(_T70 < _T71)goto _TL24;
return 0;_TL24: _T72= s;_T73= _T72.curr;_T74= (const char*)_T73;_T75= i;_T76= (size_t)_T75;
c= _T74[_T76];_T77= c;_T78= (int)_T77;
if(_T78!=104)goto _TL26;_T7A= r;{struct Cyc_List_List*_TA3=_region_malloc(_T7A,0U,sizeof(struct Cyc_List_List));_T7B= c;_T7C= (intptr_t)_T7B;_T7D= (intptr_t)_T7C;
_TA3->hd= (void*)_T7D;_TA3->tl= lenmod;_T79= (struct Cyc_List_List*)_TA3;}lenmod= _T79;
i= i + 1;goto _TL27;_TL26: _TL27: goto _LLD;case 108: _T7F= r;{struct Cyc_List_List*_TA3=_region_malloc(_T7F,0U,sizeof(struct Cyc_List_List));_T80= c;_T81= (intptr_t)_T80;_T82= (intptr_t)_T81;
# 147
_TA3->hd= (void*)_T82;_TA3->tl= lenmod;_T7E= (struct Cyc_List_List*)_TA3;}lenmod= _T7E;
i= i + 1;_T83= i;_T84= (size_t)_T83;_T85= len;if(_T84 < _T85)goto _TL28;
return 0;_TL28: _T86= s;_T87= _T86.curr;_T88= (const char*)_T87;_T89= i;_T8A= (size_t)_T89;
c= _T88[_T8A];_T8B= c;_T8C= (int)_T8B;
if(_T8C!=108)goto _TL2A;_T8E= r;{struct Cyc_List_List*_TA3=_region_malloc(_T8E,0U,sizeof(struct Cyc_List_List));_T8F= c;_T90= (intptr_t)_T8F;_T91= (intptr_t)_T90;
_TA3->hd= (void*)_T91;_TA3->tl= lenmod;_T8D= (struct Cyc_List_List*)_TA3;}lenmod= _T8D;
i= i + 1;goto _TL2B;_TL2A: _TL2B: goto _LLD;case 106: goto _LL15;case 122: _LL15: goto _LL17;case 116: _LL17: goto _LL19;case 76: _LL19: _T93= r;{struct Cyc_List_List*_TA3=_region_malloc(_T93,0U,sizeof(struct Cyc_List_List));_T94= c;_T95= (intptr_t)_T94;_T96= (intptr_t)_T95;
# 160
_TA3->hd= (void*)_T96;_TA3->tl= lenmod;_T92= (struct Cyc_List_List*)_TA3;}lenmod= _T92;
i= i + 1;goto _LLD;default: goto _LLD;}_LLD: _T97= i;_T98= (size_t)_T97;_T99= len;
# 166
if(_T98 < _T99)goto _TL2C;
return 0;_TL2C:
 lenmod= Cyc_List_imp_rev(lenmod);_T9A= s;_T9B= _T9A.curr;_T9C= (const char*)_T9B;_T9D= i;_T9E= (size_t)_T9D;
# 171
c= _T9C[_T9E];_T9F= c;_TA0= (int)_T9F;switch(_TA0){case 100: goto _LL20;case 105: _LL20: goto _LL22;case 111: _LL22: goto _LL24;case 117: _LL24: goto _LL26;case 120: _LL26: goto _LL28;case 88: _LL28: goto _LL2A;case 102: _LL2A: goto _LL2C;case 70: _LL2C: goto _LL2E;case 101: _LL2E: goto _LL30;case 69: _LL30: goto _LL32;case 103: _LL32: goto _LL34;case 71: _LL34: goto _LL36;case 97: _LL36: goto _LL38;case 65: _LL38: goto _LL3A;case 99: _LL3A: goto _LL3C;case 115: _LL3C: goto _LL3E;case 112: _LL3E: goto _LL40;case 110: _LL40: goto _LL42;case 37: _LL42: goto _LL1C;default:
# 194
 return 0;}_LL1C: _TA2= r;{struct Cyc_Formatstr_ConversionSpecification*_TA3=_region_malloc(_TA2,0U,sizeof(struct Cyc_Formatstr_ConversionSpecification));
# 207 "cyclone/library/compiler/formatstr.cyc"
_TA3->flags= flags;_TA3->width= width;_TA3->precision= precision;_TA3->lenmod= lenmod;_TA3->c= c;_TA3->j= i + 1;_TA1= (struct Cyc_Formatstr_ConversionSpecification*)_TA3;}return _TA1;}}}}}
# 210
struct Cyc_List_List*Cyc_Formatstr_get_format_types(struct Cyc_Tcenv_Tenv*te,struct _fat_ptr s,_Bool isCproto,unsigned loc){int _T0;size_t _T1;size_t _T2;struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;const char*_T6;int _T7;size_t _T8;char _T9;int _TA;struct _RegionHandle*_TB;struct _fat_ptr _TC;int _TD;struct Cyc_Tcenv_Tenv*_TE;struct Cyc_Session_Session*_TF;unsigned _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;void*_T13;struct Cyc_Formatstr_ConversionSpecification*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;void*_T19;intptr_t _T1A;intptr_t _T1B;intptr_t _T1C;intptr_t _T1D;intptr_t _T1E;struct Cyc_List_List*_T1F;struct Cyc_Int_pa_PrintArg_struct _T20;intptr_t _T21;char _T22;struct Cyc_Tcenv_Tenv*_T23;struct Cyc_Session_Session*_T24;unsigned _T25;struct _fat_ptr _T26;struct _fat_ptr _T27;void*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;void*_T2D;intptr_t _T2E;intptr_t _T2F;intptr_t _T30;struct Cyc_List_List*_T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;struct Cyc_List_List*_T34;struct Cyc_List_List*_T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct Cyc_List_List*_T39;struct Cyc_List_List*_T3A;void*_T3B;intptr_t _T3C;struct Cyc_List_List*_T3D;void*_T3E;intptr_t _T3F;intptr_t _T40;intptr_t _T41;intptr_t _T42;intptr_t _T43;struct Cyc_List_List*_T44;char _T45;int _T46;struct Cyc_List_List*_T47;void*_T48;intptr_t _T49;intptr_t _T4A;intptr_t _T4B;struct Cyc_List_List*_T4C;struct Cyc_Int_pa_PrintArg_struct _T4D;char _T4E;struct Cyc_Tcenv_Tenv*_T4F;struct Cyc_Session_Session*_T50;unsigned _T51;struct _fat_ptr _T52;struct _fat_ptr _T53;void*_T54;struct Cyc_List_List*_T55;struct Cyc_List_List*_T56;struct Cyc_List_List*_T57;struct Cyc_List_List*_T58;struct Cyc_List_List*_T59;void*_T5A;intptr_t _T5B;intptr_t _T5C;intptr_t _T5D;struct Cyc_List_List*_T5E;void*_T5F;intptr_t _T60;intptr_t _T61;intptr_t _T62;struct Cyc_List_List*_T63;void*_T64;intptr_t _T65;intptr_t _T66;intptr_t _T67;struct Cyc_List_List*_T68;struct Cyc_List_List*_T69;struct Cyc_List_List*_T6A;struct Cyc_List_List*_T6B;struct Cyc_List_List*_T6C;struct Cyc_List_List*_T6D;void*_T6E;intptr_t _T6F;struct Cyc_List_List*_T70;void*_T71;intptr_t _T72;intptr_t _T73;intptr_t _T74;intptr_t _T75;intptr_t _T76;struct Cyc_List_List*_T77;void*_T78;intptr_t _T79;struct Cyc_List_List*_T7A;void*_T7B;intptr_t _T7C;intptr_t _T7D;intptr_t _T7E;intptr_t _T7F;intptr_t _T80;struct Cyc_List_List*_T81;struct Cyc_String_pa_PrintArg_struct _T82;struct Cyc_Int_pa_PrintArg_struct _T83;char _T84;struct Cyc_Tcenv_Tenv*_T85;struct Cyc_Session_Session*_T86;unsigned _T87;struct _fat_ptr _T88;struct _fat_ptr _T89;void*_T8A;struct Cyc_List_List*_T8B;struct Cyc_List_List*_T8C;void*_T8D;intptr_t _T8E;intptr_t _T8F;intptr_t _T90;struct Cyc_Tcenv_Tenv*_T91;struct Cyc_Session_Session*_T92;unsigned _T93;struct _fat_ptr _T94;struct _fat_ptr _T95;void*_T96;struct Cyc_List_List*_T97;struct Cyc_List_List*_T98;struct Cyc_List_List*_T99;struct Cyc_List_List*_T9A;struct Cyc_List_List*_T9B;void*_T9C;intptr_t _T9D;intptr_t _T9E;intptr_t _T9F;struct Cyc_List_List*_TA0;void*_TA1;intptr_t _TA2;intptr_t _TA3;intptr_t _TA4;struct Cyc_List_List*_TA5;void*_TA6;intptr_t _TA7;intptr_t _TA8;intptr_t _TA9;struct Cyc_List_List*_TAA;struct Cyc_List_List*_TAB;struct Cyc_List_List*_TAC;struct Cyc_List_List*_TAD;struct Cyc_List_List*_TAE;struct Cyc_List_List*_TAF;void*_TB0;intptr_t _TB1;struct Cyc_List_List*_TB2;void*_TB3;intptr_t _TB4;intptr_t _TB5;intptr_t _TB6;intptr_t _TB7;intptr_t _TB8;struct Cyc_List_List*_TB9;void*_TBA;intptr_t _TBB;struct Cyc_List_List*_TBC;void*_TBD;intptr_t _TBE;intptr_t _TBF;intptr_t _TC0;intptr_t _TC1;intptr_t _TC2;struct Cyc_List_List*_TC3;struct Cyc_String_pa_PrintArg_struct _TC4;struct Cyc_Int_pa_PrintArg_struct _TC5;char _TC6;struct Cyc_Tcenv_Tenv*_TC7;struct Cyc_Session_Session*_TC8;unsigned _TC9;struct _fat_ptr _TCA;struct _fat_ptr _TCB;void*_TCC;struct Cyc_List_List*_TCD;struct Cyc_List_List*_TCE;struct Cyc_List_List*_TCF;struct Cyc_List_List*_TD0;struct Cyc_List_List*_TD1;struct Cyc_List_List*_TD2;void*_TD3;intptr_t _TD4;intptr_t _TD5;intptr_t _TD6;struct Cyc_List_List*_TD7;struct Cyc_List_List*_TD8;struct Cyc_String_pa_PrintArg_struct _TD9;struct Cyc_Int_pa_PrintArg_struct _TDA;char _TDB;struct Cyc_Tcenv_Tenv*_TDC;struct Cyc_Session_Session*_TDD;unsigned _TDE;struct _fat_ptr _TDF;struct _fat_ptr _TE0;void*_TE1;struct Cyc_List_List*_TE2;void*_TE3;intptr_t _TE4;intptr_t _TE5;intptr_t _TE6;struct Cyc_List_List*_TE7;void*_TE8;intptr_t _TE9;intptr_t _TEA;intptr_t _TEB;struct Cyc_List_List*_TEC;struct Cyc_Int_pa_PrintArg_struct _TED;struct Cyc_List_List*_TEE;void*_TEF;intptr_t _TF0;intptr_t _TF1;char _TF2;struct Cyc_Tcenv_Tenv*_TF3;struct Cyc_Session_Session*_TF4;unsigned _TF5;struct _fat_ptr _TF6;struct _fat_ptr _TF7;void*_TF8;struct Cyc_List_List*_TF9;struct Cyc_List_List*_TFA;struct Cyc_String_pa_PrintArg_struct _TFB;struct Cyc_Tcenv_Tenv*_TFC;struct Cyc_Session_Session*_TFD;unsigned _TFE;struct _fat_ptr _TFF;struct _fat_ptr _T100;void*_T101;struct Cyc_List_List*_T102;struct Cyc_String_pa_PrintArg_struct _T103;struct Cyc_Tcenv_Tenv*_T104;struct Cyc_Session_Session*_T105;unsigned _T106;struct _fat_ptr _T107;struct _fat_ptr _T108;void*_T109;struct Cyc_List_List*_T10A;struct Cyc_List_List*_T10B;void*_T10C;intptr_t _T10D;intptr_t _T10E;intptr_t _T10F;struct Cyc_Tcenv_Tenv*_T110;struct Cyc_Session_Session*_T111;unsigned _T112;struct _fat_ptr _T113;struct _fat_ptr _T114;void*_T115;struct Cyc_List_List*_T116;struct Cyc_Tcenv_Tenv*_T117;struct Cyc_Session_Session*_T118;unsigned _T119;struct _fat_ptr _T11A;struct _fat_ptr _T11B;void*_T11C;_Bool _T11D;void*_T11E;struct Cyc_Tcenv_Tenv*_T11F;struct Cyc_Session_Session*_T120;struct Cyc_Core_Opt*_T121;struct Cyc_Core_Opt*_T122;struct Cyc_Core_Opt*_T123;void*_T124;void*_T125;struct Cyc_Absyn_Tqual _T126;void*_T127;struct Cyc_Tcenv_Tenv*_T128;struct Cyc_Session_Session*_T129;struct Cyc_List_List*_T12A;void*_T12B;void*_T12C;struct Cyc_Tcenv_Tenv*_T12D;struct Cyc_Session_Session*_T12E;struct Cyc_Core_Opt*_T12F;struct Cyc_Core_Opt*_T130;struct Cyc_Core_Opt*_T131;void*_T132;void*_T133;struct Cyc_Absyn_Tqual _T134;void*_T135;struct Cyc_Tcenv_Tenv*_T136;struct Cyc_Session_Session*_T137;struct Cyc_List_List*_T138;void*_T139;struct Cyc_List_List*_T13A;struct Cyc_List_List*_T13B;struct Cyc_List_List*_T13C;void*_T13D;intptr_t _T13E;intptr_t _T13F;intptr_t _T140;struct Cyc_List_List*_T141;void*_T142;intptr_t _T143;intptr_t _T144;intptr_t _T145;struct Cyc_List_List*_T146;struct Cyc_Int_pa_PrintArg_struct _T147;struct Cyc_List_List*_T148;void*_T149;intptr_t _T14A;intptr_t _T14B;char _T14C;struct Cyc_Tcenv_Tenv*_T14D;struct Cyc_Session_Session*_T14E;unsigned _T14F;struct _fat_ptr _T150;struct _fat_ptr _T151;void*_T152;struct Cyc_List_List*_T153;struct Cyc_List_List*_T154;struct Cyc_String_pa_PrintArg_struct _T155;struct Cyc_Tcenv_Tenv*_T156;struct Cyc_Session_Session*_T157;unsigned _T158;struct _fat_ptr _T159;struct _fat_ptr _T15A;void*_T15B;struct Cyc_List_List*_T15C;struct Cyc_List_List*_T15D;struct Cyc_List_List*_T15E;struct Cyc_List_List*_T15F;void*_T160;intptr_t _T161;intptr_t _T162;intptr_t _T163;struct Cyc_List_List*_T164;void*_T165;intptr_t _T166;intptr_t _T167;intptr_t _T168;struct Cyc_List_List*_T169;struct Cyc_List_List*_T16A;struct Cyc_List_List*_T16B;struct Cyc_List_List*_T16C;struct Cyc_List_List*_T16D;struct Cyc_List_List*_T16E;void*_T16F;intptr_t _T170;struct Cyc_List_List*_T171;void*_T172;intptr_t _T173;intptr_t _T174;intptr_t _T175;intptr_t _T176;intptr_t _T177;struct Cyc_List_List*_T178;struct Cyc_String_pa_PrintArg_struct _T179;struct Cyc_Int_pa_PrintArg_struct _T17A;char _T17B;struct Cyc_Tcenv_Tenv*_T17C;struct Cyc_Session_Session*_T17D;unsigned _T17E;struct _fat_ptr _T17F;struct _fat_ptr _T180;void*_T181;void*_T182;struct Cyc_Tcenv_Tenv*_T183;struct Cyc_Session_Session*_T184;struct Cyc_Core_Opt*_T185;struct Cyc_Core_Opt*_T186;struct Cyc_Core_Opt*_T187;void*_T188;void*_T189;struct Cyc_Absyn_Tqual _T18A;void*_T18B;struct Cyc_Tcenv_Tenv*_T18C;struct Cyc_Session_Session*_T18D;struct Cyc_List_List*_T18E;void*_T18F;struct Cyc_List_List*_T190;struct Cyc_List_List*_T191;struct Cyc_String_pa_PrintArg_struct _T192;struct Cyc_Tcenv_Tenv*_T193;struct Cyc_Session_Session*_T194;unsigned _T195;struct _fat_ptr _T196;struct _fat_ptr _T197;void*_T198;struct Cyc_List_List*_T199;struct Cyc_String_pa_PrintArg_struct _T19A;struct Cyc_Tcenv_Tenv*_T19B;struct Cyc_Session_Session*_T19C;unsigned _T19D;struct _fat_ptr _T19E;struct _fat_ptr _T19F;void*_T1A0;struct Cyc_List_List*_T1A1;struct Cyc_String_pa_PrintArg_struct _T1A2;struct Cyc_Tcenv_Tenv*_T1A3;struct Cyc_Session_Session*_T1A4;unsigned _T1A5;struct _fat_ptr _T1A6;struct _fat_ptr _T1A7;void*_T1A8;struct Cyc_List_List*_T1A9;struct Cyc_String_pa_PrintArg_struct _T1AA;struct Cyc_Tcenv_Tenv*_T1AB;struct Cyc_Session_Session*_T1AC;unsigned _T1AD;struct _fat_ptr _T1AE;struct _fat_ptr _T1AF;void*_T1B0;
# 214
size_t len=Cyc_strlen(s);
struct Cyc_List_List*typs=0;
int i;struct _RegionHandle _T1B1=_new_region(0U,"temp");struct _RegionHandle*temp=& _T1B1;_push_region(temp);
# 219
i= 0;_TL32: _T0= i;_T1= (size_t)_T0;_T2= len;if(_T1 < _T2)goto _TL30;else{goto _TL31;}
_TL30: _T3= s;_T4= _T3.curr;_T5= (const char*)_T4;_T6= _check_null(_T5);_T7= i;_T8= (size_t)_T7;_T9= _T6[_T8];_TA= (int)_T9;if(_TA==37)goto _TL33;goto _TL2F;_TL33: _TB= temp;_TC= s;_TD= i + 1;{
# 222
struct Cyc_Formatstr_ConversionSpecification*cs=Cyc_Formatstr_parse_conversion_specification(_TB,_TC,_TD);
if(cs!=0)goto _TL35;_TE= te;_TF= _TE->sess;_T10= loc;_T11= 
_tag_fat("bad format string",sizeof(char),18U);_T12= _tag_fat(0U,sizeof(void*),0);_T13= Cyc_Formatstr_err_null(_TF,_T10,_T11,_T12);{struct Cyc_List_List*_T1B2=(struct Cyc_List_List*)_T13;_npop_handler(0);return _T1B2;}_TL35: _T14= cs;{
struct Cyc_Formatstr_ConversionSpecification _T1B2=*_T14;int _T1B3;char _T1B4;struct Cyc_List_List*_T1B5;struct Cyc_List_List*_T1B6;struct Cyc_List_List*_T1B7;struct Cyc_List_List*_T1B8;_T1B8= _T1B2.flags;_T1B7= _T1B2.width;_T1B6= _T1B2.precision;_T1B5= _T1B2.lenmod;_T1B4= _T1B2.c;_T1B3= _T1B2.j;{struct Cyc_List_List*flags=_T1B8;struct Cyc_List_List*width=_T1B7;struct Cyc_List_List*precision=_T1B6;struct Cyc_List_List*lenmod=_T1B5;char c=_T1B4;int j=_T1B3;
i= j - 1;{intptr_t _T1B9;if(lenmod==0)goto _TL37;_T15= lenmod;_T16= (struct Cyc_List_List*)_T15;_T17= _T16->tl;if(_T17!=0)goto _TL39;_T18= lenmod;{struct Cyc_List_List _T1BA=*_T18;_T19= _T1BA.hd;_T1A= (intptr_t)_T19;_T1B9= (intptr_t)_T1A;}_T1B= (intptr_t)_T1B9;_T1C= (intptr_t)'j';if(_T1B==_T1C)goto _TL3D;else{goto _TL3E;}_TL3E: _T1D= (intptr_t)_T1B9;_T1E= (intptr_t)'t';if(_T1D==_T1E)goto _TL3D;else{goto _TL3B;}_TL3D:{intptr_t x=_T1B9;{struct Cyc_Int_pa_PrintArg_struct _T1BA;_T1BA.tag= 1;_T21= x;_T22= (char)_T21;
# 231
_T1BA.f1= (int)_T22;_T20= _T1BA;}{struct Cyc_Int_pa_PrintArg_struct _T1BA=_T20;void*_T1BB[1];_T1BB[0]= & _T1BA;_T23= te;_T24= _T23->sess;_T25= loc;_T26= _tag_fat("length modifier '%c' is not supported",sizeof(char),38U);_T27= _tag_fat(_T1BB,sizeof(void*),1);_T28= Cyc_Formatstr_err_null(_T24,_T25,_T26,_T27);_T1F= (struct Cyc_List_List*)_T28;}{struct Cyc_List_List*_T1BA=_T1F;_npop_handler(0);return _T1BA;}}_TL3B: goto _LL6;_TL39: goto _LL6;_TL37: _LL6: goto _LL3;_LL3:;}{intptr_t _T1B9;if(width==0)goto _TL3F;_T29= width;_T2A= (struct Cyc_List_List*)_T29;_T2B= _T2A->tl;if(_T2B!=0)goto _TL41;_T2C= width;{struct Cyc_List_List _T1BA=*_T2C;_T2D= _T1BA.hd;_T2E= (intptr_t)_T2D;_T1B9= (intptr_t)_T2E;}_T2F= (intptr_t)_T1B9;_T30= (intptr_t)'*';if(_T2F!=_T30)goto _TL43;{intptr_t x=_T1B9;{struct Cyc_List_List*_T1BA=_cycalloc(sizeof(struct Cyc_List_List));
# 237
_T1BA->hd= Cyc_Absyn_sint_type;_T1BA->tl= typs;_T31= (struct Cyc_List_List*)_T1BA;}typs= _T31;goto _LL8;}_TL43: goto _LLB;_TL41: goto _LLB;_TL3F: _LLB: goto _LL8;_LL8:;}{intptr_t _T1B9;intptr_t _T1BA;if(precision==0)goto _TL45;_T32= precision;_T33= (struct Cyc_List_List*)_T32;_T34= _T33->tl;if(_T34==0)goto _TL47;_T35= precision;_T36= (struct Cyc_List_List*)_T35;_T37= _T36->tl;_T38= (struct Cyc_List_List*)_T37;_T39= _T38->tl;if(_T39!=0)goto _TL49;_T3A= precision;{struct Cyc_List_List _T1BB=*_T3A;_T3B= _T1BB.hd;_T3C= (intptr_t)_T3B;_T1BA= (intptr_t)_T3C;_T3D= _T1BB.tl;{struct Cyc_List_List _T1BC=*_T3D;_T3E= _T1BC.hd;_T3F= (intptr_t)_T3E;_T1B9= (intptr_t)_T3F;}}_T40= (intptr_t)_T1BA;_T41= (intptr_t)'.';if(_T40!=_T41)goto _TL4B;_T42= (intptr_t)_T1B9;_T43= (intptr_t)'*';if(_T42!=_T43)goto _TL4B;{intptr_t x=_T1BA;intptr_t y=_T1B9;{struct Cyc_List_List*_T1BB=_cycalloc(sizeof(struct Cyc_List_List));
# 244
_T1BB->hd= Cyc_Absyn_sint_type;_T1BB->tl= typs;_T44= (struct Cyc_List_List*)_T1BB;}typs= _T44;goto _LLD;}_TL4B: goto _LL10;_TL49: goto _LL10;_TL47: goto _LL10;_TL45: _LL10: goto _LLD;_LLD:;}{
# 249
void*t;_T45= c;_T46= (int)_T45;switch(_T46){case 100: goto _LL16;case 105: _LL16:{
# 253
struct Cyc_List_List*f=flags;_TL51: if(f!=0)goto _TL4F;else{goto _TL50;}
_TL4F: _T47= f;_T48= _T47->hd;_T49= (intptr_t)_T48;_T4A= (intptr_t)_T49;_T4B= (intptr_t)'#';if(_T4A!=_T4B)goto _TL52;{struct Cyc_Int_pa_PrintArg_struct _T1B9;_T1B9.tag= 1;_T4E= c;
_T1B9.f1= (int)_T4E;_T4D= _T1B9;}{struct Cyc_Int_pa_PrintArg_struct _T1B9=_T4D;void*_T1BA[1];_T1BA[0]= & _T1B9;_T4F= te;_T50= _T4F->sess;_T51= loc;_T52= _tag_fat("flag '#' is not valid with %%%c",sizeof(char),32U);_T53= _tag_fat(_T1BA,sizeof(void*),1);_T54= Cyc_Formatstr_err_null(_T50,_T51,_T52,_T53);_T4C= (struct Cyc_List_List*)_T54;}{struct Cyc_List_List*_T1B9=_T4C;_npop_handler(0);return _T1B9;}_TL52: _T55= f;
# 253
f= _T55->tl;goto _TL51;_TL50:;}{intptr_t _T1B9;intptr_t _T1BA;if(lenmod!=0)goto _TL54;
# 258
t= Cyc_Absyn_sint_type;goto _LL3B;_TL54: _T56= lenmod;_T57= (struct Cyc_List_List*)_T56;_T58= _T57->tl;if(_T58!=0)goto _TL56;_T59= lenmod;{struct Cyc_List_List _T1BB=*_T59;_T5A= _T1BB.hd;_T5B= (intptr_t)_T5A;_T1BA= (intptr_t)_T5B;}_T5C= (intptr_t)_T1BA;_T5D= (intptr_t)'l';if(_T5C!=_T5D)goto _TL58;{intptr_t x=_T1BA;
# 261
t= Cyc_Absyn_slong_type;goto _LL3B;}_TL58: _T5E= lenmod;{struct Cyc_List_List _T1BB=*_T5E;_T5F= _T1BB.hd;_T60= (intptr_t)_T5F;_T1BA= (intptr_t)_T60;}_T61= (intptr_t)_T1BA;_T62= (intptr_t)'z';if(_T61!=_T62)goto _TL5A;{intptr_t x=_T1BA;
# 267
t= Cyc_Absyn_ptrdiff_type;goto _LL3B;}_TL5A: _T63= lenmod;{struct Cyc_List_List _T1BB=*_T63;_T64= _T1BB.hd;_T65= (intptr_t)_T64;_T1BA= (intptr_t)_T65;}_T66= (intptr_t)_T1BA;_T67= (intptr_t)'h';if(_T66!=_T67)goto _TL5C;{intptr_t x=_T1BA;
# 270
t= Cyc_Absyn_sshort_type;goto _LL3B;}_TL5C: goto _LL48;_TL56: _T68= lenmod;_T69= (struct Cyc_List_List*)_T68;_T6A= _T69->tl;_T6B= (struct Cyc_List_List*)_T6A;_T6C= _T6B->tl;if(_T6C!=0)goto _TL5E;_T6D= lenmod;{struct Cyc_List_List _T1BB=*_T6D;_T6E= _T1BB.hd;_T6F= (intptr_t)_T6E;_T1BA= (intptr_t)_T6F;_T70= _T1BB.tl;{struct Cyc_List_List _T1BC=*_T70;_T71= _T1BC.hd;_T72= (intptr_t)_T71;_T1B9= (intptr_t)_T72;}}_T73= (intptr_t)_T1BA;_T74= (intptr_t)'l';if(_T73!=_T74)goto _TL60;_T75= (intptr_t)_T1B9;_T76= (intptr_t)'l';if(_T75!=_T76)goto _TL60;{intptr_t x=_T1BA;intptr_t y=_T1B9;
# 264
t= Cyc_Absyn_slonglong_type;goto _LL3B;}_TL60: _T77= lenmod;{struct Cyc_List_List _T1BB=*_T77;_T78= _T1BB.hd;_T79= (intptr_t)_T78;_T1BA= (intptr_t)_T79;_T7A= _T1BB.tl;{struct Cyc_List_List _T1BC=*_T7A;_T7B= _T1BC.hd;_T7C= (intptr_t)_T7B;_T1B9= (intptr_t)_T7C;}}_T7D= (intptr_t)_T1BA;_T7E= (intptr_t)'h';if(_T7D!=_T7E)goto _TL62;_T7F= (intptr_t)_T1B9;_T80= (intptr_t)'h';if(_T7F!=_T80)goto _TL62;{intptr_t x=_T1BA;intptr_t y=_T1B9;
# 273
t= Cyc_Absyn_schar_type;goto _LL3B;}_TL62: goto _LL48;_TL5E: _LL48:{struct Cyc_String_pa_PrintArg_struct _T1BB;_T1BB.tag= 0;
# 277
({__typeof__(Cyc_implode(lenmod))_T1BC=Cyc_implode(lenmod);_T1BB.f1= _T1BC;});_T82= _T1BB;}{struct Cyc_String_pa_PrintArg_struct _T1BB=_T82;{struct Cyc_Int_pa_PrintArg_struct _T1BC;_T1BC.tag= 1;_T84= c;_T1BC.f1= (int)_T84;_T83= _T1BC;}{struct Cyc_Int_pa_PrintArg_struct _T1BC=_T83;void*_T1BD[2];_T1BD[0]= & _T1BB;_T1BD[1]= & _T1BC;_T85= te;_T86= _T85->sess;_T87= loc;_T88= 
# 276
_tag_fat("length modifier '%s' is not allowed with %%%c",sizeof(char),46U);_T89= _tag_fat(_T1BD,sizeof(void*),2);_T8A= Cyc_Formatstr_err_null(_T86,_T87,_T88,_T89);_T81= (struct Cyc_List_List*)_T8A;}}{struct Cyc_List_List*_T1BB=_T81;_npop_handler(0);return _T1BB;}_LL3B:;}{struct Cyc_List_List*_T1B9=_cycalloc(sizeof(struct Cyc_List_List));
# 279
_T1B9->hd= t;_T1B9->tl= typs;_T8B= (struct Cyc_List_List*)_T1B9;}typs= _T8B;goto _LL12;case 117:{
# 282
struct Cyc_List_List*f=flags;_TL67: if(f!=0)goto _TL65;else{goto _TL66;}
_TL65: _T8C= f;_T8D= _T8C->hd;_T8E= (intptr_t)_T8D;_T8F= (intptr_t)_T8E;_T90= (intptr_t)'#';if(_T8F!=_T90)goto _TL68;_T91= te;_T92= _T91->sess;_T93= loc;_T94= 
_tag_fat("Flag '#' not valid with %%u",sizeof(char),28U);_T95= _tag_fat(0U,sizeof(void*),0);_T96= Cyc_Formatstr_err_null(_T92,_T93,_T94,_T95);{struct Cyc_List_List*_T1B9=(struct Cyc_List_List*)_T96;_npop_handler(0);return _T1B9;}_TL68: _T97= f;
# 282
f= _T97->tl;goto _TL67;_TL66:;}goto _LL1A;case 111: _LL1A: goto _LL1C;case 120: _LL1C: goto _LL1E;case 88: _LL1E:{intptr_t _T1B9;intptr_t _T1BA;if(lenmod!=0)goto _TL6A;
# 291
t= Cyc_Absyn_uint_type;goto _LL4A;_TL6A: _T98= lenmod;_T99= (struct Cyc_List_List*)_T98;_T9A= _T99->tl;if(_T9A!=0)goto _TL6C;_T9B= lenmod;{struct Cyc_List_List _T1BB=*_T9B;_T9C= _T1BB.hd;_T9D= (intptr_t)_T9C;_T1BA= (intptr_t)_T9D;}_T9E= (intptr_t)_T1BA;_T9F= (intptr_t)'l';if(_T9E!=_T9F)goto _TL6E;{intptr_t x=_T1BA;
# 294
t= Cyc_Absyn_ulong_type;goto _LL4A;}_TL6E: _TA0= lenmod;{struct Cyc_List_List _T1BB=*_TA0;_TA1= _T1BB.hd;_TA2= (intptr_t)_TA1;_T1BA= (intptr_t)_TA2;}_TA3= (intptr_t)_T1BA;_TA4= (intptr_t)'z';if(_TA3!=_TA4)goto _TL70;{intptr_t x=_T1BA;
# 300
t= Cyc_Absyn_size_type;goto _LL4A;}_TL70: _TA5= lenmod;{struct Cyc_List_List _T1BB=*_TA5;_TA6= _T1BB.hd;_TA7= (intptr_t)_TA6;_T1BA= (intptr_t)_TA7;}_TA8= (intptr_t)_T1BA;_TA9= (intptr_t)'h';if(_TA8!=_TA9)goto _TL72;{intptr_t x=_T1BA;
# 303
t= Cyc_Absyn_ushort_type;goto _LL4A;}_TL72: goto _LL57;_TL6C: _TAA= lenmod;_TAB= (struct Cyc_List_List*)_TAA;_TAC= _TAB->tl;_TAD= (struct Cyc_List_List*)_TAC;_TAE= _TAD->tl;if(_TAE!=0)goto _TL74;_TAF= lenmod;{struct Cyc_List_List _T1BB=*_TAF;_TB0= _T1BB.hd;_TB1= (intptr_t)_TB0;_T1BA= (intptr_t)_TB1;_TB2= _T1BB.tl;{struct Cyc_List_List _T1BC=*_TB2;_TB3= _T1BC.hd;_TB4= (intptr_t)_TB3;_T1B9= (intptr_t)_TB4;}}_TB5= (intptr_t)_T1BA;_TB6= (intptr_t)'l';if(_TB5!=_TB6)goto _TL76;_TB7= (intptr_t)_T1B9;_TB8= (intptr_t)'l';if(_TB7!=_TB8)goto _TL76;{intptr_t x=_T1BA;intptr_t y=_T1B9;
# 297
t= Cyc_Absyn_ulonglong_type;goto _LL4A;}_TL76: _TB9= lenmod;{struct Cyc_List_List _T1BB=*_TB9;_TBA= _T1BB.hd;_TBB= (intptr_t)_TBA;_T1BA= (intptr_t)_TBB;_TBC= _T1BB.tl;{struct Cyc_List_List _T1BC=*_TBC;_TBD= _T1BC.hd;_TBE= (intptr_t)_TBD;_T1B9= (intptr_t)_TBE;}}_TBF= (intptr_t)_T1BA;_TC0= (intptr_t)'h';if(_TBF!=_TC0)goto _TL78;_TC1= (intptr_t)_T1B9;_TC2= (intptr_t)'h';if(_TC1!=_TC2)goto _TL78;{intptr_t x=_T1BA;intptr_t y=_T1B9;
# 306
t= Cyc_Absyn_uchar_type;goto _LL4A;}_TL78: goto _LL57;_TL74: _LL57:{struct Cyc_String_pa_PrintArg_struct _T1BB;_T1BB.tag= 0;
# 311
({__typeof__(Cyc_implode(lenmod))_T1BC=Cyc_implode(lenmod);_T1BB.f1= _T1BC;});_TC4= _T1BB;}{struct Cyc_String_pa_PrintArg_struct _T1BB=_TC4;{struct Cyc_Int_pa_PrintArg_struct _T1BC;_T1BC.tag= 1;_TC6= c;_T1BC.f1= (int)_TC6;_TC5= _T1BC;}{struct Cyc_Int_pa_PrintArg_struct _T1BC=_TC5;void*_T1BD[2];_T1BD[0]= & _T1BB;_T1BD[1]= & _T1BC;_TC7= te;_TC8= _TC7->sess;_TC9= loc;_TCA= 
# 310
_tag_fat("length modifier '%s' is not allowed with %%%c",sizeof(char),46U);_TCB= _tag_fat(_T1BD,sizeof(void*),2);_TCC= Cyc_Formatstr_err_null(_TC8,_TC9,_TCA,_TCB);_TC3= (struct Cyc_List_List*)_TCC;}}{struct Cyc_List_List*_T1BB=_TC3;_npop_handler(0);return _T1BB;}_LL4A:;}{struct Cyc_List_List*_T1B9=_cycalloc(sizeof(struct Cyc_List_List));
# 313
_T1B9->hd= t;_T1B9->tl= typs;_TCD= (struct Cyc_List_List*)_T1B9;}typs= _TCD;goto _LL12;case 102: goto _LL22;case 70: _LL22: goto _LL24;case 101: _LL24: goto _LL26;case 69: _LL26: goto _LL28;case 103: _LL28: goto _LL2A;case 71: _LL2A: goto _LL2C;case 97: _LL2C: goto _LL2E;case 65: _LL2E:{intptr_t _T1B9;if(lenmod!=0)goto _TL7A;{struct Cyc_List_List*_T1BA=_cycalloc(sizeof(struct Cyc_List_List));
# 334
_T1BA->hd= Cyc_Absyn_double_type;_T1BA->tl= typs;_TCE= (struct Cyc_List_List*)_T1BA;}typs= _TCE;goto _LL59;_TL7A: _TCF= lenmod;_TD0= (struct Cyc_List_List*)_TCF;_TD1= _TD0->tl;if(_TD1!=0)goto _TL7C;_TD2= lenmod;{struct Cyc_List_List _T1BA=*_TD2;_TD3= _T1BA.hd;_TD4= (intptr_t)_TD3;_T1B9= (intptr_t)_TD4;}_TD5= (intptr_t)_T1B9;_TD6= (intptr_t)'l';if(_TD5!=_TD6)goto _TL7E;{intptr_t x=_T1B9;{struct Cyc_List_List*_T1BA=_cycalloc(sizeof(struct Cyc_List_List));
# 337
_T1BA->hd= Cyc_Absyn_long_double_type;_T1BA->tl= typs;_TD7= (struct Cyc_List_List*)_T1BA;}typs= _TD7;goto _LL59;}_TL7E: goto _LL5E;_TL7C: _LL5E:{struct Cyc_String_pa_PrintArg_struct _T1BA;_T1BA.tag= 0;
# 341
({__typeof__(Cyc_implode(lenmod))_T1BB=Cyc_implode(lenmod);_T1BA.f1= _T1BB;});_TD9= _T1BA;}{struct Cyc_String_pa_PrintArg_struct _T1BA=_TD9;{struct Cyc_Int_pa_PrintArg_struct _T1BB;_T1BB.tag= 1;_TDB= c;_T1BB.f1= (int)_TDB;_TDA= _T1BB;}{struct Cyc_Int_pa_PrintArg_struct _T1BB=_TDA;void*_T1BC[2];_T1BC[0]= & _T1BA;_T1BC[1]= & _T1BB;_TDC= te;_TDD= _TDC->sess;_TDE= loc;_TDF= 
# 340
_tag_fat("length modifier '%s' is not allowed with %%%c",sizeof(char),46U);_TE0= _tag_fat(_T1BC,sizeof(void*),2);_TE1= Cyc_Formatstr_err_null(_TDD,_TDE,_TDF,_TE0);_TD8= (struct Cyc_List_List*)_TE1;}}{struct Cyc_List_List*_T1BA=_TD8;_npop_handler(0);return _T1BA;}_LL59:;}goto _LL12;case 99:{
# 345
struct Cyc_List_List*f=flags;_TL83: if(f!=0)goto _TL81;else{goto _TL82;}
_TL81: _TE2= f;_TE3= _TE2->hd;_TE4= (intptr_t)_TE3;_TE5= (intptr_t)_TE4;_TE6= (intptr_t)'#';if(_TE5==_TE6)goto _TL86;else{goto _TL87;}_TL87: _TE7= f;_TE8= _TE7->hd;_TE9= (intptr_t)_TE8;_TEA= (intptr_t)_TE9;_TEB= (intptr_t)'0';if(_TEA==_TEB)goto _TL86;else{goto _TL84;}
_TL86:{struct Cyc_Int_pa_PrintArg_struct _T1B9;_T1B9.tag= 1;_TEE= f;_TEF= _TEE->hd;_TF0= (intptr_t)_TEF;_TF1= (intptr_t)_TF0;_TF2= (char)_TF1;_T1B9.f1= (int)_TF2;_TED= _T1B9;}{struct Cyc_Int_pa_PrintArg_struct _T1B9=_TED;void*_T1BA[1];_T1BA[0]= & _T1B9;_TF3= te;_TF4= _TF3->sess;_TF5= loc;_TF6= _tag_fat("flag '%c' not allowed with %%c",sizeof(char),31U);_TF7= _tag_fat(_T1BA,sizeof(void*),1);_TF8= Cyc_Formatstr_err_null(_TF4,_TF5,_TF6,_TF7);_TEC= (struct Cyc_List_List*)_TF8;}{struct Cyc_List_List*_T1B9=_TEC;_npop_handler(0);return _T1B9;}_TL84: _TF9= f;
# 345
f= _TF9->tl;goto _TL83;_TL82:;}
# 350
if(lenmod==0)goto _TL88;{struct Cyc_String_pa_PrintArg_struct _T1B9;_T1B9.tag= 0;
# 352
({__typeof__(Cyc_implode(lenmod))_T1BA=Cyc_implode(lenmod);_T1B9.f1= _T1BA;});_TFB= _T1B9;}{struct Cyc_String_pa_PrintArg_struct _T1B9=_TFB;void*_T1BA[1];_T1BA[0]= & _T1B9;_TFC= te;_TFD= _TFC->sess;_TFE= loc;_TFF= 
# 351
_tag_fat("length modifier '%s' not allowed with %%c",sizeof(char),42U);_T100= _tag_fat(_T1BA,sizeof(void*),1);_T101= Cyc_Formatstr_err_null(_TFD,_TFE,_TFF,_T100);_TFA= (struct Cyc_List_List*)_T101;}{struct Cyc_List_List*_T1B9=_TFA;_npop_handler(0);return _T1B9;}_TL88:
# 353
 if(precision==0)goto _TL8A;{struct Cyc_String_pa_PrintArg_struct _T1B9;_T1B9.tag= 0;
({__typeof__(Cyc_implode(precision))_T1BA=Cyc_implode(precision);_T1B9.f1= _T1BA;});_T103= _T1B9;}{struct Cyc_String_pa_PrintArg_struct _T1B9=_T103;void*_T1BA[1];_T1BA[0]= & _T1B9;_T104= te;_T105= _T104->sess;_T106= loc;_T107= _tag_fat("precision '%s' not allowed with %%c",sizeof(char),36U);_T108= _tag_fat(_T1BA,sizeof(void*),1);_T109= Cyc_Formatstr_err_null(_T105,_T106,_T107,_T108);_T102= (struct Cyc_List_List*)_T109;}{struct Cyc_List_List*_T1B9=_T102;_npop_handler(0);return _T1B9;}_TL8A:{struct Cyc_List_List*_T1B9=_cycalloc(sizeof(struct Cyc_List_List));
_T1B9->hd= Cyc_Absyn_sint_type;_T1B9->tl= typs;_T10A= (struct Cyc_List_List*)_T1B9;}typs= _T10A;goto _LL12;case 115:{
# 359
struct Cyc_List_List*f=flags;_TL8F: if(f!=0)goto _TL8D;else{goto _TL8E;}
_TL8D: _T10B= f;_T10C= _T10B->hd;_T10D= (intptr_t)_T10C;_T10E= (intptr_t)_T10D;_T10F= (intptr_t)'-';if(_T10E==_T10F)goto _TL90;_T110= te;_T111= _T110->sess;_T112= loc;_T113= 
_tag_fat("a flag not allowed with %%s",sizeof(char),28U);_T114= _tag_fat(0U,sizeof(void*),0);_T115= Cyc_Formatstr_err_null(_T111,_T112,_T113,_T114);{struct Cyc_List_List*_T1B9=(struct Cyc_List_List*)_T115;_npop_handler(0);return _T1B9;}_TL90: _T116= f;
# 359
f= _T116->tl;goto _TL8F;_TL8E:;}
# 364
if(lenmod==0)goto _TL92;_T117= te;_T118= _T117->sess;_T119= loc;_T11A= 
_tag_fat("length modifiers not allowed with %%s",sizeof(char),38U);_T11B= _tag_fat(0U,sizeof(void*),0);_T11C= Cyc_Formatstr_err_null(_T118,_T119,_T11A,_T11B);{struct Cyc_List_List*_T1B9=(struct Cyc_List_List*)_T11C;_npop_handler(0);return _T1B9;}_TL92: {
# 368
void*ptr;
struct Cyc_List_List*tvs=Cyc_Tcenv_lookup_type_vars(te);_T11D= isCproto;
if(_T11D)goto _TL94;else{goto _TL96;}
_TL96: _T11E= Cyc_Absyn_char_type;_T11F= te;_T120= _T11F->sess;_T121= & Cyc_Kinds_eko;_T122= (struct Cyc_Core_Opt*)_T121;{struct Cyc_Core_Opt*_T1B9=_cycalloc(sizeof(struct Cyc_Core_Opt));_T1B9->v= tvs;_T123= (struct Cyc_Core_Opt*)_T1B9;}_T124= Cyc_Absyn_new_evar(_T120,_T122,_T123);_T125= Cyc_Absyn_al_qual_type;_T126= 
Cyc_Absyn_const_tqual(0U);_T127= Cyc_Absyn_false_type;_T128= te;_T129= _T128->sess;_T12A= tvs;_T12B= Cyc_Tcutil_any_bool(_T129,_T12A);
# 371
ptr= Cyc_Absyn_fatptr_type(_T11E,_T124,_T125,_T126,_T127,_T12B);goto _TL95;
# 374
_TL94: _T12C= Cyc_Absyn_char_type;_T12D= te;_T12E= _T12D->sess;_T12F= & Cyc_Kinds_eko;_T130= (struct Cyc_Core_Opt*)_T12F;{struct Cyc_Core_Opt*_T1B9=_cycalloc(sizeof(struct Cyc_Core_Opt));_T1B9->v= tvs;_T131= (struct Cyc_Core_Opt*)_T1B9;}_T132= Cyc_Absyn_new_evar(_T12E,_T130,_T131);_T133= Cyc_Absyn_al_qual_type;_T134= 
Cyc_Absyn_const_tqual(0U);_T135= Cyc_Absyn_true_type;_T136= te;_T137= _T136->sess;_T138= tvs;_T139= Cyc_Tcutil_any_bool(_T137,_T138);
# 374
ptr= Cyc_Absyn_at_type(_T12C,_T132,_T133,_T134,_T135,_T139);_TL95:{struct Cyc_List_List*_T1B9=_cycalloc(sizeof(struct Cyc_List_List));
# 376
_T1B9->hd= ptr;_T1B9->tl= typs;_T13A= (struct Cyc_List_List*)_T1B9;}typs= _T13A;goto _LL12;}case 112:{struct Cyc_List_List*_T1B9=_cycalloc(sizeof(struct Cyc_List_List));
# 380
_T1B9->hd= Cyc_Absyn_uint_type;_T1B9->tl= typs;_T13B= (struct Cyc_List_List*)_T1B9;}typs= _T13B;goto _LL12;case 110:{
# 383
struct Cyc_List_List*f=flags;_TL9A: if(f!=0)goto _TL98;else{goto _TL99;}
_TL98: _T13C= f;_T13D= _T13C->hd;_T13E= (intptr_t)_T13D;_T13F= (intptr_t)_T13E;_T140= (intptr_t)'#';if(_T13F==_T140)goto _TL9D;else{goto _TL9E;}_TL9E: _T141= f;_T142= _T141->hd;_T143= (intptr_t)_T142;_T144= (intptr_t)_T143;_T145= (intptr_t)'0';if(_T144==_T145)goto _TL9D;else{goto _TL9B;}
_TL9D:{struct Cyc_Int_pa_PrintArg_struct _T1B9;_T1B9.tag= 1;_T148= f;_T149= _T148->hd;_T14A= (intptr_t)_T149;_T14B= (intptr_t)_T14A;_T14C= (char)_T14B;_T1B9.f1= (int)_T14C;_T147= _T1B9;}{struct Cyc_Int_pa_PrintArg_struct _T1B9=_T147;void*_T1BA[1];_T1BA[0]= & _T1B9;_T14D= te;_T14E= _T14D->sess;_T14F= loc;_T150= _tag_fat("flag '%c' not allowed with %%n",sizeof(char),31U);_T151= _tag_fat(_T1BA,sizeof(void*),1);_T152= Cyc_Formatstr_err_null(_T14E,_T14F,_T150,_T151);_T146= (struct Cyc_List_List*)_T152;}{struct Cyc_List_List*_T1B9=_T146;_npop_handler(0);return _T1B9;}_TL9B: _T153= f;
# 383
f= _T153->tl;goto _TL9A;_TL99:;}
# 386
if(precision==0)goto _TL9F;{struct Cyc_String_pa_PrintArg_struct _T1B9;_T1B9.tag= 0;
({__typeof__(Cyc_implode(precision))_T1BA=Cyc_implode(precision);_T1B9.f1= _T1BA;});_T155= _T1B9;}{struct Cyc_String_pa_PrintArg_struct _T1B9=_T155;void*_T1BA[1];_T1BA[0]= & _T1B9;_T156= te;_T157= _T156->sess;_T158= loc;_T159= _tag_fat("precision '%s' not allowed with %%n",sizeof(char),36U);_T15A= _tag_fat(_T1BA,sizeof(void*),1);_T15B= Cyc_Formatstr_err_null(_T157,_T158,_T159,_T15A);_T154= (struct Cyc_List_List*)_T15B;}{struct Cyc_List_List*_T1B9=_T154;_npop_handler(0);return _T1B9;}_TL9F: {
struct Cyc_List_List*tvs=Cyc_Tcenv_lookup_type_vars(te);{intptr_t _T1B9;intptr_t _T1BA;if(lenmod!=0)goto _TLA1;
# 391
t= Cyc_Absyn_sint_type;goto _LL60;_TLA1: _T15C= lenmod;_T15D= (struct Cyc_List_List*)_T15C;_T15E= _T15D->tl;if(_T15E!=0)goto _TLA3;_T15F= lenmod;{struct Cyc_List_List _T1BB=*_T15F;_T160= _T1BB.hd;_T161= (intptr_t)_T160;_T1BA= (intptr_t)_T161;}_T162= (intptr_t)_T1BA;_T163= (intptr_t)'l';if(_T162!=_T163)goto _TLA5;{intptr_t x=_T1BA;
# 394
t= Cyc_Absyn_ulong_type;goto _LL60;}_TLA5: _T164= lenmod;{struct Cyc_List_List _T1BB=*_T164;_T165= _T1BB.hd;_T166= (intptr_t)_T165;_T1BA= (intptr_t)_T166;}_T167= (intptr_t)_T1BA;_T168= (intptr_t)'h';if(_T167!=_T168)goto _TLA7;{intptr_t x=_T1BA;
# 398
t= Cyc_Absyn_sshort_type;goto _LL60;}_TLA7: goto _LL69;_TLA3: _T169= lenmod;_T16A= (struct Cyc_List_List*)_T169;_T16B= _T16A->tl;_T16C= (struct Cyc_List_List*)_T16B;_T16D= _T16C->tl;if(_T16D!=0)goto _TLA9;_T16E= lenmod;{struct Cyc_List_List _T1BB=*_T16E;_T16F= _T1BB.hd;_T170= (intptr_t)_T16F;_T1BA= (intptr_t)_T170;_T171= _T1BB.tl;{struct Cyc_List_List _T1BC=*_T171;_T172= _T1BC.hd;_T173= (intptr_t)_T172;_T1B9= (intptr_t)_T173;}}_T174= (intptr_t)_T1BA;_T175= (intptr_t)'h';if(_T174!=_T175)goto _TLAB;_T176= (intptr_t)_T1B9;_T177= (intptr_t)'h';if(_T176!=_T177)goto _TLAB;{intptr_t x=_T1BA;intptr_t y=_T1B9;
# 401
t= Cyc_Absyn_schar_type;goto _LL60;}_TLAB: goto _LL69;_TLA9: _LL69:{struct Cyc_String_pa_PrintArg_struct _T1BB;_T1BB.tag= 0;
# 405
({__typeof__(Cyc_implode(lenmod))_T1BC=Cyc_implode(lenmod);_T1BB.f1= _T1BC;});_T179= _T1BB;}{struct Cyc_String_pa_PrintArg_struct _T1BB=_T179;{struct Cyc_Int_pa_PrintArg_struct _T1BC;_T1BC.tag= 1;_T17B= c;_T1BC.f1= (int)_T17B;_T17A= _T1BC;}{struct Cyc_Int_pa_PrintArg_struct _T1BC=_T17A;void*_T1BD[2];_T1BD[0]= & _T1BB;_T1BD[1]= & _T1BC;_T17C= te;_T17D= _T17C->sess;_T17E= loc;_T17F= 
# 404
_tag_fat("length modifier '%s' is not allowed with %%%c",sizeof(char),46U);_T180= _tag_fat(_T1BD,sizeof(void*),2);_T181= Cyc_Formatstr_err_null(_T17D,_T17E,_T17F,_T180);_T178= (struct Cyc_List_List*)_T181;}}{struct Cyc_List_List*_T1BB=_T178;_npop_handler(0);return _T1BB;}_LL60:;}_T182= t;_T183= te;_T184= _T183->sess;_T185= & Cyc_Kinds_eko;_T186= (struct Cyc_Core_Opt*)_T185;{struct Cyc_Core_Opt*_T1B9=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 407
_T1B9->v= tvs;_T187= (struct Cyc_Core_Opt*)_T1B9;}_T188= Cyc_Absyn_new_evar(_T184,_T186,_T187);_T189= Cyc_Absyn_al_qual_type;_T18A= 
Cyc_Absyn_empty_tqual(0U);_T18B= Cyc_Absyn_false_type;_T18C= te;_T18D= _T18C->sess;_T18E= tvs;_T18F= Cyc_Tcutil_any_bool(_T18D,_T18E);
# 407
t= Cyc_Absyn_at_type(_T182,_T188,_T189,_T18A,_T18B,_T18F);{struct Cyc_List_List*_T1B9=_cycalloc(sizeof(struct Cyc_List_List));
# 409
_T1B9->hd= t;_T1B9->tl= typs;_T190= (struct Cyc_List_List*)_T1B9;}typs= _T190;goto _LL12;}case 37:
# 412
 if(flags==0)goto _TLAD;{struct Cyc_String_pa_PrintArg_struct _T1B9;_T1B9.tag= 0;
({__typeof__(Cyc_implode(flags))_T1BA=Cyc_implode(flags);_T1B9.f1= _T1BA;});_T192= _T1B9;}{struct Cyc_String_pa_PrintArg_struct _T1B9=_T192;void*_T1BA[1];_T1BA[0]= & _T1B9;_T193= te;_T194= _T193->sess;_T195= loc;_T196= _tag_fat("flags '%s' not allowed with %%%%",sizeof(char),33U);_T197= _tag_fat(_T1BA,sizeof(void*),1);_T198= Cyc_Formatstr_err_null(_T194,_T195,_T196,_T197);_T191= (struct Cyc_List_List*)_T198;}{struct Cyc_List_List*_T1B9=_T191;_npop_handler(0);return _T1B9;}_TLAD:
 if(width==0)goto _TLAF;{struct Cyc_String_pa_PrintArg_struct _T1B9;_T1B9.tag= 0;
({__typeof__(Cyc_implode(width))_T1BA=Cyc_implode(width);_T1B9.f1= _T1BA;});_T19A= _T1B9;}{struct Cyc_String_pa_PrintArg_struct _T1B9=_T19A;void*_T1BA[1];_T1BA[0]= & _T1B9;_T19B= te;_T19C= _T19B->sess;_T19D= loc;_T19E= _tag_fat("width '%s' not allowed with %%%%",sizeof(char),33U);_T19F= _tag_fat(_T1BA,sizeof(void*),1);_T1A0= Cyc_Formatstr_err_null(_T19C,_T19D,_T19E,_T19F);_T199= (struct Cyc_List_List*)_T1A0;}{struct Cyc_List_List*_T1B9=_T199;_npop_handler(0);return _T1B9;}_TLAF:
 if(precision==0)goto _TLB1;{struct Cyc_String_pa_PrintArg_struct _T1B9;_T1B9.tag= 0;
# 418
({__typeof__(Cyc_implode(precision))_T1BA=Cyc_implode(precision);_T1B9.f1= _T1BA;});_T1A2= _T1B9;}{struct Cyc_String_pa_PrintArg_struct _T1B9=_T1A2;void*_T1BA[1];_T1BA[0]= & _T1B9;_T1A3= te;_T1A4= _T1A3->sess;_T1A5= loc;_T1A6= 
# 417
_tag_fat("precision '%s' not allowed with %%%%",sizeof(char),37U);_T1A7= _tag_fat(_T1BA,sizeof(void*),1);_T1A8= Cyc_Formatstr_err_null(_T1A4,_T1A5,_T1A6,_T1A7);_T1A1= (struct Cyc_List_List*)_T1A8;}{struct Cyc_List_List*_T1B9=_T1A1;_npop_handler(0);return _T1B9;}_TLB1:
# 419
 if(lenmod==0)goto _TLB3;{struct Cyc_String_pa_PrintArg_struct _T1B9;_T1B9.tag= 0;
# 421
({__typeof__(Cyc_implode(lenmod))_T1BA=Cyc_implode(lenmod);_T1B9.f1= _T1BA;});_T1AA= _T1B9;}{struct Cyc_String_pa_PrintArg_struct _T1B9=_T1AA;void*_T1BA[1];_T1BA[0]= & _T1B9;_T1AB= te;_T1AC= _T1AB->sess;_T1AD= loc;_T1AE= 
# 420
_tag_fat("length modifier '%s' not allowed with %%%%",sizeof(char),43U);_T1AF= _tag_fat(_T1BA,sizeof(void*),1);_T1B0= Cyc_Formatstr_err_null(_T1AC,_T1AD,_T1AE,_T1AF);_T1A9= (struct Cyc_List_List*)_T1B0;}{struct Cyc_List_List*_T1B9=_T1A9;_npop_handler(0);return _T1B9;}_TLB3: goto _LL12;default:  {struct Cyc_List_List*_T1B9=0;_npop_handler(0);return _T1B9;}}_LL12:;}}}}_TL2F:
# 219
 i= i + 1;goto _TL32;_TL31:{struct Cyc_List_List*_T1B2=
# 428
Cyc_List_imp_rev(typs);_npop_handler(0);return _T1B2;}_pop_region();}struct Cyc_Formatstr_InputFormat{_Bool suppress;struct Cyc_List_List*width;struct Cyc_List_List*lenmod;char c;int j;};
# 447
static struct Cyc_Formatstr_InputFormat*Cyc_Formatstr_parse_input_format(struct _RegionHandle*r,struct _fat_ptr s,int i){int _T0;size_t _T1;size_t _T2;struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;const char*_T6;int _T7;size_t _T8;char _T9;int _TA;int _TB;size_t _TC;size_t _TD;int _TE;size_t _TF;size_t _T10;struct _fat_ptr _T11;unsigned char*_T12;const char*_T13;int _T14;size_t _T15;char _T16;int _T17;int _T18;struct Cyc_List_List*_T19;struct _RegionHandle*_T1A;char _T1B;intptr_t _T1C;intptr_t _T1D;int _T1E;size_t _T1F;size_t _T20;struct _fat_ptr _T21;unsigned char*_T22;const char*_T23;int _T24;size_t _T25;char _T26;int _T27;struct Cyc_List_List*_T28;struct _RegionHandle*_T29;char _T2A;intptr_t _T2B;intptr_t _T2C;int _T2D;size_t _T2E;size_t _T2F;struct _fat_ptr _T30;unsigned char*_T31;const char*_T32;int _T33;size_t _T34;char _T35;int _T36;struct Cyc_List_List*_T37;struct _RegionHandle*_T38;char _T39;intptr_t _T3A;intptr_t _T3B;struct Cyc_List_List*_T3C;struct _RegionHandle*_T3D;char _T3E;intptr_t _T3F;intptr_t _T40;int _T41;size_t _T42;size_t _T43;struct _fat_ptr _T44;unsigned char*_T45;const char*_T46;int _T47;size_t _T48;char _T49;int _T4A;struct Cyc_List_List*_T4B;struct _RegionHandle*_T4C;char _T4D;intptr_t _T4E;intptr_t _T4F;struct Cyc_List_List*_T50;struct _RegionHandle*_T51;char _T52;intptr_t _T53;intptr_t _T54;int _T55;size_t _T56;size_t _T57;struct _fat_ptr _T58;unsigned char*_T59;const char*_T5A;int _T5B;size_t _T5C;char _T5D;int _T5E;struct Cyc_Formatstr_InputFormat*_T5F;struct _RegionHandle*_T60;
size_t len=Cyc_strlen(s);
# 450
if(i < 0)goto _TLB7;else{goto _TLB8;}_TLB8: _T0= i;_T1= (size_t)_T0;_T2= len;if(_T1 >= _T2)goto _TLB7;else{goto _TLB5;}
_TLB7: return 0;_TLB5: {
# 453
_Bool suppress=(_Bool)0;_T3= s;_T4= _T3.curr;_T5= (const char*)_T4;_T6= 
_check_null(_T5);_T7= i;_T8= (size_t)_T7;{char c=_T6[_T8];_T9= c;_TA= (int)_T9;
if(_TA!=42)goto _TLB9;
suppress= (_Bool)1;
i= i + 1;_TB= i;_TC= (size_t)_TB;_TD= len;
if(_TC < _TD)goto _TLBB;
return 0;_TLBB: goto _TLBA;_TLB9: _TLBA: {
# 462
struct Cyc_List_List*width=0;
_TLC0: _TE= i;_TF= (size_t)_TE;_T10= len;if(_TF < _T10)goto _TLBE;else{goto _TLBF;}
_TLBE: _T11= s;_T12= _T11.curr;_T13= (const char*)_T12;_T14= i;_T15= (size_t)_T14;c= _T13[_T15];_T16= c;_T17= (int)_T16;_T18= 
isdigit(_T17);if(!_T18)goto _TLC1;_T1A= r;{struct Cyc_List_List*_T61=_region_malloc(_T1A,0U,sizeof(struct Cyc_List_List));_T1B= c;_T1C= (intptr_t)_T1B;_T1D= (intptr_t)_T1C;
_T61->hd= (void*)_T1D;_T61->tl= width;_T19= (struct Cyc_List_List*)_T61;}width= _T19;goto _TLC2;
# 468
_TLC1: goto _TLBF;_TLC2:
# 463
 i= i + 1;goto _TLC0;_TLBF: _T1E= i;_T1F= (size_t)_T1E;_T20= len;
# 470
if(_T1F < _T20)goto _TLC3;
return 0;_TLC3:
 width= Cyc_List_imp_rev(width);{
# 476
struct Cyc_List_List*lenmod=0;_T21= s;_T22= _T21.curr;_T23= (const char*)_T22;_T24= i;_T25= (size_t)_T24;
c= _T23[_T25];_T26= c;_T27= (int)_T26;switch(_T27){case 104: _T29= r;{struct Cyc_List_List*_T61=_region_malloc(_T29,0U,sizeof(struct Cyc_List_List));_T2A= c;_T2B= (intptr_t)_T2A;_T2C= (intptr_t)_T2B;
# 480
_T61->hd= (void*)_T2C;_T61->tl= lenmod;_T28= (struct Cyc_List_List*)_T61;}lenmod= _T28;
i= i + 1;_T2D= i;_T2E= (size_t)_T2D;_T2F= len;
if(_T2E < _T2F)goto _TLC6;
return 0;_TLC6: _T30= s;_T31= _T30.curr;_T32= (const char*)_T31;_T33= i;_T34= (size_t)_T33;
c= _T32[_T34];_T35= c;_T36= (int)_T35;
if(_T36!=104)goto _TLC8;_T38= r;{struct Cyc_List_List*_T61=_region_malloc(_T38,0U,sizeof(struct Cyc_List_List));_T39= c;_T3A= (intptr_t)_T39;_T3B= (intptr_t)_T3A;
_T61->hd= (void*)_T3B;_T61->tl= lenmod;_T37= (struct Cyc_List_List*)_T61;}lenmod= _T37;
i= i + 1;goto _TLC9;_TLC8: _TLC9: goto _LL0;case 108: _T3D= r;{struct Cyc_List_List*_T61=_region_malloc(_T3D,0U,sizeof(struct Cyc_List_List));_T3E= c;_T3F= (intptr_t)_T3E;_T40= (intptr_t)_T3F;
# 491
_T61->hd= (void*)_T40;_T61->tl= lenmod;_T3C= (struct Cyc_List_List*)_T61;}lenmod= _T3C;
i= i + 1;_T41= i;_T42= (size_t)_T41;_T43= len;
if(_T42 < _T43)goto _TLCA;
return 0;_TLCA: _T44= s;_T45= _T44.curr;_T46= (const char*)_T45;_T47= i;_T48= (size_t)_T47;
c= _T46[_T48];_T49= c;_T4A= (int)_T49;
if(_T4A!=108)goto _TLCC;_T4C= r;{struct Cyc_List_List*_T61=_region_malloc(_T4C,0U,sizeof(struct Cyc_List_List));_T4D= c;_T4E= (intptr_t)_T4D;_T4F= (intptr_t)_T4E;
_T61->hd= (void*)_T4F;_T61->tl= lenmod;_T4B= (struct Cyc_List_List*)_T61;}lenmod= _T4B;
i= i + 1;goto _TLCD;_TLCC: _TLCD: goto _LL0;case 106: goto _LL8;case 122: _LL8: goto _LLA;case 116: _LLA: goto _LLC;case 76: _LLC: _T51= r;{struct Cyc_List_List*_T61=_region_malloc(_T51,0U,sizeof(struct Cyc_List_List));_T52= c;_T53= (intptr_t)_T52;_T54= (intptr_t)_T53;
# 505
_T61->hd= (void*)_T54;_T61->tl= lenmod;_T50= (struct Cyc_List_List*)_T61;}lenmod= _T50;
i= i + 1;goto _LL0;default: goto _LL0;}_LL0: _T55= i;_T56= (size_t)_T55;_T57= len;
# 511
if(_T56 < _T57)goto _TLCE;
return 0;_TLCE:
 lenmod= Cyc_List_imp_rev(lenmod);_T58= s;_T59= _T58.curr;_T5A= (const char*)_T59;_T5B= i;_T5C= (size_t)_T5B;
# 516
c= _T5A[_T5C];_T5D= c;_T5E= (int)_T5D;switch(_T5E){case 100: goto _LL13;case 105: _LL13: goto _LL15;case 111: _LL15: goto _LL17;case 117: _LL17: goto _LL19;case 120: _LL19: goto _LL1B;case 88: _LL1B: goto _LL1D;case 102: _LL1D: goto _LL1F;case 70: _LL1F: goto _LL21;case 101: _LL21: goto _LL23;case 69: _LL23: goto _LL25;case 103: _LL25: goto _LL27;case 71: _LL27: goto _LL29;case 97: _LL29: goto _LL2B;case 65: _LL2B: goto _LL2D;case 99: _LL2D: goto _LL2F;case 115: _LL2F: goto _LL31;case 112: _LL31: goto _LL33;case 110: _LL33: goto _LL35;case 37: _LL35: goto _LLF;default:
# 539
 return 0;}_LLF: _T60= r;{struct Cyc_Formatstr_InputFormat*_T61=_region_malloc(_T60,0U,sizeof(struct Cyc_Formatstr_InputFormat));
# 542
_T61->suppress= suppress;_T61->width= width;_T61->lenmod= lenmod;_T61->c= c;_T61->j= i + 1;_T5F= (struct Cyc_Formatstr_InputFormat*)_T61;}return _T5F;}}}}}
# 545
struct Cyc_List_List*Cyc_Formatstr_get_scanf_types(struct Cyc_Tcenv_Tenv*te,struct _fat_ptr s,_Bool isCproto,unsigned loc){int _T0;size_t _T1;size_t _T2;struct _fat_ptr _T3;int _T4;size_t _T5;unsigned char*_T6;const char*_T7;char _T8;int _T9;struct _RegionHandle*_TA;struct _fat_ptr _TB;int _TC;struct Cyc_Tcenv_Tenv*_TD;struct Cyc_Session_Session*_TE;unsigned _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;void*_T12;struct Cyc_Formatstr_InputFormat*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;void*_T18;intptr_t _T19;intptr_t _T1A;intptr_t _T1B;intptr_t _T1C;intptr_t _T1D;intptr_t _T1E;intptr_t _T1F;struct Cyc_List_List*_T20;struct Cyc_Int_pa_PrintArg_struct _T21;intptr_t _T22;char _T23;struct Cyc_Tcenv_Tenv*_T24;struct Cyc_Session_Session*_T25;unsigned _T26;struct _fat_ptr _T27;struct _fat_ptr _T28;void*_T29;_Bool _T2A;char _T2B;int _T2C;struct Cyc_Tcenv_Tenv*_T2D;struct Cyc_Session_Session*_T2E;unsigned _T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;void*_T32;char _T33;int _T34;struct Cyc_List_List*_T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;void*_T39;intptr_t _T3A;intptr_t _T3B;intptr_t _T3C;struct Cyc_List_List*_T3D;void*_T3E;intptr_t _T3F;intptr_t _T40;intptr_t _T41;struct Cyc_List_List*_T42;struct Cyc_List_List*_T43;struct Cyc_List_List*_T44;struct Cyc_List_List*_T45;struct Cyc_List_List*_T46;struct Cyc_List_List*_T47;void*_T48;intptr_t _T49;struct Cyc_List_List*_T4A;void*_T4B;intptr_t _T4C;intptr_t _T4D;intptr_t _T4E;intptr_t _T4F;intptr_t _T50;struct Cyc_List_List*_T51;void*_T52;intptr_t _T53;struct Cyc_List_List*_T54;void*_T55;intptr_t _T56;intptr_t _T57;intptr_t _T58;intptr_t _T59;intptr_t _T5A;struct Cyc_List_List*_T5B;struct Cyc_String_pa_PrintArg_struct _T5C;struct Cyc_Int_pa_PrintArg_struct _T5D;char _T5E;struct Cyc_Tcenv_Tenv*_T5F;struct Cyc_Session_Session*_T60;unsigned _T61;struct _fat_ptr _T62;struct _fat_ptr _T63;void*_T64;void*_T65;struct Cyc_Tcenv_Tenv*_T66;struct Cyc_Session_Session*_T67;struct Cyc_Core_Opt*_T68;struct Cyc_Core_Opt*_T69;struct Cyc_Core_Opt*_T6A;void*_T6B;void*_T6C;struct Cyc_Absyn_Tqual _T6D;void*_T6E;struct Cyc_Tcenv_Tenv*_T6F;struct Cyc_Session_Session*_T70;struct Cyc_List_List*_T71;void*_T72;struct Cyc_List_List*_T73;struct Cyc_List_List*_T74;struct Cyc_List_List*_T75;struct Cyc_List_List*_T76;struct Cyc_List_List*_T77;void*_T78;intptr_t _T79;intptr_t _T7A;intptr_t _T7B;struct Cyc_List_List*_T7C;void*_T7D;intptr_t _T7E;intptr_t _T7F;intptr_t _T80;struct Cyc_List_List*_T81;struct Cyc_List_List*_T82;struct Cyc_List_List*_T83;struct Cyc_List_List*_T84;struct Cyc_List_List*_T85;struct Cyc_List_List*_T86;void*_T87;intptr_t _T88;struct Cyc_List_List*_T89;void*_T8A;intptr_t _T8B;intptr_t _T8C;intptr_t _T8D;intptr_t _T8E;intptr_t _T8F;struct Cyc_List_List*_T90;void*_T91;intptr_t _T92;struct Cyc_List_List*_T93;void*_T94;intptr_t _T95;intptr_t _T96;intptr_t _T97;intptr_t _T98;intptr_t _T99;struct Cyc_List_List*_T9A;struct Cyc_String_pa_PrintArg_struct _T9B;struct Cyc_Int_pa_PrintArg_struct _T9C;char _T9D;struct Cyc_Tcenv_Tenv*_T9E;struct Cyc_Session_Session*_T9F;unsigned _TA0;struct _fat_ptr _TA1;struct _fat_ptr _TA2;void*_TA3;void*_TA4;struct Cyc_Tcenv_Tenv*_TA5;struct Cyc_Session_Session*_TA6;struct Cyc_Core_Opt*_TA7;struct Cyc_Core_Opt*_TA8;struct Cyc_Core_Opt*_TA9;void*_TAA;void*_TAB;struct Cyc_Absyn_Tqual _TAC;void*_TAD;struct Cyc_Tcenv_Tenv*_TAE;struct Cyc_Session_Session*_TAF;struct Cyc_List_List*_TB0;void*_TB1;struct Cyc_List_List*_TB2;struct Cyc_List_List*_TB3;struct Cyc_List_List*_TB4;struct Cyc_List_List*_TB5;struct Cyc_List_List*_TB6;void*_TB7;intptr_t _TB8;intptr_t _TB9;intptr_t _TBA;struct Cyc_List_List*_TBB;struct Cyc_String_pa_PrintArg_struct _TBC;struct Cyc_Int_pa_PrintArg_struct _TBD;char _TBE;struct Cyc_Tcenv_Tenv*_TBF;struct Cyc_Session_Session*_TC0;unsigned _TC1;struct _fat_ptr _TC2;struct _fat_ptr _TC3;void*_TC4;void*_TC5;struct Cyc_Tcenv_Tenv*_TC6;struct Cyc_Session_Session*_TC7;struct Cyc_Core_Opt*_TC8;struct Cyc_Core_Opt*_TC9;struct Cyc_Core_Opt*_TCA;void*_TCB;void*_TCC;struct Cyc_Absyn_Tqual _TCD;void*_TCE;struct Cyc_Tcenv_Tenv*_TCF;struct Cyc_Session_Session*_TD0;struct Cyc_List_List*_TD1;void*_TD2;struct Cyc_List_List*_TD3;_Bool _TD4;void*_TD5;struct Cyc_Tcenv_Tenv*_TD6;struct Cyc_Session_Session*_TD7;struct Cyc_Core_Opt*_TD8;struct Cyc_Core_Opt*_TD9;struct Cyc_Core_Opt*_TDA;void*_TDB;void*_TDC;struct Cyc_Absyn_Tqual _TDD;void*_TDE;struct Cyc_Tcenv_Tenv*_TDF;struct Cyc_Session_Session*_TE0;struct Cyc_List_List*_TE1;void*_TE2;void*_TE3;struct Cyc_Tcenv_Tenv*_TE4;struct Cyc_Session_Session*_TE5;struct Cyc_Core_Opt*_TE6;struct Cyc_Core_Opt*_TE7;struct Cyc_Core_Opt*_TE8;void*_TE9;void*_TEA;struct Cyc_Absyn_Tqual _TEB;void*_TEC;struct Cyc_Tcenv_Tenv*_TED;struct Cyc_Session_Session*_TEE;struct Cyc_List_List*_TEF;void*_TF0;struct Cyc_List_List*_TF1;_Bool _TF2;void*_TF3;struct Cyc_Tcenv_Tenv*_TF4;struct Cyc_Session_Session*_TF5;struct Cyc_Core_Opt*_TF6;struct Cyc_Core_Opt*_TF7;struct Cyc_Core_Opt*_TF8;void*_TF9;void*_TFA;struct Cyc_Absyn_Tqual _TFB;void*_TFC;struct Cyc_Tcenv_Tenv*_TFD;struct Cyc_Session_Session*_TFE;struct Cyc_List_List*_TFF;void*_T100;void*_T101;struct Cyc_Tcenv_Tenv*_T102;struct Cyc_Session_Session*_T103;struct Cyc_Core_Opt*_T104;struct Cyc_Core_Opt*_T105;struct Cyc_Core_Opt*_T106;void*_T107;void*_T108;struct Cyc_Absyn_Tqual _T109;void*_T10A;struct Cyc_Tcenv_Tenv*_T10B;struct Cyc_Session_Session*_T10C;struct Cyc_List_List*_T10D;void*_T10E;struct Cyc_List_List*_T10F;struct Cyc_List_List*_T110;struct Cyc_Int_pa_PrintArg_struct _T111;char _T112;struct Cyc_Tcenv_Tenv*_T113;struct Cyc_Session_Session*_T114;unsigned _T115;struct _fat_ptr _T116;struct _fat_ptr _T117;void*_T118;struct Cyc_List_List*_T119;struct Cyc_List_List*_T11A;struct Cyc_List_List*_T11B;struct Cyc_List_List*_T11C;void*_T11D;intptr_t _T11E;intptr_t _T11F;intptr_t _T120;struct Cyc_List_List*_T121;void*_T122;intptr_t _T123;intptr_t _T124;intptr_t _T125;struct Cyc_List_List*_T126;struct Cyc_List_List*_T127;struct Cyc_List_List*_T128;struct Cyc_List_List*_T129;struct Cyc_List_List*_T12A;struct Cyc_List_List*_T12B;void*_T12C;intptr_t _T12D;struct Cyc_List_List*_T12E;void*_T12F;intptr_t _T130;intptr_t _T131;intptr_t _T132;intptr_t _T133;intptr_t _T134;struct Cyc_List_List*_T135;struct Cyc_String_pa_PrintArg_struct _T136;struct Cyc_Int_pa_PrintArg_struct _T137;char _T138;struct Cyc_Tcenv_Tenv*_T139;struct Cyc_Session_Session*_T13A;unsigned _T13B;struct _fat_ptr _T13C;struct _fat_ptr _T13D;void*_T13E;void*_T13F;struct Cyc_Tcenv_Tenv*_T140;struct Cyc_Session_Session*_T141;struct Cyc_Core_Opt*_T142;struct Cyc_Core_Opt*_T143;struct Cyc_Core_Opt*_T144;void*_T145;void*_T146;struct Cyc_Absyn_Tqual _T147;void*_T148;struct Cyc_Tcenv_Tenv*_T149;struct Cyc_Session_Session*_T14A;struct Cyc_List_List*_T14B;void*_T14C;struct Cyc_List_List*_T14D;struct Cyc_List_List*_T14E;struct Cyc_String_pa_PrintArg_struct _T14F;struct Cyc_Tcenv_Tenv*_T150;struct Cyc_Session_Session*_T151;unsigned _T152;struct _fat_ptr _T153;struct _fat_ptr _T154;void*_T155;struct Cyc_List_List*_T156;struct Cyc_String_pa_PrintArg_struct _T157;struct Cyc_Tcenv_Tenv*_T158;struct Cyc_Session_Session*_T159;unsigned _T15A;struct _fat_ptr _T15B;struct _fat_ptr _T15C;void*_T15D;
# 548
size_t len=Cyc_strlen(s);
struct Cyc_List_List*typs=0;
int i;struct _RegionHandle _T15E=_new_region(0U,"temp");struct _RegionHandle*temp=& _T15E;_push_region(temp);
# 553
i= 0;_TLD4: _T0= i;_T1= (size_t)_T0;_T2= len;if(_T1 < _T2)goto _TLD2;else{goto _TLD3;}
_TLD2: _T3= s;_T4= i;_T5= (size_t)_T4;_T6= _check_fat_subscript(_T3,sizeof(char),_T5);_T7= (const char*)_T6;_T8= *_T7;_T9= (int)_T8;if(_T9==37)goto _TLD5;goto _TLD1;_TLD5: _TA= temp;_TB= s;_TC= i + 1;{
# 556
struct Cyc_Formatstr_InputFormat*x=Cyc_Formatstr_parse_input_format(_TA,_TB,_TC);
if(x!=0)goto _TLD7;_TD= te;_TE= _TD->sess;_TF= loc;_T10= 
_tag_fat("bad format string",sizeof(char),18U);_T11= _tag_fat(0U,sizeof(void*),0);_T12= Cyc_Formatstr_err_null(_TE,_TF,_T10,_T11);{struct Cyc_List_List*_T15F=(struct Cyc_List_List*)_T12;_npop_handler(0);return _T15F;}_TLD7: _T13= x;{
struct Cyc_Formatstr_InputFormat _T15F=*_T13;int _T160;char _T161;struct Cyc_List_List*_T162;struct Cyc_List_List*_T163;_Bool _T164;_T164= _T15F.suppress;_T163= _T15F.width;_T162= _T15F.lenmod;_T161= _T15F.c;_T160= _T15F.j;{_Bool suppress=_T164;struct Cyc_List_List*width=_T163;struct Cyc_List_List*lenmod=_T162;char c=_T161;int j=_T160;
i= j - 1;{intptr_t _T165;if(lenmod==0)goto _TLD9;_T14= lenmod;_T15= (struct Cyc_List_List*)_T14;_T16= _T15->tl;if(_T16!=0)goto _TLDB;_T17= lenmod;{struct Cyc_List_List _T166=*_T17;_T18= _T166.hd;_T19= (intptr_t)_T18;_T165= (intptr_t)_T19;}_T1A= (intptr_t)_T165;_T1B= (intptr_t)'j';if(_T1A==_T1B)goto _TLDF;else{goto _TLE1;}_TLE1: _T1C= (intptr_t)_T165;_T1D= (intptr_t)'z';if(_T1C==_T1D)goto _TLDF;else{goto _TLE0;}_TLE0: _T1E= (intptr_t)_T165;_T1F= (intptr_t)'t';if(_T1E==_T1F)goto _TLDF;else{goto _TLDD;}_TLDF:{intptr_t x=_T165;{struct Cyc_Int_pa_PrintArg_struct _T166;_T166.tag= 1;_T22= x;_T23= (char)_T22;
# 564
_T166.f1= (int)_T23;_T21= _T166;}{struct Cyc_Int_pa_PrintArg_struct _T166=_T21;void*_T167[1];_T167[0]= & _T166;_T24= te;_T25= _T24->sess;_T26= loc;_T27= _tag_fat("length modifier '%c' is not supported",sizeof(char),38U);_T28= _tag_fat(_T167,sizeof(void*),1);_T29= Cyc_Formatstr_err_null(_T25,_T26,_T27,_T28);_T20= (struct Cyc_List_List*)_T29;}{struct Cyc_List_List*_T166=_T20;_npop_handler(0);return _T166;}}_TLDD: goto _LL6;_TLDB: goto _LL6;_TLD9: _LL6: goto _LL3;_LL3:;}_T2A= suppress;
# 568
if(!_T2A)goto _TLE2;_T2B= c;_T2C= (int)_T2B;
if(_T2C!=37)goto _TLE4;_T2D= te;_T2E= _T2D->sess;_T2F= loc;_T30= 
_tag_fat("Assignment suppression (*) is not allowed with %%%%",sizeof(char),52U);_T31= _tag_fat(0U,sizeof(void*),0);_T32= Cyc_Formatstr_err_null(_T2E,_T2F,_T30,_T31);{struct Cyc_List_List*_T165=(struct Cyc_List_List*)_T32;_npop_handler(0);return _T165;}_TLE4: goto _TLD1;_TLE2: {
# 573
void*t;_T33= c;_T34= (int)_T33;switch(_T34){case 100: goto _LLC;case 105: _LLC: {
# 577
struct Cyc_List_List*tvs=Cyc_Tcenv_lookup_type_vars(te);{intptr_t _T165;intptr_t _T166;if(lenmod!=0)goto _TLE7;
# 580
t= Cyc_Absyn_sint_type;goto _LL33;_TLE7: _T35= lenmod;_T36= (struct Cyc_List_List*)_T35;_T37= _T36->tl;if(_T37!=0)goto _TLE9;_T38= lenmod;{struct Cyc_List_List _T167=*_T38;_T39= _T167.hd;_T3A= (intptr_t)_T39;_T166= (intptr_t)_T3A;}_T3B= (intptr_t)_T166;_T3C= (intptr_t)'l';if(_T3B!=_T3C)goto _TLEB;{intptr_t x=_T166;
# 583
t= Cyc_Absyn_slong_type;goto _LL33;}_TLEB: _T3D= lenmod;{struct Cyc_List_List _T167=*_T3D;_T3E= _T167.hd;_T3F= (intptr_t)_T3E;_T166= (intptr_t)_T3F;}_T40= (intptr_t)_T166;_T41= (intptr_t)'h';if(_T40!=_T41)goto _TLED;{intptr_t x=_T166;
# 589
t= Cyc_Absyn_sshort_type;goto _LL33;}_TLED: goto _LL3E;_TLE9: _T42= lenmod;_T43= (struct Cyc_List_List*)_T42;_T44= _T43->tl;_T45= (struct Cyc_List_List*)_T44;_T46= _T45->tl;if(_T46!=0)goto _TLEF;_T47= lenmod;{struct Cyc_List_List _T167=*_T47;_T48= _T167.hd;_T49= (intptr_t)_T48;_T166= (intptr_t)_T49;_T4A= _T167.tl;{struct Cyc_List_List _T168=*_T4A;_T4B= _T168.hd;_T4C= (intptr_t)_T4B;_T165= (intptr_t)_T4C;}}_T4D= (intptr_t)_T166;_T4E= (intptr_t)'l';if(_T4D!=_T4E)goto _TLF1;_T4F= (intptr_t)_T165;_T50= (intptr_t)'l';if(_T4F!=_T50)goto _TLF1;{intptr_t x=_T166;intptr_t y=_T165;
# 586
t= Cyc_Absyn_slonglong_type;goto _LL33;}_TLF1: _T51= lenmod;{struct Cyc_List_List _T167=*_T51;_T52= _T167.hd;_T53= (intptr_t)_T52;_T166= (intptr_t)_T53;_T54= _T167.tl;{struct Cyc_List_List _T168=*_T54;_T55= _T168.hd;_T56= (intptr_t)_T55;_T165= (intptr_t)_T56;}}_T57= (intptr_t)_T166;_T58= (intptr_t)'h';if(_T57!=_T58)goto _TLF3;_T59= (intptr_t)_T165;_T5A= (intptr_t)'h';if(_T59!=_T5A)goto _TLF3;{intptr_t x=_T166;intptr_t y=_T165;
# 592
t= Cyc_Absyn_schar_type;goto _LL33;}_TLF3: goto _LL3E;_TLEF: _LL3E:{struct Cyc_String_pa_PrintArg_struct _T167;_T167.tag= 0;
# 596
({__typeof__(Cyc_implode(lenmod))_T168=Cyc_implode(lenmod);_T167.f1= _T168;});_T5C= _T167;}{struct Cyc_String_pa_PrintArg_struct _T167=_T5C;{struct Cyc_Int_pa_PrintArg_struct _T168;_T168.tag= 1;_T5E= c;_T168.f1= (int)_T5E;_T5D= _T168;}{struct Cyc_Int_pa_PrintArg_struct _T168=_T5D;void*_T169[2];_T169[0]= & _T167;_T169[1]= & _T168;_T5F= te;_T60= _T5F->sess;_T61= loc;_T62= 
# 595
_tag_fat("length modifier '%s' is not allowed with %%%c",sizeof(char),46U);_T63= _tag_fat(_T169,sizeof(void*),2);_T64= Cyc_Formatstr_err_null(_T60,_T61,_T62,_T63);_T5B= (struct Cyc_List_List*)_T64;}}{struct Cyc_List_List*_T167=_T5B;_npop_handler(0);return _T167;}_LL33:;}_T65= t;_T66= te;_T67= _T66->sess;_T68= & Cyc_Kinds_eko;_T69= (struct Cyc_Core_Opt*)_T68;{struct Cyc_Core_Opt*_T165=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 598
_T165->v= tvs;_T6A= (struct Cyc_Core_Opt*)_T165;}_T6B= Cyc_Absyn_new_evar(_T67,_T69,_T6A);_T6C= Cyc_Absyn_al_qual_type;_T6D= 
Cyc_Absyn_empty_tqual(0U);_T6E= Cyc_Absyn_false_type;_T6F= te;_T70= _T6F->sess;_T71= tvs;_T72= Cyc_Tcutil_any_bool(_T70,_T71);
# 598
t= Cyc_Absyn_at_type(_T65,_T6B,_T6C,_T6D,_T6E,_T72);{struct Cyc_List_List*_T165=_cycalloc(sizeof(struct Cyc_List_List));
# 600
_T165->hd= t;_T165->tl= typs;_T73= (struct Cyc_List_List*)_T165;}typs= _T73;goto _LL8;}case 117: goto _LL10;case 111: _LL10: goto _LL12;case 120: _LL12: goto _LL14;case 88: _LL14: {
# 606
struct Cyc_List_List*tvs=Cyc_Tcenv_lookup_type_vars(te);{intptr_t _T165;intptr_t _T166;if(lenmod!=0)goto _TLF5;
# 609
t= Cyc_Absyn_uint_type;goto _LL40;_TLF5: _T74= lenmod;_T75= (struct Cyc_List_List*)_T74;_T76= _T75->tl;if(_T76!=0)goto _TLF7;_T77= lenmod;{struct Cyc_List_List _T167=*_T77;_T78= _T167.hd;_T79= (intptr_t)_T78;_T166= (intptr_t)_T79;}_T7A= (intptr_t)_T166;_T7B= (intptr_t)'l';if(_T7A!=_T7B)goto _TLF9;{intptr_t x=_T166;
# 612
t= Cyc_Absyn_ulong_type;goto _LL40;}_TLF9: _T7C= lenmod;{struct Cyc_List_List _T167=*_T7C;_T7D= _T167.hd;_T7E= (intptr_t)_T7D;_T166= (intptr_t)_T7E;}_T7F= (intptr_t)_T166;_T80= (intptr_t)'h';if(_T7F!=_T80)goto _TLFB;{intptr_t x=_T166;
# 618
t= Cyc_Absyn_ushort_type;goto _LL40;}_TLFB: goto _LL4B;_TLF7: _T81= lenmod;_T82= (struct Cyc_List_List*)_T81;_T83= _T82->tl;_T84= (struct Cyc_List_List*)_T83;_T85= _T84->tl;if(_T85!=0)goto _TLFD;_T86= lenmod;{struct Cyc_List_List _T167=*_T86;_T87= _T167.hd;_T88= (intptr_t)_T87;_T166= (intptr_t)_T88;_T89= _T167.tl;{struct Cyc_List_List _T168=*_T89;_T8A= _T168.hd;_T8B= (intptr_t)_T8A;_T165= (intptr_t)_T8B;}}_T8C= (intptr_t)_T166;_T8D= (intptr_t)'l';if(_T8C!=_T8D)goto _TLFF;_T8E= (intptr_t)_T165;_T8F= (intptr_t)'l';if(_T8E!=_T8F)goto _TLFF;{intptr_t x=_T166;intptr_t y=_T165;
# 615
t= Cyc_Absyn_ulonglong_type;goto _LL40;}_TLFF: _T90= lenmod;{struct Cyc_List_List _T167=*_T90;_T91= _T167.hd;_T92= (intptr_t)_T91;_T166= (intptr_t)_T92;_T93= _T167.tl;{struct Cyc_List_List _T168=*_T93;_T94= _T168.hd;_T95= (intptr_t)_T94;_T165= (intptr_t)_T95;}}_T96= (intptr_t)_T166;_T97= (intptr_t)'h';if(_T96!=_T97)goto _TL101;_T98= (intptr_t)_T165;_T99= (intptr_t)'h';if(_T98!=_T99)goto _TL101;{intptr_t x=_T166;intptr_t y=_T165;
# 621
t= Cyc_Absyn_uchar_type;goto _LL40;}_TL101: goto _LL4B;_TLFD: _LL4B:{struct Cyc_String_pa_PrintArg_struct _T167;_T167.tag= 0;
# 625
({__typeof__(Cyc_implode(lenmod))_T168=Cyc_implode(lenmod);_T167.f1= _T168;});_T9B= _T167;}{struct Cyc_String_pa_PrintArg_struct _T167=_T9B;{struct Cyc_Int_pa_PrintArg_struct _T168;_T168.tag= 1;_T9D= c;_T168.f1= (int)_T9D;_T9C= _T168;}{struct Cyc_Int_pa_PrintArg_struct _T168=_T9C;void*_T169[2];_T169[0]= & _T167;_T169[1]= & _T168;_T9E= te;_T9F= _T9E->sess;_TA0= loc;_TA1= 
# 624
_tag_fat("length modifier '%s' is not allowed with %%%c",sizeof(char),46U);_TA2= _tag_fat(_T169,sizeof(void*),2);_TA3= Cyc_Formatstr_err_null(_T9F,_TA0,_TA1,_TA2);_T9A= (struct Cyc_List_List*)_TA3;}}{struct Cyc_List_List*_T167=_T9A;_npop_handler(0);return _T167;}_LL40:;}_TA4= t;_TA5= te;_TA6= _TA5->sess;_TA7= & Cyc_Kinds_eko;_TA8= (struct Cyc_Core_Opt*)_TA7;{struct Cyc_Core_Opt*_T165=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 627
_T165->v= tvs;_TA9= (struct Cyc_Core_Opt*)_T165;}_TAA= Cyc_Absyn_new_evar(_TA6,_TA8,_TA9);_TAB= Cyc_Absyn_al_qual_type;_TAC= 
Cyc_Absyn_empty_tqual(0U);_TAD= Cyc_Absyn_false_type;_TAE= te;_TAF= _TAE->sess;_TB0= tvs;_TB1= Cyc_Tcutil_any_bool(_TAF,_TB0);
# 627
t= Cyc_Absyn_at_type(_TA4,_TAA,_TAB,_TAC,_TAD,_TB1);{struct Cyc_List_List*_T165=_cycalloc(sizeof(struct Cyc_List_List));
# 629
_T165->hd= t;_T165->tl= typs;_TB2= (struct Cyc_List_List*)_T165;}typs= _TB2;goto _LL8;}case 102: goto _LL18;case 70: _LL18: goto _LL1A;case 101: _LL1A: goto _LL1C;case 69: _LL1C: goto _LL1E;case 103: _LL1E: goto _LL20;case 71: _LL20: goto _LL22;case 97: _LL22: goto _LL24;case 65: _LL24: {
# 639
struct Cyc_List_List*tvs=Cyc_Tcenv_lookup_type_vars(te);{intptr_t _T165;if(lenmod!=0)goto _TL103;
# 642
t= Cyc_Absyn_float_type;goto _LL4D;_TL103: _TB3= lenmod;_TB4= (struct Cyc_List_List*)_TB3;_TB5= _TB4->tl;if(_TB5!=0)goto _TL105;_TB6= lenmod;{struct Cyc_List_List _T166=*_TB6;_TB7= _T166.hd;_TB8= (intptr_t)_TB7;_T165= (intptr_t)_TB8;}_TB9= (intptr_t)_T165;_TBA= (intptr_t)'l';if(_TB9!=_TBA)goto _TL107;{intptr_t x=_T165;
# 646
t= Cyc_Absyn_double_type;goto _LL4D;}_TL107: goto _LL52;_TL105: _LL52:{struct Cyc_String_pa_PrintArg_struct _T166;_T166.tag= 0;
# 650
({__typeof__(Cyc_implode(lenmod))_T167=Cyc_implode(lenmod);_T166.f1= _T167;});_TBC= _T166;}{struct Cyc_String_pa_PrintArg_struct _T166=_TBC;{struct Cyc_Int_pa_PrintArg_struct _T167;_T167.tag= 1;_TBE= c;_T167.f1= (int)_TBE;_TBD= _T167;}{struct Cyc_Int_pa_PrintArg_struct _T167=_TBD;void*_T168[2];_T168[0]= & _T166;_T168[1]= & _T167;_TBF= te;_TC0= _TBF->sess;_TC1= loc;_TC2= 
# 649
_tag_fat("length modifier '%s' is not allowed with %%%c",sizeof(char),46U);_TC3= _tag_fat(_T168,sizeof(void*),2);_TC4= Cyc_Formatstr_err_null(_TC0,_TC1,_TC2,_TC3);_TBB= (struct Cyc_List_List*)_TC4;}}{struct Cyc_List_List*_T166=_TBB;_npop_handler(0);return _T166;}_LL4D:;}_TC5= t;_TC6= te;_TC7= _TC6->sess;_TC8= & Cyc_Kinds_eko;_TC9= (struct Cyc_Core_Opt*)_TC8;{struct Cyc_Core_Opt*_T165=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 652
_T165->v= tvs;_TCA= (struct Cyc_Core_Opt*)_T165;}_TCB= Cyc_Absyn_new_evar(_TC7,_TC9,_TCA);_TCC= Cyc_Absyn_al_qual_type;_TCD= 
Cyc_Absyn_empty_tqual(0U);_TCE= Cyc_Absyn_false_type;_TCF= te;_TD0= _TCF->sess;_TD1= tvs;_TD2= Cyc_Tcutil_any_bool(_TD0,_TD1);
# 652
t= Cyc_Absyn_at_type(_TC5,_TCB,_TCC,_TCD,_TCE,_TD2);{struct Cyc_List_List*_T165=_cycalloc(sizeof(struct Cyc_List_List));
# 654
_T165->hd= t;_T165->tl= typs;_TD3= (struct Cyc_List_List*)_T165;}typs= _TD3;goto _LL8;}case 99:  {
# 658
struct Cyc_List_List*tvs=Cyc_Tcenv_lookup_type_vars(te);
void*ptr;_TD4= isCproto;
if(_TD4)goto _TL109;else{goto _TL10B;}
_TL10B: _TD5= Cyc_Absyn_char_type;_TD6= te;_TD7= _TD6->sess;_TD8= & Cyc_Kinds_eko;_TD9= (struct Cyc_Core_Opt*)_TD8;{struct Cyc_Core_Opt*_T165=_cycalloc(sizeof(struct Cyc_Core_Opt));_T165->v= tvs;_TDA= (struct Cyc_Core_Opt*)_T165;}_TDB= Cyc_Absyn_new_evar(_TD7,_TD9,_TDA);_TDC= Cyc_Absyn_al_qual_type;_TDD= 
Cyc_Absyn_empty_tqual(0U);_TDE= Cyc_Absyn_false_type;_TDF= te;_TE0= _TDF->sess;_TE1= tvs;_TE2= Cyc_Tcutil_any_bool(_TE0,_TE1);
# 661
ptr= Cyc_Absyn_fatptr_type(_TD5,_TDB,_TDC,_TDD,_TDE,_TE2);goto _TL10A;
# 664
_TL109: _TE3= Cyc_Absyn_char_type;_TE4= te;_TE5= _TE4->sess;_TE6= & Cyc_Kinds_eko;_TE7= (struct Cyc_Core_Opt*)_TE6;{struct Cyc_Core_Opt*_T165=_cycalloc(sizeof(struct Cyc_Core_Opt));_T165->v= tvs;_TE8= (struct Cyc_Core_Opt*)_T165;}_TE9= Cyc_Absyn_new_evar(_TE5,_TE7,_TE8);_TEA= Cyc_Absyn_al_qual_type;_TEB= 
Cyc_Absyn_empty_tqual(0U);_TEC= Cyc_Absyn_false_type;_TED= te;_TEE= _TED->sess;_TEF= tvs;_TF0= Cyc_Tcutil_any_bool(_TEE,_TEF);
# 664
ptr= Cyc_Absyn_at_type(_TE3,_TE9,_TEA,_TEB,_TEC,_TF0);_TL10A:{struct Cyc_List_List*_T165=_cycalloc(sizeof(struct Cyc_List_List));
# 666
_T165->hd= ptr;_T165->tl= typs;_TF1= (struct Cyc_List_List*)_T165;}typs= _TF1;goto _LL8;}case 115:  {
# 669
struct Cyc_List_List*tvs=Cyc_Tcenv_lookup_type_vars(te);
# 671
void*ptr;_TF2= isCproto;
if(_TF2)goto _TL10C;else{goto _TL10E;}
_TL10E: _TF3= Cyc_Absyn_char_type;_TF4= te;_TF5= _TF4->sess;_TF6= & Cyc_Kinds_eko;_TF7= (struct Cyc_Core_Opt*)_TF6;{struct Cyc_Core_Opt*_T165=_cycalloc(sizeof(struct Cyc_Core_Opt));_T165->v= tvs;_TF8= (struct Cyc_Core_Opt*)_T165;}_TF9= Cyc_Absyn_new_evar(_TF5,_TF7,_TF8);_TFA= Cyc_Absyn_al_qual_type;_TFB= 
Cyc_Absyn_empty_tqual(0U);_TFC= Cyc_Absyn_false_type;_TFD= te;_TFE= _TFD->sess;_TFF= tvs;_T100= Cyc_Tcutil_any_bool(_TFE,_TFF);
# 673
ptr= Cyc_Absyn_fatptr_type(_TF3,_TF9,_TFA,_TFB,_TFC,_T100);goto _TL10D;
# 676
_TL10C: _T101= Cyc_Absyn_char_type;_T102= te;_T103= _T102->sess;_T104= & Cyc_Kinds_eko;_T105= (struct Cyc_Core_Opt*)_T104;{struct Cyc_Core_Opt*_T165=_cycalloc(sizeof(struct Cyc_Core_Opt));_T165->v= tvs;_T106= (struct Cyc_Core_Opt*)_T165;}_T107= Cyc_Absyn_new_evar(_T103,_T105,_T106);_T108= Cyc_Absyn_al_qual_type;_T109= 
Cyc_Absyn_empty_tqual(0U);_T10A= Cyc_Absyn_true_type;_T10B= te;_T10C= _T10B->sess;_T10D= tvs;_T10E= Cyc_Tcutil_any_bool(_T10C,_T10D);
# 676
ptr= Cyc_Absyn_at_type(_T101,_T107,_T108,_T109,_T10A,_T10E);_TL10D:{struct Cyc_List_List*_T165=_cycalloc(sizeof(struct Cyc_List_List));
# 678
_T165->hd= ptr;_T165->tl= typs;_T10F= (struct Cyc_List_List*)_T165;}typs= _T10F;goto _LL8;}case 91: goto _LL2C;case 112: _LL2C:{struct Cyc_Int_pa_PrintArg_struct _T165;_T165.tag= 1;_T112= c;
# 682
_T165.f1= (int)_T112;_T111= _T165;}{struct Cyc_Int_pa_PrintArg_struct _T165=_T111;void*_T166[1];_T166[0]= & _T165;_T113= te;_T114= _T113->sess;_T115= loc;_T116= _tag_fat("%%%c is not supported",sizeof(char),22U);_T117= _tag_fat(_T166,sizeof(void*),1);_T118= Cyc_Formatstr_err_null(_T114,_T115,_T116,_T117);_T110= (struct Cyc_List_List*)_T118;}{struct Cyc_List_List*_T165=_T110;_npop_handler(0);return _T165;}case 110:  {
# 684
struct Cyc_List_List*tvs=Cyc_Tcenv_lookup_type_vars(te);{intptr_t _T165;intptr_t _T166;if(lenmod!=0)goto _TL10F;
# 687
t= Cyc_Absyn_sint_type;goto _LL54;_TL10F: _T119= lenmod;_T11A= (struct Cyc_List_List*)_T119;_T11B= _T11A->tl;if(_T11B!=0)goto _TL111;_T11C= lenmod;{struct Cyc_List_List _T167=*_T11C;_T11D= _T167.hd;_T11E= (intptr_t)_T11D;_T166= (intptr_t)_T11E;}_T11F= (intptr_t)_T166;_T120= (intptr_t)'l';if(_T11F!=_T120)goto _TL113;{intptr_t x=_T166;
# 690
t= Cyc_Absyn_ulong_type;goto _LL54;}_TL113: _T121= lenmod;{struct Cyc_List_List _T167=*_T121;_T122= _T167.hd;_T123= (intptr_t)_T122;_T166= (intptr_t)_T123;}_T124= (intptr_t)_T166;_T125= (intptr_t)'h';if(_T124!=_T125)goto _TL115;{intptr_t x=_T166;
# 694
t= Cyc_Absyn_sshort_type;goto _LL54;}_TL115: goto _LL5D;_TL111: _T126= lenmod;_T127= (struct Cyc_List_List*)_T126;_T128= _T127->tl;_T129= (struct Cyc_List_List*)_T128;_T12A= _T129->tl;if(_T12A!=0)goto _TL117;_T12B= lenmod;{struct Cyc_List_List _T167=*_T12B;_T12C= _T167.hd;_T12D= (intptr_t)_T12C;_T166= (intptr_t)_T12D;_T12E= _T167.tl;{struct Cyc_List_List _T168=*_T12E;_T12F= _T168.hd;_T130= (intptr_t)_T12F;_T165= (intptr_t)_T130;}}_T131= (intptr_t)_T166;_T132= (intptr_t)'h';if(_T131!=_T132)goto _TL119;_T133= (intptr_t)_T165;_T134= (intptr_t)'h';if(_T133!=_T134)goto _TL119;{intptr_t x=_T166;intptr_t y=_T165;
# 697
t= Cyc_Absyn_schar_type;goto _LL54;}_TL119: goto _LL5D;_TL117: _LL5D:{struct Cyc_String_pa_PrintArg_struct _T167;_T167.tag= 0;
# 701
({__typeof__(Cyc_implode(lenmod))_T168=Cyc_implode(lenmod);_T167.f1= _T168;});_T136= _T167;}{struct Cyc_String_pa_PrintArg_struct _T167=_T136;{struct Cyc_Int_pa_PrintArg_struct _T168;_T168.tag= 1;_T138= c;_T168.f1= (int)_T138;_T137= _T168;}{struct Cyc_Int_pa_PrintArg_struct _T168=_T137;void*_T169[2];_T169[0]= & _T167;_T169[1]= & _T168;_T139= te;_T13A= _T139->sess;_T13B= loc;_T13C= 
# 700
_tag_fat("length modifier '%s' is not allowed with %%%c",sizeof(char),46U);_T13D= _tag_fat(_T169,sizeof(void*),2);_T13E= Cyc_Formatstr_err_null(_T13A,_T13B,_T13C,_T13D);_T135= (struct Cyc_List_List*)_T13E;}}{struct Cyc_List_List*_T167=_T135;_npop_handler(0);return _T167;}_LL54:;}_T13F= t;_T140= te;_T141= _T140->sess;_T142= & Cyc_Kinds_eko;_T143= (struct Cyc_Core_Opt*)_T142;{struct Cyc_Core_Opt*_T165=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 703
_T165->v= tvs;_T144= (struct Cyc_Core_Opt*)_T165;}_T145= Cyc_Absyn_new_evar(_T141,_T143,_T144);_T146= Cyc_Absyn_al_qual_type;_T147= 
Cyc_Absyn_empty_tqual(0U);_T148= Cyc_Absyn_false_type;_T149= te;_T14A= _T149->sess;_T14B= tvs;_T14C= Cyc_Tcutil_any_bool(_T14A,_T14B);
# 703
t= Cyc_Absyn_at_type(_T13F,_T145,_T146,_T147,_T148,_T14C);{struct Cyc_List_List*_T165=_cycalloc(sizeof(struct Cyc_List_List));
# 706
_T165->hd= t;_T165->tl= typs;_T14D= (struct Cyc_List_List*)_T165;}typs= _T14D;goto _LL8;}case 37:
# 709
 if(width==0)goto _TL11B;{struct Cyc_String_pa_PrintArg_struct _T165;_T165.tag= 0;
({__typeof__(Cyc_implode(width))_T166=Cyc_implode(width);_T165.f1= _T166;});_T14F= _T165;}{struct Cyc_String_pa_PrintArg_struct _T165=_T14F;void*_T166[1];_T166[0]= & _T165;_T150= te;_T151= _T150->sess;_T152= loc;_T153= _tag_fat("width '%s' not allowed with %%%%",sizeof(char),33U);_T154= _tag_fat(_T166,sizeof(void*),1);_T155= Cyc_Formatstr_err_null(_T151,_T152,_T153,_T154);_T14E= (struct Cyc_List_List*)_T155;}{struct Cyc_List_List*_T165=_T14E;_npop_handler(0);return _T165;}_TL11B:
 if(lenmod==0)goto _TL11D;{struct Cyc_String_pa_PrintArg_struct _T165;_T165.tag= 0;
# 713
({__typeof__(Cyc_implode(lenmod))_T166=Cyc_implode(lenmod);_T165.f1= _T166;});_T157= _T165;}{struct Cyc_String_pa_PrintArg_struct _T165=_T157;void*_T166[1];_T166[0]= & _T165;_T158= te;_T159= _T158->sess;_T15A= loc;_T15B= 
# 712
_tag_fat("length modifier '%s' not allowed with %%%%",sizeof(char),43U);_T15C= _tag_fat(_T166,sizeof(void*),1);_T15D= Cyc_Formatstr_err_null(_T159,_T15A,_T15B,_T15C);_T156= (struct Cyc_List_List*)_T15D;}{struct Cyc_List_List*_T165=_T156;_npop_handler(0);return _T165;}_TL11D: goto _LL8;default:  {struct Cyc_List_List*_T165=0;_npop_handler(0);return _T165;}}_LL8:;}}}}_TLD1:
# 553
 i= i + 1;goto _TLD4;_TLD3:{struct Cyc_List_List*_T15F=
# 720
Cyc_List_imp_rev(typs);_npop_handler(0);return _T15F;}_pop_region();}
