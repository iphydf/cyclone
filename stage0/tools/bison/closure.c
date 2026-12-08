#include <cyc_include.h>

# 77 "cyclone/tools/bison/gram.h"
 extern int Cyc_nrules;
extern int Cyc_nsyms;
extern int Cyc_ntokens;
extern int Cyc_nvars;
# 82
extern struct _fat_ptr Cyc_ritem;
# 84
extern struct _fat_ptr Cyc_rrhs;
# 92
extern int Cyc_start_symbol;
# 57 "cyclone/tools/bison/closure.cyc"
extern struct _fat_ptr Cyc_derives;
# 60
void Cyc_set_fderives (void);
void Cyc_set_firsts (void);
# 63
extern void Cyc_RTC(struct _fat_ptr,int);
# 67
struct _fat_ptr Cyc_itemset;
struct _fat_ptr Cyc_itemsetend;
static struct _fat_ptr Cyc_ruleset;
# 72
static struct _fat_ptr Cyc_fderives;
static struct _fat_ptr Cyc_firsts;
# 76
static int Cyc_rulesetsize;
# 79
static int Cyc_varsetsize;
# 82
void Cyc_initialize_closure(int n){struct _fat_ptr _T0;int _T1;short*_T2;unsigned _T3;size_t _T4;int _T5;int _T6;int _T7;struct _fat_ptr _T8;int _T9;unsigned*_TA;unsigned _TB;size_t _TC;_T1= n;{size_t _TD=(size_t)_T1;_T3= _check_times(_TD,sizeof(short));{short*_TE=_cycalloc_atomic(_T3);{size_t _TF=_TD;size_t _new2_cyclone;_new2_cyclone= 0;_TL3: if(_new2_cyclone < _TF)goto _TL1;else{goto _TL2;}_TL1: _T4= _new2_cyclone;
# 85
_TE[_T4]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL3;_TL2:;}_T2= (short*)_TE;}_T0= _tag_fat(_T2,sizeof(short),_TD);}Cyc_itemset= _T0;_T5= Cyc_nrules + 1;_T6= _T5 + 32;_T7= _T6 - 1;
# 87
Cyc_rulesetsize= _T7 / 32;_T9= Cyc_rulesetsize;{size_t _TD=(size_t)_T9;_TB= _check_times(_TD,sizeof(unsigned));{unsigned*_TE=_cycalloc_atomic(_TB);{size_t _TF=_TD;size_t _new2_cyclone;_new2_cyclone= 0;_TL7: if(_new2_cyclone < _TF)goto _TL5;else{goto _TL6;}_TL5: _TC= _new2_cyclone;
_TE[_TC]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TL7;_TL6:;}_TA= (unsigned*)_TE;}_T8= _tag_fat(_TA,sizeof(unsigned),_TD);}Cyc_ruleset= _T8;
# 90
Cyc_set_fderives();}
# 100
void Cyc_set_fderives (void){struct _fat_ptr _T0;int _T1;unsigned*_T2;unsigned _T3;size_t _T4;struct _fat_ptr _T5;int _T6;ptrdiff_t _T7;ptrdiff_t _T8;struct _fat_ptr _T9;int _TA;ptrdiff_t _TB;struct _fat_ptr _TC;int _TD;int _TE;int _TF;ptrdiff_t _T10;struct _fat_ptr*_T11;struct _fat_ptr _T12;unsigned char*_T13;unsigned*_T14;unsigned _T15;unsigned _T16;struct _fat_ptr _T17;int _T18;size_t _T19;unsigned char*_T1A;struct _fat_ptr*_T1B;struct _fat_ptr*_T1C;struct _fat_ptr _T1D;unsigned char*_T1E;short*_T1F;short _T20;int _T21;struct _fat_ptr _T22;int _T23;size_t _T24;unsigned char*_T25;unsigned*_T26;int _T27;unsigned _T28;int _T29;int _T2A;struct _fat_ptr*_T2B;struct _fat_ptr _T2C;unsigned char*_T2D;unsigned*_T2E;struct _fat_ptr*_T2F;int _T30;ptrdiff_t _T31;
# 103
struct _fat_ptr rrow;
struct _fat_ptr vrow;
register int j;
register unsigned cword;
struct _fat_ptr rp;
register int b;
# 110
int ruleno;
int i;_T1= Cyc_nvars * Cyc_rulesetsize;{size_t _T32=(size_t)_T1;_T3= _check_times(_T32,sizeof(unsigned));{unsigned*_T33=_cycalloc_atomic(_T3);{size_t _T34=_T32;size_t _new2_cyclone;_new2_cyclone= 0;_TLB: if(_new2_cyclone < _T34)goto _TL9;else{goto _TLA;}_TL9: _T4= _new2_cyclone;
# 113
_T33[_T4]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TLB;_TLA:;}_T2= (unsigned*)_T33;}_T0= _tag_fat(_T2,sizeof(unsigned),_T32);}_T5= _T0;_T6= Cyc_ntokens * Cyc_rulesetsize;_T7= (ptrdiff_t)_T6;_T8= - _T7;Cyc_fderives= _fat_ptr_plus(_T5,sizeof(unsigned),_T8);
# 115
Cyc_set_firsts();_T9= Cyc_fderives;_TA= Cyc_ntokens * Cyc_rulesetsize;_TB= (ptrdiff_t)_TA;
# 117
rrow= _fat_ptr_plus(_T9,sizeof(unsigned),_TB);
# 119
i= Cyc_ntokens;_TLF: if(i < Cyc_nsyms)goto _TLD;else{goto _TLE;}
# 121
_TLD: _TC= Cyc_firsts;_TD= i - Cyc_ntokens;_TE= Cyc_varsetsize;_TF= _TD * _TE;_T10= (ptrdiff_t)_TF;vrow= _fat_ptr_plus(_TC,sizeof(unsigned),_T10);_T11= & vrow;_T12= 
_fat_ptr_inplace_plus_post(_T11,sizeof(unsigned),1);_T13= _check_fat_subscript(_T12,sizeof(unsigned),0U);_T14= (unsigned*)_T13;cword= *_T14;
b= 0;
j= Cyc_ntokens;_TL13: if(j < Cyc_nsyms)goto _TL11;else{goto _TL12;}
# 126
_TL11: _T15= cword;_T16= 1U << b;if(!(_T15 & _T16))goto _TL14;_T17= Cyc_derives;_T18= j;_T19= (size_t)_T18;_T1A= _check_fat_subscript(_T17,sizeof(struct _fat_ptr),_T19);_T1B= (struct _fat_ptr*)_T1A;
# 128
rp= *_T1B;
_TL16: _T1C= & rp;_T1D= _fat_ptr_inplace_plus_post(_T1C,sizeof(short),1);_T1E= _check_fat_subscript(_T1D,sizeof(short),0U);_T1F= (short*)_T1E;_T20= *_T1F;ruleno= (int)_T20;_T21= ruleno;if(_T21 > 0)goto _TL17;else{goto _TL18;}
# 131
_TL17: _T22= rrow;_T23= ruleno / 32;_T24= (size_t)_T23;_T25= _check_fat_subscript(_T22,sizeof(unsigned),_T24);_T26= (unsigned*)_T25;_T27= ruleno % 32;_T28= 1U << _T27;*_T26= *_T26 | _T28;goto _TL16;_TL18: goto _TL15;_TL14: _TL15:
# 135
 b= b + 1;
if(b < 32)goto _TL19;_T29= j + 1;_T2A= Cyc_nsyms;if(_T29 >= _T2A)goto _TL19;_T2B= & vrow;_T2C= 
# 138
_fat_ptr_inplace_plus_post(_T2B,sizeof(unsigned),1);_T2D= _check_fat_subscript(_T2C,sizeof(unsigned),0U);_T2E= (unsigned*)_T2D;cword= *_T2E;
b= 0;goto _TL1A;_TL19: _TL1A:
# 124
 j= j + 1;goto _TL13;_TL12: _T2F= & rrow;_T30= Cyc_rulesetsize;_T31= (ptrdiff_t)_T30;
# 143
_fat_ptr_inplace_plus(_T2F,sizeof(unsigned),_T31);
# 119
i= i + 1;goto _TLF;_TLE:
# 150
 Cyc_firsts= _tag_fat(0,0,0);}
# 160
void Cyc_set_firsts (void){int _T0;int _T1;struct _fat_ptr _T2;int _T3;unsigned*_T4;unsigned _T5;size_t _T6;struct _fat_ptr _T7;int _T8;size_t _T9;unsigned char*_TA;struct _fat_ptr*_TB;struct _fat_ptr _TC;unsigned char*_TD;short*_TE;short _TF;int _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _fat_ptr*_T13;struct _fat_ptr _T14;unsigned char*_T15;short*_T16;short _T17;size_t _T18;unsigned char*_T19;short*_T1A;short _T1B;size_t _T1C;unsigned char*_T1D;short*_T1E;short _T1F;int _T20;struct _fat_ptr _T21;int _T22;size_t _T23;unsigned char*_T24;unsigned*_T25;int _T26;unsigned _T27;struct _fat_ptr*_T28;int _T29;ptrdiff_t _T2A;
# 163
struct _fat_ptr row;
# 165
register int symbol;
struct _fat_ptr sp;
register int rowsize;
# 169
int i;_T0= Cyc_nvars + 32;_T1= _T0 - 1;
# 171
rowsize= _T1 / 32;Cyc_varsetsize= rowsize;_T3= Cyc_nvars * rowsize;{size_t _T2B=(size_t)_T3;_T5= _check_times(_T2B,sizeof(unsigned));{unsigned*_T2C=_cycalloc_atomic(_T5);{size_t _T2D=_T2B;size_t _new2_cyclone;_new2_cyclone= 0;_TL1E: if(_new2_cyclone < _T2D)goto _TL1C;else{goto _TL1D;}_TL1C: _T6= _new2_cyclone;
# 173
_T2C[_T6]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TL1E;_TL1D:;}_T4= (unsigned*)_T2C;}_T2= _tag_fat(_T4,sizeof(unsigned),_T2B);}Cyc_firsts= _T2;
# 175
row= Cyc_firsts;
i= Cyc_ntokens;_TL22: if(i < Cyc_nsyms)goto _TL20;else{goto _TL21;}
# 178
_TL20: _T7= Cyc_derives;_T8= i;_T9= (size_t)_T8;_TA= _check_fat_subscript(_T7,sizeof(struct _fat_ptr),_T9);_TB= (struct _fat_ptr*)_TA;sp= *_TB;
_TL23: _TC= sp;_TD= _check_fat_subscript(_TC,sizeof(short),0U);_TE= (short*)_TD;_TF= *_TE;_T10= (int)_TF;if(_T10 >= 0)goto _TL24;else{goto _TL25;}
# 181
_TL24: _T11= Cyc_ritem;_T12= Cyc_rrhs;_T13= & sp;_T14= _fat_ptr_inplace_plus_post(_T13,sizeof(short),1);_T15= _T14.curr;_T16= (short*)_T15;_T17= *_T16;_T18= (size_t)_T17;_T19= _check_fat_subscript(_T12,sizeof(short),_T18);_T1A= (short*)_T19;_T1B= *_T1A;_T1C= (size_t)_T1B;_T1D= _check_fat_subscript(_T11,sizeof(short),_T1C);_T1E= (short*)_T1D;_T1F= *_T1E;symbol= (int)_T1F;
if(symbol < Cyc_ntokens)goto _TL26;_T20= Cyc_ntokens;
# 184
symbol= symbol - _T20;_T21= row;_T22= symbol / 32;_T23= (size_t)_T22;_T24= _check_fat_subscript(_T21,sizeof(unsigned),_T23);_T25= (unsigned*)_T24;_T26= symbol % 32;_T27= 1U << _T26;
*_T25= *_T25 | _T27;goto _TL27;_TL26: _TL27: goto _TL23;_TL25: _T28= & row;_T29= rowsize;_T2A= (ptrdiff_t)_T29;
# 189
_fat_ptr_inplace_plus(_T28,sizeof(unsigned),_T2A);
# 176
i= i + 1;goto _TL22;_TL21:
# 192
 Cyc_RTC(Cyc_firsts,Cyc_nvars);}
# 200
void Cyc_closure(struct _fat_ptr corex,int n){struct _fat_ptr _T0;int _T1;ptrdiff_t _T2;struct _fat_ptr _T3;int _T4;ptrdiff_t _T5;struct _fat_ptr _T6;int _T7;ptrdiff_t _T8;struct _fat_ptr _T9;unsigned char*_TA;unsigned*_TB;struct _fat_ptr _TC;unsigned char*_TD;unsigned*_TE;struct _fat_ptr*_TF;struct _fat_ptr _T10;unsigned char*_T11;unsigned*_T12;struct _fat_ptr*_T13;struct _fat_ptr _T14;unsigned char*_T15;unsigned*_T16;struct _fat_ptr _T17;unsigned char*_T18;unsigned*_T19;struct _fat_ptr _T1A;unsigned char*_T1B;unsigned*_T1C;struct _fat_ptr*_T1D;struct _fat_ptr _T1E;unsigned char*_T1F;unsigned*_T20;struct _fat_ptr _T21;unsigned char*_T22;short*_T23;struct _fat_ptr _T24;unsigned char*_T25;short*_T26;struct _fat_ptr _T27;struct _fat_ptr*_T28;struct _fat_ptr _T29;unsigned char*_T2A;short*_T2B;short _T2C;size_t _T2D;unsigned char*_T2E;short*_T2F;short _T30;struct _fat_ptr _T31;int _T32;ptrdiff_t _T33;struct _fat_ptr _T34;unsigned char*_T35;unsigned*_T36;struct _fat_ptr _T37;unsigned char*_T38;unsigned*_T39;struct _fat_ptr*_T3A;struct _fat_ptr _T3B;unsigned char*_T3C;unsigned*_T3D;struct _fat_ptr*_T3E;struct _fat_ptr _T3F;unsigned char*_T40;unsigned*_T41;unsigned _T42;struct _fat_ptr _T43;unsigned char*_T44;unsigned*_T45;struct _fat_ptr _T46;unsigned char*_T47;unsigned*_T48;struct _fat_ptr*_T49;struct _fat_ptr _T4A;unsigned char*_T4B;unsigned*_T4C;unsigned _T4D;unsigned _T4E;struct _fat_ptr _T4F;int _T50;size_t _T51;unsigned char*_T52;short*_T53;short _T54;struct _fat_ptr _T55;unsigned char*_T56;short*_T57;struct _fat_ptr _T58;unsigned char*_T59;short*_T5A;struct _fat_ptr _T5B;unsigned char*_T5C;short*_T5D;short _T5E;int _T5F;int _T60;struct _fat_ptr*_T61;struct _fat_ptr _T62;unsigned char*_T63;short*_T64;struct _fat_ptr*_T65;struct _fat_ptr _T66;unsigned char*_T67;short*_T68;struct _fat_ptr*_T69;struct _fat_ptr _T6A;unsigned char*_T6B;short*_T6C;int _T6D;struct _fat_ptr _T6E;unsigned char*_T6F;short*_T70;struct _fat_ptr _T71;unsigned char*_T72;short*_T73;struct _fat_ptr*_T74;struct _fat_ptr _T75;unsigned char*_T76;short*_T77;struct _fat_ptr*_T78;struct _fat_ptr _T79;unsigned char*_T7A;short*_T7B;
# 203
register int ruleno;
register unsigned word;
struct _fat_ptr csp;
struct _fat_ptr dsp;
struct _fat_ptr rsp;
# 209
struct _fat_ptr csend;
struct _fat_ptr rsend;
int symbol;
int itemno;
# 214
rsp= Cyc_ruleset;_T0= Cyc_ruleset;_T1= Cyc_rulesetsize;_T2= (ptrdiff_t)_T1;
rsend= _fat_ptr_plus(_T0,sizeof(unsigned),_T2);_T3= corex;_T4= n;_T5= (ptrdiff_t)_T4;
csend= _fat_ptr_plus(_T3,sizeof(short),_T5);
# 218
if(n!=0)goto _TL28;_T6= Cyc_fderives;_T7= Cyc_start_symbol * Cyc_rulesetsize;_T8= (ptrdiff_t)_T7;
# 220
dsp= _fat_ptr_plus(_T6,sizeof(unsigned),_T8);
_TL2A: _T9= rsp;_TA= _T9.curr;_TB= (unsigned*)_TA;_TC= rsend;_TD= _TC.curr;_TE= (unsigned*)_TD;if(_TB < _TE)goto _TL2B;else{goto _TL2C;}
_TL2B: _TF= & rsp;_T10= _fat_ptr_inplace_plus_post(_TF,sizeof(unsigned),1);_T11= _check_fat_subscript(_T10,sizeof(unsigned),0U);_T12= (unsigned*)_T11;_T13= & dsp;_T14= _fat_ptr_inplace_plus_post(_T13,sizeof(unsigned),1);_T15= _check_fat_subscript(_T14,sizeof(unsigned),0U);_T16= (unsigned*)_T15;*_T12= *_T16;goto _TL2A;_TL2C: goto _TL29;
# 226
_TL28: _TL2D: _T17= rsp;_T18= _T17.curr;_T19= (unsigned*)_T18;_T1A= rsend;_T1B= _T1A.curr;_T1C= (unsigned*)_T1B;if(_T19 < _T1C)goto _TL2E;else{goto _TL2F;}
_TL2E: _T1D= & rsp;_T1E= _fat_ptr_inplace_plus_post(_T1D,sizeof(unsigned),1);_T1F= _check_fat_subscript(_T1E,sizeof(unsigned),0U);_T20= (unsigned*)_T1F;*_T20= 0U;goto _TL2D;_TL2F:
# 229
 csp= corex;
_TL30: _T21= csp;_T22= _T21.curr;_T23= (short*)_T22;_T24= csend;_T25= _T24.curr;_T26= (short*)_T25;if(_T23 < _T26)goto _TL31;else{goto _TL32;}
# 232
_TL31: _T27= Cyc_ritem;_T28= & csp;_T29= _fat_ptr_inplace_plus_post(_T28,sizeof(short),1);_T2A= _check_fat_subscript(_T29,sizeof(short),0U);_T2B= (short*)_T2A;_T2C= *_T2B;_T2D= (size_t)_T2C;_T2E= _check_fat_subscript(_T27,sizeof(short),_T2D);_T2F= (short*)_T2E;_T30= *_T2F;symbol= (int)_T30;
if(symbol < Cyc_ntokens)goto _TL33;_T31= Cyc_fderives;_T32= symbol * Cyc_rulesetsize;_T33= (ptrdiff_t)_T32;
# 235
dsp= _fat_ptr_plus(_T31,sizeof(unsigned),_T33);
rsp= Cyc_ruleset;
_TL35: _T34= rsp;_T35= _T34.curr;_T36= (unsigned*)_T35;_T37= rsend;_T38= _T37.curr;_T39= (unsigned*)_T38;if(_T36 < _T39)goto _TL36;else{goto _TL37;}
_TL36: _T3A= & rsp;_T3B= _fat_ptr_inplace_plus_post(_T3A,sizeof(unsigned),1);_T3C= _check_fat_subscript(_T3B,sizeof(unsigned),0U);_T3D= (unsigned*)_T3C;_T3E= & dsp;_T3F= _fat_ptr_inplace_plus_post(_T3E,sizeof(unsigned),1);_T40= _check_fat_subscript(_T3F,sizeof(unsigned),0U);_T41= (unsigned*)_T40;_T42= *_T41;*_T3D= *_T3D | _T42;goto _TL35;_TL37: goto _TL34;_TL33: _TL34: goto _TL30;_TL32: _TL29:
# 243
 ruleno= 0;
Cyc_itemsetend= Cyc_itemset;
csp= corex;
rsp= Cyc_ruleset;
_TL38: _T43= rsp;_T44= _T43.curr;_T45= (unsigned*)_T44;_T46= rsend;_T47= _T46.curr;_T48= (unsigned*)_T47;if(_T45 < _T48)goto _TL39;else{goto _TL3A;}
# 249
_TL39: _T49= & rsp;_T4A= _fat_ptr_inplace_plus_post(_T49,sizeof(unsigned),1);_T4B= _check_fat_subscript(_T4A,sizeof(unsigned),0U);_T4C= (unsigned*)_T4B;word= *_T4C;
if(word!=0U)goto _TL3B;
# 252
ruleno= ruleno + 32;goto _TL3C;
# 256
_TL3B:{register int b;
# 258
b= 0;_TL40: if(b < 32)goto _TL3E;else{goto _TL3F;}
# 260
_TL3E: _T4D= word;_T4E= 1U << b;if(!(_T4D & _T4E))goto _TL41;_T4F= Cyc_rrhs;_T50= ruleno;_T51= (size_t)_T50;_T52= _check_fat_subscript(_T4F,sizeof(short),_T51);_T53= (short*)_T52;_T54= *_T53;
# 262
itemno= (int)_T54;
_TL43: _T55= csp;_T56= _T55.curr;_T57= (short*)_T56;_T58= csend;_T59= _T58.curr;_T5A= (short*)_T59;if(_T57 < _T5A)goto _TL46;else{goto _TL45;}_TL46: _T5B= csp;_T5C= _check_fat_subscript(_T5B,sizeof(short),0U);_T5D= (short*)_T5C;_T5E= *_T5D;_T5F= (int)_T5E;_T60= itemno;if(_T5F < _T60)goto _TL44;else{goto _TL45;}
_TL44: _T61= & Cyc_itemsetend;_T62= _fat_ptr_inplace_plus_post(_T61,sizeof(short),1);_T63= _check_fat_subscript(_T62,sizeof(short),0U);_T64= (short*)_T63;_T65= & csp;_T66= _fat_ptr_inplace_plus_post(_T65,sizeof(short),1);_T67= _T66.curr;_T68= (short*)_T67;*_T64= *_T68;goto _TL43;_TL45: _T69= & Cyc_itemsetend;_T6A= 
_fat_ptr_inplace_plus_post(_T69,sizeof(short),1);_T6B= _check_fat_subscript(_T6A,sizeof(short),0U);_T6C= (short*)_T6B;_T6D= itemno;*_T6C= (short)_T6D;goto _TL42;_TL41: _TL42:
# 268
 ruleno= ruleno + 1;
# 258
b= b + 1;goto _TL40;_TL3F:;}_TL3C: goto _TL38;_TL3A:
# 273
 _TL47: _T6E= csp;_T6F= _T6E.curr;_T70= (short*)_T6F;_T71= csend;_T72= _T71.curr;_T73= (short*)_T72;if(_T70 < _T73)goto _TL48;else{goto _TL49;}
_TL48: _T74= & Cyc_itemsetend;_T75= _fat_ptr_inplace_plus_post(_T74,sizeof(short),1);_T76= _check_fat_subscript(_T75,sizeof(short),0U);_T77= (short*)_T76;_T78= & csp;_T79= _fat_ptr_inplace_plus_post(_T78,sizeof(short),1);_T7A= _check_fat_subscript(_T79,sizeof(short),0U);_T7B= (short*)_T7A;*_T77= *_T7B;goto _TL47;_TL49:;}
# 282
void Cyc_finalize_closure (void){struct _fat_ptr _T0;int _T1;ptrdiff_t _T2;
# 285
Cyc_itemset= _tag_fat(0,0,0);
Cyc_ruleset= _tag_fat(0,0,0);_T0= Cyc_fderives;_T1= Cyc_ntokens * Cyc_rulesetsize;_T2= (ptrdiff_t)_T1;
# 289
Cyc_fderives= _fat_ptr_plus(_T0,sizeof(unsigned),_T2);
Cyc_fderives= _tag_fat(0,0,0);}
