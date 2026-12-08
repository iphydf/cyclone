#include <cyc_include.h>
 struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 235 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 29 "cyclone/library/std/assert.h"
extern void*Cyc___assert_fail(struct _fat_ptr,struct _fat_ptr,unsigned);
# 156 "cyclone/library/std/cycboot.h"
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};
# 108 "cyclone/library/std/dict.h"
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);
# 41 "cyclone/library/std/bitvec.cyc"
_Bool Cyc_Bitvec_get(struct _fat_ptr bvec,int pos){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;int*_T4;int _T5;int _T6;int _T7;int _T8;int _T9;_Bool _TA;
int word=pos >> 5;
int offset=pos & 31;_T0= bvec;_T1= word;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(int),_T2);_T4= (int*)_T3;_T5= *_T4;_T6= offset;_T7= _T5 >> _T6;_T8= _T7 & 1;_T9= _T8==1;_TA= (_Bool)_T9;
return _TA;}
# 47
void Cyc_Bitvec_set(struct _fat_ptr bvec,int pos){struct _fat_ptr _T0;unsigned char*_T1;int*_T2;int _T3;size_t _T4;struct _fat_ptr _T5;int _T6;size_t _T7;unsigned char*_T8;int*_T9;int _TA;unsigned _TB;unsigned _TC;unsigned _TD;
int word=pos >> 5;
int offset=pos & 31;_T0= bvec;_T1= _T0.curr;_T2= (int*)_T1;_T3= word;_T4= (size_t)_T3;_T5= bvec;_T6= word;_T7= (size_t)_T6;_T8= _check_fat_subscript(_T5,sizeof(int),_T7);_T9= (int*)_T8;_TA= *_T9;_TB= (unsigned)_TA;_TC= 1U << offset;_TD= _TB | _TC;
_T2[_T4]= (int)_TD;}
# 53
void Cyc_Bitvec_clear(struct _fat_ptr bvec,int pos){struct _fat_ptr _T0;unsigned char*_T1;int*_T2;int _T3;size_t _T4;struct _fat_ptr _T5;int _T6;size_t _T7;unsigned char*_T8;int*_T9;int _TA;unsigned _TB;unsigned _TC;unsigned _TD;unsigned _TE;
int word=pos >> 5;
int offset=pos & 31;_T0= bvec;_T1= _T0.curr;_T2= (int*)_T1;_T3= word;_T4= (size_t)_T3;_T5= bvec;_T6= word;_T7= (size_t)_T6;_T8= _check_fat_subscript(_T5,sizeof(int),_T7);_T9= (int*)_T8;_TA= *_T9;_TB= (unsigned)_TA;_TC= 1U << offset;_TD= ~ _TC;_TE= _TB & _TD;
_T2[_T4]= (int)_TE;}
# 59
_Bool Cyc_Bitvec_get_and_set(struct _fat_ptr bvec,int pos){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;int*_T4;int _T5;int _T6;int _T7;_Bool _T8;struct _fat_ptr _T9;unsigned char*_TA;int*_TB;int _TC;size_t _TD;int _TE;unsigned _TF;unsigned _T10;unsigned _T11;_Bool _T12;
int word=pos >> 5;
int offset=pos & 31;_T0= bvec;_T1= word;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(int),_T2);_T4= (int*)_T3;{
int slot=*_T4;_T5= slot >> offset;_T6= _T5 & 1;_T7= _T6==1;{
_Bool ans=(_Bool)_T7;_T8= ans;
if(_T8)goto _TL0;else{goto _TL2;}
_TL2: _T9= bvec;_TA= _T9.curr;_TB= (int*)_TA;_TC= word;_TD= (size_t)_TC;_TE= slot;_TF= (unsigned)_TE;_T10= 1U << offset;_T11= _TF | _T10;_TB[_TD]= (int)_T11;goto _TL1;_TL0: _TL1: _T12= ans;
return _T12;}}}
# 69
void Cyc_Bitvec_union_two(struct _fat_ptr dest,struct _fat_ptr src1,struct _fat_ptr src2){struct _fat_ptr _T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;size_t _T4;struct _fat_ptr _T5;size_t _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;unsigned char*_TA;int*_TB;int*_TC;size_t _TD;struct _fat_ptr _TE;unsigned char*_TF;int*_T10;int*_T11;size_t _T12;int _T13;struct _fat_ptr _T14;unsigned char*_T15;int*_T16;int*_T17;size_t _T18;int _T19;_T0= dest;{
size_t len=_get_fat_size(_T0,sizeof(int));_T1= len;_T2= src1;_T3= 
_get_fat_size(_T2,sizeof(int));if(_T1 > _T3)goto _TL3;_T4= len;_T5= src2;_T6= _get_fat_size(_T5,sizeof(int));if(_T4 > _T6)goto _TL3;goto _TL4;_TL3: _T7= _tag_fat("len <= numelts(src1) && len <= numelts(src2)",sizeof(char),45U);_T8= _tag_fat("cyclone/library/std/bitvec.cyc",sizeof(char),31U);Cyc___assert_fail(_T7,_T8,71U);_TL4: {
size_t i=(size_t)0U;_TL8: if(i < len)goto _TL6;else{goto _TL7;}
_TL6: _T9= dest;_TA= _T9.curr;_TB= (int*)_TA;_TC= _check_null(_TB);_TD= i;_TE= src1;_TF= _TE.curr;_T10= (int*)_TF;_T11= _check_null(_T10);_T12= i;_T13= _T11[_T12];_T14= src2;_T15= _T14.curr;_T16= (int*)_T15;_T17= _check_null(_T16);_T18= i;_T19= _T17[_T18];_TC[_TD]= _T13 | _T19;
# 72
i= i + 1;goto _TL8;_TL7:;}}}
# 76
void Cyc_Bitvec_intersect_two(struct _fat_ptr dest,struct _fat_ptr src1,struct _fat_ptr src2){struct _fat_ptr _T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;size_t _T4;struct _fat_ptr _T5;size_t _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;unsigned char*_TA;int*_TB;int*_TC;size_t _TD;struct _fat_ptr _TE;unsigned char*_TF;int*_T10;int*_T11;size_t _T12;int _T13;struct _fat_ptr _T14;unsigned char*_T15;int*_T16;int*_T17;size_t _T18;int _T19;_T0= dest;{
size_t len=_get_fat_size(_T0,sizeof(int));_T1= len;_T2= src1;_T3= 
_get_fat_size(_T2,sizeof(int));if(_T1 > _T3)goto _TL9;_T4= len;_T5= src2;_T6= _get_fat_size(_T5,sizeof(int));if(_T4 > _T6)goto _TL9;goto _TLA;_TL9: _T7= _tag_fat("len <= numelts(src1) && len <= numelts(src2)",sizeof(char),45U);_T8= _tag_fat("cyclone/library/std/bitvec.cyc",sizeof(char),31U);Cyc___assert_fail(_T7,_T8,78U);_TLA: {
size_t i=(size_t)0U;_TLE: if(i < len)goto _TLC;else{goto _TLD;}
_TLC: _T9= dest;_TA= _T9.curr;_TB= (int*)_TA;_TC= _check_null(_TB);_TD= i;_TE= src1;_TF= _TE.curr;_T10= (int*)_TF;_T11= _check_null(_T10);_T12= i;_T13= _T11[_T12];_T14= src2;_T15= _T14.curr;_T16= (int*)_T15;_T17= _check_null(_T16);_T18= i;_T19= _T17[_T18];_TC[_TD]= _T13 & _T19;
# 79
i= i + 1;goto _TLE;_TLD:;}}}
# 83
void Cyc_Bitvec_diff_two(struct _fat_ptr dest,struct _fat_ptr src1,struct _fat_ptr src2){struct _fat_ptr _T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;size_t _T4;struct _fat_ptr _T5;size_t _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;unsigned char*_TA;int*_TB;int*_TC;size_t _TD;struct _fat_ptr _TE;unsigned char*_TF;int*_T10;int*_T11;size_t _T12;int _T13;struct _fat_ptr _T14;unsigned char*_T15;int*_T16;int*_T17;size_t _T18;int _T19;int _T1A;_T0= dest;{
size_t len=_get_fat_size(_T0,sizeof(int));_T1= len;_T2= src1;_T3= 
_get_fat_size(_T2,sizeof(int));if(_T1 > _T3)goto _TLF;_T4= len;_T5= src2;_T6= _get_fat_size(_T5,sizeof(int));if(_T4 > _T6)goto _TLF;goto _TL10;_TLF: _T7= _tag_fat("len <= numelts(src1) && len <= numelts(src2)",sizeof(char),45U);_T8= _tag_fat("cyclone/library/std/bitvec.cyc",sizeof(char),31U);Cyc___assert_fail(_T7,_T8,85U);_TL10: {
size_t i=(size_t)0U;_TL14: if(i < len)goto _TL12;else{goto _TL13;}
_TL12: _T9= dest;_TA= _T9.curr;_TB= (int*)_TA;_TC= _check_null(_TB);_TD= i;_TE= src1;_TF= _TE.curr;_T10= (int*)_TF;_T11= _check_null(_T10);_T12= i;_T13= _T11[_T12];_T14= src2;_T15= _T14.curr;_T16= (int*)_T15;_T17= _check_null(_T16);_T18= i;_T19= _T17[_T18];_T1A= ~ _T19;_TC[_TD]= _T13 & _T1A;
# 86
i= i + 1;goto _TL14;_TL13:;}}}
# 90
_Bool Cyc_Bitvec_compare_two(struct _fat_ptr src1,struct _fat_ptr src2){struct _fat_ptr _T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;unsigned char*_T7;int*_T8;int*_T9;size_t _TA;int _TB;struct _fat_ptr _TC;unsigned char*_TD;int*_TE;int*_TF;size_t _T10;int _T11;_Bool _T12;_Bool _T13;_T0= src1;{
size_t len=_get_fat_size(_T0,sizeof(int));_T1= len;_T2= src2;_T3= 
_get_fat_size(_T2,sizeof(int));if(_T1 > _T3)goto _TL15;goto _TL16;_TL15: _T4= _tag_fat("len <= numelts(src2)",sizeof(char),21U);_T5= _tag_fat("cyclone/library/std/bitvec.cyc",sizeof(char),31U);Cyc___assert_fail(_T4,_T5,92U);_TL16:{
size_t i=(size_t)0U;_TL1A: if(i < len)goto _TL18;else{goto _TL19;}
_TL18: _T6= src1;_T7= _T6.curr;_T8= (int*)_T7;_T9= _check_null(_T8);_TA= i;_TB= _T9[_TA];_TC= src2;_TD= _TC.curr;_TE= (int*)_TD;_TF= _check_null(_TE);_T10= i;_T11= _TF[_T10];if(_TB==_T11)goto _TL1B;_T12= (_Bool)0;
return _T12;_TL1B:
# 93
 i= i + 1;goto _TL1A;_TL19:;}_T13= (_Bool)1;
# 96
return _T13;}}
# 100
struct _fat_ptr Cyc_Bitvec_new_empty(int sz){struct _fat_ptr _T0;int _T1;int _T2;int*_T3;unsigned _T4;size_t _T5;struct _fat_ptr _T6;_T1= sz / 32;_T2= _T1 + 1;{size_t _T7=(size_t)_T2;_T4= _check_times(_T7,sizeof(int));{int*_T8=_cycalloc_atomic(_T4);{size_t _T9=_T7;size_t i;i= 0;_TL20: if(i < _T9)goto _TL1E;else{goto _TL1F;}_TL1E: _T5= i;
_T8[_T5]= 0;i= i + 1;goto _TL20;_TL1F:;}_T3= (int*)_T8;}_T0= _tag_fat(_T3,sizeof(int),_T7);}{struct _fat_ptr ans=_T0;_T6= ans;
return _T6;}}
# 104
struct _fat_ptr Cyc_Bitvec_new_full(int sz){struct _fat_ptr _T0;int _T1;int _T2;int*_T3;unsigned _T4;size_t _T5;struct _fat_ptr _T6;_T1= sz / 32;_T2= _T1 + 1;{size_t _T7=(size_t)_T2;_T4= _check_times(_T7,sizeof(int));{int*_T8=_cycalloc_atomic(_T4);{size_t _T9=_T7;size_t i;i= 0;_TL24: if(i < _T9)goto _TL22;else{goto _TL23;}_TL22: _T5= i;
_T8[_T5]= -1;i= i + 1;goto _TL24;_TL23:;}_T3= (int*)_T8;}_T0= _tag_fat(_T3,sizeof(int),_T7);}{struct _fat_ptr ans=_T0;_T6= ans;
return _T6;}}
# 109
struct _fat_ptr Cyc_Bitvec_new_copy(struct _fat_ptr old){struct _fat_ptr _T0;struct _fat_ptr _T1;int*_T2;unsigned _T3;size_t _T4;struct _fat_ptr _T5;unsigned char*_T6;int*_T7;int*_T8;size_t _T9;_T1= old;{size_t _TA=_get_fat_size(_T1,sizeof(int));_T3= _check_times(_TA,sizeof(int));{int*_TB=_cycalloc_atomic(_T3);{size_t _TC=_TA;size_t i;i= 0;_TL28: if(i < _TC)goto _TL26;else{goto _TL27;}_TL26: _T4= i;_T5= old;_T6= _T5.curr;_T7= (int*)_T6;_T8= _check_null(_T7);_T9= i;_TB[_T4]= _T8[_T9];i= i + 1;goto _TL28;_TL27:;}_T2= (int*)_TB;}_T0= _tag_fat(_T2,sizeof(int),_TA);}return _T0;}
# 111
struct _fat_ptr Cyc_Bitvec_from_list(struct Cyc_Dict_Dict d,const struct _CycFn*f,int sz,struct Cyc_List_List*l){struct _fat_ptr _T0;int _T1;int _T2;int*_T3;unsigned _T4;size_t _T5;struct _fat_ptr _T6;int _T7;void(*_T8)(void);void*(*_T9)(const struct _CycFn*self,void*);struct Cyc_Dict_Dict _TA;struct Cyc_List_List*_TB;void*_TC;void*_TD;void*_TE;intptr_t _TF;struct Cyc_List_List*_T10;struct _fat_ptr _T11;_T1= sz % 32;_T2= _T1 + 1;{size_t _T12=(size_t)_T2;_T4= _check_times(_T12,sizeof(int));{int*_T13=_cycalloc_atomic(_T4);{size_t _T14=_T12;size_t i;i= 0;_TL2C: if(i < _T14)goto _TL2A;else{goto _TL2B;}_TL2A: _T5= i;
_T13[_T5]= 0;i= i + 1;goto _TL2C;_TL2B:;}_T3= (int*)_T13;}_T0= _tag_fat(_T3,sizeof(int),_T12);}{struct _fat_ptr ans=_T0;
_TL30: if(l!=0)goto _TL2E;else{goto _TL2F;}
_TL2E: _T6= ans;{const struct _CycFn*_T12=f;_T8= _T12->call;_T9= (void*(*)(const struct _CycFn*self,void*))_T8;_TA= d;_TB= l;_TC= _TB->hd;_TD= Cyc_Dict_lookup(_TA,_TC);_TE= _T9(_T12,_TD);_TF= (intptr_t)_TE;_T7= (int)_TF;}Cyc_Bitvec_set(_T6,_T7);_T10= l;
# 113
l= _T10->tl;goto _TL30;_TL2F: _T11= ans;
# 115
return _T11;}}
# 118
struct Cyc_List_List*Cyc_Bitvec_to_sorted_list(struct _fat_ptr bvec,int sz){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;int*_T4;int _T5;int _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;unsigned _T9;int _TA;intptr_t _TB;struct Cyc_List_List*_TC;
struct Cyc_List_List*ans=0;{
int pos=sz - 1;_TL34: if(pos >= 0)goto _TL32;else{goto _TL33;}
_TL32:{int word=pos >> 5;_T0= bvec;_T1= word;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(int),_T2);_T4= (int*)_T3;{
int bits=*_T4;
int offset=pos & 31;_TL38: if(offset >= 0)goto _TL36;else{goto _TL37;}
_TL36: _T5= bits >> offset;_T6= _T5 & 1;if(_T6!=1)goto _TL39;{size_t _TD=1;_T9= _check_times(_TD,sizeof(struct Cyc_List_List));{struct Cyc_List_List*_TE=_cycalloc(_T9);_TA= pos;_TB= (intptr_t)_TA;
_TE[0].hd= (void*)_TB;_TE[0].tl= ans;_T8= (struct Cyc_List_List*)_TE;}_T7= _T8;}ans= _T7;goto _TL3A;_TL39: _TL3A:
# 123
 offset= offset + -1;pos= pos + -1;goto _TL38;_TL37:;}}goto _TL34;_TL33:;}_TC= ans;
# 127
return _TC;}
# 130
void Cyc_Bitvec_clear_all(struct _fat_ptr bvec){struct _fat_ptr _T0;struct _fat_ptr _T1;unsigned char*_T2;int*_T3;int*_T4;size_t _T5;_T0= bvec;{
size_t len=_get_fat_size(_T0,sizeof(int));
size_t i=(size_t)0U;_TL3E: if(i < len)goto _TL3C;else{goto _TL3D;}
_TL3C: _T1= bvec;_T2= _T1.curr;_T3= (int*)_T2;_T4= _check_null(_T3);_T5= i;_T4[_T5]= 0;
# 132
i= i + 1;goto _TL3E;_TL3D:;}}
# 136
void Cyc_Bitvec_set_all(struct _fat_ptr bvec){struct _fat_ptr _T0;struct _fat_ptr _T1;unsigned char*_T2;int*_T3;int*_T4;size_t _T5;_T0= bvec;{
size_t len=_get_fat_size(_T0,sizeof(int));
size_t i=(size_t)0U;_TL42: if(i < len)goto _TL40;else{goto _TL41;}
_TL40: _T1= bvec;_T2= _T1.curr;_T3= (int*)_T2;_T4= _check_null(_T3);_T5= i;_T4[_T5]= -1;
# 138
i= i + 1;goto _TL42;_TL41:;}}
# 142
_Bool Cyc_Bitvec_all_set(struct _fat_ptr bvec,int sz){int _T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;unsigned char*_T7;int*_T8;int*_T9;int _TA;size_t _TB;int _TC;unsigned _TD;_Bool _TE;_Bool _TF;_Bool _T10;_Bool _T11;
int words=sz >> 5;_T0= words;_T1= (size_t)_T0;_T2= bvec;_T3= 
_get_fat_size(_T2,sizeof(int));if(_T1 >= _T3)goto _TL43;goto _TL44;_TL43: _T4= _tag_fat("words < numelts(bvec)",sizeof(char),22U);_T5= _tag_fat("cyclone/library/std/bitvec.cyc",sizeof(char),31U);Cyc___assert_fail(_T4,_T5,144U);_TL44:{
int i=0;_TL48: if(i < words)goto _TL46;else{goto _TL47;}
_TL46: _T6= bvec;_T7= _T6.curr;_T8= (int*)_T7;_T9= _check_null(_T8);_TA= i;_TB= (size_t)_TA;_TC= _T9[_TB];_TD= (unsigned)_TC;if(_TD==4294967295U)goto _TL49;_TE= (_Bool)0;
return _TE;_TL49:
# 145
 i= i + 1;goto _TL48;_TL47:;}{
# 148
int i=words * 32;_TL4E: if(i < sz)goto _TL4C;else{goto _TL4D;}
_TL4C: _TF= Cyc_Bitvec_get(bvec,i);if(_TF)goto _TL4F;else{goto _TL51;}
_TL51: _T10= (_Bool)0;return _T10;_TL4F:
# 148
 i= i + 1;goto _TL4E;_TL4D:;}_T11= (_Bool)1;
# 151
return _T11;}
# 155
void Cyc_Bitvec_print_bvec(struct _fat_ptr bvec){int _T0;size_t _T1;size_t _T2;struct _fat_ptr _T3;size_t _T4;size_t _T5;struct Cyc_Int_pa_PrintArg_struct _T6;_Bool _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;{
int i=0;_TL55: _T0= i;_T1= (size_t)_T0;_T2= (size_t)32;_T3= bvec;_T4= _get_fat_size(_T3,sizeof(int));_T5= _T2 * _T4;if(_T1 < _T5)goto _TL53;else{goto _TL54;}
_TL53:{struct Cyc_Int_pa_PrintArg_struct _TC;_TC.tag= 1;_T7= Cyc_Bitvec_get(bvec,i);if(!_T7)goto _TL56;_TC.f1= 1;goto _TL57;_TL56: _TC.f1= 0;_TL57: _T6= _TC;}{struct Cyc_Int_pa_PrintArg_struct _TC=_T6;void*_TD[1];_TD[0]= & _TC;_T8= _tag_fat("%d",sizeof(char),3U);_T9= _tag_fat(_TD,sizeof(void*),1);Cyc_printf(_T8,_T9);}
# 156
i= i + 1;goto _TL55;_TL54:;}_TA= 
# 158
_tag_fat("\n",sizeof(char),2U);_TB= _tag_fat(0U,sizeof(void*),0);Cyc_printf(_TA,_TB);}
