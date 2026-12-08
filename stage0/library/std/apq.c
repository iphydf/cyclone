#include <cyc_include.h>
 struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 74 "cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_AP_T;
# 7 "cyclone/library/std/ap.h"
extern struct Cyc_AP_T*Cyc_AP_zero;
extern struct Cyc_AP_T*Cyc_AP_one;
# 10
extern struct Cyc_AP_T*Cyc_AP_fromint(long);
extern struct Cyc_AP_T*Cyc_AP_fromstr(const char*,int);
# 13
extern char*Cyc_AP_tostr(struct Cyc_AP_T*,int);
extern struct Cyc_AP_T*Cyc_AP_neg(struct Cyc_AP_T*);
extern struct Cyc_AP_T*Cyc_AP_abs(struct Cyc_AP_T*);
extern struct Cyc_AP_T*Cyc_AP_add(struct Cyc_AP_T*,struct Cyc_AP_T*);
extern struct Cyc_AP_T*Cyc_AP_sub(struct Cyc_AP_T*,struct Cyc_AP_T*);
extern struct Cyc_AP_T*Cyc_AP_mul(struct Cyc_AP_T*,struct Cyc_AP_T*);
extern struct Cyc_AP_T*Cyc_AP_div(struct Cyc_AP_T*,struct Cyc_AP_T*);
# 32
extern int Cyc_AP_cmp(struct Cyc_AP_T*,struct Cyc_AP_T*);
# 34
extern struct Cyc_AP_T*Cyc_AP_gcd(struct Cyc_AP_T*,struct Cyc_AP_T*);
extern struct Cyc_AP_T*Cyc_AP_lcm(struct Cyc_AP_T*,struct Cyc_AP_T*);struct Cyc_APQ_T;struct Cyc_APQ_T{struct Cyc_AP_T*n;struct Cyc_AP_T*d;};char Cyc_Invalid_argument[17U]="Invalid_argument";struct Cyc_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};
# 13 "cyclone/library/std/apq.cyc"
struct Cyc_APQ_T*Cyc_reduce(struct Cyc_APQ_T*q){struct Cyc_APQ_T*_T0;struct Cyc_AP_T*_T1;struct Cyc_AP_T*_T2;int _T3;struct Cyc_APQ_T*_T4;struct Cyc_APQ_T*_T5;struct Cyc_AP_T*_T6;struct Cyc_APQ_T*_T7;struct Cyc_APQ_T*_T8;struct Cyc_AP_T*_T9;struct Cyc_APQ_T*_TA;struct Cyc_AP_T*_TB;struct Cyc_AP_T*_TC;struct Cyc_APQ_T*_TD;struct Cyc_AP_T*_TE;int _TF;struct Cyc_APQ_T*_T10;void*_T11;struct Cyc_APQ_T*_T12;struct Cyc_APQ_T*_T13;struct Cyc_AP_T*_T14;struct Cyc_AP_T*_T15;struct Cyc_APQ_T*_T16;struct Cyc_APQ_T*_T17;struct Cyc_AP_T*_T18;struct Cyc_AP_T*_T19;struct Cyc_APQ_T*_T1A;_T0= 
_check_null(q);_T1= _T0->d;_T2= Cyc_AP_zero;_T3= Cyc_AP_cmp(_T1,_T2);if(_T3 >= 0)goto _TL0;_T4= q;_T5= q;_T6= _T5->d;
({__typeof__(Cyc_AP_neg(_T6))_T1B=Cyc_AP_neg(_T6);_T4->d= _T1B;});_T7= q;_T8= q;_T9= _T8->n;
({__typeof__(Cyc_AP_neg(_T9))_T1B=Cyc_AP_neg(_T9);_T7->n= _T1B;});goto _TL1;_TL0: _TL1: _TA= q;_TB= _TA->n;_TC= 
# 18
Cyc_AP_abs(_TB);_TD= q;_TE= _TD->d;{struct Cyc_AP_T*gcd=Cyc_AP_gcd(_TC,_TE);_TF= 
Cyc_AP_cmp(gcd,Cyc_AP_one);if(_TF!=0)goto _TL2;_T10= q;
return _T10;_TL2: _T11= _cycalloc(sizeof(struct Cyc_APQ_T));{
struct Cyc_APQ_T*newq=(struct Cyc_APQ_T*)_T11;_T12= newq;_T13= q;_T14= _T13->n;_T15= gcd;
({__typeof__(Cyc_AP_div(_T14,_T15))_T1B=Cyc_AP_div(_T14,_T15);_T12->n= _T1B;});_T16= newq;_T17= q;_T18= _T17->d;_T19= gcd;
({__typeof__(Cyc_AP_div(_T18,_T19))_T1B=Cyc_AP_div(_T18,_T19);_T16->d= _T1B;});_T1A= newq;
return _T1A;}}}
# 27
struct Cyc_APQ_T*Cyc_APQ_fromint(int i){void*_T0;struct Cyc_APQ_T*_T1;int _T2;long _T3;struct Cyc_APQ_T*_T4;struct Cyc_APQ_T*_T5;_T0= _cycalloc(sizeof(struct Cyc_APQ_T));{
struct Cyc_APQ_T*q=(struct Cyc_APQ_T*)_T0;_T1= q;_T2= i;_T3= (long)_T2;
({__typeof__(Cyc_AP_fromint(_T3))_T6=Cyc_AP_fromint(_T3);_T1->n= _T6;});_T4= q;
_T4->d= Cyc_AP_one;_T5= q;
return _T5;}}
# 34
struct Cyc_APQ_T*Cyc_APQ_fromAP(struct Cyc_AP_T*n,struct Cyc_AP_T*d){int _T0;struct Cyc_Invalid_argument_exn_struct*_T1;void*_T2;void*_T3;struct Cyc_APQ_T*_T4;struct Cyc_APQ_T*_T5;struct Cyc_APQ_T*_T6;_T0= 
Cyc_AP_cmp(d,Cyc_AP_zero);if(_T0!=0)goto _TL4;{struct Cyc_Invalid_argument_exn_struct*_T7=_cycalloc(sizeof(struct Cyc_Invalid_argument_exn_struct));_T7->tag= Cyc_Invalid_argument;
({__typeof__(_tag_fat("APQ_fromAP: divide by zero",sizeof(char),27U))_T8=_tag_fat("APQ_fromAP: divide by zero",sizeof(char),27U);_T7->f1= _T8;});_T1= (struct Cyc_Invalid_argument_exn_struct*)_T7;}_T2= (void*)_T1;_rethrow(_T2);goto _TL5;_TL4: _TL5: _T3= _cycalloc(sizeof(struct Cyc_APQ_T));{
struct Cyc_APQ_T*q=(struct Cyc_APQ_T*)_T3;_T4= q;
_T4->n= n;_T5= q;
_T5->d= d;_T6= 
Cyc_reduce(q);return _T6;}}
# 43
struct Cyc_APQ_T*Cyc_APQ_fromstr(struct _fat_ptr str,int base){void*_T0;struct _fat_ptr _T1;unsigned char*_T2;const char*_T3;char _T4;struct _fat_ptr _T5;unsigned char*_T6;const char*_T7;char _T8;int _T9;struct _fat_ptr*_TA;struct Cyc_APQ_T*_TB;struct _fat_ptr _TC;unsigned char*_TD;const char*_TE;int _TF;struct _fat_ptr _T10;unsigned char*_T11;const char*_T12;char _T13;struct _fat_ptr _T14;ptrdiff_t _T15;struct _fat_ptr _T16;unsigned char*_T17;const char*_T18;int _T19;int _T1A;struct Cyc_APQ_T*_T1B;struct Cyc_Invalid_argument_exn_struct*_T1C;void*_T1D;struct Cyc_APQ_T*_T1E;struct Cyc_APQ_T*_T1F;_T0= _cycalloc(sizeof(struct Cyc_APQ_T));{
struct Cyc_APQ_T*q=(struct Cyc_APQ_T*)_T0;
struct _fat_ptr s=str;
_TL6: _T1= s;_T2= _check_fat_subscript(_T1,sizeof(char),0U);_T3= (const char*)_T2;_T4= *_T3;if(_T4)goto _TL9;else{goto _TL8;}_TL9: _T5= s;_T6= _T5.curr;_T7= (const char*)_T6;_T8= *_T7;_T9= (int)_T8;if(_T9!=47)goto _TL7;else{goto _TL8;}
_TL7: _TA= & s;_fat_ptr_inplace_plus(_TA,sizeof(char),1);goto _TL6;_TL8: _TB= q;_TC= str;_TD= _untag_fat_ptr_check_bound(_TC,sizeof(char),1U);_TE= (const char*)_TD;_TF= base;
({__typeof__(Cyc_AP_fromstr(_TE,_TF))_T20=Cyc_AP_fromstr(_TE,_TF);_TB->n= _T20;});_T10= s;_T11= _T10.curr;_T12= (const char*)_T11;_T13= *_T12;
if(!_T13)goto _TLA;_T14= s;_T15= (ptrdiff_t)1;_T16= 
_fat_ptr_plus(_T14,sizeof(char),_T15);_T17= _untag_fat_ptr_check_bound(_T16,sizeof(char),1U);_T18= (const char*)_T17;_T19= base;{struct Cyc_AP_T*d=Cyc_AP_fromstr(_T18,_T19);_T1A= 
Cyc_AP_cmp(d,Cyc_AP_zero);if(!_T1A)goto _TLC;_T1B= q;
_T1B->d= d;goto _TLD;
# 54
_TLC:{struct Cyc_Invalid_argument_exn_struct*_T20=_cycalloc(sizeof(struct Cyc_Invalid_argument_exn_struct));_T20->tag= Cyc_Invalid_argument;({__typeof__(_tag_fat("APQ_fromstr: malformed string",sizeof(char),30U))_T21=_tag_fat("APQ_fromstr: malformed string",sizeof(char),30U);_T20->f1= _T21;});_T1C= (struct Cyc_Invalid_argument_exn_struct*)_T20;}_T1D= (void*)_T1C;_rethrow(_T1D);_TLD:;}goto _TLB;
# 56
_TLA: _T1E= q;_T1E->d= Cyc_AP_one;_TLB: _T1F= 
Cyc_reduce(q);return _T1F;}}
# 60
struct _fat_ptr Cyc_APQ_tostr(struct Cyc_APQ_T*q,int base){struct Cyc_APQ_T*_T0;struct Cyc_AP_T*_T1;struct Cyc_AP_T*_T2;int _T3;struct _fat_ptr _T4;struct Cyc_APQ_T*_T5;struct Cyc_AP_T*_T6;int _T7;void*_T8;void*_T9;unsigned _TA;struct _fat_ptr _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct _fat_ptr _TD;struct Cyc_APQ_T*_TE;struct Cyc_AP_T*_TF;int _T10;void*_T11;void*_T12;unsigned _T13;struct Cyc_String_pa_PrintArg_struct _T14;struct _fat_ptr _T15;struct Cyc_APQ_T*_T16;struct Cyc_AP_T*_T17;int _T18;void*_T19;void*_T1A;unsigned _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;_T0= 
_check_null(q);_T1= _T0->d;_T2= Cyc_AP_one;_T3= Cyc_AP_cmp(_T1,_T2);if(_T3!=0)goto _TLE;_T5= q;_T6= _T5->n;_T7= base;{char*_T1E=
Cyc_AP_tostr(_T6,_T7);_T8= (void*)_T1E;_T9= (void*)_T1E;_TA= _get_zero_arr_size_char(_T9,1U);_T4= _tag_fat(_T8,sizeof(char),_TA);}return _T4;_TLE:{struct Cyc_String_pa_PrintArg_struct _T1E;_T1E.tag= 0;_TE= q;_TF= _TE->n;_T10= base;{char*_T1F=
Cyc_AP_tostr(_TF,_T10);_T11= (void*)_T1F;_T12= (void*)_T1F;_T13= _get_zero_arr_size_char(_T12,1U);_TD= _tag_fat(_T11,sizeof(char),_T13);}_T1E.f1= _TD;_TC= _T1E;}{struct Cyc_String_pa_PrintArg_struct _T1E=_TC;{struct Cyc_String_pa_PrintArg_struct _T1F;_T1F.tag= 0;_T16= q;_T17= _T16->d;_T18= base;{char*_T20=Cyc_AP_tostr(_T17,_T18);_T19= (void*)_T20;_T1A= (void*)_T20;_T1B= _get_zero_arr_size_char(_T1A,1U);_T15= _tag_fat(_T19,sizeof(char),_T1B);}_T1F.f1= _T15;_T14= _T1F;}{struct Cyc_String_pa_PrintArg_struct _T1F=_T14;void*_T20[2];_T20[0]= & _T1E;_T20[1]= & _T1F;_T1C= _tag_fat("%s/%s",sizeof(char),6U);_T1D= _tag_fat(_T20,sizeof(void*),2);_TB= Cyc_aprintf(_T1C,_T1D);}}return _TB;}
# 66
struct Cyc_APQ_T*Cyc_APQ_neg(struct Cyc_APQ_T*q){struct Cyc_APQ_T*_T0;struct Cyc_AP_T*_T1;struct Cyc_AP_T*_T2;struct Cyc_APQ_T*_T3;struct Cyc_AP_T*_T4;struct Cyc_APQ_T*_T5;_T0= _check_null(q);_T1= _T0->n;_T2= Cyc_AP_neg(_T1);_T3= q;_T4= _T3->d;_T5= Cyc_APQ_fromAP(_T2,_T4);return _T5;}
# 68
struct Cyc_APQ_T*Cyc_APQ_abs(struct Cyc_APQ_T*q){struct Cyc_APQ_T*_T0;struct Cyc_AP_T*_T1;struct Cyc_AP_T*_T2;struct Cyc_APQ_T*_T3;struct Cyc_AP_T*_T4;struct Cyc_APQ_T*_T5;_T0= _check_null(q);_T1= _T0->n;_T2= Cyc_AP_abs(_T1);_T3= q;_T4= _T3->d;_T5= Cyc_APQ_fromAP(_T2,_T4);return _T5;}
# 70
struct Cyc_APQ_T*Cyc_APQ_add(struct Cyc_APQ_T*p,struct Cyc_APQ_T*q){struct Cyc_APQ_T*_T0;struct Cyc_AP_T*_T1;struct Cyc_APQ_T*_T2;struct Cyc_AP_T*_T3;struct Cyc_AP_T*_T4;struct Cyc_APQ_T*_T5;struct Cyc_AP_T*_T6;struct Cyc_AP_T*_T7;struct Cyc_APQ_T*_T8;struct Cyc_AP_T*_T9;struct Cyc_APQ_T*_TA;struct Cyc_AP_T*_TB;struct Cyc_AP_T*_TC;struct Cyc_AP_T*_TD;struct Cyc_APQ_T*_TE;struct Cyc_AP_T*_TF;struct Cyc_AP_T*_T10;struct Cyc_AP_T*_T11;struct Cyc_AP_T*_T12;struct Cyc_AP_T*_T13;struct Cyc_APQ_T*_T14;_T0= 
_check_null(p);_T1= _T0->d;_T2= _check_null(q);_T3= _T2->d;{struct Cyc_AP_T*d=Cyc_AP_lcm(_T1,_T3);_T4= d;_T5= p;_T6= _T5->d;{
struct Cyc_AP_T*px=Cyc_AP_div(_T4,_T6);_T7= d;_T8= q;_T9= _T8->d;{
struct Cyc_AP_T*qx=Cyc_AP_div(_T7,_T9);_TA= p;_TB= _TA->n;_TC= px;_TD= 
Cyc_AP_mul(_TB,_TC);_TE= q;_TF= _TE->n;_T10= qx;_T11= Cyc_AP_mul(_TF,_T10);_T12= Cyc_AP_add(_TD,_T11);_T13= d;_T14= Cyc_APQ_fromAP(_T12,_T13);return _T14;}}}}
# 77
struct Cyc_APQ_T*Cyc_APQ_sub(struct Cyc_APQ_T*p,struct Cyc_APQ_T*q){struct Cyc_APQ_T*_T0;struct Cyc_AP_T*_T1;struct Cyc_APQ_T*_T2;struct Cyc_AP_T*_T3;struct Cyc_AP_T*_T4;struct Cyc_APQ_T*_T5;struct Cyc_AP_T*_T6;struct Cyc_AP_T*_T7;struct Cyc_APQ_T*_T8;struct Cyc_AP_T*_T9;struct Cyc_APQ_T*_TA;struct Cyc_AP_T*_TB;struct Cyc_AP_T*_TC;struct Cyc_AP_T*_TD;struct Cyc_APQ_T*_TE;struct Cyc_AP_T*_TF;struct Cyc_AP_T*_T10;struct Cyc_AP_T*_T11;struct Cyc_AP_T*_T12;struct Cyc_AP_T*_T13;struct Cyc_APQ_T*_T14;_T0= 
_check_null(p);_T1= _T0->d;_T2= _check_null(q);_T3= _T2->d;{struct Cyc_AP_T*d=Cyc_AP_lcm(_T1,_T3);_T4= d;_T5= p;_T6= _T5->d;{
struct Cyc_AP_T*px=Cyc_AP_div(_T4,_T6);_T7= d;_T8= q;_T9= _T8->d;{
struct Cyc_AP_T*qx=Cyc_AP_div(_T7,_T9);_TA= p;_TB= _TA->n;_TC= px;_TD= 
Cyc_AP_mul(_TB,_TC);_TE= q;_TF= _TE->n;_T10= qx;_T11= Cyc_AP_mul(_TF,_T10);_T12= Cyc_AP_sub(_TD,_T11);_T13= d;_T14= Cyc_APQ_fromAP(_T12,_T13);return _T14;}}}}
# 84
struct Cyc_APQ_T*Cyc_APQ_mul(struct Cyc_APQ_T*p,struct Cyc_APQ_T*q){struct Cyc_APQ_T*_T0;struct Cyc_AP_T*_T1;struct Cyc_APQ_T*_T2;struct Cyc_AP_T*_T3;struct Cyc_AP_T*_T4;struct Cyc_APQ_T*_T5;struct Cyc_AP_T*_T6;struct Cyc_APQ_T*_T7;struct Cyc_AP_T*_T8;struct Cyc_AP_T*_T9;struct Cyc_APQ_T*_TA;_T0= _check_null(p);_T1= _T0->n;_T2= _check_null(q);_T3= _T2->n;_T4= Cyc_AP_mul(_T1,_T3);_T5= p;_T6= _T5->d;_T7= q;_T8= _T7->d;_T9= Cyc_AP_mul(_T6,_T8);_TA= Cyc_APQ_fromAP(_T4,_T9);return _TA;}
# 86
struct Cyc_APQ_T*Cyc_APQ_div(struct Cyc_APQ_T*p,struct Cyc_APQ_T*q){struct Cyc_APQ_T*_T0;struct Cyc_AP_T*_T1;struct Cyc_AP_T*_T2;int _T3;struct Cyc_Invalid_argument_exn_struct*_T4;void*_T5;struct Cyc_APQ_T*_T6;struct Cyc_AP_T*_T7;struct Cyc_APQ_T*_T8;struct Cyc_AP_T*_T9;struct Cyc_AP_T*_TA;struct Cyc_APQ_T*_TB;struct Cyc_AP_T*_TC;struct Cyc_APQ_T*_TD;struct Cyc_AP_T*_TE;struct Cyc_AP_T*_TF;struct Cyc_APQ_T*_T10;_T0= 
_check_null(q);_T1= _T0->n;_T2= Cyc_AP_zero;_T3= Cyc_AP_cmp(_T1,_T2);if(_T3!=0)goto _TL10;{struct Cyc_Invalid_argument_exn_struct*_T11=_cycalloc(sizeof(struct Cyc_Invalid_argument_exn_struct));_T11->tag= Cyc_Invalid_argument;
({__typeof__(_tag_fat("APQ_div: divide by zero",sizeof(char),24U))_T12=_tag_fat("APQ_div: divide by zero",sizeof(char),24U);_T11->f1= _T12;});_T4= (struct Cyc_Invalid_argument_exn_struct*)_T11;}_T5= (void*)_T4;_rethrow(_T5);goto _TL11;_TL10: _TL11: _T6= 
_check_null(p);_T7= _T6->n;_T8= q;_T9= _T8->d;_TA= Cyc_AP_mul(_T7,_T9);_TB= p;_TC= _TB->d;_TD= q;_TE= _TD->n;_TF= Cyc_AP_mul(_TC,_TE);_T10= Cyc_APQ_fromAP(_TA,_TF);return _T10;}
# 92
int Cyc_APQ_cmp(struct Cyc_APQ_T*p,struct Cyc_APQ_T*q){struct Cyc_APQ_T*_T0;struct Cyc_AP_T*_T1;struct Cyc_APQ_T*_T2;struct Cyc_AP_T*_T3;struct Cyc_AP_T*_T4;struct Cyc_APQ_T*_T5;struct Cyc_AP_T*_T6;struct Cyc_AP_T*_T7;struct Cyc_APQ_T*_T8;struct Cyc_AP_T*_T9;struct Cyc_APQ_T*_TA;struct Cyc_AP_T*_TB;struct Cyc_AP_T*_TC;struct Cyc_AP_T*_TD;struct Cyc_APQ_T*_TE;struct Cyc_AP_T*_TF;struct Cyc_AP_T*_T10;struct Cyc_AP_T*_T11;int _T12;_T0= 
_check_null(p);_T1= _T0->d;_T2= _check_null(q);_T3= _T2->d;{struct Cyc_AP_T*d=Cyc_AP_lcm(_T1,_T3);_T4= d;_T5= p;_T6= _T5->d;{
struct Cyc_AP_T*px=Cyc_AP_div(_T4,_T6);_T7= d;_T8= q;_T9= _T8->d;{
struct Cyc_AP_T*qx=Cyc_AP_div(_T7,_T9);_TA= p;_TB= _TA->n;_TC= px;_TD= 
Cyc_AP_mul(_TB,_TC);_TE= q;_TF= _TE->n;_T10= qx;_T11= Cyc_AP_mul(_TF,_T10);_T12= Cyc_AP_cmp(_TD,_T11);return _T12;}}}}
