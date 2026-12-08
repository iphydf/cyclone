#include <cyc_include.h>

# 29 "cyclone/library/std/assert.h"
 extern void*Cyc___assert_fail(struct _fat_ptr,struct _fat_ptr,unsigned);
# 279 "cyclone/library/std/cycboot.h"
extern int isalnum(int);
# 297
extern int isspace(int);
# 84 "cyclone/library/std/string.h"
extern struct _fat_ptr Cyc__memcpy(struct _fat_ptr,struct _fat_ptr,size_t,size_t);
# 89
extern struct _fat_ptr Cyc_memset(struct _fat_ptr,char,size_t);
# 15 "cyclone/library/std/xp.h"
int Cyc_XP_quotient(int,struct _fat_ptr,struct _fat_ptr,int);static char _TmpG0[37U]="0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
# 7 "cyclone/library/std/xp.cyc"
static struct _fat_ptr Cyc_digits={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 37U};
static char Cyc_map[75U]={'\000','\001','\002','\003','\004','\005','\006','\a','\b','\t','$','$','$','$','$','$','$','\n','\v','\f','\r','\016','\017','\020','\021','\022','\023','\024','\025','\026','\027','\030','\031','\032','\033','\034','\035','\036','\037',' ','!','"','#','$','$','$','$','$','$','\n','\v','\f','\r','\016','\017','\020','\021','\022','\023','\024','\025','\026','\027','\030','\031','\032','\033','\034','\035','\036','\037',' ','!','"','#'};
# 12
unsigned long Cyc_XP_fromint(int n,struct _fat_ptr z,unsigned long u){struct _fat_ptr _T0;int _T1;int _T2;size_t _T3;unsigned char*_T4;unsigned char*_T5;unsigned long _T6;unsigned long _T7;struct _fat_ptr _T8;int _T9;size_t _TA;unsigned char*_TB;unsigned char*_TC;unsigned long _TD;
int i=0;
# 15
_TL0: _T0= z;_T1= i;i= _T1 + 1;_T2= _T1;_T3= (size_t)_T2;_T4= _check_fat_subscript(_T0,sizeof(unsigned char),_T3);_T5= (unsigned char*)_T4;_T6= u % 256UL;*_T5= (unsigned char)_T6;
u= u / 256UL;_T7= u;
# 14
if(_T7 > 0UL)goto _TL2;else{goto _TL1;}_TL2: if(i < n)goto _TL0;else{goto _TL1;}_TL1:
# 17
 _TL6: if(i < n)goto _TL4;else{goto _TL5;}
_TL4: _T8= z;_T9= i;_TA= (size_t)_T9;_TB= _check_fat_subscript(_T8,sizeof(unsigned char),_TA);_TC= (unsigned char*)_TB;*_TC= '\000';
# 17
i= i + 1;goto _TL6;_TL5: _TD= u;
# 19
return _TD;}
# 21
unsigned long Cyc_XP_toint(int n,struct _fat_ptr x){size_t _T0;int _T1;unsigned long _T2;struct _fat_ptr _T3;int _T4;size_t _T5;unsigned char*_T6;unsigned char*_T7;unsigned char _T8;unsigned long _T9;unsigned long _TA;
unsigned long u=0UL;_T0= sizeof(u);{
int i=(int)_T0;
if(i <= n)goto _TL7;
i= n;goto _TL8;_TL7: _TL8:
 _TL9: i= i + -1;_T1= i;if(_T1 >= 0)goto _TLA;else{goto _TLB;}
_TLA: _T2= 256UL * u;_T3= x;_T4= i;_T5= (size_t)_T4;_T6= _check_fat_subscript(_T3,sizeof(unsigned char),_T5);_T7= (unsigned char*)_T6;_T8= *_T7;_T9= (unsigned long)_T8;u= _T2 + _T9;goto _TL9;_TLB: _TA= u;
return _TA;}}
# 30
int Cyc_XP_length(int n,struct _fat_ptr x){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned char*_T4;unsigned char _T5;int _T6;int _T7;
_TLC: if(n > 1)goto _TLF;else{goto _TLE;}_TLF: _T0= x;_T1= n - 1;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned char),_T2);_T4= (unsigned char*)_T3;_T5= *_T4;_T6= (int)_T5;if(_T6==0)goto _TLD;else{goto _TLE;}
_TLD: n= n + -1;goto _TLC;_TLE: _T7= n;
return _T7;}
# 35
int Cyc_XP_add(int n,struct _fat_ptr z,struct _fat_ptr x,struct _fat_ptr y,int carry){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned char*_T4;unsigned char _T5;int _T6;struct _fat_ptr _T7;int _T8;size_t _T9;unsigned char*_TA;unsigned char*_TB;unsigned char _TC;int _TD;int _TE;struct _fat_ptr _TF;int _T10;size_t _T11;unsigned char*_T12;unsigned char*_T13;int _T14;unsigned _T15;unsigned _T16;unsigned _T17;unsigned _T18;int _T19;
int i;
i= 0;_TL13: if(i < n)goto _TL11;else{goto _TL12;}
_TL11: _T0= x;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned char),_T2);_T4= (unsigned char*)_T3;_T5= *_T4;_T6= (int)_T5;_T7= y;_T8= i;_T9= (size_t)_T8;_TA= _check_fat_subscript(_T7,sizeof(unsigned char),_T9);_TB= (unsigned char*)_TA;_TC= *_TB;_TD= (int)_TC;_TE= _T6 + _TD;carry= carry + _TE;_TF= z;_T10= i;_T11= (size_t)_T10;_T12= _check_fat_subscript(_TF,sizeof(unsigned char),_T11);_T13= (unsigned char*)_T12;_T14= carry;_T15= (unsigned)_T14;_T16= 1U << 8;_T17= _T15 % _T16;
*_T13= (unsigned char)_T17;_T18= 1U << 8;
carry= carry / _T18;
# 37
i= i + 1;goto _TL13;_TL12: _T19= carry;
# 42
return _T19;}
# 44
int Cyc_XP_sub(int n,struct _fat_ptr z,struct _fat_ptr x,struct _fat_ptr y,int borrow){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned char*_T4;unsigned char _T5;unsigned _T6;unsigned _T7;unsigned _T8;int _T9;unsigned _TA;unsigned _TB;struct _fat_ptr _TC;int _TD;size_t _TE;unsigned char*_TF;unsigned char*_T10;unsigned char _T11;unsigned _T12;unsigned _T13;struct _fat_ptr _T14;int _T15;size_t _T16;unsigned char*_T17;unsigned char*_T18;int _T19;unsigned _T1A;unsigned _T1B;unsigned _T1C;int _T1D;unsigned _T1E;unsigned _T1F;unsigned _T20;unsigned _T21;int _T22;
int i;
i= 0;_TL17: if(i < n)goto _TL15;else{goto _TL16;}
_TL15: _T0= x;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned char),_T2);_T4= (unsigned char*)_T3;_T5= *_T4;_T6= (unsigned)_T5;_T7= 1U << 8;_T8= _T6 + _T7;_T9= borrow;_TA= (unsigned)_T9;_TB= _T8 - _TA;_TC= y;_TD= i;_TE= (size_t)_TD;_TF= _check_fat_subscript(_TC,sizeof(unsigned char),_TE);_T10= (unsigned char*)_TF;_T11= *_T10;_T12= (unsigned)_T11;_T13= _TB - _T12;{int d=(int)_T13;_T14= z;_T15= i;_T16= (size_t)_T15;_T17= _check_fat_subscript(_T14,sizeof(unsigned char),_T16);_T18= (unsigned char*)_T17;_T19= d;_T1A= (unsigned)_T19;_T1B= 1U << 8;_T1C= _T1A % _T1B;
*_T18= (unsigned char)_T1C;_T1D= d;_T1E= (unsigned)_T1D;_T1F= 1U << 8;_T20= _T1E / _T1F;_T21= 1U - _T20;
borrow= (int)_T21;}
# 46
i= i + 1;goto _TL17;_TL16: _T22= borrow;
# 51
return _T22;}
# 53
int Cyc_XP_sum(int n,struct _fat_ptr z,struct _fat_ptr x,int y){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned char*_T4;unsigned char _T5;int _T6;struct _fat_ptr _T7;int _T8;size_t _T9;unsigned char*_TA;unsigned char*_TB;int _TC;unsigned _TD;unsigned _TE;unsigned _TF;unsigned _T10;int _T11;
int i;
i= 0;_TL1B: if(i < n)goto _TL19;else{goto _TL1A;}
_TL19: _T0= x;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned char),_T2);_T4= (unsigned char*)_T3;_T5= *_T4;_T6= (int)_T5;y= y + _T6;_T7= z;_T8= i;_T9= (size_t)_T8;_TA= _check_fat_subscript(_T7,sizeof(unsigned char),_T9);_TB= (unsigned char*)_TA;_TC= y;_TD= (unsigned)_TC;_TE= 1U << 8;_TF= _TD % _TE;
*_TB= (unsigned char)_TF;_T10= 1U << 8;
y= y / _T10;
# 55
i= i + 1;goto _TL1B;_TL1A: _T11= y;
# 60
return _T11;}
# 62
int Cyc_XP_diff(int n,struct _fat_ptr z,struct _fat_ptr x,int y){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned char*_T4;unsigned char _T5;unsigned _T6;unsigned _T7;unsigned _T8;int _T9;unsigned _TA;unsigned _TB;struct _fat_ptr _TC;int _TD;size_t _TE;unsigned char*_TF;unsigned char*_T10;int _T11;unsigned _T12;unsigned _T13;unsigned _T14;int _T15;unsigned _T16;unsigned _T17;unsigned _T18;unsigned _T19;int _T1A;
int i;
i= 0;_TL1F: if(i < n)goto _TL1D;else{goto _TL1E;}
_TL1D: _T0= x;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned char),_T2);_T4= (unsigned char*)_T3;_T5= *_T4;_T6= (unsigned)_T5;_T7= 1U << 8;_T8= _T6 + _T7;_T9= y;_TA= (unsigned)_T9;_TB= _T8 - _TA;{int d=(int)_TB;_TC= z;_TD= i;_TE= (size_t)_TD;_TF= _check_fat_subscript(_TC,sizeof(unsigned char),_TE);_T10= (unsigned char*)_TF;_T11= d;_T12= (unsigned)_T11;_T13= 1U << 8;_T14= _T12 % _T13;
*_T10= (unsigned char)_T14;_T15= d;_T16= (unsigned)_T15;_T17= 1U << 8;_T18= _T16 / _T17;_T19= 1U - _T18;
y= (int)_T19;}
# 64
i= i + 1;goto _TL1F;_TL1E: _T1A= y;
# 69
return _T1A;}
# 71
int Cyc_XP_neg(int n,struct _fat_ptr z,struct _fat_ptr x,int carry){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned char*_T4;unsigned char _T5;unsigned char _T6;int _T7;struct _fat_ptr _T8;int _T9;size_t _TA;unsigned char*_TB;unsigned char*_TC;int _TD;unsigned _TE;unsigned _TF;unsigned _T10;unsigned _T11;int _T12;
int i;
i= 0;_TL23: if(i < n)goto _TL21;else{goto _TL22;}
_TL21: _T0= x;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned char),_T2);_T4= (unsigned char*)_T3;_T5= *_T4;_T6= ~ _T5;_T7= (int)_T6;carry= carry + _T7;_T8= z;_T9= i;_TA= (size_t)_T9;_TB= _check_fat_subscript(_T8,sizeof(unsigned char),_TA);_TC= (unsigned char*)_TB;_TD= carry;_TE= (unsigned)_TD;_TF= 1U << 8;_T10= _TE % _TF;
*_TC= (unsigned char)_T10;_T11= 1U << 8;
carry= carry / _T11;
# 73
i= i + 1;goto _TL23;_TL22: _T12= carry;
# 78
return _T12;}
# 80
int Cyc_XP_mul(struct _fat_ptr z,int n,struct _fat_ptr x,int m,struct _fat_ptr y){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned char*_T4;unsigned char _T5;int _T6;struct _fat_ptr _T7;int _T8;size_t _T9;unsigned char*_TA;unsigned char*_TB;unsigned char _TC;int _TD;int _TE;struct _fat_ptr _TF;int _T10;size_t _T11;unsigned char*_T12;unsigned char*_T13;unsigned char _T14;int _T15;int _T16;unsigned _T17;struct _fat_ptr _T18;unsigned char*_T19;unsigned char*_T1A;int _T1B;size_t _T1C;unsigned _T1D;unsigned _T1E;unsigned _T1F;unsigned _T20;int _T21;int _T22;int _T23;int _T24;struct _fat_ptr _T25;int _T26;size_t _T27;unsigned char*_T28;unsigned char*_T29;unsigned char _T2A;unsigned _T2B;struct _fat_ptr _T2C;unsigned char*_T2D;unsigned char*_T2E;int _T2F;size_t _T30;unsigned _T31;unsigned _T32;unsigned _T33;unsigned _T34;unsigned _T35;int _T36;
int i;int j;int carryout=0;
i= 0;_TL27: if(i < n)goto _TL25;else{goto _TL26;}
_TL25:{unsigned carry=0U;
j= 0;_TL2B: if(j < m)goto _TL29;else{goto _TL2A;}
_TL29: _T0= x;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned char),_T2);_T4= (unsigned char*)_T3;_T5= *_T4;_T6= (int)_T5;_T7= y;_T8= j;_T9= (size_t)_T8;_TA= _check_fat_subscript(_T7,sizeof(unsigned char),_T9);_TB= (unsigned char*)_TA;_TC= *_TB;_TD= (int)_TC;_TE= _T6 * _TD;_TF= z;_T10= i + j;_T11= (size_t)_T10;_T12= _check_fat_subscript(_TF,sizeof(unsigned char),_T11);_T13= (unsigned char*)_T12;_T14= *_T13;_T15= (int)_T14;_T16= _TE + _T15;_T17= (unsigned)_T16;carry= carry + _T17;_T18= z;_T19= _T18.curr;_T1A= (unsigned char*)_T19;_T1B= i + j;_T1C= (size_t)_T1B;_T1D= carry;_T1E= 1U << 8;_T1F= _T1D % _T1E;
_T1A[_T1C]= (unsigned char)_T1F;_T20= 1U << 8;
carry= carry / _T20;
# 84
j= j + 1;goto _TL2B;_TL2A:
# 89
 _TL2F: _T21= j;_T22= n + m;_T23= i;_T24= _T22 - _T23;if(_T21 < _T24)goto _TL2D;else{goto _TL2E;}
_TL2D: _T25= z;_T26= i + j;_T27= (size_t)_T26;_T28= _check_fat_subscript(_T25,sizeof(unsigned char),_T27);_T29= (unsigned char*)_T28;_T2A= *_T29;_T2B= (unsigned)_T2A;carry= carry + _T2B;_T2C= z;_T2D= _T2C.curr;_T2E= (unsigned char*)_T2D;_T2F= i + j;_T30= (size_t)_T2F;_T31= carry;_T32= 1U << 8;_T33= _T31 % _T32;
_T2E[_T30]= (unsigned char)_T33;_T34= 1U << 8;
carry= carry / _T34;
# 89
j= j + 1;goto _TL2F;_TL2E: _T35= carry;
# 94
carryout= carryout | _T35;}
# 82
i= i + 1;goto _TL27;_TL26: _T36= carryout;
# 96
return _T36;}
# 98
int Cyc_XP_product(int n,struct _fat_ptr z,struct _fat_ptr x,int y){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned char*_T4;unsigned char _T5;int _T6;int _T7;int _T8;unsigned _T9;struct _fat_ptr _TA;int _TB;size_t _TC;unsigned char*_TD;unsigned char*_TE;unsigned _TF;unsigned _T10;unsigned _T11;unsigned _T12;unsigned _T13;int _T14;
int i;
unsigned carry=0U;
i= 0;_TL33: if(i < n)goto _TL31;else{goto _TL32;}
_TL31: _T0= x;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned char),_T2);_T4= (unsigned char*)_T3;_T5= *_T4;_T6= (int)_T5;_T7= y;_T8= _T6 * _T7;_T9= (unsigned)_T8;carry= carry + _T9;_TA= z;_TB= i;_TC= (size_t)_TB;_TD= _check_fat_subscript(_TA,sizeof(unsigned char),_TC);_TE= (unsigned char*)_TD;_TF= carry;_T10= 1U << 8;_T11= _TF % _T10;
*_TE= (unsigned char)_T11;_T12= 1U << 8;
carry= carry / _T12;
# 101
i= i + 1;goto _TL33;_TL32: _T13= carry;_T14= (int)_T13;
# 106
return _T14;}
# 108
int Cyc_XP_div(int n,struct _fat_ptr q,struct _fat_ptr x,int m,struct _fat_ptr y,struct _fat_ptr r,struct _fat_ptr tmp){struct _fat_ptr _T0;unsigned char*_T1;unsigned char*_T2;unsigned char _T3;int _T4;struct _fat_ptr _T5;unsigned char*_T6;unsigned char*_T7;int _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;unsigned char*_TC;unsigned char*_TD;unsigned char _TE;int _TF;int _T10;struct _fat_ptr _T11;size_t _T12;size_t _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;ptrdiff_t _T16;struct _fat_ptr _T17;int _T18;size_t _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;int _T1C;size_t _T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;int _T20;size_t _T21;size_t _T22;size_t _T23;int _T24;int _T25;size_t _T26;size_t _T27;size_t _T28;size_t _T29;size_t _T2A;size_t _T2B;size_t _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;int _T2F;ptrdiff_t _T30;struct _fat_ptr _T31;int _T32;size_t _T33;struct _fat_ptr _T34;int _T35;ptrdiff_t _T36;struct _fat_ptr _T37;ptrdiff_t _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;int _T3D;size_t _T3E;size_t _T3F;size_t _T40;int _T41;int _T42;size_t _T43;size_t _T44;size_t _T45;size_t _T46;size_t _T47;size_t _T48;size_t _T49;struct _fat_ptr _T4A;int _T4B;size_t _T4C;unsigned char*_T4D;unsigned char*_T4E;int _T4F;int _T50;int _T51;int _T52;struct _fat_ptr _T53;struct _fat_ptr _T54;struct _fat_ptr _T55;int _T56;size_t _T57;unsigned char*_T58;unsigned char*_T59;unsigned char _T5A;unsigned _T5B;unsigned _T5C;unsigned _T5D;struct _fat_ptr _T5E;unsigned char*_T5F;unsigned char*_T60;int _T61;size_t _T62;unsigned char _T63;unsigned _T64;unsigned _T65;struct _fat_ptr _T66;unsigned char*_T67;unsigned char*_T68;int _T69;size_t _T6A;unsigned char _T6B;unsigned _T6C;unsigned _T6D;unsigned _T6E;unsigned _T6F;unsigned _T70;struct _fat_ptr _T71;int _T72;size_t _T73;unsigned char*_T74;unsigned char*_T75;unsigned char _T76;unsigned _T77;unsigned _T78;unsigned _T79;unsigned _T7A;struct _fat_ptr _T7B;int _T7C;size_t _T7D;unsigned char*_T7E;unsigned char*_T7F;unsigned char _T80;unsigned _T81;unsigned _T82;unsigned long _T83;int _T84;unsigned _T85;unsigned _T86;struct _fat_ptr _T87;int _T88;size_t _T89;unsigned char*_T8A;unsigned char*_T8B;int _T8C;struct _fat_ptr _T8D;int _T8E;size_t _T8F;unsigned char*_T90;unsigned char*_T91;unsigned char _T92;int _T93;struct _fat_ptr _T94;unsigned char*_T95;unsigned char*_T96;int _T97;size_t _T98;unsigned char _T99;int _T9A;struct _fat_ptr _T9B;int _T9C;size_t _T9D;unsigned char*_T9E;unsigned char*_T9F;unsigned char _TA0;int _TA1;struct _fat_ptr _TA2;int _TA3;size_t _TA4;unsigned char*_TA5;unsigned char*_TA6;unsigned char _TA7;int _TA8;struct _fat_ptr _TA9;unsigned char*_TAA;unsigned char*_TAB;int _TAC;size_t _TAD;int _TAE;struct _fat_ptr _TAF;struct _fat_ptr _TB0;int _TB1;int _TB2;struct _fat_ptr _TB3;int _TB4;size_t _TB5;unsigned char*_TB6;unsigned char*_TB7;int _TB8;int _TB9;int _TBA;struct _fat_ptr _TBB;struct _fat_ptr _TBC;int _TBD;struct _fat_ptr _TBE;int _TBF;size_t _TC0;ptrdiff_t _TC1;struct _fat_ptr _TC2;struct _fat_ptr _TC3;int _TC4;size_t _TC5;ptrdiff_t _TC6;struct _fat_ptr _TC7;struct _fat_ptr _TC8;struct _fat_ptr _TC9;struct _fat_ptr _TCA;struct _fat_ptr _TCB;struct _fat_ptr _TCC;int _TCD;size_t _TCE;size_t _TCF;size_t _TD0;int _TD1;int _TD2;size_t _TD3;size_t _TD4;size_t _TD5;size_t _TD6;size_t _TD7;size_t _TD8;size_t _TD9;int _TDA;struct _fat_ptr _TDB;int _TDC;size_t _TDD;unsigned char*_TDE;unsigned char*_TDF;struct _fat_ptr _TE0;int _TE1;size_t _TE2;unsigned char*_TE3;unsigned char*_TE4;
int nx=n;int my=m;
n= Cyc_XP_length(n,x);
m= Cyc_XP_length(m,y);
if(m!=1)goto _TL34;_T0= y;_T1= _check_fat_subscript(_T0,sizeof(unsigned char),0U);_T2= (unsigned char*)_T1;_T3= *_T2;_T4= (int)_T3;
if(_T4!=0)goto _TL36;
return 0;_TL36: _T5= r;_T6= _check_fat_subscript(_T5,sizeof(unsigned char),0U);_T7= (unsigned char*)_T6;_T8= nx;_T9= q;_TA= x;_TB= y;_TC= _TB.curr;_TD= (unsigned char*)_TC;_TE= _TD[0U];_TF= (int)_TE;_T10= 
Cyc_XP_quotient(_T8,_T9,_TA,_TF);*_T7= (unsigned char)_T10;_T11= r;_T12= 
_get_fat_size(_T11,sizeof(unsigned char));_T13= (size_t)1;if(_T12 <= _T13)goto _TL38;_T14= r;_T15= _T14;_T16= (ptrdiff_t)1;_T17= 
_fat_ptr_plus(_T15,sizeof(char),_T16);_T18= my - 1;_T19= (size_t)_T18;Cyc_memset(_T17,'\000',_T19);goto _TL39;_TL38: _TL39: goto _TL35;
_TL34: if(m <= n)goto _TL3A;_T1A= q;_T1B= _T1A;_T1C= nx;_T1D= (size_t)_T1C;
Cyc_memset(_T1B,'\000',_T1D);_T1E= r;_T1F= x;_T20= n;_T21= (size_t)_T20;_T22= sizeof(*((unsigned char*)x.curr));_T23= _T21 / _T22;_T25= n;_T26= (size_t)_T25;_T27= sizeof(*((unsigned char*)x.curr));_T28= _T26 % _T27;_T29= (size_t)0;
if(_T28!=_T29)goto _TL3C;_T24= 0;goto _TL3D;_TL3C: _T24= 1;_TL3D: _T2A= (size_t)_T24;_T2B= _T23 + _T2A;_T2C= sizeof(*((unsigned char*)x.curr));Cyc__memcpy(_T1E,_T1F,_T2B,_T2C);_T2D= r;_T2E= _T2D;_T2F= n;_T30= (ptrdiff_t)_T2F;_T31= 
_fat_ptr_plus(_T2E,sizeof(char),_T30);_T32= my - n;_T33= (size_t)_T32;Cyc_memset(_T31,'\000',_T33);goto _TL3B;
# 123
_TL3A:{int k;
struct _fat_ptr rem=tmp;_T34= tmp;_T35= n;_T36= (ptrdiff_t)_T35;_T37= _fat_ptr_plus(_T34,sizeof(unsigned char),_T36);_T38= (ptrdiff_t)1;{struct _fat_ptr dq=_fat_ptr_plus(_T37,sizeof(unsigned char),_T38);
if(2 > m)goto _TL3E;if(m > n)goto _TL3E;goto _TL3F;_TL3E: _T39= _tag_fat("2 <= m && m <= n",sizeof(char),17U);_T3A= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_T39,_T3A,125U);_TL3F: _T3B= rem;_T3C= x;_T3D= n;_T3E= (size_t)_T3D;_T3F= sizeof(*((unsigned char*)x.curr));_T40= _T3E / _T3F;_T42= n;_T43= (size_t)_T42;_T44= sizeof(*((unsigned char*)x.curr));_T45= _T43 % _T44;_T46= (size_t)0;
if(_T45!=_T46)goto _TL40;_T41= 0;goto _TL41;_TL40: _T41= 1;_TL41: _T47= (size_t)_T41;_T48= _T40 + _T47;_T49= sizeof(*((unsigned char*)x.curr));Cyc__memcpy(_T3B,_T3C,_T48,_T49);_T4A= rem;_T4B= n;_T4C= (size_t)_T4B;_T4D= _check_fat_subscript(_T4A,sizeof(unsigned char),_T4C);_T4E= (unsigned char*)_T4D;
*_T4E= '\000';
k= n - m;_TL45: if(k >= 0)goto _TL43;else{goto _TL44;}
_TL43:{int qk;{
# 131
int i;
if(2 > m)goto _TL46;_T4F= m;_T50= k + m;if(_T4F > _T50)goto _TL46;_T51= k + m;_T52= n;if(_T51 > _T52)goto _TL46;goto _TL47;_TL46: _T53= _tag_fat("2 <= m && m <= k + m && k + m <= n",sizeof(char),35U);_T54= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_T53,_T54,132U);_TL47:{
# 134
int km=k + m;_T55= y;_T56= m - 1;_T57= (size_t)_T56;_T58= _check_fat_subscript(_T55,sizeof(unsigned char),_T57);_T59= (unsigned char*)_T58;_T5A= *_T59;_T5B= (unsigned)_T5A;_T5C= 1U << 8;_T5D= _T5B * _T5C;_T5E= y;_T5F= _T5E.curr;_T60= (unsigned char*)_T5F;_T61= m - 2;_T62= (size_t)_T61;_T63= _T60[_T62];_T64= (unsigned)_T63;_T65= _T5D + _T64;{
unsigned long y2=(unsigned long)_T65;_T66= rem;_T67= _T66.curr;_T68= (unsigned char*)_T67;_T69= km;_T6A= (size_t)_T69;_T6B= _T68[_T6A];_T6C= (unsigned)_T6B;_T6D= 1U << 8;_T6E= 1U << 8;_T6F= _T6D * _T6E;_T70= _T6C * _T6F;_T71= rem;_T72= km - 1;_T73= (size_t)_T72;_T74= _check_fat_subscript(_T71,sizeof(unsigned char),_T73);_T75= (unsigned char*)_T74;_T76= *_T75;_T77= (unsigned)_T76;_T78= 1U << 8;_T79= _T77 * _T78;_T7A= _T70 + _T79;_T7B= rem;_T7C= km - 2;_T7D= (size_t)_T7C;_T7E= _check_fat_subscript(_T7B,sizeof(unsigned char),_T7D);_T7F= (unsigned char*)_T7E;_T80= *_T7F;_T81= (unsigned)_T80;_T82= _T7A + _T81;{
unsigned long r3=(unsigned long)_T82;_T83= r3 / y2;
qk= (int)_T83;_T84= qk;_T85= (unsigned)_T84;_T86= 1U << 8;
if(_T85 < _T86)goto _TL48;
qk= 255;goto _TL49;_TL48: _TL49:;}}}_T87= dq;_T88= m;_T89= (size_t)_T88;_T8A= _check_fat_subscript(_T87,sizeof(unsigned char),_T89);_T8B= (unsigned char*)_T8A;_T8C= 
# 141
Cyc_XP_product(m,dq,y,qk);*_T8B= (unsigned char)_T8C;
i= m;_TL4D: if(i > 0)goto _TL4B;else{goto _TL4C;}
_TL4B: _T8D= rem;_T8E= i + k;_T8F= (size_t)_T8E;_T90= _check_fat_subscript(_T8D,sizeof(unsigned char),_T8F);_T91= (unsigned char*)_T90;_T92= *_T91;_T93= (int)_T92;_T94= dq;_T95= _T94.curr;_T96= (unsigned char*)_T95;_T97= i;_T98= (size_t)_T97;_T99= _T96[_T98];_T9A= (int)_T99;if(_T93==_T9A)goto _TL4E;goto _TL4C;_TL4E:
# 142
 i= i + -1;goto _TL4D;_TL4C: _T9B= rem;_T9C= i + k;_T9D= (size_t)_T9C;_T9E= _check_fat_subscript(_T9B,sizeof(unsigned char),_T9D);_T9F= (unsigned char*)_T9E;_TA0= *_T9F;_TA1= (int)_TA0;_TA2= dq;_TA3= i;_TA4= (size_t)_TA3;_TA5= _check_fat_subscript(_TA2,sizeof(unsigned char),_TA4);_TA6= (unsigned char*)_TA5;_TA7= *_TA6;_TA8= (int)_TA7;
# 145
if(_TA1 >= _TA8)goto _TL50;_TA9= dq;_TAA= _TA9.curr;_TAB= (unsigned char*)_TAA;_TAC= m;_TAD= (size_t)_TAC;_TAE= m;_TAF= dq;_TB0= y;
qk= qk + -1;_TB1= qk;_TB2= Cyc_XP_product(_TAE,_TAF,_TB0,_TB1);_TAB[_TAD]= (unsigned char)_TB2;goto _TL51;_TL50: _TL51:;}_TB3= q;_TB4= k;_TB5= (size_t)_TB4;_TB6= _check_fat_subscript(_TB3,sizeof(unsigned char),_TB5);_TB7= (unsigned char*)_TB6;_TB8= qk;
# 148
*_TB7= (unsigned char)_TB8;{
# 150
int borrow;
if(0 > k)goto _TL52;_TB9= k;_TBA= k + m;if(_TB9 > _TBA)goto _TL52;goto _TL53;_TL52: _TBB= _tag_fat("0 <= k && k <= k + m",sizeof(char),21U);_TBC= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_TBB,_TBC,151U);_TL53: _TBD= m + 1;_TBE= rem;_TBF= k;_TC0= (size_t)_TBF;_TC1= (ptrdiff_t)_TC0;_TC2= 
_fat_ptr_plus(_TBE,sizeof(unsigned char),_TC1);_TC3= rem;_TC4= k;_TC5= (size_t)_TC4;_TC6= (ptrdiff_t)_TC5;_TC7= _fat_ptr_plus(_TC3,sizeof(unsigned char),_TC6);_TC8= dq;borrow= Cyc_XP_sub(_TBD,_TC2,_TC7,_TC8,0);
if(borrow!=0)goto _TL54;goto _TL55;_TL54: _TC9= _tag_fat("borrow == 0",sizeof(char),12U);_TCA= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_TC9,_TCA,153U);_TL55:;}}
# 128
k= k + -1;goto _TL45;_TL44: _TCB= r;_TCC= rem;_TCD= m;_TCE= (size_t)_TCD;_TCF= sizeof(*((unsigned char*)rem.curr));_TD0= _TCE / _TCF;_TD2= m;_TD3= (size_t)_TD2;_TD4= sizeof(*((unsigned char*)rem.curr));_TD5= _TD3 % _TD4;_TD6= (size_t)0;
# 156
if(_TD5!=_TD6)goto _TL56;_TD1= 0;goto _TL57;_TL56: _TD1= 1;_TL57: _TD7= (size_t)_TD1;_TD8= _TD0 + _TD7;_TD9= sizeof(*((unsigned char*)rem.curr));Cyc__memcpy(_TCB,_TCC,_TD8,_TD9);{
# 158
int i;_TDA= n - m;
i= _TDA + 1;_TL5B: if(i < nx)goto _TL59;else{goto _TL5A;}
_TL59: _TDB= q;_TDC= i;_TDD= (size_t)_TDC;_TDE= _check_fat_subscript(_TDB,sizeof(unsigned char),_TDD);_TDF= (unsigned char*)_TDE;*_TDF= '\000';
# 159
i= i + 1;goto _TL5B;_TL5A:
# 161
 i= m;_TL5F: if(i < my)goto _TL5D;else{goto _TL5E;}
_TL5D: _TE0= r;_TE1= i;_TE2= (size_t)_TE1;_TE3= _check_fat_subscript(_TE0,sizeof(unsigned char),_TE2);_TE4= (unsigned char*)_TE3;*_TE4= '\000';
# 161
i= i + 1;goto _TL5F;_TL5E:;}}}_TL3B: _TL35:
# 165
 return 1;}
# 167
int Cyc_XP_quotient(int n,struct _fat_ptr z,struct _fat_ptr x,int y){unsigned _T0;unsigned _T1;unsigned _T2;struct _fat_ptr _T3;int _T4;size_t _T5;unsigned char*_T6;unsigned char*_T7;unsigned char _T8;unsigned _T9;struct _fat_ptr _TA;int _TB;size_t _TC;unsigned char*_TD;unsigned char*_TE;unsigned _TF;int _T10;unsigned _T11;unsigned _T12;int _T13;unsigned _T14;unsigned _T15;int _T16;
int i;
unsigned carry=0U;
i= n - 1;_TL63: if(i >= 0)goto _TL61;else{goto _TL62;}
_TL61: _T0= carry;_T1= 1U << 8;_T2= _T0 * _T1;_T3= x;_T4= i;_T5= (size_t)_T4;_T6= _check_fat_subscript(_T3,sizeof(unsigned char),_T5);_T7= (unsigned char*)_T6;_T8= *_T7;_T9= (unsigned)_T8;carry= _T2 + _T9;_TA= z;_TB= i;_TC= (size_t)_TB;_TD= _check_fat_subscript(_TA,sizeof(unsigned char),_TC);_TE= (unsigned char*)_TD;_TF= carry;_T10= y;_T11= (unsigned)_T10;_T12= _TF / _T11;
*_TE= (unsigned char)_T12;_T13= y;_T14= (unsigned)_T13;
carry= carry % _T14;
# 170
i= i + -1;goto _TL63;_TL62: _T15= carry;_T16= (int)_T15;
# 175
return _T16;}
# 177
int Cyc_XP_cmp(int n,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned char*_T4;unsigned char _T5;int _T6;struct _fat_ptr _T7;int _T8;size_t _T9;unsigned char*_TA;unsigned char*_TB;unsigned char _TC;int _TD;struct _fat_ptr _TE;int _TF;size_t _T10;unsigned char*_T11;unsigned char*_T12;unsigned char _T13;int _T14;struct _fat_ptr _T15;int _T16;size_t _T17;unsigned char*_T18;unsigned char*_T19;unsigned char _T1A;int _T1B;int _T1C;
int i=n - 1;
_TL64: if(i > 0)goto _TL67;else{goto _TL66;}_TL67: _T0= x;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned char),_T2);_T4= (unsigned char*)_T3;_T5= *_T4;_T6= (int)_T5;_T7= y;_T8= i;_T9= (size_t)_T8;_TA= _check_fat_subscript(_T7,sizeof(unsigned char),_T9);_TB= (unsigned char*)_TA;_TC= *_TB;_TD= (int)_TC;if(_T6==_TD)goto _TL65;else{goto _TL66;}
_TL65: i= i + -1;goto _TL64;_TL66: _TE= x;_TF= i;_T10= (size_t)_TF;_T11= _check_fat_subscript(_TE,sizeof(unsigned char),_T10);_T12= (unsigned char*)_T11;_T13= *_T12;_T14= (int)_T13;_T15= y;_T16= i;_T17= (size_t)_T16;_T18= _check_fat_subscript(_T15,sizeof(unsigned char),_T17);_T19= (unsigned char*)_T18;_T1A= *_T19;_T1B= (int)_T1A;_T1C= _T14 - _T1B;
return _T1C;}
# 183
void Cyc_XP_lshift(int n,struct _fat_ptr z,int m,struct _fat_ptr x,int s,int fill){int _T0;int _T1;int _T2;int _T3;int _T4;int _T5;int _T6;int _T7;int _T8;struct _fat_ptr _T9;int _TA;size_t _TB;unsigned char*_TC;unsigned char*_TD;struct _fat_ptr _TE;int _TF;size_t _T10;unsigned char*_T11;unsigned char*_T12;struct _fat_ptr _T13;int _T14;size_t _T15;unsigned char*_T16;unsigned char*_T17;struct _fat_ptr _T18;int _T19;size_t _T1A;unsigned char*_T1B;unsigned char*_T1C;int _T1D;int _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;unsigned _T21;int _T22;struct _fat_ptr _T23;unsigned char*_T24;unsigned char*_T25;int _T26;int _T27;int _T28;_T1= fill;
if(!_T1)goto _TL68;_T0= 255;goto _TL69;_TL68: _T0= 0;_TL69: fill= _T0;{
# 186
int i;int j=n - 1;
if(n <= m)goto _TL6A;
i= m - 1;goto _TL6B;
# 190
_TL6A: _T2= n;_T3= s / 8;_T4= _T2 - _T3;i= _T4 - 1;_TL6B:
 _TL6F: _T5= j;_T6= m;_T7= s / 8;_T8= _T6 + _T7;if(_T5 >= _T8)goto _TL6D;else{goto _TL6E;}
_TL6D: _T9= z;_TA= j;_TB= (size_t)_TA;_TC= _check_fat_subscript(_T9,sizeof(unsigned char),_TB);_TD= (unsigned char*)_TC;*_TD= '\000';
# 191
j= j + -1;goto _TL6F;_TL6E:
# 193
 _TL73: if(i >= 0)goto _TL71;else{goto _TL72;}
_TL71: _TE= z;_TF= j;_T10= (size_t)_TF;_T11= _check_fat_subscript(_TE,sizeof(unsigned char),_T10);_T12= (unsigned char*)_T11;_T13= x;_T14= i;_T15= (size_t)_T14;_T16= _check_fat_subscript(_T13,sizeof(unsigned char),_T15);_T17= (unsigned char*)_T16;*_T12= *_T17;
# 193
i= i + -1;j= j + -1;goto _TL73;_TL72:
# 195
 _TL77: if(j >= 0)goto _TL75;else{goto _TL76;}
_TL75: _T18= z;_T19= j;_T1A= (size_t)_T19;_T1B= _check_fat_subscript(_T18,sizeof(unsigned char),_T1A);_T1C= (unsigned char*)_T1B;_T1D= fill;*_T1C= (unsigned char)_T1D;
# 195
j= j + -1;goto _TL77;_TL76:;}
# 198
s= s % 8;
if(s <= 0)goto _TL78;_T1E= n;_T1F= z;_T20= z;_T21= 1U << s;_T22= (int)_T21;
Cyc_XP_product(_T1E,_T1F,_T20,_T22);_T23= z;_T24= _check_fat_subscript(_T23,sizeof(unsigned char),0U);_T25= (unsigned char*)_T24;_T26= fill;_T27= 8 - s;_T28= _T26 >> _T27;
*_T25= *_T25 | _T28;goto _TL79;_TL78: _TL79:;}
# 204
void Cyc_XP_rshift(int n,struct _fat_ptr z,int m,struct _fat_ptr x,int s,int fill){int _T0;int _T1;struct _fat_ptr _T2;int _T3;size_t _T4;unsigned char*_T5;unsigned char*_T6;struct _fat_ptr _T7;int _T8;size_t _T9;unsigned char*_TA;unsigned char*_TB;struct _fat_ptr _TC;int _TD;size_t _TE;unsigned char*_TF;unsigned char*_T10;int _T11;int _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;unsigned _T15;int _T16;struct _fat_ptr _T17;int _T18;size_t _T19;unsigned char*_T1A;unsigned char*_T1B;int _T1C;int _T1D;int _T1E;_T1= fill;
if(!_T1)goto _TL7A;_T0= 255;goto _TL7B;_TL7A: _T0= 0;_TL7B: fill= _T0;{
# 207
int i;int j=0;
i= s / 8;_TL7F: if(i < m)goto _TL80;else{goto _TL7E;}_TL80: if(j < n)goto _TL7D;else{goto _TL7E;}
_TL7D: _T2= z;_T3= j;_T4= (size_t)_T3;_T5= _check_fat_subscript(_T2,sizeof(unsigned char),_T4);_T6= (unsigned char*)_T5;_T7= x;_T8= i;_T9= (size_t)_T8;_TA= _check_fat_subscript(_T7,sizeof(unsigned char),_T9);_TB= (unsigned char*)_TA;*_T6= *_TB;
# 208
i= i + 1;j= j + 1;goto _TL7F;_TL7E:
# 210
 _TL84: if(j < n)goto _TL82;else{goto _TL83;}
_TL82: _TC= z;_TD= j;_TE= (size_t)_TD;_TF= _check_fat_subscript(_TC,sizeof(unsigned char),_TE);_T10= (unsigned char*)_TF;_T11= fill;*_T10= (unsigned char)_T11;
# 210
j= j + 1;goto _TL84;_TL83:;}
# 213
s= s % 8;
if(s <= 0)goto _TL85;_T12= n;_T13= z;_T14= z;_T15= 1U << s;_T16= (int)_T15;
Cyc_XP_quotient(_T12,_T13,_T14,_T16);_T17= z;_T18= n - 1;_T19= (size_t)_T18;_T1A= _check_fat_subscript(_T17,sizeof(unsigned char),_T19);_T1B= (unsigned char*)_T1A;_T1C= fill;_T1D= 8 - s;_T1E= _T1C << _T1D;
*_T1B= *_T1B | _T1E;goto _TL86;_TL85: _TL86:;}
# 219
void Cyc_XP_and(int n,struct _fat_ptr z,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned char*_T4;struct _fat_ptr _T5;int _T6;size_t _T7;unsigned char*_T8;unsigned char*_T9;unsigned char _TA;int _TB;struct _fat_ptr _TC;int _TD;size_t _TE;unsigned char*_TF;unsigned char*_T10;unsigned char _T11;int _T12;int _T13;
int i;
i= 0;_TL8A: if(i < n)goto _TL88;else{goto _TL89;}
_TL88: _T0= z;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned char),_T2);_T4= (unsigned char*)_T3;_T5= x;_T6= i;_T7= (size_t)_T6;_T8= _check_fat_subscript(_T5,sizeof(unsigned char),_T7);_T9= (unsigned char*)_T8;_TA= *_T9;_TB= (int)_TA;_TC= y;_TD= i;_TE= (size_t)_TD;_TF= _check_fat_subscript(_TC,sizeof(unsigned char),_TE);_T10= (unsigned char*)_TF;_T11= *_T10;_T12= (int)_T11;_T13= _TB & _T12;*_T4= (unsigned char)_T13;
# 221
i= i + 1;goto _TL8A;_TL89:;}
# 224
void Cyc_XP_or(int n,struct _fat_ptr z,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned char*_T4;struct _fat_ptr _T5;int _T6;size_t _T7;unsigned char*_T8;unsigned char*_T9;unsigned char _TA;int _TB;struct _fat_ptr _TC;int _TD;size_t _TE;unsigned char*_TF;unsigned char*_T10;unsigned char _T11;int _T12;int _T13;
int i;
i= 0;_TL8E: if(i < n)goto _TL8C;else{goto _TL8D;}
_TL8C: _T0= z;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned char),_T2);_T4= (unsigned char*)_T3;_T5= x;_T6= i;_T7= (size_t)_T6;_T8= _check_fat_subscript(_T5,sizeof(unsigned char),_T7);_T9= (unsigned char*)_T8;_TA= *_T9;_TB= (int)_TA;_TC= y;_TD= i;_TE= (size_t)_TD;_TF= _check_fat_subscript(_TC,sizeof(unsigned char),_TE);_T10= (unsigned char*)_TF;_T11= *_T10;_T12= (int)_T11;_T13= _TB | _T12;*_T4= (unsigned char)_T13;
# 226
i= i + 1;goto _TL8E;_TL8D:;}
# 229
void Cyc_XP_xor(int n,struct _fat_ptr z,struct _fat_ptr x,struct _fat_ptr y){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned char*_T4;struct _fat_ptr _T5;int _T6;size_t _T7;unsigned char*_T8;unsigned char*_T9;unsigned char _TA;int _TB;struct _fat_ptr _TC;int _TD;size_t _TE;unsigned char*_TF;unsigned char*_T10;unsigned char _T11;int _T12;int _T13;
int i;
i= 0;_TL92: if(i < n)goto _TL90;else{goto _TL91;}
_TL90: _T0= z;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned char),_T2);_T4= (unsigned char*)_T3;_T5= x;_T6= i;_T7= (size_t)_T6;_T8= _check_fat_subscript(_T5,sizeof(unsigned char),_T7);_T9= (unsigned char*)_T8;_TA= *_T9;_TB= (int)_TA;_TC= y;_TD= i;_TE= (size_t)_TD;_TF= _check_fat_subscript(_TC,sizeof(unsigned char),_TE);_T10= (unsigned char*)_TF;_T11= *_T10;_T12= (int)_T11;_T13= _TB ^ _T12;*_T4= (unsigned char)_T13;
# 231
i= i + 1;goto _TL92;_TL91:;}
# 234
void Cyc_XP_not(int n,struct _fat_ptr z,struct _fat_ptr x){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned char*_T4;struct _fat_ptr _T5;int _T6;size_t _T7;unsigned char*_T8;unsigned char*_T9;unsigned char _TA;
int i;
i= 0;_TL96: if(i < n)goto _TL94;else{goto _TL95;}
_TL94: _T0= z;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned char),_T2);_T4= (unsigned char*)_T3;_T5= x;_T6= i;_T7= (size_t)_T6;_T8= _check_fat_subscript(_T5,sizeof(unsigned char),_T7);_T9= (unsigned char*)_T8;_TA= *_T9;*_T4= ~ _TA;
# 236
i= i + 1;goto _TL96;_TL95:;}
# 239
int Cyc_XP_fromstr(int n,struct _fat_ptr z,const char*str,int base){const char*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;const char*_T6;char _T7;const char*_T8;char _T9;int _TA;int _TB;const char*_TC;int _TD;const char*_TE;char _TF;const char*_T10;char _T11;int _T12;int _T13;char*_T14;const char*_T15;char _T16;int _T17;int _T18;size_t _T19;char*_T1A;char*_T1B;char _T1C;int _T1D;int _T1E;const char*_T1F;char _T20;const char*_T21;char _T22;int _T23;int _T24;char*_T25;const char*_T26;char _T27;int _T28;int _T29;size_t _T2A;char*_T2B;char*_T2C;char _T2D;int _T2E;int _T2F;int _T30;int _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;char*_T34;const char*_T35;char _T36;int _T37;int _T38;size_t _T39;char*_T3A;char*_T3B;char _T3C;int _T3D;const char*_T3E;int _T3F;int _T40;
const char*p=str;_T0= p;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL97;goto _TL98;_TL97: _T2= _tag_fat("p",sizeof(char),2U);_T3= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_T2,_T3,241U);_TL98:
 if(base < 2)goto _TL99;if(base > 36)goto _TL99;goto _TL9A;_TL99: _T4= _tag_fat("base >= 2 && base <= 36",sizeof(char),24U);_T5= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_T4,_T5,242U);_TL9A:
 _TL9B: _T6= _check_null(p);_T7= *_T6;if(_T7)goto _TL9E;else{goto _TL9D;}_TL9E: _T8= p;_T9= *_T8;_TA= (int)_T9;_TB= isspace(_TA);if(_TB)goto _TL9C;else{goto _TL9D;}
_TL9C:{const char**_T41=& p;_TC= *_T41;_TD= *_TC;if(_TD==0)goto _TL9F;*_T41= *_T41 + 1;goto _TLA0;_TL9F: _throw_arraybounds();_TLA0:;}goto _TL9B;_TL9D: _TE= p;_TF= *_TE;
if(!_TF)goto _TLA1;_T10= p;_T11= *_T10;_T12= (int)_T11;_T13= isalnum(_T12);if(!_T13)goto _TLA1;_T14= Cyc_map;_T15= p;_T16= *_T15;_T17= (int)_T16;_T18= _T17 - 48;_T19= (size_t)_T18;_T1A= _check_known_subscript_notnull(_T14,75U,sizeof(char),_T19);_T1B= (char*)_T1A;_T1C= *_T1B;_T1D= (int)_T1C;_T1E= base;if(_T1D >= _T1E)goto _TLA1;{
int carry;
_TLA6: _T1F= _check_null(p);_T20= *_T1F;if(_T20)goto _TLA8;else{goto _TLA5;}_TLA8: _T21= p;_T22= *_T21;_T23= (int)_T22;_T24= isalnum(_T23);if(_T24)goto _TLA7;else{goto _TLA5;}_TLA7: _T25= Cyc_map;_T26= p;_T27= *_T26;_T28= (int)_T27;_T29= _T28 - 48;_T2A= (size_t)_T29;_T2B= _check_known_subscript_notnull(_T25,75U,sizeof(char),_T2A);_T2C= (char*)_T2B;_T2D= *_T2C;_T2E= (int)_T2D;_T2F= base;if(_T2E < _T2F)goto _TLA4;else{goto _TLA5;}
_TLA4: carry= Cyc_XP_product(n,z,z,base);_T30= carry;
if(!_T30)goto _TLA9;goto _TLA5;_TLA9: _T31= n;_T32= z;_T33= z;_T34= Cyc_map;_T35= p;_T36= *_T35;_T37= (int)_T36;_T38= _T37 - 48;_T39= (size_t)_T38;_T3A= _check_known_subscript_notnull(_T34,75U,sizeof(char),_T39);_T3B= (char*)_T3A;_T3C= *_T3B;_T3D= (int)_T3C;
# 251
Cyc_XP_sum(_T31,_T32,_T33,_T3D);{const char**_T41=& p;_T3E= *_T41;_T3F= *_T3E;if(_T3F==0)goto _TLAB;*_T41= *_T41 + 1;goto _TLAC;_TLAB: _throw_arraybounds();_TLAC:;}goto _TLA6;_TLA5: _T40= carry;
# 253
return _T40;}
# 255
_TLA1: return 0;}
# 258
struct _fat_ptr Cyc_XP_tostr(struct _fat_ptr str,int size,int base,int n,struct _fat_ptr x){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;int _TA;int _TB;size_t _TC;unsigned char*_TD;char*_TE;struct _fat_ptr _TF;int _T10;size_t _T11;unsigned char*_T12;const char*_T13;size_t _T14;unsigned char*_T15;char*_T16;struct _fat_ptr _T17;int _T18;size_t _T19;unsigned char*_T1A;unsigned char*_T1B;unsigned char _T1C;int _T1D;struct _fat_ptr _T1E;unsigned char*_T1F;unsigned char*_T20;unsigned char _T21;int _T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct _fat_ptr _T25;int _T26;size_t _T27;unsigned char*_T28;char*_T29;size_t _T2A;unsigned char*_T2B;char*_T2C;int _T2D;int _T2E;struct _fat_ptr _T2F;int _T30;size_t _T31;unsigned char*_T32;char*_T33;struct _fat_ptr _T34;int _T35;size_t _T36;unsigned char*_T37;char*_T38;struct _fat_ptr _T39;int _T3A;size_t _T3B;unsigned char*_T3C;char*_T3D;size_t _T3E;unsigned char*_T3F;char*_T40;struct _fat_ptr _T41;int _T42;size_t _T43;unsigned char*_T44;char*_T45;size_t _T46;unsigned char*_T47;char*_T48;struct _fat_ptr _T49;
int i=0;_T0= str;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(!_T2)goto _TLAD;goto _TLAE;_TLAD: _T3= _tag_fat("str",sizeof(char),4U);_T4= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_T3,_T4,260U);_TLAE:
 if(base < 2)goto _TLAF;if(base > 36)goto _TLAF;goto _TLB0;_TLAF: _T5= _tag_fat("base >= 2 && base <= 36",sizeof(char),24U);_T6= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_T5,_T6,261U);_TLB0:
# 263
 _TLB1:{int r=Cyc_XP_quotient(n,x,x,base);
if(i >= size)goto _TLB3;goto _TLB4;_TLB3: _T7= _tag_fat("i < size",sizeof(char),9U);_T8= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_T7,_T8,264U);_TLB4: _T9= str;_TA= i;
i= _TA + 1;_TB= _TA;_TC= (size_t)_TB;{struct _fat_ptr _T4A=_fat_ptr_plus(_T9,sizeof(char),_TC);_TD= _check_fat_subscript(_T4A,sizeof(char),0U);_TE= (char*)_TD;{char _T4B=*_TE;_TF= Cyc_digits;_T10= r;_T11= (size_t)_T10;_T12= _check_fat_subscript(_TF,sizeof(char),_T11);_T13= (const char*)_T12;{char _T4C=*_T13;_T14= _get_fat_size(_T4A,sizeof(char));if(_T14!=1U)goto _TLB5;if(_T4B!=0)goto _TLB5;if(_T4C==0)goto _TLB5;_throw_arraybounds();goto _TLB6;_TLB5: _TLB6: _T15= _T4A.curr;_T16= (char*)_T15;*_T16= _T4C;}}}
_TLB7: if(n > 1)goto _TLBA;else{goto _TLB9;}_TLBA: _T17= x;_T18= n - 1;_T19= (size_t)_T18;_T1A= _check_fat_subscript(_T17,sizeof(unsigned char),_T19);_T1B= (unsigned char*)_T1A;_T1C= *_T1B;_T1D= (int)_T1C;if(_T1D==0)goto _TLB8;else{goto _TLB9;}
_TLB8: n= n + -1;goto _TLB7;_TLB9:;}
# 262
if(n > 1)goto _TLB1;else{goto _TLBB;}_TLBB: _T1E= x;_T1F= _check_fat_subscript(_T1E,sizeof(unsigned char),0U);_T20= (unsigned char*)_T1F;_T21= *_T20;_T22= (int)_T21;if(_T22!=0)goto _TLB1;else{goto _TLB2;}_TLB2:
# 269
 if(i >= size)goto _TLBC;goto _TLBD;_TLBC: _T23= _tag_fat("i < size",sizeof(char),9U);_T24= _tag_fat("cyclone/library/std/xp.cyc",sizeof(char),27U);Cyc___assert_fail(_T23,_T24,269U);_TLBD: _T25= str;_T26= i;_T27= (size_t)_T26;{struct _fat_ptr _T4A=_fat_ptr_plus(_T25,sizeof(char),_T27);_T28= _check_fat_subscript(_T4A,sizeof(char),0U);_T29= (char*)_T28;{char _T4B=*_T29;char _T4C='\000';_T2A= _get_fat_size(_T4A,sizeof(char));if(_T2A!=1U)goto _TLBE;if(_T4B!=0)goto _TLBE;if(_T4C==0)goto _TLBE;_throw_arraybounds();goto _TLBF;_TLBE: _TLBF: _T2B= _T4A.curr;_T2C= (char*)_T2B;*_T2C= _T4C;}}{
# 272
int j;
j= 0;_TLC3: _T2D= j;i= i + -1;_T2E= i;if(_T2D < _T2E)goto _TLC1;else{goto _TLC2;}
_TLC1: _T2F= str;_T30= j;_T31= (size_t)_T30;_T32= _check_fat_subscript(_T2F,sizeof(char),_T31);_T33= (char*)_T32;{char c=*_T33;_T34= str;_T35= j;_T36= (size_t)_T35;{struct _fat_ptr _T4A=_fat_ptr_plus(_T34,sizeof(char),_T36);_T37= _T4A.curr;_T38= (char*)_T37;{char _T4B=*_T38;_T39= str;_T3A= i;_T3B= (size_t)_T3A;_T3C= _check_fat_subscript(_T39,sizeof(char),_T3B);_T3D= (char*)_T3C;{char _T4C=*_T3D;_T3E= _get_fat_size(_T4A,sizeof(char));if(_T3E!=1U)goto _TLC4;if(_T4B!=0)goto _TLC4;if(_T4C==0)goto _TLC4;_throw_arraybounds();goto _TLC5;_TLC4: _TLC5: _T3F= _T4A.curr;_T40= (char*)_T3F;*_T40= _T4C;}}}_T41= str;_T42= i;_T43= (size_t)_T42;{struct _fat_ptr _T4A=_fat_ptr_plus(_T41,sizeof(char),_T43);_T44= _T4A.curr;_T45= (char*)_T44;{char _T4B=*_T45;char _T4C=c;_T46= _get_fat_size(_T4A,sizeof(char));if(_T46!=1U)goto _TLC6;if(_T4B!=0)goto _TLC6;if(_T4C==0)goto _TLC6;_throw_arraybounds();goto _TLC7;_TLC6: _TLC7: _T47= _T4A.curr;_T48= (char*)_T47;*_T48= _T4C;}}}
# 273
j= j + 1;goto _TLC3;_TLC2:;}_T49= str;
# 279
return _T49;}
