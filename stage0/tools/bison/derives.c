#include <cyc_include.h>
 struct Cyc_shorts_tag{struct Cyc_shorts_tag*next;short value;};
# 77 "cyclone/tools/bison/gram.h"
extern int Cyc_nrules;
extern int Cyc_nsyms;
extern int Cyc_ntokens;
extern int Cyc_nvars;
# 83
extern struct _fat_ptr Cyc_rlhs;
# 32 "cyclone/tools/bison/derives.cyc"
struct _fat_ptr Cyc_derives;
# 35
void Cyc_set_derives (void){struct _fat_ptr _T0;int _T1;struct Cyc_shorts_tag**_T2;unsigned _T3;size_t _T4;struct _fat_ptr _T5;int _T6;ptrdiff_t _T7;ptrdiff_t _T8;struct _fat_ptr _T9;int _TA;struct Cyc_shorts_tag*_TB;unsigned _TC;size_t _TD;size_t _TE;struct _fat_ptr _TF;int _T10;size_t _T11;unsigned char*_T12;short*_T13;short _T14;struct _fat_ptr _T15;unsigned char*_T16;struct Cyc_shorts_tag*_T17;struct _fat_ptr _T18;int _T19;size_t _T1A;unsigned char*_T1B;struct Cyc_shorts_tag**_T1C;struct _fat_ptr _T1D;unsigned char*_T1E;struct Cyc_shorts_tag*_T1F;int _T20;struct _fat_ptr _T21;unsigned char*_T22;struct Cyc_shorts_tag**_T23;int _T24;size_t _T25;struct _fat_ptr _T26;unsigned char*_T27;struct _fat_ptr*_T28;struct _fat_ptr _T29;int _T2A;struct _fat_ptr*_T2B;unsigned _T2C;size_t _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;int _T30;ptrdiff_t _T31;ptrdiff_t _T32;struct _fat_ptr _T33;int _T34;short*_T35;unsigned _T36;size_t _T37;struct _fat_ptr _T38;int _T39;size_t _T3A;unsigned char*_T3B;struct _fat_ptr*_T3C;struct _fat_ptr _T3D;int _T3E;size_t _T3F;unsigned char*_T40;struct Cyc_shorts_tag**_T41;struct Cyc_shorts_tag*_T42;uintptr_t _T43;struct _fat_ptr*_T44;struct _fat_ptr _T45;unsigned char*_T46;short*_T47;struct Cyc_shorts_tag*_T48;struct Cyc_shorts_tag*_T49;struct _fat_ptr*_T4A;struct _fat_ptr _T4B;unsigned char*_T4C;short*_T4D;struct _fat_ptr _T4E;int _T4F;ptrdiff_t _T50;
# 38
register int i;
register int lhs;
struct _fat_ptr p;
register struct Cyc_shorts_tag*p1;
struct _fat_ptr q;
struct _fat_ptr dset;
struct _fat_ptr delts;_T1= Cyc_nvars;{size_t _T51=(size_t)_T1;_T3= _check_times(_T51,sizeof(struct Cyc_shorts_tag*));{struct Cyc_shorts_tag**_T52=_cycalloc(_T3);{size_t _T53=_T51;size_t _new2p_cyclone;_new2p_cyclone= 0;_TL3: if(_new2p_cyclone < _T53)goto _TL1;else{goto _TL2;}_TL1: _T4= _new2p_cyclone;
# 46
_T52[_T4]= 0;_new2p_cyclone= _new2p_cyclone + 1;goto _TL3;_TL2:;}_T2= (struct Cyc_shorts_tag**)_T52;}_T0= _tag_fat(_T2,sizeof(struct Cyc_shorts_tag*),_T51);}_T5= _T0;_T6= Cyc_ntokens;_T7= (ptrdiff_t)_T6;_T8= - _T7;dset= _fat_ptr_plus(_T5,sizeof(struct Cyc_shorts_tag*),_T8);_TA= Cyc_nrules + 1;{size_t _T51=(size_t)_TA;_TC= _check_times(_T51,sizeof(struct Cyc_shorts_tag));{struct Cyc_shorts_tag*_T52=_cycalloc(_TC);{size_t _T53=_T51;size_t _temp_;_temp_= 0;_TL7: if(_temp_ < _T53)goto _TL5;else{goto _TL6;}_TL5: _TD= _temp_;
# 48
_T52[_TD].next= 0;_TE= _temp_;_T52[_TE].value= 0;_temp_= _temp_ + 1;goto _TL7;_TL6:;}_TB= (struct Cyc_shorts_tag*)_T52;}_T9= _tag_fat(_TB,sizeof(struct Cyc_shorts_tag),_T51);}delts= _T9;
# 50
p= delts;
# 52
i= Cyc_nrules;_TLB: if(i > 0)goto _TL9;else{goto _TLA;}
# 54
_TL9: _TF= Cyc_rlhs;_T10= i;_T11= (size_t)_T10;_T12= _check_fat_subscript(_TF,sizeof(short),_T11);_T13= (short*)_T12;_T14= *_T13;lhs= (int)_T14;
if(lhs < 0)goto _TLC;_T15= p;_T16= _check_fat_subscript(_T15,sizeof(struct Cyc_shorts_tag),0U);_T17= (struct Cyc_shorts_tag*)_T16;_T18= dset;_T19= lhs;_T1A= (size_t)_T19;_T1B= _check_fat_subscript(_T18,sizeof(struct Cyc_shorts_tag*),_T1A);_T1C= (struct Cyc_shorts_tag**)_T1B;
# 57
_T17->next= *_T1C;_T1D= p;_T1E= _T1D.curr;_T1F= (struct Cyc_shorts_tag*)_T1E;_T20= i;
_T1F->value= (short)_T20;_T21= dset;_T22= _T21.curr;_T23= (struct Cyc_shorts_tag**)_T22;_T24= lhs;_T25= (size_t)_T24;_T26= p;_T27= _untag_fat_ptr(_T26,sizeof(struct Cyc_shorts_tag),1U);
_T23[_T25]= (struct Cyc_shorts_tag*)_T27;_T28= & p;
_fat_ptr_inplace_plus(_T28,sizeof(struct Cyc_shorts_tag),1);goto _TLD;_TLC: _TLD:
# 52
 i= i + -1;goto _TLB;_TLA: _T2A= Cyc_nvars;{size_t _T51=(size_t)_T2A;_T2C= _check_times(_T51,sizeof(struct _fat_ptr));{struct _fat_ptr*_T52=_cycalloc(_T2C);{size_t _T53=_T51;size_t _new2p_cyclone;_new2p_cyclone= 0;_TL11: if(_new2p_cyclone < _T53)goto _TLF;else{goto _TL10;}_TLF: _T2D= _new2p_cyclone;_T2E= 
# 64
_tag_fat(0,0,0);_T52[_T2D]= _T2E;_new2p_cyclone= _new2p_cyclone + 1;goto _TL11;_TL10:;}_T2B= (struct _fat_ptr*)_T52;}_T29= _tag_fat(_T2B,sizeof(struct _fat_ptr),_T51);}_T2F= _T29;_T30= Cyc_ntokens;_T31= (ptrdiff_t)_T30;_T32= - _T31;Cyc_derives= _fat_ptr_plus(_T2F,sizeof(struct _fat_ptr),_T32);_T34= Cyc_nvars + Cyc_nrules;{size_t _T51=(size_t)_T34;_T36= _check_times(_T51,sizeof(short));{short*_T52=_cycalloc_atomic(_T36);{size_t _T53=_T51;size_t _new2_cyclone;_new2_cyclone= 0;_TL15: if(_new2_cyclone < _T53)goto _TL13;else{goto _TL14;}_TL13: _T37= _new2_cyclone;
_T52[_T37]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL15;_TL14:;}_T35= (short*)_T52;}_T33= _tag_fat(_T35,sizeof(short),_T51);}q= _T33;
# 67
i= Cyc_ntokens;_TL19: if(i < Cyc_nsyms)goto _TL17;else{goto _TL18;}
# 69
_TL17: _T38= Cyc_derives;_T39= i;_T3A= (size_t)_T39;_T3B= _check_fat_subscript(_T38,sizeof(struct _fat_ptr),_T3A);_T3C= (struct _fat_ptr*)_T3B;*_T3C= q;_T3D= dset;_T3E= i;_T3F= (size_t)_T3E;_T40= _check_fat_subscript(_T3D,sizeof(struct Cyc_shorts_tag*),_T3F);_T41= (struct Cyc_shorts_tag**)_T40;
p1= *_T41;
_TL1A: _T42= p1;_T43= (uintptr_t)_T42;if(_T43)goto _TL1B;else{goto _TL1C;}
# 73
_TL1B: _T44= & q;_T45= _fat_ptr_inplace_plus_post(_T44,sizeof(short),1);_T46= _check_fat_subscript(_T45,sizeof(short),0U);_T47= (short*)_T46;_T48= p1;*_T47= _T48->value;_T49= p1;
p1= _T49->next;goto _TL1A;_TL1C: _T4A= & q;_T4B= 
# 76
_fat_ptr_inplace_plus_post(_T4A,sizeof(short),1);_T4C= _check_fat_subscript(_T4B,sizeof(short),0U);_T4D= (short*)_T4C;*_T4D= - 1;
# 67
i= i + 1;goto _TL19;_TL18: _T4E= dset;_T4F= Cyc_ntokens;_T50= (ptrdiff_t)_T4F;
# 84
dset= _fat_ptr_plus(_T4E,sizeof(struct Cyc_shorts_tag*),_T50);
dset= _tag_fat(0,0,0);
delts= _tag_fat(0,0,0);}
# 90
void Cyc_free_derives (void){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;int _T6;ptrdiff_t _T7;_T0= Cyc_derives;_T1= Cyc_ntokens;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(struct _fat_ptr),_T2);_T4= (struct _fat_ptr*)_T3;
# 93
({__typeof__(_tag_fat(0,0,0))_T8=_tag_fat(0,0,0);*_T4= _T8;});_T5= Cyc_derives;_T6= Cyc_ntokens;_T7= (ptrdiff_t)_T6;
Cyc_derives= _fat_ptr_plus(_T5,sizeof(struct _fat_ptr),_T7);
Cyc_derives= _tag_fat(0,0,0);}
