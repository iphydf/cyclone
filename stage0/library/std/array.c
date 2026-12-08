#include <cyc_include.h>
 extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 359 "cyclone/library/std/list.h"
extern struct _fat_ptr Cyc_List_to_array(struct Cyc_List_List*);
# 366
extern struct Cyc_List_List*Cyc_List_from_array(struct _fat_ptr);extern char Cyc_Array_Array_mismatch[15U];struct Cyc_Array_Array_mismatch_exn_struct{char*tag;};
# 63 "cyclone/library/std/array.cyc"
void Cyc_Array_qsort(const struct _CycFn*less_eq,struct _fat_ptr arr,size_t len){size_t _T0;struct _fat_ptr _T1;size_t _T2;struct Cyc_Core_Invalid_argument_exn_struct*_T3;void*_T4;size_t _T5;size_t _T6;struct _fat_ptr _T7;size_t _T8;size_t _T9;size_t _TA;size_t _TB;size_t _TC;unsigned char*_TD;void**_TE;struct _fat_ptr _TF;unsigned char*_T10;void**_T11;size_t _T12;size_t _T13;size_t _T14;size_t _T15;size_t _T16;struct _fat_ptr _T17;size_t _T18;unsigned char*_T19;void**_T1A;struct _fat_ptr _T1B;unsigned char*_T1C;void**_T1D;size_t _T1E;size_t _T1F;size_t _T20;size_t _T21;size_t _T22;int _T23;void(*_T24)(void);void*(*_T25)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T26;size_t _T27;ptrdiff_t _T28;struct _fat_ptr _T29;unsigned char*_T2A;unsigned char*_T2B;void**_T2C;void*_T2D;struct _fat_ptr _T2E;size_t _T2F;ptrdiff_t _T30;struct _fat_ptr _T31;unsigned char*_T32;unsigned char*_T33;void**_T34;void*_T35;void*_T36;intptr_t _T37;struct _fat_ptr _T38;size_t _T39;unsigned char*_T3A;void**_T3B;struct _fat_ptr _T3C;unsigned char*_T3D;void**_T3E;size_t _T3F;struct _fat_ptr _T40;size_t _T41;unsigned char*_T42;void**_T43;struct _fat_ptr _T44;unsigned char*_T45;void**_T46;size_t _T47;int _T48;void(*_T49)(void);void*(*_T4A)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T4B;size_t _T4C;ptrdiff_t _T4D;struct _fat_ptr _T4E;unsigned char*_T4F;unsigned char*_T50;void**_T51;void*_T52;struct _fat_ptr _T53;size_t _T54;ptrdiff_t _T55;struct _fat_ptr _T56;unsigned char*_T57;unsigned char*_T58;void**_T59;void*_T5A;void*_T5B;intptr_t _T5C;struct _fat_ptr _T5D;unsigned char*_T5E;void**_T5F;size_t _T60;struct _fat_ptr _T61;unsigned char*_T62;void**_T63;size_t _T64;struct _fat_ptr _T65;size_t _T66;unsigned char*_T67;void**_T68;struct _fat_ptr _T69;unsigned char*_T6A;void**_T6B;size_t _T6C;int _T6D;void(*_T6E)(void);void*(*_T6F)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T70;size_t _T71;ptrdiff_t _T72;struct _fat_ptr _T73;unsigned char*_T74;unsigned char*_T75;void**_T76;void*_T77;struct _fat_ptr _T78;size_t _T79;ptrdiff_t _T7A;struct _fat_ptr _T7B;unsigned char*_T7C;unsigned char*_T7D;void**_T7E;void*_T7F;void*_T80;intptr_t _T81;struct _fat_ptr _T82;size_t _T83;unsigned char*_T84;void**_T85;struct _fat_ptr _T86;unsigned char*_T87;void**_T88;size_t _T89;struct _fat_ptr _T8A;unsigned char*_T8B;void**_T8C;size_t _T8D;struct _fat_ptr _T8E;unsigned char*_T8F;void**_T90;size_t _T91;int _T92;void(*_T93)(void);void*(*_T94)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T95;size_t _T96;ptrdiff_t _T97;struct _fat_ptr _T98;unsigned char*_T99;unsigned char*_T9A;void**_T9B;void*_T9C;struct _fat_ptr _T9D;size_t _T9E;ptrdiff_t _T9F;struct _fat_ptr _TA0;unsigned char*_TA1;unsigned char*_TA2;void**_TA3;void*_TA4;void*_TA5;intptr_t _TA6;int _TA7;void(*_TA8)(void);void*(*_TA9)(const struct _CycFn*self,void*,void*);struct _fat_ptr _TAA;size_t _TAB;ptrdiff_t _TAC;struct _fat_ptr _TAD;unsigned char*_TAE;unsigned char*_TAF;void**_TB0;void*_TB1;struct _fat_ptr _TB2;size_t _TB3;ptrdiff_t _TB4;struct _fat_ptr _TB5;unsigned char*_TB6;unsigned char*_TB7;void**_TB8;void*_TB9;void*_TBA;intptr_t _TBB;struct _fat_ptr _TBC;size_t _TBD;unsigned char*_TBE;void**_TBF;struct _fat_ptr _TC0;unsigned char*_TC1;void**_TC2;size_t _TC3;struct _fat_ptr _TC4;size_t _TC5;unsigned char*_TC6;void**_TC7;struct _fat_ptr _TC8;unsigned char*_TC9;void**_TCA;size_t _TCB;struct _fat_ptr _TCC;unsigned char*_TCD;void**_TCE;size_t _TCF;struct _fat_ptr _TD0;unsigned char*_TD1;void**_TD2;size_t _TD3;struct _fat_ptr _TD4;size_t _TD5;unsigned char*_TD6;void**_TD7;struct _fat_ptr _TD8;unsigned char*_TD9;void**_TDA;size_t _TDB;size_t _TDC;size_t _TDD;size_t*_TDE;int _TDF;size_t _TE0;char*_TE1;size_t*_TE2;size_t*_TE3;int _TE4;size_t _TE5;char*_TE6;size_t*_TE7;size_t*_TE8;int _TE9;size_t _TEA;char*_TEB;size_t*_TEC;size_t*_TED;int _TEE;size_t _TEF;char*_TF0;size_t*_TF1;size_t _TF2;size_t _TF3;int _TF4;void(*_TF5)(void);void*(*_TF6)(const struct _CycFn*self,void*,void*);struct _fat_ptr _TF7;size_t _TF8;ptrdiff_t _TF9;struct _fat_ptr _TFA;unsigned char*_TFB;unsigned char*_TFC;void**_TFD;void*_TFE;struct _fat_ptr _TFF;size_t _T100;ptrdiff_t _T101;struct _fat_ptr _T102;ptrdiff_t _T103;struct _fat_ptr _T104;unsigned char*_T105;unsigned char*_T106;void**_T107;void*_T108;void*_T109;intptr_t _T10A;struct _fat_ptr _T10B;size_t _T10C;unsigned char*_T10D;void**_T10E;struct _fat_ptr _T10F;unsigned char*_T110;void**_T111;size_t _T112;struct _fat_ptr _T113;size_t _T114;size_t _T115;size_t _T116;unsigned char*_T117;void**_T118;struct _fat_ptr _T119;unsigned char*_T11A;void**_T11B;size_t _T11C;size_t _T11D;size_t _T11E;size_t*_T11F;int _T120;size_t _T121;char*_T122;size_t*_T123;size_t*_T124;int _T125;size_t _T126;char*_T127;size_t*_T128;
# 66
size_t base_ofs=(size_t)0U;
# 69
void*temp;
size_t sp[40U];
int sp_ofs;
size_t i;size_t j;size_t limit_ofs;_T0= len;_T1= arr;_T2= 
# 74
_get_fat_size(_T1,sizeof(void*));if(_T0 <= _T2)goto _TL0;{struct Cyc_Core_Invalid_argument_exn_struct*_T129=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T129->tag= Cyc_Core_Invalid_argument;
({__typeof__(_tag_fat("Array::qsort",sizeof(char),13U))_T12A=_tag_fat("Array::qsort",sizeof(char),13U);_T129->f1= _T12A;});_T3= (struct Cyc_Core_Invalid_argument_exn_struct*)_T129;}_T4= (void*)_T3;_rethrow(_T4);goto _TL1;_TL0: _TL1:
# 77
 limit_ofs= base_ofs + len;
sp_ofs= 0;_TL5:
# 80
 if(1)goto _TL3;else{goto _TL4;}
_TL3: _T5= limit_ofs - base_ofs;_T6= (size_t)3;if(_T5 <= _T6)goto _TL6;_T7= arr;_T8= limit_ofs - base_ofs;_T9= (size_t)2;_TA= _T8 / _T9;_TB= base_ofs;_TC= _TA + _TB;_TD= _check_fat_subscript(_T7,sizeof(void*),_TC);_TE= (void**)_TD;
# 83
temp= *_TE;_TF= arr;_T10= _TF.curr;_T11= (void**)_T10;_T12= limit_ofs - base_ofs;_T13= (size_t)2;_T14= _T12 / _T13;_T15= base_ofs;_T16= _T14 + _T15;_T17= arr;_T18= base_ofs;_T19= _check_fat_subscript(_T17,sizeof(void*),_T18);_T1A= (void**)_T19;_T11[_T16]= *_T1A;_T1B= arr;_T1C= _T1B.curr;_T1D= (void**)_T1C;_T1E= base_ofs;_T1D[_T1E]= temp;_T1F= base_ofs;_T20= (size_t)1;
i= _T1F + _T20;_T21= limit_ofs;_T22= (size_t)1;
j= _T21 - _T22;{const struct _CycFn*_T129=less_eq;_T24= _T129->call;_T25= (void*(*)(const struct _CycFn*self,void*,void*))_T24;_T26= arr;_T27= i;_T28= (ptrdiff_t)_T27;_T29= 
_fat_ptr_plus(_T26,sizeof(void*),_T28);_T2A= _untag_fat_ptr_check_bound(_T29,sizeof(void*),1U);_T2B= _check_null(_T2A);_T2C= (void**)_T2B;_T2D= (void*)_T2C;_T2E= arr;_T2F= j;_T30= (ptrdiff_t)_T2F;_T31= _fat_ptr_plus(_T2E,sizeof(void*),_T30);_T32= _untag_fat_ptr_check_bound(_T31,sizeof(void*),1U);_T33= _check_null(_T32);_T34= (void**)_T33;_T35= (void*)_T34;_T36= _T25(_T129,_T2D,_T35);_T37= (intptr_t)_T36;_T23= (int)_T37;}if(_T23 <= 0)goto _TL8;_T38= arr;_T39= i;_T3A= _check_fat_subscript(_T38,sizeof(void*),_T39);_T3B= (void**)_T3A;
temp= *_T3B;_T3C= arr;_T3D= _T3C.curr;_T3E= (void**)_T3D;_T3F= i;_T40= arr;_T41= j;_T42= _check_fat_subscript(_T40,sizeof(void*),_T41);_T43= (void**)_T42;_T3E[_T3F]= *_T43;_T44= arr;_T45= _T44.curr;_T46= (void**)_T45;_T47= j;_T46[_T47]= temp;goto _TL9;_TL8: _TL9:{const struct _CycFn*_T129=less_eq;_T49= _T129->call;_T4A= (void*(*)(const struct _CycFn*self,void*,void*))_T49;_T4B= arr;_T4C= base_ofs;_T4D= (ptrdiff_t)_T4C;_T4E= 
_fat_ptr_plus(_T4B,sizeof(void*),_T4D);_T4F= _untag_fat_ptr_check_bound(_T4E,sizeof(void*),1U);_T50= _check_null(_T4F);_T51= (void**)_T50;_T52= (void*)_T51;_T53= arr;_T54= j;_T55= (ptrdiff_t)_T54;_T56= _fat_ptr_plus(_T53,sizeof(void*),_T55);_T57= _untag_fat_ptr(_T56,sizeof(void*),1U);_T58= _check_null(_T57);_T59= (void**)_T58;_T5A= (void*)_T59;_T5B= _T4A(_T129,_T52,_T5A);_T5C= (intptr_t)_T5B;_T48= (int)_T5C;}if(_T48 <= 0)goto _TLA;_T5D= arr;_T5E= _T5D.curr;_T5F= (void**)_T5E;_T60= base_ofs;
temp= _T5F[_T60];_T61= arr;_T62= _T61.curr;_T63= (void**)_T62;_T64= base_ofs;_T65= arr;_T66= j;_T67= _check_fat_subscript(_T65,sizeof(void*),_T66);_T68= (void**)_T67;_T63[_T64]= *_T68;_T69= arr;_T6A= _T69.curr;_T6B= (void**)_T6A;_T6C= j;_T6B[_T6C]= temp;goto _TLB;_TLA: _TLB:{const struct _CycFn*_T129=less_eq;_T6E= _T129->call;_T6F= (void*(*)(const struct _CycFn*self,void*,void*))_T6E;_T70= arr;_T71= i;_T72= (ptrdiff_t)_T71;_T73= 
_fat_ptr_plus(_T70,sizeof(void*),_T72);_T74= _untag_fat_ptr(_T73,sizeof(void*),1U);_T75= _check_null(_T74);_T76= (void**)_T75;_T77= (void*)_T76;_T78= arr;_T79= base_ofs;_T7A= (ptrdiff_t)_T79;_T7B= _fat_ptr_plus(_T78,sizeof(void*),_T7A);_T7C= _untag_fat_ptr(_T7B,sizeof(void*),1U);_T7D= _check_null(_T7C);_T7E= (void**)_T7D;_T7F= (void*)_T7E;_T80= _T6F(_T129,_T77,_T7F);_T81= (intptr_t)_T80;_T6D= (int)_T81;}if(_T6D <= 0)goto _TLC;_T82= arr;_T83= i;_T84= _check_fat_subscript(_T82,sizeof(void*),_T83);_T85= (void**)_T84;
temp= *_T85;_T86= arr;_T87= _T86.curr;_T88= (void**)_T87;_T89= i;_T8A= arr;_T8B= _T8A.curr;_T8C= (void**)_T8B;_T8D= base_ofs;_T88[_T89]= _T8C[_T8D];_T8E= arr;_T8F= _T8E.curr;_T90= (void**)_T8F;_T91= base_ofs;_T90[_T91]= temp;goto _TLD;_TLC: _TLD: _TL11:
 if(1)goto _TLF;else{goto _TL10;}
_TLF:
 _TL12: i= i + 1;{const struct _CycFn*_T129=less_eq;_T93= _T129->call;_T94= (void*(*)(const struct _CycFn*self,void*,void*))_T93;_T95= arr;_T96= i;_T97= (ptrdiff_t)_T96;_T98= 
_fat_ptr_plus(_T95,sizeof(void*),_T97);_T99= _untag_fat_ptr_check_bound(_T98,sizeof(void*),1U);_T9A= _check_null(_T99);_T9B= (void**)_T9A;_T9C= (void*)_T9B;_T9D= arr;_T9E= base_ofs;_T9F= (ptrdiff_t)_T9E;_TA0= _fat_ptr_plus(_T9D,sizeof(void*),_T9F);_TA1= _untag_fat_ptr(_TA0,sizeof(void*),1U);_TA2= _check_null(_TA1);_TA3= (void**)_TA2;_TA4= (void*)_TA3;_TA5= _T94(_T129,_T9C,_TA4);_TA6= (intptr_t)_TA5;_T92= (int)_TA6;}
# 93
if(_T92 < 0)goto _TL12;else{goto _TL13;}_TL13:
# 97
 _TL14: j= j + -1;{const struct _CycFn*_T129=less_eq;_TA8= _T129->call;_TA9= (void*(*)(const struct _CycFn*self,void*,void*))_TA8;_TAA= arr;_TAB= j;_TAC= (ptrdiff_t)_TAB;_TAD= 
_fat_ptr_plus(_TAA,sizeof(void*),_TAC);_TAE= _untag_fat_ptr_check_bound(_TAD,sizeof(void*),1U);_TAF= _check_null(_TAE);_TB0= (void**)_TAF;_TB1= (void*)_TB0;_TB2= arr;_TB3= base_ofs;_TB4= (ptrdiff_t)_TB3;_TB5= _fat_ptr_plus(_TB2,sizeof(void*),_TB4);_TB6= _untag_fat_ptr(_TB5,sizeof(void*),1U);_TB7= _check_null(_TB6);_TB8= (void**)_TB7;_TB9= (void*)_TB8;_TBA= _TA9(_T129,_TB1,_TB9);_TBB= (intptr_t)_TBA;_TA7= (int)_TBB;}
# 96
if(_TA7 > 0)goto _TL14;else{goto _TL15;}_TL15:
# 99
 if(i <= j)goto _TL16;goto _TL10;_TL16: _TBC= arr;_TBD= i;_TBE= _check_fat_subscript(_TBC,sizeof(void*),_TBD);_TBF= (void**)_TBE;
# 101
temp= *_TBF;_TC0= arr;_TC1= _TC0.curr;_TC2= (void**)_TC1;_TC3= i;_TC4= arr;_TC5= j;_TC6= _check_fat_subscript(_TC4,sizeof(void*),_TC5);_TC7= (void**)_TC6;_TC2[_TC3]= *_TC7;_TC8= arr;_TC9= _TC8.curr;_TCA= (void**)_TC9;_TCB= j;_TCA[_TCB]= temp;goto _TL11;_TL10: _TCC= arr;_TCD= _TCC.curr;_TCE= (void**)_TCD;_TCF= base_ofs;
# 103
temp= _TCE[_TCF];_TD0= arr;_TD1= _TD0.curr;_TD2= (void**)_TD1;_TD3= base_ofs;_TD4= arr;_TD5= j;_TD6= _check_fat_subscript(_TD4,sizeof(void*),_TD5);_TD7= (void**)_TD6;_TD2[_TD3]= *_TD7;_TD8= arr;_TD9= _TD8.curr;_TDA= (void**)_TD9;_TDB= j;_TDA[_TDB]= temp;_TDC= j - base_ofs;_TDD= limit_ofs - i;
# 105
if(_TDC <= _TDD)goto _TL18;_TDE= sp;_TDF= sp_ofs;_TE0= (size_t)_TDF;_TE1= _check_known_subscript_notnull(_TDE,40U,sizeof(size_t),_TE0);_TE2= (size_t*)_TE1;
*_TE2= base_ofs;_TE3= sp;_TE4= sp_ofs + 1;_TE5= (size_t)_TE4;_TE6= _check_known_subscript_notnull(_TE3,40U,sizeof(size_t),_TE5);_TE7= (size_t*)_TE6;
*_TE7= j;
base_ofs= i;goto _TL19;
# 110
_TL18: _TE8= sp;_TE9= sp_ofs;_TEA= (size_t)_TE9;_TEB= _check_known_subscript_notnull(_TE8,40U,sizeof(size_t),_TEA);_TEC= (size_t*)_TEB;*_TEC= i;_TED= sp;_TEE= sp_ofs + 1;_TEF= (size_t)_TEE;_TF0= _check_known_subscript_notnull(_TED,40U,sizeof(size_t),_TEF);_TF1= (size_t*)_TF0;
*_TF1= limit_ofs;
limit_ofs= j;_TL19:
# 114
 sp_ofs= sp_ofs + 2;goto _TL7;
# 116
_TL6: j= base_ofs;_TF2= j;_TF3= (size_t)1;i= _TF2 + _TF3;_TL1D: if(i < limit_ofs)goto _TL1B;else{goto _TL1C;}
_TL1B: _TL21:{const struct _CycFn*_T129=less_eq;_TF5= _T129->call;_TF6= (void*(*)(const struct _CycFn*self,void*,void*))_TF5;_TF7= arr;_TF8= j;_TF9= (ptrdiff_t)_TF8;_TFA= _fat_ptr_plus(_TF7,sizeof(void*),_TF9);_TFB= _untag_fat_ptr_check_bound(_TFA,sizeof(void*),1U);_TFC= _check_null(_TFB);_TFD= (void**)_TFC;_TFE= (void*)_TFD;_TFF= arr;_T100= j;_T101= (ptrdiff_t)_T100;_T102= _fat_ptr_plus(_TFF,sizeof(void*),_T101);_T103= (ptrdiff_t)1;_T104= _fat_ptr_plus(_T102,sizeof(void*),_T103);_T105= _untag_fat_ptr_check_bound(_T104,sizeof(void*),1U);_T106= _check_null(_T105);_T107= (void**)_T106;_T108= (void*)_T107;_T109= _TF6(_T129,_TFE,_T108);_T10A= (intptr_t)_T109;_TF4= (int)_T10A;}if(_TF4 > 0)goto _TL1F;else{goto _TL20;}
_TL1F: _T10B= arr;_T10C= j;_T10D= _check_fat_subscript(_T10B,sizeof(void*),_T10C);_T10E= (void**)_T10D;temp= *_T10E;_T10F= arr;_T110= _T10F.curr;_T111= (void**)_T110;_T112= j;_T113= arr;_T114= j;_T115= (size_t)1;_T116= _T114 + _T115;_T117= _check_fat_subscript(_T113,sizeof(void*),_T116);_T118= (void**)_T117;_T111[_T112]= *_T118;_T119= arr;_T11A= _T119.curr;_T11B= (void**)_T11A;_T11C= j;_T11D= (size_t)1;_T11E= _T11C + _T11D;_T11B[_T11E]= temp;
if(j!=base_ofs)goto _TL22;goto _TL20;_TL22:
# 117
 j= j + -1;goto _TL21;_TL20:
# 116
 j= i;i= i + 1;goto _TL1D;_TL1C:
# 122
 if(sp_ofs==0)goto _TL24;
sp_ofs= sp_ofs - 2;_T11F= sp;_T120= sp_ofs;_T121= (size_t)_T120;_T122= _check_known_subscript_notnull(_T11F,40U,sizeof(size_t),_T121);_T123= (size_t*)_T122;
base_ofs= *_T123;_T124= sp;_T125= sp_ofs + 1;_T126= (size_t)_T125;_T127= _check_known_subscript_notnull(_T124,40U,sizeof(size_t),_T126);_T128= (size_t*)_T127;
limit_ofs= *_T128;goto _TL25;
# 127
_TL24: goto _TL4;_TL25: _TL7: goto _TL5;_TL4:;}
# 141
void Cyc_Array_msort(const struct _CycFn*less_eq,struct _fat_ptr arr,size_t len){size_t _T0;struct _fat_ptr _T1;size_t _T2;struct Cyc_Core_Invalid_argument_exn_struct*_T3;void*_T4;struct _fat_ptr _T5;void**_T6;unsigned _T7;size_t _T8;struct _fat_ptr _T9;unsigned char*_TA;void**_TB;void**_TC;size_t _TD;size_t _TE;size_t _TF;size_t _T10;size_t _T11;size_t _T12;size_t _T13;size_t _T14;size_t _T15;size_t _T16;size_t _T17;size_t _T18;size_t _T19;size_t _T1A;int _T1B;void(*_T1C)(void);void*(*_T1D)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T1E;size_t _T1F;ptrdiff_t _T20;struct _fat_ptr _T21;unsigned char*_T22;unsigned char*_T23;void**_T24;void*_T25;struct _fat_ptr _T26;size_t _T27;ptrdiff_t _T28;struct _fat_ptr _T29;unsigned char*_T2A;unsigned char*_T2B;void**_T2C;void*_T2D;void*_T2E;intptr_t _T2F;struct _fat_ptr _T30;size_t _T31;size_t _T32;unsigned char*_T33;void**_T34;struct _fat_ptr _T35;size_t _T36;size_t _T37;unsigned char*_T38;void**_T39;struct _fat_ptr _T3A;size_t _T3B;size_t _T3C;unsigned char*_T3D;void**_T3E;struct _fat_ptr _T3F;size_t _T40;size_t _T41;unsigned char*_T42;void**_T43;struct _fat_ptr _T44;size_t _T45;size_t _T46;unsigned char*_T47;void**_T48;struct _fat_ptr _T49;size_t _T4A;size_t _T4B;unsigned char*_T4C;void**_T4D;struct _fat_ptr _T4E;size_t _T4F;size_t _T50;unsigned char*_T51;void**_T52;struct _fat_ptr _T53;size_t _T54;size_t _T55;unsigned char*_T56;void**_T57;size_t _T58;size_t _T59;size_t _T5A;size_t _T5B;size_t _T5C;size_t _T5D;_Bool _T5E;struct _fat_ptr _T5F;unsigned char*_T60;void**_T61;size_t _T62;struct _fat_ptr _T63;unsigned char*_T64;void**_T65;size_t _T66;_T0= len;_T1= arr;_T2= 
_get_fat_size(_T1,sizeof(void*));if(_T0 <= _T2)goto _TL26;{struct Cyc_Core_Invalid_argument_exn_struct*_T67=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T67->tag= Cyc_Core_Invalid_argument;
({__typeof__(_tag_fat("Array::msort",sizeof(char),13U))_T68=_tag_fat("Array::msort",sizeof(char),13U);_T67->f1= _T68;});_T3= (struct Cyc_Core_Invalid_argument_exn_struct*)_T67;}_T4= (void*)_T3;_rethrow(_T4);goto _TL27;_TL26: _TL27:{size_t _T67=len;_T7= _check_times(_T67,sizeof(void*));{void**_T68=_cycalloc(_T7);{size_t _T69=_T67;size_t i;i= 0;_TL2B: if(i < _T69)goto _TL29;else{goto _TL2A;}_TL29: _T8= i;_T9= arr;_TA= _T9.curr;_TB= (void**)_TA;_TC= 
# 145
_check_null(_TB);_T68[_T8]= _TC[0U];i= i + 1;goto _TL2B;_TL2A:;}_T6= (void**)_T68;}_T5= _tag_fat(_T6,sizeof(void*),_T67);}{struct _fat_ptr from=_T5;
struct _fat_ptr to=arr;
struct _fat_ptr swap;
# 149
_Bool swapped=(_Bool)0;
# 151
size_t stepsize;
# 153
size_t start;
# 155
size_t lstart;size_t lend;size_t rstart;size_t rend;
# 158
size_t dest;
# 162
stepsize= (size_t)1U;_TL2F: if(stepsize < len)goto _TL2D;else{goto _TL2E;}
_TL2D: swap= from;
from= to;
to= swap;
dest= (size_t)0U;
# 168
start= (size_t)0U;_TL33: if(start < len)goto _TL31;else{goto _TL32;}
_TL31: lstart= start;_TE= start + stepsize;_TF= len;
if(_TE >= _TF)goto _TL34;_TD= start + stepsize;goto _TL35;_TL34: _TD= len;_TL35: rstart= _TD;
lend= rstart;_T11= start;_T12= stepsize;_T13= (size_t)2;_T14= _T12 * _T13;_T15= _T11 + _T14;_T16= len;
if(_T15 >= _T16)goto _TL36;_T17= start;_T18= stepsize;_T19= (size_t)2;_T1A= _T18 * _T19;_T10= _T17 + _T1A;goto _TL37;_TL36: _T10= len;_TL37: rend= _T10;
# 174
_TL38: if(lstart < lend)goto _TL3B;else{goto _TL3A;}_TL3B: if(rstart < rend)goto _TL39;else{goto _TL3A;}
_TL39:{const struct _CycFn*_T67=less_eq;_T1C= _T67->call;_T1D= (void*(*)(const struct _CycFn*self,void*,void*))_T1C;_T1E= from;_T1F= lstart;_T20= (ptrdiff_t)_T1F;_T21= _fat_ptr_plus(_T1E,sizeof(void*),_T20);_T22= _untag_fat_ptr_check_bound(_T21,sizeof(void*),1U);_T23= _check_null(_T22);_T24= (void**)_T23;_T25= (void*)_T24;_T26= from;_T27= rstart;_T28= (ptrdiff_t)_T27;_T29= _fat_ptr_plus(_T26,sizeof(void*),_T28);_T2A= _untag_fat_ptr_check_bound(_T29,sizeof(void*),1U);_T2B= _check_null(_T2A);_T2C= (void**)_T2B;_T2D= (void*)_T2C;_T2E= _T1D(_T67,_T25,_T2D);_T2F= (intptr_t)_T2E;_T1B= (int)_T2F;}if(_T1B > 0)goto _TL3C;_T30= to;_T31= dest;
dest= _T31 + 1;_T32= _T31;_T33= _check_fat_subscript(_T30,sizeof(void*),_T32);_T34= (void**)_T33;_T35= from;_T36= lstart;lstart= _T36 + 1;_T37= _T36;_T38= _check_fat_subscript(_T35,sizeof(void*),_T37);_T39= (void**)_T38;*_T34= *_T39;goto _TL3D;
# 178
_TL3C: _T3A= to;_T3B= dest;dest= _T3B + 1;_T3C= _T3B;_T3D= _check_fat_subscript(_T3A,sizeof(void*),_T3C);_T3E= (void**)_T3D;_T3F= from;_T40= rstart;rstart= _T40 + 1;_T41= _T40;_T42= _check_fat_subscript(_T3F,sizeof(void*),_T41);_T43= (void**)_T42;*_T3E= *_T43;_TL3D: goto _TL38;_TL3A:
# 183
 _TL3E: if(lstart < lend)goto _TL3F;else{goto _TL40;}
_TL3F: _T44= to;_T45= dest;dest= _T45 + 1;_T46= _T45;_T47= _check_fat_subscript(_T44,sizeof(void*),_T46);_T48= (void**)_T47;_T49= from;_T4A= lstart;lstart= _T4A + 1;_T4B= _T4A;_T4C= _check_fat_subscript(_T49,sizeof(void*),_T4B);_T4D= (void**)_T4C;*_T48= *_T4D;goto _TL3E;_TL40:
# 186
 _TL41: if(rstart < rend)goto _TL42;else{goto _TL43;}
_TL42: _T4E= to;_T4F= dest;dest= _T4F + 1;_T50= _T4F;_T51= _check_fat_subscript(_T4E,sizeof(void*),_T50);_T52= (void**)_T51;_T53= from;_T54= rstart;rstart= _T54 + 1;_T55= _T54;_T56= _check_fat_subscript(_T53,sizeof(void*),_T55);_T57= (void**)_T56;*_T52= *_T57;goto _TL41;_TL43: _T58= start;_T59= stepsize;_T5A= (size_t)2;_T5B= _T59 * _T5A;
# 168
start= _T58 + _T5B;goto _TL33;_TL32: _T5C= stepsize;_T5D= (size_t)2;
# 162
stepsize= _T5C * _T5D;goto _TL2F;_TL2E: _T5E= swapped;
# 192
if(!_T5E)goto _TL44;{
size_t i=(size_t)0U;_TL49: if(i < len)goto _TL47;else{goto _TL48;}
_TL47: _T5F= from;_T60= _T5F.curr;_T61= (void**)_T60;_T62= i;_T63= to;_T64= _T63.curr;_T65= (void**)_T64;_T66= i;_T61[_T62]= _T65[_T66];
# 193
i= i + 1;goto _TL49;_TL48:;}goto _TL45;_TL44: _TL45:;}}
# 199
struct _fat_ptr Cyc_Array_from_list(struct Cyc_List_List*x){struct _fat_ptr _T0;_T0= Cyc_List_to_array(x);return _T0;}
# 201
struct Cyc_List_List*Cyc_Array_to_list(struct _fat_ptr x){struct Cyc_List_List*_T0;_T0= 
Cyc_List_from_array(x);return _T0;}
# 206
struct _fat_ptr Cyc_Array_copy(struct _fat_ptr x){struct _fat_ptr _T0;struct _fat_ptr _T1;void**_T2;unsigned _T3;size_t _T4;struct _fat_ptr _T5;unsigned char*_T6;void**_T7;void**_T8;size_t _T9;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));{size_t _TA=sx;_T3= _check_times(_TA,sizeof(void*));{void**_TB=_cycalloc(_T3);{size_t _TC=_TA;size_t i;i= 0;_TL4D: if(i < _TC)goto _TL4B;else{goto _TL4C;}_TL4B: _T4= i;_T5= x;_T6= _T5.curr;_T7= (void**)_T6;_T8= 
_check_null(_T7);_T9= i;_TB[_T4]= _T8[_T9];i= i + 1;goto _TL4D;_TL4C:;}_T2= (void**)_TB;}_T1= _tag_fat(_T2,sizeof(void*),_TA);}return _T1;}}
# 212
struct _fat_ptr Cyc_Array_map(const struct _CycFn*f,struct _fat_ptr x){struct _fat_ptr _T0;struct _fat_ptr _T1;void**_T2;unsigned _T3;size_t _T4;void*_T5;void(*_T6)(void);void*(*_T7)(const struct _CycFn*self,void*);struct _fat_ptr _T8;unsigned char*_T9;void**_TA;void**_TB;size_t _TC;void*_TD;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));{size_t _TE=sx;_T3= _check_times(_TE,sizeof(void*));{void**_TF=_cycalloc(_T3);{size_t _T10=_TE;size_t i;i= 0;_TL51: if(i < _T10)goto _TL4F;else{goto _TL50;}_TL4F: _T4= i;{const struct _CycFn*_T11=f;_T6= _T11->call;_T7= (void*(*)(const struct _CycFn*self,void*))_T6;_T8= x;_T9= _T8.curr;_TA= (void**)_T9;_TB= 
_check_null(_TA);_TC= i;_TD= _TB[_TC];_T5= _T7(_T11,_TD);}_TF[_T4]= _T5;i= i + 1;goto _TL51;_TL50:;}_T2= (void**)_TF;}_T1= _tag_fat(_T2,sizeof(void*),_TE);}return _T1;}}
# 218
struct _fat_ptr Cyc_Array_map_c(const struct _CycFn*f,void*env,struct _fat_ptr x){struct _fat_ptr _T0;struct _fat_ptr _T1;void**_T2;unsigned _T3;size_t _T4;void*_T5;void(*_T6)(void);void*(*_T7)(const struct _CycFn*self,void*,void*);void*_T8;struct _fat_ptr _T9;unsigned char*_TA;void**_TB;void**_TC;size_t _TD;void*_TE;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));{size_t _TF=sx;_T3= _check_times(_TF,sizeof(void*));{void**_T10=_cycalloc(_T3);{size_t _T11=_TF;size_t i;i= 0;_TL55: if(i < _T11)goto _TL53;else{goto _TL54;}_TL53: _T4= i;{const struct _CycFn*_T12=f;_T6= _T12->call;_T7= (void*(*)(const struct _CycFn*self,void*,void*))_T6;_T8= env;_T9= x;_TA= _T9.curr;_TB= (void**)_TA;_TC= 
_check_null(_TB);_TD= i;_TE= _TC[_TD];_T5= _T7(_T12,_T8,_TE);}_T10[_T4]= _T5;i= i + 1;goto _TL55;_TL54:;}_T2= (void**)_T10;}_T1= _tag_fat(_T2,sizeof(void*),_TF);}return _T1;}}
# 225
void Cyc_Array_imp_map(const struct _CycFn*f,struct _fat_ptr x){struct _fat_ptr _T0;struct _fat_ptr _T1;unsigned char*_T2;void**_T3;size_t _T4;void*_T5;void(*_T6)(void);void*(*_T7)(const struct _CycFn*self,void*);struct _fat_ptr _T8;unsigned char*_T9;void**_TA;void**_TB;size_t _TC;void*_TD;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));
size_t i=(size_t)0U;_TL59: if(i < sx)goto _TL57;else{goto _TL58;}
_TL57: _T1= x;_T2= _T1.curr;_T3= (void**)_T2;_T4= i;{const struct _CycFn*_TE=f;_T6= _TE->call;_T7= (void*(*)(const struct _CycFn*self,void*))_T6;_T8= x;_T9= _T8.curr;_TA= (void**)_T9;_TB= _check_null(_TA);_TC= i;_TD= _TB[_TC];_T5= _T7(_TE,_TD);}_T3[_T4]= _T5;
# 227
i= i + 1;goto _TL59;_TL58:;}}
# 230
void Cyc_Array_imp_map_c(const struct _CycFn*f,void*env,struct _fat_ptr x){struct _fat_ptr _T0;struct _fat_ptr _T1;unsigned char*_T2;void**_T3;size_t _T4;void*_T5;void(*_T6)(void);void*(*_T7)(const struct _CycFn*self,void*,void*);void*_T8;struct _fat_ptr _T9;unsigned char*_TA;void**_TB;void**_TC;size_t _TD;void*_TE;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));
size_t i=(size_t)0U;_TL5D: if(i < sx)goto _TL5B;else{goto _TL5C;}
_TL5B: _T1= x;_T2= _T1.curr;_T3= (void**)_T2;_T4= i;{const struct _CycFn*_TF=f;_T6= _TF->call;_T7= (void*(*)(const struct _CycFn*self,void*,void*))_T6;_T8= env;_T9= x;_TA= _T9.curr;_TB= (void**)_TA;_TC= _check_null(_TB);_TD= i;_TE= _TC[_TD];_T5= _T7(_TF,_T8,_TE);}_T3[_T4]= _T5;
# 232
i= i + 1;goto _TL5D;_TL5C:;}}char Cyc_Array_Array_mismatch[15U]="Array_mismatch";
# 238
static struct Cyc_Array_Array_mismatch_exn_struct Cyc_Array_Array_mismatch_val={Cyc_Array_Array_mismatch};
# 243
struct _fat_ptr Cyc_Array_map2(const struct _CycFn*f,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;struct Cyc_Array_Array_mismatch_exn_struct*_T4;struct Cyc_Array_Array_mismatch_exn_struct*_T5;struct _fat_ptr _T6;void**_T7;unsigned _T8;size_t _T9;void*_TA;void(*_TB)(void);void*(*_TC)(const struct _CycFn*self,void*,void*);struct _fat_ptr _TD;unsigned char*_TE;void**_TF;void**_T10;size_t _T11;void*_T12;struct _fat_ptr _T13;unsigned char*_T14;void**_T15;void**_T16;size_t _T17;void*_T18;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));_T1= sx;_T2= y;_T3= 
_get_fat_size(_T2,sizeof(void*));if(_T1==_T3)goto _TL5E;_T4= & Cyc_Array_Array_mismatch_val;_T5= (struct Cyc_Array_Array_mismatch_exn_struct*)_T4;_rethrow(_T5);goto _TL5F;_TL5E: _TL5F:{size_t _T19=sx;_T8= _check_times(_T19,sizeof(void*));{void**_T1A=_cycalloc(_T8);{size_t _T1B=_T19;size_t i;i= 0;_TL63: if(i < _T1B)goto _TL61;else{goto _TL62;}_TL61: _T9= i;{const struct _CycFn*_T1C=f;_TB= _T1C->call;_TC= (void*(*)(const struct _CycFn*self,void*,void*))_TB;_TD= x;_TE= _TD.curr;_TF= (void**)_TE;_T10= 
# 247
_check_null(_TF);_T11= i;_T12= _T10[_T11];_T13= y;_T14= _T13.curr;_T15= (void**)_T14;_T16= _check_null(_T15);_T17= i;_T18= _T16[_T17];_TA= _TC(_T1C,_T12,_T18);}_T1A[_T9]= _TA;i= i + 1;goto _TL63;_TL62:;}_T7= (void**)_T1A;}_T6= _tag_fat(_T7,sizeof(void*),_T19);}return _T6;}}
# 253
void Cyc_Array_app(const struct _CycFn*f,struct _fat_ptr x){struct _fat_ptr _T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*);struct _fat_ptr _T3;unsigned char*_T4;void**_T5;void**_T6;size_t _T7;void*_T8;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));
size_t i=(size_t)0U;_TL67: if(i < sx)goto _TL65;else{goto _TL66;}
_TL65:{const struct _CycFn*_T9=f;_T1= _T9->call;_T2= (void*(*)(const struct _CycFn*self,void*))_T1;_T3= x;_T4= _T3.curr;_T5= (void**)_T4;_T6= _check_null(_T5);_T7= i;_T8= _T6[_T7];_T2(_T9,_T8);}
# 255
i= i + 1;goto _TL67;_TL66:;}}
# 258
void Cyc_Array_app_c(const struct _CycFn*f,void*env,struct _fat_ptr x){struct _fat_ptr _T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*,void*);void*_T3;struct _fat_ptr _T4;unsigned char*_T5;void**_T6;void**_T7;size_t _T8;void*_T9;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));
size_t i=(size_t)0U;_TL6B: if(i < sx)goto _TL69;else{goto _TL6A;}
_TL69:{const struct _CycFn*_TA=f;_T1= _TA->call;_T2= (void*(*)(const struct _CycFn*self,void*,void*))_T1;_T3= env;_T4= x;_T5= _T4.curr;_T6= (void**)_T5;_T7= _check_null(_T6);_T8= i;_T9= _T7[_T8];_T2(_TA,_T3,_T9);}
# 260
i= i + 1;goto _TL6B;_TL6A:;}}
# 267
void Cyc_Array_iter(const struct _CycFn*f,struct _fat_ptr x){struct _fat_ptr _T0;void(*_T1)(void);void(*_T2)(const struct _CycFn*self,void*);struct _fat_ptr _T3;unsigned char*_T4;void**_T5;void**_T6;size_t _T7;void*_T8;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));
size_t i=(size_t)0U;_TL6F: if(i < sx)goto _TL6D;else{goto _TL6E;}
_TL6D:{const struct _CycFn*_T9=f;_T1= _T9->call;_T2= (void(*)(const struct _CycFn*self,void*))_T1;_T3= x;_T4= _T3.curr;_T5= (void**)_T4;_T6= _check_null(_T5);_T7= i;_T8= _T6[_T7];_T2(_T9,_T8);}
# 269
i= i + 1;goto _TL6F;_TL6E:;}}
# 274
void Cyc_Array_iter_c(const struct _CycFn*f,void*env,struct _fat_ptr x){struct _fat_ptr _T0;void(*_T1)(void);void(*_T2)(const struct _CycFn*self,void*,void*);void*_T3;struct _fat_ptr _T4;unsigned char*_T5;void**_T6;void**_T7;size_t _T8;void*_T9;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));
size_t i=(size_t)0U;_TL73: if(i < sx)goto _TL71;else{goto _TL72;}
_TL71:{const struct _CycFn*_TA=f;_T1= _TA->call;_T2= (void(*)(const struct _CycFn*self,void*,void*))_T1;_T3= env;_T4= x;_T5= _T4.curr;_T6= (void**)_T5;_T7= _check_null(_T6);_T8= i;_T9= _T7[_T8];_T2(_TA,_T3,_T9);}
# 276
i= i + 1;goto _TL73;_TL72:;}}
# 282
void Cyc_Array_app2(const struct _CycFn*f,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;struct Cyc_Array_Array_mismatch_exn_struct*_T4;struct Cyc_Array_Array_mismatch_exn_struct*_T5;void(*_T6)(void);void*(*_T7)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T8;unsigned char*_T9;void**_TA;void**_TB;size_t _TC;void*_TD;struct _fat_ptr _TE;unsigned char*_TF;void**_T10;void**_T11;size_t _T12;void*_T13;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));_T1= sx;_T2= y;_T3= 
_get_fat_size(_T2,sizeof(void*));if(_T1==_T3)goto _TL74;_T4= & Cyc_Array_Array_mismatch_val;_T5= (struct Cyc_Array_Array_mismatch_exn_struct*)_T4;_rethrow(_T5);goto _TL75;_TL74: _TL75: {
# 286
size_t i=(size_t)0U;_TL79: if(i < sx)goto _TL77;else{goto _TL78;}
_TL77:{const struct _CycFn*_T14=f;_T6= _T14->call;_T7= (void*(*)(const struct _CycFn*self,void*,void*))_T6;_T8= x;_T9= _T8.curr;_TA= (void**)_T9;_TB= _check_null(_TA);_TC= i;_TD= _TB[_TC];_TE= y;_TF= _TE.curr;_T10= (void**)_TF;_T11= _check_null(_T10);_T12= i;_T13= _T11[_T12];_T7(_T14,_TD,_T13);}
# 286
i= i + 1;goto _TL79;_TL78:;}}}
# 290
void Cyc_Array_app2_c(const struct _CycFn*f,void*env,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;struct Cyc_Array_Array_mismatch_exn_struct*_T4;struct Cyc_Array_Array_mismatch_exn_struct*_T5;void(*_T6)(void);void*(*_T7)(const struct _CycFn*self,void*,void*,void*);void*_T8;struct _fat_ptr _T9;unsigned char*_TA;void**_TB;void**_TC;size_t _TD;void*_TE;struct _fat_ptr _TF;unsigned char*_T10;void**_T11;void**_T12;size_t _T13;void*_T14;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));_T1= sx;_T2= y;_T3= 
_get_fat_size(_T2,sizeof(void*));if(_T1==_T3)goto _TL7A;_T4= & Cyc_Array_Array_mismatch_val;_T5= (struct Cyc_Array_Array_mismatch_exn_struct*)_T4;_rethrow(_T5);goto _TL7B;_TL7A: _TL7B: {
# 294
size_t i=(size_t)0U;_TL7F: if(i < sx)goto _TL7D;else{goto _TL7E;}
_TL7D:{const struct _CycFn*_T15=f;_T6= _T15->call;_T7= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T6;_T8= env;_T9= x;_TA= _T9.curr;_TB= (void**)_TA;_TC= _check_null(_TB);_TD= i;_TE= _TC[_TD];_TF= y;_T10= _TF.curr;_T11= (void**)_T10;_T12= _check_null(_T11);_T13= i;_T14= _T12[_T13];_T7(_T15,_T8,_TE,_T14);}
# 294
i= i + 1;goto _TL7F;_TL7E:;}}}
# 300
void Cyc_Array_iter2(const struct _CycFn*f,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;struct Cyc_Array_Array_mismatch_exn_struct*_T4;struct Cyc_Array_Array_mismatch_exn_struct*_T5;void(*_T6)(void);void(*_T7)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T8;unsigned char*_T9;void**_TA;void**_TB;size_t _TC;void*_TD;struct _fat_ptr _TE;unsigned char*_TF;void**_T10;void**_T11;size_t _T12;void*_T13;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));_T1= sx;_T2= y;_T3= 
_get_fat_size(_T2,sizeof(void*));if(_T1==_T3)goto _TL80;_T4= & Cyc_Array_Array_mismatch_val;_T5= (struct Cyc_Array_Array_mismatch_exn_struct*)_T4;_rethrow(_T5);goto _TL81;_TL80: _TL81: {
# 304
size_t i=(size_t)0U;_TL85: if(i < sx)goto _TL83;else{goto _TL84;}
_TL83:{const struct _CycFn*_T14=f;_T6= _T14->call;_T7= (void(*)(const struct _CycFn*self,void*,void*))_T6;_T8= x;_T9= _T8.curr;_TA= (void**)_T9;_TB= _check_null(_TA);_TC= i;_TD= _TB[_TC];_TE= y;_TF= _TE.curr;_T10= (void**)_TF;_T11= _check_null(_T10);_T12= i;_T13= _T11[_T12];_T7(_T14,_TD,_T13);}
# 304
i= i + 1;goto _TL85;_TL84:;}}}
# 308
void Cyc_Array_iter2_c(const struct _CycFn*f,void*env,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;struct Cyc_Array_Array_mismatch_exn_struct*_T4;struct Cyc_Array_Array_mismatch_exn_struct*_T5;void(*_T6)(void);void(*_T7)(const struct _CycFn*self,void*,void*,void*);void*_T8;struct _fat_ptr _T9;unsigned char*_TA;void**_TB;void**_TC;size_t _TD;void*_TE;struct _fat_ptr _TF;unsigned char*_T10;void**_T11;void**_T12;size_t _T13;void*_T14;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));_T1= sx;_T2= y;_T3= 
_get_fat_size(_T2,sizeof(void*));if(_T1==_T3)goto _TL86;_T4= & Cyc_Array_Array_mismatch_val;_T5= (struct Cyc_Array_Array_mismatch_exn_struct*)_T4;_rethrow(_T5);goto _TL87;_TL86: _TL87: {
# 312
size_t i=(size_t)0U;_TL8B: if(i < sx)goto _TL89;else{goto _TL8A;}
_TL89:{const struct _CycFn*_T15=f;_T6= _T15->call;_T7= (void(*)(const struct _CycFn*self,void*,void*,void*))_T6;_T8= env;_T9= x;_TA= _T9.curr;_TB= (void**)_TA;_TC= _check_null(_TB);_TD= i;_TE= _TC[_TD];_TF= y;_T10= _TF.curr;_T11= (void**)_T10;_T12= _check_null(_T11);_T13= i;_T14= _T12[_T13];_T7(_T15,_T8,_TE,_T14);}
# 312
i= i + 1;goto _TL8B;_TL8A:;}}}
# 319
void*Cyc_Array_fold_left(const struct _CycFn*f,void*accum,struct _fat_ptr x){struct _fat_ptr _T0;void*_T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);void*_T4;struct _fat_ptr _T5;unsigned char*_T6;void**_T7;void**_T8;size_t _T9;void*_TA;void*_TB;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));{
size_t i=(size_t)0U;_TL8F: if(i < sx)goto _TL8D;else{goto _TL8E;}
_TL8D:{const struct _CycFn*_TC=f;_T2= _TC->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T4= accum;_T5= x;_T6= _T5.curr;_T7= (void**)_T6;_T8= _check_null(_T7);_T9= i;_TA= _T8[_T9];_T1= _T3(_TC,_T4,_TA);}accum= _T1;
# 321
i= i + 1;goto _TL8F;_TL8E:;}_TB= accum;
# 324
return _TB;}}
# 327
void*Cyc_Array_fold_left_c(const struct _CycFn*f,void*env,void*accum,struct _fat_ptr x){struct _fat_ptr _T0;void*_T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*,void*);void*_T4;void*_T5;struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;size_t _TA;void*_TB;void*_TC;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));{
size_t i=(size_t)0U;_TL93: if(i < sx)goto _TL91;else{goto _TL92;}
_TL91:{const struct _CycFn*_TD=f;_T2= _TD->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T2;_T4= env;_T5= accum;_T6= x;_T7= _T6.curr;_T8= (void**)_T7;_T9= _check_null(_T8);_TA= i;_TB= _T9[_TA];_T1= _T3(_TD,_T4,_T5,_TB);}accum= _T1;
# 329
i= i + 1;goto _TL93;_TL92:;}_TC= accum;
# 332
return _TC;}}
# 338
void*Cyc_Array_fold_right(const struct _CycFn*f,struct _fat_ptr x,void*accum){struct _fat_ptr _T0;size_t _T1;size_t _T2;void*_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;size_t _TA;size_t _TB;size_t _TC;void*_TD;void*_TE;void*_TF;_T0= x;{
size_t i=_get_fat_size(_T0,sizeof(void*));_TL97: _T1= i;_T2= (size_t)0;if(_T1 > _T2)goto _TL95;else{goto _TL96;}
_TL95:{const struct _CycFn*_T10=f;_T4= _T10->call;_T5= (void*(*)(const struct _CycFn*self,void*,void*))_T4;_T6= x;_T7= _T6.curr;_T8= (void**)_T7;_T9= _check_null(_T8);_TA= i;_TB= (size_t)1;_TC= _TA - _TB;_TD= _T9[_TC];_TE= accum;_T3= _T5(_T10,_TD,_TE);}accum= _T3;
# 339
i= i + -1;goto _TL97;_TL96:;}_TF= accum;
# 342
return _TF;}
# 344
void*Cyc_Array_fold_right_c(const struct _CycFn*f,void*env,struct _fat_ptr x,void*accum){struct _fat_ptr _T0;size_t _T1;size_t _T2;void*_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*,void*,void*);void*_T6;struct _fat_ptr _T7;unsigned char*_T8;void**_T9;void**_TA;size_t _TB;size_t _TC;size_t _TD;void*_TE;void*_TF;void*_T10;_T0= x;{
size_t i=_get_fat_size(_T0,sizeof(void*));_TL9B: _T1= i;_T2= (size_t)0;if(_T1 > _T2)goto _TL99;else{goto _TL9A;}
_TL99:{const struct _CycFn*_T11=f;_T4= _T11->call;_T5= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T4;_T6= env;_T7= x;_T8= _T7.curr;_T9= (void**)_T8;_TA= _check_null(_T9);_TB= i;_TC= (size_t)1;_TD= _TB - _TC;_TE= _TA[_TD];_TF= accum;_T3= _T5(_T11,_T6,_TE,_TF);}accum= _T3;
# 345
i= i + -1;goto _TL9B;_TL9A:;}_T10= accum;
# 348
return _T10;}
# 352
struct _fat_ptr Cyc_Array_rev_copy(struct _fat_ptr x){struct _fat_ptr _T0;struct _fat_ptr _T1;void**_T2;unsigned _T3;size_t _T4;struct _fat_ptr _T5;size_t _T6;size_t _T7;size_t _T8;size_t _T9;size_t _TA;unsigned char*_TB;void**_TC;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));{size_t _TD=sx;_T3= _check_times(_TD,sizeof(void*));{void**_TE=_cycalloc(_T3);{size_t _TF=_TD;size_t i;i= 0;_TL9F: if(i < _TF)goto _TL9D;else{goto _TL9E;}_TL9D: _T4= i;_T5= x;_T6= sx;_T7= (size_t)1;_T8= _T6 - _T7;_T9= i;_TA= _T8 - _T9;_TB= _check_fat_subscript(_T5,sizeof(void*),_TA);_TC= (void**)_TB;
_TE[_T4]= *_TC;i= i + 1;goto _TL9F;_TL9E:;}_T2= (void**)_TE;}_T1= _tag_fat(_T2,sizeof(void*),_TD);}return _T1;}}
# 358
void Cyc_Array_imp_rev(struct _fat_ptr x){struct _fat_ptr _T0;size_t _T1;size_t _T2;size_t _T3;size_t _T4;struct _fat_ptr _T5;size_t _T6;unsigned char*_T7;void**_T8;struct _fat_ptr _T9;unsigned char*_TA;void**_TB;size_t _TC;struct _fat_ptr _TD;size_t _TE;unsigned char*_TF;void**_T10;struct _fat_ptr _T11;unsigned char*_T12;void**_T13;size_t _T14;
void*temp;
size_t i=(size_t)0U;_T0= x;{
size_t j=_get_fat_size(_T0,sizeof(void*));
_TLA0: _T1= i;_T2= (size_t)1;_T3= _T1 + _T2;_T4= j;if(_T3 < _T4)goto _TLA1;else{goto _TLA2;}
_TLA1: j= j + -1;_T5= x;_T6= i;_T7= _check_fat_subscript(_T5,sizeof(void*),_T6);_T8= (void**)_T7;
temp= *_T8;_T9= x;_TA= _T9.curr;_TB= (void**)_TA;_TC= i;_TD= x;_TE= j;_TF= _check_fat_subscript(_TD,sizeof(void*),_TE);_T10= (void**)_TF;
_TB[_TC]= *_T10;_T11= x;_T12= _T11.curr;_T13= (void**)_T12;_T14= j;
_T13[_T14]= temp;
i= i + 1;goto _TLA0;_TLA2:;}}
# 373
_Bool Cyc_Array_forall(const struct _CycFn*pred,struct _fat_ptr x){struct _fat_ptr _T0;_Bool _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*);struct _fat_ptr _T4;unsigned char*_T5;void**_T6;void**_T7;size_t _T8;void*_T9;void*_TA;intptr_t _TB;_Bool _TC;_Bool _TD;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));{
size_t i=(size_t)0U;_TLA6: if(i < sx)goto _TLA4;else{goto _TLA5;}
_TLA4:{const struct _CycFn*_TE=pred;_T2= _TE->call;_T3= (void*(*)(const struct _CycFn*self,void*))_T2;_T4= x;_T5= _T4.curr;_T6= (void**)_T5;_T7= _check_null(_T6);_T8= i;_T9= _T7[_T8];_TA= _T3(_TE,_T9);_TB= (intptr_t)_TA;_T1= (_Bool)_TB;}if(_T1)goto _TLA7;else{goto _TLA9;}
_TLA9: _TC= (_Bool)0;return _TC;_TLA7:
# 375
 i= i + 1;goto _TLA6;_TLA5:;}_TD= (_Bool)1;
# 379
return _TD;}}
# 381
_Bool Cyc_Array_forall_c(const struct _CycFn*pred,void*env,struct _fat_ptr x){struct _fat_ptr _T0;_Bool _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);void*_T4;struct _fat_ptr _T5;unsigned char*_T6;void**_T7;void**_T8;size_t _T9;void*_TA;void*_TB;intptr_t _TC;_Bool _TD;_Bool _TE;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));{
size_t i=(size_t)0U;_TLAD: if(i < sx)goto _TLAB;else{goto _TLAC;}
_TLAB:{const struct _CycFn*_TF=pred;_T2= _TF->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T4= env;_T5= x;_T6= _T5.curr;_T7= (void**)_T6;_T8= _check_null(_T7);_T9= i;_TA= _T8[_T9];_TB= _T3(_TF,_T4,_TA);_TC= (intptr_t)_TB;_T1= (_Bool)_TC;}if(_T1)goto _TLAE;else{goto _TLB0;}
_TLB0: _TD= (_Bool)0;return _TD;_TLAE:
# 383
 i= i + 1;goto _TLAD;_TLAC:;}_TE= (_Bool)1;
# 387
return _TE;}}
# 392
_Bool Cyc_Array_exists(const struct _CycFn*pred,struct _fat_ptr x){struct _fat_ptr _T0;_Bool _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*);struct _fat_ptr _T4;unsigned char*_T5;void**_T6;void**_T7;size_t _T8;void*_T9;void*_TA;intptr_t _TB;_Bool _TC;_Bool _TD;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));{
size_t i=(size_t)0U;_TLB4: if(i < sx)goto _TLB2;else{goto _TLB3;}
_TLB2:{const struct _CycFn*_TE=pred;_T2= _TE->call;_T3= (void*(*)(const struct _CycFn*self,void*))_T2;_T4= x;_T5= _T4.curr;_T6= (void**)_T5;_T7= _check_null(_T6);_T8= i;_T9= _T7[_T8];_TA= _T3(_TE,_T9);_TB= (intptr_t)_TA;_T1= (_Bool)_TB;}if(!_T1)goto _TLB5;_TC= (_Bool)1;
return _TC;_TLB5:
# 394
 i= i + 1;goto _TLB4;_TLB3:;}_TD= (_Bool)0;
# 398
return _TD;}}
# 400
_Bool Cyc_Array_exists_c(const struct _CycFn*pred,void*env,struct _fat_ptr x){struct _fat_ptr _T0;_Bool _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);void*_T4;struct _fat_ptr _T5;unsigned char*_T6;void**_T7;void**_T8;size_t _T9;void*_TA;void*_TB;intptr_t _TC;_Bool _TD;_Bool _TE;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));{
size_t i=(size_t)0U;_TLBA: if(i < sx)goto _TLB8;else{goto _TLB9;}
_TLB8:{const struct _CycFn*_TF=pred;_T2= _TF->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T4= env;_T5= x;_T6= _T5.curr;_T7= (void**)_T6;_T8= _check_null(_T7);_T9= i;_TA= _T8[_T9];_TB= _T3(_TF,_T4,_TA);_TC= (intptr_t)_TB;_T1= (_Bool)_TC;}if(!_T1)goto _TLBB;_TD= (_Bool)1;
return _TD;_TLBB:
# 402
 i= i + 1;goto _TLBA;_TLB9:;}_TE= (_Bool)0;
# 406
return _TE;}}struct _tuple0{void*f0;void*f1;};struct _tuple0;
# 411
struct _fat_ptr Cyc_Array_zip(struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;struct Cyc_Array_Array_mismatch_exn_struct*_T4;struct Cyc_Array_Array_mismatch_exn_struct*_T5;struct _fat_ptr _T6;struct _tuple0*_T7;unsigned _T8;size_t _T9;struct _fat_ptr _TA;unsigned char*_TB;void**_TC;void**_TD;size_t _TE;size_t _TF;struct _fat_ptr _T10;unsigned char*_T11;void**_T12;void**_T13;size_t _T14;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));_T1= sx;_T2= y;_T3= 
_get_fat_size(_T2,sizeof(void*));if(_T1==_T3)goto _TLBD;_T4= & Cyc_Array_Array_mismatch_val;_T5= (struct Cyc_Array_Array_mismatch_exn_struct*)_T4;_rethrow(_T5);goto _TLBE;_TLBD: _TLBE:{size_t _T15=sx;_T8= _check_times(_T15,sizeof(struct _tuple0));{struct _tuple0*_T16=_cycalloc(_T8);{size_t _T17=_T15;size_t i;i= 0;_TLC2: if(i < _T17)goto _TLC0;else{goto _TLC1;}_TLC0: _T9= i;_TA= x;_TB= _TA.curr;_TC= (void**)_TB;_TD= 
# 416
_check_null(_TC);_TE= i;_T16[_T9].f0= _TD[_TE];_TF= i;_T10= y;_T11= _T10.curr;_T12= (void**)_T11;_T13= _check_null(_T12);_T14= i;_T16[_TF].f1= _T13[_T14];i= i + 1;goto _TLC2;_TLC1:;}_T7= (struct _tuple0*)_T16;}_T6= _tag_fat(_T7,sizeof(struct _tuple0),_T15);}return _T6;}}struct _tuple1{struct _fat_ptr f0;struct _fat_ptr f1;};
# 420
struct _tuple1 Cyc_Array_split(struct _fat_ptr x){struct _fat_ptr _T0;struct _tuple1 _T1;struct _fat_ptr _T2;void**_T3;unsigned _T4;size_t _T5;struct _fat_ptr _T6;unsigned char*_T7;struct _tuple0*_T8;struct _tuple0*_T9;size_t _TA;struct _tuple0 _TB;struct _fat_ptr _TC;void**_TD;unsigned _TE;size_t _TF;struct _fat_ptr _T10;unsigned char*_T11;struct _tuple0*_T12;struct _tuple0*_T13;size_t _T14;struct _tuple0 _T15;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(struct _tuple0));{struct _tuple1 _T16;{size_t _T17=sx;_T4= _check_times(_T17,sizeof(void*));{void**_T18=_cycalloc(_T4);{size_t _T19=_T17;size_t i;i= 0;_TLC6: if(i < _T19)goto _TLC4;else{goto _TLC5;}_TLC4: _T5= i;_T6= x;_T7= _T6.curr;_T8= (struct _tuple0*)_T7;_T9= 
# 423
_check_null(_T8);_TA= i;_TB= _T9[_TA];_T18[_T5]= _TB.f0;i= i + 1;goto _TLC6;_TLC5:;}_T3= (void**)_T18;}_T2= _tag_fat(_T3,sizeof(void*),_T17);}_T16.f0= _T2;{size_t _T17=sx;_TE= _check_times(_T17,sizeof(void*));{void**_T18=_cycalloc(_TE);{size_t _T19=_T17;size_t i;i= 0;_TLCA: if(i < _T19)goto _TLC8;else{goto _TLC9;}_TLC8: _TF= i;_T10= x;_T11= _T10.curr;_T12= (struct _tuple0*)_T11;_T13= 
_check_null(_T12);_T14= i;_T15= _T13[_T14];_T18[_TF]= _T15.f1;i= i + 1;goto _TLCA;_TLC9:;}_TD= (void**)_T18;}_TC= _tag_fat(_TD,sizeof(void*),_T17);}_T16.f1= _TC;_T1= _T16;}
# 422
return _T1;}}
# 429
_Bool Cyc_Array_memq(struct _fat_ptr l,void*x){struct _fat_ptr _T0;struct _fat_ptr _T1;unsigned char*_T2;void**_T3;void**_T4;size_t _T5;void*_T6;void*_T7;_Bool _T8;_Bool _T9;_T0= l;{
size_t s=_get_fat_size(_T0,sizeof(void*));{
size_t i=(size_t)0U;_TLCE: if(i < s)goto _TLCC;else{goto _TLCD;}
_TLCC: _T1= l;_T2= _T1.curr;_T3= (void**)_T2;_T4= _check_null(_T3);_T5= i;_T6= _T4[_T5];_T7= x;if(_T6!=_T7)goto _TLCF;_T8= (_Bool)1;
return _T8;_TLCF:
# 431
 i= i + 1;goto _TLCE;_TLCD:;}_T9= (_Bool)0;
# 435
return _T9;}}
# 438
_Bool Cyc_Array_mem(const struct _CycFn*compare,struct _fat_ptr l,void*x){struct _fat_ptr _T0;int _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T4;unsigned char*_T5;void**_T6;void**_T7;size_t _T8;void*_T9;void*_TA;void*_TB;intptr_t _TC;_Bool _TD;_Bool _TE;_T0= l;{
size_t s=_get_fat_size(_T0,sizeof(void*));{
size_t i=(size_t)0U;_TLD4: if(i < s)goto _TLD2;else{goto _TLD3;}
_TLD2:{const struct _CycFn*_TF=compare;_T2= _TF->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T4= l;_T5= _T4.curr;_T6= (void**)_T5;_T7= _check_null(_T6);_T8= i;_T9= _T7[_T8];_TA= x;_TB= _T3(_TF,_T9,_TA);_TC= (intptr_t)_TB;_T1= (int)_TC;}if(0!=_T1)goto _TLD5;_TD= (_Bool)1;
return _TD;_TLD5:
# 440
 i= i + 1;goto _TLD4;_TLD3:;}_TE= (_Bool)0;
# 444
return _TE;}}
# 450
struct _fat_ptr Cyc_Array_extract(struct _fat_ptr x,int start,int*n_opt){struct _fat_ptr _T0;int _T1;size_t _T2;size_t _T3;struct Cyc_Core_Invalid_argument_exn_struct*_T4;void*_T5;size_t _T6;int _T7;size_t _T8;int*_T9;int _TA;int*_TB;int _TC;size_t _TD;size_t _TE;struct Cyc_Core_Invalid_argument_exn_struct*_TF;void*_T10;int*_T11;int _T12;struct _fat_ptr _T13;void**_T14;unsigned _T15;size_t _T16;struct _fat_ptr _T17;int _T18;size_t _T19;size_t _T1A;size_t _T1B;unsigned char*_T1C;void**_T1D;_T0= x;{
size_t sx=_get_fat_size(_T0,sizeof(void*));
if(start < 0)goto _TLD9;else{goto _TLDA;}_TLDA: _T1= start;_T2= (size_t)_T1;_T3= sx;if(_T2 >= _T3)goto _TLD9;else{goto _TLD7;}
_TLD9:{struct Cyc_Core_Invalid_argument_exn_struct*_T1E=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T1E->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("Array::extract",sizeof(char),15U))_T1F=_tag_fat("Array::extract",sizeof(char),15U);_T1E->f1= _T1F;});_T4= (struct Cyc_Core_Invalid_argument_exn_struct*)_T1E;}_T5= (void*)_T4;_rethrow(_T5);goto _TLD8;_TLD7: _TLD8: _T6= sx;_T7= start;_T8= (size_t)_T7;{
size_t n=_T6 - _T8;
if(n_opt==0)goto _TLDB;_T9= n_opt;_TA= *_T9;
if(_TA <= 0)goto _TLDF;else{goto _TLE0;}_TLE0: _TB= n_opt;_TC= *_TB;_TD= (size_t)_TC;_TE= n;if(_TD > _TE)goto _TLDF;else{goto _TLDD;}
_TLDF:{struct Cyc_Core_Invalid_argument_exn_struct*_T1E=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T1E->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("Array::extract",sizeof(char),15U))_T1F=_tag_fat("Array::extract",sizeof(char),15U);_T1E->f1= _T1F;});_TF= (struct Cyc_Core_Invalid_argument_exn_struct*)_T1E;}_T10= (void*)_TF;_rethrow(_T10);goto _TLDE;_TLDD: _TLDE: _T11= n_opt;_T12= *_T11;
n= (size_t)_T12;goto _TLDC;_TLDB: _TLDC:{size_t _T1E=n;_T15= _check_times(_T1E,sizeof(void*));{void**_T1F=_cycalloc(_T15);{size_t _T20=_T1E;size_t i;i= 0;_TLE4: if(i < _T20)goto _TLE2;else{goto _TLE3;}_TLE2: _T16= i;_T17= x;_T18= start;_T19= (size_t)_T18;_T1A= i;_T1B= _T19 + _T1A;_T1C= _check_fat_subscript(_T17,sizeof(void*),_T1B);_T1D= (void**)_T1C;
# 461
_T1F[_T16]= *_T1D;i= i + 1;goto _TLE4;_TLE3:;}_T14= (void**)_T1F;}_T13= _tag_fat(_T14,sizeof(void*),_T1E);}return _T13;}}}
