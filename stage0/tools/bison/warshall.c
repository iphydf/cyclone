#include <cyc_include.h>

# 28 "cyclone/tools/bison/warshall.cyc"
 void Cyc_TC(struct _fat_ptr R,int n){int _T0;int _T1;int _T2;int _T3;struct _fat_ptr _T4;int _T5;size_t _T6;size_t _T7;ptrdiff_t _T8;struct _fat_ptr _T9;unsigned char*_TA;unsigned*_TB;struct _fat_ptr _TC;unsigned char*_TD;unsigned*_TE;struct _fat_ptr _TF;unsigned char*_T10;unsigned*_T11;struct _fat_ptr _T12;unsigned char*_T13;unsigned*_T14;struct _fat_ptr _T15;unsigned char*_T16;unsigned*_T17;unsigned _T18;unsigned _T19;struct _fat_ptr _T1A;int _T1B;int _T1C;int _T1D;ptrdiff_t _T1E;struct _fat_ptr _T1F;unsigned char*_T20;unsigned*_T21;struct _fat_ptr _T22;unsigned char*_T23;unsigned*_T24;struct _fat_ptr*_T25;struct _fat_ptr _T26;unsigned char*_T27;unsigned*_T28;struct _fat_ptr*_T29;struct _fat_ptr _T2A;unsigned char*_T2B;unsigned*_T2C;unsigned _T2D;struct _fat_ptr _T2E;int _T2F;size_t _T30;size_t _T31;ptrdiff_t _T32;struct _fat_ptr _T33;int _T34;size_t _T35;size_t _T36;ptrdiff_t _T37;struct _fat_ptr*_T38;struct _fat_ptr _T39;int _T3A;size_t _T3B;size_t _T3C;ptrdiff_t _T3D;
# 30
register int rowsize;
register unsigned mask;
struct _fat_ptr rowj;
struct _fat_ptr rp;
struct _fat_ptr rend;
struct _fat_ptr ccol;
# 37
struct _fat_ptr relend;
struct _fat_ptr cword;
struct _fat_ptr rowi;_T0= n + 32;_T1= _T0 - 1;_T2= _T1 / 32;_T3= (int)sizeof(unsigned);
# 41
rowsize= _T2 * _T3;_T4= R;_T5= n * rowsize;_T6= (size_t)_T5;_T7= _T6 / sizeof(unsigned);_T8= (ptrdiff_t)_T7;
# 46
relend= _fat_ptr_plus(_T4,sizeof(unsigned),_T8);
# 48
cword= R;
mask= 1U;
rowi= R;
_TL0: _T9= rowi;_TA= _T9.curr;_TB= (unsigned*)_TA;_TC= relend;_TD= _TC.curr;_TE= (unsigned*)_TD;if(_TB < _TE)goto _TL1;else{goto _TL2;}
# 53
_TL1: ccol= cword;
rowj= R;
# 56
_TL3: _TF= rowj;_T10= _TF.curr;_T11= (unsigned*)_T10;_T12= relend;_T13= _T12.curr;_T14= (unsigned*)_T13;if(_T11 < _T14)goto _TL4;else{goto _TL5;}
# 58
_TL4: _T15= ccol;_T16= _check_fat_subscript(_T15,sizeof(unsigned),0U);_T17= (unsigned*)_T16;_T18= *_T17;_T19= mask;if(!(_T18 & _T19))goto _TL6;
# 60
rp= rowi;_T1A= rowj;_T1B= rowsize;_T1C= (int)sizeof(unsigned);_T1D= _T1B / _T1C;_T1E= (ptrdiff_t)_T1D;
# 64
rend= _fat_ptr_plus(_T1A,sizeof(unsigned),_T1E);
# 66
_TL8: _T1F= rowj;_T20= _T1F.curr;_T21= (unsigned*)_T20;_T22= rend;_T23= _T22.curr;_T24= (unsigned*)_T23;if(_T21 < _T24)goto _TL9;else{goto _TLA;}
_TL9: _T25= & rowj;_T26= _fat_ptr_inplace_plus_post(_T25,sizeof(unsigned),1);_T27= _check_fat_subscript(_T26,sizeof(unsigned),0U);_T28= (unsigned*)_T27;_T29= & rp;_T2A= _fat_ptr_inplace_plus_post(_T29,sizeof(unsigned),1);_T2B= _check_fat_subscript(_T2A,sizeof(unsigned),0U);_T2C= (unsigned*)_T2B;_T2D= *_T2C;*_T28= *_T28 | _T2D;goto _TL8;_TLA: goto _TL7;
# 74
_TL6: _T2E= rowj;_T2F= rowsize;_T30= (size_t)_T2F;_T31= _T30 / sizeof(unsigned);_T32= (ptrdiff_t)_T31;rowj= _fat_ptr_plus(_T2E,sizeof(unsigned),_T32);_TL7: _T33= ccol;_T34= rowsize;_T35= (size_t)_T34;_T36= _T35 / sizeof(unsigned);_T37= (ptrdiff_t)_T36;
# 80
ccol= _fat_ptr_plus(_T33,sizeof(unsigned),_T37);goto _TL3;_TL5:
# 83
 mask= mask << 1U;
if(mask!=0U)goto _TLB;
# 86
mask= 1U;_T38= & cword;
_fat_ptr_inplace_plus(_T38,sizeof(unsigned),1);goto _TLC;_TLB: _TLC: _T39= rowi;_T3A= rowsize;_T3B= (size_t)_T3A;_T3C= _T3B / sizeof(unsigned);_T3D= (ptrdiff_t)_T3C;
# 92
rowi= _fat_ptr_plus(_T39,sizeof(unsigned),_T3D);goto _TL0;_TL2:;}
# 101
void Cyc_RTC(struct _fat_ptr R,int n){int _T0;int _T1;int _T2;int _T3;struct _fat_ptr _T4;int _T5;size_t _T6;size_t _T7;ptrdiff_t _T8;struct _fat_ptr _T9;unsigned char*_TA;unsigned*_TB;struct _fat_ptr _TC;unsigned char*_TD;unsigned*_TE;struct _fat_ptr _TF;unsigned char*_T10;unsigned*_T11;unsigned _T12;struct _fat_ptr*_T13;struct _fat_ptr _T14;int _T15;size_t _T16;size_t _T17;ptrdiff_t _T18;
# 103
register int rowsize;
register unsigned mask;
struct _fat_ptr rp;
struct _fat_ptr relend;
# 108
Cyc_TC(R,n);_T0= n + 32;_T1= _T0 - 1;_T2= _T1 / 32;_T3= (int)sizeof(unsigned);
# 110
rowsize= _T2 * _T3;_T4= R;_T5= n * rowsize;_T6= (size_t)_T5;_T7= _T6 / sizeof(unsigned);_T8= (ptrdiff_t)_T7;
# 114
relend= _fat_ptr_plus(_T4,sizeof(unsigned),_T8);
# 116
mask= 1U;
rp= R;
_TLD: _T9= rp;_TA= _T9.curr;_TB= (unsigned*)_TA;_TC= relend;_TD= _TC.curr;_TE= (unsigned*)_TD;if(_TB < _TE)goto _TLE;else{goto _TLF;}
# 120
_TLE: _TF= rp;_T10= _check_fat_subscript(_TF,sizeof(unsigned),0U);_T11= (unsigned*)_T10;_T12= mask;*_T11= *_T11 | _T12;
# 122
mask= mask << 1U;
if(mask!=0U)goto _TL10;
# 125
mask= 1U;_T13= & rp;
_fat_ptr_inplace_plus(_T13,sizeof(unsigned),1);goto _TL11;_TL10: _TL11: _T14= rp;_T15= rowsize;_T16= (size_t)_T15;_T17= _T16 / sizeof(unsigned);_T18= (ptrdiff_t)_T17;
# 131
rp= _fat_ptr_plus(_T14,sizeof(unsigned),_T18);goto _TLD;_TLF:;}
