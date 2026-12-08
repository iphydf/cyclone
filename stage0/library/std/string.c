#include <cyc_include.h>

# 105 "cyclone/library/std/core.h"
 struct _fat_ptr Cyc_Core_new_string(size_t);
# 109
struct _fat_ptr Cyc_Core_rnew_string(struct _RegionHandle*,size_t);
# 113
struct _fat_ptr Cyc_Core_rqnew_string(struct _RegionHandle*,unsigned,size_t);extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Impossible[11U];struct Cyc_Core_Impossible_exn_struct{char*tag;struct _fat_ptr f1;};
# 183
extern struct _RegionHandle*Cyc_Core_heap_region;
# 189
extern unsigned Cyc_Core_aliasable_qual;
# 360 "cyclone/library/std/core.h"
struct _fat_ptr Cyc_Core_mkfat(void*,size_t,size_t);
# 307 "cyclone/library/std/cycboot.h"
extern int toupper(int);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 74 "cyclone/library/std/string.h"
struct _fat_ptr Cyc_strncpy(struct _fat_ptr,struct _fat_ptr,size_t);
# 108
struct _fat_ptr Cyc_rstrdup(struct _RegionHandle*,struct _fat_ptr);
# 37 "cyclone/library/std/string.cyc"
size_t Cyc_strlen(struct _fat_ptr s){struct _fat_ptr _T0;struct _fat_ptr _T1;unsigned char*_T2;const char*_T3;const char*_T4;size_t _T5;char _T6;int _T7;size_t _T8;size_t _T9;
size_t i;_T0= s;{
size_t sz=_get_fat_size(_T0,sizeof(char));
i= (size_t)0U;_TL3: if(1)goto _TL4;else{goto _TL2;}_TL4: if(i < sz)goto _TL1;else{goto _TL2;}
_TL1: _T1= s;_T2= _T1.curr;_T3= (const char*)_T2;_T4= _check_null(_T3);_T5= i;_T6= _T4[_T5];_T7= (int)_T6;if(_T7!=0)goto _TL5;_T8= i;
return _T8;_TL5:
# 40
 i= i + 1;goto _TL3;_TL2: _T9= i;
# 43
return _T9;}}
# 46
inline static size_t Cyc_umin(size_t i,size_t j){size_t _T0;size_t _T1;
# 48
if(i >= j)goto _TL7;_T0= i;
return _T0;
# 51
_TL7: _T1= j;return _T1;}
# 53
inline static size_t Cyc_umax(size_t i,size_t j){size_t _T0;size_t _T1;
# 55
if(i <= j)goto _TL9;_T0= i;
return _T0;
# 58
_TL9: _T1= j;return _T1;}
# 64
int Cyc_strcmp(struct _fat_ptr s1,struct _fat_ptr s2){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;unsigned char*_T4;char*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;unsigned char*_T9;const char*_TA;const char*_TB;size_t _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;const char*_T10;size_t _T11;char _T12;int _T13;int _T14;char _T15;int _T16;char _T17;int _T18;char _T19;int _T1A;char _T1B;int _T1C;int _T1D;int _T1E;struct _fat_ptr _T1F;unsigned char*_T20;const char*_T21;const char*_T22;size_t _T23;char _T24;int _T25;int _T26;struct _fat_ptr _T27;unsigned char*_T28;const char*_T29;const char*_T2A;size_t _T2B;char _T2C;int _T2D;_T0= s1;_T1= _T0.curr;_T2= (char*)_T1;_T3= s2;_T4= _T3.curr;_T5= (char*)_T4;
if(_T2!=_T5)goto _TLB;
return 0;_TLB: {
size_t i=(size_t)0U;_T6= s1;{
size_t sz1=_get_fat_size(_T6,sizeof(char));_T7= s2;{
size_t sz2=_get_fat_size(_T7,sizeof(char));
size_t minsz=Cyc_umin(sz1,sz2);
# 72
_TL10: if(1)goto _TL11;else{goto _TLF;}_TL11: if(i < minsz)goto _TLE;else{goto _TLF;}
_TLE: _T8= s1;_T9= _T8.curr;_TA= (const char*)_T9;_TB= _check_null(_TA);_TC= i;{char c1=_TB[_TC];_TD= s2;_TE= _TD.curr;_TF= (const char*)_TE;_T10= 
_check_null(_TF);_T11= i;{char c2=_T10[_T11];_T12= c1;_T13= (int)_T12;
if(_T13!=0)goto _TL12;_T15= c2;_T16= (int)_T15;
if(_T16!=0)goto _TL14;_T14= 0;goto _TL15;_TL14: _T14= - 1;_TL15: return _T14;_TL12: _T17= c2;_T18= (int)_T17;
if(_T18!=0)goto _TL16;
return 1;_TL16: _T19= c1;_T1A= (int)_T19;_T1B= c2;_T1C= (int)_T1B;{
int diff=_T1A - _T1C;
if(diff==0)goto _TL18;_T1D= diff;
return _T1D;_TL18:;}}}
# 72
i= i + 1;goto _TL10;_TLF:
# 83
 if(sz1!=sz2)goto _TL1A;
return 0;_TL1A:
 if(sz1 >= sz2)goto _TL1C;_T1F= s2;_T20= _T1F.curr;_T21= (const char*)_T20;_T22= 
_check_null(_T21);_T23= i;_T24= _T22[_T23];_T25= (int)_T24;if(_T25!=0)goto _TL1E;_T1E= 0;goto _TL1F;_TL1E: _T1E= - 1;_TL1F: return _T1E;_TL1C: _T27= s1;_T28= _T27.curr;_T29= (const char*)_T28;_T2A= 
# 88
_check_null(_T29);_T2B= i;_T2C= _T2A[_T2B];_T2D= (int)_T2C;if(_T2D!=0)goto _TL20;_T26= 0;goto _TL21;_TL20: _T26= 1;_TL21: return _T26;}}}}
# 91
int Cyc_strptrcmp(struct _fat_ptr*s1,struct _fat_ptr*s2){struct _fat_ptr*_T0;struct _fat_ptr _T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;int _T4;_T0= s1;_T1= *_T0;_T2= s2;_T3= *_T2;_T4= Cyc_strcmp(_T1,_T3);return _T4;}
# 93
inline static int Cyc_ncmp(struct _fat_ptr s1,size_t len1,struct _fat_ptr s2,size_t len2,size_t n){size_t _T0;size_t _T1;unsigned _T2;size_t _T3;size_t _T4;struct _fat_ptr _T5;unsigned char*_T6;const char*_T7;const char*_T8;unsigned _T9;size_t _TA;char _TB;int _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;const char*_T10;unsigned _T11;size_t _T12;char _T13;int _T14;int _T15;int _T16;size_t _T17;int _T18;size_t _T19;int _T1A;int _T1B;_T0= n;_T1= (size_t)0;
# 95
if(_T0 > _T1)goto _TL22;
return 0;_TL22: {
# 98
size_t min_len=Cyc_umin(len1,len2);
size_t bound=Cyc_umin(min_len,n);{
# 101
unsigned i=0U;_TL27: _T2= i;_T3= (size_t)_T2;_T4= bound;if(_T3 < _T4)goto _TL25;else{goto _TL26;}
_TL25:{int retc;_T5= s1;_T6= _T5.curr;_T7= (const char*)_T6;_T8= 
_check_null(_T7);_T9= i;_TA= (size_t)_T9;_TB= _T8[_TA];_TC= (int)_TB;_TD= s2;_TE= _TD.curr;_TF= (const char*)_TE;_T10= _check_null(_TF);_T11= i;_T12= (size_t)_T11;_T13= _T10[_T12];_T14= (int)_T13;retc= _TC - _T14;_T15= retc;if(_T15==0)goto _TL28;_T16= retc;
return _T16;_TL28:;}
# 101
i= i + 1;goto _TL27;_TL26:;}
# 106
if(len1 < n)goto _TL2C;else{goto _TL2D;}_TL2D: if(len2 < n)goto _TL2C;else{goto _TL2A;}
_TL2C: _T17= len1;_T18= (int)_T17;_T19= len2;_T1A= (int)_T19;_T1B= _T18 - _T1A;return _T1B;_TL2A:
 return 0;}}
# 113
int Cyc_strncmp(struct _fat_ptr s1,struct _fat_ptr s2,size_t n){int _T0;
size_t len1=Cyc_strlen(s1);
size_t len2=Cyc_strlen(s2);_T0= 
# 117
Cyc_ncmp(s1,len1,s2,len2,n);return _T0;}
# 124
int Cyc_zstrcmp(struct _fat_ptr a,struct _fat_ptr b){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;unsigned char*_T4;char*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;int _T8;size_t _T9;size_t _TA;int _TB;int _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;const char*_T10;int _T11;size_t _T12;char _T13;int _T14;struct _fat_ptr _T15;unsigned char*_T16;const char*_T17;const char*_T18;int _T19;size_t _T1A;char _T1B;int _T1C;int _T1D;size_t _T1E;int _T1F;size_t _T20;int _T21;int _T22;_T0= a;_T1= _T0.curr;_T2= (char*)_T1;_T3= b;_T4= _T3.curr;_T5= (char*)_T4;
if(_T2!=_T5)goto _TL2E;
return 0;_TL2E: _T6= a;{
size_t as=_get_fat_size(_T6,sizeof(char));_T7= b;{
size_t bs=_get_fat_size(_T7,sizeof(char));
size_t min_length=Cyc_umin(as,bs);
int i=- 1;
# 134
_TL30: i= i + 1;_T8= i;_T9= (size_t)_T8;_TA= min_length;_TB= _T9 < _TA;_TC= _TB;if(_TC)goto _TL31;else{goto _TL32;}
_TL31: _TD= a;_TE= _TD.curr;_TF= (const char*)_TE;_T10= _check_null(_TF);_T11= i;_T12= (size_t)_T11;_T13= _T10[_T12];_T14= (int)_T13;_T15= b;_T16= _T15.curr;_T17= (const char*)_T16;_T18= _check_null(_T17);_T19= i;_T1A= (size_t)_T19;_T1B= _T18[_T1A];_T1C= (int)_T1B;{int diff=_T14 - _T1C;
if(diff==0)goto _TL33;_T1D= diff;
return _T1D;_TL33:;}goto _TL30;_TL32: _T1E= as;_T1F= (int)_T1E;_T20= bs;_T21= (int)_T20;_T22= _T1F - _T21;
# 139
return _T22;}}}
# 142
int Cyc_zstrncmp(struct _fat_ptr s1,struct _fat_ptr s2,size_t n){size_t _T0;size_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;unsigned char*_T5;const char*_T6;const char*_T7;size_t _T8;char _T9;int _TA;struct _fat_ptr _TB;unsigned char*_TC;const char*_TD;const char*_TE;size_t _TF;char _T10;int _T11;int _T12;struct _fat_ptr _T13;unsigned char*_T14;const char*_T15;size_t _T16;char _T17;int _T18;struct _fat_ptr _T19;unsigned char*_T1A;const char*_T1B;size_t _T1C;char _T1D;int _T1E;int _T1F;_T0= n;_T1= (size_t)0;
if(_T0 > _T1)goto _TL35;
return 0;_TL35: _T2= s1;{
# 146
size_t s1size=_get_fat_size(_T2,sizeof(char));_T3= s2;{
size_t s2size=_get_fat_size(_T3,sizeof(char));
size_t min_size=Cyc_umin(s1size,s2size);
size_t bound=Cyc_umin(n,min_size);{
# 153
size_t i=(size_t)0U;_TL3A: if(i < bound)goto _TL38;else{goto _TL39;}
_TL38: _T4= s1;_T5= _T4.curr;_T6= (const char*)_T5;_T7= _check_null(_T6);_T8= i;_T9= _T7[_T8];_TA= (int)_T9;_TB= s2;_TC= _TB.curr;_TD= (const char*)_TC;_TE= _check_null(_TD);_TF= i;_T10= _TE[_TF];_T11= (int)_T10;if(_TA >= _T11)goto _TL3B;_T12= - 1;
return _T12;_TL3B: _T13= s2;_T14= _T13.curr;_T15= (const char*)_T14;_T16= i;_T17= _T15[_T16];_T18= (int)_T17;_T19= s1;_T1A= _T19.curr;_T1B= (const char*)_T1A;_T1C= i;_T1D= _T1B[_T1C];_T1E= (int)_T1D;
if(_T18 >= _T1E)goto _TL3D;
return 1;_TL3D:
# 153
 i= i + 1;goto _TL3A;_TL39:;}
# 159
if(min_size > bound)goto _TL3F;
return 0;_TL3F:
 if(s1size >= s2size)goto _TL41;_T1F= - 1;
return _T1F;_TL41:
 return 1;}}}
# 167
int Cyc_zstrptrcmp(struct _fat_ptr*a,struct _fat_ptr*b){struct _fat_ptr*_T0;int _T1;struct _fat_ptr*_T2;int _T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;int _T8;_T0= a;_T1= (int)_T0;_T2= b;_T3= (int)_T2;
if(_T1!=_T3)goto _TL43;
return 0;_TL43: _T4= a;_T5= *_T4;_T6= b;_T7= *_T6;_T8= 
Cyc_zstrcmp(_T5,_T7);return _T8;}
# 177
inline static struct _fat_ptr Cyc_int_strcato(struct _fat_ptr dest,struct _fat_ptr src){struct _fat_ptr _T0;size_t _T1;ptrdiff_t _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;size_t _T5;unsigned char*_T6;char*_T7;char*_T8;struct _fat_ptr _T9;unsigned char*_TA;const char*_TB;const char*_TC;size_t _TD;size_t _TE;unsigned char*_TF;char*_T10;struct _fat_ptr _T11;size_t _T12;unsigned char*_T13;char*_T14;char*_T15;size_t _T16;unsigned char*_T17;char*_T18;struct Cyc_Core_Invalid_argument_exn_struct*_T19;void*_T1A;struct _fat_ptr _T1B;
size_t i;
size_t dsize;size_t slen;size_t dlen;size_t dplen;
# 181
dlen= Cyc_strlen(dest);_T0= dest;_T1= dlen;_T2= (ptrdiff_t)_T1;{
struct _fat_ptr dp=_fat_ptr_plus(_T0,sizeof(char),_T2);_T3= dp;
dplen= _get_fat_size(_T3,sizeof(char));
slen= Cyc_strlen(src);
# 186
if(slen > dplen)goto _TL45;
# 188
i= (size_t)0U;_TL4A: if(i < slen)goto _TL48;else{goto _TL49;}
_TL48: _T4= dp;_T5= i;{struct _fat_ptr _T1C=_fat_ptr_plus(_T4,sizeof(char),_T5);_T6= _T1C.curr;_T7= (char*)_T6;_T8= _check_null(_T7);{char _T1D=*_T8;_T9= src;_TA= _T9.curr;_TB= (const char*)_TA;_TC= _check_null(_TB);_TD= i;{char _T1E=_TC[_TD];_TE= _get_fat_size(_T1C,sizeof(char));if(_TE!=1U)goto _TL4B;if(_T1D!=0)goto _TL4B;if(_T1E==0)goto _TL4B;_throw_arraybounds();goto _TL4C;_TL4B: _TL4C: _TF= _T1C.curr;_T10= (char*)_TF;*_T10= _T1E;}}}
# 188
i= i + 1;goto _TL4A;_TL49:
# 191
 if(i >= dplen)goto _TL4D;_T11= dp;_T12= i;{struct _fat_ptr _T1C=_fat_ptr_plus(_T11,sizeof(char),_T12);_T13= _T1C.curr;_T14= (char*)_T13;_T15= _check_null(_T14);{char _T1D=*_T15;char _T1E='\000';_T16= _get_fat_size(_T1C,sizeof(char));if(_T16!=1U)goto _TL4F;if(_T1D!=0)goto _TL4F;if(_T1E==0)goto _TL4F;_throw_arraybounds();goto _TL50;_TL4F: _TL50: _T17= _T1C.curr;_T18= (char*)_T17;*_T18= _T1E;}}goto _TL4E;_TL4D: _TL4E: goto _TL46;
# 194
_TL45:{struct Cyc_Core_Invalid_argument_exn_struct*_T1C=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T1C->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("strcat",sizeof(char),7U))_T1D=_tag_fat("strcat",sizeof(char),7U);_T1C->f1= _T1D;});_T19= (struct Cyc_Core_Invalid_argument_exn_struct*)_T1C;}_T1A= (void*)_T19;_rethrow(_T1A);_TL46: _T1B= dest;
return _T1B;}}
# 200
struct _fat_ptr Cyc_strcat(struct _fat_ptr dest,struct _fat_ptr src){struct _fat_ptr _T0;_T0= Cyc_int_strcato(dest,src);return _T0;}
# 203
struct _fat_ptr Cyc_rstrconcat(struct _RegionHandle*r,struct _fat_ptr a,struct _fat_ptr b){struct _RegionHandle*_T0;size_t _T1;size_t _T2;size_t _T3;struct _fat_ptr _T4;size_t _T5;ptrdiff_t _T6;size_t _T7;struct _fat_ptr _T8;size_t _T9;struct Cyc_Core_Impossible_exn_struct*_TA;void*_TB;unsigned _TC;size_t _TD;size_t _TE;struct _fat_ptr _TF;unsigned _T10;size_t _T11;unsigned char*_T12;char*_T13;char*_T14;struct _fat_ptr _T15;unsigned char*_T16;const char*_T17;const char*_T18;unsigned _T19;size_t _T1A;size_t _T1B;unsigned char*_T1C;char*_T1D;size_t _T1E;struct _fat_ptr _T1F;size_t _T20;struct Cyc_Core_Impossible_exn_struct*_T21;void*_T22;unsigned _T23;size_t _T24;size_t _T25;struct _fat_ptr _T26;unsigned _T27;size_t _T28;unsigned char*_T29;char*_T2A;char*_T2B;struct _fat_ptr _T2C;unsigned char*_T2D;const char*_T2E;const char*_T2F;unsigned _T30;size_t _T31;size_t _T32;unsigned char*_T33;char*_T34;struct _fat_ptr _T35;
size_t alen=Cyc_strlen(a);
size_t blen=Cyc_strlen(b);_T0= r;_T1= alen + blen;_T2= (size_t)1;_T3= _T1 + _T2;{
struct _fat_ptr ans=Cyc_Core_rnew_string(_T0,_T3);_T4= ans;_T5= alen;_T6= (ptrdiff_t)_T5;{
struct _fat_ptr ansb=_fat_ptr_plus(_T4,sizeof(char),_T6);
unsigned i;unsigned j;_T7= alen;_T8= ans;_T9= 
_get_fat_size(_T8,sizeof(char));if(_T7 <= _T9)goto _TL51;{struct Cyc_Core_Impossible_exn_struct*_T36=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T36->tag= Cyc_Core_Impossible;
({__typeof__(_tag_fat("rstrconcat 1",sizeof(char),13U))_T37=_tag_fat("rstrconcat 1",sizeof(char),13U);_T36->f1= _T37;});_TA= (struct Cyc_Core_Impossible_exn_struct*)_T36;}_TB= (void*)_TA;_rethrow(_TB);goto _TL52;_TL51: _TL52:
 i= 0U;_TL56: _TC= i;_TD= (size_t)_TC;_TE= alen;if(_TD < _TE)goto _TL54;else{goto _TL55;}
_TL54: _TF= ans;_T10= i;_T11= (size_t)_T10;{struct _fat_ptr _T36=_fat_ptr_plus(_TF,sizeof(char),_T11);_T12= _T36.curr;_T13= (char*)_T12;_T14= _check_null(_T13);{char _T37=*_T14;_T15= a;_T16= _T15.curr;_T17= (const char*)_T16;_T18= _check_null(_T17);_T19= i;_T1A= (size_t)_T19;{char _T38=_T18[_T1A];_T1B= _get_fat_size(_T36,sizeof(char));if(_T1B!=1U)goto _TL57;if(_T37!=0)goto _TL57;if(_T38==0)goto _TL57;_throw_arraybounds();goto _TL58;_TL57: _TL58: _T1C= _T36.curr;_T1D= (char*)_T1C;*_T1D= _T38;}}}
# 211
i= i + 1;goto _TL56;_TL55: _T1E= blen;_T1F= ansb;_T20= 
# 213
_get_fat_size(_T1F,sizeof(char));if(_T1E <= _T20)goto _TL59;{struct Cyc_Core_Impossible_exn_struct*_T36=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T36->tag= Cyc_Core_Impossible;
({__typeof__(_tag_fat("rstrconcat 1",sizeof(char),13U))_T37=_tag_fat("rstrconcat 1",sizeof(char),13U);_T36->f1= _T37;});_T21= (struct Cyc_Core_Impossible_exn_struct*)_T36;}_T22= (void*)_T21;_rethrow(_T22);goto _TL5A;_TL59: _TL5A:
 j= 0U;_TL5E: _T23= j;_T24= (size_t)_T23;_T25= blen;if(_T24 < _T25)goto _TL5C;else{goto _TL5D;}
_TL5C: _T26= ansb;_T27= j;_T28= (size_t)_T27;{struct _fat_ptr _T36=_fat_ptr_plus(_T26,sizeof(char),_T28);_T29= _T36.curr;_T2A= (char*)_T29;_T2B= _check_null(_T2A);{char _T37=*_T2B;_T2C= b;_T2D= _T2C.curr;_T2E= (const char*)_T2D;_T2F= _check_null(_T2E);_T30= j;_T31= (size_t)_T30;{char _T38=_T2F[_T31];_T32= _get_fat_size(_T36,sizeof(char));if(_T32!=1U)goto _TL5F;if(_T37!=0)goto _TL5F;if(_T38==0)goto _TL5F;_throw_arraybounds();goto _TL60;_TL5F: _TL60: _T33= _T36.curr;_T34= (char*)_T33;*_T34= _T38;}}}
# 215
j= j + 1;goto _TL5E;_TL5D: _T35= ans;
# 217
return _T35;}}}
# 220
struct _fat_ptr Cyc_strconcat(struct _fat_ptr a,struct _fat_ptr b){struct _fat_ptr _T0;_T0= Cyc_rstrconcat(Cyc_Core_heap_region,a,b);return _T0;}
# 223
struct _fat_ptr Cyc_rstrconcat_l(struct _RegionHandle*r,struct Cyc_List_List*strs){struct _RegionHandle*_T0;struct Cyc_List_List*_T1;size_t _T2;intptr_t _T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;void*_T6;struct _fat_ptr*_T7;struct _fat_ptr _T8;size_t _T9;struct _RegionHandle*_TA;struct Cyc_List_List*_TB;size_t _TC;intptr_t _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct _RegionHandle*_T12;size_t _T13;size_t _T14;size_t _T15;struct Cyc_List_List*_T16;void*_T17;struct _fat_ptr*_T18;struct Cyc_List_List*_T19;void*_T1A;intptr_t _T1B;struct _fat_ptr _T1C;size_t _T1D;ptrdiff_t _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;size_t _T22;size_t _T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;
size_t len;
size_t total_len=(size_t)0U;
struct _fat_ptr ans;struct _RegionHandle _T26=_new_region(0U,"temp");struct _RegionHandle*temp=& _T26;_push_region(temp);{
# 229
struct Cyc_List_List*lens;_T0= temp;lens= _region_malloc(_T0,0U,sizeof(struct Cyc_List_List));_T1= lens;_T2= (size_t)0U;_T3= (intptr_t)_T2;_T1->hd= (void*)_T3;_T4= lens;
_T4->tl= 0;{
struct Cyc_List_List*end=lens;{
struct Cyc_List_List*p=strs;_TL64: if(p!=0)goto _TL62;else{goto _TL63;}
_TL62: _T5= p;_T6= _T5->hd;_T7= (struct _fat_ptr*)_T6;_T8= *_T7;len= Cyc_strlen(_T8);_T9= len;
total_len= total_len + _T9;{
struct Cyc_List_List*q;_TA= temp;q= _region_malloc(_TA,0U,sizeof(struct Cyc_List_List));_TB= q;_TC= len;_TD= (intptr_t)_TC;_TB->hd= (void*)_TD;_TE= q;_TE->tl= 0;_TF= end;
_TF->tl= q;
end= q;}_T10= p;
# 232
p= _T10->tl;goto _TL64;_TL63:;}_T11= lens;
# 239
lens= _T11->tl;_T12= r;_T13= total_len;_T14= (size_t)1;_T15= _T13 + _T14;
ans= Cyc_Core_rnew_string(_T12,_T15);{
size_t i=(size_t)0U;
_TL65: if(strs!=0)goto _TL66;else{goto _TL67;}
_TL66: _T16= strs;_T17= _T16->hd;_T18= (struct _fat_ptr*)_T17;{struct _fat_ptr next=*_T18;_T19= 
_check_null(lens);_T1A= _T19->hd;_T1B= (intptr_t)_T1A;len= (size_t)_T1B;_T1C= ans;_T1D= i;_T1E= (ptrdiff_t)_T1D;_T1F= 
_fat_ptr_plus(_T1C,sizeof(char),_T1E);_T20= _fat_ptr_decrease_size(_T1F,sizeof(char),1U);_T21= next;_T22= len;Cyc_strncpy(_T20,_T21,_T22);_T23= len;
i= i + _T23;_T24= strs;
strs= _T24->tl;_T25= lens;
lens= _T25->tl;}goto _TL65;_TL67:;}}}{struct _fat_ptr _T27=ans;_npop_handler(0);return _T27;}_pop_region();}
# 254
struct _fat_ptr Cyc_strconcat_l(struct Cyc_List_List*strs){struct _fat_ptr _T0;_T0= Cyc_rstrconcat_l(Cyc_Core_heap_region,strs);return _T0;}
# 258
struct _fat_ptr Cyc_rstr_sepstr(struct _RegionHandle*r,struct Cyc_List_List*strs,struct _fat_ptr separator){struct _RegionHandle*_T0;size_t _T1;struct _fat_ptr _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct _RegionHandle*_T5;struct Cyc_List_List*_T6;void*_T7;struct _fat_ptr*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _RegionHandle*_TB;struct Cyc_List_List*_TC;size_t _TD;intptr_t _TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;void*_T11;struct _fat_ptr*_T12;struct _fat_ptr _T13;size_t _T14;struct _RegionHandle*_T15;struct Cyc_List_List*_T16;size_t _T17;intptr_t _T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;size_t _T1D;size_t _T1E;size_t _T1F;size_t _T20;size_t _T21;struct _RegionHandle*_T22;size_t _T23;size_t _T24;size_t _T25;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;void*_T29;struct _fat_ptr*_T2A;struct Cyc_List_List*_T2B;void*_T2C;intptr_t _T2D;struct _fat_ptr _T2E;size_t _T2F;ptrdiff_t _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;size_t _T34;size_t _T35;struct _fat_ptr _T36;size_t _T37;ptrdiff_t _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;size_t _T3C;size_t _T3D;struct Cyc_List_List*_T3E;struct Cyc_List_List*_T3F;struct _fat_ptr _T40;size_t _T41;ptrdiff_t _T42;struct _fat_ptr _T43;struct _fat_ptr _T44;struct Cyc_List_List*_T45;void*_T46;struct _fat_ptr*_T47;struct _fat_ptr _T48;struct Cyc_List_List*_T49;void*_T4A;intptr_t _T4B;size_t _T4C;
if(strs!=0)goto _TL68;_T0= r;_T1= (size_t)0U;_T2= 
Cyc_Core_rnew_string(_T0,_T1);return _T2;_TL68: _T3= strs;_T4= _T3->tl;
if(_T4!=0)goto _TL6A;_T5= r;_T6= strs;_T7= _T6->hd;_T8= (struct _fat_ptr*)_T7;_T9= *_T8;_TA= 
Cyc_rstrdup(_T5,_T9);return _TA;_TL6A: {
struct Cyc_List_List*p=strs;struct _RegionHandle _T4D=_new_region(0U,"temp");struct _RegionHandle*temp=& _T4D;_push_region(temp);{
# 266
struct Cyc_List_List*lens;_TB= temp;lens= _region_malloc(_TB,0U,sizeof(struct Cyc_List_List));_TC= lens;_TD= (size_t)0U;_TE= (intptr_t)_TD;_TC->hd= (void*)_TE;_TF= lens;_TF->tl= 0;{
struct Cyc_List_List*end=lens;
size_t len;
size_t total_len=(size_t)0U;
size_t list_len=(size_t)0U;
_TL6F: if(p!=0)goto _TL6D;else{goto _TL6E;}
_TL6D: _T10= p;_T11= _T10->hd;_T12= (struct _fat_ptr*)_T11;_T13= *_T12;len= Cyc_strlen(_T13);_T14= len;
total_len= total_len + _T14;{
struct Cyc_List_List*q;_T15= temp;q= _region_malloc(_T15,0U,sizeof(struct Cyc_List_List));_T16= q;_T17= len;_T18= (intptr_t)_T17;_T16->hd= (void*)_T18;_T19= q;_T19->tl= 0;_T1A= end;
_T1A->tl= q;
end= q;
list_len= list_len + 1;}_T1B= p;
# 271
p= _T1B->tl;goto _TL6F;_TL6E: _T1C= lens;
# 279
lens= _T1C->tl;{
size_t seplen=Cyc_strlen(separator);_T1D= list_len;_T1E= (size_t)1;_T1F= _T1D - _T1E;_T20= seplen;_T21= _T1F * _T20;
total_len= total_len + _T21;_T22= r;_T23= total_len;_T24= (size_t)1;_T25= _T23 + _T24;{
struct _fat_ptr ans=Cyc_Core_rnew_string(_T22,_T25);
size_t i=(size_t)0U;
_TL70: _T26= _check_null(strs);_T27= _T26->tl;if(_T27!=0)goto _TL71;else{goto _TL72;}
_TL71: _T28= strs;_T29= _T28->hd;_T2A= (struct _fat_ptr*)_T29;{struct _fat_ptr next=*_T2A;_T2B= 
_check_null(lens);_T2C= _T2B->hd;_T2D= (intptr_t)_T2C;len= (size_t)_T2D;_T2E= ans;_T2F= i;_T30= (ptrdiff_t)_T2F;_T31= 
_fat_ptr_plus(_T2E,sizeof(char),_T30);_T32= _fat_ptr_decrease_size(_T31,sizeof(char),1U);_T33= next;_T34= len;Cyc_strncpy(_T32,_T33,_T34);_T35= len;
i= i + _T35;_T36= ans;_T37= i;_T38= (ptrdiff_t)_T37;_T39= 
_fat_ptr_plus(_T36,sizeof(char),_T38);_T3A= _fat_ptr_decrease_size(_T39,sizeof(char),1U);_T3B= separator;_T3C= seplen;Cyc_strncpy(_T3A,_T3B,_T3C);_T3D= seplen;
i= i + _T3D;_T3E= strs;
strs= _T3E->tl;_T3F= lens;
lens= _T3F->tl;}goto _TL70;_TL72: _T40= ans;_T41= i;_T42= (ptrdiff_t)_T41;_T43= 
# 294
_fat_ptr_plus(_T40,sizeof(char),_T42);_T44= _fat_ptr_decrease_size(_T43,sizeof(char),1U);_T45= strs;_T46= _T45->hd;_T47= (struct _fat_ptr*)_T46;_T48= *_T47;_T49= _check_null(lens);_T4A= _T49->hd;_T4B= (intptr_t)_T4A;_T4C= (size_t)_T4B;Cyc_strncpy(_T44,_T48,_T4C);{struct _fat_ptr _T4E=ans;_npop_handler(0);return _T4E;}}}}}_pop_region();}}
# 299
struct _fat_ptr Cyc_str_sepstr(struct Cyc_List_List*strs,struct _fat_ptr separator){struct _fat_ptr _T0;_T0= 
Cyc_rstr_sepstr(Cyc_Core_heap_region,strs,separator);return _T0;}
# 304
struct _fat_ptr Cyc_strncpy(struct _fat_ptr dest,struct _fat_ptr src,size_t n){size_t _T0;struct _fat_ptr _T1;size_t _T2;size_t _T3;struct _fat_ptr _T4;size_t _T5;struct Cyc_Core_Invalid_argument_exn_struct*_T6;void*_T7;unsigned _T8;size_t _T9;size_t _TA;struct _fat_ptr _TB;unsigned char*_TC;const char*_TD;const char*_TE;unsigned _TF;size_t _T10;char _T11;int _T12;struct _fat_ptr _T13;unsigned char*_T14;char*_T15;char*_T16;unsigned _T17;size_t _T18;unsigned _T19;size_t _T1A;size_t _T1B;struct _fat_ptr _T1C;unsigned char*_T1D;char*_T1E;char*_T1F;unsigned _T20;size_t _T21;struct _fat_ptr _T22;
unsigned i;_T0= n;_T1= src;_T2= 
_get_fat_size(_T1,sizeof(char));if(_T0 > _T2)goto _TL75;else{goto _TL76;}_TL76: _T3= n;_T4= dest;_T5= _get_fat_size(_T4,sizeof(char));if(_T3 > _T5)goto _TL75;else{goto _TL73;}
_TL75:{struct Cyc_Core_Invalid_argument_exn_struct*_T23=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T23->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("strncpy",sizeof(char),8U))_T24=_tag_fat("strncpy",sizeof(char),8U);_T23->f1= _T24;});_T6= (struct Cyc_Core_Invalid_argument_exn_struct*)_T23;}_T7= (void*)_T6;_rethrow(_T7);goto _TL74;_TL73: _TL74:
 i= 0U;_TL7A: _T8= i;_T9= (size_t)_T8;_TA= n;if(_T9 < _TA)goto _TL78;else{goto _TL79;}
_TL78: _TB= src;_TC= _TB.curr;_TD= (const char*)_TC;_TE= _check_null(_TD);_TF= i;_T10= (size_t)_TF;{char srcChar=_TE[_T10];_T11= srcChar;_T12= (int)_T11;
if(_T12!=0)goto _TL7B;goto _TL79;_TL7B: _T13= dest;_T14= _T13.curr;_T15= (char*)_T14;_T16= 
# 312
_check_null(_T15);_T17= i;_T18= (size_t)_T17;_T16[_T18]= srcChar;}
# 308
i= i + 1;goto _TL7A;_TL79:
# 314
 _TL80: _T19= i;_T1A= (size_t)_T19;_T1B= n;if(_T1A < _T1B)goto _TL7E;else{goto _TL7F;}
_TL7E: _T1C= dest;_T1D= _T1C.curr;_T1E= (char*)_T1D;_T1F= _check_null(_T1E);_T20= i;_T21= (size_t)_T20;_T1F[_T21]= '\000';
# 314
i= i + 1;goto _TL80;_TL7F: _T22= dest;
# 317
return _T22;}
# 321
struct _fat_ptr Cyc_zstrncpy(struct _fat_ptr dest,struct _fat_ptr src,size_t n){size_t _T0;struct _fat_ptr _T1;size_t _T2;size_t _T3;struct _fat_ptr _T4;size_t _T5;struct Cyc_Core_Invalid_argument_exn_struct*_T6;void*_T7;unsigned _T8;size_t _T9;size_t _TA;struct _fat_ptr _TB;unsigned char*_TC;char*_TD;char*_TE;unsigned _TF;size_t _T10;struct _fat_ptr _T11;unsigned char*_T12;const char*_T13;const char*_T14;unsigned _T15;size_t _T16;struct _fat_ptr _T17;_T0= n;_T1= dest;_T2= 
_get_fat_size(_T1,sizeof(char));if(_T0 > _T2)goto _TL83;else{goto _TL84;}_TL84: _T3= n;_T4= src;_T5= _get_fat_size(_T4,sizeof(char));if(_T3 > _T5)goto _TL83;else{goto _TL81;}
_TL83:{struct Cyc_Core_Invalid_argument_exn_struct*_T18=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T18->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("zstrncpy",sizeof(char),9U))_T19=_tag_fat("zstrncpy",sizeof(char),9U);_T18->f1= _T19;});_T6= (struct Cyc_Core_Invalid_argument_exn_struct*)_T18;}_T7= (void*)_T6;_rethrow(_T7);goto _TL82;_TL81: _TL82: {
unsigned i;
i= 0U;_TL88: _T8= i;_T9= (size_t)_T8;_TA= n;if(_T9 < _TA)goto _TL86;else{goto _TL87;}
_TL86: _TB= dest;_TC= _TB.curr;_TD= (char*)_TC;_TE= _check_null(_TD);_TF= i;_T10= (size_t)_TF;_T11= src;_T12= _T11.curr;_T13= (const char*)_T12;_T14= _check_null(_T13);_T15= i;_T16= (size_t)_T15;_TE[_T10]= _T14[_T16];
# 325
i= i + 1;goto _TL88;_TL87: _T17= dest;
# 327
return _T17;}}
# 330
struct _fat_ptr Cyc_strcpy(struct _fat_ptr dest,struct _fat_ptr src){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;unsigned char*_T3;const char*_T4;const char*_T5;size_t _T6;struct _fat_ptr _T7;size_t _T8;unsigned char*_T9;char*_TA;char*_TB;size_t _TC;unsigned char*_TD;char*_TE;char _TF;int _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;size_t _T14;size_t _T15;struct _fat_ptr _T16;size_t _T17;struct _fat_ptr _T18;size_t _T19;unsigned char*_T1A;char*_T1B;char*_T1C;size_t _T1D;unsigned char*_T1E;char*_T1F;struct _fat_ptr _T20;_T0= src;{
size_t ssz=_get_fat_size(_T0,sizeof(char));_T1= dest;{
size_t dsz=_get_fat_size(_T1,sizeof(char));
if(ssz > dsz)goto _TL89;{
size_t i;
i= (size_t)0U;_TL8E: if(i < ssz)goto _TL8C;else{goto _TL8D;}
_TL8C: _T2= src;_T3= _T2.curr;_T4= (const char*)_T3;_T5= _check_null(_T4);_T6= i;{char srcChar=_T5[_T6];_T7= dest;_T8= i;{struct _fat_ptr _T21=_fat_ptr_plus(_T7,sizeof(char),_T8);_T9= _T21.curr;_TA= (char*)_T9;_TB= _check_null(_TA);{char _T22=*_TB;char _T23=srcChar;_TC= _get_fat_size(_T21,sizeof(char));if(_TC!=1U)goto _TL8F;if(_T22!=0)goto _TL8F;if(_T23==0)goto _TL8F;_throw_arraybounds();goto _TL90;_TL8F: _TL90: _TD= _T21.curr;_TE= (char*)_TD;*_TE= _T23;}}_TF= srcChar;_T10= (int)_TF;
# 338
if(_T10!=0)goto _TL91;goto _TL8D;_TL91:;}
# 335
i= i + 1;goto _TL8E;_TL8D:;}goto _TL8A;
# 343
_TL89:{size_t len=Cyc_strlen(src);_T11= dest;_T12= 
_fat_ptr_decrease_size(_T11,sizeof(char),1U);_T13= src;_T14= len;Cyc_strncpy(_T12,_T13,_T14);_T15= len;_T16= dest;_T17= 
_get_fat_size(_T16,sizeof(char));if(_T15 >= _T17)goto _TL93;_T18= dest;_T19= len;{struct _fat_ptr _T21=_fat_ptr_plus(_T18,sizeof(char),_T19);_T1A= _T21.curr;_T1B= (char*)_T1A;_T1C= _check_null(_T1B);{char _T22=*_T1C;char _T23='\000';_T1D= _get_fat_size(_T21,sizeof(char));if(_T1D!=1U)goto _TL95;if(_T22!=0)goto _TL95;if(_T23==0)goto _TL95;_throw_arraybounds();goto _TL96;_TL95: _TL96: _T1E= _T21.curr;_T1F= (char*)_T1E;*_T1F= _T23;}}goto _TL94;_TL93: _TL94:;}_TL8A: _T20= dest;
# 348
return _T20;}}}
# 354
struct _fat_ptr Cyc_rstrdup(struct _RegionHandle*r,struct _fat_ptr src){struct _RegionHandle*_T0;size_t _T1;size_t _T2;size_t _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;
size_t len;
struct _fat_ptr temp;
# 358
len= Cyc_strlen(src);_T0= r;_T1= len;_T2= (size_t)1;_T3= _T1 + _T2;
temp= Cyc_Core_rnew_string(_T0,_T3);_T4= temp;{
struct _fat_ptr temp2=_fat_ptr_decrease_size(_T4,sizeof(char),1U);struct _fat_ptr _T6;_T6= temp2;{struct _fat_ptr dst=_T6;
# 362
Cyc_strncpy(dst,src,len);}}_T5= temp;
# 364
return _T5;}
# 367
struct _fat_ptr Cyc_rqstrdup(struct _RegionHandle*r,unsigned q,struct _fat_ptr src){struct _RegionHandle*_T0;unsigned _T1;size_t _T2;size_t _T3;size_t _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;
size_t len=Cyc_strlen(src);_T0= r;_T1= q;_T2= len;_T3= (size_t)1;_T4= _T2 + _T3;{
struct _fat_ptr temp=Cyc_Core_rqnew_string(_T0,_T1,_T4);_T5= temp;{
# 371
struct _fat_ptr temp2=_fat_ptr_decrease_size(_T5,sizeof(char),1U);struct _fat_ptr _T7;_T7= temp2;{struct _fat_ptr dst=_T7;
# 373
Cyc_strncpy(dst,src,len);}}_T6= temp;
# 375
return _T6;}}
# 378
struct _fat_ptr Cyc_strdup(struct _fat_ptr src){struct _fat_ptr _T0;_T0= Cyc_rstrdup(Cyc_Core_heap_region,src);return _T0;}
# 380
struct _fat_ptr Cyc_rqrealloc(struct _RegionHandle*r,unsigned q,struct _fat_ptr s,size_t sz){struct _fat_ptr _T0;size_t _T1;struct _fat_ptr _T2;struct _RegionHandle*_T3;unsigned _T4;void*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;size_t _T9;struct _fat_ptr _TA;
struct _fat_ptr temp;
size_t slen;_T0= s;
# 384
slen= _get_fat_size(_T0,sizeof(char));
if(sz <= slen)goto _TL97;_T1= sz;goto _TL98;_TL97: _T1= slen;_TL98: sz= _T1;{size_t _TB=sz;_T3= r;_T4= q;_T5= _region_calloc(_T3,_T4,sizeof(char),_TB);_T2= _tag_fat(_T5,sizeof(char),_TB);}
temp= _T2;{struct _fat_ptr _TB;_TB= temp;{struct _fat_ptr dst=_TB;_T6= dst;_T7= _T6;_T8= s;_T9= slen;
# 390
Cyc_strncpy(_T7,_T8,_T9);}}_TA= temp;
# 393
return _TA;}
# 396
struct _fat_ptr Cyc_rrealloc(struct _RegionHandle*r,struct _fat_ptr s,size_t sz){struct _fat_ptr _T0;_T0= 
Cyc_rqrealloc(r,Cyc_Core_aliasable_qual,s,sz);return _T0;}
# 400
struct _fat_ptr Cyc_rexpand(struct _RegionHandle*r,struct _fat_ptr s,size_t sz){size_t _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;size_t _T4;size_t _T5;struct _fat_ptr _T6;size_t _T7;struct _fat_ptr _T8;size_t _T9;unsigned char*_TA;char*_TB;size_t _TC;unsigned char*_TD;char*_TE;struct _fat_ptr _TF;
struct _fat_ptr temp;
size_t slen;
# 404
slen= Cyc_strlen(s);
if(sz <= slen)goto _TL99;_T0= sz;goto _TL9A;_TL99: _T0= slen;_TL9A: sz= _T0;
temp= Cyc_Core_rnew_string(r,sz);{struct _fat_ptr _T10;_T10= temp;{struct _fat_ptr dst=_T10;_T1= dst;_T2= _T1;_T3= s;_T4= slen;
# 410
Cyc_strncpy(_T2,_T3,_T4);}}_T5= slen;_T6= s;_T7= 
# 413
_get_fat_size(_T6,sizeof(char));if(_T5==_T7)goto _TL9B;_T8= temp;_T9= slen;{struct _fat_ptr _T10=_fat_ptr_plus(_T8,sizeof(char),_T9);_TA= _check_fat_subscript(_T10,sizeof(char),0U);_TB= (char*)_TA;{char _T11=*_TB;char _T12='\000';_TC= _get_fat_size(_T10,sizeof(char));if(_TC!=1U)goto _TL9D;if(_T11!=0)goto _TL9D;if(_T12==0)goto _TL9D;_throw_arraybounds();goto _TL9E;_TL9D: _TL9E: _TD= _T10.curr;_TE= (char*)_TD;*_TE= _T12;}}goto _TL9C;_TL9B: _TL9C: _TF= temp;
# 416
return _TF;}
# 419
struct _fat_ptr Cyc_expand(struct _fat_ptr s,size_t sz){struct _fat_ptr _T0;_T0= Cyc_rexpand(Cyc_Core_heap_region,s,sz);return _T0;}
# 421
struct _fat_ptr Cyc_cond_rrealloc_str(struct _RegionHandle*r,struct _fat_ptr str,size_t sz){struct _fat_ptr _T0;size_t _T1;size_t _T2;size_t _T3;size_t _T4;struct _fat_ptr _T5;unsigned char*_T6;char*_T7;char*_T8;size_t _T9;unsigned char*_TA;char*_TB;size_t _TC;size_t _TD;size_t _TE;size_t _TF;size_t _T10;size_t _T11;size_t _T12;size_t _T13;size_t _T14;size_t _T15;size_t _T16;size_t _T17;size_t _T18;size_t _T19;size_t _T1A;struct _fat_ptr _T1B;_T0= str;{
size_t maxsizeP=_get_fat_size(_T0,sizeof(char));
struct _fat_ptr res=_tag_fat(0,0,0);_T1= maxsizeP;_T2= (size_t)0;
# 425
if(_T1!=_T2)goto _TL9F;_T3= (size_t)30U;_T4= sz;
maxsizeP= Cyc_umax(_T3,_T4);
res= Cyc_Core_rnew_string(r,maxsizeP);_T5= res;{struct _fat_ptr _T1C=_fat_ptr_plus(_T5,sizeof(char),0U);_T6= _T1C.curr;_T7= (char*)_T6;_T8= _check_null(_T7);{char _T1D=*_T8;char _T1E='\000';_T9= _get_fat_size(_T1C,sizeof(char));if(_T9!=1U)goto _TLA1;if(_T1D!=0)goto _TLA1;if(_T1E==0)goto _TLA1;_throw_arraybounds();goto _TLA2;_TLA1: _TLA2: _TA= _T1C.curr;_TB= (char*)_TA;*_TB= _T1E;}}goto _TLA0;
# 429
_TL9F: if(sz <= maxsizeP)goto _TLA3;_TD= maxsizeP;_TE= (size_t)2;_TF= _TD * _TE;_T10= sz;_T11= (size_t)5;_T12= _T10 * _T11;_T13= (size_t)4;_T14= _T12 / _T13;
if(_TF <= _T14)goto _TLA5;_T15= maxsizeP;_T16= (size_t)2;_TC= _T15 * _T16;goto _TLA6;_TLA5: _T17= sz;_T18= (size_t)5;_T19= _T17 * _T18;_T1A= (size_t)4;_TC= _T19 / _T1A;_TLA6: maxsizeP= _TC;{struct _fat_ptr _T1C;_T1C= str;{struct _fat_ptr dst=_T1C;
# 433
res= Cyc_rexpand(r,dst,maxsizeP);}}goto _TLA4;_TLA3: _TLA4: _TLA0: _T1B= res;
# 437
return _T1B;}}
# 440
struct _fat_ptr Cyc_realloc_str(struct _fat_ptr str,size_t sz){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;
struct _fat_ptr res=Cyc_cond_rrealloc_str(Cyc_Core_heap_region,str,sz);_T0= res;_T1= _T0.curr;_T2= (char*)_T1;
if(_T2!=0)goto _TLA7;_T3= str;
return _T3;
# 445
_TLA7: _T4= res;return _T4;}
# 452
struct _fat_ptr Cyc_rsubstring(struct _RegionHandle*r,struct _fat_ptr s,size_t start,size_t amt){struct _RegionHandle*_T0;size_t _T1;size_t _T2;size_t _T3;struct _fat_ptr _T4;size_t _T5;ptrdiff_t _T6;size_t _T7;struct _fat_ptr _T8;size_t _T9;size_t _TA;struct _fat_ptr _TB;size_t _TC;struct Cyc_Core_Invalid_argument_exn_struct*_TD;void*_TE;struct _fat_ptr _TF;size_t _T10;unsigned char*_T11;char*_T12;char*_T13;struct _fat_ptr _T14;unsigned char*_T15;const char*_T16;const char*_T17;size_t _T18;size_t _T19;unsigned char*_T1A;char*_T1B;struct _fat_ptr _T1C;size_t _T1D;unsigned char*_T1E;char*_T1F;size_t _T20;unsigned char*_T21;char*_T22;struct _fat_ptr _T23;_T0= r;_T1= amt;_T2= (size_t)1;_T3= _T1 + _T2;{
# 455
struct _fat_ptr ans=Cyc_Core_rnew_string(_T0,_T3);_T4= s;_T5= start;_T6= (ptrdiff_t)_T5;
s= _fat_ptr_plus(_T4,sizeof(char),_T6);_T7= amt;_T8= ans;_T9= 
_get_fat_size(_T8,sizeof(char));if(_T7 > _T9)goto _TLAB;else{goto _TLAC;}_TLAC: _TA= amt;_TB= s;_TC= _get_fat_size(_TB,sizeof(char));if(_TA > _TC)goto _TLAB;else{goto _TLA9;}
_TLAB:{struct Cyc_Core_Invalid_argument_exn_struct*_T24=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T24->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("rsubstring",sizeof(char),11U))_T25=_tag_fat("rsubstring",sizeof(char),11U);_T24->f1= _T25;});_TD= (struct Cyc_Core_Invalid_argument_exn_struct*)_T24;}_TE= (void*)_TD;_rethrow(_TE);goto _TLAA;_TLA9: _TLAA:{
size_t i=(size_t)0U;_TLB0: if(i < amt)goto _TLAE;else{goto _TLAF;}
_TLAE: _TF= ans;_T10= i;{struct _fat_ptr _T24=_fat_ptr_plus(_TF,sizeof(char),_T10);_T11= _T24.curr;_T12= (char*)_T11;_T13= _check_null(_T12);{char _T25=*_T13;_T14= s;_T15= _T14.curr;_T16= (const char*)_T15;_T17= _check_null(_T16);_T18= i;{char _T26=_T17[_T18];_T19= _get_fat_size(_T24,sizeof(char));if(_T19!=1U)goto _TLB1;if(_T25!=0)goto _TLB1;if(_T26==0)goto _TLB1;_throw_arraybounds();goto _TLB2;_TLB1: _TLB2: _T1A= _T24.curr;_T1B= (char*)_T1A;*_T1B= _T26;}}}
# 459
i= i + 1;goto _TLB0;_TLAF:;}_T1C= ans;_T1D= amt;{struct _fat_ptr _T24=_fat_ptr_plus(_T1C,sizeof(char),_T1D);_T1E= _check_fat_subscript(_T24,sizeof(char),0U);_T1F= (char*)_T1E;{char _T25=*_T1F;char _T26='\000';_T20= _get_fat_size(_T24,sizeof(char));if(_T20!=1U)goto _TLB3;if(_T25!=0)goto _TLB3;if(_T26==0)goto _TLB3;_throw_arraybounds();goto _TLB4;_TLB3: _TLB4: _T21= _T24.curr;_T22= (char*)_T21;*_T22= _T26;}}_T23= ans;
# 462
return _T23;}}
# 465
struct _fat_ptr Cyc_substring(struct _fat_ptr s,size_t start,size_t amt){struct _fat_ptr _T0;_T0= 
Cyc_rsubstring(Cyc_Core_heap_region,s,start,amt);return _T0;}
# 471
struct _fat_ptr Cyc_rreplace_suffix(struct _RegionHandle*r,struct _fat_ptr src,struct _fat_ptr curr_suffix,struct _fat_ptr new_suffix){struct _fat_ptr _T0;struct _fat_ptr _T1;struct Cyc_Core_Invalid_argument_exn_struct*_T2;void*_T3;struct _fat_ptr _T4;size_t _T5;unsigned char*_T6;const char*_T7;char _T8;int _T9;struct _fat_ptr _TA;size_t _TB;unsigned char*_TC;const char*_TD;char _TE;int _TF;struct Cyc_Core_Invalid_argument_exn_struct*_T10;void*_T11;struct _RegionHandle*_T12;size_t _T13;struct _fat_ptr _T14;size_t _T15;size_t _T16;size_t _T17;size_t _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;size_t _T1C;struct _fat_ptr _T1D;size_t _T1E;ptrdiff_t _T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;size_t _T24;struct _fat_ptr _T25;_T0= src;{
# 473
size_t m=_get_fat_size(_T0,sizeof(char));_T1= curr_suffix;{
size_t n=_get_fat_size(_T1,sizeof(char));
struct _fat_ptr err=_tag_fat("replace_suffix",sizeof(char),15U);
if(m >= n)goto _TLB5;{struct Cyc_Core_Invalid_argument_exn_struct*_T26=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T26->tag= Cyc_Core_Invalid_argument;
_T26->f1= err;_T2= (struct Cyc_Core_Invalid_argument_exn_struct*)_T26;}_T3= (void*)_T2;_rethrow(_T3);goto _TLB6;_TLB5: _TLB6:{
size_t i=(size_t)1U;_TLBA: if(i <= n)goto _TLB8;else{goto _TLB9;}
_TLB8: _T4= src;_T5= m - i;_T6= _check_fat_subscript(_T4,sizeof(char),_T5);_T7= (const char*)_T6;_T8= *_T7;_T9= (int)_T8;_TA= curr_suffix;_TB= n - i;_TC= _check_fat_subscript(_TA,sizeof(char),_TB);_TD= (const char*)_TC;_TE= *_TD;_TF= (int)_TE;if(_T9==_TF)goto _TLBB;{struct Cyc_Core_Invalid_argument_exn_struct*_T26=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T26->tag= Cyc_Core_Invalid_argument;
_T26->f1= err;_T10= (struct Cyc_Core_Invalid_argument_exn_struct*)_T26;}_T11= (void*)_T10;_rethrow(_T11);goto _TLBC;_TLBB: _TLBC:
# 478
 i= i + 1;goto _TLBA;_TLB9:;}_T12= r;_T13= m - n;_T14= new_suffix;_T15= 
# 481
_get_fat_size(_T14,sizeof(char));_T16= _T13 + _T15;_T17= (size_t)1;_T18= _T16 + _T17;{struct _fat_ptr ans=Cyc_Core_rnew_string(_T12,_T18);_T19= ans;_T1A= 
_fat_ptr_decrease_size(_T19,sizeof(char),1U);_T1B= src;_T1C= m - n;Cyc_strncpy(_T1A,_T1B,_T1C);_T1D= ans;_T1E= m - n;_T1F= (ptrdiff_t)_T1E;_T20= 
_fat_ptr_plus(_T1D,sizeof(char),_T1F);_T21= _fat_ptr_decrease_size(_T20,sizeof(char),1U);_T22= new_suffix;_T23= new_suffix;_T24= _get_fat_size(_T23,sizeof(char));Cyc_strncpy(_T21,_T22,_T24);_T25= ans;
return _T25;}}}}
# 487
struct _fat_ptr Cyc_replace_suffix(struct _fat_ptr src,struct _fat_ptr curr_suffix,struct _fat_ptr new_suffix){struct _fat_ptr _T0;_T0= 
Cyc_rreplace_suffix(Cyc_Core_heap_region,src,curr_suffix,new_suffix);return _T0;}
# 494
struct _fat_ptr Cyc_strpbrk(struct _fat_ptr s,struct _fat_ptr accept){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;unsigned char*_T3;const char*_T4;const char*_T5;size_t _T6;char _T7;int _T8;char _T9;int _TA;struct _fat_ptr _TB;unsigned char*_TC;const char*_TD;const char*_TE;size_t _TF;char _T10;int _T11;struct _fat_ptr _T12;size_t _T13;ptrdiff_t _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;_T0= s;{
size_t len=_get_fat_size(_T0,sizeof(char));_T1= accept;{
size_t asize=_get_fat_size(_T1,sizeof(char));
char c;
size_t i;
i= (size_t)0U;_TLC0: if(i < len)goto _TLC1;else{goto _TLBF;}_TLC1: _T2= s;_T3= _T2.curr;_T4= (const char*)_T3;_T5= _check_null(_T4);_T6= i;c= _T5[_T6];_T7= c;_T8= (int)_T7;if(_T8!=0)goto _TLBE;else{goto _TLBF;}
_TLBE:{size_t j=(size_t)0U;_TLC5: if(j < asize)goto _TLC3;else{goto _TLC4;}
_TLC3: _T9= c;_TA= (int)_T9;_TB= accept;_TC= _TB.curr;_TD= (const char*)_TC;_TE= _check_null(_TD);_TF= j;_T10= _TE[_TF];_T11= (int)_T10;if(_TA!=_T11)goto _TLC6;_T12= s;_T13= i;_T14= (ptrdiff_t)_T13;_T15= 
_fat_ptr_plus(_T12,sizeof(char),_T14);return _T15;_TLC6:
# 500
 j= j + 1;goto _TLC5;_TLC4:;}
# 499
i= i + 1;goto _TLC0;_TLBF: _T16= 
# 504
_tag_fat(0,0,0);return _T16;}}}
# 507
struct _fat_ptr Cyc_mstrpbrk(struct _fat_ptr s,struct _fat_ptr accept){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;unsigned char*_T3;char*_T4;char*_T5;size_t _T6;char _T7;int _T8;char _T9;int _TA;struct _fat_ptr _TB;unsigned char*_TC;const char*_TD;const char*_TE;size_t _TF;char _T10;int _T11;struct _fat_ptr _T12;size_t _T13;ptrdiff_t _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;_T0= s;{
size_t len=_get_fat_size(_T0,sizeof(char));_T1= accept;{
size_t asize=_get_fat_size(_T1,sizeof(char));
char c;
size_t i;
i= (size_t)0U;_TLCB: if(i < len)goto _TLCC;else{goto _TLCA;}_TLCC: _T2= s;_T3= _T2.curr;_T4= (char*)_T3;_T5= _check_null(_T4);_T6= i;c= _T5[_T6];_T7= c;_T8= (int)_T7;if(_T8!=0)goto _TLC9;else{goto _TLCA;}
_TLC9:{size_t j=(size_t)0U;_TLD0: if(j < asize)goto _TLCE;else{goto _TLCF;}
_TLCE: _T9= c;_TA= (int)_T9;_TB= accept;_TC= _TB.curr;_TD= (const char*)_TC;_TE= _check_null(_TD);_TF= j;_T10= _TE[_TF];_T11= (int)_T10;if(_TA!=_T11)goto _TLD1;_T12= s;_T13= i;_T14= (ptrdiff_t)_T13;_T15= 
_fat_ptr_plus(_T12,sizeof(char),_T14);return _T15;_TLD1:
# 513
 j= j + 1;goto _TLD0;_TLCF:;}
# 512
i= i + 1;goto _TLCB;_TLCA: _T16= 
# 517
_tag_fat(0,0,0);return _T16;}}}
# 522
struct _fat_ptr Cyc_mstrchr(struct _fat_ptr s,char c){struct _fat_ptr _T0;struct _fat_ptr _T1;unsigned char*_T2;char*_T3;char*_T4;size_t _T5;char _T6;int _T7;char _T8;int _T9;char _TA;int _TB;struct _fat_ptr _TC;size_t _TD;ptrdiff_t _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;_T0= s;{
size_t len=_get_fat_size(_T0,sizeof(char));
char c2;
size_t i;
# 527
i= (size_t)0U;_TLD6: if(i < len)goto _TLD7;else{goto _TLD5;}_TLD7: _T1= s;_T2= _T1.curr;_T3= (char*)_T2;_T4= _check_null(_T3);_T5= i;c2= _T4[_T5];_T6= c2;_T7= (int)_T6;if(_T7!=0)goto _TLD4;else{goto _TLD5;}
_TLD4: _T8= c2;_T9= (int)_T8;_TA= c;_TB= (int)_TA;if(_T9!=_TB)goto _TLD8;_TC= s;_TD= i;_TE= (ptrdiff_t)_TD;_TF= 
_fat_ptr_plus(_TC,sizeof(char),_TE);return _TF;_TLD8:
# 527
 i= i + 1;goto _TLD6;_TLD5: _T10= 
# 531
_tag_fat(0,0,0);return _T10;}}
# 534
struct _fat_ptr Cyc_strchr(struct _fat_ptr s,char c){struct _fat_ptr _T0;struct _fat_ptr _T1;unsigned char*_T2;const char*_T3;const char*_T4;size_t _T5;char _T6;int _T7;char _T8;int _T9;char _TA;int _TB;struct _fat_ptr _TC;size_t _TD;ptrdiff_t _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;_T0= s;{
size_t len=_get_fat_size(_T0,sizeof(char));
char c2;
size_t i;
# 539
i= (size_t)0U;_TLDD: if(i < len)goto _TLDE;else{goto _TLDC;}_TLDE: _T1= s;_T2= _T1.curr;_T3= (const char*)_T2;_T4= _check_null(_T3);_T5= i;c2= _T4[_T5];_T6= c2;_T7= (int)_T6;if(_T7!=0)goto _TLDB;else{goto _TLDC;}
_TLDB: _T8= c2;_T9= (int)_T8;_TA= c;_TB= (int)_TA;if(_T9!=_TB)goto _TLDF;_TC= s;_TD= i;_TE= (ptrdiff_t)_TD;_TF= 
_fat_ptr_plus(_TC,sizeof(char),_TE);return _TF;_TLDF:
# 539
 i= i + 1;goto _TLDD;_TLDC: _T10= 
# 543
_tag_fat(0,0,0);return _T10;}}
# 548
struct _fat_ptr Cyc_strrchr(struct _fat_ptr s0,char c){struct _fat_ptr _T0;size_t _T1;ptrdiff_t _T2;size_t _T3;size_t _T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;char _T9;int _TA;char _TB;int _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;
size_t len=Cyc_strlen(s0);_T0= s0;_T1= len;_T2= (ptrdiff_t)_T1;{
struct _fat_ptr s=_fat_ptr_plus(_T0,sizeof(char),_T2);{
# 552
size_t i=len;_TLE4: _T3= i;_T4= (size_t)0;if(_T3 > _T4)goto _TLE2;else{goto _TLE3;}
_TLE2: _T5= & s;_fat_ptr_inplace_plus(_T5,sizeof(char),-1);_T6= s;_T7= _check_fat_subscript(_T6,sizeof(char),0U);_T8= (const char*)_T7;_T9= *_T8;_TA= (int)_T9;_TB= c;_TC= (int)_TB;
if(_TA!=_TC)goto _TLE5;_TD= s;_TE= _TD;
return _TE;_TLE5:
# 552
 i= i + -1;goto _TLE4;_TLE3:;}_TF= 
# 557
_tag_fat(0,0,0);return _TF;}}
# 560
struct _fat_ptr Cyc_mstrrchr(struct _fat_ptr s0,char c){struct _fat_ptr _T0;size_t _T1;ptrdiff_t _T2;size_t _T3;size_t _T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;unsigned char*_T7;char*_T8;char _T9;int _TA;char _TB;int _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;
size_t len=Cyc_strlen(s0);_T0= s0;_T1= len;_T2= (ptrdiff_t)_T1;{
struct _fat_ptr s=_fat_ptr_plus(_T0,sizeof(char),_T2);{
# 564
size_t i=len;_TLEA: _T3= i;_T4= (size_t)0;if(_T3 > _T4)goto _TLE8;else{goto _TLE9;}
_TLE8: _T5= & s;_fat_ptr_inplace_plus(_T5,sizeof(char),-1);_T6= s;_T7= _check_fat_subscript(_T6,sizeof(char),0U);_T8= (char*)_T7;_T9= *_T8;_TA= (int)_T9;_TB= c;_TC= (int)_TB;
if(_TA!=_TC)goto _TLEB;_TD= s;_TE= _TD;
return _TE;_TLEB:
# 564
 i= i + -1;goto _TLEA;_TLE9:;}_TF= 
# 569
_tag_fat(0,0,0);return _TF;}}
# 574
struct _fat_ptr Cyc_strstr(struct _fat_ptr haystack,struct _fat_ptr needle){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct _fat_ptr _T3;unsigned char*_T4;uintptr_t _T5;struct Cyc_Core_Invalid_argument_exn_struct*_T6;void*_T7;struct _fat_ptr _T8;unsigned char*_T9;const char*_TA;char _TB;int _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;unsigned char*_T10;const char*_T11;char _T12;struct _fat_ptr _T13;unsigned char*_T14;char*_T15;int _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;ptrdiff_t _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;unsigned char*_T1C;const char*_T1D;char _T1E;struct _fat_ptr _T1F;_T0= haystack;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(_T2)goto _TLF0;else{goto _TLEF;}_TLF0: _T3= needle;_T4= _T3.curr;_T5= (uintptr_t)_T4;if(_T5)goto _TLED;else{goto _TLEF;}
_TLEF:{struct Cyc_Core_Invalid_argument_exn_struct*_T20=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T20->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("strstr",sizeof(char),7U))_T21=_tag_fat("strstr",sizeof(char),7U);_T20->f1= _T21;});_T6= (struct Cyc_Core_Invalid_argument_exn_struct*)_T20;}_T7= (void*)_T6;_rethrow(_T7);goto _TLEE;_TLED: _TLEE: _T8= needle;_T9= _check_fat_subscript(_T8,sizeof(char),0U);_TA= (const char*)_T9;_TB= *_TA;_TC= (int)_TB;
if(_TC!=0)goto _TLF1;_TD= haystack;
return _TD;_TLF1: {
# 580
size_t len=Cyc_strlen(needle);{
struct _fat_ptr start=haystack;_TLF6: _TE= start;_TF= needle;_T10= _TF.curr;_T11= (const char*)_T10;_T12= *_T11;start= Cyc_strchr(_TE,_T12);_T13= start;_T14= _T13.curr;_T15= (char*)_T14;if(_T15!=0)goto _TLF4;else{goto _TLF5;}
# 583
_TLF4: _T16= Cyc_strncmp(start,needle,len);if(_T16!=0)goto _TLF7;_T17= start;
return _T17;_TLF7: _T18= start;_T19= (ptrdiff_t)1;_T1A= 
# 582
_fat_ptr_plus(_T18,sizeof(char),_T19);_T1B= needle;_T1C= _T1B.curr;_T1D= (const char*)_T1C;_T1E= *_T1D;start= Cyc_strchr(_T1A,_T1E);goto _TLF6;_TLF5:;}_T1F= 
# 586
_tag_fat(0,0,0);return _T1F;}}
# 589
struct _fat_ptr Cyc_mstrstr(struct _fat_ptr haystack,struct _fat_ptr needle){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct _fat_ptr _T3;unsigned char*_T4;uintptr_t _T5;struct Cyc_Core_Invalid_argument_exn_struct*_T6;void*_T7;struct _fat_ptr _T8;unsigned char*_T9;const char*_TA;char _TB;int _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;unsigned char*_T10;const char*_T11;char _T12;struct _fat_ptr _T13;unsigned char*_T14;char*_T15;int _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;ptrdiff_t _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;unsigned char*_T1C;const char*_T1D;char _T1E;struct _fat_ptr _T1F;_T0= haystack;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(_T2)goto _TLFC;else{goto _TLFB;}_TLFC: _T3= needle;_T4= _T3.curr;_T5= (uintptr_t)_T4;if(_T5)goto _TLF9;else{goto _TLFB;}
_TLFB:{struct Cyc_Core_Invalid_argument_exn_struct*_T20=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T20->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("mstrstr",sizeof(char),8U))_T21=_tag_fat("mstrstr",sizeof(char),8U);_T20->f1= _T21;});_T6= (struct Cyc_Core_Invalid_argument_exn_struct*)_T20;}_T7= (void*)_T6;_rethrow(_T7);goto _TLFA;_TLF9: _TLFA: _T8= needle;_T9= _check_fat_subscript(_T8,sizeof(char),0U);_TA= (const char*)_T9;_TB= *_TA;_TC= (int)_TB;
if(_TC!=0)goto _TLFD;_TD= haystack;
return _TD;_TLFD: {
# 595
size_t len=Cyc_strlen(needle);{
struct _fat_ptr start=haystack;_TL102: _TE= start;_TF= needle;_T10= _TF.curr;_T11= (const char*)_T10;_T12= *_T11;start= Cyc_mstrchr(_TE,_T12);_T13= start;_T14= _T13.curr;_T15= (char*)_T14;if(_T15!=0)goto _TL100;else{goto _TL101;}
# 598
_TL100: _T16= Cyc_strncmp(start,needle,len);if(_T16!=0)goto _TL103;_T17= start;
return _T17;_TL103: _T18= start;_T19= (ptrdiff_t)1;_T1A= 
# 597
_fat_ptr_plus(_T18,sizeof(char),_T19);_T1B= needle;_T1C= _T1B.curr;_T1D= (const char*)_T1C;_T1E= *_T1D;start= Cyc_mstrchr(_T1A,_T1E);goto _TL102;_TL101:;}_T1F= 
# 601
_tag_fat(0,0,0);return _T1F;}}
# 607
size_t Cyc_strspn(struct _fat_ptr s,struct _fat_ptr accept){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;unsigned char*_T3;const char*_T4;const char*_T5;size_t _T6;char _T7;int _T8;struct _fat_ptr _T9;unsigned char*_TA;const char*_TB;const char*_TC;size_t _TD;char _TE;int _TF;size_t _T10;size_t _T11;_T0= s;{
struct _fat_ptr b=_T0;
size_t len=Cyc_strlen(b);_T1= accept;{
size_t asize=_get_fat_size(_T1,sizeof(char));{
# 612
size_t i=(size_t)0U;_TL108: if(i < len)goto _TL106;else{goto _TL107;}
_TL106:{size_t j;
j= (size_t)0U;_TL10C: if(j < asize)goto _TL10A;else{goto _TL10B;}
_TL10A: _T2= b;_T3= _T2.curr;_T4= (const char*)_T3;_T5= _check_null(_T4);_T6= i;_T7= _T5[_T6];_T8= (int)_T7;_T9= accept;_TA= _T9.curr;_TB= (const char*)_TA;_TC= _check_null(_TB);_TD= j;_TE= _TC[_TD];_TF= (int)_TE;if(_T8!=_TF)goto _TL10D;goto _TL10B;_TL10D:
# 614
 j= j + 1;goto _TL10C;_TL10B:
# 617
 if(j!=asize)goto _TL10F;_T10= i;
return _T10;_TL10F:;}
# 612
i= i + 1;goto _TL108;_TL107:;}_T11= len;
# 621
return _T11;}}}
# 627
size_t Cyc_strcspn(struct _fat_ptr s,struct _fat_ptr accept){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;unsigned char*_T3;const char*_T4;const char*_T5;size_t _T6;char _T7;int _T8;struct _fat_ptr _T9;unsigned char*_TA;const char*_TB;const char*_TC;size_t _TD;char _TE;int _TF;size_t _T10;size_t _T11;_T0= s;{
struct _fat_ptr b=_T0;
size_t len=Cyc_strlen(b);_T1= accept;{
size_t asize=_get_fat_size(_T1,sizeof(char));{
# 633
size_t i=(size_t)0U;_TL114: if(i < len)goto _TL112;else{goto _TL113;}
_TL112:{size_t j;
j= (size_t)0U;_TL118: if(j < asize)goto _TL116;else{goto _TL117;}
_TL116: _T2= b;_T3= _T2.curr;_T4= (const char*)_T3;_T5= _check_null(_T4);_T6= i;_T7= _T5[_T6];_T8= (int)_T7;_T9= accept;_TA= _T9.curr;_TB= (const char*)_TA;_TC= _check_null(_TB);_TD= j;_TE= _TC[_TD];_TF= (int)_TE;if(_T8!=_TF)goto _TL119;_T10= i;
return _T10;_TL119:
# 635
 j= j + 1;goto _TL118;_TL117:;}
# 633
i= i + 1;goto _TL114;_TL113:;}_T11= len;
# 639
return _T11;}}}
# 646
struct _fat_ptr Cyc_strtok(struct _fat_ptr s,struct _fat_ptr delim){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;unsigned char*_T4;char*_T5;struct _fat_ptr _T6;size_t _T7;struct _fat_ptr _T8;size_t _T9;struct _fat_ptr _TA;size_t _TB;ptrdiff_t _TC;struct _fat_ptr _TD;unsigned char*_TE;char*_TF;char _T10;int _T11;struct _fat_ptr _T12;struct _fat_ptr*_T13;size_t _T14;ptrdiff_t _T15;struct _fat_ptr _T16;unsigned char*_T17;char*_T18;unsigned char*_T19;char*_T1A;size_t _T1B;unsigned char*_T1C;char*_T1D;struct _fat_ptr _T1E;ptrdiff_t _T1F;struct _fat_ptr _T20;
static struct _fat_ptr olds={(void*)0,(void*)0,(void*)(0 + 0)};
struct _fat_ptr token;_T0= s;_T1= _T0.curr;_T2= (char*)_T1;
# 650
if(_T2!=0)goto _TL11B;_T3= olds;_T4= _T3.curr;_T5= (char*)_T4;
if(_T5!=0)goto _TL11D;_T6= 
_tag_fat(0,0,0);return _T6;_TL11D:
 s= olds;goto _TL11C;_TL11B: _TL11C: {
# 657
size_t inc=Cyc_strspn(s,delim);_T7= inc;_T8= s;_T9= 
_get_fat_size(_T8,sizeof(char));if(_T7 >= _T9)goto _TL121;else{goto _TL122;}_TL122: _TA= s;_TB= inc;_TC= (ptrdiff_t)_TB;_TD= _fat_ptr_plus(_TA,sizeof(char),_TC);_TE= _TD.curr;_TF= (char*)_TE;_T10= *_TF;_T11= (int)_T10;if(_T11==0)goto _TL121;else{goto _TL11F;}
_TL121: olds= _tag_fat(0,0,0);_T12= 
_tag_fat(0,0,0);return _T12;
# 662
_TL11F: _T13= & s;_T14= inc;_T15= (ptrdiff_t)_T14;_fat_ptr_inplace_plus(_T13,sizeof(char),_T15);
# 665
token= s;
s= Cyc_mstrpbrk(token,delim);_T16= s;_T17= _T16.curr;_T18= (char*)_T17;
if(_T18!=0)goto _TL123;
# 669
olds= _tag_fat(0,0,0);goto _TL124;
# 672
_TL123:{struct _fat_ptr _T21=s;_T19= _check_fat_subscript(_T21,sizeof(char),0U);_T1A= (char*)_T19;{char _T22=*_T1A;char _T23='\000';_T1B= _get_fat_size(_T21,sizeof(char));if(_T1B!=1U)goto _TL125;if(_T22!=0)goto _TL125;if(_T23==0)goto _TL125;_throw_arraybounds();goto _TL126;_TL125: _TL126: _T1C= _T21.curr;_T1D= (char*)_T1C;*_T1D= _T23;}}_T1E= s;_T1F= (ptrdiff_t)1;
olds= _fat_ptr_plus(_T1E,sizeof(char),_T1F);_TL124: _T20= token;
# 675
return _T20;}}
# 679
struct Cyc_List_List*Cyc_rexplode(struct _RegionHandle*r,struct _fat_ptr s){size_t _T0;size_t _T1;struct Cyc_List_List*_T2;struct _RegionHandle*_T3;struct _fat_ptr _T4;unsigned char*_T5;const char*_T6;const char*_T7;size_t _T8;size_t _T9;size_t _TA;char _TB;intptr_t _TC;intptr_t _TD;struct Cyc_List_List*_TE;
struct Cyc_List_List*result=0;{
size_t i=Cyc_strlen(s);_TL12A: _T0= i;_T1= (size_t)0;if(_T0 > _T1)goto _TL128;else{goto _TL129;}
_TL128: _T3= r;{struct Cyc_List_List*_TF=_region_malloc(_T3,0U,sizeof(struct Cyc_List_List));_T4= s;_T5= _T4.curr;_T6= (const char*)_T5;_T7= _check_null(_T6);_T8= i;_T9= (size_t)1;_TA= _T8 - _T9;_TB= _T7[_TA];_TC= (intptr_t)_TB;_TD= (intptr_t)_TC;_TF->hd= (void*)_TD;_TF->tl= result;_T2= (struct Cyc_List_List*)_TF;}result= _T2;
# 681
i= i + -1;goto _TL12A;_TL129:;}_TE= result;
# 683
return _TE;}
# 686
struct Cyc_List_List*Cyc_explode(struct _fat_ptr s){struct Cyc_List_List*_T0;_T0= Cyc_rexplode(Cyc_Core_heap_region,s);return _T0;}
# 688
struct _fat_ptr Cyc_implode(struct Cyc_List_List*chars){int _T0;int _T1;size_t _T2;struct _fat_ptr _T3;size_t _T4;size_t _T5;unsigned char*_T6;char*_T7;struct Cyc_List_List*_T8;void*_T9;intptr_t _TA;intptr_t _TB;size_t _TC;unsigned char*_TD;char*_TE;struct Cyc_List_List*_TF;struct _fat_ptr _T10;_T0= 
Cyc_List_length(chars);_T1= _T0 + 1;_T2= (size_t)_T1;{struct _fat_ptr s=Cyc_Core_new_string(_T2);
size_t i=(size_t)0U;
_TL12B: if(chars!=0)goto _TL12C;else{goto _TL12D;}
_TL12C: _T3= s;_T4= i;i= _T4 + 1;_T5= _T4;{struct _fat_ptr _T11=_fat_ptr_plus(_T3,sizeof(char),_T5);_T6= _check_fat_subscript(_T11,sizeof(char),0U);_T7= (char*)_T6;{char _T12=*_T7;_T8= chars;_T9= _T8->hd;_TA= (intptr_t)_T9;_TB= (intptr_t)_TA;{char _T13=(char)_TB;_TC= _get_fat_size(_T11,sizeof(char));if(_TC!=1U)goto _TL12E;if(_T12!=0)goto _TL12E;if(_T13==0)goto _TL12E;_throw_arraybounds();goto _TL12F;_TL12E: _TL12F: _TD= _T11.curr;_TE= (char*)_TD;*_TE= _T13;}}}_TF= chars;
chars= _TF->tl;goto _TL12B;_TL12D: _T10= s;
# 695
return _T10;}}
# 699
inline static int Cyc_casecmp(struct _fat_ptr s1,size_t len1,struct _fat_ptr s2,size_t len2){int _T0;size_t _T1;size_t _T2;int _T3;int _T4;struct _fat_ptr _T5;unsigned char*_T6;const char*_T7;const char*_T8;int _T9;size_t _TA;char _TB;int _TC;int _TD;struct _fat_ptr _TE;unsigned char*_TF;const char*_T10;const char*_T11;int _T12;size_t _T13;char _T14;int _T15;int _T16;int _T17;size_t _T18;int _T19;size_t _T1A;int _T1B;int _T1C;
# 701
size_t min_length=Cyc_umin(len1,len2);
# 705
int i=- 1;
_TL130: i= i + 1;_T0= i;_T1= (size_t)_T0;_T2= min_length;_T3= _T1 < _T2;_T4= _T3;if(_T4)goto _TL131;else{goto _TL132;}
_TL131: _T5= s1;_T6= _T5.curr;_T7= (const char*)_T6;_T8= _check_null(_T7);_T9= i;_TA= (size_t)_T9;_TB= _T8[_TA];_TC= (int)_TB;_TD= toupper(_TC);_TE= s2;_TF= _TE.curr;_T10= (const char*)_TF;_T11= _check_null(_T10);_T12= i;_T13= (size_t)_T12;_T14= _T11[_T13];_T15= (int)_T14;_T16= toupper(_T15);{int diff=_TD - _T16;
if(diff==0)goto _TL133;_T17= diff;
return _T17;_TL133:;}goto _TL130;_TL132: _T18= len1;_T19= (int)_T18;_T1A= len2;_T1B= (int)_T1A;_T1C= _T19 - _T1B;
# 711
return _T1C;}
# 714
int Cyc_strcasecmp(struct _fat_ptr s1,struct _fat_ptr s2){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;unsigned char*_T4;char*_T5;int _T6;_T0= s1;_T1= _T0.curr;_T2= (char*)_T1;_T3= s2;_T4= _T3.curr;_T5= (char*)_T4;
if(_T2!=_T5)goto _TL135;
return 0;_TL135: {
size_t len1=Cyc_strlen(s1);
size_t len2=Cyc_strlen(s2);_T6= 
Cyc_casecmp(s1,len1,s2,len2);return _T6;}}
# 722
inline static int Cyc_caseless_ncmp(struct _fat_ptr s1,size_t len1,struct _fat_ptr s2,size_t len2,size_t n){size_t _T0;size_t _T1;struct _fat_ptr _T2;unsigned char*_T3;const char*_T4;const char*_T5;size_t _T6;char _T7;int _T8;int _T9;struct _fat_ptr _TA;unsigned char*_TB;const char*_TC;const char*_TD;size_t _TE;char _TF;int _T10;int _T11;int _T12;int _T13;size_t _T14;int _T15;size_t _T16;int _T17;int _T18;_T0= n;_T1= (size_t)0;
# 724
if(_T0 > _T1)goto _TL137;
return 0;_TL137: {
# 727
size_t min_len=Cyc_umin(len1,len2);
size_t bound=Cyc_umin(min_len,n);{
# 732
size_t i=(size_t)0U;_TL13C: if(i < bound)goto _TL13A;else{goto _TL13B;}
_TL13A:{int retc;_T2= s1;_T3= _T2.curr;_T4= (const char*)_T3;_T5= 
_check_null(_T4);_T6= i;_T7= _T5[_T6];_T8= (int)_T7;_T9= toupper(_T8);_TA= s2;_TB= _TA.curr;_TC= (const char*)_TB;_TD= _check_null(_TC);_TE= i;_TF= _TD[_TE];_T10= (int)_TF;_T11= toupper(_T10);retc= _T9 - _T11;_T12= retc;if(_T12==0)goto _TL13D;_T13= retc;
return _T13;_TL13D:;}
# 732
i= i + 1;goto _TL13C;_TL13B:;}
# 737
if(len1 < n)goto _TL141;else{goto _TL142;}_TL142: if(len2 < n)goto _TL141;else{goto _TL13F;}
_TL141: _T14= len1;_T15= (int)_T14;_T16= len2;_T17= (int)_T16;_T18= _T15 - _T17;return _T18;_TL13F:
 return 0;}}
# 743
int Cyc_strncasecmp(struct _fat_ptr s1,struct _fat_ptr s2,size_t n){int _T0;
size_t len1=Cyc_strlen(s1);
size_t len2=Cyc_strlen(s2);_T0= 
Cyc_caseless_ncmp(s1,len1,s2,len2,n);return _T0;}
# 753
extern void*memcpy(void*,const void*,size_t);
extern void*memmove(void*,const void*,size_t);
extern int memcmp(const void*,const void*,size_t);
extern char*memchr(const char*,int,size_t);
extern void*memset(void*,int,size_t);
extern char*GC_realloc_hint(char*,size_t,size_t);
# 763
struct _fat_ptr Cyc_realloc(struct _fat_ptr s,size_t n){struct _fat_ptr _T0;struct _fat_ptr _T1;unsigned char*_T2;char*_T3;size_t _T4;size_t _T5;struct _fat_ptr _T6;char*_T7;void*_T8;size_t _T9;struct _fat_ptr _TA;_T0= s;{
size_t _TB=_get_fat_size(_T0,sizeof(char));size_t _TC;_TC= _TB;{size_t oldsz=_TC;size_t _TD;_TD= n;{size_t l=_TD;_T1= s;_T2= _untag_fat_ptr_check_bound(_T1,sizeof(char),1U);_T3= (char*)_T2;_T4= oldsz;_T5= l;{
# 766
char*res=GC_realloc_hint(_T3,_T4,_T5);
if(res!=0)goto _TL143;_T6= 
_tag_fat(0,0,0);return _T6;_TL143: _T7= res;_T8= (void*)_T7;_T9= l;_TA= 
Cyc_Core_mkfat(_T8,sizeof(char),_T9);return _TA;}}}}}
# 772
struct _fat_ptr Cyc__memcpy(struct _fat_ptr d,struct _fat_ptr s,size_t n,size_t sz){struct _fat_ptr _T0;unsigned char*_T1;void*_T2;struct _fat_ptr _T3;size_t _T4;size_t _T5;struct _fat_ptr _T6;unsigned char*_T7;void*_T8;struct _fat_ptr _T9;size_t _TA;size_t _TB;struct Cyc_Core_Invalid_argument_exn_struct*_TC;void*_TD;struct _fat_ptr _TE;unsigned char*_TF;void*_T10;struct _fat_ptr _T11;unsigned char*_T12;const void*_T13;size_t _T14;struct _fat_ptr _T15;_T0= d;_T1= _T0.curr;_T2= (void*)_T1;
if(_T2==0)goto _TL147;else{goto _TL14A;}_TL14A: _T3= d;_T4= _get_fat_size(_T3,sizeof(void));_T5= n;if(_T4 < _T5)goto _TL147;else{goto _TL149;}_TL149: _T6= s;_T7= _T6.curr;_T8= (void*)_T7;if(_T8==0)goto _TL147;else{goto _TL148;}_TL148: _T9= s;_TA= _get_fat_size(_T9,sizeof(void));_TB= n;if(_TA < _TB)goto _TL147;else{goto _TL145;}
_TL147:{struct Cyc_Core_Invalid_argument_exn_struct*_T16=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T16->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("memcpy",sizeof(char),7U))_T17=_tag_fat("memcpy",sizeof(char),7U);_T16->f1= _T17;});_TC= (struct Cyc_Core_Invalid_argument_exn_struct*)_T16;}_TD= (void*)_TC;_rethrow(_TD);goto _TL146;_TL145: _TL146: _TE= d;_TF= _untag_fat_ptr_check_bound(_TE,sizeof(void),1U);_T10= (void*)_TF;_T11= s;_T12= _untag_fat_ptr_check_bound(_T11,sizeof(void),1U);_T13= (const void*)_T12;_T14= n * sz;
memcpy(_T10,_T13,_T14);_T15= d;
return _T15;}
# 779
struct _fat_ptr Cyc__memmove(struct _fat_ptr d,struct _fat_ptr s,size_t n,size_t sz){struct _fat_ptr _T0;unsigned char*_T1;void*_T2;struct _fat_ptr _T3;size_t _T4;size_t _T5;struct _fat_ptr _T6;unsigned char*_T7;void*_T8;struct _fat_ptr _T9;size_t _TA;size_t _TB;struct Cyc_Core_Invalid_argument_exn_struct*_TC;void*_TD;struct _fat_ptr _TE;unsigned char*_TF;void*_T10;struct _fat_ptr _T11;unsigned char*_T12;const void*_T13;size_t _T14;struct _fat_ptr _T15;_T0= d;_T1= _T0.curr;_T2= (void*)_T1;
if(_T2==0)goto _TL14D;else{goto _TL150;}_TL150: _T3= d;_T4= _get_fat_size(_T3,sizeof(void));_T5= n;if(_T4 < _T5)goto _TL14D;else{goto _TL14F;}_TL14F: _T6= s;_T7= _T6.curr;_T8= (void*)_T7;if(_T8==0)goto _TL14D;else{goto _TL14E;}_TL14E: _T9= s;_TA= _get_fat_size(_T9,sizeof(void));_TB= n;if(_TA < _TB)goto _TL14D;else{goto _TL14B;}
_TL14D:{struct Cyc_Core_Invalid_argument_exn_struct*_T16=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T16->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("memove",sizeof(char),7U))_T17=_tag_fat("memove",sizeof(char),7U);_T16->f1= _T17;});_TC= (struct Cyc_Core_Invalid_argument_exn_struct*)_T16;}_TD= (void*)_TC;_rethrow(_TD);goto _TL14C;_TL14B: _TL14C: _TE= d;_TF= _untag_fat_ptr_check_bound(_TE,sizeof(void),1U);_T10= (void*)_TF;_T11= s;_T12= _untag_fat_ptr_check_bound(_T11,sizeof(void),1U);_T13= (const void*)_T12;_T14= n * sz;
memmove(_T10,_T13,_T14);_T15= d;
return _T15;}
# 786
int Cyc_memcmp(struct _fat_ptr s1,struct _fat_ptr s2,size_t n){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;unsigned char*_T4;char*_T5;struct _fat_ptr _T6;size_t _T7;size_t _T8;struct _fat_ptr _T9;size_t _TA;size_t _TB;struct Cyc_Core_Invalid_argument_exn_struct*_TC;void*_TD;struct _fat_ptr _TE;unsigned char*_TF;const void*_T10;struct _fat_ptr _T11;unsigned char*_T12;const void*_T13;size_t _T14;int _T15;_T0= s1;_T1= _T0.curr;_T2= (char*)_T1;
if(_T2==0)goto _TL153;else{goto _TL156;}_TL156: _T3= s2;_T4= _T3.curr;_T5= (char*)_T4;if(_T5==0)goto _TL153;else{goto _TL155;}_TL155: _T6= s1;_T7= _get_fat_size(_T6,sizeof(char));_T8= n;if(_T7 < _T8)goto _TL153;else{goto _TL154;}_TL154: _T9= s2;_TA= _get_fat_size(_T9,sizeof(char));_TB= n;if(_TA < _TB)goto _TL153;else{goto _TL151;}
_TL153:{struct Cyc_Core_Invalid_argument_exn_struct*_T16=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T16->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("memcmp",sizeof(char),7U))_T17=_tag_fat("memcmp",sizeof(char),7U);_T16->f1= _T17;});_TC= (struct Cyc_Core_Invalid_argument_exn_struct*)_T16;}_TD= (void*)_TC;_rethrow(_TD);goto _TL152;_TL151: _TL152: _TE= s1;_TF= _untag_fat_ptr_check_bound(_TE,sizeof(char),1U);_T10= (const void*)_TF;_T11= s2;_T12= _untag_fat_ptr_check_bound(_T11,sizeof(char),1U);_T13= (const void*)_T12;_T14= n;_T15= 
memcmp(_T10,_T13,_T14);return _T15;}
# 792
struct _fat_ptr Cyc_memchr(struct _fat_ptr s,char c,size_t n){struct _fat_ptr _T0;struct _fat_ptr _T1;unsigned char*_T2;char*_T3;struct Cyc_Core_Invalid_argument_exn_struct*_T4;void*_T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;char _T9;int _TA;size_t _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;char*_T10;const char*_T11;struct _fat_ptr _T12;unsigned _T13;ptrdiff_t _T14;struct _fat_ptr _T15;_T0= s;{
size_t sz=_get_fat_size(_T0,sizeof(char));_T1= s;_T2= _T1.curr;_T3= (char*)_T2;
if(_T3==0)goto _TL159;else{goto _TL15A;}_TL15A: if(n > sz)goto _TL159;else{goto _TL157;}
_TL159:{struct Cyc_Core_Invalid_argument_exn_struct*_T16=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T16->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("memchr",sizeof(char),7U))_T17=_tag_fat("memchr",sizeof(char),7U);_T16->f1= _T17;});_T4= (struct Cyc_Core_Invalid_argument_exn_struct*)_T16;}_T5= (void*)_T4;_rethrow(_T5);goto _TL158;_TL157: _TL158: _T6= s;_T7= _untag_fat_ptr_check_bound(_T6,sizeof(char),1U);_T8= (const char*)_T7;_T9= c;_TA= (int)_T9;_TB= n;{
char*p=memchr(_T8,_TA,_TB);
if(p!=0)goto _TL15B;_TC= 
_tag_fat(0,0,0);return _TC;_TL15B: _TD= s;_TE= _untag_fat_ptr(_TD,sizeof(char),1U);_TF= (const char*)_TE;{
unsigned sval=(unsigned)_TF;_T10= p;_T11= (const char*)_T10;{
unsigned pval=(unsigned)_T11;
unsigned delta=pval - sval;_T12= s;_T13= delta;_T14= (ptrdiff_t)_T13;_T15= 
_fat_ptr_plus(_T12,sizeof(char),_T14);return _T15;}}}}}
# 805
struct _fat_ptr Cyc_mmemchr(struct _fat_ptr s,char c,size_t n){struct _fat_ptr _T0;struct _fat_ptr _T1;unsigned char*_T2;char*_T3;struct Cyc_Core_Invalid_argument_exn_struct*_T4;void*_T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;char _T9;int _TA;size_t _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;char*_T10;struct _fat_ptr _T11;unsigned _T12;ptrdiff_t _T13;struct _fat_ptr _T14;_T0= s;{
size_t sz=_get_fat_size(_T0,sizeof(char));_T1= s;_T2= _T1.curr;_T3= (char*)_T2;
if(_T3==0)goto _TL15F;else{goto _TL160;}_TL160: if(n > sz)goto _TL15F;else{goto _TL15D;}
_TL15F:{struct Cyc_Core_Invalid_argument_exn_struct*_T15=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T15->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("mmemchr",sizeof(char),8U))_T16=_tag_fat("mmemchr",sizeof(char),8U);_T15->f1= _T16;});_T4= (struct Cyc_Core_Invalid_argument_exn_struct*)_T15;}_T5= (void*)_T4;_rethrow(_T5);goto _TL15E;_TL15D: _TL15E: _T6= s;_T7= _untag_fat_ptr_check_bound(_T6,sizeof(char),1U);_T8= (const char*)_T7;_T9= c;_TA= (int)_T9;_TB= n;{
char*p=memchr(_T8,_TA,_TB);
if(p!=0)goto _TL161;_TC= 
_tag_fat(0,0,0);return _TC;_TL161: _TD= s;_TE= _untag_fat_ptr(_TD,sizeof(char),1U);_TF= (const char*)_TE;{
unsigned sval=(unsigned)_TF;_T10= p;{
unsigned pval=(unsigned)_T10;
unsigned delta=pval - sval;_T11= s;_T12= delta;_T13= (ptrdiff_t)_T12;_T14= 
_fat_ptr_plus(_T11,sizeof(char),_T13);return _T14;}}}}}
# 818
struct _fat_ptr Cyc_memset(struct _fat_ptr s,char c,size_t n){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;size_t _T3;struct _fat_ptr _T4;size_t _T5;struct Cyc_Core_Invalid_argument_exn_struct*_T6;void*_T7;struct _fat_ptr _T8;unsigned char*_T9;char*_TA;void*_TB;char _TC;int _TD;size_t _TE;struct _fat_ptr _TF;_T0= s;_T1= _T0.curr;_T2= (char*)_T1;
if(_T2==0)goto _TL165;else{goto _TL166;}_TL166: _T3= n;_T4= s;_T5= _get_fat_size(_T4,sizeof(char));if(_T3 > _T5)goto _TL165;else{goto _TL163;}
_TL165:{struct Cyc_Core_Invalid_argument_exn_struct*_T10=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T10->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("memset",sizeof(char),7U))_T11=_tag_fat("memset",sizeof(char),7U);_T10->f1= _T11;});_T6= (struct Cyc_Core_Invalid_argument_exn_struct*)_T10;}_T7= (void*)_T6;_rethrow(_T7);goto _TL164;_TL163: _TL164: _T8= s;_T9= _untag_fat_ptr_check_bound(_T8,sizeof(char),1U);_TA= (char*)_T9;_TB= (void*)_TA;_TC= c;_TD= (int)_TC;_TE= n;
memset(_TB,_TD,_TE);_TF= s;
return _TF;}
# 825
void Cyc_bzero(struct _fat_ptr s,size_t n){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;size_t _T4;size_t _T5;struct Cyc_Core_Invalid_argument_exn_struct*_T6;void*_T7;struct _fat_ptr _T8;unsigned char*_T9;char*_TA;void*_TB;size_t _TC;_T0= s;_T1= _T0.curr;_T2= (char*)_T1;
if(_T2==0)goto _TL169;else{goto _TL16A;}_TL16A: _T3= s;_T4= _get_fat_size(_T3,sizeof(char));_T5= n;if(_T4 < _T5)goto _TL169;else{goto _TL167;}
_TL169:{struct Cyc_Core_Invalid_argument_exn_struct*_TD=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_TD->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("bzero",sizeof(char),6U))_TE=_tag_fat("bzero",sizeof(char),6U);_TD->f1= _TE;});_T6= (struct Cyc_Core_Invalid_argument_exn_struct*)_TD;}_T7= (void*)_T6;_rethrow(_T7);goto _TL168;_TL167: _TL168: _T8= s;_T9= _untag_fat_ptr_check_bound(_T8,sizeof(char),1U);_TA= (char*)_T9;_TB= (void*)_TA;_TC= n;
memset(_TB,0,_TC);}
# 831
void Cyc__bcopy(struct _fat_ptr src,struct _fat_ptr dst,size_t n,size_t sz){struct _fat_ptr _T0;unsigned char*_T1;void*_T2;struct _fat_ptr _T3;size_t _T4;size_t _T5;struct _fat_ptr _T6;unsigned char*_T7;void*_T8;struct _fat_ptr _T9;size_t _TA;size_t _TB;struct Cyc_Core_Invalid_argument_exn_struct*_TC;void*_TD;struct _fat_ptr _TE;unsigned char*_TF;void*_T10;struct _fat_ptr _T11;unsigned char*_T12;const void*_T13;size_t _T14;_T0= src;_T1= _T0.curr;_T2= (void*)_T1;
if(_T2==0)goto _TL16D;else{goto _TL170;}_TL170: _T3= src;_T4= _get_fat_size(_T3,sizeof(void));_T5= n;if(_T4 < _T5)goto _TL16D;else{goto _TL16F;}_TL16F: _T6= dst;_T7= _T6.curr;_T8= (void*)_T7;if(_T8==0)goto _TL16D;else{goto _TL16E;}_TL16E: _T9= dst;_TA= _get_fat_size(_T9,sizeof(void));_TB= n;if(_TA < _TB)goto _TL16D;else{goto _TL16B;}
_TL16D:{struct Cyc_Core_Invalid_argument_exn_struct*_T15=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T15->tag= Cyc_Core_Invalid_argument;({__typeof__(_tag_fat("bcopy",sizeof(char),6U))_T16=_tag_fat("bcopy",sizeof(char),6U);_T15->f1= _T16;});_TC= (struct Cyc_Core_Invalid_argument_exn_struct*)_T15;}_TD= (void*)_TC;_rethrow(_TD);goto _TL16C;_TL16B: _TL16C: _TE= dst;_TF= _untag_fat_ptr_check_bound(_TE,sizeof(void),1U);_T10= (void*)_TF;_T11= src;_T12= _untag_fat_ptr_check_bound(_T11,sizeof(void),1U);_T13= (const void*)_T12;_T14= n * sz;
memmove(_T10,_T13,_T14);}
