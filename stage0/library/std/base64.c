#include <cyc_include.h>

# 40 "cyclone/library/std/string.h"
 extern size_t Cyc_strlen(struct _fat_ptr);
# 35 "cyclone/library/std/base64.cyc"
static char Cyc_Base64_encode_map[65U]="ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
# 40
size_t Cyc_Base64_encoding_length(size_t len){size_t _T0;size_t _T1;size_t _T2;size_t _T3;int _T4;size_t _T5;size_t _T6;size_t _T7;size_t _T8;size_t _T9;_T0= (size_t)4;_T1= len;_T2= (size_t)3;_T3= _T1 / _T2;_T5= len;_T6= (size_t)3;if(!(_T5 % _T6))goto _TL0;_T4= 1;goto _TL1;_TL0: _T4= 0;_TL1: _T7= (size_t)_T4;_T8= _T3 + _T7;_T9= _T0 * _T8;return _T9;}struct _try_env11{int exit;int ret;size_t*v0;struct _fat_ptr*v1;struct _fat_ptr*v2;};static void _try_body11(void*env_void){void*_T0;size_t _T1;struct _try_env11*_T2;size_t*_T3;size_t _T4;struct _try_env11*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;size_t _T8;size_t _T9;unsigned char*_TA;const char*_TB;int _TC;size_t _TD;struct _try_env11*_TE;size_t*_TF;size_t _T10;struct _try_env11*_T11;struct _fat_ptr*_T12;struct _fat_ptr _T13;size_t _T14;unsigned char*_T15;const char*_T16;char _T17;int _T18;size_t _T19;struct _try_env11*_T1A;size_t*_T1B;size_t _T1C;struct _try_env11*_T1D;struct _fat_ptr*_T1E;struct _fat_ptr _T1F;size_t _T20;unsigned char*_T21;const char*_T22;char _T23;char _T24;int _T25;int _T26;int _T27;int _T28;int _T29;int _T2A;struct _try_env11*_T2B;struct _fat_ptr*_T2C;struct _fat_ptr _T2D;size_t _T2E;size_t _T2F;unsigned char*_T30;char*_T31;char*_T32;int _T33;size_t _T34;char*_T35;char*_T36;size_t _T37;unsigned char*_T38;char*_T39;struct _try_env11*_T3A;struct _fat_ptr*_T3B;struct _fat_ptr _T3C;size_t _T3D;size_t _T3E;unsigned char*_T3F;char*_T40;char*_T41;int _T42;size_t _T43;char*_T44;char*_T45;size_t _T46;unsigned char*_T47;char*_T48;struct _try_env11*_T49;struct _fat_ptr*_T4A;struct _fat_ptr _T4B;size_t _T4C;size_t _T4D;unsigned char*_T4E;char*_T4F;char*_T50;int _T51;size_t _T52;char*_T53;char*_T54;size_t _T55;unsigned char*_T56;char*_T57;struct _try_env11*_T58;struct _fat_ptr*_T59;struct _fat_ptr _T5A;size_t _T5B;size_t _T5C;unsigned char*_T5D;char*_T5E;char*_T5F;int _T60;size_t _T61;char*_T62;char*_T63;size_t _T64;unsigned char*_T65;char*_T66;size_t _T67;struct _try_env11*_T68;size_t*_T69;size_t _T6A;size_t _T6B;struct _try_env11*_T6C;struct _fat_ptr*_T6D;struct _fat_ptr _T6E;size_t _T6F;unsigned char*_T70;char*_T71;size_t _T72;unsigned char*_T73;char*_T74;struct _try_env11*_T75;struct _try_env11*_T76;_T0= env_void;{struct _try_env11*env=(struct _try_env11*)_T0;{
# 46
size_t i=(size_t)0U;
size_t j=(size_t)0U;
_TL2: _T1= i;_T2= env;_T3= _T2->v0;_T4= *_T3;if(_T1 < _T4)goto _TL3;else{goto _TL4;}
_TL3: _T5= env;_T6= _T5->v1;_T7= *_T6;_T8= i;i= _T8 + 1;_T9= _T8;_TA= _check_fat_subscript(_T7,sizeof(char),_T9);_TB= (const char*)_TA;{char b1=*_TB;_TD= i;_TE= env;_TF= _TE->v0;_T10= *_TF;
if(_TD >= _T10)goto _TL5;_T11= env;_T12= _T11->v1;_T13= *_T12;_T14= i;_T15= _check_fat_subscript(_T13,sizeof(char),_T14);_T16= (const char*)_T15;_T17= *_T16;_TC= (int)_T17;goto _TL6;_TL5: _TC= 0;_TL6: {int b2=_TC;
i= i + 1;_T19= i;_T1A= env;_T1B= _T1A->v0;_T1C= *_T1B;
if(_T19 >= _T1C)goto _TL7;_T1D= env;_T1E= _T1D->v1;_T1F= *_T1E;_T20= i;_T21= _check_fat_subscript(_T1F,sizeof(char),_T20);_T22= (const char*)_T21;_T23= *_T22;_T18= (int)_T23;goto _TL8;_TL7: _T18= 0;_TL8: {int b3=_T18;
i= i + 1;_T24= b1 << 16;_T25= (int)_T24;_T26= b2 << 8;_T27= _T25 | _T26;_T28= b3;{
int r=_T27 | _T28;
int a=r >> 18;_T29= r >> 12;{
int b=_T29 & 63;_T2A= r >> 6;{
int c=_T2A & 63;
int d=r & 63;_T2B= env;_T2C= _T2B->v2;_T2D= *_T2C;_T2E= j;
j= _T2E + 1;_T2F= _T2E;{struct _fat_ptr _T77=_fat_ptr_plus(_T2D,sizeof(char),_T2F);_T30= _check_fat_subscript(_T77,sizeof(char),0U);_T31= (char*)_T30;{char _T78=*_T31;_T32= Cyc_Base64_encode_map;_T33= a;_T34= (size_t)_T33;_T35= _check_known_subscript_notnull(_T32,65U,sizeof(char),_T34);_T36= (char*)_T35;{char _T79=*_T36;_T37= _get_fat_size(_T77,sizeof(char));if(_T37!=1U)goto _TL9;if(_T78!=0)goto _TL9;if(_T79==0)goto _TL9;_throw_arraybounds();goto _TLA;_TL9: _TLA: _T38= _T77.curr;_T39= (char*)_T38;*_T39= _T79;}}}_T3A= env;_T3B= _T3A->v2;_T3C= *_T3B;_T3D= j;
j= _T3D + 1;_T3E= _T3D;{struct _fat_ptr _T77=_fat_ptr_plus(_T3C,sizeof(char),_T3E);_T3F= _check_fat_subscript(_T77,sizeof(char),0U);_T40= (char*)_T3F;{char _T78=*_T40;_T41= Cyc_Base64_encode_map;_T42= b;_T43= (size_t)_T42;_T44= _check_known_subscript_notnull(_T41,65U,sizeof(char),_T43);_T45= (char*)_T44;{char _T79=*_T45;_T46= _get_fat_size(_T77,sizeof(char));if(_T46!=1U)goto _TLB;if(_T78!=0)goto _TLB;if(_T79==0)goto _TLB;_throw_arraybounds();goto _TLC;_TLB: _TLC: _T47= _T77.curr;_T48= (char*)_T47;*_T48= _T79;}}}_T49= env;_T4A= _T49->v2;_T4B= *_T4A;_T4C= j;
j= _T4C + 1;_T4D= _T4C;{struct _fat_ptr _T77=_fat_ptr_plus(_T4B,sizeof(char),_T4D);_T4E= _check_fat_subscript(_T77,sizeof(char),0U);_T4F= (char*)_T4E;{char _T78=*_T4F;_T50= Cyc_Base64_encode_map;_T51= c;_T52= (size_t)_T51;_T53= _check_known_subscript_notnull(_T50,65U,sizeof(char),_T52);_T54= (char*)_T53;{char _T79=*_T54;_T55= _get_fat_size(_T77,sizeof(char));if(_T55!=1U)goto _TLD;if(_T78!=0)goto _TLD;if(_T79==0)goto _TLD;_throw_arraybounds();goto _TLE;_TLD: _TLE: _T56= _T77.curr;_T57= (char*)_T56;*_T57= _T79;}}}_T58= env;_T59= _T58->v2;_T5A= *_T59;_T5B= j;
j= _T5B + 1;_T5C= _T5B;{struct _fat_ptr _T77=_fat_ptr_plus(_T5A,sizeof(char),_T5C);_T5D= _check_fat_subscript(_T77,sizeof(char),0U);_T5E= (char*)_T5D;{char _T78=*_T5E;_T5F= Cyc_Base64_encode_map;_T60= d;_T61= (size_t)_T60;_T62= _check_known_subscript_notnull(_T5F,65U,sizeof(char),_T61);_T63= (char*)_T62;{char _T79=*_T63;_T64= _get_fat_size(_T77,sizeof(char));if(_T64!=1U)goto _TLF;if(_T78!=0)goto _TLF;if(_T79==0)goto _TLF;_throw_arraybounds();goto _TL10;_TLF: _TL10: _T65= _T77.curr;_T66= (char*)_T65;*_T66= _T79;}}}}}}}}}goto _TL2;_TL4: _T67= i;_T68= env;_T69= _T68->v0;_T6A= *_T69;{
# 64
size_t k=_T67 - _T6A;_TL14: _T6B= k;if(_T6B)goto _TL12;else{goto _TL13;}
_TL12: _T6C= env;_T6D= _T6C->v2;_T6E= *_T6D;_T6F= j - k;{struct _fat_ptr _T77=_fat_ptr_plus(_T6E,sizeof(char),_T6F);_T70= _check_fat_subscript(_T77,sizeof(char),0U);_T71= (char*)_T70;{char _T78=*_T71;char _T79='=';_T72= _get_fat_size(_T77,sizeof(char));if(_T72!=1U)goto _TL15;if(_T78!=0)goto _TL15;if(_T79==0)goto _TL15;_throw_arraybounds();goto _TL16;_TL15: _TL16: _T73= _T77.curr;_T74= (char*)_T73;*_T74= _T79;}}
# 64
k= k + -1;goto _TL14;_TL13:;}{int _T77=0;_npop_handler(0);_T75= env;_T75->ret= _T77;_T76= env;_T76->exit= 1;return;}}_pop_handler();}}
# 42
int Cyc_Base64_encode(struct _fat_ptr src,struct _fat_ptr dest,size_t src_len){void(*_T0)(void*env_void);struct _try_env11*_T1;int _T2;void*_T3;int _T4;int _T5;struct _try_env11 _T6;_T6.exit= 0;_T6.v0= & src_len;_T6.v1= & src;_T6.v2= & dest;_T0= _try_body11;_T1= & _T6;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL17;_T3= Cyc_Core_get_exn_thrown();{void*_T7=(void*)_T3;
# 70
return 1;;}goto _TL18;_TL17: _T4= _T6.exit;if(_T4!=1)goto _TL19;_T5= _T6.ret;return _T5;_TL19: _TL18:;}
# 74
static struct _fat_ptr Cyc_Base64_encode_n(struct _fat_ptr src,size_t src_len){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct _fat_ptr _T3;size_t _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;size_t _T7;size_t _T8;void*_T9;int _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;_T0= src;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(_T2)goto _TL1B;else{goto _TL1D;}
_TL1D: _T3= _tag_fat(0,0,0);return _T3;_TL1B: _T4= src_len;
if(_T4)goto _TL1E;else{goto _TL20;}
_TL20: _T5= _tag_fat(0,0,0);return _T5;_TL1E: {
size_t dest_len=Cyc_Base64_encoding_length(src_len);_T7= dest_len;_T8= (size_t)1;{size_t _TD=_T7 + _T8;_T9= _cyccalloc_atomic(sizeof(char),_TD);_T6= _tag_fat(_T9,sizeof(char),_TD);}{
struct _fat_ptr dest=_T6;_TA= 
Cyc_Base64_encode(src,dest,src_len);if(!_TA)goto _TL21;_TB= 
_tag_fat(0,0,0);return _TB;
# 84
_TL21: _TC= dest;return _TC;}}}
# 87
struct _fat_ptr Cyc_Base64_aencode(struct _fat_ptr src){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;_T0= src;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(_T2)goto _TL23;else{goto _TL25;}
_TL25: _T3= _tag_fat(0,0,0);return _T3;_TL23: _T4= src;{
size_t src_len=_get_fat_size(_T4,sizeof(char));_T5= 
Cyc_Base64_encode_n(src,src_len);return _T5;}}
# 94
struct _fat_ptr Cyc_Base64_aencode_zeroterm(struct _fat_ptr src){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;_T0= src;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(_T2)goto _TL26;else{goto _TL28;}
_TL28: _T3= _tag_fat(0,0,0);return _T3;_TL26: {
size_t src_len=Cyc_strlen(src);_T4= 
Cyc_Base64_encode_n(src,src_len);return _T4;}}
# 101
static int Cyc_Base64_decode_char(char c){char _T0;int _T1;char _T2;int _T3;char _T4;int _T5;int _T6;char _T7;int _T8;char _T9;int _TA;char _TB;int _TC;int _TD;int _TE;char _TF;int _T10;char _T11;int _T12;char _T13;int _T14;int _T15;int _T16;char _T17;int _T18;char _T19;int _T1A;char _T1B;int _T1C;int _T1D;_T0= c;_T1= (int)_T0;
if(65 > _T1)goto _TL29;_T2= c;_T3= (int)_T2;if(_T3 > 90)goto _TL29;_T4= c;_T5= (int)_T4;_T6= _T5 - 65;
return _T6;_TL29: _T7= c;_T8= (int)_T7;
if(97 > _T8)goto _TL2B;_T9= c;_TA= (int)_T9;if(_TA > 122)goto _TL2B;_TB= c;_TC= (int)_TB;_TD= _TC - 97;_TE= _TD + 26;
return _TE;_TL2B: _TF= c;_T10= (int)_TF;
if(48 > _T10)goto _TL2D;_T11= c;_T12= (int)_T11;if(_T12 > 57)goto _TL2D;_T13= c;_T14= (int)_T13;_T15= _T14 - 48;_T16= _T15 + 52;
return _T16;_TL2D: _T17= c;_T18= (int)_T17;
if(_T18!=43)goto _TL2F;
return 62;_TL2F: _T19= c;_T1A= (int)_T19;
if(_T1A!=47)goto _TL31;
return 63;_TL31: _T1B= c;_T1C= (int)_T1B;
if(_T1C!=61)goto _TL33;
return 0;_TL33: _T1D= - 1;
return _T1D;}
# 117
size_t Cyc_Base64_decoding_length(struct _fat_ptr src){size_t _T0;size_t _T1;size_t _T2;size_t _T3;size_t _T4;struct _fat_ptr _T5;size_t _T6;unsigned char*_T7;const char*_T8;char _T9;int _TA;struct _fat_ptr _TB;unsigned char*_TC;const char*_TD;size_t _TE;size_t _TF;size_t _T10;char _T11;int _T12;size_t _T13;size_t _T14;size_t _T15;size_t _T16;size_t _T17;int _T18;size_t _T19;size_t _T1A;
size_t len=Cyc_strlen(src);_T0= len;
if(_T0)goto _TL35;else{goto _TL37;}
_TL37: _T1= (size_t)0U;return _T1;_TL35: _T2= len;_T3= (size_t)4;
if(!(_T2 % _T3))goto _TL38;_T4= (size_t)0U;
return _T4;_TL38: {
int pad=0;_T5= src;_T6= len;_T7= _check_fat_subscript(_T5,sizeof(char),_T6);_T8= (const char*)_T7;_T9= *_T8;_TA= (int)_T9;
if(_TA!=61)goto _TL3A;
pad= pad + 1;_TB= src;_TC= _TB.curr;_TD= (const char*)_TC;_TE= len;_TF= (size_t)1;_T10= _TE - _TF;_T11= _TD[_T10];_T12= (int)_T11;
if(_T12!=61)goto _TL3C;
pad= pad + 1;goto _TL3D;_TL3C: _TL3D: goto _TL3B;_TL3A: _TL3B: _T13= len;_T14= (size_t)4;_T15= _T13 / _T14;_T16= (size_t)3;_T17= _T15 * _T16;_T18= pad;_T19= (size_t)_T18;_T1A= _T17 - _T19;
# 129
return _T1A;}}
# 134
int Cyc_Base64_decode(struct _fat_ptr src,struct _fat_ptr dest){struct _fat_ptr _T0;unsigned char*_T1;const char*_T2;const char*_T3;size_t _T4;size_t _T5;char _T6;struct _fat_ptr _T7;size_t _T8;size_t _T9;unsigned char*_TA;const char*_TB;char _TC;struct _fat_ptr _TD;size_t _TE;size_t _TF;unsigned char*_T10;const char*_T11;char _T12;struct _fat_ptr _T13;size_t _T14;size_t _T15;unsigned char*_T16;const char*_T17;char _T18;int _T19;int _T1A;int _T1B;int _T1C;int _T1D;int _T1E;struct _fat_ptr _T1F;size_t _T20;size_t _T21;unsigned char*_T22;char*_T23;int _T24;struct _fat_ptr _T25;size_t _T26;size_t _T27;unsigned char*_T28;char*_T29;int _T2A;int _T2B;struct _fat_ptr _T2C;size_t _T2D;size_t _T2E;unsigned char*_T2F;char*_T30;int _T31;
size_t src_len=Cyc_strlen(src);
size_t dest_len=Cyc_Base64_decoding_length(src);
size_t i=(size_t)0U;
size_t j=(size_t)0U;
_TL3E: if(i < src_len)goto _TL3F;else{goto _TL40;}
_TL3F: _T0= src;_T1= _T0.curr;_T2= (const char*)_T1;_T3= _check_null(_T2);_T4= i;i= _T4 + 1;_T5= _T4;_T6= _T3[_T5];{int a=Cyc_Base64_decode_char(_T6);
if(a >= 0)goto _TL41;
return 1;_TL41: _T7= src;_T8= i;
i= _T8 + 1;_T9= _T8;_TA= _check_fat_subscript(_T7,sizeof(char),_T9);_TB= (const char*)_TA;_TC= *_TB;{int b=Cyc_Base64_decode_char(_TC);
if(b >= 0)goto _TL43;
return 1;_TL43: _TD= src;_TE= i;
i= _TE + 1;_TF= _TE;_T10= _check_fat_subscript(_TD,sizeof(char),_TF);_T11= (const char*)_T10;_T12= *_T11;{int c=Cyc_Base64_decode_char(_T12);
if(c >= 0)goto _TL45;
return 1;_TL45: _T13= src;_T14= i;
i= _T14 + 1;_T15= _T14;_T16= _check_fat_subscript(_T13,sizeof(char),_T15);_T17= (const char*)_T16;_T18= *_T17;{int d=Cyc_Base64_decode_char(_T18);
if(d >= 0)goto _TL47;
return 1;_TL47: _T19= a << 18;_T1A= b << 12;_T1B= _T19 | _T1A;_T1C= c << 6;_T1D= _T1B | _T1C;_T1E= d;{
int r=_T1D | _T1E;_T1F= dest;_T20= j;
j= _T20 + 1;_T21= _T20;_T22= _check_fat_subscript(_T1F,sizeof(char),_T21);_T23= (char*)_T22;_T24= r >> 16;*_T23= (char)_T24;
if(j <= dest_len)goto _TL49;goto _TL40;_TL49: _T25= dest;_T26= j;
# 156
j= _T26 + 1;_T27= _T26;_T28= _check_fat_subscript(_T25,sizeof(char),_T27);_T29= (char*)_T28;_T2A= r >> 8;_T2B= _T2A & 255;*_T29= (char)_T2B;
if(j <= dest_len)goto _TL4B;goto _TL40;_TL4B: _T2C= dest;_T2D= j;
# 159
j= _T2D + 1;_T2E= _T2D;_T2F= _check_fat_subscript(_T2C,sizeof(char),_T2E);_T30= (char*)_T2F;_T31= r & 255;*_T30= (char)_T31;}}}}}goto _TL3E;_TL40:
# 161
 return 0;}
# 164
struct _fat_ptr Cyc_Base64_adecode(struct _fat_ptr src){size_t _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;void*_T3;int _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;
size_t dest_len=Cyc_Base64_decoding_length(src);_T0= dest_len;
if(_T0)goto _TL4D;else{goto _TL4F;}
_TL4F: _T1= _tag_fat(0,0,0);return _T1;_TL4D:{size_t _T7=dest_len;_T3= _cycalloc_atomic(_T7);_T2= _tag_fat(_T3,1U,_T7);}{
struct _fat_ptr dest=_T2;_T4= 
Cyc_Base64_decode(src,dest);if(!_T4)goto _TL50;_T5= 
_tag_fat(0,0,0);return _T5;
# 172
_TL50: _T6= dest;return _T6;}}
