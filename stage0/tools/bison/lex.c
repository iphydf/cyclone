#include <cyc_include.h>
 struct Cyc___cycFILE;
# 220 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern int Cyc_getc(struct Cyc___cycFILE*);
# 306
extern int Cyc_ungetc(int,struct Cyc___cycFILE*);
# 5 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/ctype.h"
extern int isalnum(int);
# 7
extern int isalpha(int);
# 13
extern int isdigit(int);struct Cyc___cycFILE;
# 141 "./cyclone/library/std/cycboot.h"
extern int Cyc_getc(struct Cyc___cycFILE*);
# 220
extern int Cyc_ungetc(int,struct Cyc___cycFILE*);
# 279
extern int isalnum(int);
# 281
extern int isalpha(int);
# 287
extern int isdigit(int);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 73
extern struct _fat_ptr Cyc_strcpy(struct _fat_ptr,struct _fat_ptr);
# 27 "cyclone/tools/bison/files.h"
extern struct Cyc___cycFILE*Cyc_finput;struct Cyc_bucket{struct Cyc_bucket*link;struct Cyc_bucket*next;struct _fat_ptr tag;struct _fat_ptr type_name;short value;short prec;short assoc;short user_token_number;struct Cyc_bucket*_alias;char class;};
# 57 "cyclone/tools/bison/symtab.h"
extern struct Cyc_bucket*Cyc_getsym(struct _fat_ptr);
# 40 "cyclone/tools/bison/lex.cyc"
extern int Cyc_toknumflag;
# 43
extern int Cyc_nolinesflag;
extern int Cyc_rawtoknumflag;
# 51
extern int Cyc_lineno;
extern int Cyc_translations;
# 54
int Cyc_parse_percent_token (void);
# 57
extern struct _fat_ptr Cyc_printable_version(char);
extern void Cyc_fatal(struct _fat_ptr);
extern void Cyc_warni(struct _fat_ptr,int);
extern void Cyc_warns(struct _fat_ptr,struct _fat_ptr);
extern void Cyc_warn(struct _fat_ptr);
# 64
struct _fat_ptr Cyc_token_buffer;
# 67
int Cyc_maxtoken;
# 69
struct Cyc_bucket*Cyc_symval;
int Cyc_numval;
# 72
static int Cyc_unlexed;
static struct Cyc_bucket*Cyc_unlexed_symval;
# 75
void Cyc_init_lex (void){struct _fat_ptr _T0;int _T1;size_t _T2;char*_T3;unsigned _T4;size_t _T5;
# 78
Cyc_maxtoken= 100;_T1= Cyc_maxtoken + 1;_T2= (size_t)_T1;{size_t _T6=_T2 + 1U;_T4= _check_times(_T6,sizeof(char));{char*_T7=_cycalloc_atomic(_T4);{size_t _T8=_T6 - 1U;size_t _new2_cyclone;_new2_cyclone= 0;_TL3: if(_new2_cyclone < _T8)goto _TL1;else{goto _TL2;}_TL1: _T5= _new2_cyclone;
_T7[_T5]= '\000';_new2_cyclone= _new2_cyclone + 1;goto _TL3;_TL2: _T7[_T8]= 0;}_T3= (char*)_T7;}_T0= _tag_fat(_T3,sizeof(char),_T6);}Cyc_token_buffer= _T0;
Cyc_unlexed= - 1;}
# 84
struct _fat_ptr Cyc_grow_token_buffer(struct _fat_ptr p){struct _fat_ptr _T0;unsigned char*_T1;struct _fat_ptr _T2;unsigned char*_T3;ptrdiff_t _T4;ptrdiff_t _T5;struct _fat_ptr _T6;int _T7;size_t _T8;char*_T9;unsigned _TA;size_t _TB;unsigned _TC;size_t _TD;struct _fat_ptr _TE;size_t _TF;struct _fat_ptr _T10;unsigned _T11;size_t _T12;unsigned char*_T13;char*_T14;struct _fat_ptr _T15;unsigned char*_T16;char*_T17;char*_T18;unsigned _T19;size_t _T1A;size_t _T1B;unsigned char*_T1C;char*_T1D;struct _fat_ptr _T1E;int _T1F;ptrdiff_t _T20;struct _fat_ptr _T21;_T0= p;_T1= _T0.curr;_T2= Cyc_token_buffer;_T3= _T2.curr;_T4= _T1 - _T3;_T5= _T4 / sizeof(char);{
# 86
int offset=(int)_T5;
Cyc_maxtoken= Cyc_maxtoken * 2;_T7= Cyc_maxtoken + 1;_T8= (size_t)_T7;{size_t _T22=_T8 + 1U;_TA= _check_times(_T22,sizeof(char));{char*_T23=_cycalloc_atomic(_TA);{size_t _T24=_T22 - 1U;size_t _temp_;_temp_= 0;_TL7: if(_temp_ < _T24)goto _TL5;else{goto _TL6;}_TL5: _TB= _temp_;
# 89
_T23[_TB]= '\000';_temp_= _temp_ + 1;goto _TL7;_TL6: _T23[_T24]= 0;}_T9= (char*)_T23;}_T6= _tag_fat(_T9,sizeof(char),_T22);}{struct _fat_ptr new_token_buffer=_T6;{
unsigned i=0U;_TLB: _TC= i;_TD= (size_t)_TC;_TE= Cyc_token_buffer;_TF= _get_fat_size(_TE,sizeof(char));if(_TD < _TF)goto _TL9;else{goto _TLA;}
_TL9: _T10= new_token_buffer;_T11= i;_T12= (size_t)_T11;{struct _fat_ptr _T22=_fat_ptr_plus(_T10,sizeof(char),_T12);_T13= _check_fat_subscript(_T22,sizeof(char),0U);_T14= (char*)_T13;{char _T23=*_T14;_T15= Cyc_token_buffer;_T16= _T15.curr;_T17= (char*)_T16;_T18= _check_null(_T17);_T19= i;_T1A= (size_t)_T19;{char _T24=_T18[_T1A];_T1B= _get_fat_size(_T22,sizeof(char));if(_T1B!=1U)goto _TLC;if(_T23!=0)goto _TLC;if(_T24==0)goto _TLC;_throw_arraybounds();goto _TLD;_TLC: _TLD: _T1C= _T22.curr;_T1D= (char*)_T1C;*_T1D= _T24;}}}
# 90
i= i + 1;goto _TLB;_TLA:;}
# 92
Cyc_token_buffer= new_token_buffer;_T1E= Cyc_token_buffer;_T1F= offset;_T20= (ptrdiff_t)_T1F;_T21= 
_fat_ptr_plus(_T1E,sizeof(char),_T20);return _T21;}}}
# 97
int Cyc_skip_white_space (void){struct Cyc___cycFILE*_T0;int _T1;int _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct Cyc___cycFILE*_T5;int _T6;int _T7;struct Cyc___cycFILE*_T8;struct Cyc___cycFILE*_T9;int _TA;struct Cyc___cycFILE*_TB;int _TC;int _TD;struct _fat_ptr _TE;struct Cyc___cycFILE*_TF;struct Cyc___cycFILE*_T10;int _T11;
# 100
register int c;
register int inside;_T0= 
# 103
_check_null(Cyc_finput);c= Cyc_getc(_T0);_TL11:
# 105
 if(1)goto _TLF;else{goto _TL10;}
# 107
_TLF:{int cplus_comment;_T1= c;_T2= (int)_T1;switch(_T2){case 47: _T3= 
# 112
_check_null(Cyc_finput);c= Cyc_getc(_T3);
if(c==42)goto _TL13;if(c==47)goto _TL13;_T4= 
# 115
_tag_fat("unexpected `/' found and ignored",sizeof(char),33U);Cyc_warn(_T4);goto _LL0;_TL13:
# 118
 cplus_comment= c==47;_T5= 
# 120
_check_null(Cyc_finput);c= Cyc_getc(_T5);
# 122
inside= 1;
_TL15: _T6= inside;if(_T6)goto _TL16;else{goto _TL17;}
# 125
_TL16: _T7= cplus_comment;if(_T7)goto _TL18;else{goto _TL1A;}_TL1A: if(c!=42)goto _TL18;
# 127
_TL1B: if(c==42)goto _TL1C;else{goto _TL1D;}
_TL1C: _T8= _check_null(Cyc_finput);c= Cyc_getc(_T8);goto _TL1B;_TL1D:
# 130
 if(c!=47)goto _TL1E;
# 132
inside= 0;_T9= 
_check_null(Cyc_finput);c= Cyc_getc(_T9);goto _TL1F;_TL1E: _TL1F: goto _TL19;
# 136
_TL18: if(c!=10)goto _TL20;
# 138
Cyc_lineno= Cyc_lineno + 1;_TA= cplus_comment;
if(!_TA)goto _TL22;
inside= 0;goto _TL23;_TL22: _TL23: _TB= 
_check_null(Cyc_finput);c= Cyc_getc(_TB);goto _TL21;
# 143
_TL20: _TC= c;_TD= - 1;if(_TC!=_TD)goto _TL24;_TE= 
_tag_fat("unterminated comment",sizeof(char),21U);Cyc_fatal(_TE);goto _TL25;
# 146
_TL24: _TF= _check_null(Cyc_finput);c= Cyc_getc(_TF);_TL25: _TL21: _TL19: goto _TL15;_TL17: goto _LL0;case 10:
# 152
 Cyc_lineno= Cyc_lineno + 1;goto _LL6;case 32: _LL6: goto _LL8;case 9: _LL8: goto _LLA;case 12: _LLA: goto _LLC;case 13: _LLC: _T10= 
# 159
_check_null(Cyc_finput);c= Cyc_getc(_T10);goto _LL0;default: _T11= c;
# 163
return _T11;}_LL0:;}goto _TL11;_TL10:;}
# 169
int Cyc_safegetc(struct Cyc___cycFILE*f){struct Cyc___cycFILE*_T0;int _T1;int _T2;struct _fat_ptr _T3;int _T4;_T0= 
# 171
_check_null(f);{register int c=Cyc_getc(_T0);_T1= c;_T2= - 1;
if(_T1!=_T2)goto _TL26;_T3= 
_tag_fat("Unexpected end of file",sizeof(char),23U);Cyc_fatal(_T3);goto _TL27;_TL26: _TL27: _T4= c;
return _T4;}}
# 183
int Cyc_literalchar(struct _fat_ptr*pp,int*pcode,char term){struct _fat_ptr _T0;int _T1;struct Cyc___cycFILE*_T2;int _T3;char _T4;int _T5;int _T6;int _T7;struct _fat_ptr _T8;int _T9;int _TA;struct Cyc___cycFILE*_TB;int _TC;int _TD;int _TE;int _TF;int _T10;struct _fat_ptr _T11;int _T12;int _T13;struct Cyc___cycFILE*_T14;struct _fat_ptr _T15;int _T16;char _T17;struct _fat_ptr _T18;struct _fat_ptr*_T19;struct _fat_ptr*_T1A;unsigned char*_T1B;char*_T1C;int _T1D;size_t _T1E;unsigned char*_T1F;char*_T20;struct _fat_ptr*_T21;unsigned char*_T22;char*_T23;size_t _T24;unsigned char*_T25;char*_T26;struct _fat_ptr*_T27;unsigned char*_T28;char*_T29;size_t _T2A;unsigned char*_T2B;char*_T2C;struct _fat_ptr*_T2D;unsigned char*_T2E;char*_T2F;size_t _T30;unsigned char*_T31;char*_T32;struct _fat_ptr*_T33;unsigned char*_T34;char*_T35;size_t _T36;unsigned char*_T37;char*_T38;struct _fat_ptr*_T39;unsigned char*_T3A;char*_T3B;size_t _T3C;unsigned char*_T3D;char*_T3E;struct _fat_ptr*_T3F;unsigned char*_T40;char*_T41;size_t _T42;unsigned char*_T43;char*_T44;struct _fat_ptr*_T45;unsigned char*_T46;char*_T47;size_t _T48;unsigned char*_T49;char*_T4A;struct _fat_ptr*_T4B;unsigned char*_T4C;char*_T4D;size_t _T4E;unsigned char*_T4F;char*_T50;struct _fat_ptr*_T51;unsigned char*_T52;char*_T53;size_t _T54;unsigned char*_T55;char*_T56;struct _fat_ptr*_T57;unsigned char*_T58;char*_T59;size_t _T5A;unsigned char*_T5B;char*_T5C;struct _fat_ptr*_T5D;unsigned char*_T5E;char*_T5F;size_t _T60;unsigned char*_T61;char*_T62;struct _fat_ptr*_T63;unsigned char*_T64;char*_T65;size_t _T66;unsigned char*_T67;char*_T68;struct _fat_ptr*_T69;unsigned char*_T6A;char*_T6B;size_t _T6C;unsigned char*_T6D;char*_T6E;struct _fat_ptr*_T6F;unsigned char*_T70;char*_T71;size_t _T72;unsigned char*_T73;char*_T74;struct _fat_ptr*_T75;unsigned char*_T76;char*_T77;size_t _T78;unsigned char*_T79;char*_T7A;struct _fat_ptr*_T7B;unsigned char*_T7C;char*_T7D;size_t _T7E;unsigned char*_T7F;char*_T80;struct _fat_ptr*_T81;unsigned char*_T82;char*_T83;size_t _T84;unsigned char*_T85;char*_T86;struct _fat_ptr*_T87;unsigned char*_T88;char*_T89;size_t _T8A;unsigned char*_T8B;char*_T8C;struct _fat_ptr*_T8D;unsigned char*_T8E;char*_T8F;size_t _T90;unsigned char*_T91;char*_T92;struct _fat_ptr*_T93;unsigned char*_T94;char*_T95;int _T96;int _T97;size_t _T98;unsigned char*_T99;char*_T9A;struct _fat_ptr*_T9B;unsigned char*_T9C;char*_T9D;int _T9E;int _T9F;int _TA0;size_t _TA1;unsigned char*_TA2;char*_TA3;struct _fat_ptr*_TA4;unsigned char*_TA5;char*_TA6;int _TA7;int _TA8;size_t _TA9;unsigned char*_TAA;char*_TAB;struct _fat_ptr*_TAC;int*_TAD;int _TAE;
# 185
register int c;
struct _fat_ptr p;
register int code;
int wasquote=0;
# 190
c= Cyc_safegetc(Cyc_finput);
if(c!=10)goto _TL28;_T0= 
# 193
_tag_fat("unescaped newline in constant",sizeof(char),30U);Cyc_warn(_T0);_T1= c;_T2= 
_check_null(Cyc_finput);Cyc_ungetc(_T1,_T2);
code= 63;
wasquote= 1;goto _TL29;
# 198
_TL28: if(c==92)goto _TL2A;
# 200
code= c;_T3= c;_T4= term;_T5= (int)_T4;
if(_T3!=_T5)goto _TL2C;
wasquote= 1;goto _TL2D;_TL2C: _TL2D: goto _TL2B;
# 206
_TL2A: c= Cyc_safegetc(Cyc_finput);
if(c!=116)goto _TL2E;code= 9;goto _TL2F;
_TL2E: if(c!=110)goto _TL30;code= 10;goto _TL31;
_TL30: if(c!=97)goto _TL32;code= 7;goto _TL33;
_TL32: if(c!=114)goto _TL34;code= 13;goto _TL35;
_TL34: if(c!=102)goto _TL36;code= 12;goto _TL37;
_TL36: if(c!=98)goto _TL38;code= 8;goto _TL39;
_TL38: if(c!=118)goto _TL3A;code= 11;goto _TL3B;
_TL3A: if(c!=92)goto _TL3C;code= 92;goto _TL3D;
_TL3C: if(c!=39)goto _TL3E;code= 39;goto _TL3F;
_TL3E: if(c!=34)goto _TL40;code= 34;goto _TL41;
_TL40: if(c > 55)goto _TL42;if(c < 48)goto _TL42;
# 219
code= 0;
_TL44: if(c <= 55)goto _TL47;else{goto _TL46;}_TL47: if(c >= 48)goto _TL45;else{goto _TL46;}
# 222
_TL45: _T6= code * 8;_T7= c - 48;code= _T6 + _T7;
if(code >= 256)goto _TL4A;else{goto _TL4B;}_TL4B: if(code < 0)goto _TL4A;else{goto _TL48;}
# 225
_TL4A: _T8= _tag_fat("octal value outside range 0...255: `\\%o'",sizeof(char),41U);_T9= code;Cyc_warni(_T8,_T9);
code= code & 255;goto _TL46;_TL48:
# 229
 c= Cyc_safegetc(Cyc_finput);goto _TL44;_TL46: _TA= c;_TB= 
# 231
_check_null(Cyc_finput);Cyc_ungetc(_TA,_TB);goto _TL43;
# 233
_TL42: if(c!=120)goto _TL4C;
# 235
c= Cyc_safegetc(Cyc_finput);
code= 0;
_TL4E: if(1)goto _TL4F;else{goto _TL50;}
# 239
_TL4F: if(c < 48)goto _TL51;if(c > 57)goto _TL51;
code= code * 16;_TC= c - 48;code= code + _TC;goto _TL52;
_TL51: if(c < 97)goto _TL53;if(c > 102)goto _TL53;
code= code * 16;_TD= c - 97;_TE= _TD + 10;code= code + _TE;goto _TL54;
_TL53: if(c < 65)goto _TL55;if(c > 70)goto _TL55;
code= code * 16;_TF= c - 65;_T10= _TF + 10;code= code + _T10;goto _TL56;
# 246
_TL55: goto _TL50;_TL56: _TL54: _TL52:
 if(code >= 256)goto _TL59;else{goto _TL5A;}_TL5A: if(code < 0)goto _TL59;else{goto _TL57;}
# 249
_TL59: _T11= _tag_fat("hexadecimal value above 255: `\\x%x'",sizeof(char),36U);_T12= code;Cyc_warni(_T11,_T12);
code= code & 255;goto _TL50;_TL57:
# 253
 c= Cyc_safegetc(Cyc_finput);goto _TL4E;_TL50: _T13= c;_T14= 
# 255
_check_null(Cyc_finput);Cyc_ungetc(_T13,_T14);goto _TL4D;
# 259
_TL4C: _T15= _tag_fat("unknown escape sequence: `\\' followed by `%s'",sizeof(char),46U);_T16= c;_T17= (char)_T16;_T18= 
Cyc_printable_version(_T17);
# 259
Cyc_warns(_T15,_T18);
# 261
code= 63;_TL4D: _TL43: _TL41: _TL3F: _TL3D: _TL3B: _TL39: _TL37: _TL35: _TL33: _TL31: _TL2F: _TL2B: _TL29: _T19= 
# 269
_check_null(pp);p= *_T19;
if(code < 32)goto _TL5B;if(code >= 127)goto _TL5B;_T1A= & p;{struct _fat_ptr _TAF=
_fat_ptr_inplace_plus_post(_T1A,sizeof(char),1);_T1B= _check_fat_subscript(_TAF,sizeof(char),0U);_T1C= (char*)_T1B;{char _TB0=*_T1C;_T1D= code;{char _TB1=(char)_T1D;_T1E= _get_fat_size(_TAF,sizeof(char));if(_T1E!=1U)goto _TL5D;if(_TB0!=0)goto _TL5D;if(_TB1==0)goto _TL5D;_throw_arraybounds();goto _TL5E;_TL5D: _TL5E: _T1F= _TAF.curr;_T20= (char*)_T1F;*_T20= _TB1;}}}goto _TL5C;
_TL5B: if(code!=92)goto _TL5F;_T21= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T21,sizeof(char),1);_T22= _TAF.curr;_T23= (char*)_T22;{char _TB0=*_T23;char _TB1='\\';_T24= _get_fat_size(_TAF,sizeof(char));if(_T24!=1U)goto _TL61;if(_TB0!=0)goto _TL61;if(_TB1==0)goto _TL61;_throw_arraybounds();goto _TL62;_TL61: _TL62: _T25= _TAF.curr;_T26= (char*)_T25;*_T26= _TB1;}}_T27= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T27,sizeof(char),1);_T28= _TAF.curr;_T29= (char*)_T28;{char _TB0=*_T29;char _TB1='\\';_T2A= _get_fat_size(_TAF,sizeof(char));if(_T2A!=1U)goto _TL63;if(_TB0!=0)goto _TL63;if(_TB1==0)goto _TL63;_throw_arraybounds();goto _TL64;_TL63: _TL64: _T2B= _TAF.curr;_T2C= (char*)_T2B;*_T2C= _TB1;}}goto _TL60;
_TL5F: if(code!=39)goto _TL65;_T2D= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T2D,sizeof(char),1);_T2E= _TAF.curr;_T2F= (char*)_T2E;{char _TB0=*_T2F;char _TB1='\\';_T30= _get_fat_size(_TAF,sizeof(char));if(_T30!=1U)goto _TL67;if(_TB0!=0)goto _TL67;if(_TB1==0)goto _TL67;_throw_arraybounds();goto _TL68;_TL67: _TL68: _T31= _TAF.curr;_T32= (char*)_T31;*_T32= _TB1;}}_T33= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T33,sizeof(char),1);_T34= _TAF.curr;_T35= (char*)_T34;{char _TB0=*_T35;char _TB1='\'';_T36= _get_fat_size(_TAF,sizeof(char));if(_T36!=1U)goto _TL69;if(_TB0!=0)goto _TL69;if(_TB1==0)goto _TL69;_throw_arraybounds();goto _TL6A;_TL69: _TL6A: _T37= _TAF.curr;_T38= (char*)_T37;*_T38= _TB1;}}goto _TL66;
_TL65: if(code!=34)goto _TL6B;_T39= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T39,sizeof(char),1);_T3A= _TAF.curr;_T3B= (char*)_T3A;{char _TB0=*_T3B;char _TB1='\\';_T3C= _get_fat_size(_TAF,sizeof(char));if(_T3C!=1U)goto _TL6D;if(_TB0!=0)goto _TL6D;if(_TB1==0)goto _TL6D;_throw_arraybounds();goto _TL6E;_TL6D: _TL6E: _T3D= _TAF.curr;_T3E= (char*)_T3D;*_T3E= _TB1;}}_T3F= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T3F,sizeof(char),1);_T40= _TAF.curr;_T41= (char*)_T40;{char _TB0=*_T41;char _TB1='"';_T42= _get_fat_size(_TAF,sizeof(char));if(_T42!=1U)goto _TL6F;if(_TB0!=0)goto _TL6F;if(_TB1==0)goto _TL6F;_throw_arraybounds();goto _TL70;_TL6F: _TL70: _T43= _TAF.curr;_T44= (char*)_T43;*_T44= _TB1;}}goto _TL6C;
_TL6B: if(code!=9)goto _TL71;_T45= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T45,sizeof(char),1);_T46= _check_fat_subscript(_TAF,sizeof(char),0U);_T47= (char*)_T46;{char _TB0=*_T47;char _TB1='\\';_T48= _get_fat_size(_TAF,sizeof(char));if(_T48!=1U)goto _TL73;if(_TB0!=0)goto _TL73;if(_TB1==0)goto _TL73;_throw_arraybounds();goto _TL74;_TL73: _TL74: _T49= _TAF.curr;_T4A= (char*)_T49;*_T4A= _TB1;}}_T4B= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T4B,sizeof(char),1);_T4C= _check_fat_subscript(_TAF,sizeof(char),0U);_T4D= (char*)_T4C;{char _TB0=*_T4D;char _TB1='t';_T4E= _get_fat_size(_TAF,sizeof(char));if(_T4E!=1U)goto _TL75;if(_TB0!=0)goto _TL75;if(_TB1==0)goto _TL75;_throw_arraybounds();goto _TL76;_TL75: _TL76: _T4F= _TAF.curr;_T50= (char*)_T4F;*_T50= _TB1;}}goto _TL72;
_TL71: if(code!=10)goto _TL77;_T51= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T51,sizeof(char),1);_T52= _check_fat_subscript(_TAF,sizeof(char),0U);_T53= (char*)_T52;{char _TB0=*_T53;char _TB1='\\';_T54= _get_fat_size(_TAF,sizeof(char));if(_T54!=1U)goto _TL79;if(_TB0!=0)goto _TL79;if(_TB1==0)goto _TL79;_throw_arraybounds();goto _TL7A;_TL79: _TL7A: _T55= _TAF.curr;_T56= (char*)_T55;*_T56= _TB1;}}_T57= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T57,sizeof(char),1);_T58= _check_fat_subscript(_TAF,sizeof(char),0U);_T59= (char*)_T58;{char _TB0=*_T59;char _TB1='n';_T5A= _get_fat_size(_TAF,sizeof(char));if(_T5A!=1U)goto _TL7B;if(_TB0!=0)goto _TL7B;if(_TB1==0)goto _TL7B;_throw_arraybounds();goto _TL7C;_TL7B: _TL7C: _T5B= _TAF.curr;_T5C= (char*)_T5B;*_T5C= _TB1;}}goto _TL78;
_TL77: if(code!=13)goto _TL7D;_T5D= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T5D,sizeof(char),1);_T5E= _check_fat_subscript(_TAF,sizeof(char),0U);_T5F= (char*)_T5E;{char _TB0=*_T5F;char _TB1='\\';_T60= _get_fat_size(_TAF,sizeof(char));if(_T60!=1U)goto _TL7F;if(_TB0!=0)goto _TL7F;if(_TB1==0)goto _TL7F;_throw_arraybounds();goto _TL80;_TL7F: _TL80: _T61= _TAF.curr;_T62= (char*)_T61;*_T62= _TB1;}}_T63= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T63,sizeof(char),1);_T64= _check_fat_subscript(_TAF,sizeof(char),0U);_T65= (char*)_T64;{char _TB0=*_T65;char _TB1='r';_T66= _get_fat_size(_TAF,sizeof(char));if(_T66!=1U)goto _TL81;if(_TB0!=0)goto _TL81;if(_TB1==0)goto _TL81;_throw_arraybounds();goto _TL82;_TL81: _TL82: _T67= _TAF.curr;_T68= (char*)_T67;*_T68= _TB1;}}goto _TL7E;
_TL7D: if(code!=11)goto _TL83;_T69= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T69,sizeof(char),1);_T6A= _check_fat_subscript(_TAF,sizeof(char),0U);_T6B= (char*)_T6A;{char _TB0=*_T6B;char _TB1='\\';_T6C= _get_fat_size(_TAF,sizeof(char));if(_T6C!=1U)goto _TL85;if(_TB0!=0)goto _TL85;if(_TB1==0)goto _TL85;_throw_arraybounds();goto _TL86;_TL85: _TL86: _T6D= _TAF.curr;_T6E= (char*)_T6D;*_T6E= _TB1;}}_T6F= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T6F,sizeof(char),1);_T70= _check_fat_subscript(_TAF,sizeof(char),0U);_T71= (char*)_T70;{char _TB0=*_T71;char _TB1='v';_T72= _get_fat_size(_TAF,sizeof(char));if(_T72!=1U)goto _TL87;if(_TB0!=0)goto _TL87;if(_TB1==0)goto _TL87;_throw_arraybounds();goto _TL88;_TL87: _TL88: _T73= _TAF.curr;_T74= (char*)_T73;*_T74= _TB1;}}goto _TL84;
_TL83: if(code!=8)goto _TL89;_T75= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T75,sizeof(char),1);_T76= _check_fat_subscript(_TAF,sizeof(char),0U);_T77= (char*)_T76;{char _TB0=*_T77;char _TB1='\\';_T78= _get_fat_size(_TAF,sizeof(char));if(_T78!=1U)goto _TL8B;if(_TB0!=0)goto _TL8B;if(_TB1==0)goto _TL8B;_throw_arraybounds();goto _TL8C;_TL8B: _TL8C: _T79= _TAF.curr;_T7A= (char*)_T79;*_T7A= _TB1;}}_T7B= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T7B,sizeof(char),1);_T7C= _check_fat_subscript(_TAF,sizeof(char),0U);_T7D= (char*)_T7C;{char _TB0=*_T7D;char _TB1='b';_T7E= _get_fat_size(_TAF,sizeof(char));if(_T7E!=1U)goto _TL8D;if(_TB0!=0)goto _TL8D;if(_TB1==0)goto _TL8D;_throw_arraybounds();goto _TL8E;_TL8D: _TL8E: _T7F= _TAF.curr;_T80= (char*)_T7F;*_T80= _TB1;}}goto _TL8A;
_TL89: if(code!=12)goto _TL8F;_T81= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T81,sizeof(char),1);_T82= _check_fat_subscript(_TAF,sizeof(char),0U);_T83= (char*)_T82;{char _TB0=*_T83;char _TB1='\\';_T84= _get_fat_size(_TAF,sizeof(char));if(_T84!=1U)goto _TL91;if(_TB0!=0)goto _TL91;if(_TB1==0)goto _TL91;_throw_arraybounds();goto _TL92;_TL91: _TL92: _T85= _TAF.curr;_T86= (char*)_T85;*_T86= _TB1;}}_T87= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T87,sizeof(char),1);_T88= _check_fat_subscript(_TAF,sizeof(char),0U);_T89= (char*)_T88;{char _TB0=*_T89;char _TB1='f';_T8A= _get_fat_size(_TAF,sizeof(char));if(_T8A!=1U)goto _TL93;if(_TB0!=0)goto _TL93;if(_TB1==0)goto _TL93;_throw_arraybounds();goto _TL94;_TL93: _TL94: _T8B= _TAF.curr;_T8C= (char*)_T8B;*_T8C= _TB1;}}goto _TL90;
# 283
_TL8F: _T8D= & p;{struct _fat_ptr _TAF=_fat_ptr_inplace_plus_post(_T8D,sizeof(char),1);_T8E= _check_fat_subscript(_TAF,sizeof(char),0U);_T8F= (char*)_T8E;{char _TB0=*_T8F;char _TB1='\\';_T90= _get_fat_size(_TAF,sizeof(char));if(_T90!=1U)goto _TL95;if(_TB0!=0)goto _TL95;if(_TB1==0)goto _TL95;_throw_arraybounds();goto _TL96;_TL95: _TL96: _T91= _TAF.curr;_T92= (char*)_T91;*_T92= _TB1;}}_T93= & p;{struct _fat_ptr _TAF=
_fat_ptr_inplace_plus_post(_T93,sizeof(char),1);_T94= _check_fat_subscript(_TAF,sizeof(char),0U);_T95= (char*)_T94;{char _TB0=*_T95;_T96= code / 64;_T97= _T96 + 48;{char _TB1=(char)_T97;_T98= _get_fat_size(_TAF,sizeof(char));if(_T98!=1U)goto _TL97;if(_TB0!=0)goto _TL97;if(_TB1==0)goto _TL97;_throw_arraybounds();goto _TL98;_TL97: _TL98: _T99= _TAF.curr;_T9A= (char*)_T99;*_T9A= _TB1;}}}_T9B= & p;{struct _fat_ptr _TAF=
_fat_ptr_inplace_plus_post(_T9B,sizeof(char),1);_T9C= _check_fat_subscript(_TAF,sizeof(char),0U);_T9D= (char*)_T9C;{char _TB0=*_T9D;_T9E= code / 8;_T9F= _T9E & 7;_TA0= _T9F + 48;{char _TB1=(char)_TA0;_TA1= _get_fat_size(_TAF,sizeof(char));if(_TA1!=1U)goto _TL99;if(_TB0!=0)goto _TL99;if(_TB1==0)goto _TL99;_throw_arraybounds();goto _TL9A;_TL99: _TL9A: _TA2= _TAF.curr;_TA3= (char*)_TA2;*_TA3= _TB1;}}}_TA4= & p;{struct _fat_ptr _TAF=
_fat_ptr_inplace_plus_post(_TA4,sizeof(char),1);_TA5= _check_fat_subscript(_TAF,sizeof(char),0U);_TA6= (char*)_TA5;{char _TB0=*_TA6;_TA7= code & 7;_TA8= _TA7 + 48;{char _TB1=(char)_TA8;_TA9= _get_fat_size(_TAF,sizeof(char));if(_TA9!=1U)goto _TL9B;if(_TB0!=0)goto _TL9B;if(_TB1==0)goto _TL9B;_throw_arraybounds();goto _TL9C;_TL9B: _TL9C: _TAA= _TAF.curr;_TAB= (char*)_TAA;*_TAB= _TB1;}}}_TL90: _TL8A: _TL84: _TL7E: _TL78: _TL72: _TL6C: _TL66: _TL60: _TL5C: _TAC= pp;
# 288
*_TAC= p;_TAD= 
_check_null(pcode);*_TAD= code;_TAE= !wasquote;
return _TAE;}
# 294
void Cyc_unlex(int token){
# 298
Cyc_unlexed= token;
Cyc_unlexed_symval= Cyc_symval;}
# 303
int Cyc_lex (void){int _T0;unsigned char*_T1;char*_T2;int _T3;size_t _T4;unsigned char*_T5;char*_T6;struct _fat_ptr _T7;unsigned char*_T8;char*_T9;size_t _TA;unsigned char*_TB;char*_TC;int _TD;int _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;int _T11;struct _fat_ptr _T12;unsigned char*_T13;char*_T14;struct _fat_ptr _T15;int _T16;ptrdiff_t _T17;struct _fat_ptr _T18;unsigned char*_T19;char*_T1A;struct _fat_ptr*_T1B;unsigned char*_T1C;char*_T1D;int _T1E;size_t _T1F;unsigned char*_T20;char*_T21;struct Cyc___cycFILE*_T22;unsigned char*_T23;char*_T24;size_t _T25;unsigned char*_T26;char*_T27;int _T28;struct Cyc___cycFILE*_T29;int _T2A;struct _fat_ptr _T2B;unsigned char*_T2C;char*_T2D;struct _fat_ptr _T2E;int _T2F;ptrdiff_t _T30;struct _fat_ptr _T31;unsigned char*_T32;char*_T33;struct _fat_ptr*_T34;unsigned char*_T35;char*_T36;int _T37;size_t _T38;unsigned char*_T39;char*_T3A;int _T3B;int _T3C;int _T3D;struct Cyc___cycFILE*_T3E;unsigned char*_T3F;char*_T40;size_t _T41;unsigned char*_T42;char*_T43;int _T44;struct Cyc___cycFILE*_T45;struct _fat_ptr*_T46;unsigned char*_T47;char*_T48;size_t _T49;unsigned char*_T4A;char*_T4B;struct _fat_ptr*_T4C;struct _fat_ptr*_T4D;int*_T4E;char*_T4F;char*_T50;unsigned _T51;size_t _T52;unsigned _T53;struct _fat_ptr _T54;struct _fat_ptr*_T55;struct _fat_ptr*_T56;int*_T57;int _T58;struct _fat_ptr*_T59;unsigned char*_T5A;char*_T5B;size_t _T5C;unsigned char*_T5D;char*_T5E;unsigned char*_T5F;char*_T60;size_t _T61;unsigned char*_T62;char*_T63;struct Cyc_bucket*_T64;struct Cyc_bucket*_T65;short _T66;struct Cyc_bucket*_T67;int _T68;struct _fat_ptr*_T69;unsigned char*_T6A;char*_T6B;size_t _T6C;unsigned char*_T6D;char*_T6E;struct _fat_ptr*_T6F;struct _fat_ptr*_T70;int*_T71;int _T72;struct _fat_ptr _T73;unsigned char*_T74;char*_T75;struct _fat_ptr _T76;int _T77;ptrdiff_t _T78;struct _fat_ptr _T79;unsigned char*_T7A;char*_T7B;unsigned char*_T7C;char*_T7D;size_t _T7E;unsigned char*_T7F;char*_T80;struct Cyc_bucket*_T81;struct Cyc___cycFILE*_T82;struct _fat_ptr _T83;struct _fat_ptr _T84;int _T85;struct Cyc___cycFILE*_T86;struct Cyc___cycFILE*_T87;int _T88;int _T89;struct _fat_ptr _T8A;struct _fat_ptr _T8B;int _T8C;struct Cyc___cycFILE*_T8D;struct _fat_ptr _T8E;struct _fat_ptr _T8F;unsigned char*_T90;char*_T91;struct _fat_ptr _T92;int _T93;ptrdiff_t _T94;struct _fat_ptr _T95;unsigned char*_T96;char*_T97;struct _fat_ptr*_T98;unsigned char*_T99;char*_T9A;int _T9B;size_t _T9C;unsigned char*_T9D;char*_T9E;struct Cyc___cycFILE*_T9F;unsigned char*_TA0;char*_TA1;size_t _TA2;unsigned char*_TA3;char*_TA4;int _TA5;
# 306
register int c;
struct _fat_ptr p;
# 309
if(Cyc_unlexed < 0)goto _TL9D;
# 311
Cyc_symval= Cyc_unlexed_symval;
c= Cyc_unlexed;
Cyc_unlexed= - 1;_T0= c;
return _T0;_TL9D:
# 317
 c= Cyc_skip_white_space();{struct _fat_ptr _TA6=Cyc_token_buffer;_T1= _check_fat_subscript(_TA6,sizeof(char),0U);_T2= (char*)_T1;{char _TA7=*_T2;_T3= c;{char _TA8=(char)_T3;_T4= _get_fat_size(_TA6,sizeof(char));if(_T4!=1U)goto _TL9F;if(_TA7!=0)goto _TL9F;if(_TA8==0)goto _TL9F;_throw_arraybounds();goto _TLA0;_TL9F: _TLA0: _T5= _TA6.curr;_T6= (char*)_T5;*_T6= _TA8;}}}_T7= Cyc_token_buffer;{struct _fat_ptr _TA6=_fat_ptr_plus(_T7,sizeof(char),1U);_T8= _check_fat_subscript(_TA6,sizeof(char),0U);_T9= (char*)_T8;{char _TA7=*_T9;char _TA8='\000';_TA= _get_fat_size(_TA6,sizeof(char));if(_TA!=1U)goto _TLA1;if(_TA7!=0)goto _TLA1;if(_TA8==0)goto _TLA1;_throw_arraybounds();goto _TLA2;_TLA1: _TLA2: _TB= _TA6.curr;_TC= (char*)_TB;*_TC= _TA8;}}_TD= c;_TE= (int)_TD;switch(_TE){case -1: _TF= Cyc_token_buffer;_T10= 
# 324
_tag_fat("EOF",sizeof(char),4U);Cyc_strcpy(_TF,_T10);
return 0;case 65: goto _LL6;case 66: _LL6: goto _LL8;case 67: _LL8: goto _LLA;case 68: _LLA: goto _LLC;case 69: _LLC: goto _LLE;case 70: _LLE: goto _LL10;case 71: _LL10: goto _LL12;case 72: _LL12: goto _LL14;case 73: _LL14: goto _LL16;case 74: _LL16: goto _LL18;case 75: _LL18: goto _LL1A;case 76: _LL1A: goto _LL1C;case 77: _LL1C: goto _LL1E;case 78: _LL1E: goto _LL20;case 79: _LL20: goto _LL22;case 80: _LL22: goto _LL24;case 81: _LL24: goto _LL26;case 82: _LL26: goto _LL28;case 83: _LL28: goto _LL2A;case 84: _LL2A: goto _LL2C;case 85: _LL2C: goto _LL2E;case 86: _LL2E: goto _LL30;case 87: _LL30: goto _LL32;case 88: _LL32: goto _LL34;case 89: _LL34: goto _LL36;case 90: _LL36: goto _LL38;case 97: _LL38: goto _LL3A;case 98: _LL3A: goto _LL3C;case 99: _LL3C: goto _LL3E;case 100: _LL3E: goto _LL40;case 101: _LL40: goto _LL42;case 102: _LL42: goto _LL44;case 103: _LL44: goto _LL46;case 104: _LL46: goto _LL48;case 105: _LL48: goto _LL4A;case 106: _LL4A: goto _LL4C;case 107: _LL4C: goto _LL4E;case 108: _LL4E: goto _LL50;case 109: _LL50: goto _LL52;case 110: _LL52: goto _LL54;case 111: _LL54: goto _LL56;case 112: _LL56: goto _LL58;case 113: _LL58: goto _LL5A;case 114: _LL5A: goto _LL5C;case 115: _LL5C: goto _LL5E;case 116: _LL5E: goto _LL60;case 117: _LL60: goto _LL62;case 118: _LL62: goto _LL64;case 119: _LL64: goto _LL66;case 120: _LL66: goto _LL68;case 121: _LL68: goto _LL6A;case 122: _LL6A: goto _LL6C;case 46: _LL6C: goto _LL6E;case 95: _LL6E:
# 340
 p= Cyc_token_buffer;
_TLA4: _T11= isalnum(c);if(_T11)goto _TLA5;else{goto _TLA8;}_TLA8: if(c==95)goto _TLA5;else{goto _TLA7;}_TLA7: if(c==46)goto _TLA5;else{goto _TLA6;}
# 343
_TLA5: _T12= p;_T13= _T12.curr;_T14= (char*)_T13;_T15= Cyc_token_buffer;_T16= Cyc_maxtoken;_T17= (ptrdiff_t)_T16;_T18= _fat_ptr_plus(_T15,sizeof(char),_T17);_T19= _T18.curr;_T1A= (char*)_T19;if(_T14!=_T1A)goto _TLA9;
p= Cyc_grow_token_buffer(p);goto _TLAA;_TLA9: _TLAA: _T1B= & p;{struct _fat_ptr _TA6=
# 346
_fat_ptr_inplace_plus_post(_T1B,sizeof(char),1);_T1C= _check_fat_subscript(_TA6,sizeof(char),0U);_T1D= (char*)_T1C;{char _TA7=*_T1D;_T1E= c;{char _TA8=(char)_T1E;_T1F= _get_fat_size(_TA6,sizeof(char));if(_T1F!=1U)goto _TLAB;if(_TA7!=0)goto _TLAB;if(_TA8==0)goto _TLAB;_throw_arraybounds();goto _TLAC;_TLAB: _TLAC: _T20= _TA6.curr;_T21= (char*)_T20;*_T21= _TA8;}}}_T22= 
_check_null(Cyc_finput);c= Cyc_getc(_T22);goto _TLA4;_TLA6:{struct _fat_ptr _TA6=p;_T23= _check_fat_subscript(_TA6,sizeof(char),0U);_T24= (char*)_T23;{char _TA7=*_T24;char _TA8='\000';_T25= _get_fat_size(_TA6,sizeof(char));if(_T25!=1U)goto _TLAD;if(_TA7!=0)goto _TLAD;if(_TA8==0)goto _TLAD;_throw_arraybounds();goto _TLAE;_TLAD: _TLAE: _T26= _TA6.curr;_T27= (char*)_T26;*_T27= _TA8;}}_T28= c;_T29= 
# 351
_check_null(Cyc_finput);Cyc_ungetc(_T28,_T29);
Cyc_symval= Cyc_getsym(Cyc_token_buffer);
return 1;case 48: goto _LL72;case 49: _LL72: goto _LL74;case 50: _LL74: goto _LL76;case 51: _LL76: goto _LL78;case 52: _LL78: goto _LL7A;case 53: _LL7A: goto _LL7C;case 54: _LL7C: goto _LL7E;case 55: _LL7E: goto _LL80;case 56: _LL80: goto _LL82;case 57: _LL82:
# 358
 Cyc_numval= 0;
# 360
p= Cyc_token_buffer;
_TLAF: _T2A= isdigit(c);if(_T2A)goto _TLB0;else{goto _TLB1;}
# 363
_TLB0: _T2B= p;_T2C= _T2B.curr;_T2D= (char*)_T2C;_T2E= Cyc_token_buffer;_T2F= Cyc_maxtoken;_T30= (ptrdiff_t)_T2F;_T31= _fat_ptr_plus(_T2E,sizeof(char),_T30);_T32= _T31.curr;_T33= (char*)_T32;if(_T2D!=_T33)goto _TLB2;
p= Cyc_grow_token_buffer(p);goto _TLB3;_TLB2: _TLB3: _T34= & p;{struct _fat_ptr _TA6=
# 366
_fat_ptr_inplace_plus_post(_T34,sizeof(char),1);_T35= _check_fat_subscript(_TA6,sizeof(char),0U);_T36= (char*)_T35;{char _TA7=*_T36;_T37= c;{char _TA8=(char)_T37;_T38= _get_fat_size(_TA6,sizeof(char));if(_T38!=1U)goto _TLB4;if(_TA7!=0)goto _TLB4;if(_TA8==0)goto _TLB4;_throw_arraybounds();goto _TLB5;_TLB4: _TLB5: _T39= _TA6.curr;_T3A= (char*)_T39;*_T3A= _TA8;}}}_T3B= Cyc_numval * 10;_T3C= c;_T3D= _T3B + _T3C;
Cyc_numval= _T3D - 48;_T3E= 
_check_null(Cyc_finput);c= Cyc_getc(_T3E);goto _TLAF;_TLB1:{struct _fat_ptr _TA6=p;_T3F= _check_fat_subscript(_TA6,sizeof(char),0U);_T40= (char*)_T3F;{char _TA7=*_T40;char _TA8='\000';_T41= _get_fat_size(_TA6,sizeof(char));if(_T41!=1U)goto _TLB6;if(_TA7!=0)goto _TLB6;if(_TA8==0)goto _TLB6;_throw_arraybounds();goto _TLB7;_TLB6: _TLB7: _T42= _TA6.curr;_T43= (char*)_T42;*_T43= _TA8;}}_T44= c;_T45= 
# 371
_check_null(Cyc_finput);Cyc_ungetc(_T44,_T45);
return 22;case 39:
# 379
 Cyc_translations= - 1;{
# 381
int code=0;int discode=0;
struct _fat_ptr discard;struct _fat_ptr dp;
p= Cyc_token_buffer;_T46= & p;{struct _fat_ptr _TA6=
_fat_ptr_inplace_plus_post(_T46,sizeof(char),1);_T47= _check_fat_subscript(_TA6,sizeof(char),0U);_T48= (char*)_T47;{char _TA7=*_T48;char _TA8='\'';_T49= _get_fat_size(_TA6,sizeof(char));if(_T49!=1U)goto _TLB8;if(_TA7!=0)goto _TLB8;if(_TA8==0)goto _TLB8;_throw_arraybounds();goto _TLB9;_TLB8: _TLB9: _T4A= _TA6.curr;_T4B= (char*)_T4A;*_T4B= _TA8;}}_T4C= & p;_T4D= (struct _fat_ptr*)_T4C;_T4E= & code;
Cyc_literalchar(_T4D,_T4E,'\'');{size_t _TA6=10U + 1U;_T51= _check_times(_TA6,sizeof(char));{char*_TA7=_cycalloc_atomic(_T51);{size_t _TA8=_TA6 - 1U;size_t _new2_cyclone;_new2_cyclone= 0;_TLBD: if(_new2_cyclone < _TA8)goto _TLBB;else{goto _TLBC;}_TLBB: _T52= _new2_cyclone;
_TA7[_T52]= '\000';_new2_cyclone= _new2_cyclone + 1;goto _TLBD;_TLBC: _TA7[_TA8]= 0;}_T50= (char*)_TA7;}_T4F= _T50;}_T53= 10U + 1U;discard= _tag_fat(_T4F,sizeof(char),_T53);
c= Cyc_getc(Cyc_finput);
if(c==39)goto _TLBE;_T54= 
# 390
_tag_fat("use \"...\" for multi-character literal tokens",sizeof(char),45U);Cyc_warn(_T54);
dp= discard;
_TLC0: _T55= & dp;_T56= (struct _fat_ptr*)_T55;_T57= & discode;_T58= Cyc_literalchar(_T56,_T57,'\'');if(_T58)goto _TLC1;else{goto _TLC2;}_TLC1: goto _TLC0;_TLC2: goto _TLBF;_TLBE: _TLBF: _T59= & p;{struct _fat_ptr _TA6=
# 394
_fat_ptr_inplace_plus_post(_T59,sizeof(char),1);_T5A= _TA6.curr;_T5B= (char*)_T5A;{char _TA7=*_T5B;char _TA8='\'';_T5C= _get_fat_size(_TA6,sizeof(char));if(_T5C!=1U)goto _TLC3;if(_TA7!=0)goto _TLC3;if(_TA8==0)goto _TLC3;_throw_arraybounds();goto _TLC4;_TLC3: _TLC4: _T5D= _TA6.curr;_T5E= (char*)_T5D;*_T5E= _TA8;}}{struct _fat_ptr _TA6=p;_T5F= _TA6.curr;_T60= (char*)_T5F;{char _TA7=*_T60;char _TA8='\000';_T61= _get_fat_size(_TA6,sizeof(char));if(_T61!=1U)goto _TLC5;if(_TA7!=0)goto _TLC5;if(_TA8==0)goto _TLC5;_throw_arraybounds();goto _TLC6;_TLC5: _TLC6: _T62= _TA6.curr;_T63= (char*)_T62;*_T63= _TA8;}}
# 396
Cyc_symval= Cyc_getsym(Cyc_token_buffer);_T64= Cyc_symval;
_T64->class= '\001';_T65= Cyc_symval;_T66= _T65->user_token_number;
if(_T66)goto _TLC7;else{goto _TLC9;}
_TLC9: _T67= Cyc_symval;_T68= code;_T67->user_token_number= (short)_T68;goto _TLC8;_TLC7: _TLC8:
 return 1;}case 34:
# 407
 Cyc_translations= - 1;{
# 409
int code=0;
p= Cyc_token_buffer;_T69= & p;{struct _fat_ptr _TA6=
_fat_ptr_inplace_plus_post(_T69,sizeof(char),1);_T6A= _check_fat_subscript(_TA6,sizeof(char),0U);_T6B= (char*)_T6A;{char _TA7=*_T6B;char _TA8='"';_T6C= _get_fat_size(_TA6,sizeof(char));if(_T6C!=1U)goto _TLCA;if(_TA7!=0)goto _TLCA;if(_TA8==0)goto _TLCA;_throw_arraybounds();goto _TLCB;_TLCA: _TLCB: _T6D= _TA6.curr;_T6E= (char*)_T6D;*_T6E= _TA8;}}
_TLCC: _T6F= & p;_T70= (struct _fat_ptr*)_T6F;_T71= & code;_T72= Cyc_literalchar(_T70,_T71,'"');if(_T72)goto _TLCD;else{goto _TLCE;}
# 414
_TLCD: _T73= p;_T74= _T73.curr;_T75= (char*)_T74;_T76= Cyc_token_buffer;_T77= Cyc_maxtoken - 4;_T78= (ptrdiff_t)_T77;_T79= _fat_ptr_plus(_T76,sizeof(char),_T78);_T7A= _T79.curr;_T7B= (char*)_T7A;if(_T75 < _T7B)goto _TLCF;
p= Cyc_grow_token_buffer(p);goto _TLD0;_TLCF: _TLD0: goto _TLCC;_TLCE:{struct _fat_ptr _TA6=p;_T7C= _check_fat_subscript(_TA6,sizeof(char),0U);_T7D= (char*)_T7C;{char _TA7=*_T7D;char _TA8='\000';_T7E= _get_fat_size(_TA6,sizeof(char));if(_T7E!=1U)goto _TLD1;if(_TA7!=0)goto _TLD1;if(_TA8==0)goto _TLD1;_throw_arraybounds();goto _TLD2;_TLD1: _TLD2: _T7F= _TA6.curr;_T80= (char*)_T7F;*_T80= _TA8;}}
# 419
Cyc_symval= Cyc_getsym(Cyc_token_buffer);_T81= 
_check_null(Cyc_symval);_T81->class= '\001';
# 422
return 1;}case 44:
# 426
 return 2;case 58:
# 429
 return 3;case 59:
# 432
 return 4;case 124:
# 435
 return 5;case 123:
# 438
 return 6;case 61:
# 443
 _TLD3: _T82= _check_null(Cyc_finput);c= Cyc_getc(_T82);
if(c!=10)goto _TLD5;Cyc_lineno= Cyc_lineno + 1;goto _TLD6;_TLD5: _TLD6:
# 441
 if(c==32)goto _TLD3;else{goto _TLD8;}_TLD8: if(c==10)goto _TLD3;else{goto _TLD7;}_TLD7: if(c==9)goto _TLD3;else{goto _TLD4;}_TLD4:
# 448
 if(c!=123)goto _TLD9;_T83= Cyc_token_buffer;_T84= 
# 450
_tag_fat("={",sizeof(char),3U);Cyc_strcpy(_T83,_T84);
return 6;
# 455
_TLD9: _T85= c;_T86= _check_null(Cyc_finput);Cyc_ungetc(_T85,_T86);
return 28;case 60:  {
# 460
int level=0;
p= Cyc_token_buffer;_T87= 
_check_null(Cyc_finput);c= Cyc_getc(_T87);
_TLDB: if(c!=62)goto _TLDC;else{goto _TLDE;}_TLDE: if(level > 0)goto _TLDC;else{goto _TLDD;}
# 465
_TLDC: _T88= c;_T89= - 1;if(_T88!=_T89)goto _TLDF;_T8A= 
_tag_fat("unterminated type name at end of file",sizeof(char),38U);Cyc_fatal(_T8A);goto _TLE0;_TLDF: _TLE0:
 if(c!=10)goto _TLE1;_T8B= 
# 469
_tag_fat("unterminated type name",sizeof(char),23U);Cyc_warn(_T8B);_T8C= c;_T8D= 
_check_null(Cyc_finput);Cyc_ungetc(_T8C,_T8D);goto _TLDD;_TLE1:
# 473
 if(c!=60)goto _TLE3;
# 475
level= level + 1;goto _TLE4;_TLE3: _TLE4:
# 477
 if(c!=62)goto _TLE5;
# 479
level= level + -1;
if(level >= 0)goto _TLE7;_T8E= 
_tag_fat("unmatched <> inside type definition",sizeof(char),36U);Cyc_warn(_T8E);
Cyc_ungetc(c,Cyc_finput);goto _TLDD;_TLE7: goto _TLE6;_TLE5: _TLE6: _T8F= p;_T90= _T8F.curr;_T91= (char*)_T90;_T92= Cyc_token_buffer;_T93= Cyc_maxtoken;_T94= (ptrdiff_t)_T93;_T95= 
# 487
_fat_ptr_plus(_T92,sizeof(char),_T94);_T96= _T95.curr;_T97= (char*)_T96;if(_T91!=_T97)goto _TLE9;
p= Cyc_grow_token_buffer(p);goto _TLEA;_TLE9: _TLEA: _T98= & p;{struct _fat_ptr _TA6=
# 490
_fat_ptr_inplace_plus_post(_T98,sizeof(char),1);_T99= _check_fat_subscript(_TA6,sizeof(char),0U);_T9A= (char*)_T99;{char _TA7=*_T9A;_T9B= c;{char _TA8=(char)_T9B;_T9C= _get_fat_size(_TA6,sizeof(char));if(_T9C!=1U)goto _TLEB;if(_TA7!=0)goto _TLEB;if(_TA8==0)goto _TLEB;_throw_arraybounds();goto _TLEC;_TLEB: _TLEC: _T9D= _TA6.curr;_T9E= (char*)_T9D;*_T9E= _TA8;}}}_T9F= 
_check_null(Cyc_finput);c= Cyc_getc(_T9F);goto _TLDB;_TLDD:{struct _fat_ptr _TA6=p;_TA0= _check_fat_subscript(_TA6,sizeof(char),0U);_TA1= (char*)_TA0;{char _TA7=*_TA1;char _TA8='\000';_TA2= _get_fat_size(_TA6,sizeof(char));if(_TA2!=1U)goto _TLED;if(_TA7!=0)goto _TLED;if(_TA8==0)goto _TLED;_throw_arraybounds();goto _TLEE;_TLED: _TLEE: _TA3= _TA6.curr;_TA4= (char*)_TA3;*_TA4= _TA8;}}
# 494
return 21;}case 37: _TA5= 
# 498
Cyc_parse_percent_token();return _TA5;default:
# 501
 return 28;};}struct Cyc_percent_table_struct{struct _fat_ptr name;void*setflag;int retval;};static char _TmpG0[6U]="token";static char _TmpG1[5U]="term";static char _TmpG2[6U]="nterm";static char _TmpG3[5U]="type";static char _TmpG4[6U]="guard";static char _TmpG5[6U]="union";static char _TmpG6[7U]="expect";static char _TmpG7[10U]="expect_rr";static char _TmpG8[6U]="thong";static char _TmpG9[6U]="start";static char _TmpGA[5U]="left";static char _TmpGB[6U]="right";static char _TmpGC[9U]="nonassoc";static char _TmpGD[7U]="binary";static char _TmpGE[16U]="semantic_parser";static char _TmpGF[12U]="pure_parser";static char _TmpG10[5U]="prec";static char _TmpG11[9U]="no_lines";static char _TmpG12[4U]="raw";static char _TmpG13[12U]="token_table";
# 514
struct Cyc_percent_table_struct Cyc_percent_table[21U]={{{(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 6U},0,9},{{(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 5U},0,9},{{(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 6U},0,10},{{(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 5U},0,12},{{(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 6U},0,11},{{(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 6U},0,13},{{(unsigned char*)_TmpG6,(unsigned char*)_TmpG6,(unsigned char*)_TmpG6 + 7U},0,23},{{(unsigned char*)_TmpG7,(unsigned char*)_TmpG7,(unsigned char*)_TmpG7 + 10U},0,24},{{(unsigned char*)_TmpG8,(unsigned char*)_TmpG8,(unsigned char*)_TmpG8 + 6U},0,25},{{(unsigned char*)_TmpG9,(unsigned char*)_TmpG9,(unsigned char*)_TmpG9 + 6U},0,14},{{(unsigned char*)_TmpGA,(unsigned char*)_TmpGA,(unsigned char*)_TmpGA + 5U},0,15},{{(unsigned char*)_TmpGB,(unsigned char*)_TmpGB,(unsigned char*)_TmpGB + 6U},0,16},{{(unsigned char*)_TmpGC,(unsigned char*)_TmpGC,(unsigned char*)_TmpGC + 9U},0,17},{{(unsigned char*)_TmpGD,(unsigned char*)_TmpGD,(unsigned char*)_TmpGD + 7U},0,17},{{(unsigned char*)_TmpGE,(unsigned char*)_TmpGE,(unsigned char*)_TmpGE + 16U},0,19},{{(unsigned char*)_TmpGF,(unsigned char*)_TmpGF,(unsigned char*)_TmpGF + 12U},0,20},{{(unsigned char*)_TmpG10,(unsigned char*)_TmpG10,(unsigned char*)_TmpG10 + 5U},0,18},{{(unsigned char*)_TmpG11,(unsigned char*)_TmpG11,(unsigned char*)_TmpG11 + 9U},(void*)& Cyc_nolinesflag,26},{{(unsigned char*)_TmpG12,(unsigned char*)_TmpG12,(unsigned char*)_TmpG12 + 4U},(void*)& Cyc_rawtoknumflag,26},{{(unsigned char*)_TmpG13,(unsigned char*)_TmpG13,(unsigned char*)_TmpG13 + 12U},(void*)& Cyc_toknumflag,26},{{(void*)0,(void*)0,(void*)(0 + 0)},0,28}};
# 565 "cyclone/tools/bison/lex.cyc"
int Cyc_parse_percent_token (void){struct Cyc___cycFILE*_T0;struct _fat_ptr*_T1;unsigned char*_T2;char*_T3;size_t _T4;unsigned char*_T5;char*_T6;struct _fat_ptr*_T7;unsigned char*_T8;char*_T9;int _TA;size_t _TB;unsigned char*_TC;char*_TD;unsigned char*_TE;char*_TF;size_t _T10;unsigned char*_T11;char*_T12;int _T13;int _T14;int _T15;struct _fat_ptr*_T16;unsigned char*_T17;char*_T18;size_t _T19;unsigned char*_T1A;char*_T1B;int _T1C;struct _fat_ptr _T1D;unsigned char*_T1E;char*_T1F;struct _fat_ptr _T20;int _T21;ptrdiff_t _T22;struct _fat_ptr _T23;unsigned char*_T24;char*_T25;struct _fat_ptr*_T26;unsigned char*_T27;char*_T28;int _T29;size_t _T2A;unsigned char*_T2B;char*_T2C;struct Cyc___cycFILE*_T2D;int _T2E;struct Cyc___cycFILE*_T2F;unsigned char*_T30;char*_T31;size_t _T32;unsigned char*_T33;char*_T34;struct Cyc_percent_table_struct*_T35;struct _fat_ptr _T36;unsigned char*_T37;struct Cyc_percent_table_struct*_T38;struct _fat_ptr _T39;unsigned char*_T3A;uintptr_t _T3B;struct _fat_ptr _T3C;ptrdiff_t _T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;unsigned char*_T40;struct Cyc_percent_table_struct*_T41;struct _fat_ptr _T42;int _T43;struct _fat_ptr*_T44;struct _fat_ptr _T45;unsigned char*_T46;struct Cyc_percent_table_struct*_T47;int _T48;
# 568
register int c;
struct _fat_ptr p;
struct _fat_ptr tx;
# 572
p= Cyc_token_buffer;_T0= 
_check_null(Cyc_finput);c= Cyc_getc(_T0);_T1= & p;{struct _fat_ptr _T49=
_fat_ptr_inplace_plus_post(_T1,sizeof(char),1);_T2= _check_fat_subscript(_T49,sizeof(char),0U);_T3= (char*)_T2;{char _T4A=*_T3;char _T4B='%';_T4= _get_fat_size(_T49,sizeof(char));if(_T4!=1U)goto _TLEF;if(_T4A!=0)goto _TLEF;if(_T4B==0)goto _TLEF;_throw_arraybounds();goto _TLF0;_TLEF: _TLF0: _T5= _T49.curr;_T6= (char*)_T5;*_T6= _T4B;}}_T7= & p;{struct _fat_ptr _T49=
_fat_ptr_inplace_plus_post(_T7,sizeof(char),1);_T8= _check_fat_subscript(_T49,sizeof(char),0U);_T9= (char*)_T8;{char _T4A=*_T9;_TA= c;{char _T4B=(char)_TA;_TB= _get_fat_size(_T49,sizeof(char));if(_TB!=1U)goto _TLF1;if(_T4A!=0)goto _TLF1;if(_T4B==0)goto _TLF1;_throw_arraybounds();goto _TLF2;_TLF1: _TLF2: _TC= _T49.curr;_TD= (char*)_TC;*_TD= _T4B;}}}{struct _fat_ptr _T49=p;_TE= _check_fat_subscript(_T49,sizeof(char),0U);_TF= (char*)_TE;{char _T4A=*_TF;char _T4B='\000';_T10= _get_fat_size(_T49,sizeof(char));if(_T10!=1U)goto _TLF3;if(_T4A!=0)goto _TLF3;if(_T4B==0)goto _TLF3;_throw_arraybounds();goto _TLF4;_TLF3: _TLF4: _T11= _T49.curr;_T12= (char*)_T11;*_T12= _T4B;}}_T13= c;_T14= (int)_T13;switch(_T14){case 37:
# 581
 return 7;case 123:
# 584
 return 8;case 60:
# 587
 return 15;case 62:
# 590
 return 16;case 50:
# 593
 return 17;case 48:
# 596
 return 9;case 61:
# 599
 return 18;default: goto _LL0;}_LL0: _T15= 
# 604
isalpha(c);if(_T15)goto _TLF6;else{goto _TLF8;}
_TLF8: return 28;_TLF6:
# 607
 p= Cyc_token_buffer;_T16= & p;{struct _fat_ptr _T49=
_fat_ptr_inplace_plus_post(_T16,sizeof(char),1);_T17= _check_fat_subscript(_T49,sizeof(char),0U);_T18= (char*)_T17;{char _T4A=*_T18;char _T4B='%';_T19= _get_fat_size(_T49,sizeof(char));if(_T19!=1U)goto _TLF9;if(_T4A!=0)goto _TLF9;if(_T4B==0)goto _TLF9;_throw_arraybounds();goto _TLFA;_TLF9: _TLFA: _T1A= _T49.curr;_T1B= (char*)_T1A;*_T1B= _T4B;}}
_TLFB: _T1C= isalpha(c);if(_T1C)goto _TLFC;else{goto _TLFF;}_TLFF: if(c==95)goto _TLFC;else{goto _TLFE;}_TLFE: if(c==45)goto _TLFC;else{goto _TLFD;}
# 611
_TLFC: _T1D= p;_T1E= _T1D.curr;_T1F= (char*)_T1E;_T20= Cyc_token_buffer;_T21= Cyc_maxtoken;_T22= (ptrdiff_t)_T21;_T23= _fat_ptr_plus(_T20,sizeof(char),_T22);_T24= _T23.curr;_T25= (char*)_T24;if(_T1F!=_T25)goto _TL100;
p= Cyc_grow_token_buffer(p);goto _TL101;_TL100: _TL101:
# 614
 if(c!=45)goto _TL102;c= 95;goto _TL103;_TL102: _TL103: _T26= & p;{struct _fat_ptr _T49=
_fat_ptr_inplace_plus_post(_T26,sizeof(char),1);_T27= _check_fat_subscript(_T49,sizeof(char),0U);_T28= (char*)_T27;{char _T4A=*_T28;_T29= c;{char _T4B=(char)_T29;_T2A= _get_fat_size(_T49,sizeof(char));if(_T2A!=1U)goto _TL104;if(_T4A!=0)goto _TL104;if(_T4B==0)goto _TL104;_throw_arraybounds();goto _TL105;_TL104: _TL105: _T2B= _T49.curr;_T2C= (char*)_T2B;*_T2C= _T4B;}}}_T2D= 
_check_null(Cyc_finput);c= Cyc_getc(_T2D);goto _TLFB;_TLFD: _T2E= c;_T2F= 
# 619
_check_null(Cyc_finput);Cyc_ungetc(_T2E,_T2F);{struct _fat_ptr _T49=p;_T30= _check_fat_subscript(_T49,sizeof(char),0U);_T31= (char*)_T30;{char _T4A=*_T31;char _T4B='\000';_T32= _get_fat_size(_T49,sizeof(char));if(_T32!=1U)goto _TL106;if(_T4A!=0)goto _TL106;if(_T4B==0)goto _TL106;_throw_arraybounds();goto _TL107;_TL106: _TL107: _T33= _T49.curr;_T34= (char*)_T33;*_T34= _T4B;}}_T35= Cyc_percent_table;
# 624
tx= _tag_fat(_T35,sizeof(struct Cyc_percent_table_struct),21U);_TL10B: _T36= tx;_T37= _check_fat_subscript(_T36,sizeof(struct Cyc_percent_table_struct),0U);_T38= (struct Cyc_percent_table_struct*)_T37;_T39= _T38->name;_T3A= _T39.curr;_T3B= (uintptr_t)_T3A;if(_T3B)goto _TL109;else{goto _TL10A;}
_TL109: _T3C= Cyc_token_buffer;_T3D= (ptrdiff_t)1;_T3E= _fat_ptr_plus(_T3C,sizeof(char),_T3D);_T3F= tx;_T40= _T3F.curr;_T41= (struct Cyc_percent_table_struct*)_T40;_T42= _T41->name;_T43= Cyc_strcmp(_T3E,_T42);if(_T43!=0)goto _TL10C;goto _TL10A;_TL10C: _T44= & tx;
# 624
_fat_ptr_inplace_plus(_T44,sizeof(struct Cyc_percent_table_struct),1);goto _TL10B;_TL10A: _T45= tx;_T46= _T45.curr;_T47= (struct Cyc_percent_table_struct*)_T46;_T48= _T47->retval;
# 640
return _T48;}
