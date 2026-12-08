#include <cyc_include.h>
 struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 239
extern int Cyc_putc(int,struct Cyc___cycFILE*);struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 160
extern int Cyc_putc(int,struct Cyc___cycFILE*);
# 28 "cyclone/tools/bison/files.h"
extern struct Cyc___cycFILE*Cyc_foutput;
# 45
extern struct _fat_ptr Cyc_infile;
# 79 "cyclone/tools/bison/gram.h"
extern int Cyc_ntokens;
# 83
extern struct _fat_ptr Cyc_rlhs;
# 85
extern struct _fat_ptr Cyc_rprec;
# 87
extern struct _fat_ptr Cyc_sprec;
# 89
extern struct _fat_ptr Cyc_sassoc;
# 125
extern int Cyc_error_token_number;struct Cyc_shifts_tag{struct Cyc_shifts_tag*next;short number;short nshifts;struct _fat_ptr shifts;};struct Cyc_errs_tag{short nerrs;struct _fat_ptr errs;};
# 135 "cyclone/tools/bison/state.h"
extern int Cyc_nstates;
# 28 "cyclone/tools/bison/conflicts.cyc"
extern struct _fat_ptr Cyc_tags;
extern int Cyc_tokensetsize;
extern struct _fat_ptr Cyc_consistent;
extern struct _fat_ptr Cyc_accessing_symbol;
extern struct _fat_ptr Cyc_shift_table;
extern struct _fat_ptr Cyc_LA;
extern struct _fat_ptr Cyc_LAruleno;
extern struct _fat_ptr Cyc_lookaheads;
extern int Cyc_verboseflag;
extern int Cyc_fixed_outfiles;
# 39
void Cyc_set_conflicts(int);
void Cyc_resolve_sr_conflict(int,int);
void Cyc_flush_shift(int,int);
void Cyc_log_resolution(int,int,int,struct _fat_ptr);
void Cyc_total_conflicts (void);
void Cyc_count_sr_conflicts(int);
void Cyc_count_rr_conflicts(int);
# 47
char Cyc_any_conflicts;
struct _fat_ptr Cyc_conflicts;
struct _fat_ptr Cyc_err_table;
int Cyc_expected_conflicts;
int Cyc_expected_rr_conflicts;
# 54
static struct _fat_ptr Cyc_shiftset;
static struct _fat_ptr Cyc_lookaheadset;
static int Cyc_src_total;
static int Cyc_rrc_total;
static int Cyc_src_count;
static int Cyc_rrc_count;
# 62
void Cyc_initialize_conflicts (void){struct _fat_ptr _T0;int _T1;size_t _T2;char*_T3;unsigned _T4;size_t _T5;struct _fat_ptr _T6;int _T7;unsigned*_T8;unsigned _T9;size_t _TA;struct _fat_ptr _TB;int _TC;unsigned*_TD;unsigned _TE;size_t _TF;struct _fat_ptr _T10;int _T11;struct Cyc_errs_tag**_T12;unsigned _T13;size_t _T14;
# 64
register int i;_T1= Cyc_nstates;_T2= (size_t)_T1;{size_t _T15=_T2 + 1U;_T4= _check_times(_T15,sizeof(char));{char*_T16=_cycalloc_atomic(_T4);{size_t _T17=_T15 - 1U;size_t _new2_cyclone;_new2_cyclone= 0;_TL3: if(_new2_cyclone < _T17)goto _TL1;else{goto _TL2;}_TL1: _T5= _new2_cyclone;
# 67
_T16[_T5]= '\000';_new2_cyclone= _new2_cyclone + 1;goto _TL3;_TL2: _T16[_T17]= 0;}_T3= (char*)_T16;}_T0= _tag_fat(_T3,sizeof(char),_T15);}Cyc_conflicts= _T0;_T7= Cyc_tokensetsize;{size_t _T15=(size_t)_T7;_T9= _check_times(_T15,sizeof(unsigned));{unsigned*_T16=_cycalloc_atomic(_T9);{size_t _T17=_T15;size_t _new2_cyclone;_new2_cyclone= 0;_TL7: if(_new2_cyclone < _T17)goto _TL5;else{goto _TL6;}_TL5: _TA= _new2_cyclone;
_T16[_TA]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TL7;_TL6:;}_T8= (unsigned*)_T16;}_T6= _tag_fat(_T8,sizeof(unsigned),_T15);}Cyc_shiftset= _T6;_TC= Cyc_tokensetsize;{size_t _T15=(size_t)_TC;_TE= _check_times(_T15,sizeof(unsigned));{unsigned*_T16=_cycalloc_atomic(_TE);{size_t _T17=_T15;size_t _new2_cyclone;_new2_cyclone= 0;_TLB: if(_new2_cyclone < _T17)goto _TL9;else{goto _TLA;}_TL9: _TF= _new2_cyclone;
_T16[_TF]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TLB;_TLA:;}_TD= (unsigned*)_T16;}_TB= _tag_fat(_TD,sizeof(unsigned),_T15);}Cyc_lookaheadset= _TB;_T11= Cyc_nstates;{size_t _T15=(size_t)_T11;_T13= _check_times(_T15,sizeof(struct Cyc_errs_tag*));{struct Cyc_errs_tag**_T16=_cycalloc(_T13);{size_t _T17=_T15;size_t _new2p_cyclone;_new2p_cyclone= 0;_TLF: if(_new2p_cyclone < _T17)goto _TLD;else{goto _TLE;}_TLD: _T14= _new2p_cyclone;
# 71
_T16[_T14]= 0;_new2p_cyclone= _new2p_cyclone + 1;goto _TLF;_TLE:;}_T12= (struct Cyc_errs_tag**)_T16;}_T10= _tag_fat(_T12,sizeof(struct Cyc_errs_tag*),_T15);}Cyc_err_table= _T10;
# 73
Cyc_any_conflicts= '\000';
# 75
i= 0;_TL13: if(i < Cyc_nstates)goto _TL11;else{goto _TL12;}
_TL11: Cyc_set_conflicts(i);
# 75
i= i + 1;goto _TL13;_TL12:;}
# 80
void Cyc_set_conflicts(int state){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;char*_T4;char _T5;struct _fat_ptr _T6;int _T7;size_t _T8;unsigned char*_T9;unsigned*_TA;struct _fat_ptr _TB;int _TC;size_t _TD;unsigned char*_TE;struct Cyc_shifts_tag**_TF;struct Cyc_shifts_tag*_T10;uintptr_t _T11;struct Cyc_shifts_tag*_T12;short _T13;struct _fat_ptr _T14;struct Cyc_shifts_tag*_T15;struct _fat_ptr _T16;int _T17;size_t _T18;unsigned char*_T19;short*_T1A;short _T1B;size_t _T1C;unsigned char*_T1D;short*_T1E;short _T1F;struct _fat_ptr _T20;int _T21;size_t _T22;unsigned char*_T23;unsigned*_T24;int _T25;unsigned _T26;struct _fat_ptr _T27;int _T28;size_t _T29;unsigned char*_T2A;short*_T2B;short _T2C;struct _fat_ptr _T2D;int _T2E;ptrdiff_t _T2F;struct _fat_ptr _T30;int _T31;size_t _T32;unsigned char*_T33;short*_T34;short _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;int _T38;size_t _T39;unsigned char*_T3A;short*_T3B;short _T3C;size_t _T3D;unsigned char*_T3E;short*_T3F;short _T40;struct _fat_ptr _T41;int _T42;ptrdiff_t _T43;struct _fat_ptr _T44;unsigned char*_T45;unsigned*_T46;struct _fat_ptr _T47;unsigned char*_T48;unsigned*_T49;struct _fat_ptr*_T4A;struct _fat_ptr _T4B;unsigned char*_T4C;unsigned*_T4D;unsigned _T4E;struct _fat_ptr*_T4F;struct _fat_ptr _T50;unsigned char*_T51;unsigned*_T52;unsigned _T53;struct _fat_ptr _T54;int _T55;size_t _T56;unsigned char*_T57;short*_T58;short _T59;struct _fat_ptr _T5A;int _T5B;ptrdiff_t _T5C;struct _fat_ptr _T5D;unsigned char*_T5E;unsigned*_T5F;struct _fat_ptr _T60;unsigned char*_T61;unsigned*_T62;struct _fat_ptr*_T63;struct _fat_ptr _T64;unsigned char*_T65;unsigned*_T66;unsigned _T67;struct _fat_ptr*_T68;struct _fat_ptr _T69;unsigned char*_T6A;unsigned*_T6B;unsigned _T6C;struct _fat_ptr _T6D;int _T6E;size_t _T6F;unsigned char*_T70;char*_T71;size_t _T72;unsigned char*_T73;char*_T74;struct _fat_ptr _T75;unsigned char*_T76;unsigned*_T77;struct _fat_ptr _T78;unsigned char*_T79;unsigned*_T7A;struct _fat_ptr*_T7B;struct _fat_ptr _T7C;unsigned char*_T7D;unsigned*_T7E;struct _fat_ptr*_T7F;struct _fat_ptr _T80;unsigned char*_T81;unsigned*_T82;unsigned _T83;
# 82
register int i;
register int k;
register struct Cyc_shifts_tag*shiftp;
struct _fat_ptr fp2;
struct _fat_ptr fp3;
struct _fat_ptr fp4;
struct _fat_ptr fp1;
register int symbol;_T0= Cyc_consistent;_T1= state;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(char),_T2);_T4= (char*)_T3;_T5= *_T4;
# 91
if(!_T5)goto _TL14;return;_TL14:
# 93
 i= 0;_TL19: if(i < Cyc_tokensetsize)goto _TL17;else{goto _TL18;}
_TL17: _T6= Cyc_lookaheadset;_T7= i;_T8= (size_t)_T7;_T9= _check_fat_subscript(_T6,sizeof(unsigned),_T8);_TA= (unsigned*)_T9;*_TA= 0U;
# 93
i= i + 1;goto _TL19;_TL18: _TB= Cyc_shift_table;_TC= state;_TD= (size_t)_TC;_TE= _check_fat_subscript(_TB,sizeof(struct Cyc_shifts_tag*),_TD);_TF= (struct Cyc_shifts_tag**)_TE;
# 96
shiftp= *_TF;_T10= shiftp;_T11= (uintptr_t)_T10;
if(!_T11)goto _TL1A;_T12= shiftp;_T13= _T12->nshifts;
# 99
k= (int)_T13;
i= 0;_TL1F: if(i < k)goto _TL1D;else{goto _TL1E;}
# 102
_TL1D: _T14= Cyc_accessing_symbol;_T15= shiftp;_T16= _T15->shifts;_T17= i;_T18= (size_t)_T17;_T19= _check_fat_subscript(_T16,sizeof(short),_T18);_T1A= (short*)_T19;_T1B= *_T1A;_T1C= (size_t)_T1B;_T1D= _check_fat_subscript(_T14,sizeof(short),_T1C);_T1E= (short*)_T1D;_T1F= *_T1E;symbol= (int)_T1F;
if(symbol < Cyc_ntokens)goto _TL20;goto _TL1E;_TL20: _T20= Cyc_lookaheadset;_T21= symbol / 32;_T22= (size_t)_T21;_T23= _check_fat_subscript(_T20,sizeof(unsigned),_T22);_T24= (unsigned*)_T23;_T25= symbol % 32;_T26= 1U << _T25;
*_T24= *_T24 | _T26;
# 100
i= i + 1;goto _TL1F;_TL1E: goto _TL1B;_TL1A: _TL1B: _T27= Cyc_lookaheads;_T28= state + 1;_T29= (size_t)_T28;_T2A= _check_fat_subscript(_T27,sizeof(short),_T29);_T2B= (short*)_T2A;_T2C= *_T2B;
# 108
k= (int)_T2C;_T2D= Cyc_lookaheadset;_T2E= Cyc_tokensetsize;_T2F= (ptrdiff_t)_T2E;
fp4= _fat_ptr_plus(_T2D,sizeof(unsigned),_T2F);_T30= Cyc_lookaheads;_T31= state;_T32= (size_t)_T31;_T33= _check_fat_subscript(_T30,sizeof(short),_T32);_T34= (short*)_T33;_T35= *_T34;
# 114
i= (int)_T35;_TL25: if(i < k)goto _TL23;else{goto _TL24;}
_TL23: _T36= Cyc_rprec;_T37= Cyc_LAruleno;_T38= i;_T39= (size_t)_T38;_T3A= _check_fat_subscript(_T37,sizeof(short),_T39);_T3B= (short*)_T3A;_T3C= *_T3B;_T3D= (size_t)_T3C;_T3E= _check_fat_subscript(_T36,sizeof(short),_T3D);_T3F= (short*)_T3E;_T40= *_T3F;if(!_T40)goto _TL26;_T41= Cyc_LA;_T42= i * Cyc_tokensetsize;_T43= (ptrdiff_t)_T42;
# 117
fp1= _fat_ptr_plus(_T41,sizeof(unsigned),_T43);
fp2= fp1;
fp3= Cyc_lookaheadset;
# 121
_TL28: _T44= fp3;_T45= _T44.curr;_T46= (unsigned*)_T45;_T47= fp4;_T48= _T47.curr;_T49= (unsigned*)_T48;if(_T46 < _T49)goto _TL29;else{goto _TL2A;}
# 123
_TL29: _T4A= & fp2;_T4B= _fat_ptr_inplace_plus_post(_T4A,sizeof(unsigned),1);_T4C= _check_fat_subscript(_T4B,sizeof(unsigned),0U);_T4D= (unsigned*)_T4C;_T4E= *_T4D;_T4F= & fp3;_T50= _fat_ptr_inplace_plus_post(_T4F,sizeof(unsigned),1);_T51= _check_fat_subscript(_T50,sizeof(unsigned),0U);_T52= (unsigned*)_T51;_T53= *_T52;if(!(_T4E & _T53))goto _TL2B;
# 125
Cyc_resolve_sr_conflict(state,i);goto _TL2A;_TL2B: goto _TL28;_TL2A: goto _TL27;_TL26: _TL27:
# 114
 i= i + 1;goto _TL25;_TL24: _T54= Cyc_lookaheads;_T55= state;_T56= (size_t)_T55;_T57= _check_fat_subscript(_T54,sizeof(short),_T56);_T58= (short*)_T57;_T59= *_T58;
# 134
i= (int)_T59;_TL30: if(i < k)goto _TL2E;else{goto _TL2F;}
# 136
_TL2E: _T5A= Cyc_LA;_T5B= i * Cyc_tokensetsize;_T5C= (ptrdiff_t)_T5B;fp1= _fat_ptr_plus(_T5A,sizeof(unsigned),_T5C);
fp2= fp1;
fp3= Cyc_lookaheadset;
# 140
_TL31: _T5D= fp3;_T5E= _T5D.curr;_T5F= (unsigned*)_T5E;_T60= fp4;_T61= _T60.curr;_T62= (unsigned*)_T61;if(_T5F < _T62)goto _TL32;else{goto _TL33;}
# 142
_TL32: _T63= & fp2;_T64= _fat_ptr_inplace_plus_post(_T63,sizeof(unsigned),1);_T65= _check_fat_subscript(_T64,sizeof(unsigned),0U);_T66= (unsigned*)_T65;_T67= *_T66;_T68= & fp3;_T69= _fat_ptr_inplace_plus_post(_T68,sizeof(unsigned),1);_T6A= _check_fat_subscript(_T69,sizeof(unsigned),0U);_T6B= (unsigned*)_T6A;_T6C= *_T6B;if(!(_T67 & _T6C))goto _TL34;_T6D= Cyc_conflicts;_T6E= state;_T6F= (size_t)_T6E;{struct _fat_ptr _T84=_fat_ptr_plus(_T6D,sizeof(char),_T6F);_T70= _check_fat_subscript(_T84,sizeof(char),0U);_T71= (char*)_T70;{char _T85=*_T71;char _T86='\001';_T72= _get_fat_size(_T84,sizeof(char));if(_T72!=1U)goto _TL36;if(_T85!=0)goto _TL36;if(_T86==0)goto _TL36;_throw_arraybounds();goto _TL37;_TL36: _TL37: _T73= _T84.curr;_T74= (char*)_T73;*_T74= _T86;}}
# 145
Cyc_any_conflicts= '\001';goto _TL35;_TL34: _TL35: goto _TL31;_TL33:
# 149
 fp2= fp1;
fp3= Cyc_lookaheadset;
# 152
_TL38: _T75= fp3;_T76= _T75.curr;_T77= (unsigned*)_T76;_T78= fp4;_T79= _T78.curr;_T7A= (unsigned*)_T79;if(_T77 < _T7A)goto _TL39;else{goto _TL3A;}
_TL39: _T7B= & fp3;_T7C= _fat_ptr_inplace_plus_post(_T7B,sizeof(unsigned),1);_T7D= _check_fat_subscript(_T7C,sizeof(unsigned),0U);_T7E= (unsigned*)_T7D;_T7F= & fp2;_T80= _fat_ptr_inplace_plus_post(_T7F,sizeof(unsigned),1);_T81= _check_fat_subscript(_T80,sizeof(unsigned),0U);_T82= (unsigned*)_T81;_T83= *_T82;*_T7E= *_T7E | _T83;goto _TL38;_TL3A:
# 134
 i= i + 1;goto _TL30;_TL2F:;}
# 165
void Cyc_resolve_sr_conflict(int state,int lookaheadnum){struct Cyc_errs_tag*_T0;struct Cyc_errs_tag*_T1;struct Cyc_errs_tag*_T2;struct _fat_ptr _T3;int _T4;short*_T5;unsigned _T6;size_t _T7;struct Cyc_errs_tag*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;int _TB;size_t _TC;unsigned char*_TD;short*_TE;short _TF;size_t _T10;unsigned char*_T11;short*_T12;short _T13;struct _fat_ptr _T14;int _T15;ptrdiff_t _T16;unsigned _T17;struct _fat_ptr _T18;unsigned char*_T19;unsigned*_T1A;unsigned _T1B;unsigned _T1C;struct _fat_ptr _T1D;unsigned char*_T1E;unsigned*_T1F;unsigned _T20;struct _fat_ptr _T21;int _T22;size_t _T23;unsigned char*_T24;short*_T25;short _T26;struct _fat_ptr _T27;unsigned char*_T28;short*_T29;int _T2A;size_t _T2B;short _T2C;int _T2D;int _T2E;int _T2F;int _T30;int _T31;int _T32;struct _fat_ptr _T33;struct _fat_ptr _T34;unsigned char*_T35;unsigned*_T36;unsigned _T37;struct _fat_ptr _T38;unsigned char*_T39;short*_T3A;int _T3B;size_t _T3C;short _T3D;int _T3E;int _T3F;int _T40;int _T41;int _T42;int _T43;struct _fat_ptr _T44;struct _fat_ptr _T45;unsigned char*_T46;unsigned*_T47;unsigned _T48;struct _fat_ptr _T49;int _T4A;size_t _T4B;unsigned char*_T4C;short*_T4D;int _T4E;int _T4F;int _T50;int _T51;int _T52;struct _fat_ptr _T53;int _T54;int _T55;int _T56;int _T57;struct _fat_ptr _T58;int _T59;int _T5A;int _T5B;int _T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;int _T5F;size_t _T60;unsigned char*_T61;short*_T62;short _T63;int _T64;struct _fat_ptr _T65;unsigned char*_T66;unsigned*_T67;unsigned _T68;struct _fat_ptr _T69;int _T6A;size_t _T6B;unsigned char*_T6C;short*_T6D;short _T6E;int _T6F;struct _fat_ptr _T70;unsigned char*_T71;unsigned*_T72;unsigned _T73;struct _fat_ptr _T74;int _T75;size_t _T76;unsigned char*_T77;short*_T78;short _T79;int _T7A;struct _fat_ptr*_T7B;struct _fat_ptr _T7C;unsigned char*_T7D;short*_T7E;int _T7F;struct _fat_ptr*_T80;struct _fat_ptr*_T81;struct Cyc_errs_tag*_T82;struct _fat_ptr _T83;unsigned char*_T84;struct Cyc_errs_tag*_T85;struct _fat_ptr _T86;unsigned char*_T87;ptrdiff_t _T88;ptrdiff_t _T89;struct Cyc_errs_tag*_T8A;short _T8B;struct _fat_ptr _T8C;struct Cyc_errs_tag*_T8D;short _T8E;short*_T8F;unsigned _T90;size_t _T91;struct _fat_ptr _T92;size_t _T93;unsigned char*_T94;short*_T95;struct Cyc_errs_tag*_T96;struct _fat_ptr _T97;size_t _T98;unsigned char*_T99;short*_T9A;struct _fat_ptr _T9B;int _T9C;size_t _T9D;unsigned char*_T9E;struct Cyc_errs_tag**_T9F;struct Cyc_errs_tag*_TA0;struct Cyc_errs_tag*_TA1;struct _fat_ptr _TA2;int _TA3;size_t _TA4;unsigned char*_TA5;struct Cyc_errs_tag**_TA6;
# 167
register int i;
register unsigned mask;
struct _fat_ptr fp1;
struct _fat_ptr fp2;
register int redprec;
# 173
struct Cyc_errs_tag*errp;errp= _cycalloc(sizeof(struct Cyc_errs_tag));_T0= errp;_T0->nerrs= 0;_T1= errp;({__typeof__(_tag_fat(0,0,0))_TA7=_tag_fat(0,0,0);_T1->errs= _TA7;});_T2= errp;_T4= Cyc_ntokens + 1;{size_t _TA7=(size_t)_T4;_T6= _check_times(_TA7,sizeof(short));{short*_TA8=_cycalloc_atomic(_T6);{size_t _TA9=_TA7;size_t _new2_cyclone;_new2_cyclone= 0;_TL3E: if(_new2_cyclone < _TA9)goto _TL3C;else{goto _TL3D;}_TL3C: _T7= _new2_cyclone;
_TA8[_T7]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL3E;_TL3D:;}_T5= (short*)_TA8;}_T3= _tag_fat(_T5,sizeof(short),_TA7);}_T2->errs= _T3;_T8= errp;{
struct _fat_ptr errtokens=_T8->errs;_T9= Cyc_rprec;_TA= Cyc_LAruleno;_TB= lookaheadnum;_TC= (size_t)_TB;_TD= _check_fat_subscript(_TA,sizeof(short),_TC);_TE= (short*)_TD;_TF= *_TE;_T10= (size_t)_TF;_T11= _check_fat_subscript(_T9,sizeof(short),_T10);_T12= (short*)_T11;_T13= *_T12;
# 178
redprec= (int)_T13;
# 180
mask= 1U;_T14= Cyc_LA;_T15= lookaheadnum * Cyc_tokensetsize;_T16= (ptrdiff_t)_T15;
fp1= _fat_ptr_plus(_T14,sizeof(unsigned),_T16);
fp2= Cyc_lookaheadset;
i= 0;_TL42: if(i < Cyc_ntokens)goto _TL40;else{goto _TL41;}
# 185
_TL40: _T17= mask;_T18= fp2;_T19= _check_fat_subscript(_T18,sizeof(unsigned),0U);_T1A= (unsigned*)_T19;_T1B= *_T1A;_T1C= _T17 & _T1B;_T1D= fp1;_T1E= _check_fat_subscript(_T1D,sizeof(unsigned),0U);_T1F= (unsigned*)_T1E;_T20= *_T1F;if(!(_T1C & _T20))goto _TL43;_T21= Cyc_sprec;_T22= i;_T23= (size_t)_T22;_T24= _check_fat_subscript(_T21,sizeof(short),_T23);_T25= (short*)_T24;_T26= *_T25;if(!_T26)goto _TL43;_T27= Cyc_sprec;_T28= _T27.curr;_T29= (short*)_T28;_T2A= i;_T2B= (size_t)_T2A;_T2C= _T29[_T2B];_T2D= (int)_T2C;_T2E= redprec;
# 190
if(_T2D >= _T2E)goto _TL45;_T2F= Cyc_verboseflag;
# 192
if(!_T2F)goto _TL47;_T30= state;_T31= lookaheadnum;_T32= i;_T33= _tag_fat("reduce",sizeof(char),7U);Cyc_log_resolution(_T30,_T31,_T32,_T33);goto _TL48;_TL47: _TL48: _T34= fp2;_T35= _T34.curr;_T36= (unsigned*)_T35;_T37= ~ mask;
*_T36= *_T36 & _T37;
Cyc_flush_shift(state,i);goto _TL46;
# 196
_TL45: _T38= Cyc_sprec;_T39= _T38.curr;_T3A= (short*)_T39;_T3B= i;_T3C= (size_t)_T3B;_T3D= _T3A[_T3C];_T3E= (int)_T3D;_T3F= redprec;if(_T3E <= _T3F)goto _TL49;_T40= Cyc_verboseflag;
# 198
if(!_T40)goto _TL4B;_T41= state;_T42= lookaheadnum;_T43= i;_T44= _tag_fat("shift",sizeof(char),6U);Cyc_log_resolution(_T41,_T42,_T43,_T44);goto _TL4C;_TL4B: _TL4C: _T45= fp1;_T46= _T45.curr;_T47= (unsigned*)_T46;_T48= ~ mask;
*_T47= *_T47 & _T48;goto _TL4A;
# 208
_TL49: _T49= Cyc_sassoc;_T4A= i;_T4B= (size_t)_T4A;_T4C= _check_fat_subscript(_T49,sizeof(short),_T4B);_T4D= (short*)_T4C;{short _TA7=*_T4D;_T4E= (int)_TA7;switch(_T4E){case 1: _T4F= Cyc_verboseflag;
# 212
if(!_T4F)goto _TL4E;_T50= state;_T51= lookaheadnum;_T52= i;_T53= _tag_fat("shift",sizeof(char),6U);Cyc_log_resolution(_T50,_T51,_T52,_T53);goto _TL4F;_TL4E: _TL4F: goto _LL0;case 2: _T54= Cyc_verboseflag;
# 216
if(!_T54)goto _TL50;_T55= state;_T56= lookaheadnum;_T57= i;_T58= _tag_fat("reduce",sizeof(char),7U);Cyc_log_resolution(_T55,_T56,_T57,_T58);goto _TL51;_TL50: _TL51: goto _LL0;case 3: _T59= Cyc_verboseflag;
# 220
if(!_T59)goto _TL52;_T5A= state;_T5B= lookaheadnum;_T5C= i;_T5D= _tag_fat("an error",sizeof(char),9U);Cyc_log_resolution(_T5A,_T5B,_T5C,_T5D);goto _TL53;_TL52: _TL53: goto _LL0;default: goto _LL0;}_LL0:;}_T5E= Cyc_sassoc;_T5F= i;_T60= (size_t)_T5F;_T61= _check_fat_subscript(_T5E,sizeof(short),_T60);_T62= (short*)_T61;_T63= *_T62;_T64= (int)_T63;
# 227
if(_T64==1)goto _TL54;_T65= fp2;_T66= _T65.curr;_T67= (unsigned*)_T66;_T68= ~ mask;
# 229
*_T67= *_T67 & _T68;
Cyc_flush_shift(state,i);goto _TL55;_TL54: _TL55: _T69= Cyc_sassoc;_T6A= i;_T6B= (size_t)_T6A;_T6C= _check_fat_subscript(_T69,sizeof(short),_T6B);_T6D= (short*)_T6C;_T6E= *_T6D;_T6F= (int)_T6E;
# 232
if(_T6F==2)goto _TL56;_T70= fp1;_T71= _T70.curr;_T72= (unsigned*)_T71;_T73= ~ mask;
# 234
*_T72= *_T72 & _T73;goto _TL57;_TL56: _TL57: _T74= Cyc_sassoc;_T75= i;_T76= (size_t)_T75;_T77= _check_fat_subscript(_T74,sizeof(short),_T76);_T78= (short*)_T77;_T79= *_T78;_T7A= (int)_T79;
# 236
if(_T7A!=3)goto _TL58;_T7B= & errtokens;_T7C= 
# 239
_fat_ptr_inplace_plus_post(_T7B,sizeof(short),1);_T7D= _check_fat_subscript(_T7C,sizeof(short),0U);_T7E= (short*)_T7D;_T7F= i;*_T7E= (short)_T7F;goto _TL59;_TL58: _TL59: _TL4A: _TL46: goto _TL44;_TL43: _TL44:
# 244
 mask= mask << 1U;
if(mask!=0U)goto _TL5A;
# 247
mask= 1U;_T80= & fp2;
_fat_ptr_inplace_plus(_T80,sizeof(unsigned),1);_T81= & fp1;_fat_ptr_inplace_plus(_T81,sizeof(unsigned),1);goto _TL5B;_TL5A: _TL5B:
# 183
 i= i + 1;goto _TL42;_TL41: _T82= errp;_T83= errtokens;_T84= _T83.curr;_T85= errp;_T86= _T85->errs;_T87= _T86.curr;_T88= _T84 - _T87;_T89= _T88 / sizeof(short);
# 251
_T82->nerrs= (short)_T89;_T8A= errp;_T8B= _T8A->nerrs;
if(!_T8B)goto _TL5C;_T8D= errp;_T8E= _T8D->nerrs;{size_t _TA7=(size_t)_T8E;_T90= _check_times(_TA7,sizeof(short));{short*_TA8=_cycalloc_atomic(_T90);{size_t _TA9=_TA7;size_t _temp_;_temp_= 0;_TL61: if(_temp_ < _TA9)goto _TL5F;else{goto _TL60;}_TL5F: _T91= _temp_;_T92= errtokens;_T93= _temp_;_T94= _check_fat_subscript(_T92,sizeof(short),_T93);_T95= (short*)_T94;_T96= errp;_T97= _T96->errs;_T98= _temp_;_T99= _check_fat_subscript(_T97,sizeof(short),_T98);_T9A= (short*)_T99;
# 261
*_T95= *_T9A;_TA8[_T91]= *_T95;_temp_= _temp_ + 1;goto _TL61;_TL60:;}_T8F= (short*)_TA8;}_T8C= _tag_fat(_T8F,sizeof(short),_TA7);}errtokens= _T8C;_T9B= Cyc_err_table;_T9C= state;_T9D= (size_t)_T9C;_T9E= _check_fat_subscript(_T9B,sizeof(struct Cyc_errs_tag*),_T9D);_T9F= (struct Cyc_errs_tag**)_T9E;{struct Cyc_errs_tag*_TA7=_cycalloc(sizeof(struct Cyc_errs_tag));_TA1= errp;
_TA7->nerrs= _TA1->nerrs;_TA7->errs= errtokens;_TA0= (struct Cyc_errs_tag*)_TA7;}*_T9F= _TA0;goto _TL5D;
# 267
_TL5C: _TA2= Cyc_err_table;_TA3= state;_TA4= (size_t)_TA3;_TA5= _check_fat_subscript(_TA2,sizeof(struct Cyc_errs_tag*),_TA4);_TA6= (struct Cyc_errs_tag**)_TA5;*_TA6= 0;_TL5D:
 errp= 0;}}
# 276
void Cyc_flush_shift(int state,int token){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;struct Cyc_shifts_tag**_T4;struct Cyc_shifts_tag*_T5;uintptr_t _T6;struct Cyc_shifts_tag*_T7;short _T8;struct Cyc_shifts_tag*_T9;struct _fat_ptr _TA;int _TB;size_t _TC;unsigned char*_TD;short*_TE;short _TF;int _T10;struct _fat_ptr _T11;struct Cyc_shifts_tag*_T12;struct _fat_ptr _T13;unsigned char*_T14;short*_T15;int _T16;size_t _T17;short _T18;size_t _T19;unsigned char*_T1A;short*_T1B;short _T1C;int _T1D;struct Cyc_shifts_tag*_T1E;struct _fat_ptr _T1F;unsigned char*_T20;short*_T21;int _T22;size_t _T23;
# 278
register struct Cyc_shifts_tag*shiftp;
register int k;register int i;_T0= Cyc_shift_table;_T1= state;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(struct Cyc_shifts_tag*),_T2);_T4= (struct Cyc_shifts_tag**)_T3;
# 282
shiftp= *_T4;_T5= shiftp;_T6= (uintptr_t)_T5;
# 284
if(!_T6)goto _TL62;_T7= shiftp;_T8= _T7->nshifts;
# 286
k= (int)_T8;
i= 0;_TL67: if(i < k)goto _TL65;else{goto _TL66;}
# 289
_TL65: _T9= shiftp;_TA= _T9->shifts;_TB= i;_TC= (size_t)_TB;_TD= _check_fat_subscript(_TA,sizeof(short),_TC);_TE= (short*)_TD;_TF= *_TE;if(!_TF)goto _TL68;_T10= token;_T11= Cyc_accessing_symbol;_T12= shiftp;_T13= _T12->shifts;_T14= _T13.curr;_T15= (short*)_T14;_T16= i;_T17= (size_t)_T16;_T18= _T15[_T17];_T19= (size_t)_T18;_T1A= _check_fat_subscript(_T11,sizeof(short),_T19);_T1B= (short*)_T1A;_T1C= *_T1B;_T1D= (int)_T1C;if(_T10!=_T1D)goto _TL68;_T1E= shiftp;_T1F= _T1E->shifts;_T20= _T1F.curr;_T21= (short*)_T20;_T22= i;_T23= (size_t)_T22;
_T21[_T23]= 0;goto _TL69;_TL68: _TL69:
# 287
 i= i + 1;goto _TL67;_TL66: goto _TL63;_TL62: _TL63:;}
# 296
void Cyc_log_resolution(int state,int LAno,int token,struct _fat_ptr resolution){struct Cyc_Int_pa_PrintArg_struct _T0;struct Cyc_Int_pa_PrintArg_struct _T1;struct _fat_ptr _T2;int _T3;size_t _T4;unsigned char*_T5;short*_T6;short _T7;struct Cyc_String_pa_PrintArg_struct _T8;struct _fat_ptr _T9;int _TA;size_t _TB;unsigned char*_TC;struct _fat_ptr*_TD;struct _fat_ptr _TE;struct Cyc_String_pa_PrintArg_struct _TF;struct _fat_ptr _T10;struct Cyc___cycFILE*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;{struct Cyc_Int_pa_PrintArg_struct _T14;_T14.tag= 1;
# 301
_T14.f1= state;_T0= _T14;}{struct Cyc_Int_pa_PrintArg_struct _T14=_T0;{struct Cyc_Int_pa_PrintArg_struct _T15;_T15.tag= 1;_T2= Cyc_LAruleno;_T3= LAno;_T4= (size_t)_T3;_T5= _check_fat_subscript(_T2,sizeof(short),_T4);_T6= (short*)_T5;_T7= *_T6;_T15.f1= (int)_T7;_T1= _T15;}{struct Cyc_Int_pa_PrintArg_struct _T15=_T1;{struct Cyc_String_pa_PrintArg_struct _T16;_T16.tag= 0;_T9= Cyc_tags;_TA= token;_TB= (size_t)_TA;_TC= _check_fat_subscript(_T9,sizeof(struct _fat_ptr),_TB);_TD= (struct _fat_ptr*)_TC;_TE= *_TD;_T16.f1= _TE;_T8= _T16;}{struct Cyc_String_pa_PrintArg_struct _T16=_T8;{struct Cyc_String_pa_PrintArg_struct _T17;_T17.tag= 0;_T10= resolution;_T17.f1= _T10;_TF= _T17;}{struct Cyc_String_pa_PrintArg_struct _T17=_TF;void*_T18[4];_T18[0]= & _T14;_T18[1]= & _T15;_T18[2]= & _T16;_T18[3]= & _T17;_T11= 
# 299
_check_null(Cyc_foutput);_T12= 
_tag_fat("Conflict in state %d between rule %d and token %s resolved as %s.\n",sizeof(char),67U);_T13= _tag_fat(_T18,sizeof(void*),4);Cyc_fprintf(_T11,_T12,_T13);}}}}}
# 305
void Cyc_conflict_log (void){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;char*_T4;char _T5;int _T6;int _T7;
# 307
register int i;
# 309
Cyc_src_total= 0;
Cyc_rrc_total= 0;
# 312
i= 0;_TL6D: if(i < Cyc_nstates)goto _TL6B;else{goto _TL6C;}
# 314
_TL6B: _T0= Cyc_conflicts;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(char),_T2);_T4= (char*)_T3;_T5= *_T4;if(!_T5)goto _TL6E;
# 316
Cyc_count_sr_conflicts(i);
Cyc_count_rr_conflicts(i);_T6= Cyc_src_count;
Cyc_src_total= Cyc_src_total + _T6;_T7= Cyc_rrc_count;
Cyc_rrc_total= Cyc_rrc_total + _T7;goto _TL6F;_TL6E: _TL6F:
# 312
 i= i + 1;goto _TL6D;_TL6C:
# 323
 Cyc_total_conflicts();}
# 327
void Cyc_verbose_conflict_log (void){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;char*_T4;char _T5;int _T6;int _T7;struct Cyc_Int_pa_PrintArg_struct _T8;struct Cyc___cycFILE*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc___cycFILE*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_Int_pa_PrintArg_struct _TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc___cycFILE*_T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc___cycFILE*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct Cyc_Int_pa_PrintArg_struct _T19;struct Cyc___cycFILE*_T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct Cyc___cycFILE*_T1D;struct Cyc___cycFILE*_T1E;
# 329
register int i;
# 331
Cyc_src_total= 0;
Cyc_rrc_total= 0;
# 334
i= 0;_TL73: if(i < Cyc_nstates)goto _TL71;else{goto _TL72;}
# 336
_TL71: _T0= Cyc_conflicts;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(char),_T2);_T4= (char*)_T3;_T5= *_T4;if(!_T5)goto _TL74;
# 338
Cyc_count_sr_conflicts(i);
Cyc_count_rr_conflicts(i);_T6= Cyc_src_count;
Cyc_src_total= Cyc_src_total + _T6;_T7= Cyc_rrc_count;
Cyc_rrc_total= Cyc_rrc_total + _T7;{struct Cyc_Int_pa_PrintArg_struct _T1F;_T1F.tag= 1;
# 343
_T1F.f1= i;_T8= _T1F;}{struct Cyc_Int_pa_PrintArg_struct _T1F=_T8;void*_T20[1];_T20[0]= & _T1F;_T9= _check_null(Cyc_foutput);_TA= _tag_fat("State %d contains",sizeof(char),18U);_TB= _tag_fat(_T20,sizeof(void*),1);Cyc_fprintf(_T9,_TA,_TB);}
# 345
if(Cyc_src_count!=1)goto _TL76;_TC= 
_check_null(Cyc_foutput);_TD= _tag_fat(" 1 shift/reduce conflict",sizeof(char),25U);_TE= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TC,_TD,_TE);goto _TL77;
_TL76: if(Cyc_src_count <= 1)goto _TL78;{struct Cyc_Int_pa_PrintArg_struct _T1F;_T1F.tag= 1;
_T1F.f1= Cyc_src_count;_TF= _T1F;}{struct Cyc_Int_pa_PrintArg_struct _T1F=_TF;void*_T20[1];_T20[0]= & _T1F;_T10= _check_null(Cyc_foutput);_T11= _tag_fat(" %d shift/reduce conflicts",sizeof(char),27U);_T12= _tag_fat(_T20,sizeof(void*),1);Cyc_fprintf(_T10,_T11,_T12);}goto _TL79;_TL78: _TL79: _TL77:
# 350
 if(Cyc_src_count <= 0)goto _TL7A;if(Cyc_rrc_count <= 0)goto _TL7A;_T13= 
_check_null(Cyc_foutput);_T14= _tag_fat(" and",sizeof(char),5U);_T15= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T13,_T14,_T15);goto _TL7B;_TL7A: _TL7B:
# 353
 if(Cyc_rrc_count!=1)goto _TL7C;_T16= 
_check_null(Cyc_foutput);_T17= _tag_fat(" 1 reduce/reduce conflict",sizeof(char),26U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T16,_T17,_T18);goto _TL7D;
_TL7C: if(Cyc_rrc_count <= 1)goto _TL7E;{struct Cyc_Int_pa_PrintArg_struct _T1F;_T1F.tag= 1;
_T1F.f1= Cyc_rrc_count;_T19= _T1F;}{struct Cyc_Int_pa_PrintArg_struct _T1F=_T19;void*_T20[1];_T20[0]= & _T1F;_T1A= _check_null(Cyc_foutput);_T1B= _tag_fat(" %d reduce/reduce conflicts",sizeof(char),28U);_T1C= _tag_fat(_T20,sizeof(void*),1);Cyc_fprintf(_T1A,_T1B,_T1C);}goto _TL7F;_TL7E: _TL7F: _TL7D: _T1D= 
# 358
_check_null(Cyc_foutput);Cyc_putc(46,_T1D);_T1E= 
_check_null(Cyc_foutput);Cyc_putc(10,_T1E);goto _TL75;_TL74: _TL75:
# 334
 i= i + 1;goto _TL73;_TL72:
# 363
 Cyc_total_conflicts();}
# 367
void Cyc_total_conflicts (void){int _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Int_pa_PrintArg_struct _T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc___cycFILE*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct Cyc_Int_pa_PrintArg_struct _TB;struct Cyc___cycFILE*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_String_pa_PrintArg_struct _TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc___cycFILE*_T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc_Int_pa_PrintArg_struct _T16;struct Cyc___cycFILE*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc___cycFILE*_T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct Cyc___cycFILE*_T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;struct Cyc_Int_pa_PrintArg_struct _T20;struct Cyc___cycFILE*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;
# 371
if(Cyc_src_total!=Cyc_expected_conflicts)goto _TL80;if(Cyc_rrc_total!=Cyc_expected_rr_conflicts)goto _TL80;
return;_TL80: _T0= Cyc_fixed_outfiles;
# 374
if(!_T0)goto _TL82;_T1= Cyc_stderr;_T2= 
# 378
_tag_fat("conflicts: ",sizeof(char),12U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1,_T2,_T3);
if(Cyc_src_total <= 0)goto _TL84;{struct Cyc_Int_pa_PrintArg_struct _T24;_T24.tag= 1;
_T24.f1= Cyc_src_total;_T4= _T24;}{struct Cyc_Int_pa_PrintArg_struct _T24=_T4;void*_T25[1];_T25[0]= & _T24;_T5= Cyc_stderr;_T6= _tag_fat(" %d shift/reduce",sizeof(char),17U);_T7= _tag_fat(_T25,sizeof(void*),1);Cyc_fprintf(_T5,_T6,_T7);}goto _TL85;_TL84: _TL85:
 if(Cyc_src_total <= 0)goto _TL86;if(Cyc_rrc_total <= 0)goto _TL86;_T8= Cyc_stderr;_T9= 
_tag_fat(",",sizeof(char),2U);_TA= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T8,_T9,_TA);goto _TL87;_TL86: _TL87:
 if(Cyc_rrc_total <= 0)goto _TL88;{struct Cyc_Int_pa_PrintArg_struct _T24;_T24.tag= 1;
_T24.f1= Cyc_rrc_total;_TB= _T24;}{struct Cyc_Int_pa_PrintArg_struct _T24=_TB;void*_T25[1];_T25[0]= & _T24;_TC= Cyc_stderr;_TD= _tag_fat(" %d reduce/reduce",sizeof(char),18U);_TE= _tag_fat(_T25,sizeof(void*),1);Cyc_fprintf(_TC,_TD,_TE);}goto _TL89;_TL88: _TL89:
 Cyc_putc(10,Cyc_stderr);goto _TL83;
# 389
_TL82:{struct Cyc_String_pa_PrintArg_struct _T24;_T24.tag= 0;_T24.f1= Cyc_infile;_TF= _T24;}{struct Cyc_String_pa_PrintArg_struct _T24=_TF;void*_T25[1];_T25[0]= & _T24;_T10= Cyc_stderr;_T11= _tag_fat("%s contains",sizeof(char),12U);_T12= _tag_fat(_T25,sizeof(void*),1);Cyc_fprintf(_T10,_T11,_T12);}
# 391
if(Cyc_src_total!=1)goto _TL8A;_T13= Cyc_stderr;_T14= 
_tag_fat(" 1 shift/reduce conflict",sizeof(char),25U);_T15= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T13,_T14,_T15);goto _TL8B;
_TL8A: if(Cyc_src_total <= 1)goto _TL8C;{struct Cyc_Int_pa_PrintArg_struct _T24;_T24.tag= 1;
_T24.f1= Cyc_src_total;_T16= _T24;}{struct Cyc_Int_pa_PrintArg_struct _T24=_T16;void*_T25[1];_T25[0]= & _T24;_T17= Cyc_stderr;_T18= _tag_fat(" %d shift/reduce conflicts",sizeof(char),27U);_T19= _tag_fat(_T25,sizeof(void*),1);Cyc_fprintf(_T17,_T18,_T19);}goto _TL8D;_TL8C: _TL8D: _TL8B:
# 396
 if(Cyc_src_total <= 0)goto _TL8E;if(Cyc_rrc_total <= 0)goto _TL8E;_T1A= Cyc_stderr;_T1B= 
_tag_fat(" and",sizeof(char),5U);_T1C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1A,_T1B,_T1C);goto _TL8F;_TL8E: _TL8F:
# 399
 if(Cyc_rrc_total!=1)goto _TL90;_T1D= Cyc_stderr;_T1E= 
_tag_fat(" 1 reduce/reduce conflict",sizeof(char),26U);_T1F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1D,_T1E,_T1F);goto _TL91;
_TL90: if(Cyc_rrc_total <= 1)goto _TL92;{struct Cyc_Int_pa_PrintArg_struct _T24;_T24.tag= 1;
_T24.f1= Cyc_rrc_total;_T20= _T24;}{struct Cyc_Int_pa_PrintArg_struct _T24=_T20;void*_T25[1];_T25[0]= & _T24;_T21= Cyc_stderr;_T22= _tag_fat(" %d reduce/reduce conflicts",sizeof(char),28U);_T23= _tag_fat(_T25,sizeof(void*),1);Cyc_fprintf(_T21,_T22,_T23);}goto _TL93;_TL92: _TL93: _TL91:
# 404
 Cyc_putc(46,Cyc_stderr);
Cyc_putc(10,Cyc_stderr);_TL83:;}
# 410
void Cyc_count_sr_conflicts(int state){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;struct Cyc_shifts_tag**_T4;struct Cyc_shifts_tag*_T5;uintptr_t _T6;struct _fat_ptr _T7;int _T8;size_t _T9;unsigned char*_TA;unsigned*_TB;struct _fat_ptr _TC;int _TD;size_t _TE;unsigned char*_TF;unsigned*_T10;struct Cyc_shifts_tag*_T11;short _T12;struct Cyc_shifts_tag*_T13;struct _fat_ptr _T14;int _T15;size_t _T16;unsigned char*_T17;short*_T18;short _T19;struct _fat_ptr _T1A;struct Cyc_shifts_tag*_T1B;struct _fat_ptr _T1C;unsigned char*_T1D;short*_T1E;int _T1F;size_t _T20;short _T21;size_t _T22;unsigned char*_T23;short*_T24;short _T25;struct _fat_ptr _T26;int _T27;size_t _T28;unsigned char*_T29;unsigned*_T2A;int _T2B;unsigned _T2C;struct _fat_ptr _T2D;int _T2E;size_t _T2F;unsigned char*_T30;short*_T31;short _T32;struct _fat_ptr _T33;int _T34;ptrdiff_t _T35;struct _fat_ptr _T36;int _T37;size_t _T38;unsigned char*_T39;short*_T3A;short _T3B;struct _fat_ptr _T3C;int _T3D;ptrdiff_t _T3E;struct _fat_ptr _T3F;unsigned char*_T40;unsigned*_T41;struct _fat_ptr _T42;unsigned char*_T43;unsigned*_T44;struct _fat_ptr*_T45;struct _fat_ptr _T46;unsigned char*_T47;unsigned*_T48;struct _fat_ptr*_T49;struct _fat_ptr _T4A;unsigned char*_T4B;unsigned*_T4C;unsigned _T4D;struct _fat_ptr _T4E;unsigned char*_T4F;unsigned*_T50;struct _fat_ptr _T51;unsigned char*_T52;unsigned*_T53;struct _fat_ptr*_T54;struct _fat_ptr _T55;unsigned char*_T56;unsigned*_T57;struct _fat_ptr*_T58;struct _fat_ptr _T59;unsigned char*_T5A;unsigned*_T5B;unsigned _T5C;unsigned _T5D;struct _fat_ptr _T5E;unsigned char*_T5F;unsigned*_T60;unsigned _T61;struct _fat_ptr*_T62;
# 412
register int i;
register int k;
register unsigned mask;
register struct Cyc_shifts_tag*shiftp;
struct _fat_ptr fp1;
struct _fat_ptr fp2;
struct _fat_ptr fp3;
register int symbol;
# 421
Cyc_src_count= 0;_T0= Cyc_shift_table;_T1= state;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(struct Cyc_shifts_tag*),_T2);_T4= (struct Cyc_shifts_tag**)_T3;
# 423
shiftp= *_T4;_T5= shiftp;_T6= (uintptr_t)_T5;
if(_T6)goto _TL94;else{goto _TL96;}_TL96: return;_TL94:
# 426
 i= 0;_TL9A: if(i < Cyc_tokensetsize)goto _TL98;else{goto _TL99;}
# 428
_TL98: _T7= Cyc_shiftset;_T8= i;_T9= (size_t)_T8;_TA= _check_fat_subscript(_T7,sizeof(unsigned),_T9);_TB= (unsigned*)_TA;*_TB= 0U;_TC= Cyc_lookaheadset;_TD= i;_TE= (size_t)_TD;_TF= _check_fat_subscript(_TC,sizeof(unsigned),_TE);_T10= (unsigned*)_TF;
*_T10= 0U;
# 426
i= i + 1;goto _TL9A;_TL99: _T11= shiftp;_T12= _T11->nshifts;
# 432
k= (int)_T12;
i= 0;_TL9E: if(i < k)goto _TL9C;else{goto _TL9D;}
# 435
_TL9C: _T13= shiftp;_T14= _T13->shifts;_T15= i;_T16= (size_t)_T15;_T17= _check_fat_subscript(_T14,sizeof(short),_T16);_T18= (short*)_T17;_T19= *_T18;if(_T19)goto _TL9F;else{goto _TLA1;}_TLA1: goto _TL9B;_TL9F: _T1A= Cyc_accessing_symbol;_T1B= shiftp;_T1C= _T1B->shifts;_T1D= _T1C.curr;_T1E= (short*)_T1D;_T1F= i;_T20= (size_t)_T1F;_T21= _T1E[_T20];_T22= (size_t)_T21;_T23= _check_fat_subscript(_T1A,sizeof(short),_T22);_T24= (short*)_T23;_T25= *_T24;
symbol= (int)_T25;
if(symbol < Cyc_ntokens)goto _TLA2;goto _TL9D;_TLA2: _T26= Cyc_shiftset;_T27= symbol / 32;_T28= (size_t)_T27;_T29= _check_fat_subscript(_T26,sizeof(unsigned),_T28);_T2A= (unsigned*)_T29;_T2B= symbol % 32;_T2C= 1U << _T2B;
*_T2A= *_T2A | _T2C;_TL9B:
# 433
 i= i + 1;goto _TL9E;_TL9D: _T2D= Cyc_lookaheads;_T2E= state + 1;_T2F= (size_t)_T2E;_T30= _check_fat_subscript(_T2D,sizeof(short),_T2F);_T31= (short*)_T30;_T32= *_T31;
# 441
k= (int)_T32;_T33= Cyc_lookaheadset;_T34= Cyc_tokensetsize;_T35= (ptrdiff_t)_T34;
fp3= _fat_ptr_plus(_T33,sizeof(unsigned),_T35);_T36= Cyc_lookaheads;_T37= state;_T38= (size_t)_T37;_T39= _check_fat_subscript(_T36,sizeof(short),_T38);_T3A= (short*)_T39;_T3B= *_T3A;
# 444
i= (int)_T3B;_TLA7: if(i < k)goto _TLA5;else{goto _TLA6;}
# 446
_TLA5: _T3C= Cyc_LA;_T3D= i * Cyc_tokensetsize;_T3E= (ptrdiff_t)_T3D;fp1= _fat_ptr_plus(_T3C,sizeof(unsigned),_T3E);
fp2= Cyc_lookaheadset;
# 449
_TLA8: _T3F= fp2;_T40= _T3F.curr;_T41= (unsigned*)_T40;_T42= fp3;_T43= _T42.curr;_T44= (unsigned*)_T43;if(_T41 < _T44)goto _TLA9;else{goto _TLAA;}
_TLA9: _T45= & fp2;_T46= _fat_ptr_inplace_plus_post(_T45,sizeof(unsigned),1);_T47= _check_fat_subscript(_T46,sizeof(unsigned),0U);_T48= (unsigned*)_T47;_T49= & fp1;_T4A= _fat_ptr_inplace_plus_post(_T49,sizeof(unsigned),1);_T4B= _check_fat_subscript(_T4A,sizeof(unsigned),0U);_T4C= (unsigned*)_T4B;_T4D= *_T4C;*_T48= *_T48 | _T4D;goto _TLA8;_TLAA:
# 444
 i= i + 1;goto _TLA7;_TLA6:
# 453
 fp1= Cyc_shiftset;
fp2= Cyc_lookaheadset;
# 456
_TLAB: _T4E= fp2;_T4F= _T4E.curr;_T50= (unsigned*)_T4F;_T51= fp3;_T52= _T51.curr;_T53= (unsigned*)_T52;if(_T50 < _T53)goto _TLAC;else{goto _TLAD;}
_TLAC: _T54= & fp2;_T55= _fat_ptr_inplace_plus_post(_T54,sizeof(unsigned),1);_T56= _check_fat_subscript(_T55,sizeof(unsigned),0U);_T57= (unsigned*)_T56;_T58= & fp1;_T59= _fat_ptr_inplace_plus_post(_T58,sizeof(unsigned),1);_T5A= _check_fat_subscript(_T59,sizeof(unsigned),0U);_T5B= (unsigned*)_T5A;_T5C= *_T5B;*_T57= *_T57 & _T5C;goto _TLAB;_TLAD:
# 459
 mask= 1U;
fp2= Cyc_lookaheadset;
i= 0;_TLB1: if(i < Cyc_ntokens)goto _TLAF;else{goto _TLB0;}
# 463
_TLAF: _T5D= mask;_T5E= fp2;_T5F= _check_fat_subscript(_T5E,sizeof(unsigned),0U);_T60= (unsigned*)_T5F;_T61= *_T60;if(!(_T5D & _T61))goto _TLB2;
Cyc_src_count= Cyc_src_count + 1;goto _TLB3;_TLB2: _TLB3:
# 466
 mask= mask << 1U;
if(mask!=0U)goto _TLB4;
# 469
mask= 1U;_T62= & fp2;
_fat_ptr_inplace_plus(_T62,sizeof(unsigned),1);goto _TLB5;_TLB4: _TLB5:
# 461
 i= i + 1;goto _TLB1;_TLB0:;}
# 476
void Cyc_count_rr_conflicts(int state){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;short*_T4;short _T5;struct _fat_ptr _T6;int _T7;size_t _T8;unsigned char*_T9;short*_TA;short _TB;int _TC;struct _fat_ptr _TD;int _TE;ptrdiff_t _TF;unsigned _T10;struct _fat_ptr _T11;unsigned char*_T12;unsigned*_T13;unsigned _T14;struct _fat_ptr*_T15;int _T16;ptrdiff_t _T17;struct _fat_ptr*_T18;
# 478
register int i;
register int j;
register int count;
register unsigned mask;
struct _fat_ptr baseword;
struct _fat_ptr wordp;
register int m;
register int n;
# 487
Cyc_rrc_count= 0;_T0= Cyc_lookaheads;_T1= state;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(short),_T2);_T4= (short*)_T3;_T5= *_T4;
# 489
m= (int)_T5;_T6= Cyc_lookaheads;_T7= state + 1;_T8= (size_t)_T7;_T9= _check_fat_subscript(_T6,sizeof(short),_T8);_TA= (short*)_T9;_TB= *_TA;
n= (int)_TB;_TC= n - m;
# 492
if(_TC >= 2)goto _TLB6;return;_TLB6:
# 494
 mask= 1U;_TD= Cyc_LA;_TE= m * Cyc_tokensetsize;_TF= (ptrdiff_t)_TE;
baseword= _fat_ptr_plus(_TD,sizeof(unsigned),_TF);
i= 0;_TLBB: if(i < Cyc_ntokens)goto _TLB9;else{goto _TLBA;}
# 498
_TLB9: wordp= baseword;
# 500
count= 0;
j= m;_TLBF: if(j < n)goto _TLBD;else{goto _TLBE;}
# 503
_TLBD: _T10= mask;_T11= wordp;_T12= _check_fat_subscript(_T11,sizeof(unsigned),0U);_T13= (unsigned*)_T12;_T14= *_T13;if(!(_T10 & _T14))goto _TLC0;
count= count + 1;goto _TLC1;_TLC0: _TLC1: _T15= & wordp;_T16= Cyc_tokensetsize;_T17= (ptrdiff_t)_T16;
# 506
_fat_ptr_inplace_plus(_T15,sizeof(unsigned),_T17);
# 501
j= j + 1;goto _TLBF;_TLBE:
# 509
 if(count < 2)goto _TLC2;Cyc_rrc_count= Cyc_rrc_count + 1;goto _TLC3;_TLC2: _TLC3:
# 511
 mask= mask << 1U;
if(mask!=0U)goto _TLC4;
# 514
mask= 1U;_T18= & baseword;
_fat_ptr_inplace_plus(_T18,sizeof(unsigned),1);goto _TLC5;_TLC4: _TLC5:
# 496
 i= i + 1;goto _TLBB;_TLBA:;}
# 521
void Cyc_print_reductions(int state){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;unsigned*_T4;struct _fat_ptr _T5;int _T6;size_t _T7;unsigned char*_T8;struct Cyc_shifts_tag**_T9;struct Cyc_shifts_tag*_TA;uintptr_t _TB;struct Cyc_shifts_tag*_TC;short _TD;struct Cyc_shifts_tag*_TE;struct _fat_ptr _TF;int _T10;size_t _T11;unsigned char*_T12;short*_T13;short _T14;struct _fat_ptr _T15;struct Cyc_shifts_tag*_T16;struct _fat_ptr _T17;unsigned char*_T18;short*_T19;int _T1A;size_t _T1B;short _T1C;size_t _T1D;unsigned char*_T1E;short*_T1F;short _T20;struct _fat_ptr _T21;int _T22;size_t _T23;unsigned char*_T24;unsigned*_T25;int _T26;unsigned _T27;struct _fat_ptr _T28;int _T29;size_t _T2A;unsigned char*_T2B;struct Cyc_errs_tag**_T2C;struct Cyc_errs_tag*_T2D;uintptr_t _T2E;struct Cyc_errs_tag*_T2F;short _T30;struct Cyc_errs_tag*_T31;struct _fat_ptr _T32;int _T33;size_t _T34;unsigned char*_T35;short*_T36;short _T37;struct Cyc_errs_tag*_T38;struct _fat_ptr _T39;unsigned char*_T3A;short*_T3B;int _T3C;size_t _T3D;short _T3E;struct _fat_ptr _T3F;int _T40;size_t _T41;unsigned char*_T42;unsigned*_T43;int _T44;unsigned _T45;struct _fat_ptr _T46;int _T47;size_t _T48;unsigned char*_T49;short*_T4A;short _T4B;struct _fat_ptr _T4C;int _T4D;size_t _T4E;unsigned char*_T4F;short*_T50;short _T51;int _T52;int _T53;struct _fat_ptr _T54;int _T55;size_t _T56;unsigned char*_T57;short*_T58;short _T59;struct _fat_ptr _T5A;int _T5B;ptrdiff_t _T5C;struct _fat_ptr _T5D;int _T5E;ptrdiff_t _T5F;struct _fat_ptr _T60;unsigned char*_T61;unsigned*_T62;struct _fat_ptr _T63;unsigned char*_T64;unsigned*_T65;struct _fat_ptr*_T66;struct _fat_ptr _T67;unsigned char*_T68;unsigned*_T69;struct _fat_ptr*_T6A;struct _fat_ptr _T6B;unsigned char*_T6C;unsigned*_T6D;unsigned _T6E;struct _fat_ptr*_T6F;struct _fat_ptr _T70;unsigned char*_T71;unsigned*_T72;unsigned _T73;unsigned _T74;struct _fat_ptr _T75;unsigned char*_T76;unsigned*_T77;unsigned _T78;struct Cyc_String_pa_PrintArg_struct _T79;struct _fat_ptr _T7A;int _T7B;size_t _T7C;unsigned char*_T7D;struct _fat_ptr*_T7E;struct _fat_ptr _T7F;struct Cyc_Int_pa_PrintArg_struct _T80;struct Cyc_String_pa_PrintArg_struct _T81;struct _fat_ptr _T82;struct _fat_ptr _T83;int _T84;size_t _T85;unsigned char*_T86;short*_T87;short _T88;size_t _T89;unsigned char*_T8A;struct _fat_ptr*_T8B;struct _fat_ptr _T8C;struct Cyc___cycFILE*_T8D;struct _fat_ptr _T8E;struct _fat_ptr _T8F;struct _fat_ptr*_T90;struct Cyc_Int_pa_PrintArg_struct _T91;struct Cyc_String_pa_PrintArg_struct _T92;struct _fat_ptr _T93;struct _fat_ptr _T94;int _T95;size_t _T96;unsigned char*_T97;short*_T98;short _T99;size_t _T9A;unsigned char*_T9B;struct _fat_ptr*_T9C;struct _fat_ptr _T9D;struct Cyc___cycFILE*_T9E;struct _fat_ptr _T9F;struct _fat_ptr _TA0;int _TA1;struct _fat_ptr _TA2;int _TA3;ptrdiff_t _TA4;int _TA5;struct _fat_ptr _TA6;int _TA7;ptrdiff_t _TA8;struct _fat_ptr _TA9;unsigned char*_TAA;unsigned*_TAB;struct _fat_ptr _TAC;unsigned char*_TAD;unsigned*_TAE;struct _fat_ptr*_TAF;struct _fat_ptr _TB0;unsigned char*_TB1;unsigned*_TB2;struct _fat_ptr*_TB3;struct _fat_ptr _TB4;unsigned char*_TB5;unsigned*_TB6;unsigned _TB7;struct _fat_ptr*_TB8;struct _fat_ptr _TB9;unsigned char*_TBA;unsigned*_TBB;unsigned _TBC;unsigned _TBD;unsigned _TBE;struct _fat_ptr _TBF;unsigned char*_TC0;unsigned*_TC1;unsigned _TC2;struct _fat_ptr*_TC3;struct _fat_ptr _TC4;int _TC5;size_t _TC6;unsigned char*_TC7;short*_TC8;short _TC9;struct _fat_ptr _TCA;unsigned char*_TCB;unsigned*_TCC;struct _fat_ptr _TCD;unsigned char*_TCE;unsigned*_TCF;struct _fat_ptr*_TD0;struct _fat_ptr _TD1;unsigned char*_TD2;unsigned*_TD3;struct _fat_ptr*_TD4;struct _fat_ptr _TD5;unsigned char*_TD6;unsigned*_TD7;unsigned _TD8;struct _fat_ptr _TD9;int _TDA;size_t _TDB;unsigned char*_TDC;unsigned*_TDD;struct Cyc_shifts_tag*_TDE;uintptr_t _TDF;struct Cyc_shifts_tag*_TE0;short _TE1;struct Cyc_shifts_tag*_TE2;struct _fat_ptr _TE3;int _TE4;size_t _TE5;unsigned char*_TE6;short*_TE7;short _TE8;struct _fat_ptr _TE9;struct Cyc_shifts_tag*_TEA;struct _fat_ptr _TEB;unsigned char*_TEC;short*_TED;int _TEE;size_t _TEF;short _TF0;size_t _TF1;unsigned char*_TF2;short*_TF3;short _TF4;struct _fat_ptr _TF5;int _TF6;size_t _TF7;unsigned char*_TF8;unsigned*_TF9;int _TFA;unsigned _TFB;struct _fat_ptr _TFC;int _TFD;ptrdiff_t _TFE;unsigned _TFF;struct _fat_ptr _T100;unsigned char*_T101;unsigned*_T102;unsigned _T103;unsigned _T104;struct _fat_ptr _T105;unsigned char*_T106;unsigned*_T107;unsigned _T108;struct _fat_ptr _T109;int _T10A;size_t _T10B;unsigned char*_T10C;short*_T10D;short _T10E;struct Cyc_String_pa_PrintArg_struct _T10F;struct _fat_ptr _T110;int _T111;size_t _T112;unsigned char*_T113;struct _fat_ptr*_T114;struct _fat_ptr _T115;struct Cyc_Int_pa_PrintArg_struct _T116;struct Cyc_String_pa_PrintArg_struct _T117;struct _fat_ptr _T118;struct _fat_ptr _T119;int _T11A;size_t _T11B;unsigned char*_T11C;short*_T11D;short _T11E;size_t _T11F;unsigned char*_T120;struct _fat_ptr*_T121;struct _fat_ptr _T122;struct Cyc___cycFILE*_T123;struct _fat_ptr _T124;struct _fat_ptr _T125;int _T126;struct _fat_ptr _T127;int _T128;size_t _T129;unsigned char*_T12A;short*_T12B;short _T12C;struct Cyc_String_pa_PrintArg_struct _T12D;struct _fat_ptr _T12E;int _T12F;size_t _T130;unsigned char*_T131;struct _fat_ptr*_T132;struct _fat_ptr _T133;struct Cyc_Int_pa_PrintArg_struct _T134;struct Cyc_String_pa_PrintArg_struct _T135;struct _fat_ptr _T136;struct _fat_ptr _T137;int _T138;size_t _T139;unsigned char*_T13A;short*_T13B;short _T13C;size_t _T13D;unsigned char*_T13E;struct _fat_ptr*_T13F;struct _fat_ptr _T140;struct Cyc___cycFILE*_T141;struct _fat_ptr _T142;struct _fat_ptr _T143;struct _fat_ptr _T144;int _T145;size_t _T146;unsigned char*_T147;short*_T148;short _T149;struct Cyc_String_pa_PrintArg_struct _T14A;struct _fat_ptr _T14B;int _T14C;size_t _T14D;unsigned char*_T14E;struct _fat_ptr*_T14F;struct _fat_ptr _T150;struct Cyc_Int_pa_PrintArg_struct _T151;struct Cyc_String_pa_PrintArg_struct _T152;struct _fat_ptr _T153;struct _fat_ptr _T154;int _T155;size_t _T156;unsigned char*_T157;short*_T158;short _T159;size_t _T15A;unsigned char*_T15B;struct _fat_ptr*_T15C;struct _fat_ptr _T15D;struct Cyc___cycFILE*_T15E;struct _fat_ptr _T15F;struct _fat_ptr _T160;struct _fat_ptr*_T161;int _T162;ptrdiff_t _T163;struct _fat_ptr*_T164;struct _fat_ptr*_T165;struct Cyc_Int_pa_PrintArg_struct _T166;struct Cyc_String_pa_PrintArg_struct _T167;struct _fat_ptr _T168;struct _fat_ptr _T169;int _T16A;size_t _T16B;unsigned char*_T16C;short*_T16D;short _T16E;size_t _T16F;unsigned char*_T170;struct _fat_ptr*_T171;struct _fat_ptr _T172;struct Cyc___cycFILE*_T173;struct _fat_ptr _T174;struct _fat_ptr _T175;struct Cyc___cycFILE*_T176;
# 523
register int i;
register int j;
register int k;
struct _fat_ptr fp1;
struct _fat_ptr fp2;
struct _fat_ptr fp3;
struct _fat_ptr fp4;
register int rule;
register int symbol;
register unsigned mask;
register int m;
register int n;
register int default_LA;
register int default_rule=0;
register int cmax;
register int count;
register struct Cyc_shifts_tag*shiftp;
register struct Cyc_errs_tag*errp;
int nodefault=0;
# 543
i= 0;_TLC9: if(i < Cyc_tokensetsize)goto _TLC7;else{goto _TLC8;}
_TLC7: _T0= Cyc_shiftset;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(unsigned),_T2);_T4= (unsigned*)_T3;*_T4= 0U;
# 543
i= i + 1;goto _TLC9;_TLC8: _T5= Cyc_shift_table;_T6= state;_T7= (size_t)_T6;_T8= _check_fat_subscript(_T5,sizeof(struct Cyc_shifts_tag*),_T7);_T9= (struct Cyc_shifts_tag**)_T8;
# 546
shiftp= *_T9;_TA= shiftp;_TB= (uintptr_t)_TA;
if(!_TB)goto _TLCA;_TC= shiftp;_TD= _TC->nshifts;
# 549
k= (int)_TD;
i= 0;_TLCF: if(i < k)goto _TLCD;else{goto _TLCE;}
# 552
_TLCD: _TE= shiftp;_TF= _TE->shifts;_T10= i;_T11= (size_t)_T10;_T12= _check_fat_subscript(_TF,sizeof(short),_T11);_T13= (short*)_T12;_T14= *_T13;if(_T14)goto _TLD0;else{goto _TLD2;}_TLD2: goto _TLCC;_TLD0: _T15= Cyc_accessing_symbol;_T16= shiftp;_T17= _T16->shifts;_T18= _T17.curr;_T19= (short*)_T18;_T1A= i;_T1B= (size_t)_T1A;_T1C= _T19[_T1B];_T1D= (size_t)_T1C;_T1E= _check_fat_subscript(_T15,sizeof(short),_T1D);_T1F= (short*)_T1E;_T20= *_T1F;
symbol= (int)_T20;
if(symbol < Cyc_ntokens)goto _TLD3;goto _TLCE;_TLD3:
# 557
 if(symbol!=Cyc_error_token_number)goto _TLD5;nodefault= 1;goto _TLD6;_TLD5: _TLD6: _T21= Cyc_shiftset;_T22= symbol / 32;_T23= (size_t)_T22;_T24= _check_fat_subscript(_T21,sizeof(unsigned),_T23);_T25= (unsigned*)_T24;_T26= symbol % 32;_T27= 1U << _T26;
*_T25= *_T25 | _T27;_TLCC:
# 550
 i= i + 1;goto _TLCF;_TLCE: goto _TLCB;_TLCA: _TLCB: _T28= Cyc_err_table;_T29= state;_T2A= (size_t)_T29;_T2B= _check_fat_subscript(_T28,sizeof(struct Cyc_errs_tag*),_T2A);_T2C= (struct Cyc_errs_tag**)_T2B;
# 562
errp= *_T2C;_T2D= errp;_T2E= (uintptr_t)_T2D;
if(!_T2E)goto _TLD7;_T2F= errp;_T30= _T2F->nerrs;
# 565
k= (int)_T30;
i= 0;_TLDC: if(i < k)goto _TLDA;else{goto _TLDB;}
# 568
_TLDA: _T31= errp;_T32= _T31->errs;_T33= i;_T34= (size_t)_T33;_T35= _check_fat_subscript(_T32,sizeof(short),_T34);_T36= (short*)_T35;_T37= *_T36;if(_T37)goto _TLDD;else{goto _TLDF;}_TLDF: goto _TLD9;_TLDD: _T38= errp;_T39= _T38->errs;_T3A= _T39.curr;_T3B= (short*)_T3A;_T3C= i;_T3D= (size_t)_T3C;_T3E= _T3B[_T3D];
symbol= (int)_T3E;_T3F= Cyc_shiftset;_T40= symbol / 32;_T41= (size_t)_T40;_T42= _check_fat_subscript(_T3F,sizeof(unsigned),_T41);_T43= (unsigned*)_T42;_T44= symbol % 32;_T45= 1U << _T44;
*_T43= *_T43 | _T45;_TLD9:
# 566
 i= i + 1;goto _TLDC;_TLDB: goto _TLD8;_TLD7: _TLD8: _T46= Cyc_lookaheads;_T47= state;_T48= (size_t)_T47;_T49= _check_fat_subscript(_T46,sizeof(short),_T48);_T4A= (short*)_T49;_T4B= *_T4A;
# 574
m= (int)_T4B;_T4C= Cyc_lookaheads;_T4D= state + 1;_T4E= (size_t)_T4D;_T4F= _check_fat_subscript(_T4C,sizeof(short),_T4E);_T50= (short*)_T4F;_T51= *_T50;
n= (int)_T51;_T52= n - m;
# 577
if(_T52!=1)goto _TLE0;_T53= nodefault;if(_T53)goto _TLE0;else{goto _TLE2;}
# 579
_TLE2: _T54= Cyc_LAruleno;_T55= m;_T56= (size_t)_T55;_T57= _check_fat_subscript(_T54,sizeof(short),_T56);_T58= (short*)_T57;_T59= *_T58;default_rule= (int)_T59;_T5A= Cyc_LA;_T5B= m * Cyc_tokensetsize;_T5C= (ptrdiff_t)_T5B;
# 581
fp1= _fat_ptr_plus(_T5A,sizeof(unsigned),_T5C);
fp2= Cyc_shiftset;
fp3= Cyc_lookaheadset;_T5D= Cyc_lookaheadset;_T5E= Cyc_tokensetsize;_T5F= (ptrdiff_t)_T5E;
fp4= _fat_ptr_plus(_T5D,sizeof(unsigned),_T5F);
# 586
_TLE3: _T60= fp3;_T61= _T60.curr;_T62= (unsigned*)_T61;_T63= fp4;_T64= _T63.curr;_T65= (unsigned*)_T64;if(_T62 < _T65)goto _TLE4;else{goto _TLE5;}
_TLE4: _T66= & fp3;_T67= _fat_ptr_inplace_plus_post(_T66,sizeof(unsigned),1);_T68= _check_fat_subscript(_T67,sizeof(unsigned),0U);_T69= (unsigned*)_T68;_T6A= & fp1;_T6B= _fat_ptr_inplace_plus_post(_T6A,sizeof(unsigned),1);_T6C= _check_fat_subscript(_T6B,sizeof(unsigned),0U);_T6D= (unsigned*)_T6C;_T6E= *_T6D;_T6F= & fp2;_T70= _fat_ptr_inplace_plus_post(_T6F,sizeof(unsigned),1);_T71= _check_fat_subscript(_T70,sizeof(unsigned),0U);_T72= (unsigned*)_T71;_T73= *_T72;*_T69= _T6E & _T73;goto _TLE3;_TLE5:
# 589
 mask= 1U;
fp3= Cyc_lookaheadset;
# 592
i= 0;_TLE9: if(i < Cyc_ntokens)goto _TLE7;else{goto _TLE8;}
# 594
_TLE7: _T74= mask;_T75= fp3;_T76= _check_fat_subscript(_T75,sizeof(unsigned),0U);_T77= (unsigned*)_T76;_T78= *_T77;if(!(_T74 & _T78))goto _TLEA;{struct Cyc_String_pa_PrintArg_struct _T177;_T177.tag= 0;_T7A= Cyc_tags;_T7B= i;_T7C= (size_t)_T7B;_T7D= _check_fat_subscript(_T7A,sizeof(struct _fat_ptr),_T7C);_T7E= (struct _fat_ptr*)_T7D;_T7F= *_T7E;
# 597
_T177.f1= _T7F;_T79= _T177;}{struct Cyc_String_pa_PrintArg_struct _T177=_T79;{struct Cyc_Int_pa_PrintArg_struct _T178;_T178.tag= 1;_T178.f1= default_rule;_T80= _T178;}{struct Cyc_Int_pa_PrintArg_struct _T178=_T80;{struct Cyc_String_pa_PrintArg_struct _T179;_T179.tag= 0;_T82= Cyc_tags;_T83= Cyc_rlhs;_T84= default_rule;_T85= (size_t)_T84;_T86= _check_fat_subscript(_T83,sizeof(short),_T85);_T87= (short*)_T86;_T88= *_T87;_T89= (size_t)_T88;_T8A= _check_fat_subscript(_T82,sizeof(struct _fat_ptr),_T89);_T8B= (struct _fat_ptr*)_T8A;_T8C= *_T8B;_T179.f1= _T8C;_T81= _T179;}{struct Cyc_String_pa_PrintArg_struct _T179=_T81;void*_T17A[3];_T17A[0]= & _T177;_T17A[1]= & _T178;_T17A[2]= & _T179;_T8D= 
# 596
_check_null(Cyc_foutput);_T8E= _tag_fat("    %s\t[reduce using rule %d (%s)]\n",sizeof(char),36U);_T8F= _tag_fat(_T17A,sizeof(void*),3);Cyc_fprintf(_T8D,_T8E,_T8F);}}}goto _TLEB;_TLEA: _TLEB:
# 599
 mask= mask << 1U;
if(mask!=0U)goto _TLEC;
# 602
mask= 1U;_T90= & fp3;
_fat_ptr_inplace_plus(_T90,sizeof(unsigned),1);goto _TLED;_TLEC: _TLED:
# 592
 i= i + 1;goto _TLE9;_TLE8:{struct Cyc_Int_pa_PrintArg_struct _T177;_T177.tag= 1;
# 608
_T177.f1= default_rule;_T91= _T177;}{struct Cyc_Int_pa_PrintArg_struct _T177=_T91;{struct Cyc_String_pa_PrintArg_struct _T178;_T178.tag= 0;_T93= Cyc_tags;_T94= Cyc_rlhs;_T95= default_rule;_T96= (size_t)_T95;_T97= _check_fat_subscript(_T94,sizeof(short),_T96);_T98= (short*)_T97;_T99= *_T98;_T9A= (size_t)_T99;_T9B= _check_fat_subscript(_T93,sizeof(struct _fat_ptr),_T9A);_T9C= (struct _fat_ptr*)_T9B;_T9D= *_T9C;_T178.f1= _T9D;_T92= _T178;}{struct Cyc_String_pa_PrintArg_struct _T178=_T92;void*_T179[2];_T179[0]= & _T177;_T179[1]= & _T178;_T9E= 
# 607
_check_null(Cyc_foutput);_T9F= _tag_fat("    $default\treduce using rule %d (%s)\n\n",sizeof(char),41U);_TA0= _tag_fat(_T179,sizeof(void*),2);Cyc_fprintf(_T9E,_T9F,_TA0);}}goto _TLE1;
# 610
_TLE0: _TA1= n - m;if(_TA1 < 1)goto _TLEE;
# 612
cmax= 0;
default_LA= - 1;_TA2= Cyc_lookaheadset;_TA3= Cyc_tokensetsize;_TA4= (ptrdiff_t)_TA3;
fp4= _fat_ptr_plus(_TA2,sizeof(unsigned),_TA4);_TA5= nodefault;
# 616
if(_TA5)goto _TLF0;else{goto _TLF2;}
_TLF2: i= m;_TLF6: if(i < n)goto _TLF4;else{goto _TLF5;}
# 619
_TLF4: _TA6= Cyc_LA;_TA7= i * Cyc_tokensetsize;_TA8= (ptrdiff_t)_TA7;fp1= _fat_ptr_plus(_TA6,sizeof(unsigned),_TA8);
fp2= Cyc_shiftset;
fp3= Cyc_lookaheadset;
# 623
_TLF7: _TA9= fp3;_TAA= _TA9.curr;_TAB= (unsigned*)_TAA;_TAC= fp4;_TAD= _TAC.curr;_TAE= (unsigned*)_TAD;if(_TAB < _TAE)goto _TLF8;else{goto _TLF9;}
_TLF8: _TAF= & fp3;_TB0= _fat_ptr_inplace_plus_post(_TAF,sizeof(unsigned),1);_TB1= _check_fat_subscript(_TB0,sizeof(unsigned),0U);_TB2= (unsigned*)_TB1;_TB3= & fp1;_TB4= _fat_ptr_inplace_plus_post(_TB3,sizeof(unsigned),1);_TB5= _check_fat_subscript(_TB4,sizeof(unsigned),0U);_TB6= (unsigned*)_TB5;_TB7= *_TB6;_TB8= & fp2;_TB9= _fat_ptr_inplace_plus_post(_TB8,sizeof(unsigned),1);_TBA= _check_fat_subscript(_TB9,sizeof(unsigned),0U);_TBB= (unsigned*)_TBA;_TBC= *_TBB;_TBD= ~ _TBC;*_TB2= _TB7 & _TBD;goto _TLF7;_TLF9:
# 626
 count= 0;
mask= 1U;
fp3= Cyc_lookaheadset;
j= 0;_TLFD: if(j < Cyc_ntokens)goto _TLFB;else{goto _TLFC;}
# 631
_TLFB: _TBE= mask;_TBF= fp3;_TC0= _check_fat_subscript(_TBF,sizeof(unsigned),0U);_TC1= (unsigned*)_TC0;_TC2= *_TC1;if(!(_TBE & _TC2))goto _TLFE;
count= count + 1;goto _TLFF;_TLFE: _TLFF:
# 634
 mask= mask << 1U;
if(mask!=0U)goto _TL100;
# 637
mask= 1U;_TC3= & fp3;
_fat_ptr_inplace_plus(_TC3,sizeof(unsigned),1);goto _TL101;_TL100: _TL101:
# 629
 j= j + 1;goto _TLFD;_TLFC:
# 642
 if(count <= cmax)goto _TL102;
# 644
cmax= count;
default_LA= i;_TC4= Cyc_LAruleno;_TC5= i;_TC6= (size_t)_TC5;_TC7= _check_fat_subscript(_TC4,sizeof(short),_TC6);_TC8= (short*)_TC7;_TC9= *_TC8;
default_rule= (int)_TC9;goto _TL103;_TL102: _TL103:
# 649
 fp2= Cyc_shiftset;
fp3= Cyc_lookaheadset;
# 652
_TL104: _TCA= fp3;_TCB= _TCA.curr;_TCC= (unsigned*)_TCB;_TCD= fp4;_TCE= _TCD.curr;_TCF= (unsigned*)_TCE;if(_TCC < _TCF)goto _TL105;else{goto _TL106;}
_TL105: _TD0= & fp2;_TD1= _fat_ptr_inplace_plus_post(_TD0,sizeof(unsigned),1);_TD2= _check_fat_subscript(_TD1,sizeof(unsigned),0U);_TD3= (unsigned*)_TD2;_TD4= & fp3;_TD5= _fat_ptr_inplace_plus_post(_TD4,sizeof(unsigned),1);_TD6= _check_fat_subscript(_TD5,sizeof(unsigned),0U);_TD7= (unsigned*)_TD6;_TD8= *_TD7;*_TD3= *_TD3 | _TD8;goto _TL104;_TL106:
# 617
 i= i + 1;goto _TLF6;_TLF5: goto _TLF1;_TLF0: _TLF1:
# 656
 i= 0;_TL10A: if(i < Cyc_tokensetsize)goto _TL108;else{goto _TL109;}
_TL108: _TD9= Cyc_shiftset;_TDA= i;_TDB= (size_t)_TDA;_TDC= _check_fat_subscript(_TD9,sizeof(unsigned),_TDB);_TDD= (unsigned*)_TDC;*_TDD= 0U;
# 656
i= i + 1;goto _TL10A;_TL109: _TDE= shiftp;_TDF= (uintptr_t)_TDE;
# 659
if(!_TDF)goto _TL10B;_TE0= shiftp;_TE1= _TE0->nshifts;
# 661
k= (int)_TE1;
i= 0;_TL110: if(i < k)goto _TL10E;else{goto _TL10F;}
# 664
_TL10E: _TE2= shiftp;_TE3= _TE2->shifts;_TE4= i;_TE5= (size_t)_TE4;_TE6= _check_fat_subscript(_TE3,sizeof(short),_TE5);_TE7= (short*)_TE6;_TE8= *_TE7;if(_TE8)goto _TL111;else{goto _TL113;}_TL113: goto _TL10D;_TL111: _TE9= Cyc_accessing_symbol;_TEA= shiftp;_TEB= _TEA->shifts;_TEC= _TEB.curr;_TED= (short*)_TEC;_TEE= i;_TEF= (size_t)_TEE;_TF0= _TED[_TEF];_TF1= (size_t)_TF0;_TF2= _check_fat_subscript(_TE9,sizeof(short),_TF1);_TF3= (short*)_TF2;_TF4= *_TF3;
symbol= (int)_TF4;
if(symbol < Cyc_ntokens)goto _TL114;goto _TL10F;_TL114: _TF5= Cyc_shiftset;_TF6= symbol / 32;_TF7= (size_t)_TF6;_TF8= _check_fat_subscript(_TF5,sizeof(unsigned),_TF7);_TF9= (unsigned*)_TF8;_TFA= symbol % 32;_TFB= 1U << _TFA;
*_TF9= *_TF9 | _TFB;_TL10D:
# 662
 i= i + 1;goto _TL110;_TL10F: goto _TL10C;_TL10B: _TL10C:
# 671
 mask= 1U;_TFC= Cyc_LA;_TFD= m * Cyc_tokensetsize;_TFE= (ptrdiff_t)_TFD;
fp1= _fat_ptr_plus(_TFC,sizeof(unsigned),_TFE);
fp2= Cyc_shiftset;
i= 0;_TL119: if(i < Cyc_ntokens)goto _TL117;else{goto _TL118;}
# 676
_TL117:{int defaulted=0;_TFF= mask;_T100= fp2;_T101= _check_fat_subscript(_T100,sizeof(unsigned),0U);_T102= (unsigned*)_T101;_T103= *_T102;
# 678
if(!(_TFF & _T103))goto _TL11A;
count= 1;goto _TL11B;
# 681
_TL11A: count= 0;_TL11B:
# 683
 fp3= fp1;
j= m;_TL11F: if(j < n)goto _TL11D;else{goto _TL11E;}
# 686
_TL11D: _T104= mask;_T105= fp3;_T106= _check_fat_subscript(_T105,sizeof(unsigned),0U);_T107= (unsigned*)_T106;_T108= *_T107;if(!(_T104 & _T108))goto _TL120;
# 688
if(count!=0)goto _TL122;
# 690
if(j==default_LA)goto _TL124;_T109= Cyc_LAruleno;_T10A= j;_T10B= (size_t)_T10A;_T10C= _check_fat_subscript(_T109,sizeof(short),_T10B);_T10D= (short*)_T10C;_T10E= *_T10D;
# 692
rule= (int)_T10E;{struct Cyc_String_pa_PrintArg_struct _T177;_T177.tag= 0;_T110= Cyc_tags;_T111= i;_T112= (size_t)_T111;_T113= _check_fat_subscript(_T110,sizeof(struct _fat_ptr),_T112);_T114= (struct _fat_ptr*)_T113;_T115= *_T114;
# 695
_T177.f1= _T115;_T10F= _T177;}{struct Cyc_String_pa_PrintArg_struct _T177=_T10F;{struct Cyc_Int_pa_PrintArg_struct _T178;_T178.tag= 1;_T178.f1= rule;_T116= _T178;}{struct Cyc_Int_pa_PrintArg_struct _T178=_T116;{struct Cyc_String_pa_PrintArg_struct _T179;_T179.tag= 0;_T118= Cyc_tags;_T119= Cyc_rlhs;_T11A= rule;_T11B= (size_t)_T11A;_T11C= _check_fat_subscript(_T119,sizeof(short),_T11B);_T11D= (short*)_T11C;_T11E= *_T11D;_T11F= (size_t)_T11E;_T120= _check_fat_subscript(_T118,sizeof(struct _fat_ptr),_T11F);_T121= (struct _fat_ptr*)_T120;_T122= *_T121;_T179.f1= _T122;_T117= _T179;}{struct Cyc_String_pa_PrintArg_struct _T179=_T117;void*_T17A[3];_T17A[0]= & _T177;_T17A[1]= & _T178;_T17A[2]= & _T179;_T123= 
# 694
_check_null(Cyc_foutput);_T124= _tag_fat("    %s\treduce using rule %d (%s)\n",sizeof(char),34U);_T125= _tag_fat(_T17A,sizeof(void*),3);Cyc_fprintf(_T123,_T124,_T125);}}}goto _TL125;
# 697
_TL124: defaulted= 1;_TL125:
# 699
 count= count + 1;goto _TL123;
# 703
_TL122: _T126= defaulted;if(!_T126)goto _TL126;_T127= Cyc_LAruleno;_T128= default_LA;_T129= (size_t)_T128;_T12A= _check_fat_subscript(_T127,sizeof(short),_T129);_T12B= (short*)_T12A;_T12C= *_T12B;
# 705
rule= (int)_T12C;{struct Cyc_String_pa_PrintArg_struct _T177;_T177.tag= 0;_T12E= Cyc_tags;_T12F= i;_T130= (size_t)_T12F;_T131= _check_fat_subscript(_T12E,sizeof(struct _fat_ptr),_T130);_T132= (struct _fat_ptr*)_T131;_T133= *_T132;
# 708
_T177.f1= _T133;_T12D= _T177;}{struct Cyc_String_pa_PrintArg_struct _T177=_T12D;{struct Cyc_Int_pa_PrintArg_struct _T178;_T178.tag= 1;_T178.f1= rule;_T134= _T178;}{struct Cyc_Int_pa_PrintArg_struct _T178=_T134;{struct Cyc_String_pa_PrintArg_struct _T179;_T179.tag= 0;_T136= Cyc_tags;_T137= Cyc_rlhs;_T138= rule;_T139= (size_t)_T138;_T13A= _check_fat_subscript(_T137,sizeof(short),_T139);_T13B= (short*)_T13A;_T13C= *_T13B;_T13D= (size_t)_T13C;_T13E= _check_fat_subscript(_T136,sizeof(struct _fat_ptr),_T13D);_T13F= (struct _fat_ptr*)_T13E;_T140= *_T13F;_T179.f1= _T140;_T135= _T179;}{struct Cyc_String_pa_PrintArg_struct _T179=_T135;void*_T17A[3];_T17A[0]= & _T177;_T17A[1]= & _T178;_T17A[2]= & _T179;_T141= 
# 707
_check_null(Cyc_foutput);_T142= _tag_fat("    %s\treduce using rule %d (%s)\n",sizeof(char),34U);_T143= _tag_fat(_T17A,sizeof(void*),3);Cyc_fprintf(_T141,_T142,_T143);}}}
# 709
defaulted= 0;goto _TL127;_TL126: _TL127: _T144= Cyc_LAruleno;_T145= j;_T146= (size_t)_T145;_T147= _check_fat_subscript(_T144,sizeof(short),_T146);_T148= (short*)_T147;_T149= *_T148;
# 711
rule= (int)_T149;{struct Cyc_String_pa_PrintArg_struct _T177;_T177.tag= 0;_T14B= Cyc_tags;_T14C= i;_T14D= (size_t)_T14C;_T14E= _check_fat_subscript(_T14B,sizeof(struct _fat_ptr),_T14D);_T14F= (struct _fat_ptr*)_T14E;_T150= *_T14F;
# 714
_T177.f1= _T150;_T14A= _T177;}{struct Cyc_String_pa_PrintArg_struct _T177=_T14A;{struct Cyc_Int_pa_PrintArg_struct _T178;_T178.tag= 1;_T178.f1= rule;_T151= _T178;}{struct Cyc_Int_pa_PrintArg_struct _T178=_T151;{struct Cyc_String_pa_PrintArg_struct _T179;_T179.tag= 0;_T153= Cyc_tags;_T154= Cyc_rlhs;_T155= rule;_T156= (size_t)_T155;_T157= _check_fat_subscript(_T154,sizeof(short),_T156);_T158= (short*)_T157;_T159= *_T158;_T15A= (size_t)_T159;_T15B= _check_fat_subscript(_T153,sizeof(struct _fat_ptr),_T15A);_T15C= (struct _fat_ptr*)_T15B;_T15D= *_T15C;_T179.f1= _T15D;_T152= _T179;}{struct Cyc_String_pa_PrintArg_struct _T179=_T152;void*_T17A[3];_T17A[0]= & _T177;_T17A[1]= & _T178;_T17A[2]= & _T179;_T15E= 
# 713
_check_null(Cyc_foutput);_T15F= _tag_fat("    %s\t[reduce using rule %d (%s)]\n",sizeof(char),36U);_T160= _tag_fat(_T17A,sizeof(void*),3);Cyc_fprintf(_T15E,_T15F,_T160);}}}_TL123: goto _TL121;_TL120: _TL121: _T161= & fp3;_T162= Cyc_tokensetsize;_T163= (ptrdiff_t)_T162;
# 718
_fat_ptr_inplace_plus(_T161,sizeof(unsigned),_T163);
# 684
j= j + 1;goto _TL11F;_TL11E:
# 721
 mask= mask << 1U;
if(mask!=0U)goto _TL128;
# 724
mask= 1U;_T164= & fp1;
# 727
_fat_ptr_inplace_plus(_T164,sizeof(unsigned),1);_T165= & fp2;
_fat_ptr_inplace_plus(_T165,sizeof(unsigned),1);goto _TL129;_TL128: _TL129:;}
# 674
i= i + 1;goto _TL119;_TL118:
# 732
 if(default_LA < 0)goto _TL12A;{struct Cyc_Int_pa_PrintArg_struct _T177;_T177.tag= 1;
# 735
_T177.f1= default_rule;_T166= _T177;}{struct Cyc_Int_pa_PrintArg_struct _T177=_T166;{struct Cyc_String_pa_PrintArg_struct _T178;_T178.tag= 0;_T168= Cyc_tags;_T169= Cyc_rlhs;_T16A= default_rule;_T16B= (size_t)_T16A;_T16C= _check_fat_subscript(_T169,sizeof(short),_T16B);_T16D= (short*)_T16C;_T16E= *_T16D;_T16F= (size_t)_T16E;_T170= _check_fat_subscript(_T168,sizeof(struct _fat_ptr),_T16F);_T171= (struct _fat_ptr*)_T170;_T172= *_T171;_T178.f1= _T172;_T167= _T178;}{struct Cyc_String_pa_PrintArg_struct _T178=_T167;void*_T179[2];_T179[0]= & _T177;_T179[1]= & _T178;_T173= 
# 734
_check_null(Cyc_foutput);_T174= _tag_fat("    $default\treduce using rule %d (%s)\n",sizeof(char),40U);_T175= _tag_fat(_T179,sizeof(void*),2);Cyc_fprintf(_T173,_T174,_T175);}}goto _TL12B;_TL12A: _TL12B: _T176= 
# 738
_check_null(Cyc_foutput);Cyc_putc(10,_T176);goto _TLEF;_TLEE: _TLEF: _TLE1:;}
# 743
void Cyc_finalize_conflicts (void){
# 745
Cyc_conflicts= _tag_fat(0,0,0);
Cyc_shiftset= _tag_fat(0,0,0);
Cyc_lookaheadset= _tag_fat(0,0,0);}
