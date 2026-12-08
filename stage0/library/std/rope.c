#include <cyc_include.h>

# 105 "cyclone/library/std/core.h"
 struct _fat_ptr Cyc_Core_new_string(size_t);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);struct Cyc_Rope_Rope_node;
# 40 "cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 74
extern struct _fat_ptr Cyc_strncpy(struct _fat_ptr,struct _fat_ptr,size_t);struct Cyc_Rope_String_rope_Rope_R_struct{int tag;struct _fat_ptr f1;};struct Cyc_Rope_Array_rope_Rope_R_struct{int tag;struct _fat_ptr f1;};struct Cyc_Rope_Rope_node{void*v;};
# 33 "cyclone/library/std/rope.cyc"
struct Cyc_Rope_Rope_node*Cyc_Rope_from_string(struct _fat_ptr s){struct Cyc_Rope_Rope_node*_T0;struct Cyc_Rope_String_rope_Rope_R_struct*_T1;{struct Cyc_Rope_Rope_node*_T2=_cycalloc(sizeof(struct Cyc_Rope_Rope_node));{struct Cyc_Rope_String_rope_Rope_R_struct*_T3=_cycalloc(sizeof(struct Cyc_Rope_String_rope_Rope_R_struct));_T3->tag= 0;_T3->f1= s;_T1= (struct Cyc_Rope_String_rope_Rope_R_struct*)_T3;}_T2->v= (void*)_T1;_T0= (struct Cyc_Rope_Rope_node*)_T2;}return _T0;}
struct Cyc_Rope_Rope_node*Cyc_Rope_concat(struct Cyc_Rope_Rope_node*r1,struct Cyc_Rope_Rope_node*r2){struct Cyc_Rope_Rope_node*_T0;struct Cyc_Rope_Array_rope_Rope_R_struct*_T1;struct Cyc_Rope_Rope_node**_T2;struct Cyc_Rope_Rope_node**_T3;unsigned _T4;{struct Cyc_Rope_Rope_node*_T5=_cycalloc(sizeof(struct Cyc_Rope_Rope_node));{struct Cyc_Rope_Array_rope_Rope_R_struct*_T6=_cycalloc(sizeof(struct Cyc_Rope_Array_rope_Rope_R_struct));_T6->tag= 1;{size_t _T7=2;_T4= _check_times(_T7,sizeof(struct Cyc_Rope_Rope_node*));{struct Cyc_Rope_Rope_node**_T8=_cycalloc(_T4);_T8[0]= r1;_T8[1]= r2;_T3= (struct Cyc_Rope_Rope_node**)_T8;}_T2= _T3;}({__typeof__(_tag_fat(_T2,sizeof(struct Cyc_Rope_Rope_node*),2U))_T7=_tag_fat(_T2,sizeof(struct Cyc_Rope_Rope_node*),2U);_T6->f1= _T7;});_T1= (struct Cyc_Rope_Array_rope_Rope_R_struct*)_T6;}_T5->v= (void*)_T1;_T0= (struct Cyc_Rope_Rope_node*)_T5;}return _T0;}
struct Cyc_Rope_Rope_node*Cyc_Rope_concata(struct _fat_ptr rs){struct Cyc_Rope_Rope_node*_T0;struct Cyc_Rope_Array_rope_Rope_R_struct*_T1;{struct Cyc_Rope_Rope_node*_T2=_cycalloc(sizeof(struct Cyc_Rope_Rope_node));{struct Cyc_Rope_Array_rope_Rope_R_struct*_T3=_cycalloc(sizeof(struct Cyc_Rope_Array_rope_Rope_R_struct));_T3->tag= 1;
_T3->f1= rs;_T1= (struct Cyc_Rope_Array_rope_Rope_R_struct*)_T3;}_T2->v= (void*)_T1;_T0= (struct Cyc_Rope_Rope_node*)_T2;}return _T0;}
# 38
struct Cyc_Rope_Rope_node*Cyc_Rope_concatl(struct Cyc_List_List*l){struct Cyc_Rope_Rope_node*_T0;struct Cyc_Rope_Array_rope_Rope_R_struct*_T1;struct _fat_ptr _T2;int _T3;struct Cyc_Rope_Rope_node**_T4;unsigned _T5;size_t _T6;struct Cyc_Rope_Rope_node*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_List_List*_TA;{struct Cyc_Rope_Rope_node*_TB=_cycalloc(sizeof(struct Cyc_Rope_Rope_node));{struct Cyc_Rope_Array_rope_Rope_R_struct*_TC=_cycalloc(sizeof(struct Cyc_Rope_Array_rope_Rope_R_struct));_TC->tag= 1;_T3= 
# 40
Cyc_List_length(l);{size_t _TD=(size_t)_T3;_T5= _check_times(_TD,sizeof(struct Cyc_Rope_Rope_node*));{struct Cyc_Rope_Rope_node**_TE=_cycalloc(_T5);{size_t _TF=_TD;size_t i;i= 0;_TL3: if(i < _TF)goto _TL1;else{goto _TL2;}_TL1: _T6= i;_T8= 
# 42
_check_null(l);_T9= _T8->hd;{struct Cyc_Rope_Rope_node*r=(struct Cyc_Rope_Rope_node*)_T9;_TA= l;
l= _TA->tl;_T7= r;}
# 41
_TE[_T6]= _T7;i= i + 1;goto _TL3;_TL2:;}_T4= (struct Cyc_Rope_Rope_node**)_TE;}_T2= 
# 39
_tag_fat(_T4,sizeof(struct Cyc_Rope_Rope_node*),_TD);}_TC->f1= _T2;_T1= (struct Cyc_Rope_Array_rope_Rope_R_struct*)_TC;}_TB->v= (void*)_T1;_T0= (struct Cyc_Rope_Rope_node*)_TB;}return _T0;}
# 49
size_t Cyc_Rope_length(struct Cyc_Rope_Rope_node*r){struct Cyc_Rope_Rope_node*_T0;int*_T1;int _T2;size_t _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;unsigned char*_T6;struct Cyc_Rope_Rope_node**_T7;struct Cyc_Rope_Rope_node**_T8;size_t _T9;struct Cyc_Rope_Rope_node*_TA;size_t _TB;size_t _TC;_T0= r;{
void*_TD=_T0->v;struct _fat_ptr _TE;_T1= (int*)_TD;_T2= *_T1;if(_T2!=0)goto _TL4;{struct Cyc_Rope_String_rope_Rope_R_struct*_TF=(struct Cyc_Rope_String_rope_Rope_R_struct*)_TD;_TE= _TF->f1;}{struct _fat_ptr ss=_TE;_T3= 
# 52
Cyc_strlen(ss);return _T3;}_TL4:{struct Cyc_Rope_Array_rope_Rope_R_struct*_TF=(struct Cyc_Rope_Array_rope_Rope_R_struct*)_TD;_TE= _TF->f1;}{struct _fat_ptr rs=_TE;
# 54
size_t total=(size_t)0U;_T4= rs;{size_t sz=_get_fat_size(_T4,sizeof(struct Cyc_Rope_Rope_node*));{
size_t i=(size_t)0U;_TL9: if(i < sz)goto _TL7;else{goto _TL8;}
_TL7: _T5= rs;_T6= _T5.curr;_T7= (struct Cyc_Rope_Rope_node**)_T6;_T8= _check_null(_T7);_T9= i;_TA= _T8[_T9];_TB= Cyc_Rope_length(_TA);total= total + _TB;
# 55
i= i + 1;goto _TL9;_TL8:;}_TC= total;
# 57
return _TC;}};}}
# 61
static size_t Cyc_Rope_flatten_it(struct _fat_ptr s,size_t i,struct Cyc_Rope_Rope_node*r){struct Cyc_Rope_Rope_node*_T0;int*_T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;size_t _T5;ptrdiff_t _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;size_t _T9;size_t _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;size_t _TD;struct _fat_ptr _TE;unsigned char*_TF;struct Cyc_Rope_Rope_node**_T10;struct Cyc_Rope_Rope_node**_T11;size_t _T12;struct Cyc_Rope_Rope_node*_T13;size_t _T14;_T0= r;{
void*_T15=_T0->v;struct _fat_ptr _T16;_T1= (int*)_T15;_T2= *_T1;if(_T2!=0)goto _TLA;{struct Cyc_Rope_String_rope_Rope_R_struct*_T17=(struct Cyc_Rope_String_rope_Rope_R_struct*)_T15;_T16= _T17->f1;}{struct _fat_ptr ss=_T16;
# 64
size_t len=Cyc_strlen(ss);_T3= s;_T4= 
_fat_ptr_decrease_size(_T3,sizeof(char),1U);_T5= i;_T6= (ptrdiff_t)_T5;_T7= _fat_ptr_plus(_T4,sizeof(char),_T6);_T8= ss;_T9= len;Cyc_strncpy(_T7,_T8,_T9);_TA= i + len;
return _TA;}_TLA:{struct Cyc_Rope_Array_rope_Rope_R_struct*_T17=(struct Cyc_Rope_Array_rope_Rope_R_struct*)_T15;_T16= _T17->f1;}{struct _fat_ptr rs=_T16;_TB= rs;{
# 68
size_t len=_get_fat_size(_TB,sizeof(struct Cyc_Rope_Rope_node*));{
size_t j=(size_t)0U;_TLF: if(j < len)goto _TLD;else{goto _TLE;}
_TLD: _TC= s;_TD= i;_TE= rs;_TF= _TE.curr;_T10= (struct Cyc_Rope_Rope_node**)_TF;_T11= _check_null(_T10);_T12= j;_T13= _T11[_T12];i= Cyc_Rope_flatten_it(_TC,_TD,_T13);
# 69
j= j + 1;goto _TLF;_TLE:;}_T14= i;
# 71
return _T14;}};}}
# 75
struct _fat_ptr Cyc_Rope_to_string(struct Cyc_Rope_Rope_node*r){size_t _T0;size_t _T1;size_t _T2;struct _fat_ptr _T3;size_t _T4;struct Cyc_Rope_Rope_node*_T5;struct Cyc_Rope_Rope_node*_T6;struct Cyc_Rope_String_rope_Rope_R_struct*_T7;struct _fat_ptr _T8;_T0= 
Cyc_Rope_length(r);_T1= (size_t)1;_T2= _T0 + _T1;{struct _fat_ptr s=Cyc_Core_new_string(_T2);_T3= s;_T4= (size_t)0U;_T5= r;
Cyc_Rope_flatten_it(_T3,_T4,_T5);_T6= r;{struct Cyc_Rope_String_rope_Rope_R_struct*_T9=_cycalloc(sizeof(struct Cyc_Rope_String_rope_Rope_R_struct));_T9->tag= 0;
# 79
_T9->f1= s;_T7= (struct Cyc_Rope_String_rope_Rope_R_struct*)_T9;}_T6->v= (void*)_T7;_T8= s;
return _T8;}}
# 83
int Cyc_Rope_cmp(struct Cyc_Rope_Rope_node*r1,struct Cyc_Rope_Rope_node*r2){struct _fat_ptr _T0;struct _fat_ptr _T1;int _T2;_T0= Cyc_Rope_to_string(r1);_T1= Cyc_Rope_to_string(r2);_T2= Cyc_strcmp(_T0,_T1);return _T2;}
