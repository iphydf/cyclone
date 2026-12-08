#include <cyc_include.h>
 extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};
# 183 "cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;
# 190
extern unsigned Cyc_Core_unique_qual;
# 203
void Cyc_Core_ufree(void*);struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;size_t num_elmts;};
# 25 "cyclone/library/std/xarray.cyc"
size_t Cyc_Xarray_length(struct Cyc_Xarray_Xarray*xarr){struct Cyc_Xarray_Xarray*_T0;size_t _T1;_T0= xarr;_T1= _T0->num_elmts;return _T1;}
# 27
void*Cyc_Xarray_get(struct Cyc_Xarray_Xarray*xarr,size_t i){size_t _T0;struct Cyc_Xarray_Xarray*_T1;size_t _T2;struct Cyc_Core_Invalid_argument_exn_struct*_T3;void*_T4;struct Cyc_Xarray_Xarray*_T5;struct _fat_ptr _T6;size_t _T7;unsigned char*_T8;void**_T9;void*_TA;_T0= i;_T1= xarr;_T2= _T1->num_elmts;
if(_T0 < _T2)goto _TL0;{struct Cyc_Core_Invalid_argument_exn_struct*_TB=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_TB->tag= Cyc_Core_Invalid_argument;
({__typeof__(_tag_fat("Xarray::get: bad index",sizeof(char),23U))_TC=_tag_fat("Xarray::get: bad index",sizeof(char),23U);_TB->f1= _TC;});_T3= (struct Cyc_Core_Invalid_argument_exn_struct*)_TB;}_T4= (void*)_T3;_rethrow(_T4);goto _TL1;_TL0: _TL1: _T5= xarr;_T6= _T5->elmts;_T7= i;_T8= _check_fat_subscript(_T6,sizeof(void*),_T7);_T9= (void**)_T8;_TA= *_T9;
return _TA;}
# 33
void Cyc_Xarray_set(struct Cyc_Xarray_Xarray*xarr,size_t i,void*a){size_t _T0;struct Cyc_Xarray_Xarray*_T1;size_t _T2;struct Cyc_Core_Invalid_argument_exn_struct*_T3;void*_T4;struct Cyc_Xarray_Xarray*_T5;struct _fat_ptr _T6;size_t _T7;unsigned char*_T8;void**_T9;_T0= i;_T1= xarr;_T2= _T1->num_elmts;
if(_T0 < _T2)goto _TL2;{struct Cyc_Core_Invalid_argument_exn_struct*_TA=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_TA->tag= Cyc_Core_Invalid_argument;
({__typeof__(_tag_fat("Xarray::set: bad index",sizeof(char),23U))_TB=_tag_fat("Xarray::set: bad index",sizeof(char),23U);_TA->f1= _TB;});_T3= (struct Cyc_Core_Invalid_argument_exn_struct*)_TA;}_T4= (void*)_T3;_rethrow(_T4);goto _TL3;_TL2: _TL3: _T5= xarr;_T6= _T5->elmts;_T7= i;_T8= _check_fat_subscript(_T6,sizeof(void*),_T7);_T9= (void**)_T8;
*_T9= a;}
# 39
struct Cyc_Xarray_Xarray*Cyc_Xarray_rcreate_empty(struct _RegionHandle*r){struct Cyc_Xarray_Xarray*_T0;struct _RegionHandle*_T1;
struct _fat_ptr x=_tag_fat(0,0,0);_T1= r;{struct Cyc_Xarray_Xarray*_T2=_region_malloc(_T1,0U,sizeof(struct Cyc_Xarray_Xarray));
_T2->elmts= x;_T2->num_elmts= (size_t)0U;_T0= (struct Cyc_Xarray_Xarray*)_T2;}return _T0;}
# 43
struct Cyc_Xarray_Xarray*Cyc_Xarray_create_empty (void){struct Cyc_Xarray_Xarray*_T0;_T0= Cyc_Xarray_rcreate_empty(Cyc_Core_heap_region);return _T0;}
# 46
struct Cyc_Xarray_Xarray*Cyc_Xarray_rcreate(struct _RegionHandle*r,size_t len,void*a){struct Cyc_Xarray_Xarray*_T0;struct _RegionHandle*_T1;struct _fat_ptr _T2;void**_T3;unsigned _T4;unsigned _T5;size_t _T6;_T1= r;{struct Cyc_Xarray_Xarray*_T7=_region_malloc(_T1,0U,sizeof(struct Cyc_Xarray_Xarray));{size_t _T8=len;_T4= Cyc_Core_unique_qual;_T5= _check_times(_T8,sizeof(void*));{void**_T9=_aqual_malloc(_T4,_T5);{size_t _TA=_T8;size_t i;i= 0;_TL7: if(i < _TA)goto _TL5;else{goto _TL6;}_TL5: _T6= i;
_T9[_T6]= a;i= i + 1;goto _TL7;_TL6:;}_T3= (void**)_T9;}_T2= _tag_fat(_T3,sizeof(void*),_T8);}_T7->elmts= _T2;_T7->num_elmts= (size_t)0U;_T0= (struct Cyc_Xarray_Xarray*)_T7;}return _T0;}
# 50
struct Cyc_Xarray_Xarray*Cyc_Xarray_create(size_t len,void*a){struct Cyc_Xarray_Xarray*_T0;_T0= Cyc_Xarray_rcreate(Cyc_Core_heap_region,len,a);return _T0;}
# 52
struct Cyc_Xarray_Xarray*Cyc_Xarray_rsingleton(struct _RegionHandle*r,size_t len,void*a){size_t _T0;size_t _T1;struct Cyc_Core_Invalid_argument_exn_struct*_T2;void*_T3;struct Cyc_Xarray_Xarray*_T4;struct Cyc_Xarray_Xarray*_T5;_T0= len;_T1= (size_t)0;
if(_T0!=_T1)goto _TL8;{struct Cyc_Core_Invalid_argument_exn_struct*_T6=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T6->tag= Cyc_Core_Invalid_argument;
({__typeof__(_tag_fat("singleton xarray must have size >=1",sizeof(char),36U))_T7=_tag_fat("singleton xarray must have size >=1",sizeof(char),36U);_T6->f1= _T7;});_T2= (struct Cyc_Core_Invalid_argument_exn_struct*)_T6;}_T3= (void*)_T2;_rethrow(_T3);goto _TL9;_TL8: _TL9: {
struct Cyc_Xarray_Xarray*x=Cyc_Xarray_rcreate(r,len,a);_T4= x;
_T4->num_elmts= (size_t)1U;_T5= x;
return _T5;}}
# 60
struct Cyc_Xarray_Xarray*Cyc_Xarray_singleton(size_t len,void*a){struct Cyc_Xarray_Xarray*_T0;_T0= Cyc_Xarray_rsingleton(Cyc_Core_heap_region,len,a);return _T0;}
# 62
void Cyc_Xarray_add(struct Cyc_Xarray_Xarray*xarr,void*a){struct Cyc_Xarray_Xarray*_T0;size_t _T1;struct Cyc_Xarray_Xarray*_T2;struct _fat_ptr _T3;size_t _T4;struct Cyc_Xarray_Xarray*_T5;size_t _T6;size_t _T7;struct Cyc_Xarray_Xarray*_T8;void**_T9;void**_TA;unsigned _TB;unsigned _TC;size_t _TD;struct _fat_ptr _TE;struct Cyc_Xarray_Xarray*_TF;size_t _T10;size_t _T11;void**_T12;unsigned _T13;unsigned _T14;size_t _T15;struct Cyc_Xarray_Xarray*_T16;struct _fat_ptr _T17;unsigned char*_T18;void**_T19;void**_T1A;size_t _T1B;struct Cyc_Xarray_Xarray*_T1C;size_t _T1D;struct _fat_ptr _T1E;size_t _T1F;unsigned char*_T20;void**_T21;struct Cyc_Xarray_Xarray*_T22;struct _fat_ptr _T23;size_t _T24;unsigned char*_T25;void**_T26;struct Cyc_Xarray_Xarray*_T27;struct Cyc_Xarray_Xarray*_T28;struct _fat_ptr _T29;unsigned char*_T2A;void**_T2B;void*_T2C;struct Cyc_Xarray_Xarray*_T2D;struct _fat_ptr _T2E;struct Cyc_Xarray_Xarray*_T2F;size_t _T30;size_t _T31;unsigned char*_T32;void**_T33;_T0= xarr;_T1= _T0->num_elmts;_T2= xarr;_T3= _T2->elmts;_T4= 
_get_fat_size(_T3,sizeof(void*));if(_T1!=_T4)goto _TLA;_T5= xarr;_T6= _T5->num_elmts;_T7= (size_t)0;
if(_T6!=_T7)goto _TLC;_T8= xarr;{size_t _T34=10U;_TB= Cyc_Core_unique_qual;_TC= _check_times(_T34,sizeof(void*));{void**_T35=_aqual_malloc(_TB,_TC);{size_t _T36=_T34;size_t i;i= 0;_TL11: if(i < _T36)goto _TLF;else{goto _TL10;}_TLF: _TD= i;
# 66
_T35[_TD]= a;i= i + 1;goto _TL11;_TL10:;}_TA= (void**)_T35;}_T9= _TA;}
# 65
({__typeof__(_tag_fat(_T9,sizeof(void*),10U))_T34=_tag_fat(_T9,sizeof(void*),10U);_T8->elmts= _T34;});goto _TLD;
# 69
_TLC: _TF= xarr;_T10= _TF->num_elmts;_T11= (size_t)2;{size_t _T34=_T10 * _T11;_T13= Cyc_Core_unique_qual;_T14= _check_times(_T34,sizeof(void*));{void**_T35=_aqual_malloc(_T13,_T14);{size_t _T36=_T34;size_t i;i= 0;_TL15: if(i < _T36)goto _TL13;else{goto _TL14;}_TL13: _T15= i;_T16= xarr;_T17= _T16->elmts;_T18= _T17.curr;_T19= (void**)_T18;_T1A= _check_null(_T19);_T35[_T15]= _T1A[0U];i= i + 1;goto _TL15;_TL14:;}_T12= (void**)_T35;}_TE= _tag_fat(_T12,sizeof(void*),_T34);}{struct _fat_ptr newarr=_TE;{
size_t i=(size_t)1U;_TL19: _T1B= i;_T1C= xarr;_T1D= _T1C->num_elmts;if(_T1B < _T1D)goto _TL17;else{goto _TL18;}
_TL17: _T1E= newarr;_T1F= i;_T20= _check_fat_subscript(_T1E,sizeof(void*),_T1F);_T21= (void**)_T20;_T22= xarr;_T23= _T22->elmts;_T24= i;_T25= _check_fat_subscript(_T23,sizeof(void*),_T24);_T26= (void**)_T25;*_T21= *_T26;
# 70
i= i + 1;goto _TL19;_TL18:;}_T27= xarr;{
# 72
struct _fat_ptr _T34=_T27->elmts;struct _fat_ptr _T35=newarr;_T28= xarr;_T28->elmts= _T35;newarr= _T34;}_T29= newarr;_T2A= _untag_fat_ptr_check_bound(_T29,sizeof(void*),1U);_T2B= (void**)_T2A;_T2C= (void*)_T2B;
Cyc_Core_ufree(_T2C);}_TLD: goto _TLB;_TLA: _TLB: _T2D= xarr;_T2E= _T2D->elmts;_T2F= xarr;_T30= _T2F->num_elmts;
# 76
_T2F->num_elmts= _T30 + 1;_T31= _T30;_T32= _check_fat_subscript(_T2E,sizeof(void*),_T31);_T33= (void**)_T32;*_T33= a;}
# 79
size_t Cyc_Xarray_add_ind(struct Cyc_Xarray_Xarray*xarr,void*a){struct Cyc_Xarray_Xarray*_T0;size_t _T1;size_t _T2;size_t _T3;
Cyc_Xarray_add(xarr,a);_T0= xarr;_T1= _T0->num_elmts;_T2= (size_t)1;_T3= _T1 - _T2;
return _T3;}
# 84
struct _fat_ptr Cyc_Xarray_rto_array(struct _RegionHandle*r,struct Cyc_Xarray_Xarray*xarr){struct Cyc_Xarray_Xarray*_T0;size_t _T1;size_t _T2;void**_T3;void**_T4;struct _RegionHandle*_T5;unsigned _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_Xarray_Xarray*_T9;void**_TA;struct _RegionHandle*_TB;unsigned _TC;size_t _TD;struct Cyc_Xarray_Xarray*_TE;struct _fat_ptr _TF;size_t _T10;unsigned char*_T11;void**_T12;struct _fat_ptr _T13;_T0= xarr;_T1= _T0->num_elmts;_T2= (size_t)0;
if(_T1!=_T2)goto _TL1A;{size_t _T14=0;_T5= r;_T6= _check_times(_T14,sizeof(void*));{void**_T15=_region_malloc(_T5,0U,_T6);*_T15= 0;_T4= (void**)_T15;}_T3= _T4;}_T7= 
_tag_fat(_T3,sizeof(void*),0U);return _T7;_TL1A: _T9= xarr;{size_t _T14=_T9->num_elmts;_TB= r;_TC= _check_times(_T14,sizeof(void*));{void**_T15=_region_malloc(_TB,0U,_TC);{size_t _T16=_T14;size_t i;i= 0;_TL1F: if(i < _T16)goto _TL1D;else{goto _TL1E;}_TL1D: _TD= i;_TE= xarr;_TF= _TE->elmts;_T10= i;_T11= _check_fat_subscript(_TF,sizeof(void*),_T10);_T12= (void**)_T11;
_T15[_TD]= *_T12;i= i + 1;goto _TL1F;_TL1E:;}_TA= (void**)_T15;}_T8= _tag_fat(_TA,sizeof(void*),_T14);}{struct _fat_ptr ans=_T8;_T13= ans;
return _T13;}}
# 91
struct _fat_ptr Cyc_Xarray_to_array(struct Cyc_Xarray_Xarray*xarr){struct _fat_ptr _T0;_T0= Cyc_Xarray_rto_array(Cyc_Core_heap_region,xarr);return _T0;}
# 93
struct Cyc_Xarray_Xarray*Cyc_Xarray_rfrom_array(struct _RegionHandle*r,struct _fat_ptr arr){struct _fat_ptr _T0;size_t _T1;size_t _T2;struct Cyc_Xarray_Xarray*_T3;struct _RegionHandle*_T4;struct Cyc_Xarray_Xarray*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;void**_T8;unsigned _T9;unsigned _TA;size_t _TB;struct _fat_ptr _TC;unsigned char*_TD;void**_TE;void**_TF;size_t _T10;struct Cyc_Xarray_Xarray*_T11;struct _fat_ptr _T12;struct Cyc_Xarray_Xarray*_T13;_T0= arr;_T1= 
_get_fat_size(_T0,sizeof(void*));_T2= (size_t)0;if(_T1!=_T2)goto _TL20;_T3= 
Cyc_Xarray_rcreate_empty(r);return _T3;_TL20: {
struct Cyc_Xarray_Xarray*ans;_T4= r;ans= _region_malloc(_T4,0U,sizeof(struct Cyc_Xarray_Xarray));_T5= ans;_T7= arr;{size_t _T14=
_get_fat_size(_T7,sizeof(void*));_T9= Cyc_Core_unique_qual;_TA= _check_times(_T14,sizeof(void*));{void**_T15=_aqual_malloc(_T9,_TA);{size_t _T16=_T14;size_t i;i= 0;_TL25: if(i < _T16)goto _TL23;else{goto _TL24;}_TL23: _TB= i;_TC= arr;_TD= _TC.curr;_TE= (void**)_TD;_TF= _check_null(_TE);_T10= i;_T15[_TB]= _TF[_T10];i= i + 1;goto _TL25;_TL24:;}_T8= (void**)_T15;}_T6= _tag_fat(_T8,sizeof(void*),_T14);}_T5->elmts= _T6;_T11= ans;_T12= arr;
({__typeof__(_get_fat_size(_T12,sizeof(void*)))_T14=_get_fat_size(_T12,sizeof(void*));_T11->num_elmts= _T14;});_T13= ans;
return _T13;}}
# 102
struct Cyc_Xarray_Xarray*Cyc_Xarray_from_array(struct _fat_ptr arr){struct Cyc_Xarray_Xarray*_T0;_T0= 
Cyc_Xarray_rfrom_array(Cyc_Core_heap_region,arr);return _T0;}
# 107
struct Cyc_Xarray_Xarray*Cyc_Xarray_rappend(struct _RegionHandle*r,struct Cyc_Xarray_Xarray*xarr1,struct Cyc_Xarray_Xarray*xarr2){struct Cyc_Xarray_Xarray*_T0;struct _fat_ptr _T1;size_t _T2;struct Cyc_Xarray_Xarray*_T3;struct _fat_ptr _T4;size_t _T5;size_t _T6;size_t _T7;struct Cyc_Xarray_Xarray*_T8;void*_T9;struct Cyc_Xarray_Xarray*_TA;struct _fat_ptr _TB;size_t _TC;size_t _TD;struct Cyc_Xarray_Xarray*_TE;struct _fat_ptr _TF;unsigned char*_T10;void**_T11;void**_T12;struct Cyc_Xarray_Xarray*_T13;struct _fat_ptr _T14;unsigned char*_T15;void**_T16;void**_T17;struct _RegionHandle*_T18;struct Cyc_Xarray_Xarray*_T19;struct _fat_ptr _T1A;void**_T1B;unsigned _T1C;unsigned _T1D;size_t _T1E;struct Cyc_Xarray_Xarray*_T1F;size_t _T20;struct Cyc_Xarray_Xarray*_T21;size_t _T22;struct Cyc_Xarray_Xarray*_T23;struct Cyc_Xarray_Xarray*_T24;struct _fat_ptr _T25;size_t _T26;unsigned char*_T27;void**_T28;void*_T29;size_t _T2A;struct Cyc_Xarray_Xarray*_T2B;size_t _T2C;struct Cyc_Xarray_Xarray*_T2D;struct Cyc_Xarray_Xarray*_T2E;struct _fat_ptr _T2F;size_t _T30;unsigned char*_T31;void**_T32;void*_T33;struct Cyc_Xarray_Xarray*_T34;_T0= xarr1;_T1= _T0->elmts;_T2= 
_get_fat_size(_T1,sizeof(void*));_T3= xarr2;_T4= _T3->elmts;_T5= _get_fat_size(_T4,sizeof(void*));{size_t newsz=_T2 + _T5;_T6= newsz;_T7= (size_t)0;
if(_T6!=_T7)goto _TL26;_T8= 
Cyc_Xarray_rcreate_empty(r);return _T8;_TL26: _TA= xarr1;_TB= _TA->elmts;_TC= 
_get_fat_size(_TB,sizeof(void*));_TD= (size_t)0;if(_TC!=_TD)goto _TL28;_TE= xarr2;_TF= _TE->elmts;_T10= _TF.curr;_T11= (void**)_T10;_T12= _check_null(_T11);_T9= _T12[0U];goto _TL29;_TL28: _T13= xarr1;_T14= _T13->elmts;_T15= _T14.curr;_T16= (void**)_T15;_T17= _check_null(_T16);_T9= _T17[0U];_TL29: {void*init=_T9;
struct Cyc_Xarray_Xarray*ans;_T18= r;ans= _region_malloc(_T18,0U,sizeof(struct Cyc_Xarray_Xarray));_T19= ans;{size_t _T35=newsz;_T1C= Cyc_Core_unique_qual;_T1D= _check_times(_T35,sizeof(void*));{void**_T36=_aqual_malloc(_T1C,_T1D);{size_t _T37=_T35;size_t i;i= 0;_TL2D: if(i < _T37)goto _TL2B;else{goto _TL2C;}_TL2B: _T1E= i;_T36[_T1E]= init;i= i + 1;goto _TL2D;_TL2C:;}_T1B= (void**)_T36;}_T1A= _tag_fat(_T1B,sizeof(void*),_T35);}_T19->elmts= _T1A;_T1F= ans;
_T1F->num_elmts= (size_t)0U;{
size_t i=(size_t)0U;_TL31: _T20= i;_T21= xarr1;_T22= _T21->num_elmts;if(_T20 < _T22)goto _TL2F;else{goto _TL30;}
_TL2F: _T23= ans;_T24= xarr1;_T25= _T24->elmts;_T26= i;_T27= _check_fat_subscript(_T25,sizeof(void*),_T26);_T28= (void**)_T27;_T29= *_T28;Cyc_Xarray_add(_T23,_T29);
# 114
i= i + 1;goto _TL31;_TL30:;}{
# 116
size_t i=(size_t)0U;_TL35: _T2A= i;_T2B= xarr2;_T2C= _T2B->num_elmts;if(_T2A < _T2C)goto _TL33;else{goto _TL34;}
_TL33: _T2D= ans;_T2E= xarr2;_T2F= _T2E->elmts;_T30= i;_T31= _check_fat_subscript(_T2F,sizeof(void*),_T30);_T32= (void**)_T31;_T33= *_T32;Cyc_Xarray_add(_T2D,_T33);
# 116
i= i + 1;goto _TL35;_TL34:;}_T34= ans;
# 118
return _T34;}}}
# 121
struct Cyc_Xarray_Xarray*Cyc_Xarray_append(struct Cyc_Xarray_Xarray*xarr1,struct Cyc_Xarray_Xarray*xarr2){struct Cyc_Xarray_Xarray*_T0;_T0= 
Cyc_Xarray_rappend(Cyc_Core_heap_region,xarr1,xarr2);return _T0;}
# 125
void Cyc_Xarray_app(const struct _CycFn*f,struct Cyc_Xarray_Xarray*xarr){size_t _T0;struct Cyc_Xarray_Xarray*_T1;size_t _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*);struct Cyc_Xarray_Xarray*_T5;struct _fat_ptr _T6;size_t _T7;unsigned char*_T8;void**_T9;void*_TA;
size_t i=(size_t)0U;_TL39: _T0= i;_T1= xarr;_T2= _T1->num_elmts;if(_T0 < _T2)goto _TL37;else{goto _TL38;}
_TL37:{const struct _CycFn*_TB=f;_T3= _TB->call;_T4= (void*(*)(const struct _CycFn*self,void*))_T3;_T5= xarr;_T6= _T5->elmts;_T7= i;_T8= _check_fat_subscript(_T6,sizeof(void*),_T7);_T9= (void**)_T8;_TA= *_T9;_T4(_TB,_TA);}
# 126
i= i + 1;goto _TL39;_TL38:;}
# 130
void Cyc_Xarray_app_c(const struct _CycFn*f,void*env,struct Cyc_Xarray_Xarray*xarr){size_t _T0;struct Cyc_Xarray_Xarray*_T1;size_t _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*);void*_T5;struct Cyc_Xarray_Xarray*_T6;struct _fat_ptr _T7;size_t _T8;unsigned char*_T9;void**_TA;void*_TB;
size_t i=(size_t)0U;_TL3D: _T0= i;_T1= xarr;_T2= _T1->num_elmts;if(_T0 < _T2)goto _TL3B;else{goto _TL3C;}
_TL3B:{const struct _CycFn*_TC=f;_T3= _TC->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*))_T3;_T5= env;_T6= xarr;_T7= _T6->elmts;_T8= i;_T9= _check_fat_subscript(_T7,sizeof(void*),_T8);_TA= (void**)_T9;_TB= *_TA;_T4(_TC,_T5,_TB);}
# 131
i= i + 1;goto _TL3D;_TL3C:;}
# 135
void Cyc_Xarray_iter(const struct _CycFn*f,struct Cyc_Xarray_Xarray*xarr){size_t _T0;struct Cyc_Xarray_Xarray*_T1;size_t _T2;void(*_T3)(void);void(*_T4)(const struct _CycFn*self,void*);struct Cyc_Xarray_Xarray*_T5;struct _fat_ptr _T6;size_t _T7;unsigned char*_T8;void**_T9;void*_TA;
size_t i=(size_t)0U;_TL41: _T0= i;_T1= xarr;_T2= _T1->num_elmts;if(_T0 < _T2)goto _TL3F;else{goto _TL40;}
_TL3F:{const struct _CycFn*_TB=f;_T3= _TB->call;_T4= (void(*)(const struct _CycFn*self,void*))_T3;_T5= xarr;_T6= _T5->elmts;_T7= i;_T8= _check_fat_subscript(_T6,sizeof(void*),_T7);_T9= (void**)_T8;_TA= *_T9;_T4(_TB,_TA);}
# 136
i= i + 1;goto _TL41;_TL40:;}
# 140
void Cyc_Xarray_iter_c(const struct _CycFn*f,void*env,struct Cyc_Xarray_Xarray*xarr){size_t _T0;struct Cyc_Xarray_Xarray*_T1;size_t _T2;void(*_T3)(void);void(*_T4)(const struct _CycFn*self,void*,void*);void*_T5;struct Cyc_Xarray_Xarray*_T6;struct _fat_ptr _T7;size_t _T8;unsigned char*_T9;void**_TA;void*_TB;
size_t i=(size_t)0U;_TL45: _T0= i;_T1= xarr;_T2= _T1->num_elmts;if(_T0 < _T2)goto _TL43;else{goto _TL44;}
_TL43:{const struct _CycFn*_TC=f;_T3= _TC->call;_T4= (void(*)(const struct _CycFn*self,void*,void*))_T3;_T5= env;_T6= xarr;_T7= _T6->elmts;_T8= i;_T9= _check_fat_subscript(_T7,sizeof(void*),_T8);_TA= (void**)_T9;_TB= *_TA;_T4(_TC,_T5,_TB);}
# 141
i= i + 1;goto _TL45;_TL44:;}
# 145
struct Cyc_Xarray_Xarray*Cyc_Xarray_rmap(struct _RegionHandle*r,const struct _CycFn*f,struct Cyc_Xarray_Xarray*xarr){struct Cyc_Xarray_Xarray*_T0;size_t _T1;size_t _T2;struct Cyc_Xarray_Xarray*_T3;struct _RegionHandle*_T4;struct Cyc_Xarray_Xarray*_T5;struct _fat_ptr _T6;struct Cyc_Xarray_Xarray*_T7;struct _fat_ptr _T8;void**_T9;unsigned _TA;unsigned _TB;size_t _TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*);struct Cyc_Xarray_Xarray*_T10;struct _fat_ptr _T11;unsigned char*_T12;void**_T13;void**_T14;void*_T15;struct Cyc_Xarray_Xarray*_T16;struct Cyc_Xarray_Xarray*_T17;size_t _T18;struct Cyc_Xarray_Xarray*_T19;size_t _T1A;struct Cyc_Xarray_Xarray*_T1B;struct _fat_ptr _T1C;size_t _T1D;unsigned char*_T1E;void**_T1F;void*_T20;void(*_T21)(void);void*(*_T22)(const struct _CycFn*self,void*);struct Cyc_Xarray_Xarray*_T23;struct _fat_ptr _T24;size_t _T25;unsigned char*_T26;void**_T27;void*_T28;struct Cyc_Xarray_Xarray*_T29;_T0= xarr;_T1= _T0->num_elmts;_T2= (size_t)0;
if(_T1!=_T2)goto _TL46;_T3= 
Cyc_Xarray_rcreate_empty(r);return _T3;_TL46: {
# 149
struct Cyc_Xarray_Xarray*ans;_T4= r;ans= _region_malloc(_T4,0U,sizeof(struct Cyc_Xarray_Xarray));_T5= ans;_T7= xarr;_T8= _T7->elmts;{size_t _T2A=
_get_fat_size(_T8,sizeof(void*));_TA= Cyc_Core_unique_qual;_TB= _check_times(_T2A,sizeof(void*));{void**_T2B=_aqual_malloc(_TA,_TB);{size_t _T2C=_T2A;size_t i;i= 0;_TL4B: if(i < _T2C)goto _TL49;else{goto _TL4A;}_TL49: _TC= i;{const struct _CycFn*_T2D=f;_TE= _T2D->call;_TF= (void*(*)(const struct _CycFn*self,void*))_TE;_T10= xarr;_T11= _T10->elmts;_T12= _T11.curr;_T13= (void**)_T12;_T14= _check_null(_T13);_T15= _T14[0U];_TD= _TF(_T2D,_T15);}_T2B[_TC]= _TD;i= i + 1;goto _TL4B;_TL4A:;}_T9= (void**)_T2B;}_T6= _tag_fat(_T9,sizeof(void*),_T2A);}_T5->elmts= _T6;_T16= ans;_T17= xarr;
_T16->num_elmts= _T17->num_elmts;{
size_t i=(size_t)1U;_TL4F: _T18= i;_T19= xarr;_T1A= _T19->num_elmts;if(_T18 < _T1A)goto _TL4D;else{goto _TL4E;}
_TL4D: _T1B= ans;_T1C= _T1B->elmts;_T1D= i;_T1E= _check_fat_subscript(_T1C,sizeof(void*),_T1D);_T1F= (void**)_T1E;{const struct _CycFn*_T2A=f;_T21= _T2A->call;_T22= (void*(*)(const struct _CycFn*self,void*))_T21;_T23= xarr;_T24= _T23->elmts;_T25= i;_T26= _check_fat_subscript(_T24,sizeof(void*),_T25);_T27= (void**)_T26;_T28= *_T27;_T20= _T22(_T2A,_T28);}*_T1F= _T20;
# 152
i= i + 1;goto _TL4F;_TL4E:;}_T29= ans;
# 154
return _T29;}}
# 157
struct Cyc_Xarray_Xarray*Cyc_Xarray_map(const struct _CycFn*f,struct Cyc_Xarray_Xarray*xarr){struct _RegionHandle*_T0;const struct _CycFn*_T1;struct Cyc_Xarray_Xarray*_T2;struct Cyc_Xarray_Xarray*_T3;_T0= Cyc_Core_heap_region;_T1= f;_T2= xarr;_T3= Cyc_Xarray_rmap(_T0,_T1,_T2);return _T3;}
# 159
struct Cyc_Xarray_Xarray*Cyc_Xarray_rmap_c(struct _RegionHandle*r,const struct _CycFn*f,void*env,struct Cyc_Xarray_Xarray*xarr){struct Cyc_Xarray_Xarray*_T0;size_t _T1;size_t _T2;struct Cyc_Xarray_Xarray*_T3;struct _RegionHandle*_T4;struct Cyc_Xarray_Xarray*_T5;struct _fat_ptr _T6;struct Cyc_Xarray_Xarray*_T7;struct _fat_ptr _T8;void**_T9;unsigned _TA;unsigned _TB;size_t _TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*,void*);void*_T10;struct Cyc_Xarray_Xarray*_T11;struct _fat_ptr _T12;unsigned char*_T13;void**_T14;void**_T15;void*_T16;struct Cyc_Xarray_Xarray*_T17;struct Cyc_Xarray_Xarray*_T18;size_t _T19;struct Cyc_Xarray_Xarray*_T1A;size_t _T1B;struct Cyc_Xarray_Xarray*_T1C;struct _fat_ptr _T1D;size_t _T1E;unsigned char*_T1F;void**_T20;void*_T21;void(*_T22)(void);void*(*_T23)(const struct _CycFn*self,void*,void*);void*_T24;struct Cyc_Xarray_Xarray*_T25;struct _fat_ptr _T26;size_t _T27;unsigned char*_T28;void**_T29;void*_T2A;struct Cyc_Xarray_Xarray*_T2B;_T0= xarr;_T1= _T0->num_elmts;_T2= (size_t)0;
if(_T1!=_T2)goto _TL50;_T3= 
Cyc_Xarray_rcreate_empty(r);return _T3;_TL50: {
# 163
struct Cyc_Xarray_Xarray*ans;_T4= r;ans= _region_malloc(_T4,0U,sizeof(struct Cyc_Xarray_Xarray));_T5= ans;_T7= xarr;_T8= _T7->elmts;{size_t _T2C=
_get_fat_size(_T8,sizeof(void*));_TA= Cyc_Core_unique_qual;_TB= _check_times(_T2C,sizeof(void*));{void**_T2D=_aqual_malloc(_TA,_TB);{size_t _T2E=_T2C;size_t i;i= 0;_TL55: if(i < _T2E)goto _TL53;else{goto _TL54;}_TL53: _TC= i;{const struct _CycFn*_T2F=f;_TE= _T2F->call;_TF= (void*(*)(const struct _CycFn*self,void*,void*))_TE;_T10= env;_T11= xarr;_T12= _T11->elmts;_T13= _T12.curr;_T14= (void**)_T13;_T15= _check_null(_T14);_T16= _T15[0U];_TD= _TF(_T2F,_T10,_T16);}_T2D[_TC]= _TD;i= i + 1;goto _TL55;_TL54:;}_T9= (void**)_T2D;}_T6= _tag_fat(_T9,sizeof(void*),_T2C);}_T5->elmts= _T6;_T17= ans;_T18= xarr;
_T17->num_elmts= _T18->num_elmts;{
size_t i=(size_t)1U;_TL59: _T19= i;_T1A= xarr;_T1B= _T1A->num_elmts;if(_T19 < _T1B)goto _TL57;else{goto _TL58;}
_TL57: _T1C= ans;_T1D= _T1C->elmts;_T1E= i;_T1F= _check_fat_subscript(_T1D,sizeof(void*),_T1E);_T20= (void**)_T1F;{const struct _CycFn*_T2C=f;_T22= _T2C->call;_T23= (void*(*)(const struct _CycFn*self,void*,void*))_T22;_T24= env;_T25= xarr;_T26= _T25->elmts;_T27= i;_T28= _check_fat_subscript(_T26,sizeof(void*),_T27);_T29= (void**)_T28;_T2A= *_T29;_T21= _T23(_T2C,_T24,_T2A);}*_T20= _T21;
# 166
i= i + 1;goto _TL59;_TL58:;}_T2B= ans;
# 168
return _T2B;}}
# 171
struct Cyc_Xarray_Xarray*Cyc_Xarray_map_c(const struct _CycFn*f,void*env,struct Cyc_Xarray_Xarray*xarr){struct _RegionHandle*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Xarray_Xarray*_T3;struct Cyc_Xarray_Xarray*_T4;_T0= Cyc_Core_heap_region;_T1= f;_T2= env;_T3= xarr;_T4= 
Cyc_Xarray_rmap_c(_T0,_T1,_T2,_T3);return _T4;}
# 175
void Cyc_Xarray_reuse(struct Cyc_Xarray_Xarray*xarr){struct Cyc_Xarray_Xarray*_T0;struct Cyc_Xarray_Xarray*_T1;struct Cyc_Xarray_Xarray*_T2;struct _fat_ptr _T3;unsigned char*_T4;void**_T5;void*_T6;
struct _fat_ptr newarr=_tag_fat(0,0,0);{
struct _fat_ptr _T7=newarr;_T0= xarr;{struct _fat_ptr _T8=_T0->elmts;newarr= _T8;_T1= xarr;_T1->elmts= _T7;}}_T2= xarr;
_T2->num_elmts= (size_t)0U;_T3= newarr;_T4= _untag_fat_ptr_check_bound(_T3,sizeof(void*),1U);_T5= (void**)_T4;_T6= (void*)_T5;
Cyc_Core_ufree(_T6);}
# 182
void Cyc_Xarray_delete(struct Cyc_Xarray_Xarray*xarr,size_t num){size_t _T0;size_t _T1;struct Cyc_Core_Invalid_argument_exn_struct*_T2;void*_T3;struct Cyc_Xarray_Xarray*_T4;size_t _T5;_T0= num;_T1= 
Cyc_Xarray_length(xarr);if(_T0 <= _T1)goto _TL5A;{struct Cyc_Core_Invalid_argument_exn_struct*_T6=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T6->tag= Cyc_Core_Invalid_argument;
({__typeof__(_tag_fat("number deleted is greater than length of xarray",sizeof(char),48U))_T7=_tag_fat("number deleted is greater than length of xarray",sizeof(char),48U);_T6->f1= _T7;});_T2= (struct Cyc_Core_Invalid_argument_exn_struct*)_T6;}_T3= (void*)_T2;_rethrow(_T3);goto _TL5B;_TL5A: _TL5B: _T4= xarr;_T5= num;
_T4->num_elmts= _T4->num_elmts - _T5;}
# 188
void Cyc_Xarray_remove(struct Cyc_Xarray_Xarray*xarr,size_t i){size_t _T0;struct Cyc_Xarray_Xarray*_T1;size_t _T2;struct Cyc_Core_Invalid_argument_exn_struct*_T3;void*_T4;size_t _T5;size_t _T6;size_t _T7;struct Cyc_Xarray_Xarray*_T8;size_t _T9;struct Cyc_Xarray_Xarray*_TA;struct _fat_ptr _TB;size_t _TC;unsigned char*_TD;void**_TE;struct Cyc_Xarray_Xarray*_TF;struct _fat_ptr _T10;size_t _T11;size_t _T12;size_t _T13;unsigned char*_T14;void**_T15;struct Cyc_Xarray_Xarray*_T16;_T0= i;_T1= xarr;_T2= _T1->num_elmts;
if(_T0 < _T2)goto _TL5C;{struct Cyc_Core_Invalid_argument_exn_struct*_T17=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T17->tag= Cyc_Core_Invalid_argument;
({__typeof__(_tag_fat("xarray index out of bounds",sizeof(char),27U))_T18=_tag_fat("xarray index out of bounds",sizeof(char),27U);_T17->f1= _T18;});_T3= (struct Cyc_Core_Invalid_argument_exn_struct*)_T17;}_T4= (void*)_T3;_rethrow(_T4);goto _TL5D;_TL5C: _TL5D:{
size_t j=i;_TL61: _T5= j;_T6= (size_t)1;_T7= _T5 + _T6;_T8= xarr;_T9= _T8->num_elmts;if(_T7 < _T9)goto _TL5F;else{goto _TL60;}
_TL5F: _TA= xarr;_TB= _TA->elmts;_TC= j;_TD= _check_fat_subscript(_TB,sizeof(void*),_TC);_TE= (void**)_TD;_TF= xarr;_T10= _TF->elmts;_T11= j;_T12= (size_t)1;_T13= _T11 + _T12;_T14= _check_fat_subscript(_T10,sizeof(void*),_T13);_T15= (void**)_T14;*_TE= *_T15;
# 191
j= j + 1;goto _TL61;_TL60:;}_T16= xarr;
# 193
_T16->num_elmts= _T16->num_elmts + -1;}
