#include <cyc_include.h>
 struct Cyc_shorts_tag{struct Cyc_shorts_tag*next;short value;};
# 76 "cyclone/tools/bison/gram.h"
extern int Cyc_nitems;
extern int Cyc_nrules;
# 79
extern int Cyc_ntokens;
extern int Cyc_nvars;
# 82
extern struct _fat_ptr Cyc_ritem;
extern struct _fat_ptr Cyc_rlhs;
# 30 "cyclone/tools/bison/nullable.cyc"
struct _fat_ptr Cyc_nullable;
# 33
void Cyc_set_nullable (void){struct _fat_ptr _T0;int _T1;size_t _T2;char*_T3;unsigned _T4;size_t _T5;struct _fat_ptr _T6;int _T7;ptrdiff_t _T8;ptrdiff_t _T9;struct _fat_ptr _TA;int _TB;short*_TC;unsigned _TD;size_t _TE;struct _fat_ptr _TF;int _T10;short*_T11;unsigned _T12;size_t _T13;struct _fat_ptr _T14;int _T15;struct Cyc_shorts_tag**_T16;unsigned _T17;size_t _T18;struct _fat_ptr _T19;int _T1A;ptrdiff_t _T1B;ptrdiff_t _T1C;struct _fat_ptr _T1D;int _T1E;int _T1F;struct Cyc_shorts_tag*_T20;unsigned _T21;size_t _T22;size_t _T23;struct _fat_ptr _T24;unsigned char*_T25;short*_T26;short _T27;struct _fat_ptr _T28;unsigned char*_T29;short*_T2A;short _T2B;int _T2C;struct _fat_ptr _T2D;struct _fat_ptr*_T2E;struct _fat_ptr _T2F;unsigned char*_T30;short*_T31;short _T32;short _T33;size_t _T34;unsigned char*_T35;short*_T36;short _T37;struct _fat_ptr _T38;int _T39;size_t _T3A;unsigned char*_T3B;char*_T3C;char _T3D;struct _fat_ptr _T3E;int _T3F;size_t _T40;unsigned char*_T41;char*_T42;size_t _T43;unsigned char*_T44;char*_T45;struct _fat_ptr*_T46;struct _fat_ptr _T47;unsigned char*_T48;short*_T49;int _T4A;struct _fat_ptr*_T4B;struct _fat_ptr _T4C;unsigned char*_T4D;short*_T4E;short _T4F;struct _fat_ptr*_T50;struct _fat_ptr _T51;unsigned char*_T52;short*_T53;short _T54;char _T55;struct _fat_ptr*_T56;struct _fat_ptr _T57;unsigned char*_T58;short*_T59;short _T5A;struct _fat_ptr _T5B;int _T5C;size_t _T5D;unsigned char*_T5E;short*_T5F;struct _fat_ptr _T60;unsigned char*_T61;struct Cyc_shorts_tag*_T62;struct _fat_ptr _T63;int _T64;size_t _T65;unsigned char*_T66;struct Cyc_shorts_tag**_T67;struct _fat_ptr _T68;unsigned char*_T69;struct Cyc_shorts_tag*_T6A;int _T6B;struct _fat_ptr _T6C;unsigned char*_T6D;struct Cyc_shorts_tag**_T6E;int _T6F;size_t _T70;struct _fat_ptr _T71;unsigned char*_T72;struct _fat_ptr*_T73;struct _fat_ptr*_T74;struct _fat_ptr _T75;unsigned char*_T76;short*_T77;short _T78;struct _fat_ptr _T79;unsigned char*_T7A;short*_T7B;struct _fat_ptr _T7C;unsigned char*_T7D;short*_T7E;struct _fat_ptr _T7F;struct _fat_ptr*_T80;struct _fat_ptr _T81;unsigned char*_T82;short*_T83;short _T84;size_t _T85;unsigned char*_T86;struct Cyc_shorts_tag**_T87;struct Cyc_shorts_tag*_T88;struct _fat_ptr _T89;unsigned char*_T8A;uintptr_t _T8B;struct _fat_ptr _T8C;unsigned char*_T8D;struct Cyc_shorts_tag*_T8E;short _T8F;struct _fat_ptr _T90;unsigned char*_T91;struct Cyc_shorts_tag*_T92;struct Cyc_shorts_tag*_T93;struct _fat_ptr _T94;int _T95;size_t _T96;unsigned char*_T97;short*_T98;short _T99;int _T9A;struct _fat_ptr _T9B;int _T9C;size_t _T9D;unsigned char*_T9E;short*_T9F;short _TA0;struct _fat_ptr _TA1;int _TA2;size_t _TA3;unsigned char*_TA4;char*_TA5;char _TA6;struct _fat_ptr _TA7;int _TA8;size_t _TA9;unsigned char*_TAA;char*_TAB;size_t _TAC;unsigned char*_TAD;char*_TAE;struct _fat_ptr*_TAF;struct _fat_ptr _TB0;unsigned char*_TB1;short*_TB2;int _TB3;struct _fat_ptr _TB4;int _TB5;ptrdiff_t _TB6;
# 36
struct _fat_ptr r;
struct _fat_ptr s1;
struct _fat_ptr s2;
register int ruleno;
register int symbol;
struct _fat_ptr p;
# 43
struct _fat_ptr squeue;
struct _fat_ptr rcount;
struct _fat_ptr rsets;
struct _fat_ptr relts;
char any_tokens;
struct _fat_ptr r1;_T1= Cyc_nvars;_T2= (size_t)_T1;{size_t _TB7=_T2 + 1U;_T4= _check_times(_TB7,sizeof(char));{char*_TB8=_cycalloc_atomic(_T4);{size_t _TB9=_TB7 - 1U;size_t i;i= 0;_TL3: if(i < _TB9)goto _TL1;else{goto _TL2;}_TL1: _T5= i;
# 54
_TB8[_T5]= '\000';i= i + 1;goto _TL3;_TL2: _TB8[_TB9]= 0;}_T3= (char*)_TB8;}_T0= _tag_fat(_T3,sizeof(char),_TB7);}{struct _fat_ptr temp_string=_T0;_T6= temp_string;_T7= Cyc_ntokens;_T8= (ptrdiff_t)_T7;_T9= - _T8;
Cyc_nullable= _fat_ptr_plus(_T6,sizeof(char),_T9);_TB= Cyc_nvars;{size_t _TB7=(size_t)_TB;_TD= _check_times(_TB7,sizeof(short));{short*_TB8=_cycalloc_atomic(_TD);{size_t _TB9=_TB7;size_t _new2_cyclone;_new2_cyclone= 0;_TL7: if(_new2_cyclone < _TB9)goto _TL5;else{goto _TL6;}_TL5: _TE= _new2_cyclone;
# 57
_TB8[_TE]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL7;_TL6:;}_TC= (short*)_TB8;}_TA= _tag_fat(_TC,sizeof(short),_TB7);}squeue= _TA;
s2= squeue;s1= s2;_T10= Cyc_nrules + 1;{size_t _TB7=(size_t)_T10;_T12= _check_times(_TB7,sizeof(short));{short*_TB8=_cycalloc_atomic(_T12);{size_t _TB9=_TB7;size_t _new2_cyclone;_new2_cyclone= 0;_TLB: if(_new2_cyclone < _TB9)goto _TL9;else{goto _TLA;}_TL9: _T13= _new2_cyclone;
_TB8[_T13]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TLB;_TLA:;}_T11= (short*)_TB8;}_TF= _tag_fat(_T11,sizeof(short),_TB7);}rcount= _TF;_T15= Cyc_nvars;{size_t _TB7=(size_t)_T15;_T17= _check_times(_TB7,sizeof(struct Cyc_shorts_tag*));{struct Cyc_shorts_tag**_TB8=_cycalloc(_T17);{size_t _TB9=_TB7;size_t _new2p_cyclone;_new2p_cyclone= 0;_TLF: if(_new2p_cyclone < _TB9)goto _TLD;else{goto _TLE;}_TLD: _T18= _new2p_cyclone;
_TB8[_T18]= 0;_new2p_cyclone= _new2p_cyclone + 1;goto _TLF;_TLE:;}_T16= (struct Cyc_shorts_tag**)_TB8;}_T14= _tag_fat(_T16,sizeof(struct Cyc_shorts_tag*),_TB7);}_T19= _T14;_T1A= Cyc_ntokens;_T1B= (ptrdiff_t)_T1A;_T1C= - _T1B;rsets= _fat_ptr_plus(_T19,sizeof(struct Cyc_shorts_tag*),_T1C);_T1E= Cyc_nitems + Cyc_nvars;_T1F= _T1E + 1;{size_t _TB7=(size_t)_T1F;_T21= _check_times(_TB7,sizeof(struct Cyc_shorts_tag));{struct Cyc_shorts_tag*_TB8=_cycalloc(_T21);{size_t _TB9=_TB7;size_t _temp_;_temp_= 0;_TL13: if(_temp_ < _TB9)goto _TL11;else{goto _TL12;}_TL11: _T22= _temp_;
# 65
_TB8[_T22].next= 0;_T23= _temp_;_TB8[_T23].value= 0;_temp_= _temp_ + 1;goto _TL13;_TL12:;}_T20= (struct Cyc_shorts_tag*)_TB8;}_T1D= _tag_fat(_T20,sizeof(struct Cyc_shorts_tag),_TB7);}relts= _T1D;
p= relts;
# 68
r= Cyc_ritem;
_TL14: _T24= r;_T25= _check_fat_subscript(_T24,sizeof(short),0U);_T26= (short*)_T25;_T27= *_T26;if(_T27)goto _TL15;else{goto _TL16;}
# 71
_TL15: _T28= r;_T29= _T28.curr;_T2A= (short*)_T29;_T2B= *_T2A;_T2C= (int)_T2B;if(_T2C >= 0)goto _TL17;_T2D= Cyc_rlhs;_T2E= & r;_T2F= 
# 73
_fat_ptr_inplace_plus_post(_T2E,sizeof(short),1);_T30= _T2F.curr;_T31= (short*)_T30;_T32= *_T31;_T33= - _T32;_T34= (size_t)_T33;_T35= _check_fat_subscript(_T2D,sizeof(short),_T34);_T36= (short*)_T35;_T37= *_T36;symbol= (int)_T37;
if(symbol < 0)goto _TL19;_T38= Cyc_nullable;_T39= symbol;_T3A= (size_t)_T39;_T3B= _check_fat_subscript(_T38,sizeof(char),_T3A);_T3C= (char*)_T3B;_T3D= *_T3C;if(_T3D)goto _TL19;else{goto _TL1B;}
# 76
_TL1B: _T3E= Cyc_nullable;_T3F= symbol;_T40= (size_t)_T3F;{struct _fat_ptr _TB7=_fat_ptr_plus(_T3E,sizeof(char),_T40);_T41= _TB7.curr;_T42= (char*)_T41;{char _TB8=*_T42;char _TB9='\001';_T43= _get_fat_size(_TB7,sizeof(char));if(_T43!=1U)goto _TL1C;if(_TB8!=0)goto _TL1C;if(_TB9==0)goto _TL1C;_throw_arraybounds();goto _TL1D;_TL1C: _TL1D: _T44= _TB7.curr;_T45= (char*)_T44;*_T45= _TB9;}}_T46= & s2;_T47= 
_fat_ptr_inplace_plus_post(_T46,sizeof(short),1);_T48= _check_fat_subscript(_T47,sizeof(short),0U);_T49= (short*)_T48;_T4A= symbol;*_T49= (short)_T4A;goto _TL1A;_TL19: _TL1A: goto _TL18;
# 82
_TL17: r1= r;
any_tokens= '\000';_T4B= & r;_T4C= 
_fat_ptr_inplace_plus_post(_T4B,sizeof(short),1);_T4D= _T4C.curr;_T4E= (short*)_T4D;_T4F= *_T4E;symbol= (int)_T4F;_TL21: if(symbol > 0)goto _TL1F;else{goto _TL20;}
# 86
_TL1F: if(symbol >= Cyc_ntokens)goto _TL22;
any_tokens= '\001';goto _TL23;_TL22: _TL23: _T50= & r;_T51= 
# 84
_fat_ptr_inplace_plus_post(_T50,sizeof(short),1);_T52= _check_fat_subscript(_T51,sizeof(short),0U);_T53= (short*)_T52;_T54= *_T53;symbol= (int)_T54;goto _TL21;_TL20: _T55= any_tokens;
# 90
if(_T55)goto _TL24;else{goto _TL26;}
# 92
_TL26: ruleno= - symbol;
r= r1;_T56= & r;_T57= 
_fat_ptr_inplace_plus_post(_T56,sizeof(short),1);_T58= _T57.curr;_T59= (short*)_T58;_T5A= *_T59;symbol= (int)_T5A;_TL2A: if(symbol > 0)goto _TL28;else{goto _TL29;}
# 96
_TL28: _T5B= rcount;_T5C= ruleno;_T5D= (size_t)_T5C;_T5E= _check_fat_subscript(_T5B,sizeof(short),_T5D);_T5F= (short*)_T5E;*_T5F= *_T5F + 1;_T60= p;_T61= _check_fat_subscript(_T60,sizeof(struct Cyc_shorts_tag),0U);_T62= (struct Cyc_shorts_tag*)_T61;_T63= rsets;_T64= symbol;_T65= (size_t)_T64;_T66= _check_fat_subscript(_T63,sizeof(struct Cyc_shorts_tag*),_T65);_T67= (struct Cyc_shorts_tag**)_T66;
_T62->next= *_T67;_T68= p;_T69= _T68.curr;_T6A= (struct Cyc_shorts_tag*)_T69;_T6B= ruleno;
_T6A->value= (short)_T6B;_T6C= rsets;_T6D= _T6C.curr;_T6E= (struct Cyc_shorts_tag**)_T6D;_T6F= symbol;_T70= (size_t)_T6F;_T71= p;_T72= _untag_fat_ptr(_T71,sizeof(struct Cyc_shorts_tag),1U);
_T6E[_T70]= (struct Cyc_shorts_tag*)_T72;_T73= & p;
_fat_ptr_inplace_plus(_T73,sizeof(struct Cyc_shorts_tag),1);_T74= & r;_T75= 
# 94
_fat_ptr_inplace_plus_post(_T74,sizeof(short),1);_T76= _check_fat_subscript(_T75,sizeof(short),0U);_T77= (short*)_T76;_T78= *_T77;symbol= (int)_T78;goto _TL2A;_TL29: goto _TL25;_TL24: _TL25: _TL18: goto _TL14;_TL16:
# 106
 _TL2B: _T79= s1;_T7A= _T79.curr;_T7B= (short*)_T7A;_T7C= s2;_T7D= _T7C.curr;_T7E= (short*)_T7D;if(_T7B < _T7E)goto _TL2C;else{goto _TL2D;}
# 108
_TL2C: _T7F= rsets;_T80= & s1;_T81= _fat_ptr_inplace_plus_post(_T80,sizeof(short),1);_T82= _check_fat_subscript(_T81,sizeof(short),0U);_T83= (short*)_T82;_T84= *_T83;_T85= (size_t)_T84;_T86= _check_fat_subscript(_T7F,sizeof(struct Cyc_shorts_tag*),_T85);_T87= (struct Cyc_shorts_tag**)_T86;_T88= *_T87;p= _tag_fat(_T88,sizeof(struct Cyc_shorts_tag),1U);
_TL2E: _T89= p;_T8A= _T89.curr;_T8B= (uintptr_t)_T8A;if(_T8B)goto _TL2F;else{goto _TL30;}
# 111
_TL2F: _T8C= p;_T8D= _check_fat_subscript(_T8C,sizeof(struct Cyc_shorts_tag),0U);_T8E= (struct Cyc_shorts_tag*)_T8D;_T8F= _T8E->value;ruleno= (int)_T8F;_T90= p;_T91= _T90.curr;_T92= (struct Cyc_shorts_tag*)_T91;_T93= _T92->next;
p= _tag_fat(_T93,sizeof(struct Cyc_shorts_tag),1U);_T94= rcount;_T95= ruleno;_T96= (size_t)_T95;_T97= _check_fat_subscript(_T94,sizeof(short),_T96);_T98= (short*)_T97;
*_T98= *_T98 + -1;_T99= *_T98;_T9A= (int)_T99;if(_T9A!=0)goto _TL31;_T9B= Cyc_rlhs;_T9C= ruleno;_T9D= (size_t)_T9C;_T9E= _check_fat_subscript(_T9B,sizeof(short),_T9D);_T9F= (short*)_T9E;_TA0= *_T9F;
# 115
symbol= (int)_TA0;
if(symbol < 0)goto _TL33;_TA1= Cyc_nullable;_TA2= symbol;_TA3= (size_t)_TA2;_TA4= _check_fat_subscript(_TA1,sizeof(char),_TA3);_TA5= (char*)_TA4;_TA6= *_TA5;if(_TA6)goto _TL33;else{goto _TL35;}
# 118
_TL35: _TA7= Cyc_nullable;_TA8= symbol;_TA9= (size_t)_TA8;{struct _fat_ptr _TB7=_fat_ptr_plus(_TA7,sizeof(char),_TA9);_TAA= _TB7.curr;_TAB= (char*)_TAA;{char _TB8=*_TAB;char _TB9='\001';_TAC= _get_fat_size(_TB7,sizeof(char));if(_TAC!=1U)goto _TL36;if(_TB8!=0)goto _TL36;if(_TB9==0)goto _TL36;_throw_arraybounds();goto _TL37;_TL36: _TL37: _TAD= _TB7.curr;_TAE= (char*)_TAD;*_TAE= _TB9;}}_TAF= & s2;_TB0= 
_fat_ptr_inplace_plus_post(_TAF,sizeof(short),1);_TB1= _check_fat_subscript(_TB0,sizeof(short),0U);_TB2= (short*)_TB1;_TB3= symbol;*_TB2= (short)_TB3;goto _TL34;_TL33: _TL34: goto _TL32;_TL31: _TL32: goto _TL2E;_TL30: goto _TL2B;_TL2D:
# 126
 squeue= _tag_fat(0,0,0);
rcount= _tag_fat(0,0,0);_TB4= rsets;_TB5= Cyc_ntokens;_TB6= (ptrdiff_t)_TB5;
rsets= _fat_ptr_plus(_TB4,sizeof(struct Cyc_shorts_tag*),_TB6);
rsets= _tag_fat(0,0,0);
# 131
relts= _tag_fat(0,0,0);}}
# 135
void Cyc_free_nullable (void){struct _fat_ptr _T0;int _T1;ptrdiff_t _T2;_T0= Cyc_nullable;_T1= Cyc_ntokens;_T2= (ptrdiff_t)_T1;
# 138
Cyc_nullable= _fat_ptr_plus(_T0,sizeof(char),_T2);
Cyc_nullable= _tag_fat(0,0,0);}
