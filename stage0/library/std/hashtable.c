#include <cyc_include.h>
 struct Cyc___cycFILE;
# 52 "cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};struct Cyc_Double_pa_PrintArg_struct{int tag;double f1;};
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 156
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);struct Cyc_Core_Not_found_exn_struct{char*tag;};
# 164 "cyclone/library/std/core.h"
extern struct Cyc_Core_Not_found_exn_struct Cyc_Core_Not_found_val;
# 183
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc_Hashtable_Table;
# 61 "cyclone/library/std/hashtable.h"
void**Cyc_Hashtable_lookup_opt(struct Cyc_Hashtable_Table*,void*);
# 76
void Cyc_Hashtable_resize(struct Cyc_Hashtable_Table*);struct Cyc_Hashtable_Cell{void*key;void*value;struct Cyc_Hashtable_Cell*next;};struct Cyc_Hashtable_Bucket{unsigned length;struct Cyc_Hashtable_Cell*cells;};struct Cyc_Hashtable_Table{struct _RegionHandle*r;const struct _CycFn*cmp;const struct _CycFn*hash;int max_len;struct _fat_ptr tab;};
# 51 "cyclone/library/std/hashtable.cyc"
struct Cyc_Hashtable_Table*Cyc_Hashtable_rcreate(struct _RegionHandle*r,int sz,const struct _CycFn*cmp,const struct _CycFn*hash){struct Cyc_Hashtable_Table*_T0;struct _RegionHandle*_T1;struct _fat_ptr _T2;struct _RegionHandle*_T3;void*_T4;_T1= r;{struct Cyc_Hashtable_Table*_T5=_region_malloc(_T1,0U,sizeof(struct Cyc_Hashtable_Table));
_T5->r= r;_T5->cmp= cmp;_T5->hash= hash;_T5->max_len= 3;{size_t _T6=sz;_T3= r;_T4= _region_calloc(_T3,0U,sizeof(struct Cyc_Hashtable_Bucket),_T6);_T2= _tag_fat(_T4,sizeof(struct Cyc_Hashtable_Bucket),_T6);}_T5->tab= _T2;_T0= (struct Cyc_Hashtable_Table*)_T5;}return _T0;}
# 55
struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int sz,const struct _CycFn*cmp,const struct _CycFn*hash){struct _RegionHandle*_T0;int _T1;const struct _CycFn*_T2;const struct _CycFn*_T3;struct Cyc_Hashtable_Table*_T4;_T0= Cyc_Core_heap_region;_T1= sz;_T2= cmp;_T3= hash;_T4= 
Cyc_Hashtable_rcreate(_T0,_T1,_T2,_T3);return _T4;}
# 59
void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*t,void*key,void*val){struct Cyc_Hashtable_Table*_T0;int _T1;struct Cyc_Hashtable_Table*_T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*);void*_T5;intptr_t _T6;unsigned _T7;size_t _T8;struct _fat_ptr _T9;size_t _TA;struct _fat_ptr _TB;size_t _TC;ptrdiff_t _TD;struct _fat_ptr _TE;unsigned char*_TF;unsigned char*_T10;struct Cyc_Hashtable_Bucket*_T11;struct Cyc_Hashtable_Cell*_T12;struct Cyc_Hashtable_Table*_T13;struct _RegionHandle*_T14;struct Cyc_Hashtable_Bucket*_T15;struct Cyc_Hashtable_Bucket*_T16;unsigned _T17;struct Cyc_Hashtable_Bucket*_T18;unsigned _T19;struct Cyc_Hashtable_Table*_T1A;int _T1B;unsigned _T1C;_T0= t;{
struct _fat_ptr tab=_T0->tab;_T2= t;{const struct _CycFn*_T1D=_T2->hash;_T3= _T1D->call;_T4= (void*(*)(const struct _CycFn*self,void*))_T3;_T5= _T4(_T1D,key);_T6= (intptr_t)_T5;_T1= (int)_T6;}_T7= (unsigned)_T1;_T8= (size_t)_T7;_T9= tab;_TA= 
_get_fat_size(_T9,sizeof(struct Cyc_Hashtable_Bucket));{size_t bucket=_T8 % _TA;_TB= tab;_TC= bucket;_TD= (ptrdiff_t)_TC;_TE= 
_fat_ptr_plus(_TB,sizeof(struct Cyc_Hashtable_Bucket),_TD);_TF= _untag_fat_ptr_check_bound(_TE,sizeof(struct Cyc_Hashtable_Bucket),1U);_T10= _check_null(_TF);{struct Cyc_Hashtable_Bucket*b=(struct Cyc_Hashtable_Bucket*)_T10;_T11= b;_T13= t;_T14= _T13->r;{struct Cyc_Hashtable_Cell*_T1D=_region_malloc(_T14,0U,sizeof(struct Cyc_Hashtable_Cell));
_T1D->key= key;_T1D->value= val;_T15= b;_T1D->next= _T15->cells;_T12= (struct Cyc_Hashtable_Cell*)_T1D;}_T11->cells= _T12;_T16= b;_T17= _T16->length;{
unsigned i=_T17 + 1U;_T18= b;
_T18->length= i;_T19= i;_T1A= t;_T1B= _T1A->max_len;_T1C= (unsigned)_T1B;
if(_T19 <= _T1C)goto _TL0;
# 68
Cyc_Hashtable_resize(t);goto _TL1;_TL0: _TL1:;}}}}}
# 72
void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*t,void*key){struct Cyc_Hashtable_Table*_T0;struct Cyc_Hashtable_Table*_T1;struct _fat_ptr _T2;unsigned char*_T3;struct Cyc_Hashtable_Bucket*_T4;struct Cyc_Hashtable_Bucket*_T5;int _T6;struct Cyc_Hashtable_Table*_T7;void(*_T8)(void);void*(*_T9)(const struct _CycFn*self,void*);void*_TA;intptr_t _TB;unsigned _TC;size_t _TD;struct _fat_ptr _TE;size_t _TF;size_t _T10;struct Cyc_Hashtable_Bucket _T11;int _T12;void(*_T13)(void);void*(*_T14)(const struct _CycFn*self,void*,void*);struct Cyc_Hashtable_Cell*_T15;void*_T16;void*_T17;void*_T18;intptr_t _T19;struct Cyc_Hashtable_Cell*_T1A;void*_T1B;struct Cyc_Hashtable_Cell*_T1C;struct Cyc_Core_Not_found_exn_struct*_T1D;struct Cyc_Core_Not_found_exn_struct*_T1E;_T0= t;{
struct _fat_ptr tab=_T0->tab;_T1= t;{
const struct _CycFn*cmp=_T1->cmp;_T2= tab;_T3= _T2.curr;_T4= (struct Cyc_Hashtable_Bucket*)_T3;_T5= 
_check_null(_T4);_T7= t;{const struct _CycFn*_T1F=_T7->hash;_T8= _T1F->call;_T9= (void*(*)(const struct _CycFn*self,void*))_T8;_TA= _T9(_T1F,key);_TB= (intptr_t)_TA;_T6= (int)_TB;}_TC= (unsigned)_T6;_TD= (size_t)_TC;_TE= tab;_TF= _get_fat_size(_TE,sizeof(struct Cyc_Hashtable_Bucket));_T10= _TD % _TF;_T11= _T5[_T10];{struct Cyc_Hashtable_Cell*p=_T11.cells;
_TL5: if(p!=0)goto _TL3;else{goto _TL4;}
_TL3:{const struct _CycFn*_T1F=cmp;_T13= _T1F->call;_T14= (void*(*)(const struct _CycFn*self,void*,void*))_T13;_T15= p;_T16= _T15->key;_T17= key;_T18= _T14(_T1F,_T16,_T17);_T19= (intptr_t)_T18;_T12= (int)_T19;}if(_T12!=0)goto _TL6;_T1A= p;_T1B= _T1A->value;
return _T1B;_TL6: _T1C= p;
# 76
p= _T1C->next;goto _TL5;_TL4: _T1D= & Cyc_Core_Not_found_val;_T1E= (struct Cyc_Core_Not_found_exn_struct*)_T1D;_rethrow(_T1E);}}}}
# 83
_Bool Cyc_Hashtable_member(struct Cyc_Hashtable_Table*t,void*key){void**_T0;int _T1;_Bool _T2;_T0= 
Cyc_Hashtable_lookup_opt(t,key);_T1= _T0!=0;_T2= (_Bool)_T1;return _T2;}
# 87
void**Cyc_Hashtable_lookup_opt(struct Cyc_Hashtable_Table*t,void*key){struct Cyc_Hashtable_Table*_T0;struct Cyc_Hashtable_Table*_T1;struct _fat_ptr _T2;unsigned char*_T3;struct Cyc_Hashtable_Bucket*_T4;struct Cyc_Hashtable_Bucket*_T5;int _T6;struct Cyc_Hashtable_Table*_T7;void(*_T8)(void);void*(*_T9)(const struct _CycFn*self,void*);void*_TA;intptr_t _TB;unsigned _TC;size_t _TD;struct _fat_ptr _TE;size_t _TF;size_t _T10;struct Cyc_Hashtable_Bucket _T11;int _T12;void(*_T13)(void);void*(*_T14)(const struct _CycFn*self,void*,void*);struct Cyc_Hashtable_Cell*_T15;void*_T16;void*_T17;void*_T18;intptr_t _T19;struct Cyc_Hashtable_Cell*_T1A;void**_T1B;struct Cyc_Hashtable_Cell*_T1C;_T0= t;{
struct _fat_ptr tab=_T0->tab;_T1= t;{
const struct _CycFn*cmp=_T1->cmp;_T2= tab;_T3= _T2.curr;_T4= (struct Cyc_Hashtable_Bucket*)_T3;_T5= 
_check_null(_T4);_T7= t;{const struct _CycFn*_T1D=_T7->hash;_T8= _T1D->call;_T9= (void*(*)(const struct _CycFn*self,void*))_T8;_TA= _T9(_T1D,key);_TB= (intptr_t)_TA;_T6= (int)_TB;}_TC= (unsigned)_T6;_TD= (size_t)_TC;_TE= tab;_TF= _get_fat_size(_TE,sizeof(struct Cyc_Hashtable_Bucket));_T10= _TD % _TF;_T11= _T5[_T10];{struct Cyc_Hashtable_Cell*p=_T11.cells;
_TLB: if(p!=0)goto _TL9;else{goto _TLA;}
_TL9:{const struct _CycFn*_T1D=cmp;_T13= _T1D->call;_T14= (void*(*)(const struct _CycFn*self,void*,void*))_T13;_T15= p;_T16= _T15->key;_T17= key;_T18= _T14(_T1D,_T16,_T17);_T19= (intptr_t)_T18;_T12= (int)_T19;}if(_T12!=0)goto _TLC;_T1A= p;_T1B= & _T1A->value;
return _T1B;_TLC: _T1C= p;
# 91
p= _T1C->next;goto _TLB;_TLA:
# 95
 return 0;}}}}
# 99
void**Cyc_Hashtable_lookup_ptr_opt(struct Cyc_Hashtable_Table*t,void*key){struct Cyc_Hashtable_Table*_T0;struct _fat_ptr _T1;unsigned char*_T2;struct Cyc_Hashtable_Bucket*_T3;struct Cyc_Hashtable_Bucket*_T4;int _T5;struct Cyc_Hashtable_Table*_T6;void(*_T7)(void);void*(*_T8)(const struct _CycFn*self,void*);void*_T9;intptr_t _TA;unsigned _TB;size_t _TC;struct _fat_ptr _TD;size_t _TE;size_t _TF;struct Cyc_Hashtable_Bucket _T10;struct Cyc_Hashtable_Cell*_T11;void*_T12;intptr_t _T13;int _T14;void*_T15;intptr_t _T16;int _T17;struct Cyc_Hashtable_Cell*_T18;void**_T19;struct Cyc_Hashtable_Cell*_T1A;_T0= t;{
struct _fat_ptr tab=_T0->tab;_T1= tab;_T2= _T1.curr;_T3= (struct Cyc_Hashtable_Bucket*)_T2;_T4= 
_check_null(_T3);_T6= t;{const struct _CycFn*_T1B=_T6->hash;_T7= _T1B->call;_T8= (void*(*)(const struct _CycFn*self,void*))_T7;_T9= _T8(_T1B,key);_TA= (intptr_t)_T9;_T5= (int)_TA;}_TB= (unsigned)_T5;_TC= (size_t)_TB;_TD= tab;_TE= _get_fat_size(_TD,sizeof(struct Cyc_Hashtable_Bucket));_TF= _TC % _TE;_T10= _T4[_TF];{struct Cyc_Hashtable_Cell*p=_T10.cells;
_TL11: if(p!=0)goto _TLF;else{goto _TL10;}
_TLF: _T11= p;_T12= _T11->key;_T13= (intptr_t)_T12;_T14= (int)_T13;_T15= key;_T16= (intptr_t)_T15;_T17= (int)_T16;if(_T14!=_T17)goto _TL12;_T18= p;_T19= & _T18->value;
return _T19;_TL12: _T1A= p;
# 102
p= _T1A->next;goto _TL11;_TL10:
# 106
 return 0;}}}
# 113
void**Cyc_Hashtable_lookup_other_opt(struct Cyc_Hashtable_Table*t,void*key,const struct _CycFn*cmp,const struct _CycFn*hash){struct Cyc_Hashtable_Table*_T0;struct _fat_ptr _T1;unsigned char*_T2;struct Cyc_Hashtable_Bucket*_T3;struct Cyc_Hashtable_Bucket*_T4;int _T5;void(*_T6)(void);void*(*_T7)(const struct _CycFn*self,void*);void*_T8;intptr_t _T9;unsigned _TA;size_t _TB;struct _fat_ptr _TC;size_t _TD;size_t _TE;struct Cyc_Hashtable_Bucket _TF;int _T10;void(*_T11)(void);void*(*_T12)(const struct _CycFn*self,void*,void*);void*_T13;struct Cyc_Hashtable_Cell*_T14;void*_T15;void*_T16;intptr_t _T17;struct Cyc_Hashtable_Cell*_T18;void**_T19;struct Cyc_Hashtable_Cell*_T1A;_T0= t;{
struct _fat_ptr tab=_T0->tab;_T1= tab;_T2= _T1.curr;_T3= (struct Cyc_Hashtable_Bucket*)_T2;_T4= 
_check_null(_T3);{const struct _CycFn*_T1B=hash;_T6= _T1B->call;_T7= (void*(*)(const struct _CycFn*self,void*))_T6;_T8= _T7(_T1B,key);_T9= (intptr_t)_T8;_T5= (int)_T9;}_TA= (unsigned)_T5;_TB= (size_t)_TA;_TC= tab;_TD= _get_fat_size(_TC,sizeof(struct Cyc_Hashtable_Bucket));_TE= _TB % _TD;_TF= _T4[_TE];{struct Cyc_Hashtable_Cell*p=_TF.cells;
_TL17: if(p!=0)goto _TL15;else{goto _TL16;}
_TL15:{const struct _CycFn*_T1B=cmp;_T11= _T1B->call;_T12= (void*(*)(const struct _CycFn*self,void*,void*))_T11;_T13= key;_T14= p;_T15= _T14->key;_T16= _T12(_T1B,_T13,_T15);_T17= (intptr_t)_T16;_T10= (int)_T17;}if(_T10!=0)goto _TL18;_T18= p;_T19= & _T18->value;
return _T19;_TL18: _T1A= p;
# 116
p= _T1A->next;goto _TL17;_TL16:
# 120
 return 0;}}}
# 123
_Bool Cyc_Hashtable_try_lookup(struct Cyc_Hashtable_Table*t,void*key,void**data){struct Cyc_Hashtable_Table*_T0;struct Cyc_Hashtable_Table*_T1;struct _fat_ptr _T2;unsigned char*_T3;struct Cyc_Hashtable_Bucket*_T4;struct Cyc_Hashtable_Bucket*_T5;int _T6;struct Cyc_Hashtable_Table*_T7;void(*_T8)(void);void*(*_T9)(const struct _CycFn*self,void*);void*_TA;intptr_t _TB;unsigned _TC;size_t _TD;struct _fat_ptr _TE;size_t _TF;size_t _T10;struct Cyc_Hashtable_Bucket _T11;int _T12;void(*_T13)(void);void*(*_T14)(const struct _CycFn*self,void*,void*);struct Cyc_Hashtable_Cell*_T15;void*_T16;void*_T17;void*_T18;intptr_t _T19;void**_T1A;struct Cyc_Hashtable_Cell*_T1B;_Bool _T1C;struct Cyc_Hashtable_Cell*_T1D;_Bool _T1E;_T0= t;{
struct _fat_ptr tab=_T0->tab;_T1= t;{
const struct _CycFn*cmp=_T1->cmp;_T2= tab;_T3= _T2.curr;_T4= (struct Cyc_Hashtable_Bucket*)_T3;_T5= 
_check_null(_T4);_T7= t;{const struct _CycFn*_T1F=_T7->hash;_T8= _T1F->call;_T9= (void*(*)(const struct _CycFn*self,void*))_T8;_TA= _T9(_T1F,key);_TB= (intptr_t)_TA;_T6= (int)_TB;}_TC= (unsigned)_T6;_TD= (size_t)_TC;_TE= tab;_TF= _get_fat_size(_TE,sizeof(struct Cyc_Hashtable_Bucket));_T10= _TD % _TF;_T11= _T5[_T10];{struct Cyc_Hashtable_Cell*p=_T11.cells;
_TL1D: if(p!=0)goto _TL1B;else{goto _TL1C;}
_TL1B:{const struct _CycFn*_T1F=cmp;_T13= _T1F->call;_T14= (void*(*)(const struct _CycFn*self,void*,void*))_T13;_T15= p;_T16= _T15->key;_T17= key;_T18= _T14(_T1F,_T16,_T17);_T19= (intptr_t)_T18;_T12= (int)_T19;}if(_T12!=0)goto _TL1E;_T1A= data;_T1B= p;
*_T1A= _T1B->value;_T1C= (_Bool)1;
return _T1C;_TL1E: _T1D= p;
# 127
p= _T1D->next;goto _TL1D;_TL1C: _T1E= (_Bool)0;
# 133
return _T1E;}}}}
# 136
void Cyc_Hashtable_remove(struct Cyc_Hashtable_Table*t,void*key){struct Cyc_Hashtable_Table*_T0;struct Cyc_Hashtable_Table*_T1;int _T2;struct Cyc_Hashtable_Table*_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*);void*_T6;intptr_t _T7;unsigned _T8;size_t _T9;struct _fat_ptr _TA;size_t _TB;struct _fat_ptr _TC;size_t _TD;ptrdiff_t _TE;struct _fat_ptr _TF;unsigned char*_T10;unsigned char*_T11;struct Cyc_Hashtable_Bucket*_T12;int _T13;void(*_T14)(void);void*(*_T15)(const struct _CycFn*self,void*,void*);void*_T16;struct Cyc_Hashtable_Cell*_T17;void*_T18;void*_T19;intptr_t _T1A;struct Cyc_Hashtable_Bucket*_T1B;struct Cyc_Hashtable_Cell*_T1C;struct Cyc_Hashtable_Bucket*_T1D;struct Cyc_Hashtable_Cell*_T1E;struct Cyc_Hashtable_Cell*_T1F;struct Cyc_Hashtable_Cell*_T20;int _T21;void(*_T22)(void);void*(*_T23)(const struct _CycFn*self,void*,void*);void*_T24;struct Cyc_Hashtable_Cell*_T25;void*_T26;void*_T27;intptr_t _T28;struct Cyc_Hashtable_Cell*_T29;struct Cyc_Hashtable_Cell*_T2A;struct Cyc_Hashtable_Bucket*_T2B;struct Cyc_Hashtable_Cell*_T2C;struct Cyc_Hashtable_Cell*_T2D;_T0= t;{
# 139
struct _fat_ptr tab=_T0->tab;_T1= t;{
const struct _CycFn*cmp=_T1->cmp;_T3= t;{const struct _CycFn*_T2E=_T3->hash;_T4= _T2E->call;_T5= (void*(*)(const struct _CycFn*self,void*))_T4;_T6= _T5(_T2E,key);_T7= (intptr_t)_T6;_T2= (int)_T7;}_T8= (unsigned)_T2;_T9= (size_t)_T8;_TA= tab;_TB= 
_get_fat_size(_TA,sizeof(struct Cyc_Hashtable_Bucket));{size_t bucket=_T9 % _TB;_TC= tab;_TD= bucket;_TE= (ptrdiff_t)_TD;_TF= 
_fat_ptr_plus(_TC,sizeof(struct Cyc_Hashtable_Bucket),_TE);_T10= _untag_fat_ptr_check_bound(_TF,sizeof(struct Cyc_Hashtable_Bucket),1U);_T11= _check_null(_T10);{struct Cyc_Hashtable_Bucket*b=(struct Cyc_Hashtable_Bucket*)_T11;_T12= b;{
struct Cyc_Hashtable_Cell*l=_T12->cells;
if(l!=0)goto _TL20;
return;_TL20:{const struct _CycFn*_T2E=cmp;_T14= _T2E->call;_T15= (void*(*)(const struct _CycFn*self,void*,void*))_T14;_T16= key;_T17= l;_T18= _T17->key;_T19= _T15(_T2E,_T16,_T18);_T1A= (intptr_t)_T19;_T13= (int)_T1A;}
if(_T13!=0)goto _TL22;_T1B= b;_T1C= l;
_T1B->cells= _T1C->next;_T1D= b;
_T1D->length= _T1D->length + -1;
return;_TL22: _T1E= l;{
# 151
struct Cyc_Hashtable_Cell*next=_T1E->next;_TL27: _T1F= _check_null(l);_T20= _T1F->next;if(_T20!=0)goto _TL25;else{goto _TL26;}
# 153
_TL25:{const struct _CycFn*_T2E=cmp;_T22= _T2E->call;_T23= (void*(*)(const struct _CycFn*self,void*,void*))_T22;_T24= key;_T25= _check_null(next);_T26= _T25->key;_T27= _T23(_T2E,_T24,_T26);_T28= (intptr_t)_T27;_T21= (int)_T28;}if(_T21!=0)goto _TL28;_T29= l;_T2A= next;
_T29->next= _T2A->next;_T2B= b;
_T2B->length= _T2B->length + -1;
return;_TL28: _T2C= l;
# 151
l= _T2C->next;_T2D= next;next= _T2D->next;goto _TL27;_TL26:;}}}}}}}
# 160
int Cyc_Hashtable_hash_string(struct _fat_ptr s){struct _fat_ptr _T0;int _T1;struct _fat_ptr _T2;unsigned char*_T3;const char*_T4;const char*_T5;size_t _T6;char _T7;int _T8;char _T9;int _TA;int _TB;
# 162
int ans=0;_T0= s;{
size_t sz=_get_fat_size(_T0,sizeof(char));
int shift=0;{
size_t i=(size_t)0U;_TL2D: if(i < sz)goto _TL2B;else{goto _TL2C;}
_TL2B: _T1= ans;_T2= s;_T3= _T2.curr;_T4= (const char*)_T3;_T5= _check_null(_T4);_T6= i;_T7= _T5[_T6];_T8= shift;_T9= _T7 << _T8;_TA= (int)_T9;ans= _T1 ^ _TA;
shift= shift + 8;
if(shift!=32)goto _TL2E;
shift= 0;goto _TL2F;_TL2E: _TL2F:
# 165
 i= i + 1;goto _TL2D;_TL2C:;}_TB= ans;
# 171
return _TB;}}
# 174
int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*s){struct _fat_ptr*_T0;struct _fat_ptr _T1;int _T2;_T0= s;_T1= *_T0;_T2= Cyc_Hashtable_hash_string(_T1);return _T2;}
# 177
static struct Cyc_Hashtable_Cell*Cyc_Hashtable_rev_cells(struct Cyc_Hashtable_Cell*cells){struct Cyc_Hashtable_Cell*_T0;struct Cyc_Hashtable_Cell*_T1;struct Cyc_Hashtable_Cell*_T2;struct Cyc_Hashtable_Cell*_T3;struct Cyc_Hashtable_Cell*_T4;
if(cells!=0)goto _TL30;
return 0;_TL30: {
struct Cyc_Hashtable_Cell*first=cells;_T0= cells;{
struct Cyc_Hashtable_Cell*second=_T0->next;_T1= cells;
_T1->next= 0;
_TL32: if(second!=0)goto _TL33;else{goto _TL34;}
_TL33: _T2= second;{struct Cyc_Hashtable_Cell*temp=_T2->next;_T3= second;
_T3->next= first;
first= second;
second= temp;}goto _TL32;_TL34: _T4= first;
# 189
return _T4;}}}
# 194
static void Cyc_Hashtable_insert_bucket(struct _RegionHandle*r,struct _fat_ptr tab,const struct _CycFn*hash,struct Cyc_Hashtable_Cell*elems){struct Cyc_Hashtable_Cell*_T0;struct Cyc_Hashtable_Cell*_T1;int _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*);void*_T5;intptr_t _T6;unsigned _T7;size_t _T8;struct _fat_ptr _T9;size_t _TA;struct _fat_ptr _TB;unsigned char*_TC;struct Cyc_Hashtable_Bucket*_TD;size_t _TE;struct Cyc_Hashtable_Cell*_TF;struct _RegionHandle*_T10;struct _fat_ptr _T11;unsigned char*_T12;struct Cyc_Hashtable_Bucket*_T13;struct Cyc_Hashtable_Bucket*_T14;size_t _T15;struct Cyc_Hashtable_Bucket _T16;struct _fat_ptr _T17;unsigned char*_T18;struct Cyc_Hashtable_Bucket*_T19;size_t _T1A;struct Cyc_Hashtable_Cell*_T1B;
# 197
_TL38: if(elems!=0)goto _TL36;else{goto _TL37;}
_TL36: _T0= elems;{void*key=_T0->key;_T1= elems;{
void*val=_T1->value;{const struct _CycFn*_T1C=hash;_T3= _T1C->call;_T4= (void*(*)(const struct _CycFn*self,void*))_T3;_T5= _T4(_T1C,key);_T6= (intptr_t)_T5;_T2= (int)_T6;}_T7= (unsigned)_T2;_T8= (size_t)_T7;_T9= tab;_TA= 
_get_fat_size(_T9,sizeof(struct Cyc_Hashtable_Bucket));{size_t nidx=_T8 % _TA;_TB= tab;_TC= _TB.curr;_TD= (struct Cyc_Hashtable_Bucket*)_TC;_TE= nidx;_T10= r;{struct Cyc_Hashtable_Cell*_T1C=_region_malloc(_T10,0U,sizeof(struct Cyc_Hashtable_Cell));
_T1C->key= key;_T1C->value= val;_T11= tab;_T12= _T11.curr;_T13= (struct Cyc_Hashtable_Bucket*)_T12;_T14= _check_null(_T13);_T15= nidx;_T16= _T14[_T15];_T1C->next= _T16.cells;_TF= (struct Cyc_Hashtable_Cell*)_T1C;}_TD[_TE].cells= _TF;_T17= tab;_T18= _T17.curr;_T19= (struct Cyc_Hashtable_Bucket*)_T18;_T1A= nidx;
_T19[_T1A].length= _T19[_T1A].length + 1;}}}_T1B= elems;
# 197
elems= _T1B->next;goto _TL38;_TL37:;}
# 206
void Cyc_Hashtable_resize(struct Cyc_Hashtable_Table*t){struct Cyc_Hashtable_Table*_T0;struct _fat_ptr _T1;size_t _T2;size_t _T3;size_t _T4;size_t _T5;struct _fat_ptr _T6;struct Cyc_Hashtable_Table*_T7;struct _RegionHandle*_T8;void*_T9;struct Cyc_Hashtable_Table*_TA;struct _RegionHandle*_TB;struct _fat_ptr _TC;struct Cyc_Hashtable_Table*_TD;const struct _CycFn*_TE;struct _fat_ptr _TF;unsigned char*_T10;struct Cyc_Hashtable_Bucket*_T11;struct Cyc_Hashtable_Bucket*_T12;size_t _T13;struct Cyc_Hashtable_Bucket _T14;struct Cyc_Hashtable_Cell*_T15;struct Cyc_Hashtable_Cell*_T16;struct Cyc_Hashtable_Table*_T17;struct _fat_ptr _T18;unsigned char*_T19;struct Cyc_Hashtable_Bucket*_T1A;size_t _T1B;struct Cyc_Hashtable_Bucket _T1C;struct Cyc_Hashtable_Table*_T1D;unsigned _T1E;unsigned _T1F;_T0= t;{
struct _fat_ptr odata=_T0->tab;_T1= odata;{
size_t osize=_get_fat_size(_T1,sizeof(struct Cyc_Hashtable_Bucket));_T2= (size_t)2;_T3= osize;_T4= _T2 * _T3;_T5= (size_t)7;{
size_t nsize=_T4 + _T5;{size_t _T20=nsize;_T7= t;_T8= _T7->r;_T9= _region_calloc(_T8,0U,sizeof(struct Cyc_Hashtable_Bucket),_T20);_T6= _tag_fat(_T9,sizeof(struct Cyc_Hashtable_Bucket),_T20);}{
struct _fat_ptr ndata=_T6;{
size_t i=(size_t)0U;_TL3C: if(i < osize)goto _TL3A;else{goto _TL3B;}
_TL3A: _TA= t;_TB= _TA->r;_TC= ndata;_TD= t;_TE= _TD->hash;_TF= odata;_T10= _TF.curr;_T11= (struct Cyc_Hashtable_Bucket*)_T10;_T12= _check_null(_T11);_T13= i;_T14= _T12[_T13];_T15= _T14.cells;_T16= Cyc_Hashtable_rev_cells(_T15);Cyc_Hashtable_insert_bucket(_TB,_TC,_TE,_T16);
# 211
i= i + 1;goto _TL3C;_TL3B:;}_T17= t;
# 213
_T17->tab= ndata;{
# 215
unsigned cur_max_len=0U;{
size_t j=(size_t)0U;_TL40: if(j < nsize)goto _TL3E;else{goto _TL3F;}
_TL3E: _T18= ndata;_T19= _T18.curr;_T1A= (struct Cyc_Hashtable_Bucket*)_T19;_T1B= j;_T1C= _T1A[_T1B];{unsigned k=_T1C.length;
if(k <= cur_max_len)goto _TL41;
cur_max_len= k;goto _TL42;_TL41: _TL42:;}
# 216
j= j + 1;goto _TL40;_TL3F:;}_T1D= t;_T1E= 3U * cur_max_len;_T1F= _T1E / 2U;
# 221
_T1D->max_len= (int)_T1F;}}}}}}
# 225
void Cyc_Hashtable_iter(const struct _CycFn*f,struct Cyc_Hashtable_Table*t){struct Cyc_Hashtable_Table*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;unsigned char*_T3;struct Cyc_Hashtable_Bucket*_T4;struct Cyc_Hashtable_Bucket*_T5;size_t _T6;struct Cyc_Hashtable_Bucket _T7;void(*_T8)(void);void(*_T9)(const struct _CycFn*self,void*,void*);struct Cyc_Hashtable_Cell*_TA;void*_TB;struct Cyc_Hashtable_Cell*_TC;void*_TD;struct Cyc_Hashtable_Cell*_TE;_T0= t;{
struct _fat_ptr odata=_T0->tab;_T1= odata;{
size_t osize=_get_fat_size(_T1,sizeof(struct Cyc_Hashtable_Bucket));
size_t i=(size_t)0U;_TL46: if(i < osize)goto _TL44;else{goto _TL45;}
_TL44: _T2= odata;_T3= _T2.curr;_T4= (struct Cyc_Hashtable_Bucket*)_T3;_T5= _check_null(_T4);_T6= i;_T7= _T5[_T6];{struct Cyc_Hashtable_Cell*iter=_T7.cells;_TL4A: if(iter!=0)goto _TL48;else{goto _TL49;}
_TL48:{const struct _CycFn*_TF=f;_T8= _TF->call;_T9= (void(*)(const struct _CycFn*self,void*,void*))_T8;_TA= iter;_TB= _TA->key;_TC= iter;_TD= _TC->value;_T9(_TF,_TB,_TD);}_TE= iter;
# 229
iter= _TE->next;goto _TL4A;_TL49:;}
# 228
i= i + 1;goto _TL46;_TL45:;}}}
# 233
void Cyc_Hashtable_iter_c(const struct _CycFn*f,struct Cyc_Hashtable_Table*t,void*env){struct Cyc_Hashtable_Table*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;unsigned char*_T3;struct Cyc_Hashtable_Bucket*_T4;struct Cyc_Hashtable_Bucket*_T5;size_t _T6;struct Cyc_Hashtable_Bucket _T7;void(*_T8)(void);void(*_T9)(const struct _CycFn*self,void*,void*,void*);struct Cyc_Hashtable_Cell*_TA;void*_TB;struct Cyc_Hashtable_Cell*_TC;void*_TD;void*_TE;struct Cyc_Hashtable_Cell*_TF;_T0= t;{
struct _fat_ptr odata=_T0->tab;_T1= odata;{
size_t osize=_get_fat_size(_T1,sizeof(struct Cyc_Hashtable_Bucket));
size_t i=(size_t)0U;_TL4E: if(i < osize)goto _TL4C;else{goto _TL4D;}
_TL4C: _T2= odata;_T3= _T2.curr;_T4= (struct Cyc_Hashtable_Bucket*)_T3;_T5= _check_null(_T4);_T6= i;_T7= _T5[_T6];{struct Cyc_Hashtable_Cell*iter=_T7.cells;_TL52: if(iter!=0)goto _TL50;else{goto _TL51;}
_TL50:{const struct _CycFn*_T10=f;_T8= _T10->call;_T9= (void(*)(const struct _CycFn*self,void*,void*,void*))_T8;_TA= iter;_TB= _TA->key;_TC= iter;_TD= _TC->value;_TE= env;_T9(_T10,_TB,_TD,_TE);}_TF= iter;
# 237
iter= _TF->next;goto _TL52;_TL51:;}
# 236
i= i + 1;goto _TL4E;_TL4D:;}}}
# 241
size_t Cyc_Hashtable_num_buckets(struct Cyc_Hashtable_Table*t){struct Cyc_Hashtable_Table*_T0;struct _fat_ptr _T1;size_t _T2;_T0= t;_T1= _T0->tab;_T2= _get_fat_size(_T1,sizeof(struct Cyc_Hashtable_Bucket));return _T2;}
# 244
void Cyc_Hashtable_print_table_map(struct Cyc_Hashtable_Table*t,const struct _CycFn*prn_key,const struct _CycFn*prn_val){struct Cyc_Hashtable_Table*_T0;struct _fat_ptr _T1;struct Cyc_Int_pa_PrintArg_struct _T2;size_t _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;unsigned char*_T7;struct Cyc_Hashtable_Bucket*_T8;struct Cyc_Hashtable_Bucket*_T9;size_t _TA;struct Cyc_Hashtable_Bucket _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;void(*_TE)(void);void(*_TF)(const struct _CycFn*self,void*);struct Cyc_Hashtable_Cell*_T10;void*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;void(*_T14)(void);void(*_T15)(const struct _CycFn*self,void*);struct Cyc_Hashtable_Cell*_T16;void*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc_Hashtable_Cell*_T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;_T0= t;{
struct _fat_ptr odata=_T0->tab;_T1= odata;{
size_t osize=_get_fat_size(_T1,sizeof(struct Cyc_Hashtable_Bucket));
size_t i=(size_t)0U;_TL56: if(i < osize)goto _TL54;else{goto _TL55;}
_TL54:{struct Cyc_Int_pa_PrintArg_struct _T1D;_T1D.tag= 1;_T3= i;_T1D.f1= (int)_T3;_T2= _T1D;}{struct Cyc_Int_pa_PrintArg_struct _T1D=_T2;void*_T1E[1];_T1E[0]= & _T1D;_T4= _tag_fat("%d: ",sizeof(char),5U);_T5= _tag_fat(_T1E,sizeof(void*),1);Cyc_printf(_T4,_T5);}_T6= odata;_T7= _T6.curr;_T8= (struct Cyc_Hashtable_Bucket*)_T7;_T9= 
_check_null(_T8);_TA= i;_TB= _T9[_TA];{struct Cyc_Hashtable_Cell*iter=_TB.cells;_TL5A: if(iter!=0)goto _TL58;else{goto _TL59;}
_TL58: _TC= _tag_fat("(",sizeof(char),2U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_printf(_TC,_TD);{const struct _CycFn*_T1D=prn_key;_TE= _T1D->call;_TF= (void(*)(const struct _CycFn*self,void*))_TE;_T10= iter;_T11= _T10->key;_TF(_T1D,_T11);}_T12= 
# 252
_tag_fat(",",sizeof(char),2U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_printf(_T12,_T13);{const struct _CycFn*_T1D=prn_val;_T14= _T1D->call;_T15= (void(*)(const struct _CycFn*self,void*))_T14;_T16= iter;_T17= _T16->value;_T15(_T1D,_T17);}_T18= 
# 254
_tag_fat(") ",sizeof(char),3U);_T19= _tag_fat(0U,sizeof(void*),0);Cyc_printf(_T18,_T19);_T1A= iter;
# 249
iter= _T1A->next;goto _TL5A;_TL59:;}_T1B= 
# 256
_tag_fat("\n",sizeof(char),2U);_T1C= _tag_fat(0U,sizeof(void*),0);Cyc_printf(_T1B,_T1C);
# 247
i= i + 1;goto _TL56;_TL55:;}}}
# 260
void Cyc_Hashtable_print_hist(struct Cyc_Hashtable_Table*t){struct Cyc_Hashtable_Table*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;unsigned*_T3;unsigned _T4;size_t _T5;struct _fat_ptr _T6;unsigned char*_T7;struct Cyc_Hashtable_Bucket*_T8;struct Cyc_Hashtable_Bucket*_T9;size_t _TA;struct Cyc_Hashtable_Bucket _TB;unsigned _TC;size_t _TD;size_t _TE;struct _fat_ptr _TF;unsigned char*_T10;unsigned*_T11;unsigned _T12;size_t _T13;unsigned _T14;unsigned _T15;size_t _T16;size_t _T17;struct Cyc_Int_pa_PrintArg_struct _T18;unsigned _T19;struct Cyc_Int_pa_PrintArg_struct _T1A;struct _fat_ptr _T1B;unsigned char*_T1C;unsigned*_T1D;unsigned _T1E;size_t _T1F;unsigned _T20;struct Cyc_Double_pa_PrintArg_struct _T21;struct _fat_ptr _T22;unsigned char*_T23;unsigned*_T24;unsigned _T25;size_t _T26;unsigned _T27;unsigned _T28;unsigned _T29;unsigned _T2A;struct Cyc___cycFILE*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;_T0= t;{
struct _fat_ptr odata=_T0->tab;_T1= odata;{
size_t osize=_get_fat_size(_T1,sizeof(struct Cyc_Hashtable_Bucket));{size_t _T2E=osize;_T4= _check_times(_T2E,sizeof(unsigned));{unsigned*_T2F=_cycalloc_atomic(_T4);{size_t _T30=_T2E;size_t i;i= 0;_TL5E: if(i < _T30)goto _TL5C;else{goto _TL5D;}_TL5C: _T5= i;_T6= odata;_T7= _T6.curr;_T8= (struct Cyc_Hashtable_Bucket*)_T7;_T9= 
_check_null(_T8);_TA= i;_TB= _T9[_TA];_T2F[_T5]= _TB.length;i= i + 1;goto _TL5E;_TL5D:;}_T3= (unsigned*)_T2F;}_T2= _tag_fat(_T3,sizeof(unsigned),_T2E);}{struct _fat_ptr counts=_T2;
unsigned sum=0U;{
unsigned i=0U;_TL62: _TC= i;_TD= (size_t)_TC;_TE= osize;if(_TD < _TE)goto _TL60;else{goto _TL61;}
_TL60: _TF= counts;_T10= _TF.curr;_T11= (unsigned*)_T10;_T12= i;_T13= (size_t)_T12;_T14= _T11[_T13];sum= sum + _T14;
# 265
i= i + 1;goto _TL62;_TL61:;}
# 267
if(sum!=0U)goto _TL63;
sum= 1U;goto _TL64;_TL63: _TL64: {
unsigned i=0U;_TL68: _T15= i;_T16= (size_t)_T15;_T17= osize;if(_T16 < _T17)goto _TL66;else{goto _TL67;}
_TL66:{struct Cyc_Int_pa_PrintArg_struct _T2E;_T2E.tag= 1;_T19= i;_T2E.f1= (int)_T19;_T18= _T2E;}{struct Cyc_Int_pa_PrintArg_struct _T2E=_T18;{struct Cyc_Int_pa_PrintArg_struct _T2F;_T2F.tag= 1;_T1B= counts;_T1C= _T1B.curr;_T1D= (unsigned*)_T1C;_T1E= i;_T1F= (size_t)_T1E;_T20= _T1D[_T1F];_T2F.f1= (int)_T20;_T1A= _T2F;}{struct Cyc_Int_pa_PrintArg_struct _T2F=_T1A;{struct Cyc_Double_pa_PrintArg_struct _T30;_T30.tag= 3;_T22= counts;_T23= _T22.curr;_T24= (unsigned*)_T23;_T25= i;_T26= (size_t)_T25;_T27= _T24[_T26];_T28= sum;_T29= _T27 / _T28;_T2A= _T29 * 100U;_T30.f1= (double)_T2A;_T21= _T30;}{struct Cyc_Double_pa_PrintArg_struct _T30=_T21;void*_T31[3];_T31[0]= & _T2E;_T31[1]= & _T2F;_T31[2]= & _T30;_T2B= Cyc_stderr;_T2C= _tag_fat("%d: %d (%g pct)\n",sizeof(char),17U);_T2D= _tag_fat(_T31,sizeof(void*),3);Cyc_fprintf(_T2B,_T2C,_T2D);}}}
# 269
i= i + 1;goto _TL68;_TL67:;}}}}}
