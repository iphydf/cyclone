#include <cyc_include.h>

# 105 "cyclone/library/std/core.h"
 struct _fat_ptr Cyc_Core_new_string(size_t);extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};
# 64 "cyclone/library/std/string.h"
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);
# 112
extern struct _fat_ptr Cyc_substring(struct _fat_ptr,size_t,size_t);
# 34 "cyclone/library/std/filename.cyc"
struct _fat_ptr Cyc_Filename_concat(struct _fat_ptr s1,struct _fat_ptr s2){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;_T0= s1;_T1= 
_tag_fat("/",sizeof(char),2U);_T2= s2;_T3= Cyc_strconcat(_T1,_T2);_T4= Cyc_strconcat(_T0,_T3);return _T4;}
# 38
struct _fat_ptr Cyc_Filename_chop_extension(struct _fat_ptr filename){struct _fat_ptr _T0;size_t _T1;size_t _T2;struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;const char*_T6;size_t _T7;size_t _T8;size_t _T9;char _TA;int _TB;size_t _TC;size_t _TD;struct Cyc_Core_Invalid_argument_exn_struct*_TE;void*_TF;struct _fat_ptr _T10;size_t _T11;size_t _T12;size_t _T13;size_t _T14;struct _fat_ptr _T15;_T0= filename;{
size_t i=_get_fat_size(_T0,sizeof(char));
_TL0: _T1= i;_T2= (size_t)0;if(_T1 > _T2)goto _TL3;else{goto _TL2;}_TL3: _T3= filename;_T4= _T3.curr;_T5= (const char*)_T4;_T6= _check_null(_T5);_T7= i;_T8= (size_t)1;_T9= _T7 - _T8;_TA= _T6[_T9];_TB= (int)_TA;if(_TB!=46)goto _TL1;else{goto _TL2;}
_TL1: i= i + -1;goto _TL0;_TL2: _TC= i;_TD= (size_t)0;
if(_TC!=_TD)goto _TL4;{struct Cyc_Core_Invalid_argument_exn_struct*_T16=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T16->tag= Cyc_Core_Invalid_argument;
({__typeof__(_tag_fat("chop_extension",sizeof(char),15U))_T17=_tag_fat("chop_extension",sizeof(char),15U);_T16->f1= _T17;});_TE= (struct Cyc_Core_Invalid_argument_exn_struct*)_T16;}_TF= (void*)_TE;_rethrow(_TF);goto _TL5;_TL4: _TL5: _T10= filename;_T11= (size_t)0U;_T12= i;_T13= (size_t)1;_T14= _T12 - _T13;_T15= 
Cyc_substring(_T10,_T11,_T14);return _T15;}}
# 49
struct _fat_ptr Cyc_Filename_dirname(struct _fat_ptr filename){struct _fat_ptr _T0;size_t _T1;size_t _T2;struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;const char*_T6;size_t _T7;size_t _T8;size_t _T9;char _TA;int _TB;size_t _TC;size_t _TD;size_t _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;size_t _T11;size_t _T12;size_t _T13;size_t _T14;struct _fat_ptr _T15;_T0= filename;{
size_t i=_get_fat_size(_T0,sizeof(char));
_TL6: _T1= i;_T2= (size_t)0;if(_T1 > _T2)goto _TL9;else{goto _TL8;}_TL9: _T3= filename;_T4= _T3.curr;_T5= (const char*)_T4;_T6= _check_null(_T5);_T7= i;_T8= (size_t)1;_T9= _T7 - _T8;_TA= _T6[_T9];_TB= (int)_TA;if(_TB!=47)goto _TL7;else{goto _TL8;}
_TL7: i= i + -1;goto _TL6;_TL8: _TC= i;_TD= (size_t)0;
if(_TC!=_TD)goto _TLA;_TE= (size_t)0U;_TF= 
Cyc_Core_new_string(_TE);return _TF;_TLA: _T10= filename;_T11= (size_t)0U;_T12= i;_T13= (size_t)1;_T14= _T12 - _T13;_T15= 
# 56
Cyc_substring(_T10,_T11,_T14);return _T15;}}
# 60
struct _fat_ptr Cyc_Filename_basename(struct _fat_ptr filename){struct _fat_ptr _T0;size_t _T1;size_t _T2;struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;const char*_T6;size_t _T7;size_t _T8;size_t _T9;char _TA;int _TB;struct _fat_ptr _TC;size_t _TD;struct _fat_ptr _TE;size_t _TF;size_t _T10;size_t _T11;struct _fat_ptr _T12;_T0= filename;{
size_t i=_get_fat_size(_T0,sizeof(char));
_TLC: _T1= i;_T2= (size_t)0;if(_T1 > _T2)goto _TLF;else{goto _TLE;}_TLF: _T3= filename;_T4= _T3.curr;_T5= (const char*)_T4;_T6= _check_null(_T5);_T7= i;_T8= (size_t)1;_T9= _T7 - _T8;_TA= _T6[_T9];_TB= (int)_TA;if(_TB!=47)goto _TLD;else{goto _TLE;}
_TLD: i= i + -1;goto _TLC;_TLE: _TC= filename;_TD= i;_TE= filename;_TF= 
_get_fat_size(_TE,sizeof(char));_T10= i;_T11= _TF - _T10;_T12= Cyc_substring(_TC,_TD,_T11);return _T12;}}
# 67
_Bool Cyc_Filename_check_suffix(struct _fat_ptr filename,struct _fat_ptr suffix){struct _fat_ptr _T0;struct _fat_ptr _T1;size_t _T2;size_t _T3;size_t _T4;size_t _T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;const char*_T9;size_t _TA;char _TB;int _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;const char*_T10;size_t _T11;char _T12;int _T13;_Bool _T14;size_t _T15;size_t _T16;_Bool _T17;_Bool _T18;_T0= filename;{
size_t i=_get_fat_size(_T0,sizeof(char));_T1= suffix;{
size_t j=_get_fat_size(_T1,sizeof(char));
_TL10: _T2= i;_T3= (size_t)0;if(_T2 > _T3)goto _TL13;else{goto _TL12;}_TL13: _T4= j;_T5= (size_t)0;if(_T4 > _T5)goto _TL11;else{goto _TL12;}
_TL11: _T6= filename;_T7= _T6.curr;_T8= (const char*)_T7;_T9= _check_null(_T8);i= i + -1;_TA= i;_TB= _T9[_TA];_TC= (int)_TB;_TD= suffix;_TE= _TD.curr;_TF= (const char*)_TE;_T10= _check_null(_TF);j= j + -1;_T11= j;_T12= _T10[_T11];_T13= (int)_T12;if(_TC==_T13)goto _TL14;_T14= (_Bool)0;
return _T14;_TL14: goto _TL10;_TL12: _T15= j;_T16= (size_t)0;
if(_T15 <= _T16)goto _TL16;_T17= (_Bool)0;
return _T17;_TL16: _T18= (_Bool)1;
return _T18;}}}
# 78
struct _fat_ptr Cyc_Filename_gnuify(struct _fat_ptr filename){int _T0;struct _fat_ptr _T1;size_t _T2;size_t _T3;struct _fat_ptr _T4;unsigned char*_T5;const char*_T6;const char*_T7;char _T8;int _T9;_Bool _TA;struct _fat_ptr _TB;size_t _TC;size_t _TD;struct _fat_ptr _TE;char*_TF;unsigned _T10;size_t _T11;struct _fat_ptr _T12;unsigned char*_T13;char*_T14;char _T15;struct _fat_ptr _T16;unsigned char*_T17;char*_T18;size_t _T19;unsigned char*_T1A;char*_T1B;size_t _T1C;unsigned char*_T1D;char*_T1E;struct _fat_ptr _T1F;unsigned char*_T20;char*_T21;struct _fat_ptr _T22;unsigned char*_T23;const char*_T24;const char*_T25;size_t _T26;unsigned char*_T27;char*_T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;char*_T2B;unsigned _T2C;size_t _T2D;struct _fat_ptr _T2E;size_t _T2F;size_t _T30;unsigned char*_T31;const char*_T32;struct _fat_ptr _T33;size_t _T34;size_t _T35;unsigned char*_T36;char*_T37;char _T38;char _T39;int _T3A;size_t _T3B;unsigned char*_T3C;char*_T3D;struct _fat_ptr _T3E;_T1= filename;_T2= 
_get_fat_size(_T1,sizeof(char));_T3= (size_t)1;if(_T2 <= _T3)goto _TL18;_T4= filename;_T5= _T4.curr;_T6= (const char*)_T5;_T7= _check_null(_T6);_T8= _T7[1U];_T9= (int)_T8;_T0= _T9==58;goto _TL19;_TL18: _T0= 0;_TL19: {_Bool has_drive_name=(_Bool)_T0;
size_t i;size_t j;
struct _fat_ptr ans;
size_t ans_sz;_TA= has_drive_name;
if(!_TA)goto _TL1A;_TB= filename;_TC= 
_get_fat_size(_TB,sizeof(char));_TD= (size_t)1;ans_sz= _TC + _TD;{size_t _T3F=ans_sz + 1U;_T10= _check_times(_T3F,sizeof(char));{char*_T40=_cycalloc_atomic(_T10);{size_t _T41=_T3F - 1U;size_t k;k= 0;_TL1F: if(k < _T41)goto _TL1D;else{goto _TL1E;}_TL1D: _T11= k;
_T40[_T11]= '\000';k= k + 1;goto _TL1F;_TL1E: _T40[_T41]= 0;}_TF= (char*)_T40;}_TE= _tag_fat(_TF,sizeof(char),_T3F);}ans= _TE;_T12= ans;{struct _fat_ptr _T3F=_fat_ptr_plus(_T12,sizeof(char),0U);_T13= _T3F.curr;_T14= (char*)_T13;{char _T40=*_T14;_T16= ans;{struct _fat_ptr _T41=_fat_ptr_plus(_T16,sizeof(char),1U);_T17= _check_fat_subscript(_T41,sizeof(char),0U);_T18= (char*)_T17;{char _T42=*_T18;char _T43='/';_T19= _get_fat_size(_T41,sizeof(char));if(_T19!=1U)goto _TL20;if(_T42!=0)goto _TL20;if(_T43==0)goto _TL20;_throw_arraybounds();goto _TL21;_TL20: _TL21: _T1A= _T41.curr;_T1B= (char*)_T1A;*_T1B= _T43;_T15= *_T1B;}}{char _T41=_T15;_T1C= _get_fat_size(_T3F,sizeof(char));if(_T1C!=1U)goto _TL22;if(_T40!=0)goto _TL22;if(_T41==0)goto _TL22;_throw_arraybounds();goto _TL23;_TL22: _TL23: _T1D= _T3F.curr;_T1E= (char*)_T1D;*_T1E= _T41;}}}_T1F= ans;{struct _fat_ptr _T3F=_fat_ptr_plus(_T1F,sizeof(char),2U);_T20= _check_fat_subscript(_T3F,sizeof(char),0U);_T21= (char*)_T20;{char _T40=*_T21;_T22= filename;_T23= _T22.curr;_T24= (const char*)_T23;_T25= 
# 87
_check_null(_T24);{char _T41=_T25[0U];_T26= _get_fat_size(_T3F,sizeof(char));if(_T26!=1U)goto _TL24;if(_T40!=0)goto _TL24;if(_T41==0)goto _TL24;_throw_arraybounds();goto _TL25;_TL24: _TL25: _T27= _T3F.curr;_T28= (char*)_T27;*_T28= _T41;}}}
i= (size_t)3U;
j= (size_t)2U;goto _TL1B;
# 91
_TL1A: _T29= filename;ans_sz= _get_fat_size(_T29,sizeof(char));{size_t _T3F=ans_sz + 1U;_T2C= _check_times(_T3F,sizeof(char));{char*_T40=_cycalloc_atomic(_T2C);{size_t _T41=_T3F - 1U;size_t k;k= 0;_TL29: if(k < _T41)goto _TL27;else{goto _TL28;}_TL27: _T2D= k;
_T40[_T2D]= '\000';k= k + 1;goto _TL29;_TL28: _T40[_T41]= 0;}_T2B= (char*)_T40;}_T2A= _tag_fat(_T2B,sizeof(char),_T3F);}ans= _T2A;
i= (size_t)0U;
j= (size_t)0U;_TL1B:
# 96
 _TL2A: if(i < ans_sz)goto _TL2B;else{goto _TL2C;}
_TL2B: _T2E= filename;_T2F= j;j= _T2F + 1;_T30= _T2F;_T31= _check_fat_subscript(_T2E,sizeof(char),_T30);_T32= (const char*)_T31;{char c=*_T32;_T33= ans;_T34= i;
i= _T34 + 1;_T35= _T34;{struct _fat_ptr _T3F=_fat_ptr_plus(_T33,sizeof(char),_T35);_T36= _check_fat_subscript(_T3F,sizeof(char),0U);_T37= (char*)_T36;{char _T40=*_T37;_T39= c;_T3A= (int)_T39;if(_T3A!=92)goto _TL2D;_T38= '/';goto _TL2E;_TL2D: _T38= c;_TL2E: {char _T41=_T38;_T3B= _get_fat_size(_T3F,sizeof(char));if(_T3B!=1U)goto _TL2F;if(_T40!=0)goto _TL2F;if(_T41==0)goto _TL2F;_throw_arraybounds();goto _TL30;_TL2F: _TL30: _T3C= _T3F.curr;_T3D= (char*)_T3C;*_T3D= _T41;}}}}goto _TL2A;_TL2C: _T3E= ans;
# 100
return _T3E;}}
