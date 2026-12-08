#include <cyc_include.h>
 extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Impossible[11U];struct Cyc_Core_Impossible_exn_struct{char*tag;struct _fat_ptr f1;};
# 183 "cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;
# 40 "cyclone/library/std/cycboot.h"
extern double modf(double,double*);struct Cyc___cycFILE;
# 50
extern struct Cyc___cycFILE*Cyc_stdout;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};struct Cyc_LongLong_pa_PrintArg_struct{int tag;unsigned long long f1;};struct Cyc_Double_pa_PrintArg_struct{int tag;double f1;};struct Cyc_LongDouble_pa_PrintArg_struct{int tag;long double f1;};struct Cyc_ShortPtr_pa_PrintArg_struct{int tag;short*f1;};struct Cyc_IntPtr_pa_PrintArg_struct{int tag;unsigned long*f1;};struct Cyc_LongLongPtr_pa_PrintArg_struct{int tag;unsigned long long*f1;};
# 74
struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 160
extern int Cyc_putc(int,struct Cyc___cycFILE*);
# 107 "cyclone/library/std/string.h"
extern struct _fat_ptr Cyc_strdup(struct _fat_ptr);
# 88 "cyclone/library/std/printf.cyc"
static struct _fat_ptr Cyc_parg2string(void*x){void*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;_T0= x;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= 
# 90
_tag_fat("string",sizeof(char),7U);return _T3;case 1: _T4= 
_tag_fat("int",sizeof(char),4U);return _T4;case 2: _T5= 
_tag_fat("long long",sizeof(char),10U);return _T5;case 3: _T6= 
_tag_fat("double",sizeof(char),7U);return _T6;case 4: _T7= 
_tag_fat("long double",sizeof(char),12U);return _T7;case 5: _T8= 
_tag_fat("short *",sizeof(char),8U);return _T8;case 6: _T9= 
_tag_fat("unsigned long *",sizeof(char),16U);return _T9;default: _TA= 
_tag_fat("unsigned long long *",sizeof(char),21U);return _TA;};}
# 101
static void*Cyc_badarg(struct _fat_ptr s){struct Cyc_Core_Invalid_argument_exn_struct*_T0;void*_T1;void*_T2;void*_T3;{struct Cyc_Core_Invalid_argument_exn_struct*_T4=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T4->tag= Cyc_Core_Invalid_argument;
_T4->f1= s;_T0= (struct Cyc_Core_Invalid_argument_exn_struct*)_T4;}_T1= (void*)_T0;_T2= _rethrow(_T1);_T3= (void*)_T2;return _T3;}
# 106
static int Cyc_va_arg_int(struct _fat_ptr ap){struct _fat_ptr _T0;unsigned char*_T1;void**_T2;int*_T3;int _T4;unsigned long _T5;int _T6;struct _fat_ptr _T7;void*_T8;intptr_t _T9;int _TA;_T0= ap;_T1= _check_fat_subscript(_T0,sizeof(void*),0U);_T2= (void**)_T1;{
void*_TB=*_T2;unsigned long _TC;_T3= (int*)_TB;_T4= *_T3;if(_T4!=1)goto _TL1;{struct Cyc_Int_pa_PrintArg_struct*_TD=(struct Cyc_Int_pa_PrintArg_struct*)_TB;_TC= _TD->f1;}{unsigned long i=_TC;_T5= i;_T6= (int)_T5;
return _T6;}_TL1: _T7= 
_tag_fat("printf expected int",sizeof(char),20U);_T8= Cyc_badarg(_T7);_T9= (intptr_t)_T8;_TA= (int)_T9;return _TA;;}}
# 113
static long Cyc_va_arg_long(struct _fat_ptr ap){struct _fat_ptr _T0;unsigned char*_T1;void**_T2;int*_T3;int _T4;unsigned long _T5;long _T6;struct _fat_ptr _T7;void*_T8;intptr_t _T9;long _TA;_T0= ap;_T1= _check_fat_subscript(_T0,sizeof(void*),0U);_T2= (void**)_T1;{
void*_TB=*_T2;unsigned long _TC;_T3= (int*)_TB;_T4= *_T3;if(_T4!=1)goto _TL3;{struct Cyc_Int_pa_PrintArg_struct*_TD=(struct Cyc_Int_pa_PrintArg_struct*)_TB;_TC= _TD->f1;}{unsigned long i=_TC;_T5= i;_T6= (long)_T5;
return _T6;}_TL3: _T7= 
_tag_fat("printf expected int",sizeof(char),20U);_T8= Cyc_badarg(_T7);_T9= (intptr_t)_T8;_TA= (long)_T9;return _TA;;}}
# 120
static long long Cyc_va_arg_longlong(struct _fat_ptr ap){struct _fat_ptr _T0;unsigned char*_T1;void**_T2;int*_T3;int _T4;unsigned long long _T5;long long _T6;struct _fat_ptr _T7;_T0= ap;_T1= _check_fat_subscript(_T0,sizeof(void*),0U);_T2= (void**)_T1;{
void*_T8=*_T2;unsigned long long _T9;_T3= (int*)_T8;_T4= *_T3;if(_T4!=2)goto _TL5;{struct Cyc_LongLong_pa_PrintArg_struct*_TA=(struct Cyc_LongLong_pa_PrintArg_struct*)_T8;_T9= _TA->f1;}{unsigned long long i=_T9;_T5= i;_T6= (long long)_T5;
return _T6;}_TL5: _T7= 
# 124
_tag_fat("printf expected int",sizeof(char),20U);Cyc_badarg(_T7);
return 0LL;;}}
# 130
static unsigned long Cyc_va_arg_uint(struct _fat_ptr ap){struct _fat_ptr _T0;unsigned char*_T1;void**_T2;int*_T3;int _T4;unsigned long _T5;unsigned _T6;unsigned long _T7;struct _fat_ptr _T8;void*_T9;intptr_t _TA;unsigned long _TB;_T0= ap;_T1= _check_fat_subscript(_T0,sizeof(void*),0U);_T2= (void**)_T1;{
void*_TC=*_T2;unsigned long _TD;_T3= (int*)_TC;_T4= *_T3;if(_T4!=1)goto _TL7;{struct Cyc_Int_pa_PrintArg_struct*_TE=(struct Cyc_Int_pa_PrintArg_struct*)_TC;_TD= _TE->f1;}{unsigned long i=_TD;_T5= i;_T6= (unsigned)_T5;_T7= (unsigned long)_T6;
return _T7;}_TL7: _T8= 
_tag_fat("printf expected int",sizeof(char),20U);_T9= Cyc_badarg(_T8);_TA= (intptr_t)_T9;_TB= (unsigned long)_TA;return _TB;;}}
# 137
static unsigned long Cyc_va_arg_ulong(struct _fat_ptr ap){struct _fat_ptr _T0;unsigned char*_T1;void**_T2;int*_T3;int _T4;unsigned long _T5;struct _fat_ptr _T6;void*_T7;intptr_t _T8;unsigned long _T9;_T0= ap;_T1= _check_fat_subscript(_T0,sizeof(void*),0U);_T2= (void**)_T1;{
void*_TA=*_T2;unsigned long _TB;_T3= (int*)_TA;_T4= *_T3;if(_T4!=1)goto _TL9;{struct Cyc_Int_pa_PrintArg_struct*_TC=(struct Cyc_Int_pa_PrintArg_struct*)_TA;_TB= _TC->f1;}{unsigned long i=_TB;_T5= i;
return _T5;}_TL9: _T6= 
_tag_fat("printf expected int",sizeof(char),20U);_T7= Cyc_badarg(_T6);_T8= (intptr_t)_T7;_T9= (unsigned long)_T8;return _T9;;}}
# 144
static unsigned long long Cyc_va_arg_ulonglong(struct _fat_ptr ap){struct _fat_ptr _T0;unsigned char*_T1;void**_T2;int*_T3;int _T4;unsigned long long _T5;struct _fat_ptr _T6;_T0= ap;_T1= _check_fat_subscript(_T0,sizeof(void*),0U);_T2= (void**)_T1;{
void*_T7=*_T2;unsigned long long _T8;_T3= (int*)_T7;_T4= *_T3;if(_T4!=2)goto _TLB;{struct Cyc_LongLong_pa_PrintArg_struct*_T9=(struct Cyc_LongLong_pa_PrintArg_struct*)_T7;_T8= _T9->f1;}{unsigned long long i=_T8;_T5= i;
return _T5;}_TLB: _T6= 
_tag_fat("printf expected int",sizeof(char),20U);Cyc_badarg(_T6);return 0ULL;;}}
# 152
static double Cyc_va_arg_double(struct _fat_ptr ap){struct _fat_ptr _T0;unsigned char*_T1;void**_T2;int*_T3;unsigned _T4;double _T5;long double _T6;double _T7;struct _fat_ptr _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct _fat_ptr _TA;unsigned char*_TB;void**_TC;void*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;void*_T10;_T0= ap;_T1= _check_fat_subscript(_T0,sizeof(void*),0U);_T2= (void**)_T1;{
void*_T11=*_T2;long double _T12;double _T13;_T3= (int*)_T11;_T4= *_T3;switch(_T4){case 3:{struct Cyc_Double_pa_PrintArg_struct*_T14=(struct Cyc_Double_pa_PrintArg_struct*)_T11;_T13= _T14->f1;}{double d=_T13;_T5= d;
return _T5;}case 4:{struct Cyc_LongDouble_pa_PrintArg_struct*_T14=(struct Cyc_LongDouble_pa_PrintArg_struct*)_T11;_T12= _T14->f1;}{long double ld=_T12;_T6= ld;_T7= (double)_T6;
return _T7;}default:{struct Cyc_String_pa_PrintArg_struct _T14;_T14.tag= 0;_TA= ap;_TB= _check_fat_subscript(_TA,sizeof(void*),0U);_TC= (void**)_TB;_TD= *_TC;
# 157
({__typeof__(Cyc_parg2string(_TD))_T15=Cyc_parg2string(_TD);_T14.f1= _T15;});_T9= _T14;}{struct Cyc_String_pa_PrintArg_struct _T14=_T9;void*_T15[1];_T15[0]= & _T14;_TE= 
# 156
_tag_fat("printf expected double but found %s",sizeof(char),36U);_TF= _tag_fat(_T15,sizeof(void*),1);_T8= Cyc_aprintf(_TE,_TF);}_T10= Cyc_badarg(_T8);_rethrow(_T10);};}}
# 162
static short*Cyc_va_arg_short_ptr(struct _fat_ptr ap){struct _fat_ptr _T0;unsigned char*_T1;void**_T2;int*_T3;int _T4;short*_T5;struct _fat_ptr _T6;void*_T7;_T0= ap;_T1= _check_fat_subscript(_T0,sizeof(void*),0U);_T2= (void**)_T1;{
void*_T8=*_T2;short*_T9;_T3= (int*)_T8;_T4= *_T3;if(_T4!=5)goto _TLE;{struct Cyc_ShortPtr_pa_PrintArg_struct*_TA=(struct Cyc_ShortPtr_pa_PrintArg_struct*)_T8;_T9= _TA->f1;}{short*p=_T9;_T5= p;
return _T5;}_TLE: _T6= 
_tag_fat("printf expected short pointer",sizeof(char),30U);_T7= Cyc_badarg(_T6);_rethrow(_T7);;}}
# 170
static unsigned long*Cyc_va_arg_int_ptr(struct _fat_ptr ap){struct _fat_ptr _T0;unsigned char*_T1;void**_T2;int*_T3;int _T4;unsigned long*_T5;struct _fat_ptr _T6;void*_T7;_T0= ap;_T1= _check_fat_subscript(_T0,sizeof(void*),0U);_T2= (void**)_T1;{
void*_T8=*_T2;unsigned long*_T9;_T3= (int*)_T8;_T4= *_T3;if(_T4!=6)goto _TL10;{struct Cyc_IntPtr_pa_PrintArg_struct*_TA=(struct Cyc_IntPtr_pa_PrintArg_struct*)_T8;_T9= _TA->f1;}{unsigned long*p=_T9;_T5= p;
return _T5;}_TL10: _T6= 
_tag_fat("printf expected int pointer",sizeof(char),28U);_T7= Cyc_badarg(_T6);_rethrow(_T7);;}}
# 178
static unsigned long long*Cyc_va_arg_longlong_ptr(struct _fat_ptr ap){struct _fat_ptr _T0;unsigned char*_T1;void**_T2;int*_T3;int _T4;unsigned long long*_T5;struct _fat_ptr _T6;void*_T7;_T0= ap;_T1= _check_fat_subscript(_T0,sizeof(void*),0U);_T2= (void**)_T1;{
void*_T8=*_T2;unsigned long long*_T9;_T3= (int*)_T8;_T4= *_T3;if(_T4!=7)goto _TL12;{struct Cyc_LongLongPtr_pa_PrintArg_struct*_TA=(struct Cyc_LongLongPtr_pa_PrintArg_struct*)_T8;_T9= _TA->f1;}{unsigned long long*p=_T9;_T5= p;
return _T5;}_TL12: _T6= 
_tag_fat("printf expected long long pointer",sizeof(char),34U);_T7= Cyc_badarg(_T6);_rethrow(_T7);;}}
# 186
static const struct _fat_ptr Cyc_va_arg_string(struct _fat_ptr ap){struct _fat_ptr _T0;unsigned char*_T1;void**_T2;int*_T3;int _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;void*_T7;_T0= ap;_T1= _check_fat_subscript(_T0,sizeof(void*),0U);_T2= (void**)_T1;{
void*_T8=*_T2;struct _fat_ptr _T9;_T3= (int*)_T8;_T4= *_T3;if(_T4!=0)goto _TL14;{struct Cyc_String_pa_PrintArg_struct*_TA=(struct Cyc_String_pa_PrintArg_struct*)_T8;_T9= _TA->f1;}{struct _fat_ptr s=_T9;_T5= s;
return _T5;}_TL14: _T6= 
_tag_fat("printf expected string",sizeof(char),23U);_T7= Cyc_badarg(_T6);_rethrow(_T7);;}}
# 203
int Cyc___cvt_double(double,int,int,int*,int,struct _fat_ptr,struct _fat_ptr);
# 233 "cyclone/library/std/printf.cyc"
enum Cyc_BASE{Cyc_OCT =0U,Cyc_DEC =1U,Cyc_HEX =2U};
# 239
inline static int Cyc__IO_sputn(const struct _CycFn*ioputc,void*ioputc_env,struct _fat_ptr s,int howmany){int _T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;char _T6;int _T7;intptr_t _T8;void*_T9;void*_TA;void*_TB;intptr_t _TC;int _TD;int _TE;struct _fat_ptr*_TF;int _T10;
# 241
int i=0;
_TL16: if(i < howmany)goto _TL17;else{goto _TL18;}
_TL17:{const struct _CycFn*_T11=ioputc;_T1= _T11->call;_T2= (void*(*)(const struct _CycFn*self,void*,void*))_T1;_T3= s;_T4= _check_fat_subscript(_T3,sizeof(char),0U);_T5= (const char*)_T4;_T6= *_T5;_T7= (int)_T6;_T8= (intptr_t)_T7;_T9= (void*)_T8;_TA= ioputc_env;_TB= _T2(_T11,_T9,_TA);_TC= (intptr_t)_TB;_T0= (int)_TC;}_TD= - 1;if(_T0!=_TD)goto _TL19;_TE= i;return _TE;_TL19: _TF= & s;
_fat_ptr_inplace_plus(_TF,sizeof(char),1);
i= i + 1;goto _TL16;_TL18: _T10= i;
# 247
return _T10;}
# 250
static int Cyc__IO_nzsputn(const struct _CycFn*ioputc,void*ioputc_env,struct _fat_ptr s,int howmany){struct _fat_ptr _T0;unsigned char*_T1;const char*_T2;char _T3;int _T4;int _T5;void(*_T6)(void);void*(*_T7)(const struct _CycFn*self,void*,void*);char _T8;int _T9;intptr_t _TA;void*_TB;void*_TC;void*_TD;intptr_t _TE;int _TF;int _T10;struct _fat_ptr*_T11;int _T12;
# 252
int i=0;
_TL1B: if(i < howmany)goto _TL1C;else{goto _TL1D;}
_TL1C:{char c;_T0= s;_T1= _check_fat_subscript(_T0,sizeof(char),0U);_T2= (const char*)_T1;
c= *_T2;_T3= c;_T4= (int)_T3;if(_T4==0)goto _TL20;else{goto _TL21;}_TL21:{const struct _CycFn*_T13=ioputc;_T6= _T13->call;_T7= (void*(*)(const struct _CycFn*self,void*,void*))_T6;_T8= c;_T9= (int)_T8;_TA= (intptr_t)_T9;_TB= (void*)_TA;_TC= ioputc_env;_TD= _T7(_T13,_TB,_TC);_TE= (intptr_t)_TD;_T5= (int)_TE;}_TF= - 1;if(_T5==_TF)goto _TL20;else{goto _TL1E;}_TL20: _T10= i;return _T10;_TL1E: _T11= & s;
_fat_ptr_inplace_plus(_T11,sizeof(char),1);
i= i + 1;}goto _TL1B;_TL1D: _T12= i;
# 259
return _T12;}
# 265
static int Cyc__IO_padn(const struct _CycFn*ioputc,void*ioputc_env,char c,int howmany){int _T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*,void*);char _T3;int _T4;intptr_t _T5;void*_T6;void*_T7;void*_T8;intptr_t _T9;int _TA;int _TB;int _TC;
# 267
int i=0;
_TL22: if(i < howmany)goto _TL23;else{goto _TL24;}
_TL23:{const struct _CycFn*_TD=ioputc;_T1= _TD->call;_T2= (void*(*)(const struct _CycFn*self,void*,void*))_T1;_T3= c;_T4= (int)_T3;_T5= (intptr_t)_T4;_T6= (void*)_T5;_T7= ioputc_env;_T8= _T2(_TD,_T6,_T7);_T9= (intptr_t)_T8;_T0= (int)_T9;}_TA= - 1;if(_T0!=_TA)goto _TL25;_TB= i;return _TB;_TL25:
 i= i + 1;goto _TL22;_TL24: _TC= i;
# 272
return _TC;}
# 276
static struct _fat_ptr Cyc_my_memchr(struct _fat_ptr s,char c,size_t n){struct _fat_ptr _T0;size_t _T1;size_t _T2;size_t _T3;struct _fat_ptr _T4;unsigned char*_T5;const char*_T6;char _T7;int _T8;char _T9;int _TA;struct _fat_ptr _TB;struct _fat_ptr*_TC;struct _fat_ptr _TD;_T0= s;{
size_t sz=_get_fat_size(_T0,sizeof(char));
if(n >= sz)goto _TL27;_T1= n;goto _TL28;_TL27: _T1= sz;_TL28: n= _T1;
_TL2C: _T2= n;_T3= (size_t)0;if(_T2!=_T3)goto _TL2A;else{goto _TL2B;}
_TL2A: _T4= s;_T5= _check_fat_subscript(_T4,sizeof(char),0U);_T6= (const char*)_T5;_T7= *_T6;_T8= (int)_T7;_T9= c;_TA= (int)_T9;if(_T8!=_TA)goto _TL2D;_TB= s;return _TB;_TL2D:
# 279
 n= n + -1;_TC= & s;_fat_ptr_inplace_plus_post(_TC,sizeof(char),1);goto _TL2C;_TL2B: _TD= 
# 282
_tag_fat(0,0,0);return _TD;}}
# 285
static struct _fat_ptr Cyc_my_nzmemchr(struct _fat_ptr s,char c,size_t n){struct _fat_ptr _T0;size_t _T1;size_t _T2;size_t _T3;struct _fat_ptr _T4;unsigned char*_T5;const char*_T6;char _T7;int _T8;char _T9;int _TA;struct _fat_ptr _TB;struct _fat_ptr*_TC;struct _fat_ptr _TD;_T0= s;{
size_t sz=_get_fat_size(_T0,sizeof(char));
if(n >= sz)goto _TL2F;_T1= n;goto _TL30;_TL2F: _T1= sz;_TL30: n= _T1;
_TL34: _T2= n;_T3= (size_t)0;if(_T2!=_T3)goto _TL32;else{goto _TL33;}
_TL32: _T4= s;_T5= _check_fat_subscript(_T4,sizeof(char),0U);_T6= (const char*)_T5;_T7= *_T6;_T8= (int)_T7;_T9= c;_TA= (int)_T9;if(_T8!=_TA)goto _TL35;_TB= s;return _TB;_TL35:
# 288
 n= n + -1;_TC= & s;_fat_ptr_inplace_plus_post(_TC,sizeof(char),1);goto _TL34;_TL33: _TD= 
# 291
_tag_fat(0,0,0);return _TD;}}
# 294
inline static const size_t Cyc_my_strlen(struct _fat_ptr s){struct _fat_ptr _T0;struct _fat_ptr _T1;unsigned char*_T2;const char*_T3;const char*_T4;size_t _T5;char _T6;int _T7;size_t _T8;_T0= s;{
size_t sz=_get_fat_size(_T0,sizeof(char));
size_t i=(size_t)0U;
_TL37: if(i < sz)goto _TL3A;else{goto _TL39;}_TL3A: _T1= s;_T2= _T1.curr;_T3= (const char*)_T2;_T4= _check_null(_T3);_T5= i;_T6= _T4[_T5];_T7= (int)_T6;if(_T7!=0)goto _TL38;else{goto _TL39;}_TL38: i= i + 1;goto _TL37;_TL39: _T8= i;
return _T8;}}
# 305
int Cyc__IO_vfprintf(const struct _CycFn*ioputc,void*ioputc_env,struct _fat_ptr fmt0,struct _fat_ptr ap){char*_T0;char*_T1;char*_T2;size_t _T3;char*_T4;char*_T5;char*_T6;struct _fat_ptr _T7;int _T8;size_t _T9;size_t _TA;struct _fat_ptr _TB;unsigned char*_TC;const char*_TD;const char*_TE;int _TF;size_t _T10;char _T11;int _T12;struct _fat_ptr _T13;int _T14;ptrdiff_t _T15;struct _fat_ptr _T16;unsigned char*_T17;struct _fat_ptr _T18;unsigned char*_T19;ptrdiff_t _T1A;ptrdiff_t _T1B;int _T1C;const struct _CycFn*_T1D;void*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;int _T21;int _T22;int _T23;int _T24;struct _fat_ptr*_T25;struct _fat_ptr*_T26;struct _fat_ptr _T27;unsigned char*_T28;const char*_T29;char _T2A;int _T2B;int _T2C;char _T2D;struct _fat_ptr*_T2E;int _T2F;struct _fat_ptr*_T30;struct _fat_ptr _T31;unsigned char*_T32;const char*_T33;char _T34;int _T35;struct _fat_ptr*_T36;int _T37;int _T38;unsigned _T39;int _T3A;int _T3B;struct _fat_ptr*_T3C;struct _fat_ptr _T3D;unsigned char*_T3E;const char*_T3F;char _T40;int _T41;int _T42;int _T43;struct _fat_ptr*_T44;struct _fat_ptr _T45;unsigned char*_T46;const char*_T47;char _T48;int _T49;unsigned _T4A;int _T4B;char*_T4C;size_t _T4D;unsigned char*_T4E;char*_T4F;int _T50;size_t _T51;unsigned char*_T52;char*_T53;struct _fat_ptr*_T54;long long _T55;long _T56;long _T57;int _T58;short _T59;int _T5A;struct _fat_ptr*_T5B;unsigned long long _T5C;long long _T5D;struct _fat_ptr*_T5E;int _T5F;int _T60;char*_T61;size_t _T62;unsigned char*_T63;char*_T64;size_t _T65;unsigned char*_T66;char*_T67;double _T68;int _T69;int _T6A;int*_T6B;int _T6C;struct _fat_ptr _T6D;char*_T6E;size_t _T6F;struct _fat_ptr _T70;size_t _T71;size_t _T72;size_t _T73;ptrdiff_t _T74;struct _fat_ptr _T75;int _T76;struct _fat_ptr _T77;unsigned char*_T78;char*_T79;char _T7A;int _T7B;struct _fat_ptr*_T7C;unsigned long long*_T7D;int _T7E;unsigned long*_T7F;int _T80;short*_T81;int _T82;unsigned long*_T83;int _T84;struct _fat_ptr*_T85;unsigned long long _T86;unsigned long _T87;unsigned long _T88;int _T89;unsigned short _T8A;struct _fat_ptr*_T8B;long _T8C;struct _fat_ptr*_T8D;struct _fat_ptr*_T8E;struct _fat_ptr _T8F;int _T90;size_t _T91;struct _fat_ptr _T92;unsigned char*_T93;char*_T94;struct _fat_ptr _T95;unsigned char*_T96;struct _fat_ptr _T97;unsigned char*_T98;ptrdiff_t _T99;ptrdiff_t _T9A;size_t _T9B;unsigned long long _T9C;unsigned long _T9D;unsigned long _T9E;int _T9F;unsigned short _TA0;struct _fat_ptr*_TA1;unsigned long long _TA2;unsigned long _TA3;unsigned long _TA4;int _TA5;unsigned short _TA6;struct _fat_ptr*_TA7;int _TA8;int _TA9;char*_TAA;size_t _TAB;struct _fat_ptr _TAC;ptrdiff_t _TAD;enum Cyc_BASE _TAE;int _TAF;struct _fat_ptr*_TB0;unsigned char*_TB1;char*_TB2;unsigned long long _TB3;unsigned long long _TB4;size_t _TB5;unsigned char*_TB6;char*_TB7;unsigned long long _TB8;struct _fat_ptr _TB9;unsigned char*_TBA;char*_TBB;char _TBC;int _TBD;struct _fat_ptr*_TBE;unsigned char*_TBF;char*_TC0;size_t _TC1;unsigned char*_TC2;char*_TC3;struct _fat_ptr*_TC4;unsigned char*_TC5;char*_TC6;unsigned long long _TC7;unsigned long long _TC8;size_t _TC9;unsigned char*_TCA;char*_TCB;struct _fat_ptr*_TCC;unsigned char*_TCD;char*_TCE;unsigned long long _TCF;size_t _TD0;unsigned char*_TD1;char*_TD2;struct _fat_ptr*_TD3;unsigned char*_TD4;char*_TD5;struct _fat_ptr _TD6;unsigned long long _TD7;int _TD8;size_t _TD9;unsigned char*_TDA;const char*_TDB;size_t _TDC;unsigned char*_TDD;char*_TDE;unsigned long long _TDF;struct _fat_ptr _TE0;char*_TE1;size_t _TE2;struct _fat_ptr _TE3;ptrdiff_t _TE4;struct _fat_ptr _TE5;unsigned char*_TE6;struct _fat_ptr _TE7;unsigned char*_TE8;ptrdiff_t _TE9;ptrdiff_t _TEA;char*_TEB;size_t _TEC;unsigned char*_TED;char*_TEE;int _TEF;size_t _TF0;unsigned char*_TF1;char*_TF2;char _TF3;int _TF4;int _TF5;int _TF6;int _TF7;const struct _CycFn*_TF8;void*_TF9;int _TFA;int _TFB;int _TFC;char _TFD;char*_TFE;struct _fat_ptr _TFF;unsigned char*_T100;char*_T101;size_t _T102;unsigned char*_T103;char*_T104;const struct _CycFn*_T105;void*_T106;char*_T107;struct _fat_ptr _T108;struct _fat_ptr _T109;int _T10A;char*_T10B;char*_T10C;int _T10D;const struct _CycFn*_T10E;void*_T10F;char*_T110;struct _fat_ptr _T111;int _T112;int _T113;int _T114;int _T115;const struct _CycFn*_T116;void*_T117;int _T118;int _T119;int _T11A;const struct _CycFn*_T11B;void*_T11C;int _T11D;int _T11E;int _T11F;const struct _CycFn*_T120;void*_T121;struct _fat_ptr _T122;struct _fat_ptr _T123;int _T124;int _T125;int _T126;const struct _CycFn*_T127;void*_T128;struct _fat_ptr _T129;struct _fat_ptr _T12A;int _T12B;int _T12C;int _T12D;const struct _CycFn*_T12E;void*_T12F;struct _fat_ptr _T130;struct _fat_ptr _T131;int _T132;int _T133;int _T134;const struct _CycFn*_T135;void*_T136;int _T137;int _T138;int _T139;const struct _CycFn*_T13A;void*_T13B;int _T13C;int _T13D;int _T13E;int _T13F;int _T140;int _T141;
# 307
struct _fat_ptr fmt;
register int ch;
register int n;
# 311
struct _fat_ptr cp=_tag_fat(0,0,0);
# 314
struct _fat_ptr cp2=_tag_fat(0,0,0);
# 317
struct _fat_ptr cp3=_tag_fat(0,0,0);
# 320
int which_cp;
struct _fat_ptr fmark;
register int flags;
int ret;
int width;
int prec;
char sign;
# 328
char sign_string[2U];_T0= sign_string;_T0[0]= '\000';_T1= sign_string;_T1[1]= '\000';{
int softsign=0;
double _double;
int fpprec;
unsigned long long _ulong;
int dprec;
int dpad;
int fieldsz;
# 339
int size=0;
# 341
char buf[(size_t)349U];{size_t _T142=(size_t)348;size_t i;i= 0;_TL3E: if(i < _T142)goto _TL3C;else{goto _TL3D;}_TL3C: _T2= buf;_T3= i;_T2[_T3]= '\000';i= i + 1;goto _TL3E;_TL3D: _T4= buf;_T4[_T142]= 0;}{
char ox[2U];_T5= ox;_T5[0]= '\000';_T6= ox;_T6[1]= '\000';{
enum Cyc_BASE base;
# 369 "cyclone/library/std/printf.cyc"
fmt= fmt0;
ret= 0;_TL42:
# 375
 if(1)goto _TL40;else{goto _TL41;}
# 378
_TL40: fmark= fmt;_T7= fmt;{
size_t fmt_sz=_get_fat_size(_T7,sizeof(char));
n= 0;_TL46: _T8= n;_T9= (size_t)_T8;_TA= fmt_sz;if(_T9 < _TA)goto _TL48;else{goto _TL45;}_TL48: _TB= fmt;_TC= _TB.curr;_TD= (const char*)_TC;_TE= _check_null(_TD);_TF= n;_T10= (size_t)_TF;_T11= _TE[_T10];ch= (int)_T11;_T12= ch;if(_T12!=0)goto _TL47;else{goto _TL45;}_TL47: if(ch!=37)goto _TL44;else{goto _TL45;}
_TL44:
# 380
 n= n + 1;goto _TL46;_TL45: _T13= fmt;_T14= n;_T15= (ptrdiff_t)_T14;
# 382
fmt= _fat_ptr_plus(_T13,sizeof(char),_T15);_T16= fmt;_T17= _T16.curr;_T18= fmark;_T19= _T18.curr;_T1A= _T17 - _T19;_T1B= _T1A / sizeof(char);
# 384
n= (int)_T1B;_T1C= n;if(_T1C==0)goto _TL49;
_TL4B: _T1D= ioputc;_T1E= ioputc_env;_T1F= fmark;_T20= _T1F;_T21= n;_T22= Cyc__IO_sputn(_T1D,_T1E,_T20,_T21);_T23= n;if(_T22==_T23)goto _TL4D;goto error;_TL4D: if(0)goto _TL4B;else{goto _TL4C;}_TL4C: _T24= n;
ret= ret + _T24;goto _TL4A;_TL49: _TL4A:
# 388
 if(ch!=0)goto _TL4F;goto done;_TL4F: _T25= & fmt;
# 390
_fat_ptr_inplace_plus(_T25,sizeof(char),1);
# 392
flags= 0;
dprec= 0;
fpprec= 0;
width= 0;
prec= - 1;
sign= '\000';
# 399
rflag: _T26= & fmt;_T27= _fat_ptr_inplace_plus_post(_T26,sizeof(char),1);_T28= _check_fat_subscript(_T27,sizeof(char),0U);_T29= (const char*)_T28;_T2A= *_T29;ch= (int)_T2A;
reswitch: which_cp= 0;_T2B= ch;_T2C= (int)_T2B;switch(_T2C){case 32: _T2D= sign;
# 408
if(_T2D)goto _TL52;else{goto _TL54;}
_TL54: sign= ' ';goto _TL53;_TL52: _TL53: goto rflag;case 35:
# 412
 flags= flags | 8;goto rflag;case 42:
# 421
 width= Cyc_va_arg_int(ap);_T2E= & ap;_fat_ptr_inplace_plus(_T2E,sizeof(void*),1);
if(width < 0)goto _TL55;goto rflag;_TL55:
# 424
 width= - width;goto _LL8;case 45: _LL8:
# 427
 flags= flags | 16;_T2F= ~ 32;
flags= flags & _T2F;goto rflag;case 43:
# 431
 sign= '+';goto rflag;case 46: _T30= & fmt;_T31= 
# 434
_fat_ptr_inplace_plus_post(_T30,sizeof(char),1);_T32= _check_fat_subscript(_T31,sizeof(char),0U);_T33= (const char*)_T32;_T34= *_T33;ch= (int)_T34;_T35= ch;if(_T35!=42)goto _TL57;
n= Cyc_va_arg_int(ap);_T36= & ap;_fat_ptr_inplace_plus(_T36,sizeof(void*),1);
if(n >= 0)goto _TL59;_T37= - 1;goto _TL5A;_TL59: _T37= n;_TL5A: prec= _T37;goto rflag;_TL57:
# 439
 n= 0;
_TL5B: _T38= ch - 48;_T39= (unsigned)_T38;if(_T39 <= 9U)goto _TL5C;else{goto _TL5D;}
_TL5C: _T3A= 10 * n;_T3B= ch - 48;n= _T3A + _T3B;_T3C= & fmt;_T3D= 
_fat_ptr_inplace_plus_post(_T3C,sizeof(char),1);_T3E= _check_fat_subscript(_T3D,sizeof(char),0U);_T3F= (const char*)_T3E;_T40= *_T3F;ch= (int)_T40;goto _TL5B;_TL5D:
# 444
 if(n >= 0)goto _TL5E;_T41= - 1;goto _TL5F;_TL5E: _T41= n;_TL5F: prec= _T41;goto reswitch;case 48:
# 452
 if(flags & 16)goto _TL60;else{goto _TL62;}
_TL62: flags= flags | 32;goto _TL61;_TL60: _TL61: goto rflag;case 49: goto _LL12;case 50: _LL12: goto _LL14;case 51: _LL14: goto _LL16;case 52: _LL16: goto _LL18;case 53: _LL18: goto _LL1A;case 54: _LL1A: goto _LL1C;case 55: _LL1C: goto _LL1E;case 56: _LL1E: goto _LL20;case 57: _LL20:
# 457
 n= 0;
# 459
_TL63: _T42= 10 * n;_T43= ch - 48;n= _T42 + _T43;_T44= & fmt;_T45= 
_fat_ptr_inplace_plus_post(_T44,sizeof(char),1);_T46= _check_fat_subscript(_T45,sizeof(char),0U);_T47= (const char*)_T46;_T48= *_T47;ch= (int)_T48;_T49= ch - 48;_T4A= (unsigned)_T49;
# 458
if(_T4A <= 9U)goto _TL63;else{goto _TL64;}_TL64:
# 462
 width= n;goto reswitch;case 76:
# 465
 flags= flags | 2;goto rflag;case 104:
# 468
 flags= flags | 4;goto rflag;case 122:
# 471
 flags= flags | 128;goto rflag;case 108:
# 474
 if(!(flags & 1))goto _TL65;
flags= flags | 128;_T4B= ~ 1;
flags= flags & _T4B;goto _TL66;
# 478
_TL65: flags= flags | 1;_TL66: goto rflag;case 99: _T4C= buf;_T4D= (size_t)349U;
# 482
cp= _tag_fat(_T4C,sizeof(char),_T4D);{struct _fat_ptr _T142=cp;_T4E= _T142.curr;_T4F= (char*)_T4E;{char _T143=*_T4F;_T50= 
Cyc_va_arg_int(ap);{char _T144=(char)_T50;_T51= _get_fat_size(_T142,sizeof(char));if(_T51!=1U)goto _TL67;if(_T143!=0)goto _TL67;if(_T144==0)goto _TL67;_throw_arraybounds();goto _TL68;_TL67: _TL68: _T52= _T142.curr;_T53= (char*)_T52;*_T53= _T144;}}}_T54= & ap;_fat_ptr_inplace_plus(_T54,sizeof(void*),1);
size= 1;
sign= '\000';goto _LL0;case 68:
# 488
 flags= flags | 1;goto _LL2E;case 100: _LL2E: goto _LL30;case 105: _LL30:
# 491
 if(!(flags & 128))goto _TL69;_T55= Cyc_va_arg_longlong(ap);goto _TL6A;_TL69: if(!(flags & 1))goto _TL6B;_T56= Cyc_va_arg_long(ap);goto _TL6C;_TL6B: if(!(flags & 4))goto _TL6D;_T58= Cyc_va_arg_int(ap);_T59= (short)_T58;_T57= (long)_T59;goto _TL6E;_TL6D: _T5A= Cyc_va_arg_int(ap);_T57= (long)_T5A;_TL6E: _T56= _T57;_TL6C: _T55= (long long)_T56;_TL6A: _ulong= (unsigned long long)_T55;_T5B= & ap;_fat_ptr_inplace_plus(_T5B,sizeof(void*),1);_T5C= _ulong;_T5D= (long long)_T5C;
if(_T5D >= 0LL)goto _TL6F;
_ulong= - _ulong;
sign= '-';goto _TL70;_TL6F: _TL70:
# 496
 base= 1U;goto number;case 101: goto _LL34;case 69: _LL34: goto _LL36;case 102: _LL36: goto _LL38;case 70: _LL38: goto _LL3A;case 103: _LL3A: goto _LL3C;case 71: _LL3C:
# 500
 _double= Cyc_va_arg_double(ap);_T5E= & ap;_fat_ptr_inplace_plus(_T5E,sizeof(void*),1);
# 505
if(prec <= 39)goto _TL71;
if(ch!=103)goto _TL77;else{goto _TL76;}_TL77: if(ch!=71)goto _TL75;else{goto _TL76;}_TL76: if(flags & 8)goto _TL75;else{goto _TL73;}
_TL75: fpprec= prec - 39;goto _TL74;_TL73: _TL74:
 prec= 39;goto _TL72;
_TL71: _T5F= prec;_T60= - 1;if(_T5F!=_T60)goto _TL78;
prec= 6;goto _TL79;_TL78: _TL79: _TL72: _T61= buf;_T62= (size_t)349U;
# 517
cp= _tag_fat(_T61,sizeof(char),_T62);{struct _fat_ptr _T142=cp;_T63= _T142.curr;_T64= (char*)_T63;{char _T143=*_T64;char _T144='\000';_T65= _get_fat_size(_T142,sizeof(char));if(_T65!=1U)goto _TL7A;if(_T143!=0)goto _TL7A;if(_T144==0)goto _TL7A;_throw_arraybounds();goto _TL7B;_TL7A: _TL7B: _T66= _T142.curr;_T67= (char*)_T66;*_T67= _T144;}}_T68= _double;_T69= prec;_T6A= flags;_T6B= & softsign;_T6C= ch;_T6D= cp;_T6E= buf;_T6F= (size_t)349U;_T70= 
# 521
_tag_fat(_T6E,sizeof(char),_T6F);_T71= sizeof(buf);_T72= (size_t)1;_T73= _T71 - _T72;_T74= (ptrdiff_t)_T73;_T75= _fat_ptr_plus(_T70,sizeof(char),_T74);
# 519
size= Cyc___cvt_double(_T68,_T69,_T6A,_T6B,_T6C,_T6D,_T75);_T76= softsign;
# 522
if(!_T76)goto _TL7C;
sign= '-';goto _TL7D;_TL7C: _TL7D: _T77= cp;_T78= _T77.curr;_T79= (char*)_T78;_T7A= *_T79;_T7B= (int)_T7A;
if(_T7B!=0)goto _TL7E;_T7C= & cp;
_fat_ptr_inplace_plus(_T7C,sizeof(char),1);goto _TL7F;_TL7E: _TL7F: goto _LL0;case 110:
# 528
 if(!(flags & 128))goto _TL80;_T7D= 
Cyc_va_arg_longlong_ptr(ap);_T7E= ret;*_T7D= (unsigned long long)_T7E;goto _TL81;
_TL80: if(!(flags & 1))goto _TL82;_T7F= 
Cyc_va_arg_int_ptr(ap);_T80= ret;*_T7F= (unsigned long)_T80;goto _TL83;
_TL82: if(!(flags & 4))goto _TL84;_T81= 
Cyc_va_arg_short_ptr(ap);_T82= ret;*_T81= (short)_T82;goto _TL85;
# 535
_TL84: _T83= Cyc_va_arg_int_ptr(ap);_T84= ret;*_T83= (unsigned long)_T84;_TL85: _TL83: _TL81: _T85= & ap;
_fat_ptr_inplace_plus(_T85,sizeof(void*),1);goto _TL3F;case 79:
# 539
 flags= flags | 1;goto _LL42;case 111: _LL42:
# 542
 if(!(flags & 128))goto _TL86;_T86= Cyc_va_arg_ulonglong(ap);goto _TL87;_TL86: if(!(flags & 1))goto _TL88;_T87= Cyc_va_arg_ulong(ap);goto _TL89;_TL88: if(!(flags & 4))goto _TL8A;_T89= Cyc_va_arg_int(ap);_T8A= (unsigned short)_T89;_T88= (unsigned long)_T8A;goto _TL8B;_TL8A: _T88= Cyc_va_arg_uint(ap);_TL8B: _T87= _T88;_TL89: _T86= (unsigned long long)_T87;_TL87: _ulong= _T86;_T8B= & ap;_fat_ptr_inplace_plus(_T8B,sizeof(void*),1);
base= 0U;goto nosign;case 112: _T8C= 
# 554
Cyc_va_arg_long(ap);_ulong= (unsigned long long)_T8C;_T8D= & ap;_fat_ptr_inplace_plus(_T8D,sizeof(void*),1);
base= 2U;
flags= flags | 64;
ch= 120;goto nosign;case 115:  {
# 560
struct _fat_ptr b=Cyc_va_arg_string(ap);_T8E= & ap;_fat_ptr_inplace_plus(_T8E,sizeof(void*),1);
which_cp= 3;cp3= b;
if(prec < 0)goto _TL8C;_T8F= cp3;_T90= prec;_T91= (size_t)_T90;{
struct _fat_ptr p=Cyc_my_nzmemchr(_T8F,'\000',_T91);_T92= p;_T93= _T92.curr;_T94= (char*)_T93;
if(_T94==0)goto _TL8E;_T95= p;_T96= _T95.curr;_T97= cp3;_T98= _T97.curr;_T99= _T96 - _T98;_T9A= _T99 / sizeof(char);
size= (int)_T9A;
if(size <= prec)goto _TL90;
size= prec;goto _TL91;_TL90: _TL91: goto _TL8F;
# 569
_TL8E: size= prec;_TL8F:;}goto _TL8D;
# 571
_TL8C: _T9B= Cyc_my_strlen(cp3);size= (int)_T9B;_TL8D:
 sign= '\000';goto _LL0;}case 85:
# 575
 flags= flags | 1;goto _LL4A;case 117: _LL4A:
# 578
 if(!(flags & 128))goto _TL92;_T9C= Cyc_va_arg_ulonglong(ap);goto _TL93;_TL92: if(!(flags & 1))goto _TL94;_T9D= Cyc_va_arg_ulong(ap);goto _TL95;_TL94: if(!(flags & 4))goto _TL96;_T9F= Cyc_va_arg_int(ap);_TA0= (unsigned short)_T9F;_T9E= (unsigned long)_TA0;goto _TL97;_TL96: _T9E= Cyc_va_arg_uint(ap);_TL97: _T9D= _T9E;_TL95: _T9C= (unsigned long long)_T9D;_TL93: _ulong= _T9C;_TA1= & ap;_fat_ptr_inplace_plus(_TA1,sizeof(void*),1);
base= 1U;goto nosign;case 88: goto _LL4E;case 120: _LL4E:
# 582
 if(!(flags & 128))goto _TL98;_TA2= Cyc_va_arg_ulonglong(ap);goto _TL99;_TL98: if(!(flags & 1))goto _TL9A;_TA3= Cyc_va_arg_ulong(ap);goto _TL9B;_TL9A: if(!(flags & 4))goto _TL9C;_TA5= Cyc_va_arg_int(ap);_TA6= (unsigned short)_TA5;_TA4= (unsigned long)_TA6;goto _TL9D;_TL9C: _TA4= Cyc_va_arg_uint(ap);_TL9D: _TA3= _TA4;_TL9B: _TA2= (unsigned long long)_TA3;_TL99: _ulong= _TA2;_TA7= & ap;_fat_ptr_inplace_plus(_TA7,sizeof(void*),1);
base= 2U;
# 585
if(!(flags & 8))goto _TL9E;if(_ulong==0ULL)goto _TL9E;
flags= flags | 64;goto _TL9F;_TL9E: _TL9F:
# 589
 nosign: sign= '\000';
# 595
number: dprec= prec;_TA8= dprec;if(_TA8 < 0)goto _TLA0;_TA9= ~ 32;
flags= flags & _TA9;goto _TLA1;_TLA0: _TLA1: _TAA= buf;_TAB= (size_t)349U;_TAC= 
# 603
_tag_fat(_TAA,sizeof(char),_TAB);_TAD= (ptrdiff_t)348;cp= _fat_ptr_plus(_TAC,sizeof(char),_TAD);
if(_ulong!=0ULL)goto _TLA4;else{goto _TLA5;}_TLA5: if(prec!=0)goto _TLA4;else{goto _TLA2;}
_TLA4:{struct _fat_ptr xdigs;_TAE= base;_TAF= (int)_TAE;switch(_TAF){case Cyc_OCT:
# 614
 _TLA7: _TB0= & cp;{struct _fat_ptr _T142=_fat_ptr_inplace_plus(_TB0,sizeof(char),-1);_TB1= _check_fat_subscript(_T142,sizeof(char),0U);_TB2= (char*)_TB1;{char _T143=*_TB2;_TB3= _ulong & 7ULL;_TB4= _TB3 + 48ULL;{char _T144=(char)_TB4;_TB5= _get_fat_size(_T142,sizeof(char));if(_TB5!=1U)goto _TLA9;if(_T143!=0)goto _TLA9;if(_T144==0)goto _TLA9;_throw_arraybounds();goto _TLAA;_TLA9: _TLAA: _TB6= _T142.curr;_TB7= (char*)_TB6;*_TB7= _T144;}}}
_ulong= _ulong >> 3;_TB8= _ulong;
# 613
if(_TB8)goto _TLA7;else{goto _TLA8;}_TLA8:
# 618
 if(!(flags & 8))goto _TLAB;_TB9= cp;_TBA= _check_fat_subscript(_TB9,sizeof(char),0U);_TBB= (char*)_TBA;_TBC= *_TBB;_TBD= (int)_TBC;if(_TBD==48)goto _TLAB;_TBE= & cp;{struct _fat_ptr _T142=
_fat_ptr_inplace_plus(_TBE,sizeof(char),-1);_TBF= _check_fat_subscript(_T142,sizeof(char),0U);_TC0= (char*)_TBF;{char _T143=*_TC0;char _T144='0';_TC1= _get_fat_size(_T142,sizeof(char));if(_TC1!=1U)goto _TLAD;if(_T143!=0)goto _TLAD;if(_T144==0)goto _TLAD;_throw_arraybounds();goto _TLAE;_TLAD: _TLAE: _TC2= _T142.curr;_TC3= (char*)_TC2;*_TC3= _T144;}}goto _TLAC;_TLAB: _TLAC: goto _LL51;case Cyc_DEC:
# 624
 _TLAF: if(_ulong >= 10ULL)goto _TLB0;else{goto _TLB1;}
_TLB0: _TC4= & cp;{struct _fat_ptr _T142=_fat_ptr_inplace_plus(_TC4,sizeof(char),-1);_TC5= _check_fat_subscript(_T142,sizeof(char),0U);_TC6= (char*)_TC5;{char _T143=*_TC6;_TC7= _ulong % 10ULL;_TC8= _TC7 + 48ULL;{char _T144=(char)_TC8;_TC9= _get_fat_size(_T142,sizeof(char));if(_TC9!=1U)goto _TLB2;if(_T143!=0)goto _TLB2;if(_T144==0)goto _TLB2;_throw_arraybounds();goto _TLB3;_TLB2: _TLB3: _TCA= _T142.curr;_TCB= (char*)_TCA;*_TCB= _T144;}}}
_ulong= _ulong / 10ULL;goto _TLAF;_TLB1: _TCC= & cp;{struct _fat_ptr _T142=
# 628
_fat_ptr_inplace_plus(_TCC,sizeof(char),-1);_TCD= _check_fat_subscript(_T142,sizeof(char),0U);_TCE= (char*)_TCD;{char _T143=*_TCE;_TCF= _ulong + 48ULL;{char _T144=(char)_TCF;_TD0= _get_fat_size(_T142,sizeof(char));if(_TD0!=1U)goto _TLB4;if(_T143!=0)goto _TLB4;if(_T144==0)goto _TLB4;_throw_arraybounds();goto _TLB5;_TLB4: _TLB5: _TD1= _T142.curr;_TD2= (char*)_TD1;*_TD2= _T144;}}}goto _LL51;case Cyc_HEX:
# 632
 if(ch!=88)goto _TLB6;
xdigs= _tag_fat("0123456789ABCDEF",sizeof(char),17U);goto _TLB7;
# 635
_TLB6: xdigs= _tag_fat("0123456789abcdef",sizeof(char),17U);_TLB7:
# 637
 _TLB8: _TD3= & cp;{struct _fat_ptr _T142=_fat_ptr_inplace_plus(_TD3,sizeof(char),-1);_TD4= _check_fat_subscript(_T142,sizeof(char),0U);_TD5= (char*)_TD4;{char _T143=*_TD5;_TD6= xdigs;_TD7= _ulong & 15ULL;_TD8= (int)_TD7;_TD9= (size_t)_TD8;_TDA= _check_fat_subscript(_TD6,sizeof(char),_TD9);_TDB= (const char*)_TDA;{char _T144=*_TDB;_TDC= _get_fat_size(_T142,sizeof(char));if(_TDC!=1U)goto _TLBA;if(_T143!=0)goto _TLBA;if(_T144==0)goto _TLBA;_throw_arraybounds();goto _TLBB;_TLBA: _TLBB: _TDD= _T142.curr;_TDE= (char*)_TDD;*_TDE= _T144;}}}
_ulong= _ulong >> 4;_TDF= _ulong;
# 636
if(_TDF)goto _TLB8;else{goto _TLB9;}_TLB9: goto _LL51;default: _TE0= 
# 642
_tag_fat("bug in vform: bad base",sizeof(char),23U);cp= Cyc_strdup(_TE0);goto skipsize;}_LL51:;}goto _TLA3;_TLA2: _TLA3: _TE1= buf;_TE2= (size_t)349U;_TE3= 
# 646
_tag_fat(_TE1,sizeof(char),_TE2);_TE4= (ptrdiff_t)348;_TE5= _fat_ptr_plus(_TE3,sizeof(char),_TE4);_TE6= _TE5.curr;_TE7= cp;_TE8= _TE7.curr;_TE9= _TE6 - _TE8;_TEA= _TE9 / sizeof(char);size= (int)_TEA;
skipsize: goto _LL0;default:
# 650
 if(ch!=0)goto _TLBC;goto done;_TLBC: _TEB= buf;_TEC= (size_t)349U;
# 653
cp= _tag_fat(_TEB,sizeof(char),_TEC);{struct _fat_ptr _T142=cp;_TED= _T142.curr;_TEE= (char*)_TED;{char _T143=*_TEE;_TEF= ch;{char _T144=(char)_TEF;_TF0= _get_fat_size(_T142,sizeof(char));if(_TF0!=1U)goto _TLBE;if(_T143!=0)goto _TLBE;if(_T144==0)goto _TLBE;_throw_arraybounds();goto _TLBF;_TLBE: _TLBF: _TF1= _T142.curr;_TF2= (char*)_TF1;*_TF2= _T144;}}}
# 655
size= 1;
sign= '\000';goto _LL0;}_LL0:
# 682
 fieldsz= size + fpprec;
dpad= dprec - size;
if(dpad >= 0)goto _TLC0;
dpad= 0;goto _TLC1;_TLC0: _TLC1: _TF3= sign;
# 687
if(!_TF3)goto _TLC2;
fieldsz= fieldsz + 1;goto _TLC3;
_TLC2: if(!(flags & 64))goto _TLC4;
fieldsz= fieldsz + 2;goto _TLC5;_TLC4: _TLC5: _TLC3: _TF4= dpad;
fieldsz= fieldsz + _TF4;_TF5= flags;_TF6= 16 | 32;_TF7= _TF5 & _TF6;
# 694
if(_TF7!=0)goto _TLC6;_TF8= ioputc;_TF9= ioputc_env;_TFA= width - fieldsz;_TFB= 
Cyc__IO_padn(_TF8,_TF9,' ',_TFA);_TFC= width - fieldsz;if(_TFB >= _TFC)goto _TLC8;goto error;_TLC8: goto _TLC7;_TLC6: _TLC7: _TFD= sign;
# 698
if(!_TFD)goto _TLCA;_TFE= sign_string;_TFF= _tag_fat(_TFE,sizeof(char),2U);{struct _fat_ptr _T142=_fat_ptr_plus(_TFF,sizeof(char),0U);_T100= _check_fat_subscript(_T142,sizeof(char),0U);_T101= (char*)_T100;{char _T143=*_T101;char _T144=sign;_T102= _get_fat_size(_T142,sizeof(char));if(_T102!=1U)goto _TLCC;if(_T143!=0)goto _TLCC;if(_T144==0)goto _TLCC;_throw_arraybounds();goto _TLCD;_TLCC: _TLCD: _T103= _T142.curr;_T104= (char*)_T103;*_T104= _T144;}}
# 700
_TLCE: _T105= ioputc;_T106= ioputc_env;_T107= sign_string;_T108= _tag_fat(_T107,sizeof(char),2U);_T109= _T108;_T10A= Cyc__IO_sputn(_T105,_T106,_T109,1);if(_T10A==1)goto _TLD0;goto error;_TLD0: if(0)goto _TLCE;else{goto _TLCF;}_TLCF: goto _TLCB;
_TLCA: if(!(flags & 64))goto _TLD2;_T10B= ox;
_T10B[0U]= '0';_T10C= ox;_T10D= ch;
_T10C[1U]= (char)_T10D;
_TLD4: _T10E= ioputc;_T10F= ioputc_env;_T110= ox;_T111= _tag_fat(_T110,sizeof(char),2U);_T112= Cyc__IO_nzsputn(_T10E,_T10F,_T111,2);if(_T112==2)goto _TLD6;goto error;_TLD6: if(0)goto _TLD4;else{goto _TLD5;}_TLD5: goto _TLD3;_TLD2: _TLD3: _TLCB: _T113= flags;_T114= 16 | 32;_T115= _T113 & _T114;
# 708
if(_T115!=32)goto _TLD8;_T116= ioputc;_T117= ioputc_env;_T118= width - fieldsz;_T119= 
Cyc__IO_padn(_T116,_T117,'0',_T118);_T11A= width - fieldsz;if(_T119 >= _T11A)goto _TLDA;goto error;_TLDA: goto _TLD9;_TLD8: _TLD9: _T11B= ioputc;_T11C= ioputc_env;_T11D= dpad;_T11E= 
# 712
Cyc__IO_padn(_T11B,_T11C,'0',_T11D);_T11F= dpad;if(_T11E >= _T11F)goto _TLDC;goto error;_TLDC:
# 715
 if(which_cp!=0)goto _TLDE;
_TLE0: _T120= ioputc;_T121= ioputc_env;_T122= cp;_T123= _T122;_T124= size;_T125= Cyc__IO_sputn(_T120,_T121,_T123,_T124);_T126= size;if(_T125==_T126)goto _TLE2;goto error;_TLE2: if(0)goto _TLE0;else{goto _TLE1;}_TLE1: goto _TLDF;
_TLDE: if(which_cp!=2)goto _TLE4;
_TLE6: _T127= ioputc;_T128= ioputc_env;_T129= cp2;_T12A= _T129;_T12B= size;_T12C= Cyc__IO_sputn(_T127,_T128,_T12A,_T12B);_T12D= size;if(_T12C==_T12D)goto _TLE8;goto error;_TLE8: if(0)goto _TLE6;else{goto _TLE7;}_TLE7: goto _TLE5;
_TLE4: if(which_cp!=3)goto _TLEA;
_TLEC: _T12E= ioputc;_T12F= ioputc_env;_T130= cp3;_T131= _T130;_T132= size;_T133= Cyc__IO_nzsputn(_T12E,_T12F,_T131,_T132);_T134= size;if(_T133==_T134)goto _TLEE;goto error;_TLEE: if(0)goto _TLEC;else{goto _TLED;}_TLED: goto _TLEB;_TLEA: _TLEB: _TLE5: _TLDF: _T135= ioputc;_T136= ioputc_env;_T137= fpprec;_T138= 
# 723
Cyc__IO_padn(_T135,_T136,'0',_T137);_T139= fpprec;if(_T138 >= _T139)goto _TLF0;goto error;_TLF0:
# 726
 if(!(flags & 16))goto _TLF2;_T13A= ioputc;_T13B= ioputc_env;_T13C= width - fieldsz;_T13D= 
Cyc__IO_padn(_T13A,_T13B,' ',_T13C);_T13E= width - fieldsz;if(_T13D >= _T13E)goto _TLF4;goto error;_TLF4: goto _TLF3;_TLF2: _TLF3:
# 730
 if(width <= fieldsz)goto _TLF6;_T13F= width;goto _TLF7;_TLF6: _T13F= fieldsz;_TLF7: ret= ret + _T13F;}_TL3F: goto _TL42;_TL41:
# 733
 done: _T140= ret;
return _T140;
error: _T141= - 1;
return _T141;}}}}
# 740
static struct _fat_ptr Cyc_exponent(struct _fat_ptr p,int exp,int fmtch){char*_T0;size_t _T1;char*_T2;char*_T3;size_t _T4;struct _fat_ptr*_T5;unsigned char*_T6;char*_T7;int _T8;size_t _T9;unsigned char*_TA;char*_TB;struct _fat_ptr*_TC;unsigned char*_TD;char*_TE;size_t _TF;unsigned char*_T10;char*_T11;struct _fat_ptr*_T12;unsigned char*_T13;char*_T14;size_t _T15;unsigned char*_T16;char*_T17;struct _fat_ptr _T18;ptrdiff_t _T19;struct _fat_ptr*_T1A;unsigned char*_T1B;char*_T1C;int _T1D;int _T1E;size_t _T1F;unsigned char*_T20;char*_T21;int _T22;struct _fat_ptr*_T23;unsigned char*_T24;char*_T25;int _T26;size_t _T27;unsigned char*_T28;char*_T29;struct _fat_ptr _T2A;unsigned char*_T2B;char*_T2C;struct _fat_ptr _T2D;ptrdiff_t _T2E;struct _fat_ptr _T2F;unsigned char*_T30;char*_T31;struct _fat_ptr*_T32;unsigned char*_T33;char*_T34;struct _fat_ptr*_T35;struct _fat_ptr _T36;unsigned char*_T37;char*_T38;size_t _T39;unsigned char*_T3A;char*_T3B;struct _fat_ptr*_T3C;unsigned char*_T3D;char*_T3E;size_t _T3F;unsigned char*_T40;char*_T41;struct _fat_ptr*_T42;unsigned char*_T43;char*_T44;int _T45;size_t _T46;unsigned char*_T47;char*_T48;struct _fat_ptr _T49;
# 742
struct _fat_ptr t;
char expbuffer[(size_t)309];{size_t _T4A=308U;size_t i;i= 0;_TLFB: if(i < _T4A)goto _TLF9;else{goto _TLFA;}_TLF9: _T0= expbuffer;_T1= i;_T0[_T1]= '0';i= i + 1;goto _TLFB;_TLFA: _T2= expbuffer;_T2[_T4A]= 0;}_T3= expbuffer;_T4= (size_t)309;{
struct _fat_ptr expbuf=_tag_fat(_T3,sizeof(char),_T4);_T5= & p;{struct _fat_ptr _T4A=
_fat_ptr_inplace_plus_post(_T5,sizeof(char),1);_T6= _T4A.curr;_T7= (char*)_T6;{char _T4B=*_T7;_T8= fmtch;{char _T4C=(char)_T8;_T9= _get_fat_size(_T4A,sizeof(char));if(_T9!=1U)goto _TLFC;if(_T4B!=0)goto _TLFC;if(_T4C==0)goto _TLFC;_throw_arraybounds();goto _TLFD;_TLFC: _TLFD: _TA= _T4A.curr;_TB= (char*)_TA;*_TB= _T4C;}}}
if(exp >= 0)goto _TLFE;
exp= - exp;_TC= & p;{struct _fat_ptr _T4A=
_fat_ptr_inplace_plus_post(_TC,sizeof(char),1);_TD= _T4A.curr;_TE= (char*)_TD;{char _T4B=*_TE;char _T4C='-';_TF= _get_fat_size(_T4A,sizeof(char));if(_TF!=1U)goto _TL100;if(_T4B!=0)goto _TL100;if(_T4C==0)goto _TL100;_throw_arraybounds();goto _TL101;_TL100: _TL101: _T10= _T4A.curr;_T11= (char*)_T10;*_T11= _T4C;}}goto _TLFF;
# 751
_TLFE: _T12= & p;{struct _fat_ptr _T4A=_fat_ptr_inplace_plus_post(_T12,sizeof(char),1);_T13= _T4A.curr;_T14= (char*)_T13;{char _T4B=*_T14;char _T4C='+';_T15= _get_fat_size(_T4A,sizeof(char));if(_T15!=1U)goto _TL102;if(_T4B!=0)goto _TL102;if(_T4C==0)goto _TL102;_throw_arraybounds();goto _TL103;_TL102: _TL103: _T16= _T4A.curr;_T17= (char*)_T16;*_T17= _T4C;}}_TLFF: _T18= expbuf;_T19= (ptrdiff_t)308;
t= _fat_ptr_plus(_T18,sizeof(char),_T19);
if(exp <= 9)goto _TL104;
# 755
_TL106: _T1A= & t;{struct _fat_ptr _T4A=_fat_ptr_inplace_plus(_T1A,sizeof(char),-1);_T1B= _T4A.curr;_T1C= (char*)_T1B;{char _T4B=*_T1C;_T1D= exp % 10;_T1E= _T1D + 48;{char _T4C=(char)_T1E;_T1F= _get_fat_size(_T4A,sizeof(char));if(_T1F!=1U)goto _TL108;if(_T4B!=0)goto _TL108;if(_T4C==0)goto _TL108;_throw_arraybounds();goto _TL109;_TL108: _TL109: _T20= _T4A.curr;_T21= (char*)_T20;*_T21= _T4C;}}}
exp= exp / 10;_T22= exp;
# 754
if(_T22 > 9)goto _TL106;else{goto _TL107;}_TL107: _T23= & t;{struct _fat_ptr _T4A=
# 757
_fat_ptr_inplace_plus(_T23,sizeof(char),-1);_T24= _T4A.curr;_T25= (char*)_T24;{char _T4B=*_T25;_T26= exp + 48;{char _T4C=(char)_T26;_T27= _get_fat_size(_T4A,sizeof(char));if(_T27!=1U)goto _TL10A;if(_T4B!=0)goto _TL10A;if(_T4C==0)goto _TL10A;_throw_arraybounds();goto _TL10B;_TL10A: _TL10B: _T28= _T4A.curr;_T29= (char*)_T28;*_T29= _T4C;}}}
_TL10F: _T2A= t;_T2B= _T2A.curr;_T2C= (char*)_T2B;_T2D= expbuf;_T2E= (ptrdiff_t)308;_T2F= _fat_ptr_plus(_T2D,sizeof(char),_T2E);_T30= _T2F.curr;_T31= (char*)_T30;if(_T2C < _T31)goto _TL10D;else{goto _TL10E;}_TL10D: _T32= & p;{struct _fat_ptr _T4A=_fat_ptr_inplace_plus_post(_T32,sizeof(char),1);_T33= _T4A.curr;_T34= (char*)_T33;{char _T4B=*_T34;_T35= & t;_T36= _fat_ptr_inplace_plus_post(_T35,sizeof(char),1);_T37= _T36.curr;_T38= (char*)_T37;{char _T4C=*_T38;_T39= _get_fat_size(_T4A,sizeof(char));if(_T39!=1U)goto _TL110;if(_T4B!=0)goto _TL110;if(_T4C==0)goto _TL110;_throw_arraybounds();goto _TL111;_TL110: _TL111: _T3A= _T4A.curr;_T3B= (char*)_T3A;*_T3B= _T4C;}}}goto _TL10F;_TL10E: goto _TL105;
# 761
_TL104: _T3C= & p;{struct _fat_ptr _T4A=_fat_ptr_inplace_plus_post(_T3C,sizeof(char),1);_T3D= _T4A.curr;_T3E= (char*)_T3D;{char _T4B=*_T3E;char _T4C='0';_T3F= _get_fat_size(_T4A,sizeof(char));if(_T3F!=1U)goto _TL112;if(_T4B!=0)goto _TL112;if(_T4C==0)goto _TL112;_throw_arraybounds();goto _TL113;_TL112: _TL113: _T40= _T4A.curr;_T41= (char*)_T40;*_T41= _T4C;}}_T42= & p;{struct _fat_ptr _T4A=
_fat_ptr_inplace_plus_post(_T42,sizeof(char),1);_T43= _T4A.curr;_T44= (char*)_T43;{char _T4B=*_T44;_T45= exp + 48;{char _T4C=(char)_T45;_T46= _get_fat_size(_T4A,sizeof(char));if(_T46!=1U)goto _TL114;if(_T4B!=0)goto _TL114;if(_T4C==0)goto _TL114;_throw_arraybounds();goto _TL115;_TL114: _TL115: _T47= _T4A.curr;_T48= (char*)_T47;*_T48= _T4C;}}}_TL105: _T49= p;
# 764
return _T49;}}
# 767
static struct _fat_ptr Cyc_sround(double fract,int*exp,struct _fat_ptr start,struct _fat_ptr end,char ch,int*signp){double _T0;double _T1;double _T2;double*_T3;char _T4;int _T5;int _T6;double _T7;double _T8;struct _fat_ptr _T9;unsigned char*_TA;char*_TB;char _TC;int _TD;struct _fat_ptr*_TE;char _TF;unsigned char*_T10;char*_T11;size_t _T12;unsigned char*_T13;char*_T14;int _T15;unsigned char*_T16;char*_T17;size_t _T18;unsigned char*_T19;char*_T1A;struct _fat_ptr _T1B;unsigned char*_T1C;char*_T1D;struct _fat_ptr _T1E;unsigned char*_T1F;char*_T20;int*_T21;uintptr_t _T22;unsigned char*_T23;char*_T24;size_t _T25;unsigned char*_T26;char*_T27;int*_T28;struct _fat_ptr*_T29;unsigned char*_T2A;char*_T2B;size_t _T2C;unsigned char*_T2D;char*_T2E;struct _fat_ptr*_T2F;struct _fat_ptr*_T30;int*_T31;int _T32;struct _fat_ptr _T33;unsigned char*_T34;char*_T35;char _T36;int _T37;struct _fat_ptr*_T38;struct _fat_ptr _T39;unsigned char*_T3A;char*_T3B;char _T3C;int _T3D;struct _fat_ptr _T3E;unsigned char*_T3F;char*_T40;struct _fat_ptr _T41;unsigned char*_T42;char*_T43;int*_T44;struct _fat_ptr*_T45;struct _fat_ptr _T46;
# 771
double tmp=0.0;
# 773
if(fract==0.0)goto _TL116;_T0= fract;_T1= (double)10;_T2= _T0 * _T1;_T3= & tmp;
modf(_T2,_T3);goto _TL117;
# 776
_TL116: _T4= ch;_T5= (int)_T4;_T6= _T5 - 48;tmp= (double)_T6;_TL117: _T7= tmp;_T8= (double)4;
if(_T7 <= _T8)goto _TL118;_TL11D:
 if(1)goto _TL11B;else{goto _TL11C;}
_TL11B: _T9= end;_TA= _check_fat_subscript(_T9,sizeof(char),0U);_TB= (char*)_TA;_TC= *_TB;_TD= (int)_TC;if(_TD!=46)goto _TL11E;_TE= & end;
_fat_ptr_inplace_plus(_TE,sizeof(char),-1);goto _TL11F;_TL11E: _TL11F:{struct _fat_ptr _T47=end;_T10= _check_fat_subscript(_T47,sizeof(char),0U);_T11= (char*)_T10;{char _T48=*_T11;char _T49=_T48 + 1;_T12= _get_fat_size(_T47,sizeof(char));if(_T12!=1U)goto _TL122;if(_T48!=0)goto _TL122;if(_T49==0)goto _TL122;_throw_arraybounds();goto _TL123;_TL122: _TL123: _T13= _T47.curr;_T14= (char*)_T13;*_T14= _T49;_TF= *_T14;}}_T15= (int)_TF;
if(_T15 > 57)goto _TL120;goto _TL11C;_TL120:{struct _fat_ptr _T47=end;_T16= _T47.curr;_T17= (char*)_T16;{char _T48=*_T17;char _T49='0';_T18= _get_fat_size(_T47,sizeof(char));if(_T18!=1U)goto _TL124;if(_T48!=0)goto _TL124;if(_T49==0)goto _TL124;_throw_arraybounds();goto _TL125;_TL124: _TL125: _T19= _T47.curr;_T1A= (char*)_T19;*_T1A= _T49;}}_T1B= end;_T1C= _T1B.curr;_T1D= (char*)_T1C;_T1E= start;_T1F= _T1E.curr;_T20= (char*)_T1F;
# 784
if(_T1D!=_T20)goto _TL126;_T21= exp;_T22= (uintptr_t)_T21;
if(!_T22)goto _TL128;{struct _fat_ptr _T47=end;_T23= _T47.curr;_T24= (char*)_T23;{char _T48=*_T24;char _T49='1';_T25= _get_fat_size(_T47,sizeof(char));if(_T25!=1U)goto _TL12A;if(_T48!=0)goto _TL12A;if(_T49==0)goto _TL12A;_throw_arraybounds();goto _TL12B;_TL12A: _TL12B: _T26= _T47.curr;_T27= (char*)_T26;*_T27= _T49;}}_T28= exp;
# 787
*_T28= *_T28 + 1;goto _TL129;
# 790
_TL128: _T29= & end;{struct _fat_ptr _T47=_fat_ptr_inplace_plus(_T29,sizeof(char),-1);_T2A= _check_fat_subscript(_T47,sizeof(char),0U);_T2B= (char*)_T2A;{char _T48=*_T2B;char _T49='1';_T2C= _get_fat_size(_T47,sizeof(char));if(_T2C!=1U)goto _TL12C;if(_T48!=0)goto _TL12C;if(_T49==0)goto _TL12C;_throw_arraybounds();goto _TL12D;_TL12C: _TL12D: _T2D= _T47.curr;_T2E= (char*)_T2D;*_T2E= _T49;}}_T2F= & start;
_fat_ptr_inplace_plus(_T2F,sizeof(char),-1);_TL129: goto _TL11C;_TL126: _T30= & end;
# 778
_fat_ptr_inplace_plus(_T30,sizeof(char),-1);goto _TL11D;_TL11C: goto _TL119;
# 797
_TL118: _T31= signp;_T32= *_T31;if(_T32!=45)goto _TL12E;_TL133:
 if(1)goto _TL131;else{goto _TL132;}
_TL131: _T33= end;_T34= _check_fat_subscript(_T33,sizeof(char),0U);_T35= (char*)_T34;_T36= *_T35;_T37= (int)_T36;if(_T37!=46)goto _TL134;_T38= & end;
_fat_ptr_inplace_plus(_T38,sizeof(char),-1);goto _TL135;_TL134: _TL135: _T39= end;_T3A= _check_fat_subscript(_T39,sizeof(char),0U);_T3B= (char*)_T3A;_T3C= *_T3B;_T3D= (int)_T3C;
if(_T3D==48)goto _TL136;goto _TL132;_TL136: _T3E= end;_T3F= _T3E.curr;_T40= (char*)_T3F;_T41= start;_T42= _T41.curr;_T43= (char*)_T42;
# 803
if(_T40!=_T43)goto _TL138;_T44= signp;
*_T44= 0;goto _TL139;_TL138: _TL139: _T45= & end;
# 798
_fat_ptr_inplace_plus(_T45,sizeof(char),-1);goto _TL133;_TL132: goto _TL12F;_TL12E: _TL12F: _TL119: _T46= start;
# 806
return _T46;}
# 809
int Cyc___cvt_double(double number,int prec,int flags,int*signp,int fmtch,struct _fat_ptr startp,struct _fat_ptr endp){double _T0;double _T1;int*_T2;int*_T3;double _T4;double*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;ptrdiff_t _T8;ptrdiff_t _T9;struct _fat_ptr _TA;unsigned char*_TB;char*_TC;struct _fat_ptr _TD;unsigned char*_TE;char*_TF;double _T10;double _T11;double _T12;double*_T13;struct _fat_ptr*_T14;unsigned char*_T15;char*_T16;double _T17;double _T18;double _T19;int _T1A;int _T1B;size_t _T1C;unsigned char*_T1D;char*_T1E;int _T1F;int _T20;int _T21;struct _fat_ptr*_T22;struct _fat_ptr _T23;unsigned char*_T24;char*_T25;struct _fat_ptr _T26;unsigned char*_T27;char*_T28;struct _fat_ptr*_T29;unsigned char*_T2A;char*_T2B;struct _fat_ptr _T2C;unsigned char*_T2D;char*_T2E;size_t _T2F;unsigned char*_T30;char*_T31;struct _fat_ptr*_T32;unsigned char*_T33;char*_T34;size_t _T35;unsigned char*_T36;char*_T37;int _T38;struct _fat_ptr*_T39;unsigned char*_T3A;char*_T3B;size_t _T3C;unsigned char*_T3D;char*_T3E;int _T3F;double _T40;double _T41;double _T42;double*_T43;struct _fat_ptr*_T44;unsigned char*_T45;char*_T46;double _T47;int _T48;int _T49;size_t _T4A;unsigned char*_T4B;char*_T4C;int _T4D;double _T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;ptrdiff_t _T51;ptrdiff_t _T52;struct _fat_ptr _T53;int*_T54;int _T55;int _T56;struct _fat_ptr*_T57;unsigned char*_T58;char*_T59;size_t _T5A;unsigned char*_T5B;char*_T5C;int _T5D;struct _fat_ptr*_T5E;unsigned char*_T5F;char*_T60;struct _fat_ptr*_T61;struct _fat_ptr _T62;unsigned char*_T63;char*_T64;size_t _T65;unsigned char*_T66;char*_T67;int _T68;struct _fat_ptr*_T69;unsigned char*_T6A;char*_T6B;size_t _T6C;unsigned char*_T6D;char*_T6E;int _T6F;struct _fat_ptr*_T70;struct _fat_ptr _T71;unsigned char*_T72;char*_T73;struct _fat_ptr _T74;unsigned char*_T75;char*_T76;struct _fat_ptr*_T77;unsigned char*_T78;char*_T79;struct _fat_ptr _T7A;unsigned char*_T7B;char*_T7C;size_t _T7D;unsigned char*_T7E;char*_T7F;int _T80;struct _fat_ptr*_T81;struct _fat_ptr _T82;unsigned char*_T83;char*_T84;struct _fat_ptr _T85;unsigned char*_T86;char*_T87;double _T88;int*_T89;struct _fat_ptr _T8A;struct _fat_ptr _T8B;ptrdiff_t _T8C;ptrdiff_t _T8D;struct _fat_ptr _T8E;struct _fat_ptr _T8F;unsigned char*_T90;char*_T91;char _T92;int*_T93;double _T94;double _T95;double _T96;double*_T97;struct _fat_ptr*_T98;unsigned char*_T99;char*_T9A;double _T9B;int _T9C;int _T9D;size_t _T9E;unsigned char*_T9F;char*_TA0;int _TA1;struct _fat_ptr*_TA2;unsigned char*_TA3;char*_TA4;size_t _TA5;unsigned char*_TA6;char*_TA7;struct _fat_ptr*_TA8;unsigned char*_TA9;char*_TAA;size_t _TAB;unsigned char*_TAC;char*_TAD;int _TAE;struct _fat_ptr*_TAF;unsigned char*_TB0;char*_TB1;size_t _TB2;unsigned char*_TB3;char*_TB4;int _TB5;double _TB6;double _TB7;double _TB8;double*_TB9;struct _fat_ptr*_TBA;unsigned char*_TBB;char*_TBC;double _TBD;int _TBE;int _TBF;size_t _TC0;unsigned char*_TC1;char*_TC2;int _TC3;double _TC4;int*_TC5;struct _fat_ptr _TC6;struct _fat_ptr _TC7;ptrdiff_t _TC8;ptrdiff_t _TC9;struct _fat_ptr _TCA;int*_TCB;int _TCC;int _TCD;struct _fat_ptr*_TCE;unsigned char*_TCF;char*_TD0;size_t _TD1;unsigned char*_TD2;char*_TD3;int _TD4;struct _fat_ptr _TD5;unsigned char*_TD6;char*_TD7;struct _fat_ptr _TD8;unsigned char*_TD9;char*_TDA;struct _fat_ptr*_TDB;struct _fat_ptr _TDC;unsigned char*_TDD;char*_TDE;char _TDF;int _TE0;struct _fat_ptr _TE1;unsigned char*_TE2;char*_TE3;char _TE4;int _TE5;struct _fat_ptr*_TE6;struct _fat_ptr*_TE7;int _TE8;int _TE9;int _TEA;struct _fat_ptr*_TEB;struct _fat_ptr _TEC;unsigned char*_TED;char*_TEE;struct _fat_ptr _TEF;unsigned char*_TF0;char*_TF1;struct _fat_ptr*_TF2;unsigned char*_TF3;char*_TF4;struct _fat_ptr _TF5;unsigned char*_TF6;char*_TF7;size_t _TF8;unsigned char*_TF9;char*_TFA;struct _fat_ptr*_TFB;unsigned char*_TFC;char*_TFD;size_t _TFE;unsigned char*_TFF;char*_T100;int _T101;struct _fat_ptr*_T102;unsigned char*_T103;char*_T104;size_t _T105;unsigned char*_T106;char*_T107;int _T108;double _T109;double _T10A;double _T10B;double*_T10C;struct _fat_ptr*_T10D;unsigned char*_T10E;char*_T10F;double _T110;int _T111;int _T112;size_t _T113;unsigned char*_T114;char*_T115;int _T116;int _T117;double _T118;double _T119;double _T11A;double*_T11B;struct _fat_ptr*_T11C;unsigned char*_T11D;char*_T11E;double _T11F;int _T120;int _T121;size_t _T122;unsigned char*_T123;char*_T124;double _T125;struct _fat_ptr _T126;struct _fat_ptr _T127;ptrdiff_t _T128;ptrdiff_t _T129;struct _fat_ptr _T12A;int*_T12B;int _T12C;int _T12D;struct _fat_ptr*_T12E;unsigned char*_T12F;char*_T130;size_t _T131;unsigned char*_T132;char*_T133;int _T134;struct _fat_ptr _T135;unsigned char*_T136;char*_T137;struct _fat_ptr _T138;unsigned char*_T139;char*_T13A;struct _fat_ptr*_T13B;struct _fat_ptr _T13C;unsigned char*_T13D;char*_T13E;char _T13F;int _T140;struct _fat_ptr _T141;unsigned char*_T142;char*_T143;char _T144;int _T145;struct _fat_ptr*_T146;struct Cyc_Core_Impossible_exn_struct*_T147;void*_T148;struct _fat_ptr _T149;unsigned char*_T14A;struct _fat_ptr _T14B;unsigned char*_T14C;ptrdiff_t _T14D;ptrdiff_t _T14E;int _T14F;
# 812
struct _fat_ptr p;struct _fat_ptr t;
register double fract;
int dotrim=0;int expcnt;int gformat=0;
double integer=0.0;double tmp=0.0;
# 817
expcnt= 0;_T0= number;_T1= (double)0;
if(_T0 >= _T1)goto _TL13A;
number= - number;_T2= signp;
*_T2= 45;goto _TL13B;
# 822
_TL13A: _T3= signp;*_T3= 0;_TL13B: _T4= number;_T5= & integer;
# 824
fract= modf(_T4,_T5);_T6= & startp;
# 827
t= _fat_ptr_inplace_plus(_T6,sizeof(char),1);_T7= endp;_T8= (ptrdiff_t)1;_T9= - _T8;
# 833
p= _fat_ptr_plus(_T7,sizeof(char),_T9);_TL13F: _TA= p;_TB= _TA.curr;_TC= (char*)_TB;_TD= startp;_TE= _TD.curr;_TF= (char*)_TE;if(_TC >= _TF)goto _TL140;else{goto _TL13E;}_TL140: if(integer!=0.0)goto _TL13D;else{goto _TL13E;}
_TL13D: _T10= integer;_T11= (double)10;_T12= _T10 / _T11;_T13= & integer;tmp= modf(_T12,_T13);_T14= & p;{struct _fat_ptr _T150=
_fat_ptr_inplace_plus_post(_T14,sizeof(char),-1);_T15= _check_fat_subscript(_T150,sizeof(char),0U);_T16= (char*)_T15;{char _T151=*_T16;_T17= tmp + .01;_T18= (double)10;_T19= _T17 * _T18;_T1A= (int)_T19;_T1B= _T1A + 48;{char _T152=(char)_T1B;_T1C= _get_fat_size(_T150,sizeof(char));if(_T1C!=1U)goto _TL141;if(_T151!=0)goto _TL141;if(_T152==0)goto _TL141;_throw_arraybounds();goto _TL142;_TL141: _TL142: _T1D= _T150.curr;_T1E= (char*)_T1D;*_T1E= _T152;}}}
# 833
expcnt= expcnt + 1;goto _TL13F;_TL13E: _T1F= fmtch;_T20= (int)_T1F;switch(_T20){case 102: goto _LL4;case 70: _LL4: _T21= expcnt;
# 840
if(!_T21)goto _TL144;
_TL149: _T22= & p;_T23= _fat_ptr_inplace_plus(_T22,sizeof(char),1);_T24= _T23.curr;_T25= (char*)_T24;_T26= endp;_T27= _T26.curr;_T28= (char*)_T27;if(_T25 < _T28)goto _TL147;else{goto _TL148;}_TL147: _T29= & t;{struct _fat_ptr _T150=_fat_ptr_inplace_plus_post(_T29,sizeof(char),1);_T2A= _check_fat_subscript(_T150,sizeof(char),0U);_T2B= (char*)_T2A;{char _T151=*_T2B;_T2C= p;_T2D= _check_fat_subscript(_T2C,sizeof(char),0U);_T2E= (char*)_T2D;{char _T152=*_T2E;_T2F= _get_fat_size(_T150,sizeof(char));if(_T2F!=1U)goto _TL14A;if(_T151!=0)goto _TL14A;if(_T152==0)goto _TL14A;_throw_arraybounds();goto _TL14B;_TL14A: _TL14B: _T30= _T150.curr;_T31= (char*)_T30;*_T31= _T152;}}}goto _TL149;_TL148: goto _TL145;
# 843
_TL144: _T32= & t;{struct _fat_ptr _T150=_fat_ptr_inplace_plus_post(_T32,sizeof(char),1);_T33= _check_fat_subscript(_T150,sizeof(char),0U);_T34= (char*)_T33;{char _T151=*_T34;char _T152='0';_T35= _get_fat_size(_T150,sizeof(char));if(_T35!=1U)goto _TL14C;if(_T151!=0)goto _TL14C;if(_T152==0)goto _TL14C;_throw_arraybounds();goto _TL14D;_TL14C: _TL14D: _T36= _T150.curr;_T37= (char*)_T36;*_T37= _T152;}}_TL145: _T38= prec;
# 848
if(_T38)goto _TL150;else{goto _TL151;}_TL151: if(flags & 8)goto _TL150;else{goto _TL14E;}
_TL150: _T39= & t;{struct _fat_ptr _T150=_fat_ptr_inplace_plus_post(_T39,sizeof(char),1);_T3A= _check_fat_subscript(_T150,sizeof(char),0U);_T3B= (char*)_T3A;{char _T151=*_T3B;char _T152='.';_T3C= _get_fat_size(_T150,sizeof(char));if(_T3C!=1U)goto _TL152;if(_T151!=0)goto _TL152;if(_T152==0)goto _TL152;_throw_arraybounds();goto _TL153;_TL152: _TL153: _T3D= _T150.curr;_T3E= (char*)_T3D;*_T3E= _T152;}}goto _TL14F;_TL14E: _TL14F:
# 851
 if(fract==0.0)goto _TL154;_T3F= prec;
if(!_T3F)goto _TL156;
# 854
_TL158: _T40= fract;_T41= (double)10;_T42= _T40 * _T41;_T43= & tmp;fract= modf(_T42,_T43);_T44= & t;{struct _fat_ptr _T150=
_fat_ptr_inplace_plus_post(_T44,sizeof(char),1);_T45= _check_fat_subscript(_T150,sizeof(char),0U);_T46= (char*)_T45;{char _T151=*_T46;_T47= tmp;_T48= (int)_T47;_T49= _T48 + 48;{char _T152=(char)_T49;_T4A= _get_fat_size(_T150,sizeof(char));if(_T4A!=1U)goto _TL15A;if(_T151!=0)goto _TL15A;if(_T152==0)goto _TL15A;_throw_arraybounds();goto _TL15B;_TL15A: _TL15B: _T4B= _T150.curr;_T4C= (char*)_T4B;*_T4C= _T152;}}}
prec= prec + -1;_T4D= prec;
# 853
if(_T4D)goto _TL15C;else{goto _TL159;}_TL15C: if(fract!=0.0)goto _TL158;else{goto _TL159;}_TL159: goto _TL157;_TL156: _TL157:
# 857
 if(fract==0.0)goto _TL15D;_T4E= fract;_T4F= startp;_T50= t;_T51= (ptrdiff_t)1;_T52= - _T51;_T53= 
# 859
_fat_ptr_plus(_T50,sizeof(char),_T52);_T54= signp;
# 858
startp= Cyc_sround(_T4E,0,_T4F,_T53,'\000',_T54);goto _TL15E;_TL15D: _TL15E: goto _TL155;_TL154: _TL155:
# 861
 _TL162: _T55= prec;prec= _T55 + -1;_T56= _T55;if(_T56)goto _TL160;else{goto _TL161;}_TL160: _T57= & t;{struct _fat_ptr _T150=_fat_ptr_inplace_plus_post(_T57,sizeof(char),1);_T58= _check_fat_subscript(_T150,sizeof(char),0U);_T59= (char*)_T58;{char _T151=*_T59;char _T152='0';_T5A= _get_fat_size(_T150,sizeof(char));if(_T5A!=1U)goto _TL163;if(_T151!=0)goto _TL163;if(_T152==0)goto _TL163;_throw_arraybounds();goto _TL164;_TL163: _TL164: _T5B= _T150.curr;_T5C= (char*)_T5B;*_T5C= _T152;}}goto _TL162;_TL161: goto _LL0;case 101: goto _LL8;case 69: _LL8:
# 864
 eformat: _T5D= expcnt;if(!_T5D)goto _TL165;_T5E= & t;{struct _fat_ptr _T150=
_fat_ptr_inplace_plus_post(_T5E,sizeof(char),1);_T5F= _check_fat_subscript(_T150,sizeof(char),0U);_T60= (char*)_T5F;{char _T151=*_T60;_T61= & p;_T62= _fat_ptr_inplace_plus(_T61,sizeof(char),1);_T63= _check_fat_subscript(_T62,sizeof(char),0U);_T64= (char*)_T63;{char _T152=*_T64;_T65= _get_fat_size(_T150,sizeof(char));if(_T65!=1U)goto _TL167;if(_T151!=0)goto _TL167;if(_T152==0)goto _TL167;_throw_arraybounds();goto _TL168;_TL167: _TL168: _T66= _T150.curr;_T67= (char*)_T66;*_T67= _T152;}}}_T68= prec;
if(_T68)goto _TL16B;else{goto _TL16C;}_TL16C: if(flags & 8)goto _TL16B;else{goto _TL169;}
_TL16B: _T69= & t;{struct _fat_ptr _T150=_fat_ptr_inplace_plus_post(_T69,sizeof(char),1);_T6A= _check_fat_subscript(_T150,sizeof(char),0U);_T6B= (char*)_T6A;{char _T151=*_T6B;char _T152='.';_T6C= _get_fat_size(_T150,sizeof(char));if(_T6C!=1U)goto _TL16D;if(_T151!=0)goto _TL16D;if(_T152==0)goto _TL16D;_throw_arraybounds();goto _TL16E;_TL16D: _TL16E: _T6D= _T150.curr;_T6E= (char*)_T6D;*_T6E= _T152;}}goto _TL16A;_TL169: _TL16A:
# 869
 _TL172: _T6F= prec;if(_T6F)goto _TL173;else{goto _TL171;}_TL173: _T70= & p;_T71= _fat_ptr_inplace_plus(_T70,sizeof(char),1);_T72= _T71.curr;_T73= (char*)_T72;_T74= endp;_T75= _T74.curr;_T76= (char*)_T75;if(_T73 < _T76)goto _TL170;else{goto _TL171;}
_TL170: _T77= & t;{struct _fat_ptr _T150=_fat_ptr_inplace_plus_post(_T77,sizeof(char),1);_T78= _check_fat_subscript(_T150,sizeof(char),0U);_T79= (char*)_T78;{char _T151=*_T79;_T7A= p;_T7B= _check_fat_subscript(_T7A,sizeof(char),0U);_T7C= (char*)_T7B;{char _T152=*_T7C;_T7D= _get_fat_size(_T150,sizeof(char));if(_T7D!=1U)goto _TL174;if(_T151!=0)goto _TL174;if(_T152==0)goto _TL174;_throw_arraybounds();goto _TL175;_TL174: _TL175: _T7E= _T150.curr;_T7F= (char*)_T7E;*_T7F= _T152;}}}
# 869
prec= prec + -1;goto _TL172;_TL171: _T80= prec;
# 876
if(_T80)goto _TL176;else{goto _TL178;}_TL178: _T81= & p;_T82= _fat_ptr_inplace_plus(_T81,sizeof(char),1);_T83= _T82.curr;_T84= (char*)_T83;_T85= endp;_T86= _T85.curr;_T87= (char*)_T86;if(_T84 >= _T87)goto _TL176;
fract= (double)0;_T88= (double)0;_T89= & expcnt;_T8A= startp;_T8B= t;_T8C= (ptrdiff_t)1;_T8D= - _T8C;_T8E= 
# 879
_fat_ptr_plus(_T8B,sizeof(char),_T8D);_T8F= p;_T90= _check_fat_subscript(_T8F,sizeof(char),0U);_T91= (char*)_T90;_T92= *_T91;_T93= signp;
# 878
startp= Cyc_sround(_T88,_T89,_T8A,_T8E,_T92,_T93);goto _TL177;_TL176: _TL177:
# 882
 expcnt= expcnt + -1;goto _TL166;
# 885
_TL165: if(fract==0.0)goto _TL179;
# 887
expcnt= - 1;_TL17E: if(1)goto _TL17C;else{goto _TL17D;}
_TL17C: _T94= fract;_T95= (double)10;_T96= _T94 * _T95;_T97= & tmp;fract= modf(_T96,_T97);
if(tmp==0.0)goto _TL17F;goto _TL17D;_TL17F:
# 887
 expcnt= expcnt + -1;goto _TL17E;_TL17D: _T98= & t;{struct _fat_ptr _T150=
# 892
_fat_ptr_inplace_plus_post(_T98,sizeof(char),1);_T99= _check_fat_subscript(_T150,sizeof(char),0U);_T9A= (char*)_T99;{char _T151=*_T9A;_T9B= tmp;_T9C= (int)_T9B;_T9D= _T9C + 48;{char _T152=(char)_T9D;_T9E= _get_fat_size(_T150,sizeof(char));if(_T9E!=1U)goto _TL181;if(_T151!=0)goto _TL181;if(_T152==0)goto _TL181;_throw_arraybounds();goto _TL182;_TL181: _TL182: _T9F= _T150.curr;_TA0= (char*)_T9F;*_TA0= _T152;}}}_TA1= prec;
if(_TA1)goto _TL185;else{goto _TL186;}_TL186: if(flags & 8)goto _TL185;else{goto _TL183;}
_TL185: _TA2= & t;{struct _fat_ptr _T150=_fat_ptr_inplace_plus_post(_TA2,sizeof(char),1);_TA3= _check_fat_subscript(_T150,sizeof(char),0U);_TA4= (char*)_TA3;{char _T151=*_TA4;char _T152='.';_TA5= _get_fat_size(_T150,sizeof(char));if(_TA5!=1U)goto _TL187;if(_T151!=0)goto _TL187;if(_T152==0)goto _TL187;_throw_arraybounds();goto _TL188;_TL187: _TL188: _TA6= _T150.curr;_TA7= (char*)_TA6;*_TA7= _T152;}}goto _TL184;_TL183: _TL184: goto _TL17A;
# 897
_TL179: _TA8= & t;{struct _fat_ptr _T150=_fat_ptr_inplace_plus_post(_TA8,sizeof(char),1);_TA9= _check_fat_subscript(_T150,sizeof(char),0U);_TAA= (char*)_TA9;{char _T151=*_TAA;char _T152='0';_TAB= _get_fat_size(_T150,sizeof(char));if(_TAB!=1U)goto _TL189;if(_T151!=0)goto _TL189;if(_T152==0)goto _TL189;_throw_arraybounds();goto _TL18A;_TL189: _TL18A: _TAC= _T150.curr;_TAD= (char*)_TAC;*_TAD= _T152;}}_TAE= prec;
if(_TAE)goto _TL18D;else{goto _TL18E;}_TL18E: if(flags & 8)goto _TL18D;else{goto _TL18B;}
_TL18D: _TAF= & t;{struct _fat_ptr _T150=_fat_ptr_inplace_plus_post(_TAF,sizeof(char),1);_TB0= _check_fat_subscript(_T150,sizeof(char),0U);_TB1= (char*)_TB0;{char _T151=*_TB1;char _T152='.';_TB2= _get_fat_size(_T150,sizeof(char));if(_TB2!=1U)goto _TL18F;if(_T151!=0)goto _TL18F;if(_T152==0)goto _TL18F;_throw_arraybounds();goto _TL190;_TL18F: _TL190: _TB3= _T150.curr;_TB4= (char*)_TB3;*_TB4= _T152;}}goto _TL18C;_TL18B: _TL18C: _TL17A: _TL166:
# 902
 if(fract==0.0)goto _TL191;_TB5= prec;
if(!_TB5)goto _TL193;
# 905
_TL195: _TB6= fract;_TB7= (double)10;_TB8= _TB6 * _TB7;_TB9= & tmp;fract= modf(_TB8,_TB9);_TBA= & t;{struct _fat_ptr _T150=
_fat_ptr_inplace_plus_post(_TBA,sizeof(char),1);_TBB= _check_fat_subscript(_T150,sizeof(char),0U);_TBC= (char*)_TBB;{char _T151=*_TBC;_TBD= tmp;_TBE= (int)_TBD;_TBF= _TBE + 48;{char _T152=(char)_TBF;_TC0= _get_fat_size(_T150,sizeof(char));if(_TC0!=1U)goto _TL197;if(_T151!=0)goto _TL197;if(_T152==0)goto _TL197;_throw_arraybounds();goto _TL198;_TL197: _TL198: _TC1= _T150.curr;_TC2= (char*)_TC1;*_TC2= _T152;}}}
prec= prec + -1;_TC3= prec;
# 904
if(_TC3)goto _TL199;else{goto _TL196;}_TL199: if(fract!=0.0)goto _TL195;else{goto _TL196;}_TL196: goto _TL194;_TL193: _TL194:
# 908
 if(fract==0.0)goto _TL19A;_TC4= fract;_TC5= & expcnt;_TC6= startp;_TC7= t;_TC8= (ptrdiff_t)1;_TC9= - _TC8;_TCA= 
# 910
_fat_ptr_plus(_TC7,sizeof(char),_TC9);_TCB= signp;
# 909
startp= Cyc_sround(_TC4,_TC5,_TC6,_TCA,'\000',_TCB);goto _TL19B;_TL19A: _TL19B: goto _TL192;_TL191: _TL192:
# 913
 _TL19F: _TCC= prec;prec= _TCC + -1;_TCD= _TCC;if(_TCD)goto _TL19D;else{goto _TL19E;}_TL19D: _TCE= & t;{struct _fat_ptr _T150=_fat_ptr_inplace_plus_post(_TCE,sizeof(char),1);_TCF= _check_fat_subscript(_T150,sizeof(char),0U);_TD0= (char*)_TCF;{char _T151=*_TD0;char _T152='0';_TD1= _get_fat_size(_T150,sizeof(char));if(_TD1!=1U)goto _TL1A0;if(_T151!=0)goto _TL1A0;if(_T152==0)goto _TL1A0;_throw_arraybounds();goto _TL1A1;_TL1A0: _TL1A1: _TD2= _T150.curr;_TD3= (char*)_TD2;*_TD3= _T152;}}goto _TL19F;_TL19E: _TD4= gformat;
# 916
if(!_TD4)goto _TL1A2;if(flags & 8)goto _TL1A2;else{goto _TL1A4;}
_TL1A4: _TL1A5: _TD5= t;_TD6= _TD5.curr;_TD7= (char*)_TD6;_TD8= startp;_TD9= _TD8.curr;_TDA= (char*)_TD9;if(_TD7 > _TDA)goto _TL1A8;else{goto _TL1A7;}_TL1A8: _TDB= & t;_TDC= _fat_ptr_inplace_plus(_TDB,sizeof(char),-1);_TDD= _check_fat_subscript(_TDC,sizeof(char),0U);_TDE= (char*)_TDD;_TDF= *_TDE;_TE0= (int)_TDF;if(_TE0==48)goto _TL1A6;else{goto _TL1A7;}_TL1A6: goto _TL1A5;_TL1A7: _TE1= t;_TE2= _check_fat_subscript(_TE1,sizeof(char),0U);_TE3= (char*)_TE2;_TE4= *_TE3;_TE5= (int)_TE4;
if(_TE5!=46)goto _TL1A9;_TE6= & t;
_fat_ptr_inplace_plus(_TE6,sizeof(char),-1);goto _TL1AA;_TL1A9: _TL1AA: _TE7= & t;
_fat_ptr_inplace_plus(_TE7,sizeof(char),1);goto _TL1A3;_TL1A2: _TL1A3:
# 922
 t= Cyc_exponent(t,expcnt,fmtch);goto _LL0;case 103: goto _LLC;case 71: _LLC: _TE8= prec;
# 926
if(_TE8)goto _TL1AB;else{goto _TL1AD;}
_TL1AD: prec= prec + 1;goto _TL1AC;_TL1AB: _TL1AC:
# 934
 if(expcnt > prec)goto _TL1B0;else{goto _TL1B1;}_TL1B1: _TE9= expcnt;if(_TE9)goto _TL1AE;else{goto _TL1B3;}_TL1B3: if(fract!=0.0)goto _TL1B2;else{goto _TL1AE;}_TL1B2: if(fract < .0001)goto _TL1B0;else{goto _TL1AE;}
# 942
_TL1B0: prec= prec + -1;
fmtch= fmtch - 2;
gformat= 1;goto eformat;_TL1AE: _TEA= expcnt;
# 951
if(!_TEA)goto _TL1B4;
_TL1B9: _TEB= & p;_TEC= _fat_ptr_inplace_plus(_TEB,sizeof(char),1);_TED= _TEC.curr;_TEE= (char*)_TED;_TEF= endp;_TF0= _TEF.curr;_TF1= (char*)_TF0;if(_TEE < _TF1)goto _TL1B7;else{goto _TL1B8;}_TL1B7: _TF2= & t;{struct _fat_ptr _T150=_fat_ptr_inplace_plus_post(_TF2,sizeof(char),1);_TF3= _check_fat_subscript(_T150,sizeof(char),0U);_TF4= (char*)_TF3;{char _T151=*_TF4;_TF5= p;_TF6= _check_fat_subscript(_TF5,sizeof(char),0U);_TF7= (char*)_TF6;{char _T152=*_TF7;_TF8= _get_fat_size(_T150,sizeof(char));if(_TF8!=1U)goto _TL1BA;if(_T151!=0)goto _TL1BA;if(_T152==0)goto _TL1BA;_throw_arraybounds();goto _TL1BB;_TL1BA: _TL1BB: _TF9= _T150.curr;_TFA= (char*)_TF9;*_TFA= _T152;}}}prec= prec + -1;goto _TL1B9;_TL1B8: goto _TL1B5;
# 954
_TL1B4: _TFB= & t;{struct _fat_ptr _T150=_fat_ptr_inplace_plus_post(_TFB,sizeof(char),1);_TFC= _check_fat_subscript(_T150,sizeof(char),0U);_TFD= (char*)_TFC;{char _T151=*_TFD;char _T152='0';_TFE= _get_fat_size(_T150,sizeof(char));if(_TFE!=1U)goto _TL1BC;if(_T151!=0)goto _TL1BC;if(_T152==0)goto _TL1BC;_throw_arraybounds();goto _TL1BD;_TL1BC: _TL1BD: _TFF= _T150.curr;_T100= (char*)_TFF;*_T100= _T152;}}_TL1B5: _T101= prec;
# 959
if(_T101)goto _TL1C0;else{goto _TL1C1;}_TL1C1: if(flags & 8)goto _TL1C0;else{goto _TL1BE;}
_TL1C0: dotrim= 1;_T102= & t;{struct _fat_ptr _T150=
_fat_ptr_inplace_plus_post(_T102,sizeof(char),1);_T103= _check_fat_subscript(_T150,sizeof(char),0U);_T104= (char*)_T103;{char _T151=*_T104;char _T152='.';_T105= _get_fat_size(_T150,sizeof(char));if(_T105!=1U)goto _TL1C2;if(_T151!=0)goto _TL1C2;if(_T152==0)goto _TL1C2;_throw_arraybounds();goto _TL1C3;_TL1C2: _TL1C3: _T106= _T150.curr;_T107= (char*)_T106;*_T107= _T152;}}goto _TL1BF;
# 964
_TL1BE: dotrim= 0;_TL1BF:
# 966
 if(fract==0.0)goto _TL1C4;_T108= prec;
if(!_T108)goto _TL1C6;
# 971
_TL1C8: _T109= fract;_T10A= (double)10;_T10B= _T109 * _T10A;_T10C= & tmp;fract= modf(_T10B,_T10C);_T10D= & t;{struct _fat_ptr _T150=
_fat_ptr_inplace_plus_post(_T10D,sizeof(char),1);_T10E= _check_fat_subscript(_T150,sizeof(char),0U);_T10F= (char*)_T10E;{char _T151=*_T10F;_T110= tmp;_T111= (int)_T110;_T112= _T111 + 48;{char _T152=(char)_T112;_T113= _get_fat_size(_T150,sizeof(char));if(_T113!=1U)goto _TL1CA;if(_T151!=0)goto _TL1CA;if(_T152==0)goto _TL1CA;_throw_arraybounds();goto _TL1CB;_TL1CA: _TL1CB: _T114= _T150.curr;_T115= (char*)_T114;*_T115= _T152;}}}
# 970
if(tmp==0.0)goto _TL1CC;else{goto _TL1C9;}_TL1CC: _T116= expcnt;if(_T116)goto _TL1C9;else{goto _TL1C8;}_TL1C9:
# 974
 _TL1CD: prec= prec + -1;_T117= prec;if(_T117)goto _TL1D0;else{goto _TL1CF;}_TL1D0: if(fract!=0.0)goto _TL1CE;else{goto _TL1CF;}
_TL1CE: _T118= fract;_T119= (double)10;_T11A= _T118 * _T119;_T11B= & tmp;fract= modf(_T11A,_T11B);_T11C= & t;{struct _fat_ptr _T150=
_fat_ptr_inplace_plus_post(_T11C,sizeof(char),1);_T11D= _check_fat_subscript(_T150,sizeof(char),0U);_T11E= (char*)_T11D;{char _T151=*_T11E;_T11F= tmp;_T120= (int)_T11F;_T121= _T120 + 48;{char _T152=(char)_T121;_T122= _get_fat_size(_T150,sizeof(char));if(_T122!=1U)goto _TL1D1;if(_T151!=0)goto _TL1D1;if(_T152==0)goto _TL1D1;_throw_arraybounds();goto _TL1D2;_TL1D1: _TL1D2: _T123= _T150.curr;_T124= (char*)_T123;*_T124= _T152;}}}goto _TL1CD;_TL1CF: goto _TL1C7;_TL1C6: _TL1C7:
# 979
 if(fract==0.0)goto _TL1D3;_T125= fract;_T126= startp;_T127= t;_T128= (ptrdiff_t)1;_T129= - _T128;_T12A= 
# 981
_fat_ptr_plus(_T127,sizeof(char),_T129);_T12B= signp;
# 980
startp= Cyc_sround(_T125,0,_T126,_T12A,'\000',_T12B);goto _TL1D4;_TL1D3: _TL1D4: goto _TL1C5;_TL1C4: _TL1C5:
# 984
 if(!(flags & 8))goto _TL1D5;
_TL1DA: _T12C= prec;prec= _T12C + -1;_T12D= _T12C;if(_T12D)goto _TL1D8;else{goto _TL1D9;}_TL1D8: _T12E= & t;{struct _fat_ptr _T150=_fat_ptr_inplace_plus_post(_T12E,sizeof(char),1);_T12F= _check_fat_subscript(_T150,sizeof(char),0U);_T130= (char*)_T12F;{char _T151=*_T130;char _T152='0';_T131= _get_fat_size(_T150,sizeof(char));if(_T131!=1U)goto _TL1DB;if(_T151!=0)goto _TL1DB;if(_T152==0)goto _TL1DB;_throw_arraybounds();goto _TL1DC;_TL1DB: _TL1DC: _T132= _T150.curr;_T133= (char*)_T132;*_T133= _T152;}}goto _TL1DA;_TL1D9: goto _TL1D6;
_TL1D5: _T134= dotrim;if(!_T134)goto _TL1DD;
_TL1DF: _T135= t;_T136= _T135.curr;_T137= (char*)_T136;_T138= startp;_T139= _T138.curr;_T13A= (char*)_T139;if(_T137 > _T13A)goto _TL1E2;else{goto _TL1E1;}_TL1E2: _T13B= & t;_T13C= _fat_ptr_inplace_plus(_T13B,sizeof(char),-1);_T13D= _check_fat_subscript(_T13C,sizeof(char),0U);_T13E= (char*)_T13D;_T13F= *_T13E;_T140= (int)_T13F;if(_T140==48)goto _TL1E0;else{goto _TL1E1;}_TL1E0: goto _TL1DF;_TL1E1: _T141= t;_T142= _check_fat_subscript(_T141,sizeof(char),0U);_T143= (char*)_T142;_T144= *_T143;_T145= (int)_T144;
if(_T145==46)goto _TL1E3;_T146= & t;
_fat_ptr_inplace_plus(_T146,sizeof(char),1);goto _TL1E4;_TL1E3: _TL1E4: goto _TL1DE;_TL1DD: _TL1DE: _TL1D6: goto _LL0;default:{struct Cyc_Core_Impossible_exn_struct*_T150=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T150->tag= Cyc_Core_Impossible;
# 992
({__typeof__(_tag_fat("__cvt_double",sizeof(char),13U))_T151=_tag_fat("__cvt_double",sizeof(char),13U);_T150->f1= _T151;});_T147= (struct Cyc_Core_Impossible_exn_struct*)_T150;}_T148= (void*)_T147;_rethrow(_T148);}_LL0: _T149= t;_T14A= _T149.curr;_T14B= startp;_T14C= _T14B.curr;_T14D= _T14A - _T14C;_T14E= _T14D / sizeof(char);_T14F= (int)_T14E;
# 994
return _T14F;}extern int Cyc_putc(int,struct Cyc___cycFILE*);void* __attribute__((weak )) Cyc_putc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_putc((int)((intptr_t)a0),(struct Cyc___cycFILE*)a1));}const struct _CycFn Cyc_putc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_putc__entry,(void(*)(void))Cyc_putc};
# 998
int Cyc_vfprintf(struct Cyc___cycFILE*f,struct _fat_ptr fmt,struct _fat_ptr ap){const struct _CycFn*_T0;struct Cyc___cycFILE*_T1;void*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;
# 1001
int ans;_T0= & Cyc_putc__fn;_T1= f;_T2= (void*)_T1;_T3= fmt;_T4= ap;
ans= Cyc__IO_vfprintf(_T0,_T2,_T3,_T4);_T5= ans;
return _T5;}
# 1006
int Cyc_fprintf(struct Cyc___cycFILE*f,struct _fat_ptr fmt,struct _fat_ptr ap){int _T0;_T0= 
# 1010
Cyc_vfprintf(f,fmt,ap);return _T0;}
# 1013
int Cyc_vprintf(struct _fat_ptr fmt,struct _fat_ptr ap){const struct _CycFn*_T0;struct Cyc___cycFILE*_T1;void*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;
# 1016
int ans;_T0= & Cyc_putc__fn;_T1= Cyc_stdout;_T2= (void*)_T1;_T3= fmt;_T4= ap;
ans= Cyc__IO_vfprintf(_T0,_T2,_T3,_T4);_T5= ans;
return _T5;}
# 1021
int Cyc_printf(struct _fat_ptr fmt,struct _fat_ptr ap){int _T0;
# 1024
int ans;
ans= Cyc_vprintf(fmt,ap);_T0= ans;
return _T0;}struct _tuple0{struct _fat_ptr*f0;size_t*f1;};
# 1029
static int Cyc_putc_string(int c,struct _tuple0*sptr_n){struct _tuple0*_T0;struct _fat_ptr*_T1;size_t*_T2;size_t _T3;size_t _T4;int _T5;struct _fat_ptr _T6;unsigned char*_T7;char*_T8;int _T9;struct _fat_ptr*_TA;size_t*_TB;size_t _TC;size_t _TD;size_t*_TE;struct _fat_ptr*_TF;_T0= sptr_n;{struct _tuple0 _T10=*_T0;_TF= _T10.f0;_TE= _T10.f1;}{struct _fat_ptr*sptr=_TF;size_t*nptr=_TE;_T1= sptr;{
# 1031
struct _fat_ptr s=*_T1;_T2= nptr;{
size_t n=*_T2;_T3= n;_T4= (size_t)0;
if(_T3!=_T4)goto _TL1E5;_T5= - 1;return _T5;_TL1E5: _T6= s;_T7= _check_fat_subscript(_T6,sizeof(char),0U);_T8= (char*)_T7;_T9= c;
*_T8= (char)_T9;_TA= sptr;
_fat_ptr_inplace_plus(_TA,sizeof(char),1);_TB= nptr;_TC= n;_TD= (size_t)1;
*_TB= _TC - _TD;
return 1;}}}}struct _tuple0;static int Cyc_putc_string(int,struct _tuple0*);static void*Cyc_putc_string__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_putc_string((int)((intptr_t)a0),(struct _tuple0*)a1));}static const struct _CycFn Cyc_putc_string__fn={(void(*)(void))Cyc_putc_string__entry,(void(*)(void))Cyc_putc_string};
# 1040
int Cyc_vsnprintf(struct _fat_ptr s,size_t n,struct _fat_ptr fmt,struct _fat_ptr ap){struct _tuple0 _T0;struct _fat_ptr*_T1;const struct _CycFn*_T2;struct _tuple0*_T3;void*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;int _T8;size_t _T9;unsigned char*_TA;char*_TB;int _TC;
# 1043
int ans;
struct _fat_ptr sptr=s;
size_t nptr=n;{struct _tuple0 _TD;_T1= & sptr;
_TD.f0= (struct _fat_ptr*)_T1;_TD.f1= & nptr;_T0= _TD;}{struct _tuple0 sptr_n=_T0;_T2= & Cyc_putc_string__fn;_T3= & sptr_n;_T4= (void*)_T3;_T5= fmt;_T6= ap;
ans= Cyc__IO_vfprintf(_T2,_T4,_T5,_T6);
if(0 > ans)goto _TL1E7;_T7= s;_T8= ans;_T9= (size_t)_T8;_TA= _check_fat_subscript(_T7,sizeof(char),_T9);_TB= (char*)_TA;
*_TB= '\000';goto _TL1E8;_TL1E7: _TL1E8: _TC= ans;
return _TC;}}
# 1053
int Cyc_snprintf(struct _fat_ptr s,size_t n,struct _fat_ptr fmt,struct _fat_ptr ap){int _T0;_T0= 
# 1056
Cyc_vsnprintf(s,n,fmt,ap);return _T0;}
# 1059
int Cyc_vsprintf(struct _fat_ptr s,struct _fat_ptr fmt,struct _fat_ptr ap){struct _fat_ptr _T0;struct _fat_ptr _T1;size_t _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;_T0= s;_T1= s;_T2= 
# 1062
_get_fat_size(_T1,sizeof(char));_T3= fmt;_T4= ap;_T5= Cyc_vsnprintf(_T0,_T2,_T3,_T4);return _T5;}
# 1065
int Cyc_sprintf(struct _fat_ptr s,struct _fat_ptr fmt,struct _fat_ptr ap){struct _fat_ptr _T0;struct _fat_ptr _T1;size_t _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;_T0= s;_T1= s;_T2= 
# 1068
_get_fat_size(_T1,sizeof(char));_T3= fmt;_T4= ap;_T5= Cyc_vsnprintf(_T0,_T2,_T3,_T4);return _T5;}
# 1071
static int Cyc_putc_void(int c,int dummy){
return 1;}static int Cyc_putc_void(int,int);static void*Cyc_putc_void__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_putc_void((int)((intptr_t)a0),(int)((intptr_t)a1)));}static const struct _CycFn Cyc_putc_void__fn={(void(*)(void))Cyc_putc_void__entry,(void(*)(void))Cyc_putc_void};
# 1075
struct _fat_ptr Cyc_vrprintf(struct _RegionHandle*r1,struct _fat_ptr fmt,struct _fat_ptr ap){const struct _CycFn*_T0;intptr_t _T1;void*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;struct _fat_ptr _T6;struct _RegionHandle*_T7;void*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;_T0= & Cyc_putc_void__fn;_T1= (intptr_t)0;_T2= (void*)_T1;_T3= fmt;_T4= ap;_T5= 
# 1079
Cyc__IO_vfprintf(_T0,_T2,_T3,_T4);{int size=_T5 + 1;{size_t _TE=size + 1;_T7= r1;_T8= _region_calloc(_T7,0U,sizeof(char),_TE);_T6= _tag_fat(_T8,sizeof(char),_TE);}{
struct _fat_ptr s=_T6;_T9= s;_TA= 
_fat_ptr_decrease_size(_T9,sizeof(char),1U);_TB= fmt;_TC= ap;Cyc_vsprintf(_TA,_TB,_TC);_TD= s;
return _TD;}}}
# 1085
struct _fat_ptr Cyc_rprintf(struct _RegionHandle*r1,struct _fat_ptr fmt,struct _fat_ptr ap){struct _fat_ptr _T0;_T0= 
# 1088
Cyc_vrprintf(r1,fmt,ap);return _T0;}
# 1091
struct _fat_ptr Cyc_aprintf(struct _fat_ptr fmt,struct _fat_ptr ap){struct _fat_ptr _T0;_T0= 
# 1094
Cyc_vrprintf(Cyc_Core_heap_region,fmt,ap);return _T0;}
