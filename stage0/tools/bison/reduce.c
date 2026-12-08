#include <cyc_include.h>
 struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 145
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 87
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 28 "cyclone/tools/bison/files.h"
extern struct Cyc___cycFILE*Cyc_foutput;
# 45
extern struct _fat_ptr Cyc_infile;
# 76 "cyclone/tools/bison/gram.h"
extern int Cyc_nitems;
extern int Cyc_nrules;
extern int Cyc_nsyms;
extern int Cyc_ntokens;
extern int Cyc_nvars;
# 82
extern struct _fat_ptr Cyc_ritem;
extern struct _fat_ptr Cyc_rlhs;
extern struct _fat_ptr Cyc_rrhs;
extern struct _fat_ptr Cyc_rprec;
extern struct _fat_ptr Cyc_rprecsym;
extern struct _fat_ptr Cyc_sprec;
extern struct _fat_ptr Cyc_rassoc;
extern struct _fat_ptr Cyc_sassoc;
# 92
extern int Cyc_start_symbol;
# 38 "cyclone/tools/bison/reduce.cyc"
extern struct _fat_ptr Cyc_tags;
extern int Cyc_verboseflag;
static int Cyc_statisticsflag;
# 57
static struct _fat_ptr Cyc_N;static struct _fat_ptr Cyc_P;static struct _fat_ptr Cyc_V;static struct _fat_ptr Cyc_V1;
# 59
static int Cyc_nuseful_productions;static int Cyc_nuseless_productions;static int Cyc_nuseful_nonterminals;static int Cyc_nuseless_nonterminals;
# 63
static void Cyc_useless_nonterminals (void);
static void Cyc_inaccessable_symbols (void);
static void Cyc_reduce_grammar_tables (void);
static void Cyc_print_results (void);
static void Cyc_print_notices (void);
# 70
extern void Cyc_fatals(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_fixed_outfiles;
# 74
_Bool Cyc_bits_equal(struct _fat_ptr L,struct _fat_ptr R,int n){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned*_T4;unsigned _T5;struct _fat_ptr _T6;int _T7;size_t _T8;unsigned char*_T9;unsigned*_TA;unsigned _TB;_Bool _TC;_Bool _TD;
# 80
int i;
# 82
i= n - 1;_TL3: if(i >= 0)goto _TL1;else{goto _TL2;}
_TL1: _T0= L;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned),_T2);_T4= (unsigned*)_T3;_T5= *_T4;_T6= R;_T7= i;_T8= (size_t)_T7;_T9= _check_fat_subscript(_T6,sizeof(unsigned),_T8);_TA= (unsigned*)_T9;_TB= *_TA;if(_T5==_TB)goto _TL4;_TC= (_Bool)0;
return _TC;_TL4:
# 82
 i= i + -1;goto _TL3;_TL2: _TD= (_Bool)1;
# 85
return _TD;}
# 89
int Cyc_nbits(unsigned i){unsigned _T0;unsigned _T1;unsigned _T2;int _T3;
# 93
int count=0;
# 95
_TL6: if(i!=0U)goto _TL7;else{goto _TL8;}
_TL7: _T0= i;_T1= - i;_T2= _T0 & _T1;i= i ^ _T2;
count= count + 1;goto _TL6;_TL8: _T3= count;
# 99
return _T3;}
# 103
int Cyc_bits_size(struct _fat_ptr S,int n){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned*_T4;unsigned _T5;int _T6;int _T7;
# 108
int i;int count=0;
# 110
i= n - 1;_TLC: if(i >= 0)goto _TLA;else{goto _TLB;}
_TLA: _T0= S;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned),_T2);_T4= (unsigned*)_T3;_T5= *_T4;_T6= Cyc_nbits(_T5);count= count + _T6;
# 110
i= i + -1;goto _TLC;_TLB: _T7= count;
# 112
return _T7;}
# 115
void Cyc_reduce_grammar (void){struct _fat_ptr _T0;int _T1;int _T2;int _T3;unsigned*_T4;unsigned _T5;size_t _T6;struct _fat_ptr _T7;int _T8;int _T9;int _TA;int _TB;unsigned*_TC;unsigned _TD;size_t _TE;struct _fat_ptr _TF;int _T10;int _T11;int _T12;unsigned*_T13;unsigned _T14;size_t _T15;struct _fat_ptr _T16;int _T17;int _T18;int _T19;unsigned*_T1A;unsigned _T1B;size_t _T1C;int _T1D;int _T1E;int _T1F;_Bool _T20;int _T21;struct _fat_ptr _T22;int _T23;int _T24;size_t _T25;unsigned char*_T26;unsigned*_T27;unsigned _T28;int _T29;int _T2A;unsigned _T2B;unsigned _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;int _T2F;size_t _T30;unsigned char*_T31;struct _fat_ptr*_T32;struct _fat_ptr _T33;struct _fat_ptr _T34;struct Cyc_String_pa_PrintArg_struct _T35;struct Cyc_Int_pa_PrintArg_struct _T36;struct Cyc_String_pa_PrintArg_struct _T37;struct Cyc_Int_pa_PrintArg_struct _T38;struct Cyc_String_pa_PrintArg_struct _T39;struct Cyc_Int_pa_PrintArg_struct _T3A;struct Cyc_String_pa_PrintArg_struct _T3B;struct Cyc___cycFILE*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;
# 118
_Bool reduced;_T1= Cyc_nvars + 32;_T2= _T1 - 1;_T3= _T2 / 32;{size_t _T3F=(size_t)_T3;_T5= _check_times(_T3F,sizeof(unsigned));{unsigned*_T40=_cycalloc_atomic(_T5);{size_t _T41=_T3F;size_t _new2_cyclone;_new2_cyclone= 0;_TL10: if(_new2_cyclone < _T41)goto _TLE;else{goto _TLF;}_TLE: _T6= _new2_cyclone;
# 122
_T40[_T6]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TL10;_TLF:;}_T4= (unsigned*)_T40;}_T0= _tag_fat(_T4,sizeof(unsigned),_T3F);}Cyc_N= _T0;_T8= Cyc_nrules + 1;_T9= _T8 + 32;_TA= _T9 - 1;_TB= _TA / 32;{size_t _T3F=(size_t)_TB;_TD= _check_times(_T3F,sizeof(unsigned));{unsigned*_T40=_cycalloc_atomic(_TD);{size_t _T41=_T3F;size_t _new2_cyclone;_new2_cyclone= 0;_TL14: if(_new2_cyclone < _T41)goto _TL12;else{goto _TL13;}_TL12: _TE= _new2_cyclone;
_T40[_TE]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TL14;_TL13:;}_TC= (unsigned*)_T40;}_T7= _tag_fat(_TC,sizeof(unsigned),_T3F);}Cyc_P= _T7;_T10= Cyc_nsyms + 32;_T11= _T10 - 1;_T12= _T11 / 32;{size_t _T3F=(size_t)_T12;_T14= _check_times(_T3F,sizeof(unsigned));{unsigned*_T40=_cycalloc_atomic(_T14);{size_t _T41=_T3F;size_t _new2_cyclone;_new2_cyclone= 0;_TL18: if(_new2_cyclone < _T41)goto _TL16;else{goto _TL17;}_TL16: _T15= _new2_cyclone;
_T40[_T15]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TL18;_TL17:;}_T13= (unsigned*)_T40;}_TF= _tag_fat(_T13,sizeof(unsigned),_T3F);}Cyc_V= _TF;_T17= Cyc_nsyms + 32;_T18= _T17 - 1;_T19= _T18 / 32;{size_t _T3F=(size_t)_T19;_T1B= _check_times(_T3F,sizeof(unsigned));{unsigned*_T40=_cycalloc_atomic(_T1B);{size_t _T41=_T3F;size_t _new2_cyclone;_new2_cyclone= 0;_TL1C: if(_new2_cyclone < _T41)goto _TL1A;else{goto _TL1B;}_TL1A: _T1C= _new2_cyclone;
_T40[_T1C]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TL1C;_TL1B:;}_T1A= (unsigned*)_T40;}_T16= _tag_fat(_T1A,sizeof(unsigned),_T3F);}Cyc_V1= _T16;
# 127
Cyc_useless_nonterminals();
Cyc_inaccessable_symbols();_T1D= Cyc_nuseless_nonterminals + Cyc_nuseless_productions;_T1E= _T1D > 0;
# 130
reduced= (_Bool)_T1E;_T1F= Cyc_verboseflag;
# 132
if(!_T1F)goto _TL1D;
Cyc_print_results();goto _TL1E;_TL1D: _TL1E: _T20= reduced;_T21= (int)_T20;
# 135
if(_T21!=0)goto _TL1F;goto done_reducing;_TL1F:
# 138
 Cyc_print_notices();_T22= Cyc_N;_T23= Cyc_start_symbol - Cyc_ntokens;_T24= _T23 / 32;_T25= (size_t)_T24;_T26= _check_fat_subscript(_T22,sizeof(unsigned),_T25);_T27= (unsigned*)_T26;_T28= *_T27;_T29= Cyc_start_symbol - Cyc_ntokens;_T2A= _T29 % 32;_T2B= 1U << _T2A;_T2C= _T28 & _T2B;
# 140
if(_T2C!=0U)goto _TL21;else{goto _TL23;}
_TL23: _T2D= _tag_fat("Start symbol %s does not derive any sentence",sizeof(char),45U);_T2E= Cyc_tags;_T2F= Cyc_start_symbol;_T30= (size_t)_T2F;_T31= _check_fat_subscript(_T2E,sizeof(struct _fat_ptr),_T30);_T32= (struct _fat_ptr*)_T31;_T33= *_T32;_T34= _T33;Cyc_fatals(_T2D,_T34);goto _TL22;_TL21: _TL22:
# 144
 Cyc_reduce_grammar_tables();
# 151
Cyc_statisticsflag= 0;
if(Cyc_statisticsflag!=1)goto _TL24;{struct Cyc_String_pa_PrintArg_struct _T3F;_T3F.tag= 0;
# 154
_T3F.f1= Cyc_infile;_T35= _T3F;}{struct Cyc_String_pa_PrintArg_struct _T3F=_T35;{struct Cyc_Int_pa_PrintArg_struct _T40;_T40.tag= 1;
# 156
_T40.f1= Cyc_ntokens;_T36= _T40;}{struct Cyc_Int_pa_PrintArg_struct _T40=_T36;{struct Cyc_String_pa_PrintArg_struct _T41;_T41.tag= 0;if(Cyc_ntokens!=1)goto _TL26;({__typeof__(_tag_fat("",sizeof(char),1U))_T42=_tag_fat("",sizeof(char),1U);_T41.f1= _T42;});goto _TL27;_TL26:({__typeof__(_tag_fat("s",sizeof(char),2U))_T42=_tag_fat("s",sizeof(char),2U);_T41.f1= _T42;});_TL27: _T37= _T41;}{struct Cyc_String_pa_PrintArg_struct _T41=_T37;{struct Cyc_Int_pa_PrintArg_struct _T42;_T42.tag= 1;
_T42.f1= Cyc_nvars;_T38= _T42;}{struct Cyc_Int_pa_PrintArg_struct _T42=_T38;{struct Cyc_String_pa_PrintArg_struct _T43;_T43.tag= 0;if(Cyc_nvars!=1)goto _TL28;({__typeof__(_tag_fat("",sizeof(char),1U))_T44=_tag_fat("",sizeof(char),1U);_T43.f1= _T44;});goto _TL29;_TL28:({__typeof__(_tag_fat("s",sizeof(char),2U))_T44=_tag_fat("s",sizeof(char),2U);_T43.f1= _T44;});_TL29: _T39= _T43;}{struct Cyc_String_pa_PrintArg_struct _T43=_T39;{struct Cyc_Int_pa_PrintArg_struct _T44;_T44.tag= 1;
_T44.f1= Cyc_nrules;_T3A= _T44;}{struct Cyc_Int_pa_PrintArg_struct _T44=_T3A;{struct Cyc_String_pa_PrintArg_struct _T45;_T45.tag= 0;if(Cyc_nrules!=1)goto _TL2A;({__typeof__(_tag_fat("",sizeof(char),1U))_T46=_tag_fat("",sizeof(char),1U);_T45.f1= _T46;});goto _TL2B;_TL2A:({__typeof__(_tag_fat("s",sizeof(char),2U))_T46=_tag_fat("s",sizeof(char),2U);_T45.f1= _T46;});_TL2B: _T3B= _T45;}{struct Cyc_String_pa_PrintArg_struct _T45=_T3B;void*_T46[7];_T46[0]= & _T3F;_T46[1]= & _T40;_T46[2]= & _T41;_T46[3]= & _T42;_T46[4]= & _T43;_T46[5]= & _T44;_T46[6]= & _T45;_T3C= Cyc_stderr;_T3D= 
# 154
_tag_fat("reduced %s defines %d terminal%s, %d nonterminal%s, and %d production%s.\n",sizeof(char),74U);_T3E= _tag_fat(_T46,sizeof(void*),7);Cyc_fprintf(_T3C,_T3D,_T3E);}}}}}}}goto _TL25;_TL24: _TL25:
# 160
 done_reducing:
# 164
 Cyc_N= _tag_fat(0,0,0);
Cyc_V= _tag_fat(0,0,0);
Cyc_P= _tag_fat(0,0,0);}
# 176
static _Bool Cyc_useful_production(int i,struct _fat_ptr N){struct _fat_ptr _T0;struct _fat_ptr _T1;int _T2;size_t _T3;unsigned char*_T4;short*_T5;short _T6;ptrdiff_t _T7;struct _fat_ptr _T8;unsigned char*_T9;short*_TA;short _TB;int _TC;struct _fat_ptr _TD;unsigned char*_TE;short*_TF;short _T10;int _T11;int _T12;struct _fat_ptr _T13;short _T14;int _T15;int _T16;int _T17;int _T18;size_t _T19;unsigned char*_T1A;unsigned*_T1B;unsigned _T1C;short _T1D;int _T1E;int _T1F;int _T20;int _T21;unsigned _T22;unsigned _T23;_Bool _T24;struct _fat_ptr*_T25;_Bool _T26;
# 181
struct _fat_ptr r;
short n;_T0= Cyc_ritem;_T1= Cyc_rrhs;_T2= i;_T3= (size_t)_T2;_T4= _check_fat_subscript(_T1,sizeof(short),_T3);_T5= (short*)_T4;_T6= *_T5;_T7= (ptrdiff_t)_T6;
# 188
r= _fat_ptr_plus(_T0,sizeof(short),_T7);_TL2F: _T8= r;_T9= _check_fat_subscript(_T8,sizeof(short),0U);_TA= (short*)_T9;_TB= *_TA;_TC= (int)_TB;if(_TC > 0)goto _TL2D;else{goto _TL2E;}
_TL2D: _TD= r;_TE= _TD.curr;_TF= (short*)_TE;n= *_TF;_T10= n;_T11= (int)_T10;_T12= Cyc_ntokens;if(_T11 < _T12)goto _TL30;_T13= N;_T14= n;_T15= (int)_T14;_T16= Cyc_ntokens;_T17= _T15 - _T16;_T18= _T17 / 32;_T19= (size_t)_T18;_T1A= _check_fat_subscript(_T13,sizeof(unsigned),_T19);_T1B= (unsigned*)_T1A;_T1C= *_T1B;_T1D= n;_T1E= (int)_T1D;_T1F= Cyc_ntokens;_T20= _T1E - _T1F;_T21= _T20 % 32;_T22= 1U << _T21;_T23= _T1C & _T22;
if(_T23!=0U)goto _TL32;else{goto _TL34;}
_TL34: _T24= (_Bool)0;return _T24;_TL32: goto _TL31;_TL30: _TL31: _T25= & r;
# 188
_fat_ptr_inplace_plus(_T25,sizeof(short),1);goto _TL2F;_TL2E: _T26= (_Bool)1;
# 192
return _T26;}
# 198
static void Cyc_useless_nonterminals (void){struct _fat_ptr _T0;int _T1;int _T2;int _T3;unsigned*_T4;unsigned _T5;size_t _T6;int _T7;int _T8;int _T9;struct _fat_ptr _TA;int _TB;size_t _TC;unsigned char*_TD;unsigned*_TE;struct _fat_ptr _TF;int _T10;size_t _T11;unsigned char*_T12;unsigned*_T13;struct _fat_ptr _T14;int _T15;size_t _T16;unsigned char*_T17;unsigned*_T18;unsigned _T19;int _T1A;unsigned _T1B;unsigned _T1C;_Bool _T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;unsigned char*_T20;short*_T21;int _T22;size_t _T23;short _T24;int _T25;int _T26;int _T27;int _T28;size_t _T29;unsigned char*_T2A;unsigned*_T2B;struct _fat_ptr _T2C;int _T2D;size_t _T2E;unsigned char*_T2F;short*_T30;short _T31;int _T32;int _T33;int _T34;int _T35;unsigned _T36;struct _fat_ptr _T37;int _T38;size_t _T39;unsigned char*_T3A;unsigned*_T3B;int _T3C;unsigned _T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;int _T40;int _T41;int _T42;_Bool _T43;
# 201
struct _fat_ptr Np;struct _fat_ptr Ns;
int i;int n;_T1= Cyc_nvars + 32;_T2= _T1 - 1;_T3= _T2 / 32;{size_t _T44=(size_t)_T3;_T5= _check_times(_T44,sizeof(unsigned));{unsigned*_T45=_cycalloc_atomic(_T5);{size_t _T46=_T44;size_t _new2_cyclone;_new2_cyclone= 0;_TL38: if(_new2_cyclone < _T46)goto _TL36;else{goto _TL37;}_TL36: _T6= _new2_cyclone;
# 209
_T45[_T6]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TL38;_TL37:;}_T4= (unsigned*)_T45;}_T0= _tag_fat(_T4,sizeof(unsigned),_T44);}Np= _T0;
# 229
n= 0;
_TL39: if(1)goto _TL3A;else{goto _TL3B;}
# 232
_TL3A: _T7= Cyc_nvars + 32;_T8= _T7 - 1;_T9= _T8 / 32;i= _T9 - 1;_TL3F: if(i >= 0)goto _TL3D;else{goto _TL3E;}
_TL3D: _TA= Np;_TB= i;_TC= (size_t)_TB;_TD= _check_fat_subscript(_TA,sizeof(unsigned),_TC);_TE= (unsigned*)_TD;_TF= Cyc_N;_T10= i;_T11= (size_t)_T10;_T12= _check_fat_subscript(_TF,sizeof(unsigned),_T11);_T13= (unsigned*)_T12;*_TE= *_T13;
# 232
i= i + -1;goto _TL3F;_TL3E:
# 234
 i= 1;_TL43: if(i <= Cyc_nrules)goto _TL41;else{goto _TL42;}
# 236
_TL41: _T14= Cyc_P;_T15= i / 32;_T16= (size_t)_T15;_T17= _check_fat_subscript(_T14,sizeof(unsigned),_T16);_T18= (unsigned*)_T17;_T19= *_T18;_T1A= i % 32;_T1B= 1U << _T1A;_T1C= _T19 & _T1B;if(_T1C!=0U)goto _TL44;else{goto _TL46;}
# 238
_TL46: _T1D= Cyc_useful_production(i,Cyc_N);if(!_T1D)goto _TL47;_T1E= Np;_T1F= Cyc_rlhs;_T20= _T1F.curr;_T21= (short*)_T20;_T22= i;_T23= (size_t)_T22;_T24= _T21[_T23];_T25= (int)_T24;_T26= Cyc_ntokens;_T27= _T25 - _T26;_T28= _T27 / 32;_T29= (size_t)_T28;_T2A= _check_fat_subscript(_T1E,sizeof(unsigned),_T29);_T2B= (unsigned*)_T2A;_T2C= Cyc_rlhs;_T2D= i;_T2E= (size_t)_T2D;_T2F= _check_fat_subscript(_T2C,sizeof(short),_T2E);_T30= (short*)_T2F;_T31= *_T30;_T32= (int)_T31;_T33= Cyc_ntokens;_T34= _T32 - _T33;_T35= _T34 % 32;_T36= 1U << _T35;
# 240
*_T2B= *_T2B | _T36;_T37= Cyc_P;_T38= i / 32;_T39= (size_t)_T38;_T3A= _check_fat_subscript(_T37,sizeof(unsigned),_T39);_T3B= (unsigned*)_T3A;_T3C= i % 32;_T3D= 1U << _T3C;
*_T3B= *_T3B | _T3D;goto _TL48;_TL47: _TL48: goto _TL45;_TL44: _TL45:
# 234
 i= i + 1;goto _TL43;_TL42: _T3E= Cyc_N;_T3F= Np;_T40= Cyc_nvars + 32;_T41= _T40 - 1;_T42= _T41 / 32;_T43= 
# 245
Cyc_bits_equal(_T3E,_T3F,_T42);if(!_T43)goto _TL49;goto _TL3B;_TL49:
# 247
 Ns= Np;
Np= Cyc_N;
Cyc_N= Ns;goto _TL39;_TL3B:
# 251
 Cyc_N= _tag_fat(0,0,0);
Cyc_N= Np;}
# 255
static void Cyc_inaccessable_symbols (void){struct _fat_ptr _T0;int _T1;int _T2;int _T3;unsigned*_T4;unsigned _T5;size_t _T6;struct _fat_ptr _T7;int _T8;int _T9;int _TA;int _TB;unsigned*_TC;unsigned _TD;size_t _TE;struct _fat_ptr _TF;int _T10;int _T11;size_t _T12;unsigned char*_T13;unsigned*_T14;unsigned _T15;int _T16;int _T17;unsigned _T18;unsigned _T19;struct _fat_ptr _T1A;int _T1B;size_t _T1C;unsigned char*_T1D;unsigned*_T1E;int _T1F;unsigned _T20;int _T21;int _T22;int _T23;struct _fat_ptr _T24;int _T25;size_t _T26;unsigned char*_T27;unsigned*_T28;struct _fat_ptr _T29;int _T2A;size_t _T2B;unsigned char*_T2C;unsigned*_T2D;struct _fat_ptr _T2E;int _T2F;size_t _T30;unsigned char*_T31;unsigned*_T32;unsigned _T33;int _T34;unsigned _T35;unsigned _T36;struct _fat_ptr _T37;int _T38;size_t _T39;unsigned char*_T3A;unsigned*_T3B;unsigned _T3C;int _T3D;unsigned _T3E;unsigned _T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;int _T42;size_t _T43;unsigned char*_T44;short*_T45;short _T46;int _T47;int _T48;size_t _T49;unsigned char*_T4A;unsigned*_T4B;unsigned _T4C;struct _fat_ptr _T4D;unsigned char*_T4E;short*_T4F;int _T50;size_t _T51;short _T52;int _T53;int _T54;unsigned _T55;unsigned _T56;struct _fat_ptr _T57;struct _fat_ptr _T58;int _T59;size_t _T5A;unsigned char*_T5B;short*_T5C;short _T5D;ptrdiff_t _T5E;struct _fat_ptr _T5F;unsigned char*_T60;short*_T61;short _T62;int _T63;struct _fat_ptr _T64;unsigned char*_T65;short*_T66;short _T67;int _T68;int _T69;struct _fat_ptr _T6A;short _T6B;int _T6C;int _T6D;int _T6E;int _T6F;size_t _T70;unsigned char*_T71;unsigned*_T72;unsigned _T73;short _T74;int _T75;int _T76;int _T77;int _T78;unsigned _T79;unsigned _T7A;struct _fat_ptr _T7B;short _T7C;int _T7D;int _T7E;size_t _T7F;unsigned char*_T80;unsigned*_T81;short _T82;int _T83;int _T84;unsigned _T85;struct _fat_ptr*_T86;struct _fat_ptr _T87;unsigned char*_T88;unsigned*_T89;int _T8A;size_t _T8B;int _T8C;unsigned _T8D;struct _fat_ptr _T8E;struct _fat_ptr _T8F;int _T90;int _T91;int _T92;_Bool _T93;struct _fat_ptr _T94;size_t _T95;unsigned char*_T96;unsigned*_T97;int _T98;unsigned _T99;struct _fat_ptr _T9A;unsigned char*_T9B;unsigned*_T9C;size_t _T9D;int _T9E;unsigned _T9F;struct _fat_ptr _TA0;unsigned char*_TA1;unsigned*_TA2;size_t _TA3;int _TA4;unsigned _TA5;struct _fat_ptr _TA6;int _TA7;int _TA8;int _TA9;int _TAA;struct _fat_ptr _TAB;int _TAC;size_t _TAD;unsigned char*_TAE;unsigned*_TAF;unsigned _TB0;int _TB1;unsigned _TB2;unsigned _TB3;struct _fat_ptr _TB4;int _TB5;size_t _TB6;unsigned char*_TB7;short*_TB8;short _TB9;int _TBA;struct _fat_ptr _TBB;struct _fat_ptr _TBC;unsigned char*_TBD;short*_TBE;int _TBF;size_t _TC0;short _TC1;int _TC2;int _TC3;size_t _TC4;unsigned char*_TC5;unsigned*_TC6;struct _fat_ptr _TC7;unsigned char*_TC8;short*_TC9;int _TCA;size_t _TCB;short _TCC;int _TCD;int _TCE;unsigned _TCF;
# 258
struct _fat_ptr Vp;struct _fat_ptr Vs;struct _fat_ptr Pp;
int i;int n;
short t;
struct _fat_ptr r;_T1= Cyc_nsyms + 32;_T2= _T1 - 1;_T3= _T2 / 32;{size_t _TD0=(size_t)_T3;_T5= _check_times(_TD0,sizeof(unsigned));{unsigned*_TD1=_cycalloc_atomic(_T5);{size_t _TD2=_TD0;size_t _new2_cyclone;_new2_cyclone= 0;_TL4E: if(_new2_cyclone < _TD2)goto _TL4C;else{goto _TL4D;}_TL4C: _T6= _new2_cyclone;
# 288
_TD1[_T6]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TL4E;_TL4D:;}_T4= (unsigned*)_TD1;}_T0= _tag_fat(_T4,sizeof(unsigned),_TD0);}Vp= _T0;_T8= Cyc_nrules + 1;_T9= _T8 + 32;_TA= _T9 - 1;_TB= _TA / 32;{size_t _TD0=(size_t)_TB;_TD= _check_times(_TD0,sizeof(unsigned));{unsigned*_TD1=_cycalloc_atomic(_TD);{size_t _TD2=_TD0;size_t _new2_cyclone;_new2_cyclone= 0;_TL52: if(_new2_cyclone < _TD2)goto _TL50;else{goto _TL51;}_TL50: _TE= _new2_cyclone;
_TD1[_TE]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TL52;_TL51:;}_TC= (unsigned*)_TD1;}_T7= _tag_fat(_TC,sizeof(unsigned),_TD0);}Pp= _T7;_TF= Cyc_N;_T10= Cyc_start_symbol - Cyc_ntokens;_T11= _T10 / 32;_T12= (size_t)_T11;_T13= _check_fat_subscript(_TF,sizeof(unsigned),_T12);_T14= (unsigned*)_T13;_T15= *_T14;_T16= Cyc_start_symbol - Cyc_ntokens;_T17= _T16 % 32;_T18= 1U << _T17;_T19= _T15 & _T18;
# 292
if(_T19!=0U)goto _TL53;else{goto _TL55;}
_TL55: goto end_iteration;_TL53: _T1A= Cyc_V;_T1B= Cyc_start_symbol / 32;_T1C= (size_t)_T1B;_T1D= _check_fat_subscript(_T1A,sizeof(unsigned),_T1C);_T1E= (unsigned*)_T1D;_T1F= Cyc_start_symbol % 32;_T20= 1U << _T1F;
# 295
*_T1E= *_T1E | _T20;
# 297
n= 0;
_TL56: if(1)goto _TL57;else{goto _TL58;}
# 300
_TL57: _T21= Cyc_nsyms + 32;_T22= _T21 - 1;_T23= _T22 / 32;i= _T23 - 1;_TL5C: if(i >= 0)goto _TL5A;else{goto _TL5B;}
_TL5A: _T24= Vp;_T25= i;_T26= (size_t)_T25;_T27= _check_fat_subscript(_T24,sizeof(unsigned),_T26);_T28= (unsigned*)_T27;_T29= Cyc_V;_T2A= i;_T2B= (size_t)_T2A;_T2C= _check_fat_subscript(_T29,sizeof(unsigned),_T2B);_T2D= (unsigned*)_T2C;*_T28= *_T2D;
# 300
i= i + -1;goto _TL5C;_TL5B:
# 302
 i= 1;_TL60: if(i <= Cyc_nrules)goto _TL5E;else{goto _TL5F;}
# 304
_TL5E: _T2E= Pp;_T2F= i / 32;_T30= (size_t)_T2F;_T31= _check_fat_subscript(_T2E,sizeof(unsigned),_T30);_T32= (unsigned*)_T31;_T33= *_T32;_T34= i % 32;_T35= 1U << _T34;_T36= _T33 & _T35;if(_T36!=0U)goto _TL61;else{goto _TL63;}_TL63: _T37= Cyc_P;_T38= i / 32;_T39= (size_t)_T38;_T3A= _check_fat_subscript(_T37,sizeof(unsigned),_T39);_T3B= (unsigned*)_T3A;_T3C= *_T3B;_T3D= i % 32;_T3E= 1U << _T3D;_T3F= _T3C & _T3E;if(_T3F==0U)goto _TL61;_T40= Cyc_V;_T41= Cyc_rlhs;_T42= i;_T43= (size_t)_T42;_T44= _check_fat_subscript(_T41,sizeof(short),_T43);_T45= (short*)_T44;_T46= *_T45;_T47= (int)_T46;_T48= _T47 / 32;_T49= (size_t)_T48;_T4A= _check_fat_subscript(_T40,sizeof(unsigned),_T49);_T4B= (unsigned*)_T4A;_T4C= *_T4B;_T4D= Cyc_rlhs;_T4E= _T4D.curr;_T4F= (short*)_T4E;_T50= i;_T51= (size_t)_T50;_T52= _T4F[_T51];_T53= (int)_T52;_T54= _T53 % 32;_T55= 1U << _T54;_T56= _T4C & _T55;if(_T56==0U)goto _TL61;_T57= Cyc_ritem;_T58= Cyc_rrhs;_T59= i;_T5A= (size_t)_T59;_T5B= _check_fat_subscript(_T58,sizeof(short),_T5A);_T5C= (short*)_T5B;_T5D= *_T5C;_T5E= (ptrdiff_t)_T5D;
# 307
r= _fat_ptr_plus(_T57,sizeof(short),_T5E);_TL67: _T5F= r;_T60= _check_fat_subscript(_T5F,sizeof(short),0U);_T61= (short*)_T60;_T62= *_T61;_T63= (int)_T62;if(_T63 >= 0)goto _TL65;else{goto _TL66;}
# 309
_TL65: _T64= r;_T65= _T64.curr;_T66= (short*)_T65;t= *_T66;_T67= t;_T68= (int)_T67;_T69= Cyc_ntokens;if(_T68 < _T69)goto _TL6A;else{goto _TL6B;}_TL6B: _T6A= Cyc_N;_T6B= t;_T6C= (int)_T6B;_T6D= Cyc_ntokens;_T6E= _T6C - _T6D;_T6F= _T6E / 32;_T70= (size_t)_T6F;_T71= _check_fat_subscript(_T6A,sizeof(unsigned),_T70);_T72= (unsigned*)_T71;_T73= *_T72;_T74= t;_T75= (int)_T74;_T76= Cyc_ntokens;_T77= _T75 - _T76;_T78= _T77 % 32;_T79= 1U << _T78;_T7A= _T73 & _T79;if(_T7A!=0U)goto _TL6A;else{goto _TL68;}
# 312
_TL6A: _T7B= Vp;_T7C= t;_T7D= (int)_T7C;_T7E= _T7D / 32;_T7F= (size_t)_T7E;_T80= _check_fat_subscript(_T7B,sizeof(unsigned),_T7F);_T81= (unsigned*)_T80;_T82= t;_T83= (int)_T82;_T84= _T83 % 32;_T85= 1U << _T84;*_T81= *_T81 | _T85;goto _TL69;_TL68: _TL69: _T86= & r;
# 307
_fat_ptr_inplace_plus(_T86,sizeof(short),1);goto _TL67;_TL66: _T87= Pp;_T88= _T87.curr;_T89= (unsigned*)_T88;_T8A= i / 32;_T8B= (size_t)_T8A;_T8C= i % 32;_T8D= 1U << _T8C;
# 315
_T89[_T8B]= _T89[_T8B]| _T8D;goto _TL62;_TL61: _TL62:
# 302
 i= i + 1;goto _TL60;_TL5F: _T8E= Cyc_V;_T8F= Vp;_T90= Cyc_nsyms + 32;_T91= _T90 - 1;_T92= _T91 / 32;_T93= 
# 318
Cyc_bits_equal(_T8E,_T8F,_T92);if(!_T93)goto _TL6C;goto _TL58;_TL6C:
# 322
 Vs= Vp;
Vp= Cyc_V;
Cyc_V= Vs;goto _TL56;_TL58:
# 326
 end_iteration:
# 328
 Cyc_V= _tag_fat(0,0,0);
Cyc_V= Vp;_T94= Cyc_V;_T95= (size_t)0;_T96= _check_fat_subscript(_T94,sizeof(unsigned),_T95);_T97= (unsigned*)_T96;_T98= 0 % 32;_T99= 1U << _T98;
# 332
*_T97= *_T97 | _T99;_T9A= Cyc_V;_T9B= _T9A.curr;_T9C= (unsigned*)_T9B;_T9D= (size_t)0;_T9E= 1 % 32;_T9F= 1U << _T9E;
_T9C[_T9D]= _T9C[_T9D]| _T9F;_TA0= Cyc_V;_TA1= _TA0.curr;_TA2= (unsigned*)_TA1;_TA3= (size_t)0;_TA4= 2 % 32;_TA5= 1U << _TA4;
_TA2[_TA3]= _TA2[_TA3]| _TA5;
# 336
Cyc_P= _tag_fat(0,0,0);
Cyc_P= Pp;_TA6= Cyc_P;_TA7= Cyc_nrules + 1;_TA8= _TA7 + 32;_TA9= _TA8 - 1;_TAA= _TA9 / 32;
# 339
Cyc_nuseful_productions= Cyc_bits_size(_TA6,_TAA);
Cyc_nuseless_productions= Cyc_nrules - Cyc_nuseful_productions;
# 342
Cyc_nuseful_nonterminals= 0;
i= Cyc_ntokens;_TL71: if(i < Cyc_nsyms)goto _TL6F;else{goto _TL70;}
_TL6F: _TAB= Cyc_V;_TAC= i / 32;_TAD= (size_t)_TAC;_TAE= _check_fat_subscript(_TAB,sizeof(unsigned),_TAD);_TAF= (unsigned*)_TAE;_TB0= *_TAF;_TB1= i % 32;_TB2= 1U << _TB1;_TB3= _TB0 & _TB2;if(_TB3==0U)goto _TL72;
Cyc_nuseful_nonterminals= Cyc_nuseful_nonterminals + 1;goto _TL73;_TL72: _TL73:
# 343
 i= i + 1;goto _TL71;_TL70:
# 346
 Cyc_nuseless_nonterminals= Cyc_nvars - Cyc_nuseful_nonterminals;
# 349
i= 1;_TL77: if(i < Cyc_nrules)goto _TL75;else{goto _TL76;}
_TL75: _TB4= Cyc_rprecsym;_TB5= i;_TB6= (size_t)_TB5;_TB7= _check_fat_subscript(_TB4,sizeof(short),_TB6);_TB8= (short*)_TB7;_TB9= *_TB8;_TBA= (int)_TB9;if(_TBA==0)goto _TL78;_TBB= Cyc_V1;_TBC= Cyc_rprecsym;_TBD= _TBC.curr;_TBE= (short*)_TBD;_TBF= i;_TC0= (size_t)_TBF;_TC1= _TBE[_TC0];_TC2= (int)_TC1;_TC3= _TC2 / 32;_TC4= (size_t)_TC3;_TC5= _check_fat_subscript(_TBB,sizeof(unsigned),_TC4);_TC6= (unsigned*)_TC5;_TC7= Cyc_rprecsym;_TC8= _TC7.curr;_TC9= (short*)_TC8;_TCA= i;_TCB= (size_t)_TCA;_TCC= _TC9[_TCB];_TCD= (int)_TCC;_TCE= _TCD % 32;_TCF= 1U << _TCE;
*_TC6= *_TC6 | _TCF;goto _TL79;_TL78: _TL79:
# 349
 i= i + 1;goto _TL77;_TL76:;}
# 354
static void Cyc_reduce_grammar_tables (void){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned*_T4;unsigned _T5;int _T6;unsigned _T7;unsigned _T8;struct _fat_ptr _T9;int _TA;size_t _TB;unsigned char*_TC;short*_TD;struct _fat_ptr _TE;int _TF;short*_T10;unsigned _T11;size_t _T12;struct _fat_ptr _T13;int _T14;ptrdiff_t _T15;ptrdiff_t _T16;struct _fat_ptr _T17;int _T18;size_t _T19;unsigned char*_T1A;short*_T1B;struct _fat_ptr _T1C;int _T1D;size_t _T1E;unsigned char*_T1F;unsigned*_T20;unsigned _T21;int _T22;unsigned _T23;unsigned _T24;struct _fat_ptr _T25;int _T26;size_t _T27;unsigned char*_T28;short*_T29;int _T2A;int _T2B;struct _fat_ptr _T2C;int _T2D;size_t _T2E;unsigned char*_T2F;short*_T30;short _T31;struct _fat_ptr _T32;int _T33;size_t _T34;unsigned char*_T35;short*_T36;struct _fat_ptr _T37;int _T38;size_t _T39;unsigned char*_T3A;short*_T3B;struct _fat_ptr _T3C;int _T3D;size_t _T3E;unsigned char*_T3F;short*_T40;struct _fat_ptr _T41;int _T42;size_t _T43;unsigned char*_T44;short*_T45;struct _fat_ptr _T46;int _T47;size_t _T48;unsigned char*_T49;struct _fat_ptr*_T4A;struct _fat_ptr _T4B;int _T4C;size_t _T4D;unsigned char*_T4E;struct _fat_ptr*_T4F;struct _fat_ptr _T50;int _T51;size_t _T52;unsigned char*_T53;struct _fat_ptr*_T54;struct _fat_ptr _T55;int _T56;size_t _T57;unsigned char*_T58;short*_T59;short _T5A;int _T5B;struct _fat_ptr _T5C;unsigned char*_T5D;short*_T5E;int _T5F;size_t _T60;struct _fat_ptr _T61;struct _fat_ptr _T62;unsigned char*_T63;short*_T64;int _T65;size_t _T66;short _T67;size_t _T68;unsigned char*_T69;short*_T6A;struct _fat_ptr _T6B;int _T6C;size_t _T6D;unsigned char*_T6E;short*_T6F;short _T70;int _T71;int _T72;struct _fat_ptr _T73;unsigned char*_T74;short*_T75;int _T76;size_t _T77;struct _fat_ptr _T78;struct _fat_ptr _T79;unsigned char*_T7A;short*_T7B;int _T7C;size_t _T7D;short _T7E;size_t _T7F;unsigned char*_T80;short*_T81;struct _fat_ptr _T82;unsigned char*_T83;short*_T84;short _T85;struct _fat_ptr _T86;unsigned char*_T87;short*_T88;short _T89;int _T8A;int _T8B;struct _fat_ptr _T8C;unsigned char*_T8D;short*_T8E;struct _fat_ptr _T8F;struct _fat_ptr _T90;unsigned char*_T91;short*_T92;short _T93;size_t _T94;unsigned char*_T95;short*_T96;struct _fat_ptr*_T97;struct _fat_ptr _T98;int _T99;size_t _T9A;unsigned char*_T9B;short*_T9C;short _T9D;int _T9E;int _T9F;
# 406 "cyclone/tools/bison/reduce.cyc"
if(Cyc_nuseless_productions <= 0)goto _TL7A;{
# 408
int pn;
# 410
pn= 1;_TL7F: if(pn <= Cyc_nrules)goto _TL7D;else{goto _TL7E;}
# 412
_TL7D: _T0= Cyc_P;_T1= pn / 32;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned),_T2);_T4= (unsigned*)_T3;_T5= *_T4;_T6= pn % 32;_T7= 1U << _T6;_T8= _T5 & _T7;if(_T8!=0U)goto _TL80;else{goto _TL82;}
# 414
_TL82: _T9= Cyc_rlhs;_TA= pn;_TB= (size_t)_TA;_TC= _check_fat_subscript(_T9,sizeof(short),_TB);_TD= (short*)_TC;*_TD= - 1;goto _TL81;_TL80: _TL81:
# 410
 pn= pn + 1;goto _TL7F;_TL7E:;}goto _TL7B;_TL7A: _TL7B:
# 420
 if(Cyc_nuseless_nonterminals <= 0)goto _TL83;{
# 423
int i;int n;
# 425
struct _fat_ptr nontermmap;
struct _fat_ptr r;_TF= Cyc_nvars;{size_t _TA0=(size_t)_TF;_T11= _check_times(_TA0,sizeof(short));{short*_TA1=_cycalloc_atomic(_T11);{size_t _TA2=_TA0;size_t _new2_cyclone;_new2_cyclone= 0;_TL88: if(_new2_cyclone < _TA2)goto _TL86;else{goto _TL87;}_TL86: _T12= _new2_cyclone;
# 434
_TA1[_T12]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL88;_TL87:;}_T10= (short*)_TA1;}_TE= _tag_fat(_T10,sizeof(short),_TA0);}_T13= _TE;_T14= Cyc_ntokens;_T15= (ptrdiff_t)_T14;_T16= - _T15;nontermmap= _fat_ptr_plus(_T13,sizeof(short),_T16);
i= Cyc_ntokens;_TL8C: if(i < Cyc_nsyms)goto _TL8A;else{goto _TL8B;}
_TL8A: _T17= nontermmap;_T18= i;_T19= (size_t)_T18;_T1A= _check_fat_subscript(_T17,sizeof(short),_T19);_T1B= (short*)_T1A;*_T1B= - 1;
# 435
i= i + 1;goto _TL8C;_TL8B:
# 438
 n= Cyc_ntokens;
i= Cyc_ntokens;_TL90: if(i < Cyc_nsyms)goto _TL8E;else{goto _TL8F;}
_TL8E: _T1C= Cyc_V;_T1D= i / 32;_T1E= (size_t)_T1D;_T1F= _check_fat_subscript(_T1C,sizeof(unsigned),_T1E);_T20= (unsigned*)_T1F;_T21= *_T20;_T22= i % 32;_T23= 1U << _T22;_T24= _T21 & _T23;if(_T24==0U)goto _TL91;_T25= nontermmap;_T26= i;_T27= (size_t)_T26;_T28= _check_fat_subscript(_T25,sizeof(short),_T27);_T29= (short*)_T28;_T2A= n;
n= _T2A + 1;_T2B= _T2A;*_T29= (short)_T2B;goto _TL92;_TL91: _TL92:
# 439
 i= i + 1;goto _TL90;_TL8F:
# 445
 i= Cyc_ntokens;_TL96: if(i < Cyc_nsyms)goto _TL94;else{goto _TL95;}
# 447
_TL94: _T2C= nontermmap;_T2D= i;_T2E= (size_t)_T2D;_T2F= _check_fat_subscript(_T2C,sizeof(short),_T2E);_T30= (short*)_T2F;_T31= *_T30;n= (int)_T31;
if(n < 0)goto _TL97;_T32= Cyc_sassoc;_T33= n;_T34= (size_t)_T33;_T35= _check_fat_subscript(_T32,sizeof(short),_T34);_T36= (short*)_T35;_T37= Cyc_sassoc;_T38= i;_T39= (size_t)_T38;_T3A= _check_fat_subscript(_T37,sizeof(short),_T39);_T3B= (short*)_T3A;
# 450
*_T36= *_T3B;_T3C= Cyc_sprec;_T3D= n;_T3E= (size_t)_T3D;_T3F= _check_fat_subscript(_T3C,sizeof(short),_T3E);_T40= (short*)_T3F;_T41= Cyc_sprec;_T42= i;_T43= (size_t)_T42;_T44= _check_fat_subscript(_T41,sizeof(short),_T43);_T45= (short*)_T44;
*_T40= *_T45;_T46= Cyc_tags;_T47= n;_T48= (size_t)_T47;_T49= _check_fat_subscript(_T46,sizeof(struct _fat_ptr),_T48);_T4A= (struct _fat_ptr*)_T49;_T4B= Cyc_tags;_T4C= i;_T4D= (size_t)_T4C;_T4E= _check_fat_subscript(_T4B,sizeof(struct _fat_ptr),_T4D);_T4F= (struct _fat_ptr*)_T4E;
*_T4A= *_T4F;goto _TL98;
# 454
_TL97: _T50= Cyc_tags;_T51= i;_T52= (size_t)_T51;_T53= _check_fat_subscript(_T50,sizeof(struct _fat_ptr),_T52);_T54= (struct _fat_ptr*)_T53;({__typeof__(_tag_fat(0,0,0))_TA0=_tag_fat(0,0,0);*_T54= _TA0;});_TL98:
# 445
 i= i + 1;goto _TL96;_TL95:
# 460
 i= 1;_TL9C: if(i <= Cyc_nrules)goto _TL9A;else{goto _TL9B;}
# 463
_TL9A: _T55= Cyc_rlhs;_T56= i;_T57= (size_t)_T56;_T58= _check_fat_subscript(_T55,sizeof(short),_T57);_T59= (short*)_T58;_T5A= *_T59;_T5B= (int)_T5A;if(_T5B < 0)goto _TL9D;_T5C= Cyc_rlhs;_T5D= _T5C.curr;_T5E= (short*)_T5D;_T5F= i;_T60= (size_t)_T5F;_T61= nontermmap;_T62= Cyc_rlhs;_T63= _T62.curr;_T64= (short*)_T63;_T65= i;_T66= (size_t)_T65;_T67= _T64[_T66];_T68= (size_t)_T67;_T69= _check_fat_subscript(_T61,sizeof(short),_T68);_T6A= (short*)_T69;
_T5E[_T60]= *_T6A;goto _TL9E;_TL9D: _TL9E: _T6B= Cyc_rprecsym;_T6C= i;_T6D= (size_t)_T6C;_T6E= _check_fat_subscript(_T6B,sizeof(short),_T6D);_T6F= (short*)_T6E;_T70= *_T6F;_T71= (int)_T70;_T72= Cyc_ntokens;
if(_T71 < _T72)goto _TL9F;_T73= Cyc_rprecsym;_T74= _T73.curr;_T75= (short*)_T74;_T76= i;_T77= (size_t)_T76;_T78= nontermmap;_T79= Cyc_rprecsym;_T7A= _T79.curr;_T7B= (short*)_T7A;_T7C= i;_T7D= (size_t)_T7C;_T7E= _T7B[_T7D];_T7F= (size_t)_T7E;_T80= _check_fat_subscript(_T78,sizeof(short),_T7F);_T81= (short*)_T80;
# 467
_T75[_T77]= *_T81;goto _TLA0;_TL9F: _TLA0:
# 460
 i= i + 1;goto _TL9C;_TL9B:
# 470
 r= Cyc_ritem;_TLA4: _T82= r;_T83= _check_fat_subscript(_T82,sizeof(short),0U);_T84= (short*)_T83;_T85= *_T84;if(_T85)goto _TLA2;else{goto _TLA3;}
_TLA2: _T86= r;_T87= _T86.curr;_T88= (short*)_T87;_T89= *_T88;_T8A= (int)_T89;_T8B= Cyc_ntokens;if(_T8A < _T8B)goto _TLA5;_T8C= r;_T8D= _T8C.curr;_T8E= (short*)_T8D;_T8F= nontermmap;_T90= r;_T91= _T90.curr;_T92= (short*)_T91;_T93= *_T92;_T94= (size_t)_T93;_T95= _check_fat_subscript(_T8F,sizeof(short),_T94);_T96= (short*)_T95;
*_T8E= *_T96;goto _TLA6;_TLA5: _TLA6: _T97= & r;
# 470
_fat_ptr_inplace_plus(_T97,sizeof(short),1);goto _TLA4;_TLA3: _T98= nontermmap;_T99= Cyc_start_symbol;_T9A= (size_t)_T99;_T9B= _check_fat_subscript(_T98,sizeof(short),_T9A);_T9C= (short*)_T9B;_T9D= *_T9C;
# 474
Cyc_start_symbol= (int)_T9D;_T9E= Cyc_nuseless_nonterminals;
# 476
Cyc_nsyms= Cyc_nsyms - _T9E;_T9F= Cyc_nuseless_nonterminals;
Cyc_nvars= Cyc_nvars - _T9F;}goto _TL84;_TL83: _TL84:;}
# 483
static void Cyc_print_results (void){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;int _T4;size_t _T5;unsigned char*_T6;unsigned*_T7;unsigned _T8;int _T9;unsigned _TA;unsigned _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct _fat_ptr _TD;int _TE;size_t _TF;unsigned char*_T10;struct _fat_ptr*_T11;struct _fat_ptr _T12;struct Cyc___cycFILE*_T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;int _T17;size_t _T18;unsigned char*_T19;unsigned*_T1A;unsigned _T1B;int _T1C;unsigned _T1D;unsigned _T1E;struct _fat_ptr _T1F;int _T20;size_t _T21;unsigned char*_T22;unsigned*_T23;unsigned _T24;int _T25;unsigned _T26;unsigned _T27;_Bool _T28;struct Cyc___cycFILE*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct Cyc_String_pa_PrintArg_struct _T2C;struct _fat_ptr _T2D;int _T2E;size_t _T2F;unsigned char*_T30;struct _fat_ptr*_T31;struct _fat_ptr _T32;struct Cyc___cycFILE*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct Cyc___cycFILE*_T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct _fat_ptr _T39;int _T3A;size_t _T3B;unsigned char*_T3C;unsigned*_T3D;unsigned _T3E;int _T3F;unsigned _T40;unsigned _T41;struct Cyc_Int_pa_PrintArg_struct _T42;struct Cyc___cycFILE*_T43;struct _fat_ptr _T44;struct _fat_ptr _T45;struct Cyc_String_pa_PrintArg_struct _T46;struct _fat_ptr _T47;struct _fat_ptr _T48;int _T49;size_t _T4A;unsigned char*_T4B;short*_T4C;short _T4D;size_t _T4E;unsigned char*_T4F;struct _fat_ptr*_T50;struct _fat_ptr _T51;struct Cyc___cycFILE*_T52;struct _fat_ptr _T53;struct _fat_ptr _T54;struct _fat_ptr _T55;struct _fat_ptr _T56;int _T57;size_t _T58;unsigned char*_T59;short*_T5A;short _T5B;ptrdiff_t _T5C;struct _fat_ptr _T5D;unsigned char*_T5E;short*_T5F;short _T60;int _T61;struct Cyc_String_pa_PrintArg_struct _T62;struct _fat_ptr _T63;struct _fat_ptr _T64;unsigned char*_T65;short*_T66;short _T67;size_t _T68;unsigned char*_T69;struct _fat_ptr*_T6A;struct _fat_ptr _T6B;struct Cyc___cycFILE*_T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;struct _fat_ptr*_T6F;struct Cyc___cycFILE*_T70;struct _fat_ptr _T71;struct _fat_ptr _T72;_Bool _T73;struct Cyc___cycFILE*_T74;struct _fat_ptr _T75;struct _fat_ptr _T76;
# 486
int i;
# 488
struct _fat_ptr r;
_Bool b;
# 491
if(Cyc_nuseless_nonterminals <= 0)goto _TLA7;_T0= 
# 493
_check_null(Cyc_foutput);_T1= _tag_fat("Useless nonterminals:\n\n",sizeof(char),24U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);
i= Cyc_ntokens;_TLAC: if(i < Cyc_nsyms)goto _TLAA;else{goto _TLAB;}
_TLAA: _T3= Cyc_V;_T4= i / 32;_T5= (size_t)_T4;_T6= _check_fat_subscript(_T3,sizeof(unsigned),_T5);_T7= (unsigned*)_T6;_T8= *_T7;_T9= i % 32;_TA= 1U << _T9;_TB= _T8 & _TA;if(_TB!=0U)goto _TLAD;else{goto _TLAF;}
_TLAF:{struct Cyc_String_pa_PrintArg_struct _T77;_T77.tag= 0;_TD= Cyc_tags;_TE= i;_TF= (size_t)_TE;_T10= _check_fat_subscript(_TD,sizeof(struct _fat_ptr),_TF);_T11= (struct _fat_ptr*)_T10;_T12= *_T11;_T77.f1= _T12;_TC= _T77;}{struct Cyc_String_pa_PrintArg_struct _T77=_TC;void*_T78[1];_T78[0]= & _T77;_T13= _check_null(Cyc_foutput);_T14= _tag_fat("   %s\n",sizeof(char),7U);_T15= _tag_fat(_T78,sizeof(void*),1);Cyc_fprintf(_T13,_T14,_T15);}goto _TLAE;_TLAD: _TLAE:
# 494
 i= i + 1;goto _TLAC;_TLAB: goto _TLA8;_TLA7: _TLA8:
# 498
 b= (_Bool)0;
i= 0;_TLB3: if(i < Cyc_ntokens)goto _TLB1;else{goto _TLB2;}
# 501
_TLB1: _T16= Cyc_V;_T17= i / 32;_T18= (size_t)_T17;_T19= _check_fat_subscript(_T16,sizeof(unsigned),_T18);_T1A= (unsigned*)_T19;_T1B= *_T1A;_T1C= i % 32;_T1D= 1U << _T1C;_T1E= _T1B & _T1D;if(_T1E!=0U)goto _TLB4;else{goto _TLB6;}_TLB6: _T1F= Cyc_V1;_T20= i / 32;_T21= (size_t)_T20;_T22= _check_fat_subscript(_T1F,sizeof(unsigned),_T21);_T23= (unsigned*)_T22;_T24= *_T23;_T25= i % 32;_T26= 1U << _T25;_T27= _T24 & _T26;if(_T27!=0U)goto _TLB4;else{goto _TLB7;}
# 503
_TLB7: _T28= b;if(_T28)goto _TLB8;else{goto _TLBA;}
# 505
_TLBA: _T29= _check_null(Cyc_foutput);_T2A= _tag_fat("\n\nTerminals which are not used:\n\n",sizeof(char),34U);_T2B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T29,_T2A,_T2B);
b= (_Bool)1;goto _TLB9;_TLB8: _TLB9:{struct Cyc_String_pa_PrintArg_struct _T77;_T77.tag= 0;_T2D= Cyc_tags;_T2E= i;_T2F= (size_t)_T2E;_T30= _check_fat_subscript(_T2D,sizeof(struct _fat_ptr),_T2F);_T31= (struct _fat_ptr*)_T30;_T32= *_T31;
# 508
_T77.f1= _T32;_T2C= _T77;}{struct Cyc_String_pa_PrintArg_struct _T77=_T2C;void*_T78[1];_T78[0]= & _T77;_T33= _check_null(Cyc_foutput);_T34= _tag_fat("   %s\n",sizeof(char),7U);_T35= _tag_fat(_T78,sizeof(void*),1);Cyc_fprintf(_T33,_T34,_T35);}goto _TLB5;_TLB4: _TLB5:
# 499
 i= i + 1;goto _TLB3;_TLB2:
# 512
 if(Cyc_nuseless_productions <= 0)goto _TLBB;_T36= 
# 514
_check_null(Cyc_foutput);_T37= _tag_fat("\n\nUseless rules:\n\n",sizeof(char),19U);_T38= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T36,_T37,_T38);
i= 1;_TLC0: if(i <= Cyc_nrules)goto _TLBE;else{goto _TLBF;}
# 517
_TLBE: _T39= Cyc_P;_T3A= i / 32;_T3B= (size_t)_T3A;_T3C= _check_fat_subscript(_T39,sizeof(unsigned),_T3B);_T3D= (unsigned*)_T3C;_T3E= *_T3D;_T3F= i % 32;_T40= 1U << _T3F;_T41= _T3E & _T40;if(_T41!=0U)goto _TLC1;else{goto _TLC3;}
# 519
_TLC3:{struct Cyc_Int_pa_PrintArg_struct _T77;_T77.tag= 1;_T77.f1= i;_T42= _T77;}{struct Cyc_Int_pa_PrintArg_struct _T77=_T42;void*_T78[1];_T78[0]= & _T77;_T43= _check_null(Cyc_foutput);_T44= _tag_fat("#%-4d  ",sizeof(char),8U);_T45= _tag_fat(_T78,sizeof(void*),1);Cyc_fprintf(_T43,_T44,_T45);}{struct Cyc_String_pa_PrintArg_struct _T77;_T77.tag= 0;_T47= Cyc_tags;_T48= Cyc_rlhs;_T49= i;_T4A= (size_t)_T49;_T4B= _check_fat_subscript(_T48,sizeof(short),_T4A);_T4C= (short*)_T4B;_T4D= *_T4C;_T4E= (size_t)_T4D;_T4F= _check_fat_subscript(_T47,sizeof(struct _fat_ptr),_T4E);_T50= (struct _fat_ptr*)_T4F;_T51= *_T50;
_T77.f1= _T51;_T46= _T77;}{struct Cyc_String_pa_PrintArg_struct _T77=_T46;void*_T78[1];_T78[0]= & _T77;_T52= _check_null(Cyc_foutput);_T53= _tag_fat("%s :\t",sizeof(char),6U);_T54= _tag_fat(_T78,sizeof(void*),1);Cyc_fprintf(_T52,_T53,_T54);}_T55= Cyc_ritem;_T56= Cyc_rrhs;_T57= i;_T58= (size_t)_T57;_T59= _check_fat_subscript(_T56,sizeof(short),_T58);_T5A= (short*)_T59;_T5B= *_T5A;_T5C= (ptrdiff_t)_T5B;
# 522
r= _fat_ptr_plus(_T55,sizeof(short),_T5C);_TLC7: _T5D= r;_T5E= _check_fat_subscript(_T5D,sizeof(short),0U);_T5F= (short*)_T5E;_T60= *_T5F;_T61= (int)_T60;if(_T61 >= 0)goto _TLC5;else{goto _TLC6;}
# 524
_TLC5:{struct Cyc_String_pa_PrintArg_struct _T77;_T77.tag= 0;_T63= Cyc_tags;_T64= r;_T65= _T64.curr;_T66= (short*)_T65;_T67= *_T66;_T68= (size_t)_T67;_T69= _check_fat_subscript(_T63,sizeof(struct _fat_ptr),_T68);_T6A= (struct _fat_ptr*)_T69;_T6B= *_T6A;_T77.f1= _T6B;_T62= _T77;}{struct Cyc_String_pa_PrintArg_struct _T77=_T62;void*_T78[1];_T78[0]= & _T77;_T6C= _check_null(Cyc_foutput);_T6D= _tag_fat(" %s",sizeof(char),4U);_T6E= _tag_fat(_T78,sizeof(void*),1);Cyc_fprintf(_T6C,_T6D,_T6E);}_T6F= & r;
# 522
_fat_ptr_inplace_plus(_T6F,sizeof(short),1);goto _TLC7;_TLC6: _T70= 
# 526
_check_null(Cyc_foutput);_T71= _tag_fat(";\n",sizeof(char),3U);_T72= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T70,_T71,_T72);goto _TLC2;_TLC1: _TLC2:
# 515
 i= i + 1;goto _TLC0;_TLBF: goto _TLBC;_TLBB: _TLBC:
# 530
 if(Cyc_nuseless_nonterminals > 0)goto _TLCA;else{goto _TLCC;}_TLCC: if(Cyc_nuseless_productions > 0)goto _TLCA;else{goto _TLCB;}_TLCB: _T73= b;if(_T73)goto _TLCA;else{goto _TLC8;}
_TLCA: _T74= _check_null(Cyc_foutput);_T75= _tag_fat("\n\n",sizeof(char),3U);_T76= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T74,_T75,_T76);goto _TLC9;_TLC8: _TLC9:;}
# 534
void Cyc_dump_grammar (void){struct Cyc_Int_pa_PrintArg_struct _T0;struct Cyc_Int_pa_PrintArg_struct _T1;struct Cyc_Int_pa_PrintArg_struct _T2;struct Cyc_Int_pa_PrintArg_struct _T3;struct Cyc_Int_pa_PrintArg_struct _T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc___cycFILE*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_Int_pa_PrintArg_struct _TE;struct Cyc_Int_pa_PrintArg_struct _TF;struct _fat_ptr _T10;int _T11;size_t _T12;unsigned char*_T13;short*_T14;short _T15;struct Cyc_Int_pa_PrintArg_struct _T16;struct _fat_ptr _T17;int _T18;size_t _T19;unsigned char*_T1A;short*_T1B;short _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct _fat_ptr _T1E;int _T1F;size_t _T20;unsigned char*_T21;struct _fat_ptr*_T22;struct _fat_ptr _T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc___cycFILE*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct Cyc___cycFILE*_T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;struct Cyc_Int_pa_PrintArg_struct _T2D;struct Cyc_Int_pa_PrintArg_struct _T2E;struct _fat_ptr _T2F;int _T30;size_t _T31;unsigned char*_T32;short*_T33;short _T34;struct Cyc_Int_pa_PrintArg_struct _T35;struct _fat_ptr _T36;int _T37;size_t _T38;unsigned char*_T39;short*_T3A;short _T3B;struct Cyc_Int_pa_PrintArg_struct _T3C;struct _fat_ptr _T3D;int _T3E;size_t _T3F;unsigned char*_T40;short*_T41;short _T42;struct Cyc_Int_pa_PrintArg_struct _T43;struct _fat_ptr _T44;int _T45;size_t _T46;unsigned char*_T47;short*_T48;short _T49;struct Cyc___cycFILE*_T4A;struct _fat_ptr _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;int _T4F;size_t _T50;unsigned char*_T51;short*_T52;short _T53;ptrdiff_t _T54;struct _fat_ptr _T55;unsigned char*_T56;short*_T57;short _T58;int _T59;struct Cyc_Int_pa_PrintArg_struct _T5A;struct _fat_ptr _T5B;unsigned char*_T5C;short*_T5D;short _T5E;struct Cyc___cycFILE*_T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;struct _fat_ptr*_T62;struct Cyc_Int_pa_PrintArg_struct _T63;struct _fat_ptr _T64;unsigned char*_T65;short*_T66;short _T67;short _T68;struct Cyc___cycFILE*_T69;struct _fat_ptr _T6A;struct _fat_ptr _T6B;struct Cyc___cycFILE*_T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;struct Cyc___cycFILE*_T6F;struct _fat_ptr _T70;struct _fat_ptr _T71;struct Cyc_Int_pa_PrintArg_struct _T72;struct Cyc_String_pa_PrintArg_struct _T73;struct _fat_ptr _T74;struct _fat_ptr _T75;int _T76;size_t _T77;unsigned char*_T78;short*_T79;short _T7A;size_t _T7B;unsigned char*_T7C;struct _fat_ptr*_T7D;struct _fat_ptr _T7E;struct Cyc___cycFILE*_T7F;struct _fat_ptr _T80;struct _fat_ptr _T81;struct _fat_ptr _T82;struct _fat_ptr _T83;int _T84;size_t _T85;unsigned char*_T86;short*_T87;short _T88;ptrdiff_t _T89;struct _fat_ptr _T8A;unsigned char*_T8B;short*_T8C;short _T8D;int _T8E;struct Cyc_String_pa_PrintArg_struct _T8F;struct _fat_ptr _T90;struct _fat_ptr _T91;unsigned char*_T92;short*_T93;short _T94;size_t _T95;unsigned char*_T96;struct _fat_ptr*_T97;struct _fat_ptr _T98;struct Cyc___cycFILE*_T99;struct _fat_ptr _T9A;struct _fat_ptr _T9B;struct _fat_ptr*_T9C;struct Cyc___cycFILE*_T9D;struct _fat_ptr _T9E;struct _fat_ptr _T9F;struct Cyc___cycFILE*_TA0;struct _fat_ptr _TA1;struct _fat_ptr _TA2;
# 537
int i;
struct _fat_ptr r;{struct Cyc_Int_pa_PrintArg_struct _TA3;_TA3.tag= 1;
# 542
_TA3.f1= Cyc_ntokens;_T0= _TA3;}{struct Cyc_Int_pa_PrintArg_struct _TA3=_T0;{struct Cyc_Int_pa_PrintArg_struct _TA4;_TA4.tag= 1;_TA4.f1= Cyc_nvars;_T1= _TA4;}{struct Cyc_Int_pa_PrintArg_struct _TA4=_T1;{struct Cyc_Int_pa_PrintArg_struct _TA5;_TA5.tag= 1;_TA5.f1= Cyc_nsyms;_T2= _TA5;}{struct Cyc_Int_pa_PrintArg_struct _TA5=_T2;{struct Cyc_Int_pa_PrintArg_struct _TA6;_TA6.tag= 1;_TA6.f1= Cyc_nrules;_T3= _TA6;}{struct Cyc_Int_pa_PrintArg_struct _TA6=_T3;{struct Cyc_Int_pa_PrintArg_struct _TA7;_TA7.tag= 1;_TA7.f1= Cyc_nitems;_T4= _TA7;}{struct Cyc_Int_pa_PrintArg_struct _TA7=_T4;void*_TA8[5];_TA8[0]= & _TA3;_TA8[1]= & _TA4;_TA8[2]= & _TA5;_TA8[3]= & _TA6;_TA8[4]= & _TA7;_T5= 
# 540
_check_null(Cyc_foutput);_T6= 
_tag_fat("ntokens = %d, nvars = %d, nsyms = %d, nrules = %d, nitems = %d\n\n",sizeof(char),65U);_T7= _tag_fat(_TA8,sizeof(void*),5);Cyc_fprintf(_T5,_T6,_T7);}}}}}_T8= 
# 543
_check_null(Cyc_foutput);_T9= _tag_fat("Variables\n---------\n\n",sizeof(char),22U);_TA= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T8,_T9,_TA);_TB= 
_check_null(Cyc_foutput);_TC= _tag_fat("Value  Sprec    Sassoc    Tag\n",sizeof(char),31U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TB,_TC,_TD);
i= Cyc_ntokens;_TLD0: if(i < Cyc_nsyms)goto _TLCE;else{goto _TLCF;}
_TLCE:{struct Cyc_Int_pa_PrintArg_struct _TA3;_TA3.tag= 1;
_TA3.f1= i;_TE= _TA3;}{struct Cyc_Int_pa_PrintArg_struct _TA3=_TE;{struct Cyc_Int_pa_PrintArg_struct _TA4;_TA4.tag= 1;_T10= Cyc_sprec;_T11= i;_T12= (size_t)_T11;_T13= _check_fat_subscript(_T10,sizeof(short),_T12);_T14= (short*)_T13;_T15= *_T14;_TA4.f1= (int)_T15;_TF= _TA4;}{struct Cyc_Int_pa_PrintArg_struct _TA4=_TF;{struct Cyc_Int_pa_PrintArg_struct _TA5;_TA5.tag= 1;_T17= Cyc_sassoc;_T18= i;_T19= (size_t)_T18;_T1A= _check_fat_subscript(_T17,sizeof(short),_T19);_T1B= (short*)_T1A;_T1C= *_T1B;_TA5.f1= (int)_T1C;_T16= _TA5;}{struct Cyc_Int_pa_PrintArg_struct _TA5=_T16;{struct Cyc_String_pa_PrintArg_struct _TA6;_TA6.tag= 0;_T1E= Cyc_tags;_T1F= i;_T20= (size_t)_T1F;_T21= _check_fat_subscript(_T1E,sizeof(struct _fat_ptr),_T20);_T22= (struct _fat_ptr*)_T21;_T23= *_T22;_TA6.f1= _T23;_T1D= _TA6;}{struct Cyc_String_pa_PrintArg_struct _TA6=_T1D;void*_TA7[4];_TA7[0]= & _TA3;_TA7[1]= & _TA4;_TA7[2]= & _TA5;_TA7[3]= & _TA6;_T24= 
# 546
_check_null(Cyc_foutput);_T25= _tag_fat("%5d  %5d  %5d  %s\n",sizeof(char),19U);_T26= _tag_fat(_TA7,sizeof(void*),4);Cyc_fprintf(_T24,_T25,_T26);}}}}
# 545
i= i + 1;goto _TLD0;_TLCF: _T27= 
# 548
_check_null(Cyc_foutput);_T28= _tag_fat("\n\n",sizeof(char),3U);_T29= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T27,_T28,_T29);_T2A= 
_check_null(Cyc_foutput);_T2B= _tag_fat("Rules\n-----\n\n",sizeof(char),14U);_T2C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2A,_T2B,_T2C);
i= 1;_TLD4: if(i <= Cyc_nrules)goto _TLD2;else{goto _TLD3;}
# 552
_TLD2:{struct Cyc_Int_pa_PrintArg_struct _TA3;_TA3.tag= 1;
_TA3.f1= i;_T2D= _TA3;}{struct Cyc_Int_pa_PrintArg_struct _TA3=_T2D;{struct Cyc_Int_pa_PrintArg_struct _TA4;_TA4.tag= 1;_T2F= Cyc_rprec;_T30= i;_T31= (size_t)_T30;_T32= _check_fat_subscript(_T2F,sizeof(short),_T31);_T33= (short*)_T32;_T34= *_T33;_TA4.f1= (int)_T34;_T2E= _TA4;}{struct Cyc_Int_pa_PrintArg_struct _TA4=_T2E;{struct Cyc_Int_pa_PrintArg_struct _TA5;_TA5.tag= 1;_T36= Cyc_rassoc;_T37= i;_T38= (size_t)_T37;_T39= _check_fat_subscript(_T36,sizeof(short),_T38);_T3A= (short*)_T39;_T3B= *_T3A;_TA5.f1= (int)_T3B;_T35= _TA5;}{struct Cyc_Int_pa_PrintArg_struct _TA5=_T35;{struct Cyc_Int_pa_PrintArg_struct _TA6;_TA6.tag= 1;_T3D= Cyc_rlhs;_T3E= i;_T3F= (size_t)_T3E;_T40= _check_fat_subscript(_T3D,sizeof(short),_T3F);_T41= (short*)_T40;_T42= *_T41;_TA6.f1= (int)_T42;_T3C= _TA6;}{struct Cyc_Int_pa_PrintArg_struct _TA6=_T3C;{struct Cyc_Int_pa_PrintArg_struct _TA7;_TA7.tag= 1;_T44= Cyc_rrhs;_T45= i;_T46= (size_t)_T45;_T47= _check_fat_subscript(_T44,sizeof(short),_T46);_T48= (short*)_T47;_T49= *_T48;_TA7.f1= (int)_T49;_T43= _TA7;}{struct Cyc_Int_pa_PrintArg_struct _TA7=_T43;void*_TA8[5];_TA8[0]= & _TA3;_TA8[1]= & _TA4;_TA8[2]= & _TA5;_TA8[3]= & _TA6;_TA8[4]= & _TA7;_T4A= 
# 552
_check_null(Cyc_foutput);_T4B= _tag_fat("%-5d(%5d%5d)%5d : (@%-5d)",sizeof(char),26U);_T4C= _tag_fat(_TA8,sizeof(void*),5);Cyc_fprintf(_T4A,_T4B,_T4C);}}}}}_T4D= Cyc_ritem;_T4E= Cyc_rrhs;_T4F= i;_T50= (size_t)_T4F;_T51= _check_fat_subscript(_T4E,sizeof(short),_T50);_T52= (short*)_T51;_T53= *_T52;_T54= (ptrdiff_t)_T53;
# 555
r= _fat_ptr_plus(_T4D,sizeof(short),_T54);_TLD8: _T55= r;_T56= _check_fat_subscript(_T55,sizeof(short),0U);_T57= (short*)_T56;_T58= *_T57;_T59= (int)_T58;if(_T59 > 0)goto _TLD6;else{goto _TLD7;}
_TLD6:{struct Cyc_Int_pa_PrintArg_struct _TA3;_TA3.tag= 1;_T5B= r;_T5C= _T5B.curr;_T5D= (short*)_T5C;_T5E= *_T5D;_TA3.f1= (int)_T5E;_T5A= _TA3;}{struct Cyc_Int_pa_PrintArg_struct _TA3=_T5A;void*_TA4[1];_TA4[0]= & _TA3;_T5F= _check_null(Cyc_foutput);_T60= _tag_fat("%5d",sizeof(char),4U);_T61= _tag_fat(_TA4,sizeof(void*),1);Cyc_fprintf(_T5F,_T60,_T61);}_T62= & r;
# 555
_fat_ptr_inplace_plus(_T62,sizeof(short),1);goto _TLD8;_TLD7:{struct Cyc_Int_pa_PrintArg_struct _TA3;_TA3.tag= 1;_T64= r;_T65= _T64.curr;_T66= (short*)_T65;_T67= *_T66;_T68= - _T67;
# 557
_TA3.f1= (int)_T68;_T63= _TA3;}{struct Cyc_Int_pa_PrintArg_struct _TA3=_T63;void*_TA4[1];_TA4[0]= & _TA3;_T69= _check_null(Cyc_foutput);_T6A= _tag_fat(" [%d]\n",sizeof(char),7U);_T6B= _tag_fat(_TA4,sizeof(void*),1);Cyc_fprintf(_T69,_T6A,_T6B);}
# 550
i= i + 1;goto _TLD4;_TLD3: _T6C= 
# 559
_check_null(Cyc_foutput);_T6D= _tag_fat("\n\n",sizeof(char),3U);_T6E= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6C,_T6D,_T6E);_T6F= 
_check_null(Cyc_foutput);_T70= _tag_fat("Rules interpreted\n-----------------\n\n",sizeof(char),38U);_T71= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6F,_T70,_T71);
i= 1;_TLDC: if(i <= Cyc_nrules)goto _TLDA;else{goto _TLDB;}
# 563
_TLDA:{struct Cyc_Int_pa_PrintArg_struct _TA3;_TA3.tag= 1;_TA3.f1= i;_T72= _TA3;}{struct Cyc_Int_pa_PrintArg_struct _TA3=_T72;{struct Cyc_String_pa_PrintArg_struct _TA4;_TA4.tag= 0;_T74= Cyc_tags;_T75= Cyc_rlhs;_T76= i;_T77= (size_t)_T76;_T78= _check_fat_subscript(_T75,sizeof(short),_T77);_T79= (short*)_T78;_T7A= *_T79;_T7B= (size_t)_T7A;_T7C= _check_fat_subscript(_T74,sizeof(struct _fat_ptr),_T7B);_T7D= (struct _fat_ptr*)_T7C;_T7E= *_T7D;_TA4.f1= _T7E;_T73= _TA4;}{struct Cyc_String_pa_PrintArg_struct _TA4=_T73;void*_TA5[2];_TA5[0]= & _TA3;_TA5[1]= & _TA4;_T7F= _check_null(Cyc_foutput);_T80= _tag_fat("%-5d  %s :",sizeof(char),11U);_T81= _tag_fat(_TA5,sizeof(void*),2);Cyc_fprintf(_T7F,_T80,_T81);}}_T82= Cyc_ritem;_T83= Cyc_rrhs;_T84= i;_T85= (size_t)_T84;_T86= _check_fat_subscript(_T83,sizeof(short),_T85);_T87= (short*)_T86;_T88= *_T87;_T89= (ptrdiff_t)_T88;
# 565
r= _fat_ptr_plus(_T82,sizeof(short),_T89);_TLE0: _T8A= r;_T8B= _check_fat_subscript(_T8A,sizeof(short),0U);_T8C= (short*)_T8B;_T8D= *_T8C;_T8E= (int)_T8D;if(_T8E > 0)goto _TLDE;else{goto _TLDF;}
_TLDE:{struct Cyc_String_pa_PrintArg_struct _TA3;_TA3.tag= 0;_T90= Cyc_tags;_T91= r;_T92= _T91.curr;_T93= (short*)_T92;_T94= *_T93;_T95= (size_t)_T94;_T96= _check_fat_subscript(_T90,sizeof(struct _fat_ptr),_T95);_T97= (struct _fat_ptr*)_T96;_T98= *_T97;_TA3.f1= _T98;_T8F= _TA3;}{struct Cyc_String_pa_PrintArg_struct _TA3=_T8F;void*_TA4[1];_TA4[0]= & _TA3;_T99= _check_null(Cyc_foutput);_T9A= _tag_fat(" %s",sizeof(char),4U);_T9B= _tag_fat(_TA4,sizeof(void*),1);Cyc_fprintf(_T99,_T9A,_T9B);}_T9C= & r;
# 565
_fat_ptr_inplace_plus(_T9C,sizeof(short),1);goto _TLE0;_TLDF: _T9D= 
# 567
_check_null(Cyc_foutput);_T9E= _tag_fat("\n",sizeof(char),2U);_T9F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T9D,_T9E,_T9F);
# 561
i= i + 1;goto _TLDC;_TLDB: _TA0= 
# 569
_check_null(Cyc_foutput);_TA1= _tag_fat("\n\n",sizeof(char),3U);_TA2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TA0,_TA1,_TA2);}
# 573
static void Cyc_print_notices (void){int _T0;int _T1;struct Cyc_Int_pa_PrintArg_struct _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_Int_pa_PrintArg_struct _TA;struct Cyc_String_pa_PrintArg_struct _TB;struct Cyc___cycFILE*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc___cycFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc_Int_pa_PrintArg_struct _T12;struct Cyc_String_pa_PrintArg_struct _T13;struct Cyc___cycFILE*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc___cycFILE*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;_T0= Cyc_fixed_outfiles;
# 578
if(!_T0)goto _TLE1;_T1= Cyc_nuseless_productions;if(!_T1)goto _TLE1;{struct Cyc_Int_pa_PrintArg_struct _T1A;_T1A.tag= 1;
_T1A.f1= Cyc_nuseless_productions;_T2= _T1A;}{struct Cyc_Int_pa_PrintArg_struct _T1A=_T2;void*_T1B[1];_T1B[0]= & _T1A;_T3= Cyc_stderr;_T4= _tag_fat("%d rules never reduced\n",sizeof(char),24U);_T5= _tag_fat(_T1B,sizeof(void*),1);Cyc_fprintf(_T3,_T4,_T5);}goto _TLE2;_TLE1: _TLE2:{struct Cyc_String_pa_PrintArg_struct _T1A;_T1A.tag= 0;
# 581
_T1A.f1= Cyc_infile;_T6= _T1A;}{struct Cyc_String_pa_PrintArg_struct _T1A=_T6;void*_T1B[1];_T1B[0]= & _T1A;_T7= Cyc_stderr;_T8= _tag_fat("%s contains ",sizeof(char),13U);_T9= _tag_fat(_T1B,sizeof(void*),1);Cyc_fprintf(_T7,_T8,_T9);}
# 583
if(Cyc_nuseless_nonterminals <= 0)goto _TLE3;{struct Cyc_Int_pa_PrintArg_struct _T1A;_T1A.tag= 1;
# 586
_T1A.f1= Cyc_nuseless_nonterminals;_TA= _T1A;}{struct Cyc_Int_pa_PrintArg_struct _T1A=_TA;{struct Cyc_String_pa_PrintArg_struct _T1B;_T1B.tag= 0;
if(Cyc_nuseless_nonterminals!=1)goto _TLE5;({__typeof__(_tag_fat("",sizeof(char),1U))_T1C=_tag_fat("",sizeof(char),1U);_T1B.f1= _T1C;});goto _TLE6;_TLE5:({__typeof__(_tag_fat("s",sizeof(char),2U))_T1C=_tag_fat("s",sizeof(char),2U);_T1B.f1= _T1C;});_TLE6: _TB= _T1B;}{struct Cyc_String_pa_PrintArg_struct _T1B=_TB;void*_T1C[2];_T1C[0]= & _T1A;_T1C[1]= & _T1B;_TC= Cyc_stderr;_TD= 
# 585
_tag_fat("%d useless nonterminal%s",sizeof(char),25U);_TE= _tag_fat(_T1C,sizeof(void*),2);Cyc_fprintf(_TC,_TD,_TE);}}goto _TLE4;_TLE3: _TLE4:
# 589
 if(Cyc_nuseless_nonterminals <= 0)goto _TLE7;if(Cyc_nuseless_productions <= 0)goto _TLE7;_TF= Cyc_stderr;_T10= 
_tag_fat(" and ",sizeof(char),6U);_T11= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TF,_T10,_T11);goto _TLE8;_TLE7: _TLE8:
# 592
 if(Cyc_nuseless_productions <= 0)goto _TLE9;{struct Cyc_Int_pa_PrintArg_struct _T1A;_T1A.tag= 1;
# 595
_T1A.f1= Cyc_nuseless_productions;_T12= _T1A;}{struct Cyc_Int_pa_PrintArg_struct _T1A=_T12;{struct Cyc_String_pa_PrintArg_struct _T1B;_T1B.tag= 0;
if(Cyc_nuseless_productions!=1)goto _TLEB;({__typeof__(_tag_fat("",sizeof(char),1U))_T1C=_tag_fat("",sizeof(char),1U);_T1B.f1= _T1C;});goto _TLEC;_TLEB:({__typeof__(_tag_fat("s",sizeof(char),2U))_T1C=_tag_fat("s",sizeof(char),2U);_T1B.f1= _T1C;});_TLEC: _T13= _T1B;}{struct Cyc_String_pa_PrintArg_struct _T1B=_T13;void*_T1C[2];_T1C[0]= & _T1A;_T1C[1]= & _T1B;_T14= Cyc_stderr;_T15= 
# 594
_tag_fat("%d useless rule%s",sizeof(char),18U);_T16= _tag_fat(_T1C,sizeof(void*),2);Cyc_fprintf(_T14,_T15,_T16);}}goto _TLEA;_TLE9: _TLEA: _T17= Cyc_stderr;_T18= 
# 598
_tag_fat("\n",sizeof(char),2U);_T19= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T17,_T18,_T19);
Cyc_fflush(Cyc_stderr);}
