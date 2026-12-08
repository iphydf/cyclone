#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 142 "cyclone/library/std/core.h"
struct _RegionHandle*Cyc_Core_current_handle (void);extern char Cyc_Core_Not_found[10U];struct Cyc_Core_Not_found_exn_struct{char*tag;};
# 190
extern unsigned Cyc_Core_unique_qual;
# 231
struct _fat_ptr Cyc_Core_autorelease_handle(struct _RegionHandle*,struct _fat_ptr);struct Cyc_Core_ThinRes{void*arr;size_t nelts;};char Cyc_Core_Invalid_argument[17U]="Invalid_argument";char Cyc_Core_SysError[9U]="SysError";char Cyc_Core_Failure[8U]="Failure";char Cyc_Core_Impossible[11U]="Impossible";char Cyc_Core_Not_found[10U]="Not_found";
# 31 "cyclone/library/std/core.cyc"
struct Cyc_Core_Not_found_exn_struct Cyc_Core_Not_found_val={Cyc_Core_Not_found};char Cyc_Core_Unreachable[12U]="Unreachable";
# 33
struct Cyc_Core_Opt*Cyc_Core_opt_map(const struct _CycFn*f,struct Cyc_Core_Opt*o){struct Cyc_Core_Opt*_T0;struct Cyc_Core_Opt*_T1;unsigned _T2;void*_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*);struct Cyc_Core_Opt*_T6;void*_T7;
if(o!=0)goto _TL0;_T0= 0;goto _TL1;_TL0: _T2= Cyc_Core_unique_qual;{struct Cyc_Core_Opt*_T8=_aqual_malloc(_T2,sizeof(struct Cyc_Core_Opt));{const struct _CycFn*_T9=f;_T4= _T9->call;_T5= (void*(*)(const struct _CycFn*self,void*))_T4;_T6= o;_T7= _T6->v;_T3= _T5(_T9,_T7);}_T8->v= _T3;_T1= (struct Cyc_Core_Opt*)_T8;}_T0= _T1;_TL1: return _T0;}
# 37
struct _fat_ptr Cyc_Core_new_string(size_t i){struct _fat_ptr _T0;void*_T1;{size_t _T2=i;_T1= _cyccalloc_atomic(sizeof(char),_T2);_T0= _tag_fat(_T1,sizeof(char),_T2);}
return _T0;}
# 41
struct _fat_ptr Cyc_Core_rnew_string(struct _RegionHandle*r,size_t i){struct _fat_ptr _T0;struct _RegionHandle*_T1;void*_T2;{size_t _T3=i;_T1= r;_T2= _region_calloc(_T1,0U,sizeof(char),_T3);_T0= _tag_fat(_T2,sizeof(char),_T3);}
return _T0;}
# 44
struct _fat_ptr Cyc_Core_rqnew_string(struct _RegionHandle*r,unsigned q,size_t i){struct _fat_ptr _T0;struct _RegionHandle*_T1;unsigned _T2;void*_T3;{size_t _T4=i;_T1= r;_T2= q;_T3= _region_calloc(_T1,_T2,sizeof(char),_T4);_T0= _tag_fat(_T3,sizeof(char),_T4);}
# 46
return _T0;}
# 49
_Bool Cyc_Core_true_f(void*x){_Bool _T0;_T0= (_Bool)1;return _T0;}
_Bool Cyc_Core_false_f(void*x){_Bool _T0;_T0= (_Bool)0;return _T0;}
# 52
int Cyc_Core_intcmp(int a,int b){int _T0;int _T1;int _T2;_T0= a > b;_T1= a < b;_T2= _T0 - _T1;return _T2;}
int Cyc_Core_intptrcmp(intptr_t a,intptr_t b){int _T0;int _T1;int _T2;_T0= a > b;_T1= a < b;_T2= _T0 - _T1;return _T2;}
int Cyc_Core_charcmp(char a,char b){char _T0;int _T1;char _T2;int _T3;int _T4;_T0= a;_T1= (int)_T0;_T2= b;_T3= (int)_T2;_T4= _T1 - _T3;return _T4;}
int Cyc_Core_nptrcmp(void*a,void*b){int _T0;
if(a!=b)goto _TL2;
return 0;_TL2:
 if(a <= b)goto _TL4;
return 1;_TL4: _T0= - 1;
return _T0;}
# 62
int Cyc_Core_ptrcmp(void*a,void*b){int _T0;_T0= Cyc_Core_nptrcmp(a,b);return _T0;}struct _tuple0{void*f0;void*f1;};
# 64
void*Cyc_Core_fst(struct _tuple0*pair){struct _tuple0*_T0;struct _tuple0 _T1;void*_T2;_T0= pair;_T1= *_T0;_T2= _T1.f0;return _T2;}
void*Cyc_Core_snd(struct _tuple0*pair){struct _tuple0*_T0;struct _tuple0 _T1;void*_T2;_T0= pair;_T1= *_T0;_T2= _T1.f1;return _T2;}struct _tuple1{void*f0;void*f1;void*f2;};
void*Cyc_Core_third(struct _tuple1*triple){struct _tuple1*_T0;struct _tuple1 _T1;void*_T2;_T0= triple;_T1= *_T0;_T2= _T1.f2;return _T2;}
# 68
void*Cyc_Core_identity(void*x){void*_T0;_T0= x;return _T0;}
# 70
struct _fat_ptr Cyc_Core_autorelease(struct _fat_ptr ptr){struct _RegionHandle*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;_T0= 
Cyc_Core_current_handle();_T1= ptr;_T2= Cyc_Core_autorelease_handle(_T0,_T1);return _T2;}
# 77
struct _fat_ptr Cyc_Core_mkfat(void*arr,size_t s,size_t n){
# 79
struct _fat_ptr res;
res.curr= arr;
res.base= arr;
res.last_plus_one= arr + s * n;
return res;}
# 85
void*Cyc_Core_arrcast(struct _fat_ptr dyn,size_t bd,size_t sz){
# 90
if(bd >> 20 || sz >> 12)
return 0;{
unsigned char*ptrbd=dyn.curr + bd * sz;
if(((ptrbd < dyn.curr || dyn.curr==0)|| dyn.curr < dyn.base)|| ptrbd > dyn.last_plus_one)
# 97
return 0;
return dyn.curr;}}
# 100
struct Cyc_Core_ThinRes Cyc_Core_mkthin(struct _fat_ptr dyn,size_t sz){
struct Cyc_Core_ThinRes res;
res.arr= dyn.curr;
res.nelts= _get_fat_size(dyn,sz);
return res;}
# 109
unsigned Cyc_Core_arr_prevsize(struct _fat_ptr arr,size_t elt_sz){
unsigned char*_get_arr_size_curr=arr.curr;
unsigned char*_get_arr_size_base=arr.base;
if(_get_arr_size_curr < _get_arr_size_base || _get_arr_size_curr >= arr.last_plus_one)return 0;else{return(_get_arr_size_curr - _get_arr_size_base)/ elt_sz;}}
