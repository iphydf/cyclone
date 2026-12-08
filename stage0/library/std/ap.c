#include <cyc_include.h>

# 297 "cyclone/library/std/cycboot.h"
 extern int isspace(int);
# 335
extern const long Cyc_long_max;extern const long Cyc_long_min;struct Cyc_AP_T;
# 7 "cyclone/library/std/ap.h"
extern struct Cyc_AP_T*Cyc_AP_zero;
extern struct Cyc_AP_T*Cyc_AP_one;
# 10
struct Cyc_AP_T*Cyc_AP_fromint(long);
# 18
struct Cyc_AP_T*Cyc_AP_mul(struct Cyc_AP_T*,struct Cyc_AP_T*);
# 20
struct Cyc_AP_T*Cyc_AP_mod(struct Cyc_AP_T*,struct Cyc_AP_T*);
# 22
struct Cyc_AP_T*Cyc_AP_addi(struct Cyc_AP_T*,long);
# 28
struct Cyc_AP_T*Cyc_AP_rshift(struct Cyc_AP_T*,int);
# 29 "cyclone/library/std/assert.h"
extern void*Cyc___assert_fail(struct _fat_ptr,struct _fat_ptr,unsigned);
# 84 "cyclone/library/std/string.h"
extern struct _fat_ptr Cyc__memcpy(struct _fat_ptr,struct _fat_ptr,size_t,size_t);
# 8 "cyclone/library/std/xp.h"
extern int Cyc_XP_add(int,struct _fat_ptr,struct _fat_ptr,struct _fat_ptr,int);
extern int Cyc_XP_sub(int,struct _fat_ptr,struct _fat_ptr,struct _fat_ptr,int);
extern int Cyc_XP_mul(struct _fat_ptr,int,struct _fat_ptr,int,struct _fat_ptr);
extern int Cyc_XP_div(int,struct _fat_ptr,struct _fat_ptr,int,struct _fat_ptr,struct _fat_ptr,struct _fat_ptr);
extern int Cyc_XP_sum(int,struct _fat_ptr,struct _fat_ptr,int);
extern int Cyc_XP_diff(int,struct _fat_ptr,struct _fat_ptr,int);
# 17
extern int Cyc_XP_cmp(int,struct _fat_ptr,struct _fat_ptr);
extern void Cyc_XP_lshift(int,struct _fat_ptr,int,struct _fat_ptr,int,int);
extern void Cyc_XP_rshift(int,struct _fat_ptr,int,struct _fat_ptr,int,int);
extern void Cyc_XP_and(int,struct _fat_ptr,struct _fat_ptr,struct _fat_ptr);
extern void Cyc_XP_or(int,struct _fat_ptr,struct _fat_ptr,struct _fat_ptr);
extern void Cyc_XP_xor(int,struct _fat_ptr,struct _fat_ptr,struct _fat_ptr);
extern int Cyc_XP_length(int,struct _fat_ptr);
extern unsigned long Cyc_XP_fromint(int,struct _fat_ptr,unsigned long);
extern unsigned long Cyc_XP_toint(int,struct _fat_ptr);
extern int Cyc_XP_fromstr(int,struct _fat_ptr,const char*,int);
extern struct _fat_ptr Cyc_XP_tostr(struct _fat_ptr,int,int,int,struct _fat_ptr);struct Cyc_AP_T{int sign;int ndigits;int size;struct _fat_ptr digits;};
# 17 "cyclone/library/std/ap.cyc"
struct Cyc_AP_T*Cyc_AP_zero;
struct Cyc_AP_T*Cyc_AP_one;
_Bool Cyc_init=(_Bool)0;
# 21
static struct Cyc_AP_T*Cyc_normalize(struct Cyc_AP_T*,int);
# 23
static void Cyc_AP_init (void){
Cyc_init= (_Bool)1;
Cyc_AP_zero= Cyc_AP_fromint(0L);
Cyc_AP_one= Cyc_AP_fromint(1L);}
# 28
static struct Cyc_AP_T*Cyc_mk(int size){_Bool _T0;void*_T1;struct Cyc_AP_T*_T2;struct _fat_ptr _T3;void*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_AP_T*_T7;struct Cyc_AP_T*_T8;struct Cyc_AP_T*_T9;struct Cyc_AP_T*_TA;
struct Cyc_AP_T*z;_T0= Cyc_init;
if(_T0)goto _TL0;else{goto _TL2;}
_TL2: Cyc_AP_init();goto _TL1;_TL0: _TL1: _T1= _cycalloc(sizeof(struct Cyc_AP_T));
z= (struct Cyc_AP_T*)_T1;_T2= z;{size_t _TB=size;_T4= _cyccalloc_atomic(sizeof(unsigned char),_TB);_T3= _tag_fat(_T4,sizeof(unsigned char),_TB);}
_T2->digits= _T3;
if(size <= 0)goto _TL3;goto _TL4;_TL3: _T5= _tag_fat("size > 0",sizeof(char),9U);_T6= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T5,_T6,34U);_TL4: _T7= z;
_T7->sign= 1;_T8= z;
_T8->size= size;_T9= z;
_T9->ndigits= 1;_TA= z;
return _TA;}
# 40
static struct Cyc_AP_T*Cyc_set(struct Cyc_AP_T*z,long n){struct Cyc_AP_T*_T0;int _T1;struct Cyc_AP_T*_T2;struct _fat_ptr _T3;long _T4;unsigned long _T5;unsigned long _T6;struct Cyc_AP_T*_T7;int _T8;struct Cyc_AP_T*_T9;struct _fat_ptr _TA;long _TB;unsigned long _TC;struct Cyc_AP_T*_TD;int _TE;struct Cyc_AP_T*_TF;struct _fat_ptr _T10;long _T11;unsigned long _T12;struct Cyc_AP_T*_T13;int _T14;struct Cyc_AP_T*_T15;struct Cyc_AP_T*_T16;int _T17;struct Cyc_AP_T*_T18;
if(n!=Cyc_long_min)goto _TL5;_T0= 
_check_null(z);_T1= _T0->size;_T2= z;_T3= _T2->digits;_T4= Cyc_long_max;_T5= (unsigned long)_T4;_T6= _T5 + 1UL;Cyc_XP_fromint(_T1,_T3,_T6);goto _TL6;
_TL5: if(n >= 0L)goto _TL7;_T7= 
_check_null(z);_T8= _T7->size;_T9= z;_TA= _T9->digits;_TB= - n;_TC= (unsigned long)_TB;Cyc_XP_fromint(_T8,_TA,_TC);goto _TL8;
# 46
_TL7: _TD= _check_null(z);_TE= _TD->size;_TF= z;_T10= _TF->digits;_T11= n;_T12= (unsigned long)_T11;Cyc_XP_fromint(_TE,_T10,_T12);_TL8: _TL6: _T13= z;
if(n >= 0L)goto _TL9;_T14= - 1;goto _TLA;_TL9: _T14= 1;_TLA: _T13->sign= _T14;_T15= z;_T16= z;_T17= _T16->size;_T18= 
Cyc_normalize(_T15,_T17);return _T18;}
# 50
static struct Cyc_AP_T*Cyc_normalize(struct Cyc_AP_T*z,int n){struct Cyc_AP_T*_T0;int _T1;struct Cyc_AP_T*_T2;struct _fat_ptr _T3;struct Cyc_AP_T*_T4;_T0= z;_T1= n;_T2= 
_check_null(z);_T3= _T2->digits;({__typeof__(Cyc_XP_length(_T1,_T3))_T5=Cyc_XP_length(_T1,_T3);_T0->ndigits= _T5;});_T4= z;
return _T4;}
# 54
static struct Cyc_AP_T*Cyc_add(struct Cyc_AP_T*z,struct Cyc_AP_T*x,struct Cyc_AP_T*y){struct Cyc_AP_T*_T0;struct Cyc_AP_T*_T1;int _T2;int _T3;struct Cyc_AP_T*_T4;struct Cyc_AP_T*_T5;int _T6;int _T7;int _T8;struct Cyc_AP_T*_T9;struct _fat_ptr _TA;struct Cyc_AP_T*_TB;struct _fat_ptr _TC;struct Cyc_AP_T*_TD;struct _fat_ptr _TE;struct Cyc_AP_T*_TF;struct _fat_ptr _T10;struct Cyc_AP_T*_T11;int _T12;int _T13;size_t _T14;unsigned char*_T15;unsigned char*_T16;struct Cyc_AP_T*_T17;int _T18;int _T19;int _T1A;struct Cyc_AP_T*_T1B;struct _fat_ptr _T1C;int _T1D;size_t _T1E;ptrdiff_t _T1F;struct _fat_ptr _T20;struct Cyc_AP_T*_T21;struct _fat_ptr _T22;int _T23;size_t _T24;ptrdiff_t _T25;struct _fat_ptr _T26;int _T27;int _T28;struct Cyc_AP_T*_T29;struct _fat_ptr _T2A;int _T2B;size_t _T2C;unsigned char*_T2D;unsigned char*_T2E;int _T2F;struct Cyc_AP_T*_T30;struct _fat_ptr _T31;struct Cyc_AP_T*_T32;struct _fat_ptr _T33;struct Cyc_AP_T*_T34;struct _fat_ptr _T35;int _T36;struct Cyc_AP_T*_T37;struct Cyc_AP_T*_T38;int _T39;struct Cyc_AP_T*_T3A;_T0= 
_check_null(y);{int n=_T0->ndigits;_T1= 
_check_null(x);_T2= _T1->ndigits;_T3= n;if(_T2 >= _T3)goto _TLB;_T4= 
Cyc_add(z,y,x);return _T4;
_TLB: _T5= x;_T6= _T5->ndigits;_T7= n;if(_T6 <= _T7)goto _TLD;_T8= n;_T9= 
_check_null(z);_TA= _T9->digits;_TB= x;_TC= _TB->digits;_TD= y;_TE= _TD->digits;{int carry=Cyc_XP_add(_T8,_TA,_TC,_TE,0);_TF= z;_T10= _TF->digits;_T11= z;_T12= _T11->size;_T13= _T12 - 1;_T14= (size_t)_T13;_T15= _check_fat_subscript(_T10,sizeof(unsigned char),_T14);_T16= (unsigned char*)_T15;_T17= x;_T18= _T17->ndigits;_T19= n;_T1A= _T18 - _T19;_T1B= z;_T1C= _T1B->digits;_T1D= n;_T1E= (size_t)_T1D;_T1F= (ptrdiff_t)_T1E;_T20= 
_fat_ptr_plus(_T1C,sizeof(unsigned char),_T1F);_T21= x;_T22= _T21->digits;_T23= n;_T24= (size_t)_T23;_T25= (ptrdiff_t)_T24;_T26= _fat_ptr_plus(_T22,sizeof(unsigned char),_T25);_T27= carry;_T28= Cyc_XP_sum(_T1A,_T20,_T26,_T27);*_T16= (unsigned char)_T28;}goto _TLE;
# 62
_TLD: _T29= z;_T2A= _T29->digits;_T2B= n;_T2C= (size_t)_T2B;_T2D= _check_fat_subscript(_T2A,sizeof(unsigned char),_T2C);_T2E= (unsigned char*)_T2D;_T2F= n;_T30= _check_null(z);_T31= _T30->digits;_T32= x;_T33= _T32->digits;_T34= y;_T35= _T34->digits;_T36= Cyc_XP_add(_T2F,_T31,_T33,_T35,0);*_T2E= (unsigned char)_T36;_TLE: _T37= z;_T38= z;_T39= _T38->size;_T3A= 
Cyc_normalize(_T37,_T39);return _T3A;}}
# 65
static struct Cyc_AP_T*Cyc_sub(struct Cyc_AP_T*z,struct Cyc_AP_T*x,struct Cyc_AP_T*y){struct Cyc_AP_T*_T0;int _T1;struct Cyc_AP_T*_T2;struct _fat_ptr _T3;struct Cyc_AP_T*_T4;struct _fat_ptr _T5;struct Cyc_AP_T*_T6;struct _fat_ptr _T7;struct Cyc_AP_T*_T8;int _T9;int _TA;struct Cyc_AP_T*_TB;int _TC;int _TD;int _TE;struct Cyc_AP_T*_TF;struct _fat_ptr _T10;int _T11;size_t _T12;ptrdiff_t _T13;struct _fat_ptr _T14;struct Cyc_AP_T*_T15;struct _fat_ptr _T16;int _T17;size_t _T18;ptrdiff_t _T19;struct _fat_ptr _T1A;int _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_AP_T*_T1E;struct Cyc_AP_T*_T1F;int _T20;struct Cyc_AP_T*_T21;
int borrow;_T0= _check_null(y);{int n=_T0->ndigits;_T1= n;_T2= 
_check_null(z);_T3= _T2->digits;_T4= _check_null(x);_T5= _T4->digits;_T6= y;_T7= _T6->digits;borrow= Cyc_XP_sub(_T1,_T3,_T5,_T7,0);_T8= x;_T9= _T8->ndigits;_TA= n;
if(_T9 <= _TA)goto _TLF;_TB= x;_TC= _TB->ndigits;_TD= n;_TE= _TC - _TD;_TF= z;_T10= _TF->digits;_T11= n;_T12= (size_t)_T11;_T13= (ptrdiff_t)_T12;_T14= 
_fat_ptr_plus(_T10,sizeof(unsigned char),_T13);_T15= x;_T16= _T15->digits;_T17= n;_T18= (size_t)_T17;_T19= (ptrdiff_t)_T18;_T1A= _fat_ptr_plus(_T16,sizeof(unsigned char),_T19);_T1B= borrow;borrow= Cyc_XP_diff(_TE,_T14,_T1A,_T1B);goto _TL10;_TLF: _TL10:
 if(borrow!=0)goto _TL11;goto _TL12;_TL11: _T1C= _tag_fat("borrow == 0",sizeof(char),12U);_T1D= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T1C,_T1D,70U);_TL12: _T1E= z;_T1F= z;_T20= _T1F->size;_T21= 
Cyc_normalize(_T1E,_T20);return _T21;}}
# 73
static struct Cyc_AP_T*Cyc_mulmod(struct Cyc_AP_T*x,struct Cyc_AP_T*y,struct Cyc_AP_T*p){struct Cyc_AP_T*_T0;
struct Cyc_AP_T*z;struct Cyc_AP_T*xy=Cyc_AP_mul(x,y);
z= Cyc_AP_mod(xy,p);_T0= z;
return _T0;}
# 78
static int Cyc_cmp(struct Cyc_AP_T*x,struct Cyc_AP_T*y){struct Cyc_AP_T*_T0;int _T1;struct Cyc_AP_T*_T2;int _T3;struct Cyc_AP_T*_T4;int _T5;struct Cyc_AP_T*_T6;int _T7;int _T8;struct Cyc_AP_T*_T9;int _TA;struct Cyc_AP_T*_TB;struct _fat_ptr _TC;struct Cyc_AP_T*_TD;struct _fat_ptr _TE;int _TF;_T0= 
_check_null(x);_T1= _T0->ndigits;_T2= _check_null(y);_T3= _T2->ndigits;if(_T1==_T3)goto _TL13;_T4= x;_T5= _T4->ndigits;_T6= y;_T7= _T6->ndigits;_T8= _T5 - _T7;
return _T8;
# 82
_TL13: _T9= x;_TA= _T9->ndigits;_TB= x;_TC= _TB->digits;_TD= y;_TE= _TD->digits;_TF= Cyc_XP_cmp(_TA,_TC,_TE);return _TF;}
# 84
struct Cyc_AP_T*Cyc_AP_new(long n){int _T0;struct Cyc_AP_T*_T1;long _T2;struct Cyc_AP_T*_T3;_T0= (int)sizeof(long);_T1= Cyc_mk(_T0);_T2= n;_T3= Cyc_set(_T1,_T2);return _T3;}
struct Cyc_AP_T*Cyc_AP_neg(struct Cyc_AP_T*x){struct Cyc_AP_T*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_AP_T*_T4;int _T5;struct Cyc_AP_T*_T6;struct _fat_ptr _T7;struct Cyc_AP_T*_T8;struct _fat_ptr _T9;struct Cyc_AP_T*_TA;int _TB;size_t _TC;size_t _TD;size_t _TE;int _TF;struct Cyc_AP_T*_T10;int _T11;size_t _T12;size_t _T13;size_t _T14;size_t _T15;size_t _T16;size_t _T17;size_t _T18;struct Cyc_AP_T*_T19;struct Cyc_AP_T*_T1A;struct Cyc_AP_T*_T1B;int _T1C;struct Cyc_AP_T*_T1D;int _T1E;struct Cyc_AP_T*_T1F;struct _fat_ptr _T20;unsigned char*_T21;unsigned char*_T22;unsigned char _T23;int _T24;struct Cyc_AP_T*_T25;int _T26;struct Cyc_AP_T*_T27;
struct Cyc_AP_T*z;_T0= x;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL15;goto _TL16;_TL15: _T2= _tag_fat("x",sizeof(char),2U);_T3= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T2,_T3,87U);_TL16: _T4= x;_T5= _T4->ndigits;
z= Cyc_mk(_T5);_T6= z;_T7= _T6->digits;_T8= x;_T9= _T8->digits;_TA= x;_TB= _TA->ndigits;_TC= (size_t)_TB;_TD= sizeof(*((unsigned char*)x->digits.curr));_TE= _TC / _TD;_T10= x;_T11= _T10->ndigits;_T12= (size_t)_T11;_T13= sizeof(*((unsigned char*)x->digits.curr));_T14= _T12 % _T13;_T15= (size_t)0;
if(_T14!=_T15)goto _TL17;_TF= 0;goto _TL18;_TL17: _TF= 1;_TL18: _T16= (size_t)_TF;_T17= _TE + _T16;_T18= sizeof(*((unsigned char*)x->digits.curr));Cyc__memcpy(_T7,_T9,_T17,_T18);_T19= z;_T1A= x;
_T19->ndigits= _T1A->ndigits;_T1B= z;_T1D= z;_T1E= _T1D->ndigits;
if(_T1E!=1)goto _TL19;_T1F= z;_T20= _T1F->digits;_T21= _check_fat_subscript(_T20,sizeof(unsigned char),0U);_T22= (unsigned char*)_T21;_T23= *_T22;_T24= (int)_T23;if(_T24!=0)goto _TL19;_T1C= 1;goto _TL1A;_TL19: _T25= x;_T26= _T25->sign;_T1C= - _T26;_TL1A: _T1B->sign= _T1C;_T27= z;
return _T27;}
# 94
struct Cyc_AP_T*Cyc_AP_abs(struct Cyc_AP_T*x){struct Cyc_AP_T*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_AP_T*_T4;int _T5;struct Cyc_AP_T*_T6;struct _fat_ptr _T7;struct Cyc_AP_T*_T8;struct _fat_ptr _T9;struct Cyc_AP_T*_TA;int _TB;size_t _TC;size_t _TD;size_t _TE;int _TF;struct Cyc_AP_T*_T10;int _T11;size_t _T12;size_t _T13;size_t _T14;size_t _T15;size_t _T16;size_t _T17;size_t _T18;struct Cyc_AP_T*_T19;struct Cyc_AP_T*_T1A;struct Cyc_AP_T*_T1B;struct Cyc_AP_T*_T1C;
struct Cyc_AP_T*z;_T0= x;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL1B;goto _TL1C;_TL1B: _T2= _tag_fat("x",sizeof(char),2U);_T3= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T2,_T3,96U);_TL1C: _T4= x;_T5= _T4->ndigits;
z= Cyc_mk(_T5);_T6= z;_T7= _T6->digits;_T8= x;_T9= _T8->digits;_TA= x;_TB= _TA->ndigits;_TC= (size_t)_TB;_TD= sizeof(*((unsigned char*)x->digits.curr));_TE= _TC / _TD;_T10= x;_T11= _T10->ndigits;_T12= (size_t)_T11;_T13= sizeof(*((unsigned char*)x->digits.curr));_T14= _T12 % _T13;_T15= (size_t)0;
if(_T14!=_T15)goto _TL1D;_TF= 0;goto _TL1E;_TL1D: _TF= 1;_TL1E: _T16= (size_t)_TF;_T17= _TE + _T16;_T18= sizeof(*((unsigned char*)x->digits.curr));Cyc__memcpy(_T7,_T9,_T17,_T18);_T19= z;_T1A= x;
_T19->ndigits= _T1A->ndigits;_T1B= z;
_T1B->sign= 1;_T1C= z;
return _T1C;}
# 103
struct Cyc_AP_T*Cyc_AP_mul(struct Cyc_AP_T*x,struct Cyc_AP_T*y){struct Cyc_AP_T*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_AP_T*_T4;uintptr_t _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_AP_T*_T8;int _T9;struct Cyc_AP_T*_TA;int _TB;int _TC;struct Cyc_AP_T*_TD;struct _fat_ptr _TE;struct Cyc_AP_T*_TF;int _T10;struct Cyc_AP_T*_T11;struct _fat_ptr _T12;struct Cyc_AP_T*_T13;int _T14;struct Cyc_AP_T*_T15;struct _fat_ptr _T16;struct Cyc_AP_T*_T17;struct Cyc_AP_T*_T18;int _T19;struct Cyc_AP_T*_T1A;int _T1B;struct Cyc_AP_T*_T1C;int _T1D;struct Cyc_AP_T*_T1E;struct _fat_ptr _T1F;unsigned char*_T20;unsigned char*_T21;unsigned char _T22;int _T23;struct Cyc_AP_T*_T24;int _T25;struct Cyc_AP_T*_T26;int _T27;int _T28;struct Cyc_AP_T*_T29;
struct Cyc_AP_T*z;_T0= x;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL1F;goto _TL20;_TL1F: _T2= _tag_fat("x",sizeof(char),2U);_T3= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T2,_T3,105U);_TL20: _T4= y;_T5= (uintptr_t)_T4;
if(!_T5)goto _TL21;goto _TL22;_TL21: _T6= _tag_fat("y",sizeof(char),2U);_T7= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T6,_T7,106U);_TL22: _T8= x;_T9= _T8->ndigits;_TA= y;_TB= _TA->ndigits;_TC= _T9 + _TB;
z= Cyc_mk(_TC);_TD= z;_TE= _TD->digits;_TF= x;_T10= _TF->ndigits;_T11= x;_T12= _T11->digits;_T13= y;_T14= _T13->ndigits;_T15= y;_T16= _T15->digits;
Cyc_XP_mul(_TE,_T10,_T12,_T14,_T16);_T17= z;_T18= z;_T19= _T18->size;
Cyc_normalize(_T17,_T19);_T1A= z;_T1C= z;_T1D= _T1C->ndigits;
if(_T1D==1)goto _TL27;else{goto _TL26;}_TL27: _T1E= z;_T1F= _T1E->digits;_T20= _check_fat_subscript(_T1F,sizeof(unsigned char),0U);_T21= (unsigned char*)_T20;_T22= *_T21;_T23= (int)_T22;if(_T23==0)goto _TL25;else{goto _TL26;}_TL26: _T24= x;_T25= _T24->sign;_T26= y;_T27= _T26->sign;_T28= _T25 ^ _T27;if(_T28==0)goto _TL25;else{goto _TL23;}_TL25: _T1B= 1;goto _TL24;_TL23: _T1B= - 1;_TL24: _T1A->sign= _T1B;_T29= z;
return _T29;}
# 113
struct Cyc_AP_T*Cyc_AP_add(struct Cyc_AP_T*x,struct Cyc_AP_T*y){struct Cyc_AP_T*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_AP_T*_T4;uintptr_t _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_AP_T*_T8;int _T9;struct Cyc_AP_T*_TA;int _TB;int _TC;int _TD;struct Cyc_AP_T*_TE;int _TF;struct Cyc_AP_T*_T10;int _T11;struct Cyc_AP_T*_T12;struct Cyc_AP_T*_T13;int _T14;struct Cyc_AP_T*_T15;struct Cyc_AP_T*_T16;struct Cyc_AP_T*_T17;struct Cyc_AP_T*_T18;int _T19;struct Cyc_AP_T*_T1A;int _T1B;struct Cyc_AP_T*_T1C;struct _fat_ptr _T1D;unsigned char*_T1E;unsigned char*_T1F;unsigned char _T20;int _T21;struct Cyc_AP_T*_T22;int _T23;struct Cyc_AP_T*_T24;int _T25;struct Cyc_AP_T*_T26;struct Cyc_AP_T*_T27;struct Cyc_AP_T*_T28;struct Cyc_AP_T*_T29;int _T2A;struct Cyc_AP_T*_T2B;int _T2C;struct Cyc_AP_T*_T2D;struct _fat_ptr _T2E;unsigned char*_T2F;unsigned char*_T30;unsigned char _T31;int _T32;struct Cyc_AP_T*_T33;struct Cyc_AP_T*_T34;int _T35;struct Cyc_AP_T*_T36;struct Cyc_AP_T*_T37;struct Cyc_AP_T*_T38;struct Cyc_AP_T*_T39;int _T3A;struct Cyc_AP_T*_T3B;int _T3C;struct Cyc_AP_T*_T3D;struct _fat_ptr _T3E;unsigned char*_T3F;unsigned char*_T40;unsigned char _T41;int _T42;struct Cyc_AP_T*_T43;int _T44;struct Cyc_AP_T*_T45;
struct Cyc_AP_T*z;_T0= x;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL28;goto _TL29;_TL28: _T2= _tag_fat("x",sizeof(char),2U);_T3= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T2,_T3,115U);_TL29: _T4= y;_T5= (uintptr_t)_T4;
if(!_T5)goto _TL2A;goto _TL2B;_TL2A: _T6= _tag_fat("y",sizeof(char),2U);_T7= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T6,_T7,116U);_TL2B: _T8= x;_T9= _T8->sign;_TA= y;_TB= _TA->sign;_TC= _T9 ^ _TB;
if(_TC!=0)goto _TL2C;_TE= x;_TF= _TE->ndigits;_T10= y;_T11= _T10->ndigits;
if(_TF <= _T11)goto _TL2E;_T12= x;_TD= _T12->ndigits;goto _TL2F;_TL2E: _T13= y;_TD= _T13->ndigits;_TL2F: _T14= _TD + 1;_T15= Cyc_mk(_T14);_T16= x;_T17= y;z= Cyc_add(_T15,_T16,_T17);_T18= z;_T1A= 
_check_null(z);_T1B= _T1A->ndigits;if(_T1B!=1)goto _TL30;_T1C= z;_T1D= _T1C->digits;_T1E= _check_fat_subscript(_T1D,sizeof(unsigned char),0U);_T1F= (unsigned char*)_T1E;_T20= *_T1F;_T21= (int)_T20;if(_T21!=0)goto _TL30;_T19= 1;goto _TL31;_TL30: _T22= x;_T19= _T22->sign;_TL31: _T18->sign= _T19;goto _TL2D;
_TL2C: _T23= Cyc_cmp(x,y);if(_T23 <= 0)goto _TL32;_T24= x;_T25= _T24->ndigits;_T26= 
Cyc_mk(_T25);_T27= x;_T28= y;z= Cyc_sub(_T26,_T27,_T28);_T29= z;_T2B= z;_T2C= _T2B->ndigits;
if(_T2C!=1)goto _TL34;_T2D= z;_T2E= _T2D->digits;_T2F= _check_fat_subscript(_T2E,sizeof(unsigned char),0U);_T30= (unsigned char*)_T2F;_T31= *_T30;_T32= (int)_T31;if(_T32!=0)goto _TL34;_T2A= 1;goto _TL35;_TL34: _T33= x;_T2A= _T33->sign;_TL35: _T29->sign= _T2A;goto _TL33;
# 124
_TL32: _T34= y;_T35= _T34->ndigits;_T36= Cyc_mk(_T35);_T37= y;_T38= x;z= Cyc_sub(_T36,_T37,_T38);_T39= z;_T3B= z;_T3C= _T3B->ndigits;
if(_T3C!=1)goto _TL36;_T3D= z;_T3E= _T3D->digits;_T3F= _check_fat_subscript(_T3E,sizeof(unsigned char),0U);_T40= (unsigned char*)_T3F;_T41= *_T40;_T42= (int)_T41;if(_T42!=0)goto _TL36;_T3A= 1;goto _TL37;_TL36: _T43= x;_T44= _T43->sign;_T3A= - _T44;_TL37: _T39->sign= _T3A;_TL33: _TL2D: _T45= z;
# 127
return _T45;}
# 129
struct Cyc_AP_T*Cyc_AP_sub(struct Cyc_AP_T*x,struct Cyc_AP_T*y){struct Cyc_AP_T*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_AP_T*_T4;uintptr_t _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_AP_T*_T8;int _T9;struct Cyc_AP_T*_TA;int _TB;int _TC;int _TD;struct Cyc_AP_T*_TE;int _TF;struct Cyc_AP_T*_T10;int _T11;struct Cyc_AP_T*_T12;struct Cyc_AP_T*_T13;int _T14;struct Cyc_AP_T*_T15;struct Cyc_AP_T*_T16;struct Cyc_AP_T*_T17;struct Cyc_AP_T*_T18;int _T19;struct Cyc_AP_T*_T1A;int _T1B;struct Cyc_AP_T*_T1C;struct _fat_ptr _T1D;unsigned char*_T1E;unsigned char*_T1F;unsigned char _T20;int _T21;struct Cyc_AP_T*_T22;int _T23;struct Cyc_AP_T*_T24;int _T25;struct Cyc_AP_T*_T26;struct Cyc_AP_T*_T27;struct Cyc_AP_T*_T28;struct Cyc_AP_T*_T29;int _T2A;struct Cyc_AP_T*_T2B;int _T2C;struct Cyc_AP_T*_T2D;struct _fat_ptr _T2E;unsigned char*_T2F;unsigned char*_T30;unsigned char _T31;int _T32;struct Cyc_AP_T*_T33;struct Cyc_AP_T*_T34;int _T35;struct Cyc_AP_T*_T36;struct Cyc_AP_T*_T37;struct Cyc_AP_T*_T38;struct Cyc_AP_T*_T39;int _T3A;struct Cyc_AP_T*_T3B;int _T3C;struct Cyc_AP_T*_T3D;struct _fat_ptr _T3E;unsigned char*_T3F;unsigned char*_T40;unsigned char _T41;int _T42;struct Cyc_AP_T*_T43;int _T44;struct Cyc_AP_T*_T45;
struct Cyc_AP_T*z;_T0= x;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL38;goto _TL39;_TL38: _T2= _tag_fat("x",sizeof(char),2U);_T3= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T2,_T3,131U);_TL39: _T4= y;_T5= (uintptr_t)_T4;
if(!_T5)goto _TL3A;goto _TL3B;_TL3A: _T6= _tag_fat("y",sizeof(char),2U);_T7= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T6,_T7,132U);_TL3B: _T8= x;_T9= _T8->sign;_TA= y;_TB= _TA->sign;_TC= _T9 ^ _TB;
if(_TC==0)goto _TL3C;else{goto _TL3E;}
_TL3E: _TE= x;_TF= _TE->ndigits;_T10= y;_T11= _T10->ndigits;if(_TF <= _T11)goto _TL3F;_T12= x;_TD= _T12->ndigits;goto _TL40;_TL3F: _T13= y;_TD= _T13->ndigits;_TL40: _T14= _TD + 1;_T15= Cyc_mk(_T14);_T16= x;_T17= y;z= Cyc_add(_T15,_T16,_T17);_T18= z;_T1A= 
_check_null(z);_T1B= _T1A->ndigits;if(_T1B!=1)goto _TL41;_T1C= z;_T1D= _T1C->digits;_T1E= _check_fat_subscript(_T1D,sizeof(unsigned char),0U);_T1F= (unsigned char*)_T1E;_T20= *_T1F;_T21= (int)_T20;if(_T21!=0)goto _TL41;_T19= 1;goto _TL42;_TL41: _T22= x;_T19= _T22->sign;_TL42: _T18->sign= _T19;goto _TL3D;
_TL3C: _T23= Cyc_cmp(x,y);if(_T23 <= 0)goto _TL43;_T24= x;_T25= _T24->ndigits;_T26= 
Cyc_mk(_T25);_T27= x;_T28= y;z= Cyc_sub(_T26,_T27,_T28);_T29= z;_T2B= z;_T2C= _T2B->ndigits;
if(_T2C!=1)goto _TL45;_T2D= z;_T2E= _T2D->digits;_T2F= _check_fat_subscript(_T2E,sizeof(unsigned char),0U);_T30= (unsigned char*)_T2F;_T31= *_T30;_T32= (int)_T31;if(_T32!=0)goto _TL45;_T2A= 1;goto _TL46;_TL45: _T33= x;_T2A= _T33->sign;_TL46: _T29->sign= _T2A;goto _TL44;
# 140
_TL43: _T34= y;_T35= _T34->ndigits;_T36= Cyc_mk(_T35);_T37= y;_T38= x;z= Cyc_sub(_T36,_T37,_T38);_T39= z;_T3B= z;_T3C= _T3B->ndigits;
if(_T3C!=1)goto _TL47;_T3D= z;_T3E= _T3D->digits;_T3F= _check_fat_subscript(_T3E,sizeof(unsigned char),0U);_T40= (unsigned char*)_T3F;_T41= *_T40;_T42= (int)_T41;if(_T42!=0)goto _TL47;_T3A= 1;goto _TL48;_TL47: _T43= x;_T44= _T43->sign;_T3A= - _T44;_TL48: _T39->sign= _T3A;_TL44: _TL3D: _T45= z;
# 143
return _T45;}
# 145
struct Cyc_AP_T*Cyc_AP_div(struct Cyc_AP_T*x,struct Cyc_AP_T*y){struct Cyc_AP_T*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_AP_T*_T4;uintptr_t _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_AP_T*_T8;int _T9;struct Cyc_AP_T*_TA;struct _fat_ptr _TB;unsigned char*_TC;unsigned char*_TD;unsigned char _TE;int _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc_AP_T*_T12;int _T13;struct Cyc_AP_T*_T14;int _T15;struct _fat_ptr _T16;struct Cyc_AP_T*_T17;int _T18;struct Cyc_AP_T*_T19;int _T1A;int _T1B;int _T1C;size_t _T1D;void*_T1E;struct Cyc_AP_T*_T1F;int _T20;struct Cyc_AP_T*_T21;struct _fat_ptr _T22;struct Cyc_AP_T*_T23;struct _fat_ptr _T24;struct Cyc_AP_T*_T25;int _T26;struct Cyc_AP_T*_T27;struct _fat_ptr _T28;struct Cyc_AP_T*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct Cyc_AP_T*_T2C;struct Cyc_AP_T*_T2D;int _T2E;struct Cyc_AP_T*_T2F;struct Cyc_AP_T*_T30;int _T31;struct Cyc_AP_T*_T32;int _T33;struct Cyc_AP_T*_T34;int _T35;struct Cyc_AP_T*_T36;struct _fat_ptr _T37;unsigned char*_T38;unsigned char*_T39;unsigned char _T3A;int _T3B;struct Cyc_AP_T*_T3C;int _T3D;struct Cyc_AP_T*_T3E;int _T3F;int _T40;struct Cyc_AP_T*_T41;
struct Cyc_AP_T*q;struct Cyc_AP_T*r;_T0= x;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL49;goto _TL4A;_TL49: _T2= _tag_fat("x",sizeof(char),2U);_T3= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T2,_T3,147U);_TL4A: _T4= y;_T5= (uintptr_t)_T4;
if(!_T5)goto _TL4B;goto _TL4C;_TL4B: _T6= _tag_fat("y",sizeof(char),2U);_T7= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T6,_T7,148U);_TL4C: _T8= y;_T9= _T8->ndigits;
if(_T9==1)goto _TL50;else{goto _TL4F;}_TL50: _TA= y;_TB= _TA->digits;_TC= _check_fat_subscript(_TB,sizeof(unsigned char),0U);_TD= (unsigned char*)_TC;_TE= *_TD;_TF= (int)_TE;if(_TF==0)goto _TL4D;else{goto _TL4F;}_TL4F: goto _TL4E;_TL4D: _T10= _tag_fat("!((y)->ndigits == 1 && (y)->digits[0] == 0)",sizeof(char),44U);_T11= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T10,_T11,149U);_TL4E: _T12= x;_T13= _T12->ndigits;
q= Cyc_mk(_T13);_T14= y;_T15= _T14->ndigits;
r= Cyc_mk(_T15);_T17= x;_T18= _T17->ndigits;_T19= y;_T1A= _T19->ndigits;_T1B= _T18 + _T1A;_T1C= _T1B + 2;_T1D= (size_t)_T1C;{size_t _T42=_T1D * sizeof(unsigned char);_T1E= _cycalloc_atomic(_T42);_T16= _tag_fat(_T1E,1U,_T42);}{
# 153
struct _fat_ptr tmp=_T16;_T1F= x;_T20= _T1F->ndigits;_T21= q;_T22= _T21->digits;_T23= x;_T24= _T23->digits;_T25= y;_T26= _T25->ndigits;_T27= y;_T28= _T27->digits;_T29= r;_T2A= _T29->digits;_T2B= tmp;
Cyc_XP_div(_T20,_T22,_T24,_T26,_T28,_T2A,_T2B);}_T2C= q;_T2D= q;_T2E= _T2D->size;
# 156
Cyc_normalize(_T2C,_T2E);_T2F= r;_T30= r;_T31= _T30->size;
Cyc_normalize(_T2F,_T31);_T32= q;_T34= q;_T35= _T34->ndigits;
if(_T35==1)goto _TL55;else{goto _TL54;}_TL55: _T36= q;_T37= _T36->digits;_T38= _check_fat_subscript(_T37,sizeof(unsigned char),0U);_T39= (unsigned char*)_T38;_T3A= *_T39;_T3B= (int)_T3A;if(_T3B==0)goto _TL53;else{goto _TL54;}_TL54: _T3C= x;_T3D= _T3C->sign;_T3E= y;_T3F= _T3E->sign;_T40= _T3D ^ _T3F;if(_T40==0)goto _TL53;else{goto _TL51;}_TL53: _T33= 1;goto _TL52;_TL51: _T33= - 1;_TL52: _T32->sign= _T33;_T41= q;
return _T41;}
# 161
struct Cyc_AP_T*Cyc_AP_mod(struct Cyc_AP_T*x,struct Cyc_AP_T*y){struct Cyc_AP_T*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_AP_T*_T4;uintptr_t _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_AP_T*_T8;int _T9;struct Cyc_AP_T*_TA;struct _fat_ptr _TB;unsigned char*_TC;unsigned char*_TD;unsigned char _TE;int _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc_AP_T*_T12;int _T13;struct Cyc_AP_T*_T14;int _T15;struct _fat_ptr _T16;struct Cyc_AP_T*_T17;int _T18;struct Cyc_AP_T*_T19;int _T1A;int _T1B;int _T1C;size_t _T1D;void*_T1E;struct Cyc_AP_T*_T1F;int _T20;struct Cyc_AP_T*_T21;struct _fat_ptr _T22;struct Cyc_AP_T*_T23;struct _fat_ptr _T24;struct Cyc_AP_T*_T25;int _T26;struct Cyc_AP_T*_T27;struct _fat_ptr _T28;struct Cyc_AP_T*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct Cyc_AP_T*_T2C;struct Cyc_AP_T*_T2D;int _T2E;struct Cyc_AP_T*_T2F;struct Cyc_AP_T*_T30;int _T31;struct Cyc_AP_T*_T32;int _T33;struct Cyc_AP_T*_T34;int _T35;struct Cyc_AP_T*_T36;struct _fat_ptr _T37;unsigned char*_T38;unsigned char*_T39;unsigned char _T3A;int _T3B;struct Cyc_AP_T*_T3C;struct Cyc_AP_T*_T3D;
struct Cyc_AP_T*q;struct Cyc_AP_T*r;_T0= x;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL56;goto _TL57;_TL56: _T2= _tag_fat("x",sizeof(char),2U);_T3= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T2,_T3,163U);_TL57: _T4= y;_T5= (uintptr_t)_T4;
if(!_T5)goto _TL58;goto _TL59;_TL58: _T6= _tag_fat("y",sizeof(char),2U);_T7= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T6,_T7,164U);_TL59: _T8= y;_T9= _T8->ndigits;
if(_T9==1)goto _TL5D;else{goto _TL5C;}_TL5D: _TA= y;_TB= _TA->digits;_TC= _check_fat_subscript(_TB,sizeof(unsigned char),0U);_TD= (unsigned char*)_TC;_TE= *_TD;_TF= (int)_TE;if(_TF==0)goto _TL5A;else{goto _TL5C;}_TL5C: goto _TL5B;_TL5A: _T10= _tag_fat("!((y)->ndigits == 1 && (y)->digits[0] == 0)",sizeof(char),44U);_T11= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T10,_T11,165U);_TL5B: _T12= x;_T13= _T12->ndigits;
q= Cyc_mk(_T13);_T14= y;_T15= _T14->ndigits;
r= Cyc_mk(_T15);_T17= x;_T18= _T17->ndigits;_T19= y;_T1A= _T19->ndigits;_T1B= _T18 + _T1A;_T1C= _T1B + 2;_T1D= (size_t)_T1C;{size_t _T3E=_T1D * sizeof(unsigned char);_T1E= _cycalloc_atomic(_T3E);_T16= _tag_fat(_T1E,1U,_T3E);}{
# 169
struct _fat_ptr tmp=_T16;_T1F= x;_T20= _T1F->ndigits;_T21= q;_T22= _T21->digits;_T23= x;_T24= _T23->digits;_T25= y;_T26= _T25->ndigits;_T27= y;_T28= _T27->digits;_T29= r;_T2A= _T29->digits;_T2B= tmp;
Cyc_XP_div(_T20,_T22,_T24,_T26,_T28,_T2A,_T2B);}_T2C= q;_T2D= q;_T2E= _T2D->size;
# 172
Cyc_normalize(_T2C,_T2E);_T2F= r;_T30= r;_T31= _T30->size;
Cyc_normalize(_T2F,_T31);_T32= r;_T34= r;_T35= _T34->ndigits;
if(_T35!=1)goto _TL5E;_T36= r;_T37= _T36->digits;_T38= _check_fat_subscript(_T37,sizeof(unsigned char),0U);_T39= (unsigned char*)_T38;_T3A= *_T39;_T3B= (int)_T3A;if(_T3B!=0)goto _TL5E;_T33= 1;goto _TL5F;_TL5E: _T3C= x;_T33= _T3C->sign;_TL5F: _T32->sign= _T33;_T3D= r;
return _T3D;}
# 177
struct Cyc_AP_T*Cyc_AP_pow(struct Cyc_AP_T*x,struct Cyc_AP_T*y,struct Cyc_AP_T*p){struct Cyc_AP_T*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_AP_T*_T4;uintptr_t _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_AP_T*_T8;int _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_AP_T*_TC;uintptr_t _TD;struct Cyc_AP_T*_TE;int _TF;struct Cyc_AP_T*_T10;int _T11;struct Cyc_AP_T*_T12;struct _fat_ptr _T13;unsigned char*_T14;unsigned char*_T15;unsigned char _T16;int _T17;struct Cyc_AP_T*_T18;int _T19;struct Cyc_AP_T*_T1A;struct _fat_ptr _T1B;unsigned char*_T1C;unsigned char*_T1D;unsigned char _T1E;int _T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct Cyc_AP_T*_T22;int _T23;struct Cyc_AP_T*_T24;struct _fat_ptr _T25;unsigned char*_T26;unsigned char*_T27;unsigned char _T28;int _T29;struct Cyc_AP_T*_T2A;struct Cyc_AP_T*_T2B;int _T2C;struct Cyc_AP_T*_T2D;struct _fat_ptr _T2E;unsigned char*_T2F;unsigned char*_T30;unsigned char _T31;int _T32;struct Cyc_AP_T*_T33;struct Cyc_AP_T*_T34;int _T35;struct Cyc_AP_T*_T36;struct _fat_ptr _T37;unsigned char*_T38;unsigned char*_T39;unsigned char _T3A;int _T3B;int _T3C;struct Cyc_AP_T*_T3D;struct _fat_ptr _T3E;unsigned char*_T3F;unsigned char*_T40;unsigned char _T41;int _T42;int _T43;struct Cyc_AP_T*_T44;long _T45;struct Cyc_AP_T*_T46;struct Cyc_AP_T*_T47;uintptr_t _T48;struct Cyc_AP_T*_T49;int _T4A;struct Cyc_AP_T*_T4B;struct _fat_ptr _T4C;unsigned char*_T4D;unsigned char*_T4E;unsigned char _T4F;int _T50;struct Cyc_AP_T*_T51;struct _fat_ptr _T52;unsigned char*_T53;unsigned char*_T54;unsigned char _T55;int _T56;int _T57;struct Cyc_AP_T*_T58;struct Cyc_AP_T*_T59;struct Cyc_AP_T*_T5A;struct Cyc_AP_T*_T5B;int _T5C;struct Cyc_AP_T*_T5D;struct _fat_ptr _T5E;unsigned char*_T5F;unsigned char*_T60;unsigned char _T61;int _T62;struct Cyc_AP_T*_T63;struct _fat_ptr _T64;unsigned char*_T65;unsigned char*_T66;unsigned char _T67;int _T68;int _T69;struct Cyc_AP_T*_T6A;struct Cyc_AP_T*_T6B;struct Cyc_AP_T*_T6C;
struct Cyc_AP_T*z;_T0= x;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL60;goto _TL61;_TL60: _T2= _tag_fat("x",sizeof(char),2U);_T3= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T2,_T3,179U);_TL61: _T4= y;_T5= (uintptr_t)_T4;
if(!_T5)goto _TL62;goto _TL63;_TL62: _T6= _tag_fat("y",sizeof(char),2U);_T7= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T6,_T7,180U);_TL63: _T8= y;_T9= _T8->sign;
if(_T9!=1)goto _TL64;goto _TL65;_TL64: _TA= _tag_fat("y->sign == 1",sizeof(char),13U);_TB= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_TA,_TB,181U);_TL65: _TC= p;_TD= (uintptr_t)_TC;
if(_TD)goto _TL69;else{goto _TL68;}_TL69: _TE= p;_TF= _TE->sign;if(_TF==1)goto _TL6B;else{goto _TL66;}_TL6B: _T10= p;_T11= _T10->ndigits;if(_T11==1)goto _TL6C;else{goto _TL6A;}_TL6C: _T12= p;_T13= _T12->digits;_T14= _check_fat_subscript(_T13,sizeof(unsigned char),0U);_T15= (unsigned char*)_T14;_T16= *_T15;_T17= (int)_T16;if(_T17==0)goto _TL66;else{goto _TL6A;}_TL6A: _T18= p;_T19= _T18->ndigits;if(_T19==1)goto _TL6D;else{goto _TL68;}_TL6D: _T1A= p;_T1B= _T1A->digits;_T1C= _T1B.curr;_T1D= (unsigned char*)_T1C;_T1E= _T1D[0U];_T1F= (int)_T1E;if(_T1F==1)goto _TL66;else{goto _TL68;}_TL68: goto _TL67;_TL66: _T20= _tag_fat("!p || p->sign == 1 && !((p)->ndigits == 1 && (p)->digits[0] == 0) && !((p)->ndigits == 1 && (p)->digits[0] == 1)",sizeof(char),113U);_T21= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T20,_T21,182U);_TL67: _T22= x;_T23= _T22->ndigits;
if(_T23!=1)goto _TL6E;_T24= x;_T25= _T24->digits;_T26= _check_fat_subscript(_T25,sizeof(unsigned char),0U);_T27= (unsigned char*)_T26;_T28= *_T27;_T29= (int)_T28;if(_T29!=0)goto _TL6E;_T2A= 
Cyc_AP_new(0L);return _T2A;_TL6E: _T2B= y;_T2C= _T2B->ndigits;
if(_T2C!=1)goto _TL70;_T2D= y;_T2E= _T2D->digits;_T2F= _check_fat_subscript(_T2E,sizeof(unsigned char),0U);_T30= (unsigned char*)_T2F;_T31= *_T30;_T32= (int)_T31;if(_T32!=0)goto _TL70;_T33= 
Cyc_AP_new(1L);return _T33;_TL70: _T34= x;_T35= _T34->ndigits;
if(_T35!=1)goto _TL72;_T36= x;_T37= _T36->digits;_T38= _check_fat_subscript(_T37,sizeof(unsigned char),0U);_T39= (unsigned char*)_T38;_T3A= *_T39;_T3B= (int)_T3A;if(_T3B!=1)goto _TL72;_T3D= y;_T3E= _T3D->digits;_T3F= _check_fat_subscript(_T3E,sizeof(unsigned char),0U);_T40= (unsigned char*)_T3F;_T41= *_T40;_T42= (int)_T41;_T43= _T42 & 1;
if(_T43!=0)goto _TL74;_T3C= 1;goto _TL75;_TL74: _T44= x;_T3C= _T44->sign;_TL75: _T45= (long)_T3C;_T46= Cyc_AP_new(_T45);return _T46;_TL72: _T47= p;_T48= (uintptr_t)_T47;
if(!_T48)goto _TL76;_T49= y;_T4A= _T49->ndigits;
if(_T4A!=1)goto _TL78;_T4B= y;_T4C= _T4B->digits;_T4D= _check_fat_subscript(_T4C,sizeof(unsigned char),0U);_T4E= (unsigned char*)_T4D;_T4F= *_T4E;_T50= (int)_T4F;if(_T50!=1)goto _TL78;
z= Cyc_AP_mod(x,p);goto _TL79;
# 193
_TL78:{struct Cyc_AP_T*y2=Cyc_AP_rshift(y,1);struct Cyc_AP_T*t=Cyc_AP_pow(x,y2,p);
z= Cyc_mulmod(t,t,p);_T51= y;_T52= _T51->digits;_T53= _check_fat_subscript(_T52,sizeof(unsigned char),0U);_T54= (unsigned char*)_T53;_T55= *_T54;_T56= (int)_T55;_T57= _T56 & 1;
if(_T57==0)goto _TL7A;else{goto _TL7C;}
_TL7C: y2= Cyc_AP_mod(x,p);_T58= y2;t= z;_T59= t;_T5A= p;z= Cyc_mulmod(_T58,_T59,_T5A);goto _TL7B;_TL7A: _TL7B:;}_TL79: goto _TL77;
# 199
_TL76: _T5B= y;_T5C= _T5B->ndigits;if(_T5C!=1)goto _TL7D;_T5D= y;_T5E= _T5D->digits;_T5F= _check_fat_subscript(_T5E,sizeof(unsigned char),0U);_T60= (unsigned char*)_T5F;_T61= *_T60;_T62= (int)_T61;if(_T62!=1)goto _TL7D;
z= Cyc_AP_addi(x,0L);goto _TL7E;
# 202
_TL7D:{struct Cyc_AP_T*y2=Cyc_AP_rshift(y,1);struct Cyc_AP_T*t=Cyc_AP_pow(x,y2,0);
z= Cyc_AP_mul(t,t);_T63= y;_T64= _T63->digits;_T65= _check_fat_subscript(_T64,sizeof(unsigned char),0U);_T66= (unsigned char*)_T65;_T67= *_T66;_T68= (int)_T67;_T69= _T68 & 1;
if(_T69==0)goto _TL7F;else{goto _TL81;}
_TL81: _T6A= x;t= z;_T6B= t;z= Cyc_AP_mul(_T6A,_T6B);goto _TL80;_TL7F: _TL80:;}_TL7E: _TL77: _T6C= z;
# 208
return _T6C;}
# 210
int Cyc_AP_cmp(struct Cyc_AP_T*x,struct Cyc_AP_T*y){struct Cyc_AP_T*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_AP_T*_T4;uintptr_t _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_AP_T*_T8;int _T9;struct Cyc_AP_T*_TA;int _TB;int _TC;struct Cyc_AP_T*_TD;int _TE;struct Cyc_AP_T*_TF;int _T10;int _T11;int _T12;_T0= x;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL82;goto _TL83;_TL82: _T2= _tag_fat("x",sizeof(char),2U);_T3= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T2,_T3,211U);_TL83: _T4= y;_T5= (uintptr_t)_T4;
if(!_T5)goto _TL84;goto _TL85;_TL84: _T6= _tag_fat("y",sizeof(char),2U);_T7= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T6,_T7,212U);_TL85: _T8= x;_T9= _T8->sign;_TA= y;_TB= _TA->sign;_TC= _T9 ^ _TB;
if(_TC==0)goto _TL86;else{goto _TL88;}
_TL88: _TD= x;_TE= _TD->sign;return _TE;
_TL86: _TF= x;_T10= _TF->sign;if(_T10!=1)goto _TL89;_T11= 
Cyc_cmp(x,y);return _T11;
# 218
_TL89: _T12= Cyc_cmp(y,x);return _T12;}
# 220
struct Cyc_AP_T*Cyc_AP_addi(struct Cyc_AP_T*x,long y){size_t _T0;int _T1;struct Cyc_AP_T*_T2;struct Cyc_AP_T*_T3;struct Cyc_AP_T*_T4;_T0= sizeof(unsigned long)/ sizeof(unsigned char);_T1= (int)_T0;{
struct Cyc_AP_T*t=Cyc_mk(_T1);_T2= x;_T3= 
Cyc_set(t,y);_T4= Cyc_AP_add(_T2,_T3);return _T4;}}
# 224
struct Cyc_AP_T*Cyc_AP_subi(struct Cyc_AP_T*x,long y){size_t _T0;int _T1;struct Cyc_AP_T*_T2;struct Cyc_AP_T*_T3;struct Cyc_AP_T*_T4;_T0= sizeof(unsigned long)/ sizeof(unsigned char);_T1= (int)_T0;{
struct Cyc_AP_T*t=Cyc_mk(_T1);_T2= x;_T3= 
Cyc_set(t,y);_T4= Cyc_AP_sub(_T2,_T3);return _T4;}}
# 228
struct Cyc_AP_T*Cyc_AP_muli(struct Cyc_AP_T*x,long y){size_t _T0;int _T1;struct Cyc_AP_T*_T2;struct Cyc_AP_T*_T3;struct Cyc_AP_T*_T4;_T0= sizeof(unsigned long)/ sizeof(unsigned char);_T1= (int)_T0;{
struct Cyc_AP_T*t=Cyc_mk(_T1);_T2= x;_T3= 
Cyc_set(t,y);_T4= Cyc_AP_mul(_T2,_T3);return _T4;}}
# 232
struct Cyc_AP_T*Cyc_AP_divi(struct Cyc_AP_T*x,long y){size_t _T0;int _T1;struct Cyc_AP_T*_T2;struct Cyc_AP_T*_T3;struct Cyc_AP_T*_T4;_T0= sizeof(unsigned long)/ sizeof(unsigned char);_T1= (int)_T0;{
struct Cyc_AP_T*t=Cyc_mk(_T1);_T2= x;_T3= 
Cyc_set(t,y);_T4= Cyc_AP_div(_T2,_T3);return _T4;}}
# 236
int Cyc_AP_cmpi(struct Cyc_AP_T*x,long y){size_t _T0;int _T1;struct Cyc_AP_T*_T2;struct Cyc_AP_T*_T3;int _T4;_T0= sizeof(unsigned long)/ sizeof(unsigned char);_T1= (int)_T0;{
struct Cyc_AP_T*t=Cyc_mk(_T1);_T2= x;_T3= 
Cyc_set(t,y);_T4= Cyc_AP_cmp(_T2,_T3);return _T4;}}
# 240
long Cyc_AP_modi(struct Cyc_AP_T*x,long y){size_t _T0;int _T1;struct Cyc_AP_T*_T2;struct Cyc_AP_T*_T3;struct Cyc_AP_T*_T4;int _T5;struct Cyc_AP_T*_T6;struct _fat_ptr _T7;unsigned long _T8;long _T9;
long rem;
struct Cyc_AP_T*r;_T0= sizeof(unsigned long)/ sizeof(unsigned char);_T1= (int)_T0;{
struct Cyc_AP_T*t=Cyc_mk(_T1);_T2= x;_T3= 
Cyc_set(t,y);r= Cyc_AP_mod(_T2,_T3);_T4= r;_T5= _T4->ndigits;_T6= r;_T7= _T6->digits;_T8= 
Cyc_XP_toint(_T5,_T7);rem= (long)_T8;_T9= rem;
return _T9;}}
# 248
struct Cyc_AP_T*Cyc_AP_lshift(struct Cyc_AP_T*x,int s){struct Cyc_AP_T*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_AP_T*_T6;int _T7;int _T8;int _T9;int _TA;int _TB;int _TC;struct Cyc_AP_T*_TD;int _TE;struct Cyc_AP_T*_TF;struct _fat_ptr _T10;struct Cyc_AP_T*_T11;int _T12;struct Cyc_AP_T*_T13;struct _fat_ptr _T14;int _T15;struct Cyc_AP_T*_T16;struct Cyc_AP_T*_T17;struct Cyc_AP_T*_T18;struct Cyc_AP_T*_T19;int _T1A;struct Cyc_AP_T*_T1B;
struct Cyc_AP_T*z;_T0= x;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL8B;goto _TL8C;_TL8B: _T2= _tag_fat("x",sizeof(char),2U);_T3= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T2,_T3,250U);_TL8C:
 if(s < 0)goto _TL8D;goto _TL8E;_TL8D: _T4= _tag_fat("s >= 0",sizeof(char),7U);_T5= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T4,_T5,251U);_TL8E: _T6= x;_T7= _T6->ndigits;_T8= s + 7;_T9= ~ 7;_TA= _T8 & _T9;_TB= _TA / 8;_TC= _T7 + _TB;
z= Cyc_mk(_TC);_TD= z;_TE= _TD->size;_TF= z;_T10= _TF->digits;_T11= x;_T12= _T11->ndigits;_T13= x;_T14= _T13->digits;_T15= s;
Cyc_XP_lshift(_TE,_T10,_T12,_T14,_T15,0);_T16= z;_T17= x;
_T16->sign= _T17->sign;_T18= z;_T19= z;_T1A= _T19->size;_T1B= 
Cyc_normalize(_T18,_T1A);return _T1B;}
# 257
struct Cyc_AP_T*Cyc_AP_rshift(struct Cyc_AP_T*x,int s){struct Cyc_AP_T*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;int _T6;struct Cyc_AP_T*_T7;int _T8;int _T9;struct Cyc_AP_T*_TA;struct Cyc_AP_T*_TB;int _TC;int _TD;int _TE;struct Cyc_AP_T*_TF;int _T10;struct Cyc_AP_T*_T11;struct _fat_ptr _T12;struct Cyc_AP_T*_T13;int _T14;struct Cyc_AP_T*_T15;struct _fat_ptr _T16;int _T17;struct Cyc_AP_T*_T18;struct Cyc_AP_T*_T19;int _T1A;struct Cyc_AP_T*_T1B;int _T1C;struct Cyc_AP_T*_T1D;int _T1E;struct Cyc_AP_T*_T1F;struct _fat_ptr _T20;unsigned char*_T21;unsigned char*_T22;unsigned char _T23;int _T24;struct Cyc_AP_T*_T25;struct Cyc_AP_T*_T26;_T0= x;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL8F;goto _TL90;_TL8F: _T2= _tag_fat("x",sizeof(char),2U);_T3= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T2,_T3,258U);_TL90:
 if(s < 0)goto _TL91;goto _TL92;_TL91: _T4= _tag_fat("s >= 0",sizeof(char),7U);_T5= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T4,_T5,259U);_TL92: _T6= s;_T7= x;_T8= _T7->ndigits;_T9= 8 * _T8;
if(_T6 < _T9)goto _TL93;_TA= 
Cyc_AP_new(0L);return _TA;
# 263
_TL93: _TB= x;_TC= _TB->ndigits;_TD= s / 8;_TE= _TC - _TD;{struct Cyc_AP_T*z=Cyc_mk(_TE);_TF= z;_T10= _TF->size;_T11= z;_T12= _T11->digits;_T13= x;_T14= _T13->ndigits;_T15= x;_T16= _T15->digits;_T17= s;
Cyc_XP_rshift(_T10,_T12,_T14,_T16,_T17,0);_T18= z;_T19= z;_T1A= _T19->size;
Cyc_normalize(_T18,_T1A);_T1B= z;_T1D= z;_T1E= _T1D->ndigits;
if(_T1E!=1)goto _TL95;_T1F= z;_T20= _T1F->digits;_T21= _check_fat_subscript(_T20,sizeof(unsigned char),0U);_T22= (unsigned char*)_T21;_T23= *_T22;_T24= (int)_T23;if(_T24!=0)goto _TL95;_T1C= 1;goto _TL96;_TL95: _T25= x;_T1C= _T25->sign;_TL96: _T1B->sign= _T1C;_T26= z;
return _T26;}}
# 270
struct Cyc_AP_T*Cyc_AP_and(struct Cyc_AP_T*x,struct Cyc_AP_T*y){struct Cyc_AP_T*_T0;int _T1;struct Cyc_AP_T*_T2;int _T3;struct Cyc_AP_T*_T4;struct Cyc_AP_T*_T5;int _T6;struct Cyc_AP_T*_T7;int _T8;struct Cyc_AP_T*_T9;struct _fat_ptr _TA;struct Cyc_AP_T*_TB;struct _fat_ptr _TC;struct Cyc_AP_T*_TD;struct _fat_ptr _TE;struct Cyc_AP_T*_TF;struct Cyc_AP_T*_T10;int _T11;struct Cyc_AP_T*_T12;struct Cyc_AP_T*_T13;
int i;
struct Cyc_AP_T*z;_T0= 
_check_null(x);_T1= _T0->ndigits;_T2= _check_null(y);_T3= _T2->ndigits;if(_T1 >= _T3)goto _TL97;_T4= 
Cyc_AP_and(y,x);return _T4;_TL97: _T5= y;_T6= _T5->ndigits;
z= Cyc_mk(_T6);_T7= y;_T8= _T7->ndigits;_T9= z;_TA= _T9->digits;_TB= x;_TC= _TB->digits;_TD= y;_TE= _TD->digits;
Cyc_XP_and(_T8,_TA,_TC,_TE);_TF= z;_T10= z;_T11= _T10->size;
Cyc_normalize(_TF,_T11);_T12= z;
_T12->sign= 1;_T13= z;
return _T13;}
# 281
struct Cyc_AP_T*Cyc_AP_or(struct Cyc_AP_T*x,struct Cyc_AP_T*y){struct Cyc_AP_T*_T0;int _T1;struct Cyc_AP_T*_T2;int _T3;struct Cyc_AP_T*_T4;struct Cyc_AP_T*_T5;int _T6;struct Cyc_AP_T*_T7;int _T8;struct Cyc_AP_T*_T9;struct _fat_ptr _TA;struct Cyc_AP_T*_TB;struct _fat_ptr _TC;struct Cyc_AP_T*_TD;struct _fat_ptr _TE;struct Cyc_AP_T*_TF;int _T10;struct Cyc_AP_T*_T11;int _T12;struct Cyc_AP_T*_T13;struct Cyc_AP_T*_T14;int _T15;struct Cyc_AP_T*_T16;struct Cyc_AP_T*_T17;
int i;
struct Cyc_AP_T*z;_T0= 
_check_null(x);_T1= _T0->ndigits;_T2= _check_null(y);_T3= _T2->ndigits;if(_T1 >= _T3)goto _TL99;_T4= 
Cyc_AP_or(y,x);return _T4;_TL99: _T5= x;_T6= _T5->ndigits;
z= Cyc_mk(_T6);_T7= y;_T8= _T7->ndigits;_T9= z;_TA= _T9->digits;_TB= x;_TC= _TB->digits;_TD= y;_TE= _TD->digits;
Cyc_XP_or(_T8,_TA,_TC,_TE);_TF= y;
i= _TF->ndigits;_TL9E: _T10= i;_T11= x;_T12= _T11->ndigits;if(_T10 < _T12)goto _TL9C;else{goto _TL9D;}
_TL9C: _T13= z;_T14= z;_T15= _T14->size;Cyc_normalize(_T13,_T15);
# 288
i= i + 1;goto _TL9E;_TL9D: _T16= z;
# 290
_T16->sign= 1;_T17= z;
return _T17;}
# 293
struct Cyc_AP_T*Cyc_AP_xor(struct Cyc_AP_T*x,struct Cyc_AP_T*y){struct Cyc_AP_T*_T0;int _T1;struct Cyc_AP_T*_T2;int _T3;struct Cyc_AP_T*_T4;struct Cyc_AP_T*_T5;int _T6;struct Cyc_AP_T*_T7;int _T8;struct Cyc_AP_T*_T9;struct _fat_ptr _TA;struct Cyc_AP_T*_TB;struct _fat_ptr _TC;struct Cyc_AP_T*_TD;struct _fat_ptr _TE;struct Cyc_AP_T*_TF;int _T10;struct Cyc_AP_T*_T11;int _T12;struct Cyc_AP_T*_T13;struct Cyc_AP_T*_T14;int _T15;struct Cyc_AP_T*_T16;struct Cyc_AP_T*_T17;
int i;
struct Cyc_AP_T*z;_T0= 
_check_null(x);_T1= _T0->ndigits;_T2= _check_null(y);_T3= _T2->ndigits;if(_T1 >= _T3)goto _TL9F;_T4= 
Cyc_AP_xor(y,x);return _T4;_TL9F: _T5= x;_T6= _T5->ndigits;
z= Cyc_mk(_T6);_T7= y;_T8= _T7->ndigits;_T9= z;_TA= _T9->digits;_TB= x;_TC= _TB->digits;_TD= y;_TE= _TD->digits;
Cyc_XP_xor(_T8,_TA,_TC,_TE);_TF= y;
i= _TF->ndigits;_TLA4: _T10= i;_T11= x;_T12= _T11->ndigits;if(_T10 < _T12)goto _TLA2;else{goto _TLA3;}
_TLA2: _T13= z;_T14= z;_T15= _T14->size;Cyc_normalize(_T13,_T15);
# 300
i= i + 1;goto _TLA4;_TLA3: _T16= z;
# 302
_T16->sign= 1;_T17= z;
return _T17;}
# 305
struct Cyc_AP_T*Cyc_AP_fromint(long x){size_t _T0;int _T1;struct Cyc_AP_T*_T2;_T0= sizeof(unsigned long)/ sizeof(unsigned char);_T1= (int)_T0;{
struct Cyc_AP_T*t=Cyc_mk(_T1);_T2= 
Cyc_set(t,x);return _T2;}}
# 309
long Cyc_AP_toint(struct Cyc_AP_T*x){struct Cyc_AP_T*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_AP_T*_T4;int _T5;struct Cyc_AP_T*_T6;struct _fat_ptr _T7;unsigned long _T8;long _T9;unsigned long _TA;unsigned long _TB;struct Cyc_AP_T*_TC;int _TD;int _TE;unsigned long _TF;long _T10;long _T11;unsigned long _T12;long _T13;
unsigned long u;_T0= x;_T1= (uintptr_t)_T0;
if(!_T1)goto _TLA5;goto _TLA6;_TLA5: _T2= _tag_fat("x",sizeof(char),2U);_T3= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T2,_T3,311U);_TLA6: _T4= x;_T5= _T4->ndigits;_T6= x;_T7= _T6->digits;_T8= 
Cyc_XP_toint(_T5,_T7);_T9= Cyc_long_max;_TA= (unsigned long)_T9;_TB= _TA + 1UL;u= _T8 % _TB;_TC= x;_TD= _TC->sign;_TE= - 1;
if(_TD!=_TE)goto _TLA7;_TF= u;_T10= (long)_TF;_T11= - _T10;
return _T11;
# 316
_TLA7: _T12= u;_T13= (long)_T12;return _T13;}
# 318
struct Cyc_AP_T*Cyc_AP_fromstr(const char*str,int base){struct _fat_ptr _T0;void*_T1;void*_T2;unsigned _T3;struct _fat_ptr _T4;unsigned char*_T5;uintptr_t _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;unsigned char*_TC;const char*_TD;char _TE;struct _fat_ptr _TF;unsigned char*_T10;const char*_T11;char _T12;int _T13;int _T14;struct _fat_ptr*_T15;struct _fat_ptr _T16;unsigned char*_T17;const char*_T18;char _T19;int _T1A;struct _fat_ptr _T1B;unsigned char*_T1C;const char*_T1D;char _T1E;int _T1F;struct _fat_ptr*_T20;struct _fat_ptr _T21;unsigned char*_T22;const char*_T23;struct _fat_ptr _T24;unsigned char*_T25;const char*_T26;char _T27;int _T28;struct _fat_ptr _T29;unsigned char*_T2A;const char*_T2B;char _T2C;int _T2D;struct _fat_ptr*_T2E;struct _fat_ptr _T2F;unsigned char*_T30;struct _fat_ptr _T31;unsigned char*_T32;const char*_T33;char _T34;int _T35;struct _fat_ptr _T36;unsigned char*_T37;const char*_T38;char _T39;int _T3A;struct _fat_ptr _T3B;unsigned char*_T3C;const char*_T3D;char _T3E;int _T3F;int _T40;struct _fat_ptr _T41;unsigned char*_T42;const char*_T43;char _T44;int _T45;struct _fat_ptr _T46;unsigned char*_T47;const char*_T48;char _T49;int _T4A;struct _fat_ptr _T4B;unsigned char*_T4C;const char*_T4D;char _T4E;int _T4F;int _T50;int _T51;struct _fat_ptr _T52;unsigned char*_T53;const char*_T54;char _T55;int _T56;struct _fat_ptr _T57;unsigned char*_T58;const char*_T59;char _T5A;int _T5B;struct _fat_ptr _T5C;unsigned char*_T5D;const char*_T5E;char _T5F;int _T60;int _T61;int _T62;struct _fat_ptr*_T63;unsigned _T64;int _T65;unsigned _T66;int _T67;int _T68;int _T69;int _T6A;int _T6B;struct _fat_ptr _T6C;void*_T6D;void*_T6E;unsigned _T6F;struct Cyc_AP_T*_T70;int _T71;struct Cyc_AP_T*_T72;struct _fat_ptr _T73;struct _fat_ptr _T74;unsigned char*_T75;const char*_T76;int _T77;struct _fat_ptr _T78;struct _fat_ptr _T79;struct Cyc_AP_T*_T7A;struct Cyc_AP_T*_T7B;int _T7C;struct Cyc_AP_T*_T7D;int _T7E;struct Cyc_AP_T*_T7F;int _T80;struct Cyc_AP_T*_T81;struct _fat_ptr _T82;unsigned char*_T83;unsigned char*_T84;unsigned char _T85;int _T86;char _T87;int _T88;struct Cyc_AP_T*_T89;
struct Cyc_AP_T*z;{const char*_T8A=str;_T1= (void*)_T8A;_T2= (void*)_T8A;_T3= _get_zero_arr_size_char(_T2,1U);_T0= _tag_fat(_T1,sizeof(char),_T3);}{
struct _fat_ptr p=_T0;
char sign='\000';
int carry;_T4= p;_T5= _T4.curr;_T6= (uintptr_t)_T5;
if(!_T6)goto _TLA9;goto _TLAA;_TLA9: _T7= _tag_fat("p",sizeof(char),2U);_T8= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T7,_T8,323U);_TLAA:
 if(base < 2)goto _TLAB;if(base > 36)goto _TLAB;goto _TLAC;_TLAB: _T9= _tag_fat("base >= 2 && base <= 36",sizeof(char),24U);_TA= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T9,_TA,324U);_TLAC:
 _TLAD: _TB= p;_TC= _check_fat_subscript(_TB,sizeof(char),0U);_TD= (const char*)_TC;_TE= *_TD;if(_TE)goto _TLB0;else{goto _TLAF;}_TLB0: _TF= p;_T10= _TF.curr;_T11= (const char*)_T10;_T12= *_T11;_T13= (int)_T12;_T14= isspace(_T13);if(_T14)goto _TLAE;else{goto _TLAF;}
_TLAE: _T15= & p;_fat_ptr_inplace_plus(_T15,sizeof(char),1);goto _TLAD;_TLAF: _T16= p;_T17= _T16.curr;_T18= (const char*)_T17;_T19= *_T18;_T1A= (int)_T19;
if(_T1A==45)goto _TLB3;else{goto _TLB4;}_TLB4: _T1B= p;_T1C= _T1B.curr;_T1D= (const char*)_T1C;_T1E= *_T1D;_T1F= (int)_T1E;if(_T1F==43)goto _TLB3;else{goto _TLB1;}
_TLB3: _T20= & p;_T21= _fat_ptr_inplace_plus_post(_T20,sizeof(char),1);_T22= _T21.curr;_T23= (const char*)_T22;sign= *_T23;goto _TLB2;_TLB1: _TLB2:{
# 330
const char*start;
int k;int n=0;
_TLB8: _T24= p;_T25= _check_fat_subscript(_T24,sizeof(char),0U);_T26= (const char*)_T25;_T27= *_T26;_T28= (int)_T27;if(_T28==48)goto _TLB9;else{goto _TLB7;}_TLB9: _T29= p;_T2A= _check_fat_subscript(_T29,sizeof(char),1U);_T2B= (const char*)_T2A;_T2C= *_T2B;_T2D= (int)_T2C;if(_T2D==48)goto _TLB6;else{goto _TLB7;}
_TLB6: _T2E= & p;
# 332
_fat_ptr_inplace_plus(_T2E,sizeof(char),1);goto _TLB8;_TLB7: _T2F= p;_T30= _untag_fat_ptr(_T2F,sizeof(char),1U);
# 334
start= (const char*)_T30;
_TLBD: _T31= p;_T32= _check_fat_subscript(_T31,sizeof(char),0U);_T33= (const char*)_T32;_T34= *_T33;_T35= (int)_T34;if(48 <= _T35)goto _TLC1;else{goto _TLBF;}_TLC1: _T36= p;_T37= _T36.curr;_T38= (const char*)_T37;_T39= *_T38;_T3A= (int)_T39;if(_T3A <= 57)goto _TLC0;else{goto _TLBF;}_TLC0: _T3B= p;_T3C= _T3B.curr;_T3D= (const char*)_T3C;_T3E= *_T3D;_T3F= (int)_T3E;_T40= 48 + base;if(_T3F < _T40)goto _TLBB;else{goto _TLBF;}_TLBF: _T41= p;_T42= _T41.curr;_T43= (const char*)_T42;_T44= *_T43;_T45= (int)_T44;if(97 <= _T45)goto _TLC3;else{goto _TLBE;}_TLC3: _T46= p;_T47= _T46.curr;_T48= (const char*)_T47;_T49= *_T48;_T4A= (int)_T49;if(_T4A <= 122)goto _TLC2;else{goto _TLBE;}_TLC2: _T4B= p;_T4C= _T4B.curr;_T4D= (const char*)_T4C;_T4E= *_T4D;_T4F= (int)_T4E;_T50= 97 + base;_T51= _T50 - 10;if(_T4F < _T51)goto _TLBB;else{goto _TLBE;}_TLBE: _T52= p;_T53= _T52.curr;_T54= (const char*)_T53;_T55= *_T54;_T56= (int)_T55;if(65 <= _T56)goto _TLC5;else{goto _TLBC;}_TLC5: _T57= p;_T58= _T57.curr;_T59= (const char*)_T58;_T5A= *_T59;_T5B= (int)_T5A;if(_T5B <= 90)goto _TLC4;else{goto _TLBC;}_TLC4: _T5C= p;_T5D= _T5C.curr;_T5E= (const char*)_T5D;_T5F= *_T5E;_T60= (int)_T5F;_T61= 65 + base;_T62= _T61 - 10;if(_T60 < _T62)goto _TLBB;else{goto _TLBC;}
# 339
_TLBB: n= n + 1;_T63= & p;
# 338
_fat_ptr_inplace_plus(_T63,sizeof(char),1);goto _TLBD;_TLBC:
# 340
 k= 1;_TLC9: _T64= 1U << k;_T65= base;_T66= (unsigned)_T65;if(_T64 < _T66)goto _TLC7;else{goto _TLC8;}
_TLC7:
# 340
 k= k + 1;goto _TLC9;_TLC8: _T67= k * n;_T68= _T67 + 7;_T69= ~ 7;_T6A= _T68 & _T69;_T6B= _T6A / 8;
# 342
z= Cyc_mk(_T6B);{const char*_T8A=start;_T6D= (void*)_T8A;_T6E= (void*)_T8A;_T6F= _get_zero_arr_size_char(_T6E,1U);_T6C= _tag_fat(_T6D,sizeof(char),_T6F);}
p= _T6C;}_T70= z;_T71= _T70->size;_T72= z;_T73= _T72->digits;_T74= p;_T75= _untag_fat_ptr(_T74,sizeof(char),1U);_T76= (const char*)_T75;_T77= base;
# 345
carry= Cyc_XP_fromstr(_T71,_T73,_T76,_T77);
if(carry!=0)goto _TLCA;goto _TLCB;_TLCA: _T78= _tag_fat("carry == 0",sizeof(char),11U);_T79= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T78,_T79,346U);_TLCB: _T7A= z;_T7B= z;_T7C= _T7B->size;
Cyc_normalize(_T7A,_T7C);_T7D= z;_T7F= z;_T80= _T7F->ndigits;
if(_T80==1)goto _TLD0;else{goto _TLCF;}_TLD0: _T81= z;_T82= _T81->digits;_T83= _check_fat_subscript(_T82,sizeof(unsigned char),0U);_T84= (unsigned char*)_T83;_T85= *_T84;_T86= (int)_T85;if(_T86==0)goto _TLCE;else{goto _TLCF;}_TLCF: _T87= sign;_T88= (int)_T87;if(_T88!=45)goto _TLCE;else{goto _TLCC;}_TLCE: _T7E= 1;goto _TLCD;_TLCC: _T7E= - 1;_TLCD: _T7D->sign= _T7E;_T89= z;
return _T89;}}
# 351
char*Cyc_AP_tostr(struct Cyc_AP_T*x,int base){struct Cyc_AP_T*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;unsigned _T6;int _T7;unsigned _T8;struct Cyc_AP_T*_T9;int _TA;int _TB;int _TC;int _TD;int _TE;struct Cyc_AP_T*_TF;int _T10;int _T11;struct _fat_ptr _T12;void*_T13;struct _fat_ptr _T14;struct Cyc_AP_T*_T15;int _T16;size_t _T17;void*_T18;struct _fat_ptr _T19;struct Cyc_AP_T*_T1A;struct _fat_ptr _T1B;struct Cyc_AP_T*_T1C;int _T1D;size_t _T1E;size_t _T1F;size_t _T20;int _T21;struct Cyc_AP_T*_T22;int _T23;size_t _T24;size_t _T25;size_t _T26;size_t _T27;size_t _T28;size_t _T29;size_t _T2A;struct Cyc_AP_T*_T2B;int _T2C;int _T2D;struct _fat_ptr _T2E;unsigned char*_T2F;char*_T30;size_t _T31;unsigned char*_T32;char*_T33;struct _fat_ptr _T34;ptrdiff_t _T35;struct _fat_ptr _T36;int _T37;int _T38;struct Cyc_AP_T*_T39;int _T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;int _T3D;int _T3E;struct Cyc_AP_T*_T3F;int _T40;struct _fat_ptr _T41;struct _fat_ptr _T42;unsigned char*_T43;char*_T44;
struct _fat_ptr q;
struct _fat_ptr str;
int size;int k;_T0= x;_T1= (uintptr_t)_T0;
if(!_T1)goto _TLD1;goto _TLD2;_TLD1: _T2= _tag_fat("x",sizeof(char),2U);_T3= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T2,_T3,355U);_TLD2:
 if(base < 2)goto _TLD3;if(base > 36)goto _TLD3;goto _TLD4;_TLD3: _T4= _tag_fat("base >= 2 && base <= 36",sizeof(char),24U);_T5= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T4,_T5,356U);_TLD4:
 k= 5;_TLD8: _T6= 1U << k;_T7= base;_T8= (unsigned)_T7;if(_T6 > _T8)goto _TLD6;else{goto _TLD7;}
_TLD6:
# 357
 k= k + -1;goto _TLD8;_TLD7: _T9= x;_TA= _T9->ndigits;_TB= 8 * _TA;_TC= k;_TD= _TB / _TC;_TE= _TD + 1;
# 359
size= _TE + 1;_TF= x;_T10= _TF->sign;_T11= - 1;
if(_T10!=_T11)goto _TLD9;
size= size + 1;goto _TLDA;_TLD9: _TLDA:{size_t _T45=size;_T13= _cyccalloc_atomic(sizeof(char),_T45);_T12= _tag_fat(_T13,sizeof(char),_T45);}
str= _T12;_T15= x;_T16= _T15->ndigits;_T17= (size_t)_T16;{size_t _T45=_T17 * sizeof(unsigned char);_T18= _cycalloc_atomic(_T45);_T14= _tag_fat(_T18,1U,_T45);}
q= _T14;_T19= q;_T1A= x;_T1B= _T1A->digits;_T1C= x;_T1D= _T1C->ndigits;_T1E= (size_t)_T1D;_T1F= sizeof(*((unsigned char*)x->digits.curr));_T20= _T1E / _T1F;_T22= x;_T23= _T22->ndigits;_T24= (size_t)_T23;_T25= sizeof(*((unsigned char*)x->digits.curr));_T26= _T24 % _T25;_T27= (size_t)0;
if(_T26!=_T27)goto _TLDB;_T21= 0;goto _TLDC;_TLDB: _T21= 1;_TLDC: _T28= (size_t)_T21;_T29= _T20 + _T28;_T2A= sizeof(*((unsigned char*)x->digits.curr));Cyc__memcpy(_T19,_T1B,_T29,_T2A);_T2B= x;_T2C= _T2B->sign;_T2D= - 1;
if(_T2C!=_T2D)goto _TLDD;_T2E= str;{struct _fat_ptr _T45=_fat_ptr_plus(_T2E,sizeof(char),0U);_T2F= _check_fat_subscript(_T45,sizeof(char),0U);_T30= (char*)_T2F;{char _T46=*_T30;char _T47='-';_T31= _get_fat_size(_T45,sizeof(char));if(_T31!=1U)goto _TLDF;if(_T46!=0)goto _TLDF;if(_T47==0)goto _TLDF;_throw_arraybounds();goto _TLE0;_TLDF: _TLE0: _T32= _T45.curr;_T33= (char*)_T32;*_T33= _T47;}}_T34= str;_T35= (ptrdiff_t)1;_T36= 
# 367
_fat_ptr_plus(_T34,sizeof(char),_T35);_T37= size - 1;_T38= base;_T39= x;_T3A= _T39->ndigits;_T3B= q;Cyc_XP_tostr(_T36,_T37,_T38,_T3A,_T3B);goto _TLDE;
# 369
_TLDD: _T3C= str;_T3D= size;_T3E= base;_T3F= x;_T40= _T3F->ndigits;_T41= q;Cyc_XP_tostr(_T3C,_T3D,_T3E,_T40,_T41);_TLDE: _T42= str;_T43= _untag_fat_ptr_check_bound(_T42,sizeof(char),1U);_T44= (char*)_T43;
return _T44;}
# 372
struct Cyc_AP_T*Cyc_AP_gcd(struct Cyc_AP_T*x,struct Cyc_AP_T*y){struct Cyc_AP_T*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_AP_T*_T4;uintptr_t _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_AP_T*_T8;int _T9;struct Cyc_AP_T*_TA;struct _fat_ptr _TB;unsigned char*_TC;unsigned char*_TD;unsigned char _TE;int _TF;struct Cyc_AP_T*_T10;int _T11;struct Cyc_AP_T*_T12;struct _fat_ptr _T13;struct Cyc_AP_T*_T14;struct _fat_ptr _T15;struct Cyc_AP_T*_T16;int _T17;size_t _T18;size_t _T19;size_t _T1A;int _T1B;struct Cyc_AP_T*_T1C;int _T1D;size_t _T1E;size_t _T1F;size_t _T20;size_t _T21;size_t _T22;size_t _T23;size_t _T24;struct Cyc_AP_T*_T25;struct Cyc_AP_T*_T26;struct Cyc_AP_T*_T27;struct Cyc_AP_T*_T28;struct Cyc_AP_T*_T29;
struct Cyc_AP_T*z;struct Cyc_AP_T*tmp;_T0= x;_T1= (uintptr_t)_T0;
if(!_T1)goto _TLE1;goto _TLE2;_TLE1: _T2= _tag_fat("x",sizeof(char),2U);_T3= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T2,_T3,374U);_TLE2: _T4= y;_T5= (uintptr_t)_T4;
if(!_T5)goto _TLE3;goto _TLE4;_TLE3: _T6= _tag_fat("y",sizeof(char),2U);_T7= _tag_fat("cyclone/library/std/ap.cyc",sizeof(char),27U);Cyc___assert_fail(_T6,_T7,375U);_TLE4:
 _TLE5: _T8= _check_null(y);_T9= _T8->ndigits;if(_T9==1)goto _TLE8;else{goto _TLE6;}_TLE8: _TA= y;_TB= _TA->digits;_TC= _check_fat_subscript(_TB,sizeof(unsigned char),0U);_TD= (unsigned char*)_TC;_TE= *_TD;_TF= (int)_TE;if(_TF==0)goto _TLE7;else{goto _TLE6;}
_TLE6: tmp= Cyc_AP_mod(x,y);
x= y;
y= tmp;goto _TLE5;_TLE7: _T10= x;_T11= _T10->ndigits;
# 381
z= Cyc_mk(_T11);_T12= z;_T13= _T12->digits;_T14= x;_T15= _T14->digits;_T16= x;_T17= _T16->ndigits;_T18= (size_t)_T17;_T19= sizeof(*((unsigned char*)x->digits.curr));_T1A= _T18 / _T19;_T1C= x;_T1D= _T1C->ndigits;_T1E= (size_t)_T1D;_T1F= sizeof(*((unsigned char*)x->digits.curr));_T20= _T1E % _T1F;_T21= (size_t)0;
if(_T20!=_T21)goto _TLE9;_T1B= 0;goto _TLEA;_TLE9: _T1B= 1;_TLEA: _T22= (size_t)_T1B;_T23= _T1A + _T22;_T24= sizeof(*((unsigned char*)x->digits.curr));Cyc__memcpy(_T13,_T15,_T23,_T24);_T25= z;_T26= x;
_T25->ndigits= _T26->ndigits;_T27= z;_T28= x;
_T27->sign= _T28->sign;_T29= z;
return _T29;}
# 387
struct Cyc_AP_T*Cyc_AP_lcm(struct Cyc_AP_T*x,struct Cyc_AP_T*y){struct Cyc_AP_T*_T0;struct Cyc_AP_T*_T1;struct Cyc_AP_T*_T2;struct Cyc_AP_T*_T3;struct Cyc_AP_T*_T4;_T0= x;_T1= y;_T2= Cyc_AP_gcd(x,y);_T3= Cyc_AP_div(_T1,_T2);_T4= Cyc_AP_mul(_T0,_T3);return _T4;}
