#include <cyc_include.h>
 extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};
# 183 "cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;
# 190
extern unsigned Cyc_Core_unique_qual;
# 203
void Cyc_Core_ufree(void*);struct Cyc_Buffer_t;
# 40 "cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 74
extern struct _fat_ptr Cyc_strncpy(struct _fat_ptr,struct _fat_ptr,size_t);
extern struct _fat_ptr Cyc_zstrncpy(struct _fat_ptr,struct _fat_ptr,size_t);
# 112
extern struct _fat_ptr Cyc_substring(struct _fat_ptr,size_t,size_t);struct Cyc_Buffer_t{struct _fat_ptr buffer;size_t position;size_t length;struct _fat_ptr initial_buffer;};
# 48 "cyclone/library/std/buffer.cyc"
struct Cyc_Buffer_t*Cyc_Buffer_create(size_t n){size_t _T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;size_t _T4;struct _RegionHandle*_T5;unsigned _T6;void*_T7;struct Cyc_Buffer_t*_T8;struct Cyc_Buffer_t*_T9;_T0= n;_T1= (size_t)0;
if(_T0 <= _T1)goto _TL0;_T3= n;_T4= (size_t)1;{size_t _TA=_T3 + _T4;_T5= Cyc_Core_heap_region;_T6= Cyc_Core_unique_qual;_T7= _region_calloc(_T5,_T6,sizeof(char),_TA);_T2= _tag_fat(_T7,sizeof(char),_TA);}{
struct _fat_ptr s=_T2;{struct Cyc_Buffer_t*_TA=_cycalloc(sizeof(struct Cyc_Buffer_t));
_TA->buffer= s;_TA->position= (size_t)0U;_TA->length= n;({__typeof__(_tag_fat(0,0,0))_TB=_tag_fat(0,0,0);_TA->initial_buffer= _TB;});_T8= (struct Cyc_Buffer_t*)_TA;}return _T8;}
# 53
_TL0:{struct Cyc_Buffer_t*_TA=_cycalloc(sizeof(struct Cyc_Buffer_t));({__typeof__(_tag_fat(0,0,0))_TB=_tag_fat(0,0,0);_TA->buffer= _TB;});_TA->position= (size_t)0U;_TA->length= (size_t)0U;({__typeof__(_tag_fat(0,0,0))_TB=_tag_fat(0,0,0);_TA->initial_buffer= _TB;});_T9= (struct Cyc_Buffer_t*)_TA;}return _T9;}
# 57
struct _fat_ptr Cyc_Buffer_contents(struct Cyc_Buffer_t*b){struct Cyc_Buffer_t*_T0;struct Cyc_Buffer_t*_T1;struct _fat_ptr _T2;unsigned char*_T3;char*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;size_t _T7;struct Cyc_Buffer_t*_T8;size_t _T9;struct Cyc_Buffer_t*_TA;struct Cyc_Buffer_t*_TB;struct _fat_ptr _TC;
struct _fat_ptr buf=_tag_fat(0,0,0);{
struct _fat_ptr _TD=buf;_T0= b;{struct _fat_ptr _TE=_T0->buffer;buf= _TE;_T1= b;_T1->buffer= _TD;}}_T2= buf;_T3= _T2.curr;_T4= (char*)_T3;
if(_T4!=0)goto _TL2;_T5= 
_tag_fat(0,0,0);return _T5;_TL2: _T6= buf;_T7= (size_t)0U;_T8= b;_T9= _T8->position;{
struct _fat_ptr res=Cyc_substring(_T6,_T7,_T9);{
struct _fat_ptr _TD=buf;_TA= b;{struct _fat_ptr _TE=_TA->buffer;buf= _TE;_TB= b;_TB->buffer= _TD;}}_TC= res;
return _TC;}}
# 67
struct _fat_ptr Cyc_Buffer_extract(struct Cyc_Buffer_t*b){struct Cyc_Buffer_t*_T0;struct Cyc_Buffer_t*_T1;struct _fat_ptr _T2;struct Cyc_Buffer_t*_T3;size_t _T4;unsigned char*_T5;char*_T6;size_t _T7;unsigned char*_T8;char*_T9;struct Cyc_Buffer_t*_TA;struct Cyc_Buffer_t*_TB;struct _fat_ptr _TC;
struct _fat_ptr buf=_tag_fat(0,0,0);{
struct _fat_ptr _TD=buf;_T0= b;{struct _fat_ptr _TE=_T0->buffer;buf= _TE;_T1= b;_T1->buffer= _TD;}}_T2= buf;_T3= b;_T4= _T3->position;{struct _fat_ptr _TD=_fat_ptr_plus(_T2,sizeof(char),_T4);_T5= _check_fat_subscript(_TD,sizeof(char),0U);_T6= (char*)_T5;{char _TE=*_T6;char _TF='\000';_T7= _get_fat_size(_TD,sizeof(char));if(_T7!=1U)goto _TL4;if(_TE!=0)goto _TL4;if(_TF==0)goto _TL4;_throw_arraybounds();goto _TL5;_TL4: _TL5: _T8= _TD.curr;_T9= (char*)_T8;*_T9= _TF;}}_TA= b;
# 71
_TA->position= (size_t)0U;_TB= b;
_TB->length= (size_t)0U;_TC= buf;
return _TC;}
# 76
_Bool Cyc_Buffer_restore(struct Cyc_Buffer_t*b,struct _fat_ptr buf){struct Cyc_Buffer_t*_T0;struct Cyc_Buffer_t*_T1;struct _fat_ptr _T2;unsigned char*_T3;char*_T4;struct Cyc_Buffer_t*_T5;struct Cyc_Buffer_t*_T6;struct _fat_ptr _T7;size_t _T8;unsigned char*_T9;char*_TA;void*_TB;_Bool _TC;struct Cyc_Buffer_t*_TD;struct Cyc_Buffer_t*_TE;_Bool _TF;
size_t len=Cyc_strlen(buf);{
struct _fat_ptr _T10=buf;_T0= b;{struct _fat_ptr _T11=_T0->buffer;buf= _T11;_T1= b;_T1->buffer= _T10;}}_T2= buf;_T3= _T2.curr;_T4= (char*)_T3;
if(_T4==0)goto _TL6;{
struct _fat_ptr _T10=buf;_T5= b;{struct _fat_ptr _T11=_T5->buffer;buf= _T11;_T6= b;_T6->buffer= _T10;}}_T7= buf;_T8= 1U + 1U;_T9= _untag_fat_ptr_check_bound(_T7,sizeof(char),_T8);_TA= (char*)_T9;_TB= (void*)_TA;
Cyc_Core_ufree(_TB);_TC= (_Bool)0;
return _TC;_TL6: _TD= b;
# 84
_TD->position= (size_t)0U;_TE= b;
_TE->length= len;_TF= (_Bool)1;
return _TF;}
# 89
size_t Cyc_Buffer_length(struct Cyc_Buffer_t*b){struct Cyc_Buffer_t*_T0;size_t _T1;_T0= b;_T1= _T0->position;return _T1;}
# 91
void Cyc_Buffer_clear(struct Cyc_Buffer_t*b){struct Cyc_Buffer_t*_T0;_T0= b;_T0->position= (size_t)0U;}
# 93
void Cyc_Buffer_reset(struct Cyc_Buffer_t*b){struct Cyc_Buffer_t*_T0;struct Cyc_Buffer_t*_T1;struct _fat_ptr _T2;unsigned char*_T3;char*_T4;struct Cyc_Buffer_t*_T5;struct Cyc_Buffer_t*_T6;struct Cyc_Buffer_t*_T7;struct _fat_ptr _T8;size_t _T9;size_t _TA;struct Cyc_Buffer_t*_TB;struct Cyc_Buffer_t*_TC;struct _fat_ptr _TD;size_t _TE;unsigned char*_TF;char*_T10;void*_T11;_T0= b;
_T0->position= (size_t)0U;_T1= b;_T2= _T1->initial_buffer;_T3= _T2.curr;_T4= (char*)_T3;
if(_T4==0)goto _TL8;{
struct _fat_ptr buf=_tag_fat(0,0,0);_T5= b;{
struct _fat_ptr _T12=_T5->initial_buffer;struct _fat_ptr _T13=buf;_T6= b;_T6->initial_buffer= _T13;buf= _T12;}_T7= b;_T8= buf;_T9= 
_get_fat_size(_T8,sizeof(char));_TA= (size_t)1;_T7->length= _T9 - _TA;_TB= b;{
struct _fat_ptr _T12=_TB->buffer;struct _fat_ptr _T13=buf;_TC= b;_TC->buffer= _T13;buf= _T12;}_TD= buf;_TE= 1U + 1U;_TF= _untag_fat_ptr_check_bound(_TD,sizeof(char),_TE);_T10= (char*)_TF;_T11= (void*)_T10;
Cyc_Core_ufree(_T11);}goto _TL9;_TL8: _TL9:
# 102
 return;}
# 105
static void Cyc_Buffer_resize(struct Cyc_Buffer_t*b,size_t more){struct Cyc_Buffer_t*_T0;size_t _T1;size_t _T2;size_t _T3;struct Cyc_Buffer_t*_T4;size_t _T5;size_t _T6;size_t _T7;size_t _T8;size_t _T9;size_t _TA;struct _fat_ptr _TB;size_t _TC;size_t _TD;struct _RegionHandle*_TE;unsigned _TF;void*_T10;struct Cyc_Buffer_t*_T11;size_t _T12;size_t _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc_Buffer_t*_T16;struct _fat_ptr _T17;struct Cyc_Buffer_t*_T18;size_t _T19;struct Cyc_Buffer_t*_T1A;struct _fat_ptr _T1B;unsigned char*_T1C;char*_T1D;struct Cyc_Buffer_t*_T1E;struct Cyc_Buffer_t*_T1F;struct Cyc_Buffer_t*_T20;struct Cyc_Buffer_t*_T21;struct Cyc_Buffer_t*_T22;struct Cyc_Buffer_t*_T23;struct _fat_ptr _T24;size_t _T25;unsigned char*_T26;char*_T27;void*_T28;struct Cyc_Buffer_t*_T29;_T0= b;{
size_t len=_T0->length;_T2= len;_T3= (size_t)0;
if(_T2!=_T3)goto _TLA;_T1= (size_t)1U;goto _TLB;_TLA: _T1= len;_TLB: {size_t new_len=_T1;
struct _fat_ptr new_buffer;
_TLC: _T4= b;_T5= _T4->position;_T6= more;_T7= _T5 + _T6;_T8= new_len;if(_T7 > _T8)goto _TLD;else{goto _TLE;}
_TLD: _T9= (size_t)2;_TA= new_len;new_len= _T9 * _TA;goto _TLC;_TLE: _TC= new_len;_TD= (size_t)1;{size_t _T2A=_TC + _TD;_TE= Cyc_Core_heap_region;_TF= Cyc_Core_unique_qual;_T10= _region_calloc(_TE,_TF,sizeof(char),_T2A);_TB= _tag_fat(_T10,sizeof(char),_T2A);}
# 112
new_buffer= _TB;_T11= b;_T12= _T11->length;_T13= (size_t)0;
if(_T12==_T13)goto _TLF;{struct _fat_ptr _T2A;_T2A= new_buffer;{struct _fat_ptr x=_T2A;_T14= x;_T15= 
# 115
_fat_ptr_decrease_size(_T14,sizeof(char),1U);_T16= b;_T17= _T16->buffer;_T18= b;_T19= _T18->position;Cyc_strncpy(_T15,_T17,_T19);}}goto _TL10;_TLF: _TL10: _T1A= b;_T1B= _T1A->initial_buffer;_T1C= _T1B.curr;_T1D= (char*)_T1C;
# 117
if(_T1D!=0)goto _TL11;_T1E= b;{
struct _fat_ptr _T2A=_T1E->initial_buffer;_T1F= b;{struct _fat_ptr _T2B=_T1F->buffer;_T20= b;_T20->initial_buffer= _T2B;_T21= b;_T21->buffer= _T2A;}}goto _TL12;_TL11: _TL12: _T22= b;{
struct _fat_ptr _T2A=_T22->buffer;struct _fat_ptr _T2B=new_buffer;_T23= b;_T23->buffer= _T2B;new_buffer= _T2A;}_T24= new_buffer;_T25= 1U + 1U;_T26= _untag_fat_ptr_check_bound(_T24,sizeof(char),_T25);_T27= (char*)_T26;_T28= (void*)_T27;
Cyc_Core_ufree(_T28);_T29= b;
_T29->length= new_len;
return;}}}
# 125
void Cyc_Buffer_add_char(struct Cyc_Buffer_t*b,char c){struct Cyc_Buffer_t*_T0;size_t _T1;struct Cyc_Buffer_t*_T2;size_t _T3;struct Cyc_Buffer_t*_T4;size_t _T5;struct Cyc_Buffer_t*_T6;struct _fat_ptr _T7;size_t _T8;unsigned char*_T9;char*_TA;size_t _TB;unsigned char*_TC;char*_TD;struct Cyc_Buffer_t*_TE;size_t _TF;size_t _T10;_T0= b;{
size_t pos=_T0->position;_T1= pos;_T2= b;_T3= _T2->length;
if(_T1 < _T3)goto _TL13;_T4= b;_T5= (size_t)1U;
Cyc_Buffer_resize(_T4,_T5);goto _TL14;_TL13: _TL14: _T6= b;_T7= _T6->buffer;_T8= pos;{struct _fat_ptr _T11=_fat_ptr_plus(_T7,sizeof(char),_T8);_T9= _check_fat_subscript(_T11,sizeof(char),0U);_TA= (char*)_T9;{char _T12=*_TA;char _T13=c;_TB= _get_fat_size(_T11,sizeof(char));if(_TB!=1U)goto _TL15;if(_T12!=0)goto _TL15;if(_T13==0)goto _TL15;_throw_arraybounds();goto _TL16;_TL15: _TL16: _TC= _T11.curr;_TD= (char*)_TC;*_TD= _T13;}}_TE= b;_TF= pos;_T10= (size_t)1;
# 130
_TE->position= _TF + _T10;
return;}}
# 136
void Cyc_Buffer_add_substring(struct Cyc_Buffer_t*b,struct _fat_ptr s,size_t offset,size_t len){size_t _T0;struct _fat_ptr _T1;size_t _T2;size_t _T3;struct _fat_ptr _T4;size_t _T5;size_t _T6;size_t _T7;struct Cyc_Core_Invalid_argument_exn_struct*_T8;void*_T9;struct Cyc_Buffer_t*_TA;size_t _TB;size_t _TC;size_t _TD;struct Cyc_Buffer_t*_TE;size_t _TF;struct Cyc_Buffer_t*_T10;struct Cyc_Buffer_t*_T11;struct _fat_ptr _T12;struct Cyc_Buffer_t*_T13;size_t _T14;ptrdiff_t _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;size_t _T19;ptrdiff_t _T1A;struct _fat_ptr _T1B;size_t _T1C;struct Cyc_Buffer_t*_T1D;struct Cyc_Buffer_t*_T1E;struct Cyc_Buffer_t*_T1F;_T0= offset;_T1= s;_T2= 
_get_fat_size(_T1,sizeof(char));if(_T0 > _T2)goto _TL19;else{goto _TL1A;}_TL1A: _T3= len;_T4= s;_T5= _get_fat_size(_T4,sizeof(char));_T6= offset;_T7= _T5 - _T6;if(_T3 > _T7)goto _TL19;else{goto _TL17;}
_TL19:{struct Cyc_Core_Invalid_argument_exn_struct*_T20=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T20->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("Buffer::add_substring",sizeof(char),22U))_T21=_tag_fat("Buffer::add_substring",sizeof(char),22U);_T20->f1= _T21;});_T8= (struct Cyc_Core_Invalid_argument_exn_struct*)_T20;}_T9= (void*)_T8;_rethrow(_T9);goto _TL18;_TL17: _TL18: _TA= b;_TB= _TA->position;_TC= len;{
size_t new_position=_TB + _TC;_TD= new_position;_TE= b;_TF= _TE->length;
if(_TD <= _TF)goto _TL1B;
Cyc_Buffer_resize(b,len);goto _TL1C;_TL1B: _TL1C: {
struct _fat_ptr buf=_tag_fat(0,0,0);{
struct _fat_ptr _T20=buf;_T10= b;{struct _fat_ptr _T21=_T10->buffer;buf= _T21;_T11= b;_T11->buffer= _T20;}}{struct _fat_ptr _T20;_T20= buf;{struct _fat_ptr x=_T20;_T12= x;_T13= b;_T14= _T13->position;_T15= (ptrdiff_t)_T14;_T16= 
# 146
_fat_ptr_plus(_T12,sizeof(char),_T15);_T17= _fat_ptr_decrease_size(_T16,sizeof(char),1U);_T18= s;_T19= offset;_T1A= (ptrdiff_t)_T19;_T1B= _fat_ptr_plus(_T18,sizeof(char),_T1A);_T1C= len;Cyc_zstrncpy(_T17,_T1B,_T1C);}}{
# 148
struct _fat_ptr _T20=buf;_T1D= b;{struct _fat_ptr _T21=_T1D->buffer;buf= _T21;_T1E= b;_T1E->buffer= _T20;}}_T1F= b;
_T1F->position= new_position;
return;}}}
# 154
void Cyc_Buffer_add_string(struct Cyc_Buffer_t*b,struct _fat_ptr s){struct Cyc_Buffer_t*_T0;size_t _T1;size_t _T2;size_t _T3;struct Cyc_Buffer_t*_T4;size_t _T5;struct Cyc_Buffer_t*_T6;struct Cyc_Buffer_t*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_Buffer_t*_TA;size_t _TB;ptrdiff_t _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;size_t _TF;struct Cyc_Buffer_t*_T10;struct Cyc_Buffer_t*_T11;struct Cyc_Buffer_t*_T12;
size_t len=Cyc_strlen(s);_T0= b;_T1= _T0->position;_T2= len;{
size_t new_position=_T1 + _T2;_T3= new_position;_T4= b;_T5= _T4->length;
if(_T3 <= _T5)goto _TL1D;
Cyc_Buffer_resize(b,len);goto _TL1E;_TL1D: _TL1E: {
struct _fat_ptr buf=_tag_fat(0,0,0);{
struct _fat_ptr _T13=buf;_T6= b;{struct _fat_ptr _T14=_T6->buffer;buf= _T14;_T7= b;_T7->buffer= _T13;}}{struct _fat_ptr _T13;_T13= buf;{struct _fat_ptr x=_T13;_T8= x;_T9= 
# 163
_fat_ptr_decrease_size(_T8,sizeof(char),1U);_TA= b;_TB= _TA->position;_TC= (ptrdiff_t)_TB;_TD= _fat_ptr_plus(_T9,sizeof(char),_TC);_TE= s;_TF= len;Cyc_strncpy(_TD,_TE,_TF);}}{
# 165
struct _fat_ptr _T13=buf;_T10= b;{struct _fat_ptr _T14=_T10->buffer;buf= _T14;_T11= b;_T11->buffer= _T13;}}_T12= b;
_T12->position= new_position;
return;}}}
# 170
void Cyc_Buffer_add_buffer(struct Cyc_Buffer_t*b,struct Cyc_Buffer_t*bs){struct Cyc_Buffer_t*_T0;struct Cyc_Buffer_t*_T1;struct _fat_ptr _T2;size_t _T3;struct Cyc_Buffer_t*_T4;size_t _T5;_T0= b;_T1= bs;_T2= _T1->buffer;_T3= (size_t)0U;_T4= bs;_T5= _T4->position;
Cyc_Buffer_add_substring(_T0,_T2,_T3,_T5);
return;}
