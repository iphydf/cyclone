#include <cyc_include.h>
 struct Cyc___cycFILE;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 167
extern int Cyc_fputs(const char*,struct Cyc___cycFILE*);
# 239
extern int Cyc_putc(int,struct Cyc___cycFILE*);struct Cyc___cycFILE;
# 74 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 105
extern int Cyc_fputs(const char*,struct Cyc___cycFILE*);
# 160
extern int Cyc_putc(int,struct Cyc___cycFILE*);
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 64
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);
# 107
extern struct _fat_ptr Cyc_strdup(struct _fat_ptr);
# 28 "cyclone/tools/bison/files.h"
extern struct Cyc___cycFILE*Cyc_foutput;
# 77 "cyclone/tools/bison/gram.h"
extern int Cyc_nrules;
extern int Cyc_nsyms;
extern int Cyc_ntokens;
# 82
extern struct _fat_ptr Cyc_ritem;
extern struct _fat_ptr Cyc_rlhs;
extern struct _fat_ptr Cyc_rrhs;
# 109
extern struct _fat_ptr Cyc_token_translations;
extern int Cyc_translations;
extern int Cyc_max_user_token_number;struct Cyc_core_tag{struct Cyc_core_tag*next;struct Cyc_core_tag*link;short number;short accessing_symbol;short nitems;struct _fat_ptr items;};struct Cyc_shifts_tag{struct Cyc_shifts_tag*next;short number;short nshifts;struct _fat_ptr shifts;};struct Cyc_errs_tag{short nerrs;struct _fat_ptr errs;};struct Cyc_reductions_tag{struct Cyc_reductions_tag*next;short number;short nreds;struct _fat_ptr rules;};
# 135 "cyclone/tools/bison/state.h"
extern int Cyc_nstates;
# 31 "cyclone/tools/bison/print.cyc"
extern struct _fat_ptr Cyc_tags;
extern int Cyc_nstates;
extern struct _fat_ptr Cyc_accessing_symbol;
extern struct _fat_ptr Cyc_state_table;
extern struct _fat_ptr Cyc_shift_table;
extern struct _fat_ptr Cyc_err_table;
extern struct _fat_ptr Cyc_reduction_table;
extern struct _fat_ptr Cyc_consistent;
extern char Cyc_any_conflicts;
# 41
extern int Cyc_final_state;
# 43
extern void Cyc_conflict_log (void);
extern void Cyc_verbose_conflict_log (void);
extern void Cyc_print_reductions(int);
# 48
void Cyc_print_state(int);
void Cyc_print_core(int);
void Cyc_print_actions(int);
void Cyc_print_grammar (void);
# 53
void Cyc_terse (void){char _T0;_T0= Cyc_any_conflicts;
# 55
if(!_T0)goto _TL0;
# 57
Cyc_conflict_log();goto _TL1;_TL0: _TL1:;}
# 62
void Cyc_verbose (void){char _T0;
# 65
register int i;_T0= Cyc_any_conflicts;
# 67
if(!_T0)goto _TL2;
Cyc_verbose_conflict_log();goto _TL3;_TL2: _TL3:
# 70
 Cyc_print_grammar();
# 72
i= 0;_TL7: if(i < Cyc_nstates)goto _TL5;else{goto _TL6;}
# 74
_TL5: Cyc_print_state(i);
# 72
i= i + 1;goto _TL7;_TL6:;}
# 79
void Cyc_print_token(int extnum,int token){struct Cyc_Int_pa_PrintArg_struct _T0;struct Cyc_String_pa_PrintArg_struct _T1;struct _fat_ptr _T2;int _T3;size_t _T4;unsigned char*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;struct Cyc___cycFILE*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;{struct Cyc_Int_pa_PrintArg_struct _TB;_TB.tag= 1;
# 83
_TB.f1= extnum;_T0= _TB;}{struct Cyc_Int_pa_PrintArg_struct _TB=_T0;{struct Cyc_String_pa_PrintArg_struct _TC;_TC.tag= 0;_T2= Cyc_tags;_T3= token;_T4= (size_t)_T3;_T5= _check_fat_subscript(_T2,sizeof(struct _fat_ptr),_T4);_T6= (struct _fat_ptr*)_T5;_T7= *_T6;_TC.f1= _T7;_T1= _TC;}{struct Cyc_String_pa_PrintArg_struct _TC=_T1;void*_TD[2];_TD[0]= & _TB;_TD[1]= & _TC;_T8= _check_null(Cyc_foutput);_T9= _tag_fat(" type %d is %s\n",sizeof(char),16U);_TA= _tag_fat(_TD,sizeof(void*),2);Cyc_fprintf(_T8,_T9,_TA);}}}
# 87
void Cyc_print_state(int state){struct Cyc_Int_pa_PrintArg_struct _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;{struct Cyc_Int_pa_PrintArg_struct _T4;_T4.tag= 1;
# 91
_T4.f1= state;_T0= _T4;}{struct Cyc_Int_pa_PrintArg_struct _T4=_T0;void*_T5[1];_T5[0]= & _T4;_T1= _check_null(Cyc_foutput);_T2= _tag_fat("\n\nstate %d\n\n",sizeof(char),13U);_T3= _tag_fat(_T5,sizeof(void*),1);Cyc_fprintf(_T1,_T2,_T3);}
Cyc_print_core(state);
Cyc_print_actions(state);}
# 97
void Cyc_print_core(int state){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;struct Cyc_core_tag**_T4;struct Cyc_core_tag*_T5;struct Cyc_core_tag*_T6;short _T7;struct _fat_ptr _T8;struct Cyc_core_tag*_T9;struct _fat_ptr _TA;int _TB;size_t _TC;unsigned char*_TD;short*_TE;short _TF;ptrdiff_t _T10;struct _fat_ptr _T11;unsigned char*_T12;short*_T13;short _T14;int _T15;struct _fat_ptr*_T16;struct _fat_ptr _T17;unsigned char*_T18;short*_T19;short _T1A;short _T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;int _T1F;size_t _T20;unsigned char*_T21;short*_T22;short _T23;size_t _T24;unsigned char*_T25;struct _fat_ptr*_T26;struct _fat_ptr _T27;struct Cyc___cycFILE*_T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;int _T2D;size_t _T2E;unsigned char*_T2F;short*_T30;short _T31;ptrdiff_t _T32;struct _fat_ptr _T33;unsigned char*_T34;short*_T35;struct _fat_ptr _T36;unsigned char*_T37;short*_T38;struct Cyc_String_pa_PrintArg_struct _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;unsigned char*_T3C;short*_T3D;short _T3E;size_t _T3F;unsigned char*_T40;struct _fat_ptr*_T41;struct _fat_ptr _T42;struct Cyc___cycFILE*_T43;struct _fat_ptr _T44;struct _fat_ptr _T45;struct _fat_ptr*_T46;struct Cyc___cycFILE*_T47;struct _fat_ptr _T48;unsigned char*_T49;short*_T4A;short _T4B;int _T4C;struct Cyc_String_pa_PrintArg_struct _T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;unsigned char*_T50;short*_T51;short _T52;size_t _T53;unsigned char*_T54;struct _fat_ptr*_T55;struct _fat_ptr _T56;struct Cyc___cycFILE*_T57;struct _fat_ptr _T58;struct _fat_ptr _T59;struct _fat_ptr*_T5A;struct Cyc_Int_pa_PrintArg_struct _T5B;struct Cyc___cycFILE*_T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;struct Cyc___cycFILE*_T5F;struct Cyc___cycFILE*_T60;
# 101
register int i;
register int k;
register int rule;
register struct Cyc_core_tag*statep;
struct _fat_ptr sp;
struct _fat_ptr sp1;_T0= Cyc_state_table;_T1= state;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(struct Cyc_core_tag*),_T2);_T4= (struct Cyc_core_tag**)_T3;_T5= *_T4;
# 108
statep= _check_null(_T5);_T6= statep;_T7= _T6->nitems;
k= (int)_T7;
# 111
if(k!=0)goto _TL8;return;_TL8:
# 113
 i= 0;_TLD: if(i < k)goto _TLB;else{goto _TLC;}
# 115
_TLB: _T8= Cyc_ritem;_T9= statep;_TA= _T9->items;_TB= i;_TC= (size_t)_TB;_TD= _check_fat_subscript(_TA,sizeof(short),_TC);_TE= (short*)_TD;_TF= *_TE;_T10= (ptrdiff_t)_TF;sp= _fat_ptr_plus(_T8,sizeof(short),_T10);sp1= sp;
# 117
_TLE: _T11= sp;_T12= _check_fat_subscript(_T11,sizeof(short),0U);_T13= (short*)_T12;_T14= *_T13;_T15= (int)_T14;if(_T15 > 0)goto _TLF;else{goto _TL10;}
_TLF: _T16= & sp;_fat_ptr_inplace_plus(_T16,sizeof(short),1);goto _TLE;_TL10: _T17= sp;_T18= _T17.curr;_T19= (short*)_T18;_T1A= *_T19;_T1B= - _T1A;
# 120
rule= (int)_T1B;{struct Cyc_String_pa_PrintArg_struct _T61;_T61.tag= 0;_T1D= Cyc_tags;_T1E= Cyc_rlhs;_T1F= rule;_T20= (size_t)_T1F;_T21= _check_fat_subscript(_T1E,sizeof(short),_T20);_T22= (short*)_T21;_T23= *_T22;_T24= (size_t)_T23;_T25= _check_fat_subscript(_T1D,sizeof(struct _fat_ptr),_T24);_T26= (struct _fat_ptr*)_T25;_T27= *_T26;
_T61.f1= _T27;_T1C= _T61;}{struct Cyc_String_pa_PrintArg_struct _T61=_T1C;void*_T62[1];_T62[0]= & _T61;_T28= _check_null(Cyc_foutput);_T29= _tag_fat("    %s  ->  ",sizeof(char),13U);_T2A= _tag_fat(_T62,sizeof(void*),1);Cyc_fprintf(_T28,_T29,_T2A);}_T2B= Cyc_ritem;_T2C= Cyc_rrhs;_T2D= rule;_T2E= (size_t)_T2D;_T2F= _check_fat_subscript(_T2C,sizeof(short),_T2E);_T30= (short*)_T2F;_T31= *_T30;_T32= (ptrdiff_t)_T31;
# 123
sp= _fat_ptr_plus(_T2B,sizeof(short),_T32);_TL14: _T33= sp;_T34= _T33.curr;_T35= (short*)_T34;_T36= sp1;_T37= _T36.curr;_T38= (short*)_T37;if(_T35 < _T38)goto _TL12;else{goto _TL13;}
# 125
_TL12:{struct Cyc_String_pa_PrintArg_struct _T61;_T61.tag= 0;_T3A= Cyc_tags;_T3B= sp;_T3C= _check_fat_subscript(_T3B,sizeof(short),0U);_T3D= (short*)_T3C;_T3E= *_T3D;_T3F= (size_t)_T3E;_T40= _check_fat_subscript(_T3A,sizeof(struct _fat_ptr),_T3F);_T41= (struct _fat_ptr*)_T40;_T42= *_T41;_T61.f1= _T42;_T39= _T61;}{struct Cyc_String_pa_PrintArg_struct _T61=_T39;void*_T62[1];_T62[0]= & _T61;_T43= _check_null(Cyc_foutput);_T44= _tag_fat("%s ",sizeof(char),4U);_T45= _tag_fat(_T62,sizeof(void*),1);Cyc_fprintf(_T43,_T44,_T45);}_T46= & sp;
# 123
_fat_ptr_inplace_plus(_T46,sizeof(short),1);goto _TL14;_TL13: _T47= 
# 128
_check_null(Cyc_foutput);Cyc_putc(46,_T47);
# 130
_TL15: _T48= sp;_T49= _check_fat_subscript(_T48,sizeof(short),0U);_T4A= (short*)_T49;_T4B= *_T4A;_T4C= (int)_T4B;if(_T4C > 0)goto _TL16;else{goto _TL17;}
# 132
_TL16:{struct Cyc_String_pa_PrintArg_struct _T61;_T61.tag= 0;_T4E= Cyc_tags;_T4F= sp;_T50= _T4F.curr;_T51= (short*)_T50;_T52= *_T51;_T53= (size_t)_T52;_T54= _check_fat_subscript(_T4E,sizeof(struct _fat_ptr),_T53);_T55= (struct _fat_ptr*)_T54;_T56= *_T55;_T61.f1= _T56;_T4D= _T61;}{struct Cyc_String_pa_PrintArg_struct _T61=_T4D;void*_T62[1];_T62[0]= & _T61;_T57= _check_null(Cyc_foutput);_T58= _tag_fat(" %s",sizeof(char),4U);_T59= _tag_fat(_T62,sizeof(void*),1);Cyc_fprintf(_T57,_T58,_T59);}_T5A= & sp;
_fat_ptr_inplace_plus(_T5A,sizeof(short),1);goto _TL15;_TL17:{struct Cyc_Int_pa_PrintArg_struct _T61;_T61.tag= 1;
# 136
_T61.f1= rule;_T5B= _T61;}{struct Cyc_Int_pa_PrintArg_struct _T61=_T5B;void*_T62[1];_T62[0]= & _T61;_T5C= _check_null(Cyc_foutput);_T5D= _tag_fat("   (rule %d)",sizeof(char),13U);_T5E= _tag_fat(_T62,sizeof(void*),1);Cyc_fprintf(_T5C,_T5D,_T5E);}_T5F= 
_check_null(Cyc_foutput);Cyc_putc(10,_T5F);
# 113
i= i + 1;goto _TLD;_TLC: _T60= 
# 140
_check_null(Cyc_foutput);Cyc_putc(10,_T60);}
# 144
void Cyc_print_actions(int state){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;struct Cyc_shifts_tag**_T4;struct _fat_ptr _T5;int _T6;size_t _T7;unsigned char*_T8;struct Cyc_reductions_tag**_T9;struct _fat_ptr _TA;int _TB;size_t _TC;unsigned char*_TD;struct Cyc_errs_tag**_TE;struct Cyc_shifts_tag*_TF;uintptr_t _T10;struct Cyc_reductions_tag*_T11;uintptr_t _T12;struct Cyc___cycFILE*_T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc___cycFILE*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct Cyc_shifts_tag*_T19;uintptr_t _T1A;struct Cyc_shifts_tag*_T1B;short _T1C;struct Cyc_shifts_tag*_T1D;struct _fat_ptr _T1E;int _T1F;size_t _T20;unsigned char*_T21;short*_T22;short _T23;struct Cyc_shifts_tag*_T24;struct _fat_ptr _T25;unsigned char*_T26;short*_T27;int _T28;size_t _T29;short _T2A;struct _fat_ptr _T2B;int _T2C;size_t _T2D;unsigned char*_T2E;short*_T2F;short _T30;struct Cyc_Int_pa_PrintArg_struct _T31;struct Cyc___cycFILE*_T32;struct _fat_ptr _T33;struct _fat_ptr _T34;struct Cyc_String_pa_PrintArg_struct _T35;struct _fat_ptr _T36;int _T37;size_t _T38;unsigned char*_T39;struct _fat_ptr*_T3A;struct _fat_ptr _T3B;struct Cyc_Int_pa_PrintArg_struct _T3C;struct Cyc___cycFILE*_T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;struct Cyc___cycFILE*_T40;struct Cyc_errs_tag*_T41;uintptr_t _T42;struct Cyc_errs_tag*_T43;short _T44;struct Cyc_errs_tag*_T45;struct _fat_ptr _T46;int _T47;size_t _T48;unsigned char*_T49;short*_T4A;short _T4B;struct Cyc_errs_tag*_T4C;struct _fat_ptr _T4D;unsigned char*_T4E;short*_T4F;int _T50;size_t _T51;short _T52;struct Cyc_String_pa_PrintArg_struct _T53;struct _fat_ptr _T54;int _T55;size_t _T56;unsigned char*_T57;struct _fat_ptr*_T58;struct _fat_ptr _T59;struct Cyc___cycFILE*_T5A;struct _fat_ptr _T5B;struct _fat_ptr _T5C;struct Cyc___cycFILE*_T5D;struct _fat_ptr _T5E;int _T5F;size_t _T60;unsigned char*_T61;char*_T62;char _T63;struct Cyc_reductions_tag*_T64;struct _fat_ptr _T65;unsigned char*_T66;short*_T67;short _T68;struct _fat_ptr _T69;int _T6A;size_t _T6B;unsigned char*_T6C;short*_T6D;short _T6E;struct Cyc_Int_pa_PrintArg_struct _T6F;struct Cyc_String_pa_PrintArg_struct _T70;struct _fat_ptr _T71;int _T72;size_t _T73;unsigned char*_T74;struct _fat_ptr*_T75;struct _fat_ptr _T76;struct Cyc___cycFILE*_T77;struct _fat_ptr _T78;struct _fat_ptr _T79;struct Cyc_reductions_tag*_T7A;uintptr_t _T7B;struct Cyc_shifts_tag*_T7C;struct _fat_ptr _T7D;int _T7E;size_t _T7F;unsigned char*_T80;short*_T81;short _T82;struct Cyc_shifts_tag*_T83;struct _fat_ptr _T84;unsigned char*_T85;short*_T86;int _T87;size_t _T88;short _T89;struct _fat_ptr _T8A;int _T8B;size_t _T8C;unsigned char*_T8D;short*_T8E;short _T8F;struct Cyc_String_pa_PrintArg_struct _T90;struct _fat_ptr _T91;int _T92;size_t _T93;unsigned char*_T94;struct _fat_ptr*_T95;struct _fat_ptr _T96;struct Cyc_Int_pa_PrintArg_struct _T97;struct Cyc___cycFILE*_T98;struct _fat_ptr _T99;struct _fat_ptr _T9A;struct Cyc___cycFILE*_T9B;
# 148
register int i;
register int k;
register int state1;
register int symbol;
register struct Cyc_shifts_tag*shiftp;
register struct Cyc_errs_tag*errp;
register struct Cyc_reductions_tag*redp;
register int rule;_T0= Cyc_shift_table;_T1= state;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(struct Cyc_shifts_tag*),_T2);_T4= (struct Cyc_shifts_tag**)_T3;
# 157
shiftp= *_T4;_T5= Cyc_reduction_table;_T6= state;_T7= (size_t)_T6;_T8= _check_fat_subscript(_T5,sizeof(struct Cyc_reductions_tag*),_T7);_T9= (struct Cyc_reductions_tag**)_T8;
redp= *_T9;_TA= Cyc_err_table;_TB= state;_TC= (size_t)_TB;_TD= _check_fat_subscript(_TA,sizeof(struct Cyc_errs_tag*),_TC);_TE= (struct Cyc_errs_tag**)_TD;
errp= *_TE;_TF= shiftp;_T10= (uintptr_t)_TF;
# 161
if(_T10)goto _TL18;else{goto _TL1A;}_TL1A: _T11= redp;_T12= (uintptr_t)_T11;if(_T12)goto _TL18;else{goto _TL1B;}
# 163
_TL1B: if(Cyc_final_state!=state)goto _TL1C;_T13= 
_check_null(Cyc_foutput);_T14= _tag_fat("    $default\taccept\n",sizeof(char),21U);_T15= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T13,_T14,_T15);goto _TL1D;
# 166
_TL1C: _T16= _check_null(Cyc_foutput);_T17= _tag_fat("    NO ACTIONS\n",sizeof(char),16U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T16,_T17,_T18);_TL1D:
 return;_TL18: _T19= shiftp;_T1A= (uintptr_t)_T19;
# 170
if(!_T1A)goto _TL1E;_T1B= shiftp;_T1C= _T1B->nshifts;
# 172
k= (int)_T1C;
# 174
i= 0;_TL23: if(i < k)goto _TL21;else{goto _TL22;}
# 176
_TL21: _T1D= shiftp;_T1E= _T1D->shifts;_T1F= i;_T20= (size_t)_T1F;_T21= _check_fat_subscript(_T1E,sizeof(short),_T20);_T22= (short*)_T21;_T23= *_T22;if(_T23)goto _TL24;else{goto _TL26;}_TL26: goto _TL20;_TL24: _T24= shiftp;_T25= _T24->shifts;_T26= _T25.curr;_T27= (short*)_T26;_T28= i;_T29= (size_t)_T28;_T2A= _T27[_T29];
state1= (int)_T2A;_T2B= Cyc_accessing_symbol;_T2C= state1;_T2D= (size_t)_T2C;_T2E= _check_fat_subscript(_T2B,sizeof(short),_T2D);_T2F= (short*)_T2E;_T30= *_T2F;
symbol= (int)_T30;
# 180
if(symbol < Cyc_ntokens)goto _TL27;goto _TL22;_TL27:
 if(symbol!=0)goto _TL29;{struct Cyc_Int_pa_PrintArg_struct _T9C;_T9C.tag= 1;
_T9C.f1= state1;_T31= _T9C;}{struct Cyc_Int_pa_PrintArg_struct _T9C=_T31;void*_T9D[1];_T9D[0]= & _T9C;_T32= _check_null(Cyc_foutput);_T33= _tag_fat("    $   \tgo to state %d\n",sizeof(char),25U);_T34= _tag_fat(_T9D,sizeof(void*),1);Cyc_fprintf(_T32,_T33,_T34);}goto _TL2A;
# 185
_TL29:{struct Cyc_String_pa_PrintArg_struct _T9C;_T9C.tag= 0;_T36= Cyc_tags;_T37= symbol;_T38= (size_t)_T37;_T39= _check_fat_subscript(_T36,sizeof(struct _fat_ptr),_T38);_T3A= (struct _fat_ptr*)_T39;_T3B= *_T3A;
_T9C.f1= _T3B;_T35= _T9C;}{struct Cyc_String_pa_PrintArg_struct _T9C=_T35;{struct Cyc_Int_pa_PrintArg_struct _T9D;_T9D.tag= 1;_T9D.f1= state1;_T3C= _T9D;}{struct Cyc_Int_pa_PrintArg_struct _T9D=_T3C;void*_T9E[2];_T9E[0]= & _T9C;_T9E[1]= & _T9D;_T3D= 
# 185
_check_null(Cyc_foutput);_T3E= _tag_fat("    %s\tshift, and go to state %d\n",sizeof(char),34U);_T3F= _tag_fat(_T9E,sizeof(void*),2);Cyc_fprintf(_T3D,_T3E,_T3F);}}_TL2A: _TL20:
# 174
 i= i + 1;goto _TL23;_TL22:
# 189
 if(i <= 0)goto _TL2B;_T40= 
_check_null(Cyc_foutput);Cyc_putc(10,_T40);goto _TL2C;_TL2B: _TL2C: goto _TL1F;
# 194
_TL1E: i= 0;
k= 0;_TL1F: _T41= errp;_T42= (uintptr_t)_T41;
# 198
if(!_T42)goto _TL2D;{
# 200
int j;int nerrs;_T43= errp;_T44= _T43->nerrs;
# 202
nerrs= (int)_T44;
# 204
j= 0;_TL32: if(j < nerrs)goto _TL30;else{goto _TL31;}
# 206
_TL30: _T45= errp;_T46= _T45->errs;_T47= j;_T48= (size_t)_T47;_T49= _check_fat_subscript(_T46,sizeof(short),_T48);_T4A= (short*)_T49;_T4B= *_T4A;if(_T4B)goto _TL33;else{goto _TL35;}_TL35: goto _TL2F;_TL33: _T4C= errp;_T4D= _T4C->errs;_T4E= _T4D.curr;_T4F= (short*)_T4E;_T50= j;_T51= (size_t)_T50;_T52= _T4F[_T51];
symbol= (int)_T52;{struct Cyc_String_pa_PrintArg_struct _T9C;_T9C.tag= 0;_T54= Cyc_tags;_T55= symbol;_T56= (size_t)_T55;_T57= _check_fat_subscript(_T54,sizeof(struct _fat_ptr),_T56);_T58= (struct _fat_ptr*)_T57;_T59= *_T58;
# 210
_T9C.f1= _T59;_T53= _T9C;}{struct Cyc_String_pa_PrintArg_struct _T9C=_T53;void*_T9D[1];_T9D[0]= & _T9C;_T5A= 
# 209
_check_null(Cyc_foutput);_T5B= _tag_fat("    %s\terror (nonassociative)\n",sizeof(char),31U);_T5C= _tag_fat(_T9D,sizeof(void*),1);Cyc_fprintf(_T5A,_T5B,_T5C);}_TL2F:
# 204
 j= j + 1;goto _TL32;_TL31:
# 213
 if(j <= 0)goto _TL36;_T5D= 
_check_null(Cyc_foutput);Cyc_putc(10,_T5D);goto _TL37;_TL36: _TL37:;}goto _TL2E;_TL2D: _TL2E: _T5E= Cyc_consistent;_T5F= state;_T60= (size_t)_T5F;_T61= _check_fat_subscript(_T5E,sizeof(char),_T60);_T62= (char*)_T61;_T63= *_T62;
# 217
if(!_T63)goto _TL38;if(redp==0)goto _TL38;_T64= redp;_T65= _T64->rules;_T66= _check_fat_subscript(_T65,sizeof(short),0U);_T67= (short*)_T66;_T68= *_T67;
# 219
rule= (int)_T68;_T69= Cyc_rlhs;_T6A= rule;_T6B= (size_t)_T6A;_T6C= _check_fat_subscript(_T69,sizeof(short),_T6B);_T6D= (short*)_T6C;_T6E= *_T6D;
symbol= (int)_T6E;{struct Cyc_Int_pa_PrintArg_struct _T9C;_T9C.tag= 1;
# 222
_T9C.f1= rule;_T6F= _T9C;}{struct Cyc_Int_pa_PrintArg_struct _T9C=_T6F;{struct Cyc_String_pa_PrintArg_struct _T9D;_T9D.tag= 0;_T71= Cyc_tags;_T72= symbol;_T73= (size_t)_T72;_T74= _check_fat_subscript(_T71,sizeof(struct _fat_ptr),_T73);_T75= (struct _fat_ptr*)_T74;_T76= *_T75;_T9D.f1= _T76;_T70= _T9D;}{struct Cyc_String_pa_PrintArg_struct _T9D=_T70;void*_T9E[2];_T9E[0]= & _T9C;_T9E[1]= & _T9D;_T77= 
# 221
_check_null(Cyc_foutput);_T78= _tag_fat("    $default\treduce using rule %d (%s)\n\n",sizeof(char),41U);_T79= _tag_fat(_T9E,sizeof(void*),2);Cyc_fprintf(_T77,_T78,_T79);}}goto _TL39;
# 224
_TL38: _T7A= redp;_T7B= (uintptr_t)_T7A;if(!_T7B)goto _TL3A;
# 226
Cyc_print_reductions(state);goto _TL3B;_TL3A: _TL3B: _TL39:
# 229
 if(i >= k)goto _TL3C;
# 231
_TL41: if(i < k)goto _TL3F;else{goto _TL40;}
# 233
_TL3F: _T7C= _check_null(shiftp);_T7D= _T7C->shifts;_T7E= i;_T7F= (size_t)_T7E;_T80= _check_fat_subscript(_T7D,sizeof(short),_T7F);_T81= (short*)_T80;_T82= *_T81;if(_T82)goto _TL42;else{goto _TL44;}_TL44: goto _TL3E;_TL42: _T83= shiftp;_T84= _T83->shifts;_T85= _T84.curr;_T86= (short*)_T85;_T87= i;_T88= (size_t)_T87;_T89= _T86[_T88];
state1= (int)_T89;_T8A= Cyc_accessing_symbol;_T8B= state1;_T8C= (size_t)_T8B;_T8D= _check_fat_subscript(_T8A,sizeof(short),_T8C);_T8E= (short*)_T8D;_T8F= *_T8E;
symbol= (int)_T8F;{struct Cyc_String_pa_PrintArg_struct _T9C;_T9C.tag= 0;_T91= Cyc_tags;_T92= symbol;_T93= (size_t)_T92;_T94= _check_fat_subscript(_T91,sizeof(struct _fat_ptr),_T93);_T95= (struct _fat_ptr*)_T94;_T96= *_T95;
# 237
_T9C.f1= _T96;_T90= _T9C;}{struct Cyc_String_pa_PrintArg_struct _T9C=_T90;{struct Cyc_Int_pa_PrintArg_struct _T9D;_T9D.tag= 1;_T9D.f1= state1;_T97= _T9D;}{struct Cyc_Int_pa_PrintArg_struct _T9D=_T97;void*_T9E[2];_T9E[0]= & _T9C;_T9E[1]= & _T9D;_T98= _check_null(Cyc_foutput);_T99= _tag_fat("    %s\tgo to state %d\n",sizeof(char),23U);_T9A= _tag_fat(_T9E,sizeof(void*),2);Cyc_fprintf(_T98,_T99,_T9A);}}_TL3E:
# 231
 i= i + 1;goto _TL41;_TL40: _T9B= 
# 240
_check_null(Cyc_foutput);Cyc_putc(10,_T9B);goto _TL3D;_TL3C: _TL3D:;}
# 249
void Cyc_print_grammar (void){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;int _T2;size_t _T3;unsigned char*_T4;short*_T5;short _T6;int _T7;struct Cyc_Int_pa_PrintArg_struct _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;unsigned char*_TC;short*_TD;int _TE;size_t _TF;short _T10;size_t _T11;unsigned char*_T12;struct _fat_ptr*_T13;struct _fat_ptr _T14;struct Cyc___cycFILE*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;int _T1A;size_t _T1B;unsigned char*_T1C;short*_T1D;short _T1E;ptrdiff_t _T1F;struct _fat_ptr _T20;unsigned char*_T21;short*_T22;short _T23;int _T24;struct _fat_ptr _T25;unsigned char*_T26;short*_T27;short _T28;int _T29;struct Cyc_String_pa_PrintArg_struct _T2A;struct _fat_ptr _T2B;struct _fat_ptr*_T2C;struct _fat_ptr _T2D;unsigned char*_T2E;short*_T2F;short _T30;size_t _T31;unsigned char*_T32;struct _fat_ptr*_T33;struct _fat_ptr _T34;struct Cyc___cycFILE*_T35;struct _fat_ptr _T36;struct _fat_ptr _T37;struct Cyc___cycFILE*_T38;struct Cyc___cycFILE*_T39;struct Cyc___cycFILE*_T3A;struct Cyc_String_pa_PrintArg_struct _T3B;struct _fat_ptr _T3C;unsigned char*_T3D;struct _fat_ptr*_T3E;struct _fat_ptr _T3F;struct Cyc___cycFILE*_T40;struct _fat_ptr _T41;struct _fat_ptr _T42;int _T43;struct _fat_ptr _T44;int _T45;size_t _T46;unsigned char*_T47;short*_T48;short _T49;int _T4A;struct _fat_ptr _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;int _T4E;size_t _T4F;unsigned char*_T50;short*_T51;short _T52;size_t _T53;unsigned char*_T54;struct _fat_ptr*_T55;struct _fat_ptr _T56;struct _fat_ptr _T57;size_t _T58;struct Cyc_String_pa_PrintArg_struct _T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;int _T5C;size_t _T5D;unsigned char*_T5E;short*_T5F;short _T60;size_t _T61;unsigned char*_T62;struct _fat_ptr*_T63;struct _fat_ptr _T64;struct Cyc___cycFILE*_T65;struct _fat_ptr _T66;struct _fat_ptr _T67;int _T68;size_t _T69;size_t _T6A;size_t _T6B;size_t _T6C;struct Cyc_String_pa_PrintArg_struct _T6D;struct Cyc___cycFILE*_T6E;struct _fat_ptr _T6F;struct _fat_ptr _T70;struct _fat_ptr _T71;unsigned char*_T72;char*_T73;size_t _T74;unsigned char*_T75;char*_T76;struct _fat_ptr _T77;struct Cyc_Int_pa_PrintArg_struct _T78;struct _fat_ptr _T79;struct _fat_ptr _T7A;struct _fat_ptr _T7B;struct _fat_ptr _T7C;int _T7D;size_t _T7E;unsigned char*_T7F;short*_T80;short _T81;ptrdiff_t _T82;struct _fat_ptr _T83;unsigned char*_T84;short*_T85;short _T86;int _T87;struct _fat_ptr _T88;unsigned char*_T89;short*_T8A;short _T8B;int _T8C;struct _fat_ptr _T8D;int _T8E;size_t _T8F;unsigned char*_T90;short*_T91;short _T92;int _T93;int _T94;size_t _T95;size_t _T96;size_t _T97;size_t _T98;struct Cyc_String_pa_PrintArg_struct _T99;struct Cyc___cycFILE*_T9A;struct _fat_ptr _T9B;struct _fat_ptr _T9C;struct _fat_ptr _T9D;unsigned char*_T9E;char*_T9F;size_t _TA0;unsigned char*_TA1;char*_TA2;struct _fat_ptr _TA3;struct _fat_ptr _TA4;struct Cyc_Int_pa_PrintArg_struct _TA5;struct _fat_ptr _TA6;struct _fat_ptr _TA7;struct _fat_ptr*_TA8;struct Cyc_String_pa_PrintArg_struct _TA9;struct Cyc___cycFILE*_TAA;struct _fat_ptr _TAB;struct _fat_ptr _TAC;struct _fat_ptr _TAD;struct _fat_ptr _TAE;int _TAF;size_t _TB0;unsigned char*_TB1;struct _fat_ptr*_TB2;struct _fat_ptr _TB3;struct _fat_ptr _TB4;size_t _TB5;struct Cyc_String_pa_PrintArg_struct _TB6;struct _fat_ptr _TB7;int _TB8;size_t _TB9;unsigned char*_TBA;struct _fat_ptr*_TBB;struct _fat_ptr _TBC;struct Cyc___cycFILE*_TBD;struct _fat_ptr _TBE;struct _fat_ptr _TBF;int _TC0;size_t _TC1;size_t _TC2;size_t _TC3;size_t _TC4;struct Cyc_String_pa_PrintArg_struct _TC5;struct Cyc___cycFILE*_TC6;struct _fat_ptr _TC7;struct _fat_ptr _TC8;struct _fat_ptr _TC9;unsigned char*_TCA;char*_TCB;size_t _TCC;unsigned char*_TCD;char*_TCE;struct _fat_ptr _TCF;struct Cyc_Int_pa_PrintArg_struct _TD0;struct _fat_ptr _TD1;struct _fat_ptr _TD2;struct _fat_ptr _TD3;struct _fat_ptr _TD4;int _TD5;size_t _TD6;unsigned char*_TD7;short*_TD8;short _TD9;ptrdiff_t _TDA;struct _fat_ptr _TDB;unsigned char*_TDC;short*_TDD;short _TDE;int _TDF;struct _fat_ptr _TE0;unsigned char*_TE1;short*_TE2;short _TE3;int _TE4;int _TE5;int _TE6;size_t _TE7;size_t _TE8;size_t _TE9;size_t _TEA;struct Cyc_String_pa_PrintArg_struct _TEB;struct Cyc___cycFILE*_TEC;struct _fat_ptr _TED;struct _fat_ptr _TEE;struct _fat_ptr _TEF;unsigned char*_TF0;char*_TF1;size_t _TF2;unsigned char*_TF3;char*_TF4;struct _fat_ptr _TF5;struct _fat_ptr _TF6;struct Cyc_Int_pa_PrintArg_struct _TF7;struct _fat_ptr _TF8;struct _fat_ptr _TF9;struct _fat_ptr*_TFA;struct Cyc_String_pa_PrintArg_struct _TFB;struct Cyc___cycFILE*_TFC;struct _fat_ptr _TFD;struct _fat_ptr _TFE;struct Cyc___cycFILE*_TFF;int _T100;int _T101;struct _fat_ptr _T102;int _T103;size_t _T104;unsigned char*_T105;short*_T106;short _T107;int _T108;int _T109;struct _fat_ptr _T10A;struct _fat_ptr _T10B;int _T10C;size_t _T10D;unsigned char*_T10E;short*_T10F;short _T110;ptrdiff_t _T111;struct _fat_ptr _T112;unsigned char*_T113;short*_T114;short _T115;int _T116;struct _fat_ptr _T117;unsigned char*_T118;short*_T119;short _T11A;int _T11B;int _T11C;struct _fat_ptr*_T11D;struct _fat_ptr _T11E;struct Cyc_String_pa_PrintArg_struct _T11F;struct _fat_ptr _T120;int _T121;size_t _T122;unsigned char*_T123;struct _fat_ptr*_T124;struct _fat_ptr _T125;struct Cyc___cycFILE*_T126;struct _fat_ptr _T127;struct _fat_ptr _T128;struct _fat_ptr _T129;int _T12A;size_t _T12B;unsigned char*_T12C;struct _fat_ptr*_T12D;struct _fat_ptr _T12E;struct _fat_ptr _T12F;size_t _T130;struct _fat_ptr _T131;struct Cyc_Int_pa_PrintArg_struct _T132;struct _fat_ptr _T133;struct _fat_ptr _T134;int _T135;size_t _T136;size_t _T137;size_t _T138;size_t _T139;struct Cyc_String_pa_PrintArg_struct _T13A;struct Cyc___cycFILE*_T13B;struct _fat_ptr _T13C;struct _fat_ptr _T13D;struct _fat_ptr _T13E;unsigned char*_T13F;char*_T140;size_t _T141;unsigned char*_T142;char*_T143;int _T144;size_t _T145;size_t _T146;size_t _T147;size_t _T148;struct Cyc_String_pa_PrintArg_struct _T149;struct Cyc___cycFILE*_T14A;struct _fat_ptr _T14B;struct _fat_ptr _T14C;struct _fat_ptr _T14D;unsigned char*_T14E;char*_T14F;size_t _T150;unsigned char*_T151;char*_T152;struct _fat_ptr _T153;struct _fat_ptr _T154;int _T155;size_t _T156;size_t _T157;size_t _T158;size_t _T159;struct Cyc_String_pa_PrintArg_struct _T15A;struct Cyc___cycFILE*_T15B;struct _fat_ptr _T15C;struct _fat_ptr _T15D;struct _fat_ptr _T15E;unsigned char*_T15F;char*_T160;size_t _T161;unsigned char*_T162;char*_T163;struct _fat_ptr _T164;int _T165;size_t _T166;unsigned char*_T167;short*_T168;short _T169;int _T16A;int _T16B;struct _fat_ptr _T16C;struct _fat_ptr _T16D;struct Cyc_Int_pa_PrintArg_struct _T16E;struct _fat_ptr _T16F;struct _fat_ptr _T170;struct _fat_ptr _T171;struct _fat_ptr _T172;int _T173;size_t _T174;size_t _T175;size_t _T176;size_t _T177;struct Cyc_String_pa_PrintArg_struct _T178;struct Cyc___cycFILE*_T179;struct _fat_ptr _T17A;struct _fat_ptr _T17B;struct _fat_ptr _T17C;unsigned char*_T17D;char*_T17E;size_t _T17F;unsigned char*_T180;char*_T181;struct _fat_ptr _T182;struct _fat_ptr _T183;struct _fat_ptr _T184;struct _fat_ptr _T185;unsigned char*_T186;short*_T187;int _T188;size_t _T189;short _T18A;ptrdiff_t _T18B;struct _fat_ptr _T18C;unsigned char*_T18D;short*_T18E;short _T18F;int _T190;struct _fat_ptr _T191;unsigned char*_T192;short*_T193;short _T194;int _T195;int _T196;int _T197;size_t _T198;size_t _T199;size_t _T19A;size_t _T19B;struct Cyc_String_pa_PrintArg_struct _T19C;struct Cyc___cycFILE*_T19D;struct _fat_ptr _T19E;struct _fat_ptr _T19F;struct _fat_ptr _T1A0;unsigned char*_T1A1;char*_T1A2;size_t _T1A3;unsigned char*_T1A4;char*_T1A5;struct _fat_ptr _T1A6;struct _fat_ptr _T1A7;struct Cyc_Int_pa_PrintArg_struct _T1A8;struct _fat_ptr _T1A9;struct _fat_ptr _T1AA;struct _fat_ptr*_T1AB;struct Cyc_String_pa_PrintArg_struct _T1AC;struct Cyc___cycFILE*_T1AD;struct _fat_ptr _T1AE;struct _fat_ptr _T1AF;
# 252
int i;int j;
struct _fat_ptr rule;
struct _fat_ptr buffer;
int column=0;_T0= 
# 258
_check_null(Cyc_foutput);Cyc_fputs("\nGrammar\n",_T0);
i= 1;_TL48: if(i <= Cyc_nrules)goto _TL46;else{goto _TL47;}
# 261
_TL46: _T1= Cyc_rlhs;_T2= i;_T3= (size_t)_T2;_T4= _check_fat_subscript(_T1,sizeof(short),_T3);_T5= (short*)_T4;_T6= *_T5;_T7= (int)_T6;if(_T7 < 0)goto _TL49;{struct Cyc_Int_pa_PrintArg_struct _T1B0;_T1B0.tag= 1;
# 263
_T1B0.f1= i;_T8= _T1B0;}{struct Cyc_Int_pa_PrintArg_struct _T1B0=_T8;{struct Cyc_String_pa_PrintArg_struct _T1B1;_T1B1.tag= 0;_TA= Cyc_tags;_TB= Cyc_rlhs;_TC= _TB.curr;_TD= (short*)_TC;_TE= i;_TF= (size_t)_TE;_T10= _TD[_TF];_T11= (size_t)_T10;_T12= _check_fat_subscript(_TA,sizeof(struct _fat_ptr),_T11);_T13= (struct _fat_ptr*)_T12;_T14= *_T13;_T1B1.f1= _T14;_T9= _T1B1;}{struct Cyc_String_pa_PrintArg_struct _T1B1=_T9;void*_T1B2[2];_T1B2[0]= & _T1B0;_T1B2[1]= & _T1B1;_T15= _check_null(Cyc_foutput);_T16= _tag_fat("rule %-4d %s ->",sizeof(char),16U);_T17= _tag_fat(_T1B2,sizeof(void*),2);Cyc_fprintf(_T15,_T16,_T17);}}_T18= Cyc_ritem;_T19= Cyc_rrhs;_T1A= i;_T1B= (size_t)_T1A;_T1C= _check_fat_subscript(_T19,sizeof(short),_T1B);_T1D= (short*)_T1C;_T1E= *_T1D;_T1F= (ptrdiff_t)_T1E;
# 266
rule= _fat_ptr_plus(_T18,sizeof(short),_T1F);_T20= rule;_T21= _check_fat_subscript(_T20,sizeof(short),0U);_T22= (short*)_T21;_T23= *_T22;_T24= (int)_T23;
if(_T24 <= 0)goto _TL4B;
_TL4D: _T25= rule;_T26= _check_fat_subscript(_T25,sizeof(short),0U);_T27= (short*)_T26;_T28= *_T27;_T29= (int)_T28;if(_T29 > 0)goto _TL4E;else{goto _TL4F;}
_TL4E:{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;_T2B= Cyc_tags;_T2C= & rule;_T2D= _fat_ptr_inplace_plus_post(_T2C,sizeof(short),1);_T2E= _T2D.curr;_T2F= (short*)_T2E;_T30= *_T2F;_T31= (size_t)_T30;_T32= _check_fat_subscript(_T2B,sizeof(struct _fat_ptr),_T31);_T33= (struct _fat_ptr*)_T32;_T34= *_T33;_T1B0.f1= _T34;_T2A= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_T2A;void*_T1B1[1];_T1B1[0]= & _T1B0;_T35= _check_null(Cyc_foutput);_T36= _tag_fat(" %s",sizeof(char),4U);_T37= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_T35,_T36,_T37);}goto _TL4D;_TL4F: goto _TL4C;
# 271
_TL4B: _T38= _check_null(Cyc_foutput);Cyc_fputs("\t\t/* empty */",_T38);_TL4C: _T39= 
_check_null(Cyc_foutput);Cyc_putc(10,_T39);goto _TL4A;_TL49: _TL4A:
# 259
 i= i + 1;goto _TL48;_TL47: _T3A= 
# 276
_check_null(Cyc_foutput);Cyc_fputs("\nTerminals, with rules where they appear\n\n",_T3A);{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;_T3C= Cyc_tags;_T3D= _check_fat_subscript(_T3C,sizeof(struct _fat_ptr),0U);_T3E= (struct _fat_ptr*)_T3D;_T3F= *_T3E;
_T1B0.f1= _T3F;_T3B= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_T3B;void*_T1B1[1];_T1B1[0]= & _T1B0;_T40= _check_null(Cyc_foutput);_T41= _tag_fat("%s (-1)\n",sizeof(char),9U);_T42= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_T40,_T41,_T42);}_T43= Cyc_translations;
if(!_T43)goto _TL50;
# 280
i= 0;_TL55: if(i <= Cyc_max_user_token_number)goto _TL53;else{goto _TL54;}
_TL53: _T44= Cyc_token_translations;_T45= i;_T46= (size_t)_T45;_T47= _check_fat_subscript(_T44,sizeof(short),_T46);_T48= (short*)_T47;_T49= *_T48;_T4A= (int)_T49;if(_T4A==2)goto _TL56;_T4B= 
# 284
_tag_fat("",sizeof(char),1U);buffer= Cyc_strdup(_T4B);_T4C= Cyc_tags;_T4D= Cyc_token_translations;_T4E= i;_T4F= (size_t)_T4E;_T50= _check_fat_subscript(_T4D,sizeof(short),_T4F);_T51= (short*)_T50;_T52= *_T51;_T53= (size_t)_T52;_T54= _check_fat_subscript(_T4C,sizeof(struct _fat_ptr),_T53);_T55= (struct _fat_ptr*)_T54;_T56= *_T55;_T57= _T56;_T58= 
Cyc_strlen(_T57);column= (int)_T58;{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;_T5A= Cyc_tags;_T5B= Cyc_token_translations;_T5C= i;_T5D= (size_t)_T5C;_T5E= _check_fat_subscript(_T5B,sizeof(short),_T5D);_T5F= (short*)_T5E;_T60= *_T5F;_T61= (size_t)_T60;_T62= _check_fat_subscript(_T5A,sizeof(struct _fat_ptr),_T61);_T63= (struct _fat_ptr*)_T62;_T64= *_T63;
_T1B0.f1= _T64;_T59= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_T59;void*_T1B1[1];_T1B1[0]= & _T1B0;_T65= _check_null(Cyc_foutput);_T66= _tag_fat("%s",sizeof(char),3U);_T67= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_T65,_T66,_T67);}_T68= column;_T69= (size_t)_T68;_T6A= 
Cyc_strlen(buffer);_T6B= _T69 + _T6A;_T6C= (size_t)50;if(_T6B <= _T6C)goto _TL58;{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;_T1B0.f1= buffer;_T6D= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_T6D;void*_T1B1[1];_T1B1[0]= & _T1B0;_T6E= _check_null(Cyc_foutput);_T6F= _tag_fat("%s\n   ",sizeof(char),7U);_T70= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_T6E,_T6F,_T70);}column= 3;_T71= buffer;{struct _fat_ptr _T1B0=_fat_ptr_plus(_T71,sizeof(char),0U);_T72= _check_fat_subscript(_T1B0,sizeof(char),0U);_T73= (char*)_T72;{char _T1B1=*_T73;char _T1B2='\000';_T74= _get_fat_size(_T1B0,sizeof(char));if(_T74!=1U)goto _TL5A;if(_T1B1!=0)goto _TL5A;if(_T1B2==0)goto _TL5A;_throw_arraybounds();goto _TL5B;_TL5A: _TL5B: _T75= _T1B0.curr;_T76= (char*)_T75;*_T76= _T1B2;}}goto _TL59;_TL58: _TL59:{struct Cyc_Int_pa_PrintArg_struct _T1B0;_T1B0.tag= 1;
# 289
_T1B0.f1= i;_T78= _T1B0;}{struct Cyc_Int_pa_PrintArg_struct _T1B0=_T78;void*_T1B1[1];_T1B1[0]= & _T1B0;_T79= _tag_fat(" (%d)",sizeof(char),6U);_T7A= _tag_fat(_T1B1,sizeof(void*),1);_T77= Cyc_aprintf(_T79,_T7A);}buffer= _T77;
# 291
j= 1;_TL5F: if(j <= Cyc_nrules)goto _TL5D;else{goto _TL5E;}
# 295
_TL5D: _T7B= Cyc_ritem;_T7C= Cyc_rrhs;_T7D= j;_T7E= (size_t)_T7D;_T7F= _check_fat_subscript(_T7C,sizeof(short),_T7E);_T80= (short*)_T7F;_T81= *_T80;_T82= (ptrdiff_t)_T81;rule= _fat_ptr_plus(_T7B,sizeof(short),_T82);_TL63: _T83= rule;_T84= _check_fat_subscript(_T83,sizeof(short),0U);_T85= (short*)_T84;_T86= *_T85;_T87= (int)_T86;if(_T87 > 0)goto _TL61;else{goto _TL62;}
_TL61: _T88= rule;_T89= _T88.curr;_T8A= (short*)_T89;_T8B= *_T8A;_T8C= (int)_T8B;_T8D= Cyc_token_translations;_T8E= i;_T8F= (size_t)_T8E;_T90= _check_fat_subscript(_T8D,sizeof(short),_T8F);_T91= (short*)_T90;_T92= *_T91;_T93= (int)_T92;if(_T8C!=_T93)goto _TL64;_T94= column;_T95= (size_t)_T94;_T96= 
# 298
Cyc_strlen(buffer);_T97= _T95 + _T96;_T98= (size_t)65;if(_T97 <= _T98)goto _TL66;{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;_T1B0.f1= buffer;_T99= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_T99;void*_T1B1[1];_T1B1[0]= & _T1B0;_T9A= _check_null(Cyc_foutput);_T9B= _tag_fat("%s\n   ",sizeof(char),7U);_T9C= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_T9A,_T9B,_T9C);}column= 3;_T9D= buffer;{struct _fat_ptr _T1B0=_fat_ptr_plus(_T9D,sizeof(char),0U);_T9E= _check_fat_subscript(_T1B0,sizeof(char),0U);_T9F= (char*)_T9E;{char _T1B1=*_T9F;char _T1B2='\000';_TA0= _get_fat_size(_T1B0,sizeof(char));if(_TA0!=1U)goto _TL68;if(_T1B1!=0)goto _TL68;if(_T1B2==0)goto _TL68;_throw_arraybounds();goto _TL69;_TL68: _TL69: _TA1= _T1B0.curr;_TA2= (char*)_TA1;*_TA2= _T1B2;}}goto _TL67;_TL66: _TL67: _TA3= buffer;{struct Cyc_Int_pa_PrintArg_struct _T1B0;_T1B0.tag= 1;
# 300
_T1B0.f1= j;_TA5= _T1B0;}{struct Cyc_Int_pa_PrintArg_struct _T1B0=_TA5;void*_T1B1[1];_T1B1[0]= & _T1B0;_TA6= _tag_fat(" %d",sizeof(char),4U);_TA7= _tag_fat(_T1B1,sizeof(void*),1);_TA4= Cyc_aprintf(_TA6,_TA7);}buffer= Cyc_strconcat(_TA3,_TA4);goto _TL62;_TL64: _TA8= & rule;
# 295
_fat_ptr_inplace_plus(_TA8,sizeof(short),1);goto _TL63;_TL62:
# 291
 j= j + 1;goto _TL5F;_TL5E:{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;
# 304
_T1B0.f1= buffer;_TA9= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_TA9;void*_T1B1[1];_T1B1[0]= & _T1B0;_TAA= _check_null(Cyc_foutput);_TAB= _tag_fat("%s\n",sizeof(char),4U);_TAC= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_TAA,_TAB,_TAC);}goto _TL57;_TL56: _TL57:
# 280
 i= i + 1;goto _TL55;_TL54: goto _TL51;
# 308
_TL50: i= 1;_TL6D: if(i < Cyc_ntokens)goto _TL6B;else{goto _TL6C;}
# 311
_TL6B: _TAD= _tag_fat("",sizeof(char),1U);buffer= Cyc_strdup(_TAD);_TAE= Cyc_tags;_TAF= i;_TB0= (size_t)_TAF;_TB1= _check_fat_subscript(_TAE,sizeof(struct _fat_ptr),_TB0);_TB2= (struct _fat_ptr*)_TB1;_TB3= *_TB2;_TB4= _TB3;_TB5= 
Cyc_strlen(_TB4);column= (int)_TB5;{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;_TB7= Cyc_tags;_TB8= i;_TB9= (size_t)_TB8;_TBA= _check_fat_subscript(_TB7,sizeof(struct _fat_ptr),_TB9);_TBB= (struct _fat_ptr*)_TBA;_TBC= *_TBB;
_T1B0.f1= _TBC;_TB6= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_TB6;void*_T1B1[1];_T1B1[0]= & _T1B0;_TBD= _check_null(Cyc_foutput);_TBE= _tag_fat("%s",sizeof(char),3U);_TBF= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_TBD,_TBE,_TBF);}_TC0= column;_TC1= (size_t)_TC0;_TC2= 
Cyc_strlen(buffer);_TC3= _TC1 + _TC2;_TC4= (size_t)50;if(_TC3 <= _TC4)goto _TL6E;{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;_T1B0.f1= buffer;_TC5= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_TC5;void*_T1B1[1];_T1B1[0]= & _T1B0;_TC6= _check_null(Cyc_foutput);_TC7= _tag_fat("%s\n   ",sizeof(char),7U);_TC8= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_TC6,_TC7,_TC8);}column= 3;_TC9= buffer;{struct _fat_ptr _T1B0=_fat_ptr_plus(_TC9,sizeof(char),0U);_TCA= _check_fat_subscript(_T1B0,sizeof(char),0U);_TCB= (char*)_TCA;{char _T1B1=*_TCB;char _T1B2='\000';_TCC= _get_fat_size(_T1B0,sizeof(char));if(_TCC!=1U)goto _TL70;if(_T1B1!=0)goto _TL70;if(_T1B2==0)goto _TL70;_throw_arraybounds();goto _TL71;_TL70: _TL71: _TCD= _T1B0.curr;_TCE= (char*)_TCD;*_TCE= _T1B2;}}goto _TL6F;_TL6E: _TL6F:{struct Cyc_Int_pa_PrintArg_struct _T1B0;_T1B0.tag= 1;
# 316
_T1B0.f1= i;_TD0= _T1B0;}{struct Cyc_Int_pa_PrintArg_struct _T1B0=_TD0;void*_T1B1[1];_T1B1[0]= & _T1B0;_TD1= _tag_fat(" (%d)",sizeof(char),6U);_TD2= _tag_fat(_T1B1,sizeof(void*),1);_TCF= Cyc_aprintf(_TD1,_TD2);}buffer= _TCF;
# 318
j= 1;_TL75: if(j <= Cyc_nrules)goto _TL73;else{goto _TL74;}
# 321
_TL73: _TD3= Cyc_ritem;_TD4= Cyc_rrhs;_TD5= j;_TD6= (size_t)_TD5;_TD7= _check_fat_subscript(_TD4,sizeof(short),_TD6);_TD8= (short*)_TD7;_TD9= *_TD8;_TDA= (ptrdiff_t)_TD9;rule= _fat_ptr_plus(_TD3,sizeof(short),_TDA);_TL79: _TDB= rule;_TDC= _check_fat_subscript(_TDB,sizeof(short),0U);_TDD= (short*)_TDC;_TDE= *_TDD;_TDF= (int)_TDE;if(_TDF > 0)goto _TL77;else{goto _TL78;}
_TL77: _TE0= rule;_TE1= _TE0.curr;_TE2= (short*)_TE1;_TE3= *_TE2;_TE4= (int)_TE3;_TE5= i;if(_TE4!=_TE5)goto _TL7A;_TE6= column;_TE7= (size_t)_TE6;_TE8= 
# 324
Cyc_strlen(buffer);_TE9= _TE7 + _TE8;_TEA= (size_t)65;if(_TE9 <= _TEA)goto _TL7C;{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;_T1B0.f1= buffer;_TEB= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_TEB;void*_T1B1[1];_T1B1[0]= & _T1B0;_TEC= _check_null(Cyc_foutput);_TED= _tag_fat("%s\n   ",sizeof(char),7U);_TEE= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_TEC,_TED,_TEE);}column= 3;_TEF= buffer;{struct _fat_ptr _T1B0=_fat_ptr_plus(_TEF,sizeof(char),0U);_TF0= _check_fat_subscript(_T1B0,sizeof(char),0U);_TF1= (char*)_TF0;{char _T1B1=*_TF1;char _T1B2='\000';_TF2= _get_fat_size(_T1B0,sizeof(char));if(_TF2!=1U)goto _TL7E;if(_T1B1!=0)goto _TL7E;if(_T1B2==0)goto _TL7E;_throw_arraybounds();goto _TL7F;_TL7E: _TL7F: _TF3= _T1B0.curr;_TF4= (char*)_TF3;*_TF4= _T1B2;}}goto _TL7D;_TL7C: _TL7D: _TF5= buffer;{struct Cyc_Int_pa_PrintArg_struct _T1B0;_T1B0.tag= 1;
# 326
_T1B0.f1= j;_TF7= _T1B0;}{struct Cyc_Int_pa_PrintArg_struct _T1B0=_TF7;void*_T1B1[1];_T1B1[0]= & _T1B0;_TF8= _tag_fat(" %d",sizeof(char),4U);_TF9= _tag_fat(_T1B1,sizeof(void*),1);_TF6= Cyc_aprintf(_TF8,_TF9);}buffer= Cyc_strconcat(_TF5,_TF6);goto _TL78;_TL7A: _TFA= & rule;
# 321
_fat_ptr_inplace_plus(_TFA,sizeof(short),1);goto _TL79;_TL78:
# 318
 j= j + 1;goto _TL75;_TL74:{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;
# 330
_T1B0.f1= buffer;_TFB= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_TFB;void*_T1B1[1];_T1B1[0]= & _T1B0;_TFC= _check_null(Cyc_foutput);_TFD= _tag_fat("%s\n",sizeof(char),4U);_TFE= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_TFC,_TFD,_TFE);}
# 308
i= i + 1;goto _TL6D;_TL6C: _TL51: _TFF= 
# 333
_check_null(Cyc_foutput);Cyc_fputs("\nNonterminals, with rules where they appear\n\n",_TFF);
i= Cyc_ntokens;_TL83: _T100= i;_T101= Cyc_nsyms - 1;if(_T100 <= _T101)goto _TL81;else{goto _TL82;}
# 336
_TL81:{int left_count=0;int right_count=0;
# 338
j= 1;_TL87: if(j <= Cyc_nrules)goto _TL85;else{goto _TL86;}
# 340
_TL85: _T102= Cyc_rlhs;_T103= j;_T104= (size_t)_T103;_T105= _check_fat_subscript(_T102,sizeof(short),_T104);_T106= (short*)_T105;_T107= *_T106;_T108= (int)_T107;_T109= i;if(_T108!=_T109)goto _TL88;
left_count= left_count + 1;goto _TL89;_TL88: _TL89: _T10A= Cyc_ritem;_T10B= Cyc_rrhs;_T10C= j;_T10D= (size_t)_T10C;_T10E= _check_fat_subscript(_T10B,sizeof(short),_T10D);_T10F= (short*)_T10E;_T110= *_T10F;_T111= (ptrdiff_t)_T110;
# 343
rule= _fat_ptr_plus(_T10A,sizeof(short),_T111);_TL8D: _T112= rule;_T113= _check_fat_subscript(_T112,sizeof(short),0U);_T114= (short*)_T113;_T115= *_T114;_T116= (int)_T115;if(_T116 > 0)goto _TL8B;else{goto _TL8C;}
_TL8B: _T117= rule;_T118= _T117.curr;_T119= (short*)_T118;_T11A= *_T119;_T11B= (int)_T11A;_T11C= i;if(_T11B!=_T11C)goto _TL8E;
# 346
right_count= right_count + 1;goto _TL8C;_TL8E: _T11D= & rule;
# 343
_fat_ptr_inplace_plus(_T11D,sizeof(short),1);goto _TL8D;_TL8C:
# 338
 j= j + 1;goto _TL87;_TL86: _T11E= 
# 352
_tag_fat("",sizeof(char),1U);buffer= Cyc_strdup(_T11E);{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;_T120= Cyc_tags;_T121= i;_T122= (size_t)_T121;_T123= _check_fat_subscript(_T120,sizeof(struct _fat_ptr),_T122);_T124= (struct _fat_ptr*)_T123;_T125= *_T124;
_T1B0.f1= _T125;_T11F= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_T11F;void*_T1B1[1];_T1B1[0]= & _T1B0;_T126= _check_null(Cyc_foutput);_T127= _tag_fat("%s",sizeof(char),3U);_T128= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_T126,_T127,_T128);}_T129= Cyc_tags;_T12A= i;_T12B= (size_t)_T12A;_T12C= _check_fat_subscript(_T129,sizeof(struct _fat_ptr),_T12B);_T12D= (struct _fat_ptr*)_T12C;_T12E= *_T12D;_T12F= _T12E;_T130= 
Cyc_strlen(_T12F);column= (int)_T130;{struct Cyc_Int_pa_PrintArg_struct _T1B0;_T1B0.tag= 1;
# 356
_T1B0.f1= i;_T132= _T1B0;}{struct Cyc_Int_pa_PrintArg_struct _T1B0=_T132;void*_T1B1[1];_T1B1[0]= & _T1B0;_T133= _tag_fat(" (%d)",sizeof(char),6U);_T134= _tag_fat(_T1B1,sizeof(void*),1);_T131= Cyc_aprintf(_T133,_T134);}buffer= _T131;_T135= column;_T136= (size_t)_T135;_T137= 
Cyc_strlen(buffer);_T138= _T136 + _T137;_T139= (size_t)0;if(_T138 <= _T139)goto _TL90;{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;_T1B0.f1= buffer;_T13A= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_T13A;void*_T1B1[1];_T1B1[0]= & _T1B0;_T13B= _check_null(Cyc_foutput);_T13C= _tag_fat("%s\n   ",sizeof(char),7U);_T13D= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_T13B,_T13C,_T13D);}column= 3;_T13E= buffer;{struct _fat_ptr _T1B0=_fat_ptr_plus(_T13E,sizeof(char),0U);_T13F= _check_fat_subscript(_T1B0,sizeof(char),0U);_T140= (char*)_T13F;{char _T1B1=*_T140;char _T1B2='\000';_T141= _get_fat_size(_T1B0,sizeof(char));if(_T141!=1U)goto _TL92;if(_T1B1!=0)goto _TL92;if(_T1B2==0)goto _TL92;_throw_arraybounds();goto _TL93;_TL92: _TL93: _T142= _T1B0.curr;_T143= (char*)_T142;*_T143= _T1B2;}}goto _TL91;_TL90: _TL91:
# 359
 if(left_count <= 0)goto _TL94;_T144= column;_T145= (size_t)_T144;_T146= 
# 361
Cyc_strlen(buffer);_T147= _T145 + _T146;_T148= (size_t)50;if(_T147 <= _T148)goto _TL96;{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;_T1B0.f1= buffer;_T149= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_T149;void*_T1B1[1];_T1B1[0]= & _T1B0;_T14A= _check_null(Cyc_foutput);_T14B= _tag_fat("%s\n   ",sizeof(char),7U);_T14C= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_T14A,_T14B,_T14C);}column= 3;_T14D= buffer;{struct _fat_ptr _T1B0=_fat_ptr_plus(_T14D,sizeof(char),0U);_T14E= _check_fat_subscript(_T1B0,sizeof(char),0U);_T14F= (char*)_T14E;{char _T1B1=*_T14F;char _T1B2='\000';_T150= _get_fat_size(_T1B0,sizeof(char));if(_T150!=1U)goto _TL98;if(_T1B1!=0)goto _TL98;if(_T1B2==0)goto _TL98;_throw_arraybounds();goto _TL99;_TL98: _TL99: _T151= _T1B0.curr;_T152= (char*)_T151;*_T152= _T1B2;}}goto _TL97;_TL96: _TL97: _T153= buffer;_T154= 
# 363
_tag_fat(" on left:",sizeof(char),10U);buffer= Cyc_strconcat(_T153,_T154);
# 365
j= 1;_TL9D: if(j <= Cyc_nrules)goto _TL9B;else{goto _TL9C;}
# 367
_TL9B: _T155= column;_T156= (size_t)_T155;_T157= Cyc_strlen(buffer);_T158= _T156 + _T157;_T159= (size_t)65;if(_T158 <= _T159)goto _TL9E;{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;_T1B0.f1= buffer;_T15A= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_T15A;void*_T1B1[1];_T1B1[0]= & _T1B0;_T15B= _check_null(Cyc_foutput);_T15C= _tag_fat("%s\n   ",sizeof(char),7U);_T15D= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_T15B,_T15C,_T15D);}column= 3;_T15E= buffer;{struct _fat_ptr _T1B0=_fat_ptr_plus(_T15E,sizeof(char),0U);_T15F= _check_fat_subscript(_T1B0,sizeof(char),0U);_T160= (char*)_T15F;{char _T1B1=*_T160;char _T1B2='\000';_T161= _get_fat_size(_T1B0,sizeof(char));if(_T161!=1U)goto _TLA0;if(_T1B1!=0)goto _TLA0;if(_T1B2==0)goto _TLA0;_throw_arraybounds();goto _TLA1;_TLA0: _TLA1: _T162= _T1B0.curr;_T163= (char*)_T162;*_T163= _T1B2;}}goto _TL9F;_TL9E: _TL9F: _T164= Cyc_rlhs;_T165= j;_T166= (size_t)_T165;_T167= _check_fat_subscript(_T164,sizeof(short),_T166);_T168= (short*)_T167;_T169= *_T168;_T16A= (int)_T169;_T16B= i;
if(_T16A!=_T16B)goto _TLA2;_T16C= buffer;{struct Cyc_Int_pa_PrintArg_struct _T1B0;_T1B0.tag= 1;
# 370
_T1B0.f1= j;_T16E= _T1B0;}{struct Cyc_Int_pa_PrintArg_struct _T1B0=_T16E;void*_T1B1[1];_T1B1[0]= & _T1B0;_T16F= _tag_fat(" %d",sizeof(char),4U);_T170= _tag_fat(_T1B1,sizeof(void*),1);_T16D= Cyc_aprintf(_T16F,_T170);}buffer= Cyc_strconcat(_T16C,_T16D);goto _TLA3;_TLA2: _TLA3:
# 365
 j= j + 1;goto _TL9D;_TL9C: goto _TL95;_TL94: _TL95:
# 374
 if(right_count <= 0)goto _TLA4;
# 376
if(left_count <= 0)goto _TLA6;_T171= buffer;_T172= 
# 378
_tag_fat(",",sizeof(char),2U);buffer= Cyc_strconcat(_T171,_T172);goto _TLA7;_TLA6: _TLA7: _T173= column;_T174= (size_t)_T173;_T175= 
Cyc_strlen(buffer);_T176= _T174 + _T175;_T177= (size_t)50;if(_T176 <= _T177)goto _TLA8;{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;_T1B0.f1= buffer;_T178= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_T178;void*_T1B1[1];_T1B1[0]= & _T1B0;_T179= Cyc_foutput;_T17A= _tag_fat("%s\n   ",sizeof(char),7U);_T17B= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_T179,_T17A,_T17B);}column= 3;_T17C= buffer;{struct _fat_ptr _T1B0=_fat_ptr_plus(_T17C,sizeof(char),0U);_T17D= _T1B0.curr;_T17E= (char*)_T17D;{char _T1B1=*_T17E;char _T1B2='\000';_T17F= _get_fat_size(_T1B0,sizeof(char));if(_T17F!=1U)goto _TLAA;if(_T1B1!=0)goto _TLAA;if(_T1B2==0)goto _TLAA;_throw_arraybounds();goto _TLAB;_TLAA: _TLAB: _T180= _T1B0.curr;_T181= (char*)_T180;*_T181= _T1B2;}}goto _TLA9;_TLA8: _TLA9: _T182= buffer;_T183= 
# 381
_tag_fat(" on right:",sizeof(char),11U);buffer= Cyc_strconcat(_T182,_T183);
j= 1;_TLAF: if(j <= Cyc_nrules)goto _TLAD;else{goto _TLAE;}
# 385
_TLAD: _T184= Cyc_ritem;_T185= Cyc_rrhs;_T186= _T185.curr;_T187= (short*)_T186;_T188= j;_T189= (size_t)_T188;_T18A= _T187[_T189];_T18B= (ptrdiff_t)_T18A;rule= _fat_ptr_plus(_T184,sizeof(short),_T18B);_TLB3: _T18C= rule;_T18D= _T18C.curr;_T18E= (short*)_T18D;_T18F= *_T18E;_T190= (int)_T18F;if(_T190 > 0)goto _TLB1;else{goto _TLB2;}
_TLB1: _T191= rule;_T192= _T191.curr;_T193= (short*)_T192;_T194= *_T193;_T195= (int)_T194;_T196= i;if(_T195!=_T196)goto _TLB4;_T197= column;_T198= (size_t)_T197;_T199= 
# 388
Cyc_strlen(buffer);_T19A= _T198 + _T199;_T19B= (size_t)65;if(_T19A <= _T19B)goto _TLB6;{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;_T1B0.f1= buffer;_T19C= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_T19C;void*_T1B1[1];_T1B1[0]= & _T1B0;_T19D= Cyc_foutput;_T19E= _tag_fat("%s\n   ",sizeof(char),7U);_T19F= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_T19D,_T19E,_T19F);}column= 3;_T1A0= buffer;{struct _fat_ptr _T1B0=_fat_ptr_plus(_T1A0,sizeof(char),0U);_T1A1= _T1B0.curr;_T1A2= (char*)_T1A1;{char _T1B1=*_T1A2;char _T1B2='\000';_T1A3= _get_fat_size(_T1B0,sizeof(char));if(_T1A3!=1U)goto _TLB8;if(_T1B1!=0)goto _TLB8;if(_T1B2==0)goto _TLB8;_throw_arraybounds();goto _TLB9;_TLB8: _TLB9: _T1A4= _T1B0.curr;_T1A5= (char*)_T1A4;*_T1A5= _T1B2;}}goto _TLB7;_TLB6: _TLB7: _T1A6= buffer;{struct Cyc_Int_pa_PrintArg_struct _T1B0;_T1B0.tag= 1;
# 390
_T1B0.f1= j;_T1A8= _T1B0;}{struct Cyc_Int_pa_PrintArg_struct _T1B0=_T1A8;void*_T1B1[1];_T1B1[0]= & _T1B0;_T1A9= _tag_fat(" %d",sizeof(char),4U);_T1AA= _tag_fat(_T1B1,sizeof(void*),1);_T1A7= Cyc_aprintf(_T1A9,_T1AA);}buffer= Cyc_strconcat(_T1A6,_T1A7);goto _TLB2;_TLB4: _T1AB= & rule;
# 385
_fat_ptr_inplace_plus(_T1AB,sizeof(short),1);goto _TLB3;_TLB2:
# 382
 j= j + 1;goto _TLAF;_TLAE: goto _TLA5;_TLA4: _TLA5:{struct Cyc_String_pa_PrintArg_struct _T1B0;_T1B0.tag= 0;
# 395
_T1B0.f1= buffer;_T1AC= _T1B0;}{struct Cyc_String_pa_PrintArg_struct _T1B0=_T1AC;void*_T1B1[1];_T1B1[0]= & _T1B0;_T1AD= _check_null(Cyc_foutput);_T1AE= _tag_fat("%s\n",sizeof(char),4U);_T1AF= _tag_fat(_T1B1,sizeof(void*),1);Cyc_fprintf(_T1AD,_T1AE,_T1AF);}}
# 334
i= i + 1;goto _TL83;_TL82:;}
