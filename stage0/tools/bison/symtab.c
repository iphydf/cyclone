#include <cyc_include.h>

# 51 "./cyclone/library/std/string.h"
 extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 107
extern struct _fat_ptr Cyc_strdup(struct _fat_ptr);struct Cyc_bucket{struct Cyc_bucket*link;struct Cyc_bucket*next;struct _fat_ptr tag;struct _fat_ptr type_name;short value;short prec;short assoc;short user_token_number;struct Cyc_bucket*_alias;char class;};
# 54 "cyclone/tools/bison/symtab.h"
extern struct _fat_ptr Cyc_symtab;
extern struct Cyc_bucket*Cyc_firstsymbol;
# 78 "cyclone/tools/bison/gram.h"
extern int Cyc_nsyms;
# 28 "cyclone/tools/bison/symtab.cyc"
struct _fat_ptr Cyc_symtab;
struct Cyc_bucket*Cyc_firstsymbol;
struct Cyc_bucket*Cyc_lastsymbol;
# 34
int Cyc_hash(struct _fat_ptr key){struct _fat_ptr _T0;unsigned char*_T1;const char*_T2;char _T3;int _T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;char _T9;int _TA;int _TB;int _TC;
# 36
struct _fat_ptr cp;
register int k;
# 39
cp= key;
k= 0;
_TL0: _T0= cp;_T1= _check_fat_subscript(_T0,sizeof(char),0U);_T2= (const char*)_T1;_T3= *_T2;if(_T3)goto _TL1;else{goto _TL2;}
_TL1: _T4= k << 1;_T5= & cp;_T6= _fat_ptr_inplace_plus_post(_T5,sizeof(char),1);_T7= _T6.curr;_T8= (const char*)_T7;_T9= *_T8;_TA= (int)_T9;_TB= _T4 ^ _TA;k= _TB & 16383;goto _TL0;_TL2: _TC= k % 1009;
# 44
return _TC;}
# 49
struct _fat_ptr Cyc_copys(struct _fat_ptr s){struct _fat_ptr _T0;
# 64
struct _fat_ptr result=Cyc_strdup(s);_T0= result;
return _T0;}
# 69
void Cyc_tabinit (void){struct Cyc_bucket**_T0;struct Cyc_bucket**_T1;unsigned _T2;size_t _T3;{size_t _T4=1009U;_T2= _check_times(_T4,sizeof(struct Cyc_bucket*));{struct Cyc_bucket**_T5=_cycalloc(_T2);{size_t _T6=_T4;size_t _new2p_cyclone;_new2p_cyclone= 0;_TL6: if(_new2p_cyclone < _T6)goto _TL4;else{goto _TL5;}_TL4: _T3= _new2p_cyclone;
# 73
_T5[_T3]= 0;_new2p_cyclone= _new2p_cyclone + 1;goto _TL6;_TL5:;}_T1= (struct Cyc_bucket**)_T5;}_T0= _T1;}Cyc_symtab= _tag_fat(_T0,sizeof(struct Cyc_bucket*),1009U);
# 75
Cyc_firstsymbol= 0;
Cyc_lastsymbol= 0;}
# 80
struct Cyc_bucket*Cyc_getsym(struct _fat_ptr key){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;struct Cyc_bucket**_T4;struct _fat_ptr _T5;struct Cyc_bucket*_T6;struct _fat_ptr _T7;int _T8;struct Cyc_bucket*_T9;void*_TA;struct Cyc_bucket*_TB;struct _fat_ptr _TC;int _TD;size_t _TE;unsigned char*_TF;struct Cyc_bucket**_T10;struct Cyc_bucket*_T11;struct Cyc_bucket*_T12;struct Cyc_bucket*_T13;struct Cyc_bucket*_T14;struct Cyc_bucket*_T15;struct Cyc_bucket*_T16;struct Cyc_bucket*_T17;struct Cyc_bucket*_T18;struct Cyc_bucket*_T19;struct Cyc_bucket*_T1A;struct _fat_ptr _T1B;int _T1C;size_t _T1D;unsigned char*_T1E;struct Cyc_bucket**_T1F;struct Cyc_bucket*_T20;
# 82
register int hashval;
struct Cyc_bucket*bp;
register int found;
# 86
hashval= Cyc_hash(key);_T0= Cyc_symtab;_T1= hashval;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(struct Cyc_bucket*),_T2);_T4= (struct Cyc_bucket**)_T3;
bp= *_T4;
# 89
found= 0;
_TL7: if(bp!=0)goto _TLA;else{goto _TL9;}_TLA: if(found==0)goto _TL8;else{goto _TL9;}
# 92
_TL8: _T5= key;_T6= bp;_T7= _T6->tag;_T8= Cyc_strcmp(_T5,_T7);if(_T8!=0)goto _TLB;
found= 1;goto _TLC;
# 95
_TLB: _T9= bp;bp= _T9->link;_TLC: goto _TL7;_TL9:
# 98
 if(found!=0)goto _TLD;
# 100
Cyc_nsyms= Cyc_nsyms + 1;_TA= _cycalloc(sizeof(struct Cyc_bucket));
# 102
bp= (struct Cyc_bucket*)_TA;_TB= bp;_TC= Cyc_symtab;_TD= hashval;_TE= (size_t)_TD;_TF= _check_fat_subscript(_TC,sizeof(struct Cyc_bucket*),_TE);_T10= (struct Cyc_bucket**)_TF;
_TB->link= *_T10;_T11= bp;
_T11->next= 0;_T12= bp;
({__typeof__(Cyc_copys(key))_T21=Cyc_copys(key);_T12->tag= _T21;});_T13= bp;
_T13->class= '\000';_T14= bp;
_T14->value= 0;_T15= bp;
({__typeof__(_tag_fat(0,0,0))_T21=_tag_fat(0,0,0);_T15->type_name= _T21;});_T16= bp;
_T16->prec= 0;_T17= bp;
_T17->assoc= 0;_T18= bp;
_T18->user_token_number= 0;_T19= bp;
_T19->_alias= 0;
# 115
if(Cyc_firstsymbol!=0)goto _TLF;
# 117
Cyc_firstsymbol= bp;
Cyc_lastsymbol= bp;goto _TL10;
# 122
_TLF: _T1A= _check_null(Cyc_lastsymbol);_T1A->next= bp;
Cyc_lastsymbol= bp;_TL10: _T1B= Cyc_symtab;_T1C= hashval;_T1D= (size_t)_T1C;_T1E= _check_fat_subscript(_T1B,sizeof(struct Cyc_bucket*),_T1D);_T1F= (struct Cyc_bucket**)_T1E;
# 126
*_T1F= bp;goto _TLE;_TLD: _TLE: _T20= bp;
# 128
return _T20;}
# 133
void Cyc_free_symtab (void){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;struct Cyc_bucket**_T4;struct Cyc_bucket*_T5;uintptr_t _T6;struct Cyc_bucket*_T7;struct _fat_ptr _T8;int _T9;size_t _TA;unsigned char*_TB;struct Cyc_bucket**_TC;
# 137
register int i;
register struct Cyc_bucket*bp;register struct Cyc_bucket*bptmp;
# 140
i= 0;_TL14: if(i < 1009)goto _TL12;else{goto _TL13;}
# 142
_TL12: _T0= Cyc_symtab;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(struct Cyc_bucket*),_T2);_T4= (struct Cyc_bucket**)_T3;bp= *_T4;
_TL15: _T5= bp;_T6= (uintptr_t)_T5;if(_T6)goto _TL16;else{goto _TL17;}
# 145
_TL16: _T7= bp;bptmp= _T7->link;
# 152
bp= 0;
bp= bptmp;goto _TL15;_TL17: _T8= Cyc_symtab;_T9= i;_TA= (size_t)_T9;_TB= _check_fat_subscript(_T8,sizeof(struct Cyc_bucket*),_TA);_TC= (struct Cyc_bucket**)_TB;
# 155
*_TC= 0;
# 140
i= i + 1;goto _TL14;_TL13:
# 157
 Cyc_symtab= _tag_fat(0,0,0);}
