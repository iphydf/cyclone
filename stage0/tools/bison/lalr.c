#include <cyc_include.h>
 struct Cyc_shorts_tag{struct Cyc_shorts_tag*next;short value;};struct Cyc_core_tag{struct Cyc_core_tag*next;struct Cyc_core_tag*link;short number;short accessing_symbol;short nitems;struct _fat_ptr items;};struct Cyc_shifts_tag{struct Cyc_shifts_tag*next;short number;short nshifts;struct _fat_ptr shifts;};struct Cyc_reductions_tag{struct Cyc_reductions_tag*next;short number;short nreds;struct _fat_ptr rules;};
# 135 "cyclone/tools/bison/state.h"
extern int Cyc_nstates;
extern struct Cyc_core_tag*Cyc_first_state;
extern struct Cyc_shifts_tag*Cyc_first_shift;
extern struct Cyc_reductions_tag*Cyc_first_reduction;
# 78 "cyclone/tools/bison/gram.h"
extern int Cyc_nsyms;
extern int Cyc_ntokens;
extern int Cyc_nvars;
# 82
extern struct _fat_ptr Cyc_ritem;
# 84
extern struct _fat_ptr Cyc_rrhs;
# 125
extern int Cyc_error_token_number;
# 58 "cyclone/tools/bison/lalr.cyc"
extern struct _fat_ptr Cyc_derives;
extern struct _fat_ptr Cyc_nullable;
# 62
int Cyc_tokensetsize;
struct _fat_ptr Cyc_lookaheads;
struct _fat_ptr Cyc_LAruleno;
struct _fat_ptr Cyc_LA;
struct _fat_ptr Cyc_accessing_symbol;
struct _fat_ptr Cyc_consistent;
struct _fat_ptr Cyc_state_table;
struct _fat_ptr Cyc_shift_table;
struct _fat_ptr Cyc_reduction_table;
struct _fat_ptr Cyc_goto_map;
struct _fat_ptr Cyc_from_state;
struct _fat_ptr Cyc_to_state;
# 75
struct _fat_ptr Cyc_transpose(struct _fat_ptr,int);
void Cyc_set_state_table (void);
void Cyc_set_accessing_symbol (void);
void Cyc_set_shift_table (void);
void Cyc_set_reduction_table (void);
void Cyc_set_maxrhs (void);
void Cyc_initialize_LA (void);
void Cyc_set_goto_map (void);
void Cyc_initialize_F (void);
void Cyc_build_relations (void);
void Cyc_add_lookback_edge(int,int,int);
void Cyc_compute_FOLLOWS (void);
void Cyc_compute_lookaheads (void);
void Cyc_digraph(struct _fat_ptr);
void Cyc_traverse(int);
# 91
extern void Cyc_toomany(struct _fat_ptr);
extern void Cyc_berror(struct _fat_ptr);
# 94
static int Cyc_infinity;
static int Cyc_maxrhs;
static int Cyc_ngotos;
static struct _fat_ptr Cyc_F;
static struct _fat_ptr Cyc_includes;
static struct _fat_ptr Cyc_lookback;
static struct _fat_ptr Cyc_R;
static struct _fat_ptr Cyc_INDEX;
static struct _fat_ptr Cyc_VERTICES;
static int Cyc_top;
# 106
void Cyc_lalr (void){int _T0;int _T1;_T0= Cyc_ntokens + 32;_T1= _T0 - 1;
# 109
Cyc_tokensetsize= _T1 / 32;
# 111
Cyc_set_state_table();
Cyc_set_accessing_symbol();
Cyc_set_shift_table();
Cyc_set_reduction_table();
Cyc_set_maxrhs();
Cyc_initialize_LA();
Cyc_set_goto_map();
Cyc_initialize_F();
Cyc_build_relations();
Cyc_compute_FOLLOWS();
Cyc_compute_lookaheads();}
# 125
void Cyc_set_state_table (void){struct _fat_ptr _T0;int _T1;struct Cyc_core_tag**_T2;unsigned _T3;size_t _T4;struct Cyc_core_tag*_T5;uintptr_t _T6;struct _fat_ptr _T7;struct Cyc_core_tag*_T8;short _T9;size_t _TA;unsigned char*_TB;struct Cyc_core_tag**_TC;struct Cyc_core_tag*_TD;
# 128
struct Cyc_core_tag*sp;_T1= Cyc_nstates;{size_t _TE=(size_t)_T1;_T3= _check_times(_TE,sizeof(struct Cyc_core_tag*));{struct Cyc_core_tag**_TF=_cycalloc(_T3);{size_t _T10=_TE;size_t _new2p_cyclone;_new2p_cyclone= 0;_TL3: if(_new2p_cyclone < _T10)goto _TL1;else{goto _TL2;}_TL1: _T4= _new2p_cyclone;
# 130
_TF[_T4]= 0;_new2p_cyclone= _new2p_cyclone + 1;goto _TL3;_TL2:;}_T2= (struct Cyc_core_tag**)_TF;}_T0= _tag_fat(_T2,sizeof(struct Cyc_core_tag*),_TE);}Cyc_state_table= _T0;
# 132
sp= Cyc_first_state;_TL7: _T5= sp;_T6= (uintptr_t)_T5;if(_T6)goto _TL5;else{goto _TL6;}
_TL5: _T7= Cyc_state_table;_T8= sp;_T9= _T8->number;_TA= (size_t)_T9;_TB= _check_fat_subscript(_T7,sizeof(struct Cyc_core_tag*),_TA);_TC= (struct Cyc_core_tag**)_TB;*_TC= sp;_TD= sp;
# 132
sp= _TD->next;goto _TL7;_TL6:;}
# 137
void Cyc_set_accessing_symbol (void){struct _fat_ptr _T0;int _T1;short*_T2;unsigned _T3;size_t _T4;struct Cyc_core_tag*_T5;uintptr_t _T6;struct _fat_ptr _T7;struct Cyc_core_tag*_T8;short _T9;size_t _TA;unsigned char*_TB;short*_TC;struct Cyc_core_tag*_TD;struct Cyc_core_tag*_TE;
# 140
struct Cyc_core_tag*sp;_T1= Cyc_nstates;{size_t _TF=(size_t)_T1;_T3= _check_times(_TF,sizeof(short));{short*_T10=_cycalloc_atomic(_T3);{size_t _T11=_TF;size_t _new2_cyclone;_new2_cyclone= 0;_TLB: if(_new2_cyclone < _T11)goto _TL9;else{goto _TLA;}_TL9: _T4= _new2_cyclone;
# 142
_T10[_T4]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TLB;_TLA:;}_T2= (short*)_T10;}_T0= _tag_fat(_T2,sizeof(short),_TF);}Cyc_accessing_symbol= _T0;
# 144
sp= Cyc_first_state;_TLF: _T5= sp;_T6= (uintptr_t)_T5;if(_T6)goto _TLD;else{goto _TLE;}
_TLD: _T7= Cyc_accessing_symbol;_T8= sp;_T9= _T8->number;_TA= (size_t)_T9;_TB= _check_fat_subscript(_T7,sizeof(short),_TA);_TC= (short*)_TB;_TD= sp;*_TC= _TD->accessing_symbol;_TE= sp;
# 144
sp= _TE->next;goto _TLF;_TLE:;}
# 149
void Cyc_set_shift_table (void){struct _fat_ptr _T0;int _T1;struct Cyc_shifts_tag**_T2;unsigned _T3;size_t _T4;struct Cyc_shifts_tag*_T5;uintptr_t _T6;struct _fat_ptr _T7;struct Cyc_shifts_tag*_T8;short _T9;size_t _TA;unsigned char*_TB;struct Cyc_shifts_tag**_TC;struct Cyc_shifts_tag*_TD;
# 152
struct Cyc_shifts_tag*sp;_T1= Cyc_nstates;{size_t _TE=(size_t)_T1;_T3= _check_times(_TE,sizeof(struct Cyc_shifts_tag*));{struct Cyc_shifts_tag**_TF=_cycalloc(_T3);{size_t _T10=_TE;size_t _new2p_cyclone;_new2p_cyclone= 0;_TL13: if(_new2p_cyclone < _T10)goto _TL11;else{goto _TL12;}_TL11: _T4= _new2p_cyclone;
# 154
_TF[_T4]= 0;_new2p_cyclone= _new2p_cyclone + 1;goto _TL13;_TL12:;}_T2= (struct Cyc_shifts_tag**)_TF;}_T0= _tag_fat(_T2,sizeof(struct Cyc_shifts_tag*),_TE);}Cyc_shift_table= _T0;
# 156
sp= Cyc_first_shift;_TL17: _T5= sp;_T6= (uintptr_t)_T5;if(_T6)goto _TL15;else{goto _TL16;}
_TL15: _T7= Cyc_shift_table;_T8= sp;_T9= _T8->number;_TA= (size_t)_T9;_TB= _check_fat_subscript(_T7,sizeof(struct Cyc_shifts_tag*),_TA);_TC= (struct Cyc_shifts_tag**)_TB;*_TC= sp;_TD= sp;
# 156
sp= _TD->next;goto _TL17;_TL16:;}
# 161
void Cyc_set_reduction_table (void){struct _fat_ptr _T0;int _T1;struct Cyc_reductions_tag**_T2;unsigned _T3;size_t _T4;struct Cyc_reductions_tag*_T5;uintptr_t _T6;struct _fat_ptr _T7;struct Cyc_reductions_tag*_T8;short _T9;size_t _TA;unsigned char*_TB;struct Cyc_reductions_tag**_TC;struct Cyc_reductions_tag*_TD;
# 164
struct Cyc_reductions_tag*rp;_T1= Cyc_nstates;{size_t _TE=(size_t)_T1;_T3= _check_times(_TE,sizeof(struct Cyc_reductions_tag*));{struct Cyc_reductions_tag**_TF=_cycalloc(_T3);{size_t _T10=_TE;size_t _new2p_cyclone;_new2p_cyclone= 0;_TL1B: if(_new2p_cyclone < _T10)goto _TL19;else{goto _TL1A;}_TL19: _T4= _new2p_cyclone;
# 166
_TF[_T4]= 0;_new2p_cyclone= _new2p_cyclone + 1;goto _TL1B;_TL1A:;}_T2= (struct Cyc_reductions_tag**)_TF;}_T0= _tag_fat(_T2,sizeof(struct Cyc_reductions_tag*),_TE);}Cyc_reduction_table= _T0;
# 168
rp= Cyc_first_reduction;_TL1F: _T5= rp;_T6= (uintptr_t)_T5;if(_T6)goto _TL1D;else{goto _TL1E;}
_TL1D: _T7= Cyc_reduction_table;_T8= rp;_T9= _T8->number;_TA= (size_t)_T9;_TB= _check_fat_subscript(_T7,sizeof(struct Cyc_reductions_tag*),_TA);_TC= (struct Cyc_reductions_tag**)_TB;*_TC= rp;_TD= rp;
# 168
rp= _TD->next;goto _TL1F;_TL1E:;}
# 173
void Cyc_set_maxrhs (void){struct _fat_ptr _T0;unsigned char*_T1;short*_T2;short _T3;struct _fat_ptr _T4;unsigned char*_T5;short*_T6;short _T7;int _T8;struct _fat_ptr*_T9;
# 176
struct _fat_ptr itemp;
int length;
int max;
# 180
length= 0;
max= 0;
itemp= Cyc_ritem;_TL23: _T0= itemp;_T1= _check_fat_subscript(_T0,sizeof(short),0U);_T2= (short*)_T1;_T3= *_T2;if(_T3)goto _TL21;else{goto _TL22;}
# 184
_TL21: _T4= itemp;_T5= _T4.curr;_T6= (short*)_T5;_T7= *_T6;_T8= (int)_T7;if(_T8 <= 0)goto _TL24;
# 186
length= length + 1;goto _TL25;
# 190
_TL24: if(length <= max)goto _TL26;max= length;goto _TL27;_TL26: _TL27:
 length= 0;_TL25: _T9= & itemp;
# 182
_fat_ptr_inplace_plus(_T9,sizeof(short),1);goto _TL23;_TL22:
# 195
 Cyc_maxrhs= max;}
# 199
void Cyc_initialize_LA (void){struct _fat_ptr _T0;int _T1;size_t _T2;char*_T3;unsigned _T4;size_t _T5;struct _fat_ptr _T6;int _T7;short*_T8;unsigned _T9;size_t _TA;struct _fat_ptr _TB;int _TC;size_t _TD;unsigned char*_TE;short*_TF;int _T10;struct _fat_ptr _T11;int _T12;size_t _T13;unsigned char*_T14;struct Cyc_reductions_tag**_T15;struct _fat_ptr _T16;int _T17;size_t _T18;unsigned char*_T19;struct Cyc_shifts_tag**_T1A;struct Cyc_reductions_tag*_T1B;uintptr_t _T1C;struct Cyc_reductions_tag*_T1D;short _T1E;int _T1F;struct Cyc_shifts_tag*_T20;uintptr_t _T21;struct _fat_ptr _T22;struct Cyc_shifts_tag*_T23;struct _fat_ptr _T24;unsigned char*_T25;short*_T26;short _T27;size_t _T28;unsigned char*_T29;short*_T2A;short _T2B;int _T2C;int _T2D;struct Cyc_reductions_tag*_T2E;short _T2F;int _T30;struct _fat_ptr _T31;int _T32;size_t _T33;unsigned char*_T34;char*_T35;size_t _T36;unsigned char*_T37;char*_T38;struct Cyc_shifts_tag*_T39;uintptr_t _T3A;int _T3B;struct Cyc_shifts_tag*_T3C;short _T3D;int _T3E;struct _fat_ptr _T3F;struct Cyc_shifts_tag*_T40;struct _fat_ptr _T41;int _T42;size_t _T43;unsigned char*_T44;short*_T45;short _T46;size_t _T47;unsigned char*_T48;short*_T49;short _T4A;int _T4B;int _T4C;struct _fat_ptr _T4D;int _T4E;size_t _T4F;unsigned char*_T50;char*_T51;size_t _T52;unsigned char*_T53;char*_T54;struct _fat_ptr _T55;int _T56;size_t _T57;unsigned char*_T58;short*_T59;int _T5A;struct _fat_ptr _T5B;int _T5C;unsigned*_T5D;unsigned _T5E;size_t _T5F;short*_T60;short*_T61;unsigned _T62;size_t _T63;struct Cyc_shorts_tag**_T64;struct Cyc_shorts_tag**_T65;unsigned _T66;size_t _T67;struct _fat_ptr _T68;int _T69;unsigned*_T6A;unsigned _T6B;size_t _T6C;struct _fat_ptr _T6D;int _T6E;short*_T6F;unsigned _T70;size_t _T71;struct _fat_ptr _T72;int _T73;struct Cyc_shorts_tag**_T74;unsigned _T75;size_t _T76;struct _fat_ptr _T77;int _T78;size_t _T79;unsigned char*_T7A;char*_T7B;char _T7C;struct _fat_ptr _T7D;int _T7E;size_t _T7F;unsigned char*_T80;struct Cyc_reductions_tag**_T81;struct Cyc_reductions_tag*_T82;uintptr_t _T83;int _T84;struct Cyc_reductions_tag*_T85;short _T86;int _T87;struct _fat_ptr*_T88;struct _fat_ptr _T89;unsigned char*_T8A;short*_T8B;struct Cyc_reductions_tag*_T8C;struct _fat_ptr _T8D;int _T8E;size_t _T8F;unsigned char*_T90;short*_T91;
# 202
int i;
int j;
int count;
struct Cyc_reductions_tag*rp;
struct Cyc_shifts_tag*sp;
struct _fat_ptr np;_T1= Cyc_nstates + 1;_T2= (size_t)_T1;{size_t _T92=_T2 + 1U;_T4= _check_times(_T92,sizeof(char));{char*_T93=_cycalloc_atomic(_T4);{size_t _T94=_T92 - 1U;size_t _new2_cyclone;_new2_cyclone= 0;_TL2B: if(_new2_cyclone < _T94)goto _TL29;else{goto _TL2A;}_TL29: _T5= _new2_cyclone;
# 209
_T93[_T5]= '\000';_new2_cyclone= _new2_cyclone + 1;goto _TL2B;_TL2A: _T93[_T94]= 0;}_T3= (char*)_T93;}_T0= _tag_fat(_T3,sizeof(char),_T92);}Cyc_consistent= _T0;_T7= Cyc_nstates + 1;{size_t _T92=(size_t)_T7;_T9= _check_times(_T92,sizeof(short));{short*_T93=_cycalloc_atomic(_T9);{size_t _T94=_T92;size_t _new2_cyclone;_new2_cyclone= 0;_TL2F: if(_new2_cyclone < _T94)goto _TL2D;else{goto _TL2E;}_TL2D: _TA= _new2_cyclone;
_T93[_TA]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL2F;_TL2E:;}_T8= (short*)_T93;}_T6= _tag_fat(_T8,sizeof(short),_T92);}Cyc_lookaheads= _T6;
# 212
count= 0;
i= 0;_TL33: if(i < Cyc_nstates)goto _TL31;else{goto _TL32;}
# 215
_TL31:{int k;_TB= Cyc_lookaheads;_TC= i;_TD= (size_t)_TC;_TE= _check_fat_subscript(_TB,sizeof(short),_TD);_TF= (short*)_TE;_T10= count;
# 217
*_TF= (short)_T10;_T11= Cyc_reduction_table;_T12= i;_T13= (size_t)_T12;_T14= _check_fat_subscript(_T11,sizeof(struct Cyc_reductions_tag*),_T13);_T15= (struct Cyc_reductions_tag**)_T14;
# 219
rp= *_T15;_T16= Cyc_shift_table;_T17= i;_T18= (size_t)_T17;_T19= _check_fat_subscript(_T16,sizeof(struct Cyc_shifts_tag*),_T18);_T1A= (struct Cyc_shifts_tag**)_T19;
sp= *_T1A;_T1B= rp;_T1C= (uintptr_t)_T1B;
if(!_T1C)goto _TL34;_T1D= rp;_T1E= _T1D->nreds;_T1F= (int)_T1E;if(_T1F > 1)goto _TL36;else{goto _TL37;}_TL37: _T20= sp;_T21= (uintptr_t)_T20;if(_T21)goto _TL38;else{goto _TL34;}_TL38: _T22= Cyc_accessing_symbol;_T23= sp;_T24= _T23->shifts;_T25= _check_fat_subscript(_T24,sizeof(short),0U);_T26= (short*)_T25;_T27= *_T26;_T28= (size_t)_T27;_T29= _check_fat_subscript(_T22,sizeof(short),_T28);_T2A= (short*)_T29;_T2B= *_T2A;_T2C= (int)_T2B;_T2D= Cyc_ntokens;if(_T2C >= _T2D)goto _TL34;else{goto _TL36;}
# 223
_TL36: _T2E= rp;_T2F= _T2E->nreds;_T30= (int)_T2F;count= count + _T30;goto _TL35;
# 225
_TL34: _T31= Cyc_consistent;_T32= i;_T33= (size_t)_T32;{struct _fat_ptr _T92=_fat_ptr_plus(_T31,sizeof(char),_T33);_T34= _check_fat_subscript(_T92,sizeof(char),0U);_T35= (char*)_T34;{char _T93=*_T35;char _T94='\001';_T36= _get_fat_size(_T92,sizeof(char));if(_T36!=1U)goto _TL39;if(_T93!=0)goto _TL39;if(_T94==0)goto _TL39;_throw_arraybounds();goto _TL3A;_TL39: _TL3A: _T37= _T92.curr;_T38= (char*)_T37;*_T38= _T94;}}_TL35: _T39= sp;_T3A= (uintptr_t)_T39;
# 227
if(!_T3A)goto _TL3B;
k= 0;_TL40: _T3B= k;_T3C= sp;_T3D= _T3C->nshifts;_T3E= (int)_T3D;if(_T3B < _T3E)goto _TL3E;else{goto _TL3F;}
# 230
_TL3E: _T3F= Cyc_accessing_symbol;_T40= sp;_T41= _T40->shifts;_T42= k;_T43= (size_t)_T42;_T44= _check_fat_subscript(_T41,sizeof(short),_T43);_T45= (short*)_T44;_T46= *_T45;_T47= (size_t)_T46;_T48= _check_fat_subscript(_T3F,sizeof(short),_T47);_T49= (short*)_T48;_T4A= *_T49;_T4B= (int)_T4A;_T4C= Cyc_error_token_number;if(_T4B!=_T4C)goto _TL41;_T4D= Cyc_consistent;_T4E= i;_T4F= (size_t)_T4E;{struct _fat_ptr _T92=_fat_ptr_plus(_T4D,sizeof(char),_T4F);_T50= _check_fat_subscript(_T92,sizeof(char),0U);_T51= (char*)_T50;{char _T93=*_T51;char _T94='\000';_T52= _get_fat_size(_T92,sizeof(char));if(_T52!=1U)goto _TL43;if(_T93!=0)goto _TL43;if(_T94==0)goto _TL43;_throw_arraybounds();goto _TL44;_TL43: _TL44: _T53= _T92.curr;_T54= (char*)_T53;*_T54= _T94;}}goto _TL3F;_TL41:
# 228
 k= k + 1;goto _TL40;_TL3F: goto _TL3C;_TL3B: _TL3C:;}
# 213
i= i + 1;goto _TL33;_TL32: _T55= Cyc_lookaheads;_T56= Cyc_nstates;_T57= (size_t)_T56;_T58= _check_fat_subscript(_T55,sizeof(short),_T57);_T59= (short*)_T58;_T5A= count;
# 238
*_T59= (short)_T5A;
# 240
if(count!=0)goto _TL45;_T5C= 1 * Cyc_tokensetsize;{size_t _T92=(size_t)_T5C;_T5E= _check_times(_T92,sizeof(unsigned));{unsigned*_T93=_cycalloc_atomic(_T5E);{size_t _T94=_T92;size_t _new2_cyclone;_new2_cyclone= 0;_TL4A: if(_new2_cyclone < _T94)goto _TL48;else{goto _TL49;}_TL48: _T5F= _new2_cyclone;
# 242
_T93[_T5F]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TL4A;_TL49:;}_T5D= (unsigned*)_T93;}_T5B= _tag_fat(_T5D,sizeof(unsigned),_T92);}Cyc_LA= _T5B;{size_t _T92=1U;_T62= _check_times(_T92,sizeof(short));{short*_T93=_cycalloc_atomic(_T62);{size_t _T94=_T92;size_t _new2_cyclone;_new2_cyclone= 0;_TL4E: if(_new2_cyclone < _T94)goto _TL4C;else{goto _TL4D;}_TL4C: _T63= _new2_cyclone;
_T93[_T63]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL4E;_TL4D:;}_T61= (short*)_T93;}_T60= _T61;}Cyc_LAruleno= _tag_fat(_T60,sizeof(short),1U);{size_t _T92=1U;_T66= _check_times(_T92,sizeof(struct Cyc_shorts_tag*));{struct Cyc_shorts_tag**_T93=_cycalloc(_T66);{size_t _T94=_T92;size_t _new2p_cyclone;_new2p_cyclone= 0;_TL52: if(_new2p_cyclone < _T94)goto _TL50;else{goto _TL51;}_TL50: _T67= _new2p_cyclone;
_T93[_T67]= 0;_new2p_cyclone= _new2p_cyclone + 1;goto _TL52;_TL51:;}_T65= (struct Cyc_shorts_tag**)_T93;}_T64= _T65;}Cyc_lookback= _tag_fat(_T64,sizeof(struct Cyc_shorts_tag*),1U);goto _TL46;
# 248
_TL45: _T69= count * Cyc_tokensetsize;{size_t _T92=(size_t)_T69;_T6B= _check_times(_T92,sizeof(unsigned));{unsigned*_T93=_cycalloc_atomic(_T6B);{size_t _T94=_T92;size_t _new2_cyclone;_new2_cyclone= 0;_TL56: if(_new2_cyclone < _T94)goto _TL54;else{goto _TL55;}_TL54: _T6C= _new2_cyclone;_T93[_T6C]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TL56;_TL55:;}_T6A= (unsigned*)_T93;}_T68= _tag_fat(_T6A,sizeof(unsigned),_T92);}Cyc_LA= _T68;_T6E= count;{size_t _T92=(size_t)_T6E;_T70= _check_times(_T92,sizeof(short));{short*_T93=_cycalloc_atomic(_T70);{size_t _T94=_T92;size_t _new2_cyclone;_new2_cyclone= 0;_TL5A: if(_new2_cyclone < _T94)goto _TL58;else{goto _TL59;}_TL58: _T71= _new2_cyclone;
_T93[_T71]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL5A;_TL59:;}_T6F= (short*)_T93;}_T6D= _tag_fat(_T6F,sizeof(short),_T92);}Cyc_LAruleno= _T6D;_T73= count;{size_t _T92=(size_t)_T73;_T75= _check_times(_T92,sizeof(struct Cyc_shorts_tag*));{struct Cyc_shorts_tag**_T93=_cycalloc(_T75);{size_t _T94=_T92;size_t _new2p_cyclone;_new2p_cyclone= 0;_TL5E: if(_new2p_cyclone < _T94)goto _TL5C;else{goto _TL5D;}_TL5C: _T76= _new2p_cyclone;
_T93[_T76]= 0;_new2p_cyclone= _new2p_cyclone + 1;goto _TL5E;_TL5D:;}_T74= (struct Cyc_shorts_tag**)_T93;}_T72= _tag_fat(_T74,sizeof(struct Cyc_shorts_tag*),_T92);}Cyc_lookback= _T72;_TL46:
# 253
 np= Cyc_LAruleno;
i= 0;_TL62: if(i < Cyc_nstates)goto _TL60;else{goto _TL61;}
# 256
_TL60: _T77= Cyc_consistent;_T78= i;_T79= (size_t)_T78;_T7A= _check_fat_subscript(_T77,sizeof(char),_T79);_T7B= (char*)_T7A;_T7C= *_T7B;if(_T7C)goto _TL63;else{goto _TL65;}
# 258
_TL65: _T7D= Cyc_reduction_table;_T7E= i;_T7F= (size_t)_T7E;_T80= _check_fat_subscript(_T7D,sizeof(struct Cyc_reductions_tag*),_T7F);_T81= (struct Cyc_reductions_tag**)_T80;rp= *_T81;_T82= rp;_T83= (uintptr_t)_T82;
if(!_T83)goto _TL66;
j= 0;_TL6B: _T84= j;_T85= rp;_T86= _T85->nreds;_T87= (int)_T86;if(_T84 < _T87)goto _TL69;else{goto _TL6A;}
_TL69: _T88= & np;_T89= _fat_ptr_inplace_plus_post(_T88,sizeof(short),1);_T8A= _check_fat_subscript(_T89,sizeof(short),0U);_T8B= (short*)_T8A;_T8C= rp;_T8D= _T8C->rules;_T8E= j;_T8F= (size_t)_T8E;_T90= _check_fat_subscript(_T8D,sizeof(short),_T8F);_T91= (short*)_T90;*_T8B= *_T91;
# 260
j= j + 1;goto _TL6B;_TL6A: goto _TL67;_TL66: _TL67: goto _TL64;_TL63: _TL64:
# 254
 i= i + 1;goto _TL62;_TL61:;}
# 267
void Cyc_set_goto_map (void){struct _fat_ptr _T0;int _T1;short*_T2;unsigned _T3;size_t _T4;struct _fat_ptr _T5;int _T6;ptrdiff_t _T7;ptrdiff_t _T8;struct _fat_ptr _T9;int _TA;short*_TB;unsigned _TC;size_t _TD;struct _fat_ptr _TE;int _TF;ptrdiff_t _T10;ptrdiff_t _T11;struct Cyc_shifts_tag*_T12;uintptr_t _T13;struct Cyc_shifts_tag*_T14;short _T15;int _T16;struct _fat_ptr _T17;struct Cyc_shifts_tag*_T18;struct _fat_ptr _T19;int _T1A;size_t _T1B;unsigned char*_T1C;short*_T1D;short _T1E;size_t _T1F;unsigned char*_T20;short*_T21;short _T22;struct _fat_ptr _T23;struct _fat_ptr _T24;int _T25;size_t _T26;unsigned char*_T27;short*_T28;struct Cyc_shifts_tag*_T29;struct _fat_ptr _T2A;int _T2B;size_t _T2C;unsigned char*_T2D;short*_T2E;int _T2F;struct _fat_ptr _T30;int _T31;size_t _T32;unsigned char*_T33;short*_T34;short _T35;int _T36;struct _fat_ptr _T37;int _T38;size_t _T39;unsigned char*_T3A;short*_T3B;struct _fat_ptr _T3C;int _T3D;size_t _T3E;unsigned char*_T3F;short*_T40;struct _fat_ptr _T41;int _T42;size_t _T43;unsigned char*_T44;short*_T45;int _T46;struct _fat_ptr _T47;int _T48;size_t _T49;unsigned char*_T4A;short*_T4B;int _T4C;struct _fat_ptr _T4D;int _T4E;short*_T4F;unsigned _T50;size_t _T51;struct _fat_ptr _T52;int _T53;short*_T54;unsigned _T55;size_t _T56;struct Cyc_shifts_tag*_T57;uintptr_t _T58;struct Cyc_shifts_tag*_T59;short _T5A;struct Cyc_shifts_tag*_T5B;short _T5C;int _T5D;struct Cyc_shifts_tag*_T5E;struct _fat_ptr _T5F;int _T60;size_t _T61;unsigned char*_T62;short*_T63;short _T64;struct _fat_ptr _T65;int _T66;size_t _T67;unsigned char*_T68;short*_T69;short _T6A;struct _fat_ptr _T6B;int _T6C;size_t _T6D;unsigned char*_T6E;short*_T6F;short _T70;short _T71;struct _fat_ptr _T72;int _T73;size_t _T74;unsigned char*_T75;short*_T76;int _T77;struct _fat_ptr _T78;int _T79;size_t _T7A;unsigned char*_T7B;short*_T7C;int _T7D;struct Cyc_shifts_tag*_T7E;struct _fat_ptr _T7F;int _T80;ptrdiff_t _T81;
# 270
struct Cyc_shifts_tag*sp;
int i;
int symbol;
int k;
struct _fat_ptr temp_map;
int state2;
int state1;_T1= Cyc_nvars + 1;{size_t _T82=(size_t)_T1;_T3= _check_times(_T82,sizeof(short));{short*_T83=_cycalloc_atomic(_T3);{size_t _T84=_T82;size_t _new2_cyclone;_new2_cyclone= 0;_TL6F: if(_new2_cyclone < _T84)goto _TL6D;else{goto _TL6E;}_TL6D: _T4= _new2_cyclone;
# 278
_T83[_T4]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL6F;_TL6E:;}_T2= (short*)_T83;}_T0= _tag_fat(_T2,sizeof(short),_T82);}_T5= _T0;_T6= Cyc_ntokens;_T7= (ptrdiff_t)_T6;_T8= - _T7;Cyc_goto_map= _fat_ptr_plus(_T5,sizeof(short),_T8);_TA= Cyc_nvars + 1;{size_t _T82=(size_t)_TA;_TC= _check_times(_T82,sizeof(short));{short*_T83=_cycalloc_atomic(_TC);{size_t _T84=_T82;size_t _new2_cyclone;_new2_cyclone= 0;_TL73: if(_new2_cyclone < _T84)goto _TL71;else{goto _TL72;}_TL71: _TD= _new2_cyclone;
_T83[_TD]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL73;_TL72:;}_TB= (short*)_T83;}_T9= _tag_fat(_TB,sizeof(short),_T82);}_TE= _T9;_TF= Cyc_ntokens;_T10= (ptrdiff_t)_TF;_T11= - _T10;temp_map= _fat_ptr_plus(_TE,sizeof(short),_T11);
# 281
Cyc_ngotos= 0;
sp= Cyc_first_shift;_TL77: _T12= sp;_T13= (uintptr_t)_T12;if(_T13)goto _TL75;else{goto _TL76;}
# 284
_TL75: _T14= sp;_T15= _T14->nshifts;_T16= (int)_T15;i= _T16 - 1;_TL7B: if(i >= 0)goto _TL79;else{goto _TL7A;}
# 286
_TL79: _T17= Cyc_accessing_symbol;_T18= sp;_T19= _T18->shifts;_T1A= i;_T1B= (size_t)_T1A;_T1C= _check_fat_subscript(_T19,sizeof(short),_T1B);_T1D= (short*)_T1C;_T1E= *_T1D;_T1F= (size_t)_T1E;_T20= _check_fat_subscript(_T17,sizeof(short),_T1F);_T21= (short*)_T20;_T22= *_T21;symbol= (int)_T22;
# 288
if(symbol >= Cyc_ntokens)goto _TL7C;goto _TL7A;_TL7C:
# 290
 if(Cyc_ngotos!=32767)goto _TL7E;_T23= 
_tag_fat("gotos",sizeof(char),6U);Cyc_toomany(_T23);goto _TL7F;_TL7E: _TL7F:
# 293
 Cyc_ngotos= Cyc_ngotos + 1;_T24= Cyc_goto_map;_T25= symbol;_T26= (size_t)_T25;_T27= _check_fat_subscript(_T24,sizeof(short),_T26);_T28= (short*)_T27;
*_T28= *_T28 + 1;
# 284
i= i + -1;goto _TL7B;_TL7A: _T29= sp;
# 282
sp= _T29->next;goto _TL77;_TL76:
# 298
 k= 0;
i= Cyc_ntokens;_TL83: if(i < Cyc_nsyms)goto _TL81;else{goto _TL82;}
# 301
_TL81: _T2A= temp_map;_T2B= i;_T2C= (size_t)_T2B;_T2D= _check_fat_subscript(_T2A,sizeof(short),_T2C);_T2E= (short*)_T2D;_T2F= k;*_T2E= (short)_T2F;_T30= Cyc_goto_map;_T31= i;_T32= (size_t)_T31;_T33= _check_fat_subscript(_T30,sizeof(short),_T32);_T34= (short*)_T33;_T35= *_T34;_T36= (int)_T35;
k= k + _T36;
# 299
i= i + 1;goto _TL83;_TL82:
# 305
 i= Cyc_ntokens;_TL87: if(i < Cyc_nsyms)goto _TL85;else{goto _TL86;}
_TL85: _T37= Cyc_goto_map;_T38= i;_T39= (size_t)_T38;_T3A= _check_fat_subscript(_T37,sizeof(short),_T39);_T3B= (short*)_T3A;_T3C= temp_map;_T3D= i;_T3E= (size_t)_T3D;_T3F= _check_fat_subscript(_T3C,sizeof(short),_T3E);_T40= (short*)_T3F;*_T3B= *_T40;
# 305
i= i + 1;goto _TL87;_TL86: _T41= Cyc_goto_map;_T42= Cyc_nsyms;_T43= (size_t)_T42;_T44= _check_fat_subscript(_T41,sizeof(short),_T43);_T45= (short*)_T44;_T46= Cyc_ngotos;
# 308
*_T45= (short)_T46;_T47= temp_map;_T48= Cyc_nsyms;_T49= (size_t)_T48;_T4A= _check_fat_subscript(_T47,sizeof(short),_T49);_T4B= (short*)_T4A;_T4C= Cyc_ngotos;
*_T4B= (short)_T4C;_T4E= Cyc_ngotos;{size_t _T82=(size_t)_T4E;_T50= _check_times(_T82,sizeof(short));{short*_T83=_cycalloc_atomic(_T50);{size_t _T84=_T82;size_t _new2_cyclone;_new2_cyclone= 0;_TL8B: if(_new2_cyclone < _T84)goto _TL89;else{goto _TL8A;}_TL89: _T51= _new2_cyclone;
# 311
_T83[_T51]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL8B;_TL8A:;}_T4F= (short*)_T83;}_T4D= _tag_fat(_T4F,sizeof(short),_T82);}Cyc_from_state= _T4D;_T53= Cyc_ngotos;{size_t _T82=(size_t)_T53;_T55= _check_times(_T82,sizeof(short));{short*_T83=_cycalloc_atomic(_T55);{size_t _T84=_T82;size_t _new2_cyclone;_new2_cyclone= 0;_TL8F: if(_new2_cyclone < _T84)goto _TL8D;else{goto _TL8E;}_TL8D: _T56= _new2_cyclone;
_T83[_T56]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL8F;_TL8E:;}_T54= (short*)_T83;}_T52= _tag_fat(_T54,sizeof(short),_T82);}Cyc_to_state= _T52;
# 314
sp= Cyc_first_shift;_TL93: _T57= sp;_T58= (uintptr_t)_T57;if(_T58)goto _TL91;else{goto _TL92;}
# 316
_TL91: _T59= sp;_T5A= _T59->number;state1= (int)_T5A;_T5B= sp;_T5C= _T5B->nshifts;_T5D= (int)_T5C;
i= _T5D - 1;_TL97: if(i >= 0)goto _TL95;else{goto _TL96;}
# 319
_TL95: _T5E= sp;_T5F= _T5E->shifts;_T60= i;_T61= (size_t)_T60;_T62= _check_fat_subscript(_T5F,sizeof(short),_T61);_T63= (short*)_T62;_T64= *_T63;state2= (int)_T64;_T65= Cyc_accessing_symbol;_T66= state2;_T67= (size_t)_T66;_T68= _check_fat_subscript(_T65,sizeof(short),_T67);_T69= (short*)_T68;_T6A= *_T69;
symbol= (int)_T6A;
# 322
if(symbol >= Cyc_ntokens)goto _TL98;goto _TL96;_TL98: _T6B= temp_map;_T6C= symbol;_T6D= (size_t)_T6C;_T6E= _check_fat_subscript(_T6B,sizeof(short),_T6D);_T6F= (short*)_T6E;_T70= *_T6F;
# 324
*_T6F= _T70 + 1;_T71= _T70;k= (int)_T71;_T72= Cyc_from_state;_T73= k;_T74= (size_t)_T73;_T75= _check_fat_subscript(_T72,sizeof(short),_T74);_T76= (short*)_T75;_T77= state1;
*_T76= (short)_T77;_T78= Cyc_to_state;_T79= k;_T7A= (size_t)_T79;_T7B= _check_fat_subscript(_T78,sizeof(short),_T7A);_T7C= (short*)_T7B;_T7D= state2;
*_T7C= (short)_T7D;
# 317
i= i + -1;goto _TL97;_TL96: _T7E= sp;
# 314
sp= _T7E->next;goto _TL93;_TL92: _T7F= temp_map;_T80= Cyc_ntokens;_T81= (ptrdiff_t)_T80;
# 330
temp_map= _fat_ptr_plus(_T7F,sizeof(short),_T81);
temp_map= _tag_fat(0,0,0);}
# 338
int Cyc_map_goto(int state,int symbol){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;short*_T4;short _T5;struct _fat_ptr _T6;int _T7;size_t _T8;unsigned char*_T9;short*_TA;short _TB;int _TC;int _TD;struct _fat_ptr _TE;int _TF;size_t _T10;unsigned char*_T11;short*_T12;short _T13;int _T14;struct _fat_ptr _T15;
# 340
int high;
int low;
int middle;
int s;_T0= Cyc_goto_map;_T1= symbol;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(short),_T2);_T4= (short*)_T3;_T5= *_T4;
# 345
low= (int)_T5;_T6= Cyc_goto_map;_T7= symbol + 1;_T8= (size_t)_T7;_T9= _check_fat_subscript(_T6,sizeof(short),_T8);_TA= (short*)_T9;_TB= *_TA;_TC= (int)_TB;
high= _TC - 1;
# 348
_TL9A: if(low <= high)goto _TL9B;else{goto _TL9C;}
# 350
_TL9B: _TD= low + high;middle= _TD / 2;_TE= Cyc_from_state;_TF= middle;_T10= (size_t)_TF;_T11= _check_fat_subscript(_TE,sizeof(short),_T10);_T12= (short*)_T11;_T13= *_T12;
s= (int)_T13;
if(s!=state)goto _TL9D;_T14= middle;
return _T14;
_TL9D: if(s >= state)goto _TL9F;
low= middle + 1;goto _TLA0;
# 357
_TL9F: high= middle - 1;_TLA0: goto _TL9A;_TL9C: _T15= 
# 360
_tag_fat("map_goto",sizeof(char),9U);Cyc_berror(_T15);
# 362
return 0;}
# 366
void Cyc_initialize_F (void){struct _fat_ptr _T0;int _T1;unsigned*_T2;unsigned _T3;size_t _T4;struct _fat_ptr _T5;int _T6;struct _fat_ptr*_T7;unsigned _T8;size_t _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;int _TC;short*_TD;unsigned _TE;size_t _TF;struct _fat_ptr _T10;int _T11;size_t _T12;unsigned char*_T13;short*_T14;short _T15;struct _fat_ptr _T16;int _T17;size_t _T18;unsigned char*_T19;struct Cyc_shifts_tag**_T1A;struct Cyc_shifts_tag*_T1B;uintptr_t _T1C;struct Cyc_shifts_tag*_T1D;short _T1E;struct _fat_ptr _T1F;struct Cyc_shifts_tag*_T20;struct _fat_ptr _T21;int _T22;size_t _T23;unsigned char*_T24;short*_T25;short _T26;size_t _T27;unsigned char*_T28;short*_T29;short _T2A;struct _fat_ptr _T2B;int _T2C;size_t _T2D;unsigned char*_T2E;unsigned*_T2F;int _T30;unsigned _T31;struct _fat_ptr _T32;struct Cyc_shifts_tag*_T33;struct _fat_ptr _T34;int _T35;size_t _T36;unsigned char*_T37;short*_T38;short _T39;size_t _T3A;unsigned char*_T3B;short*_T3C;short _T3D;struct _fat_ptr _T3E;int _T3F;size_t _T40;unsigned char*_T41;char*_T42;char _T43;struct _fat_ptr _T44;int _T45;int _T46;size_t _T47;unsigned char*_T48;short*_T49;int _T4A;int _T4B;struct _fat_ptr _T4C;int _T4D;short*_T4E;unsigned _T4F;size_t _T50;struct _fat_ptr _T51;int _T52;size_t _T53;unsigned char*_T54;struct _fat_ptr*_T55;struct _fat_ptr _T56;int _T57;size_t _T58;unsigned char*_T59;short*_T5A;struct _fat_ptr _T5B;int _T5C;size_t _T5D;unsigned char*_T5E;short*_T5F;struct _fat_ptr _T60;int _T61;size_t _T62;unsigned char*_T63;short*_T64;struct _fat_ptr*_T65;int _T66;ptrdiff_t _T67;struct _fat_ptr _T68;int _T69;size_t _T6A;unsigned char*_T6B;struct _fat_ptr*_T6C;struct _fat_ptr _T6D;unsigned char*_T6E;uintptr_t _T6F;struct _fat_ptr _T70;unsigned char*_T71;struct _fat_ptr*_T72;int _T73;size_t _T74;
# 369
int i;
int j;
int k;
struct Cyc_shifts_tag*sp;
struct _fat_ptr edge;
struct _fat_ptr rowp;
struct _fat_ptr rp;
struct _fat_ptr reads;
int nedges;
int stateno;
int symbol;
int nwords;
# 382
nwords= Cyc_ngotos * Cyc_tokensetsize;_T1= nwords;{size_t _T75=(size_t)_T1;_T3= _check_times(_T75,sizeof(unsigned));{unsigned*_T76=_cycalloc_atomic(_T3);{size_t _T77=_T75;size_t _new2_cyclone;_new2_cyclone= 0;_TLA4: if(_new2_cyclone < _T77)goto _TLA2;else{goto _TLA3;}_TLA2: _T4= _new2_cyclone;
_T76[_T4]= 0U;_new2_cyclone= _new2_cyclone + 1;goto _TLA4;_TLA3:;}_T2= (unsigned*)_T76;}_T0= _tag_fat(_T2,sizeof(unsigned),_T75);}Cyc_F= _T0;_T6= Cyc_ngotos;{size_t _T75=(size_t)_T6;_T8= _check_times(_T75,sizeof(struct _fat_ptr));{struct _fat_ptr*_T76=_cycalloc(_T8);{size_t _T77=_T75;size_t _new2p_cyclone;_new2p_cyclone= 0;_TLA8: if(_new2p_cyclone < _T77)goto _TLA6;else{goto _TLA7;}_TLA6: _T9= _new2p_cyclone;_TA= 
# 385
_tag_fat(0,0,0);_T76[_T9]= _TA;_new2p_cyclone= _new2p_cyclone + 1;goto _TLA8;_TLA7:;}_T7= (struct _fat_ptr*)_T76;}_T5= _tag_fat(_T7,sizeof(struct _fat_ptr),_T75);}reads= _T5;_TC= Cyc_ngotos + 1;{size_t _T75=(size_t)_TC;_TE= _check_times(_T75,sizeof(short));{short*_T76=_cycalloc_atomic(_TE);{size_t _T77=_T75;size_t _new2_cyclone;_new2_cyclone= 0;_TLAC: if(_new2_cyclone < _T77)goto _TLAA;else{goto _TLAB;}_TLAA: _TF= _new2_cyclone;
_T76[_TF]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TLAC;_TLAB:;}_TD= (short*)_T76;}_TB= _tag_fat(_TD,sizeof(short),_T75);}edge= _TB;
nedges= 0;
# 389
rowp= Cyc_F;
i= 0;_TLB0: if(i < Cyc_ngotos)goto _TLAE;else{goto _TLAF;}
# 392
_TLAE: _T10= Cyc_to_state;_T11= i;_T12= (size_t)_T11;_T13= _check_fat_subscript(_T10,sizeof(short),_T12);_T14= (short*)_T13;_T15= *_T14;stateno= (int)_T15;_T16= Cyc_shift_table;_T17= stateno;_T18= (size_t)_T17;_T19= _check_fat_subscript(_T16,sizeof(struct Cyc_shifts_tag*),_T18);_T1A= (struct Cyc_shifts_tag**)_T19;
sp= *_T1A;_T1B= sp;_T1C= (uintptr_t)_T1B;
# 395
if(!_T1C)goto _TLB1;_T1D= sp;_T1E= _T1D->nshifts;
# 397
k= (int)_T1E;
# 399
j= 0;_TLB6: if(j < k)goto _TLB4;else{goto _TLB5;}
# 401
_TLB4: _T1F= Cyc_accessing_symbol;_T20= sp;_T21= _T20->shifts;_T22= j;_T23= (size_t)_T22;_T24= _check_fat_subscript(_T21,sizeof(short),_T23);_T25= (short*)_T24;_T26= *_T25;_T27= (size_t)_T26;_T28= _check_fat_subscript(_T1F,sizeof(short),_T27);_T29= (short*)_T28;_T2A= *_T29;symbol= (int)_T2A;
if(symbol < Cyc_ntokens)goto _TLB7;goto _TLB5;_TLB7: _T2B= rowp;_T2C= symbol / 32;_T2D= (size_t)_T2C;_T2E= _check_fat_subscript(_T2B,sizeof(unsigned),_T2D);_T2F= (unsigned*)_T2E;_T30= symbol % 32;_T31= 1U << _T30;
# 404
*_T2F= *_T2F | _T31;
# 399
j= j + 1;goto _TLB6;_TLB5:
# 407
 _TLBC: if(j < k)goto _TLBA;else{goto _TLBB;}
# 409
_TLBA: _T32= Cyc_accessing_symbol;_T33= sp;_T34= _T33->shifts;_T35= j;_T36= (size_t)_T35;_T37= _check_fat_subscript(_T34,sizeof(short),_T36);_T38= (short*)_T37;_T39= *_T38;_T3A= (size_t)_T39;_T3B= _check_fat_subscript(_T32,sizeof(short),_T3A);_T3C= (short*)_T3B;_T3D= *_T3C;symbol= (int)_T3D;_T3E= Cyc_nullable;_T3F= symbol;_T40= (size_t)_T3F;_T41= _check_fat_subscript(_T3E,sizeof(char),_T40);_T42= (char*)_T41;_T43= *_T42;
if(!_T43)goto _TLBD;_T44= edge;_T45= nedges;
nedges= _T45 + 1;_T46= _T45;_T47= (size_t)_T46;_T48= _check_fat_subscript(_T44,sizeof(short),_T47);_T49= (short*)_T48;_T4A= Cyc_map_goto(stateno,symbol);*_T49= (short)_T4A;goto _TLBE;_TLBD: _TLBE:
# 407
 j= j + 1;goto _TLBC;_TLBB: _T4B= nedges;
# 414
if(!_T4B)goto _TLBF;_T4D= nedges + 1;{size_t _T75=(size_t)_T4D;_T4F= _check_times(_T75,sizeof(short));{short*_T76=_cycalloc_atomic(_T4F);{size_t _T77=_T75;size_t _new2_cyclone;_new2_cyclone= 0;_TLC4: if(_new2_cyclone < _T77)goto _TLC2;else{goto _TLC3;}_TLC2: _T50= _new2_cyclone;
# 418
_T76[_T50]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TLC4;_TLC3:;}_T4E= (short*)_T76;}_T4C= _tag_fat(_T4E,sizeof(short),_T75);}rp= _T4C;_T51= reads;_T52= i;_T53= (size_t)_T52;_T54= _check_fat_subscript(_T51,sizeof(struct _fat_ptr),_T53);_T55= (struct _fat_ptr*)_T54;
*_T55= rp;
# 421
j= 0;_TLC8: if(j < nedges)goto _TLC6;else{goto _TLC7;}
_TLC6: _T56= rp;_T57= j;_T58= (size_t)_T57;_T59= _check_fat_subscript(_T56,sizeof(short),_T58);_T5A= (short*)_T59;_T5B= edge;_T5C= j;_T5D= (size_t)_T5C;_T5E= _check_fat_subscript(_T5B,sizeof(short),_T5D);_T5F= (short*)_T5E;*_T5A= *_T5F;
# 421
j= j + 1;goto _TLC8;_TLC7: _T60= rp;_T61= nedges;_T62= (size_t)_T61;_T63= _check_fat_subscript(_T60,sizeof(short),_T62);_T64= (short*)_T63;
# 424
*_T64= - 1;
nedges= 0;goto _TLC0;_TLBF: _TLC0: goto _TLB2;_TLB1: _TLB2: _T65= & rowp;_T66= Cyc_tokensetsize;_T67= (ptrdiff_t)_T66;
# 429
_fat_ptr_inplace_plus(_T65,sizeof(unsigned),_T67);
# 390
i= i + 1;goto _TLB0;_TLAF:
# 432
 Cyc_digraph(reads);
# 434
i= 0;_TLCC: if(i < Cyc_ngotos)goto _TLCA;else{goto _TLCB;}
# 436
_TLCA: _T68= reads;_T69= i;_T6A= (size_t)_T69;_T6B= _check_fat_subscript(_T68,sizeof(struct _fat_ptr),_T6A);_T6C= (struct _fat_ptr*)_T6B;_T6D= *_T6C;_T6E= _T6D.curr;_T6F= (uintptr_t)_T6E;if(!_T6F)goto _TLCD;_T70= reads;_T71= _T70.curr;_T72= (struct _fat_ptr*)_T71;_T73= i;_T74= (size_t)_T73;
({__typeof__(_tag_fat(0,0,0))_T75=_tag_fat(0,0,0);_T72[_T74]= _T75;});goto _TLCE;_TLCD: _TLCE:
# 434
 i= i + 1;goto _TLCC;_TLCB:
# 440
 reads= _tag_fat(0,0,0);
edge= _tag_fat(0,0,0);}
# 445
void Cyc_build_relations (void){struct _fat_ptr _T0;int _T1;struct _fat_ptr*_T2;unsigned _T3;size_t _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;int _T7;short*_T8;unsigned _T9;size_t _TA;struct _fat_ptr _TB;int _TC;short*_TD;unsigned _TE;size_t _TF;struct _fat_ptr _T10;int _T11;size_t _T12;unsigned char*_T13;short*_T14;short _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;int _T18;size_t _T19;unsigned char*_T1A;short*_T1B;short _T1C;size_t _T1D;unsigned char*_T1E;short*_T1F;short _T20;struct _fat_ptr _T21;int _T22;size_t _T23;unsigned char*_T24;struct _fat_ptr*_T25;struct _fat_ptr _T26;unsigned char*_T27;short*_T28;short _T29;int _T2A;struct _fat_ptr _T2B;unsigned char*_T2C;short*_T2D;int _T2E;int _T2F;short _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;unsigned char*_T34;short*_T35;short _T36;size_t _T37;unsigned char*_T38;short*_T39;short _T3A;ptrdiff_t _T3B;struct _fat_ptr _T3C;unsigned char*_T3D;short*_T3E;short _T3F;int _T40;struct _fat_ptr _T41;unsigned char*_T42;short*_T43;short _T44;struct _fat_ptr _T45;int _T46;size_t _T47;unsigned char*_T48;struct Cyc_shifts_tag**_T49;struct Cyc_shifts_tag*_T4A;short _T4B;struct Cyc_shifts_tag*_T4C;struct _fat_ptr _T4D;int _T4E;size_t _T4F;unsigned char*_T50;short*_T51;short _T52;struct _fat_ptr _T53;int _T54;size_t _T55;unsigned char*_T56;short*_T57;short _T58;int _T59;int _T5A;struct _fat_ptr _T5B;int _T5C;int _T5D;size_t _T5E;unsigned char*_T5F;short*_T60;int _T61;struct _fat_ptr*_T62;struct _fat_ptr _T63;int _T64;size_t _T65;unsigned char*_T66;char*_T67;char _T68;int _T69;struct _fat_ptr _T6A;unsigned char*_T6B;short*_T6C;short _T6D;int _T6E;int _T6F;int _T70;struct _fat_ptr*_T71;struct _fat_ptr _T72;unsigned char*_T73;short*_T74;struct _fat_ptr _T75;unsigned char*_T76;short*_T77;struct _fat_ptr _T78;unsigned char*_T79;short*_T7A;short _T7B;int _T7C;int _T7D;struct _fat_ptr _T7E;int _T7F;size_t _T80;unsigned char*_T81;short*_T82;short _T83;struct _fat_ptr _T84;int _T85;int _T86;size_t _T87;unsigned char*_T88;short*_T89;int _T8A;struct _fat_ptr _T8B;unsigned char*_T8C;short*_T8D;short _T8E;int _T8F;int _T90;struct _fat_ptr _T91;struct _fat_ptr _T92;unsigned char*_T93;short*_T94;short _T95;size_t _T96;unsigned char*_T97;char*_T98;char _T99;struct _fat_ptr*_T9A;int _T9B;struct _fat_ptr _T9C;int _T9D;short*_T9E;unsigned _T9F;size_t _TA0;struct _fat_ptr _TA1;int _TA2;size_t _TA3;unsigned char*_TA4;struct _fat_ptr*_TA5;struct _fat_ptr _TA6;int _TA7;size_t _TA8;unsigned char*_TA9;short*_TAA;struct _fat_ptr _TAB;int _TAC;size_t _TAD;unsigned char*_TAE;short*_TAF;struct _fat_ptr _TB0;int _TB1;size_t _TB2;unsigned char*_TB3;short*_TB4;struct _fat_ptr _TB5;int _TB6;size_t _TB7;unsigned char*_TB8;struct _fat_ptr*_TB9;struct _fat_ptr _TBA;unsigned char*_TBB;uintptr_t _TBC;struct _fat_ptr _TBD;unsigned char*_TBE;struct _fat_ptr*_TBF;int _TC0;size_t _TC1;
# 448
int i;
int j;
int k;
struct _fat_ptr rulep;
struct _fat_ptr rp;
struct Cyc_shifts_tag*sp;
int length;
int nedges;
int done;
int state1;
int stateno;
int symbol1;
int symbol2;
struct _fat_ptr shortp;
struct _fat_ptr edge;
struct _fat_ptr states;
struct _fat_ptr new_includes;_T1= Cyc_ngotos;{size_t _TC2=(size_t)_T1;_T3= _check_times(_TC2,sizeof(struct _fat_ptr));{struct _fat_ptr*_TC3=_cycalloc(_T3);{size_t _TC4=_TC2;size_t _new2p_cyclone;_new2p_cyclone= 0;_TLD2: if(_new2p_cyclone < _TC4)goto _TLD0;else{goto _TLD1;}_TLD0: _T4= _new2p_cyclone;_T5= 
# 466
_tag_fat(0,0,0);_TC3[_T4]= _T5;_new2p_cyclone= _new2p_cyclone + 1;goto _TLD2;_TLD1:;}_T2= (struct _fat_ptr*)_TC3;}_T0= _tag_fat(_T2,sizeof(struct _fat_ptr),_TC2);}Cyc_includes= _T0;_T7= Cyc_ngotos + 1;{size_t _TC2=(size_t)_T7;_T9= _check_times(_TC2,sizeof(short));{short*_TC3=_cycalloc_atomic(_T9);{size_t _TC4=_TC2;size_t _new2_cyclone;_new2_cyclone= 0;_TLD6: if(_new2_cyclone < _TC4)goto _TLD4;else{goto _TLD5;}_TLD4: _TA= _new2_cyclone;
_TC3[_TA]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TLD6;_TLD5:;}_T8= (short*)_TC3;}_T6= _tag_fat(_T8,sizeof(short),_TC2);}edge= _T6;_TC= Cyc_maxrhs + 1;{size_t _TC2=(size_t)_TC;_TE= _check_times(_TC2,sizeof(short));{short*_TC3=_cycalloc_atomic(_TE);{size_t _TC4=_TC2;size_t _new2_cyclone;_new2_cyclone= 0;_TLDA: if(_new2_cyclone < _TC4)goto _TLD8;else{goto _TLD9;}_TLD8: _TF= _new2_cyclone;
_TC3[_TF]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TLDA;_TLD9:;}_TD= (short*)_TC3;}_TB= _tag_fat(_TD,sizeof(short),_TC2);}states= _TB;
# 470
i= 0;_TLDE: if(i < Cyc_ngotos)goto _TLDC;else{goto _TLDD;}
# 472
_TLDC: nedges= 0;_T10= Cyc_from_state;_T11= i;_T12= (size_t)_T11;_T13= _check_fat_subscript(_T10,sizeof(short),_T12);_T14= (short*)_T13;_T15= *_T14;
state1= (int)_T15;_T16= Cyc_accessing_symbol;_T17= Cyc_to_state;_T18= i;_T19= (size_t)_T18;_T1A= _check_fat_subscript(_T17,sizeof(short),_T19);_T1B= (short*)_T1A;_T1C= *_T1B;_T1D= (size_t)_T1C;_T1E= _check_fat_subscript(_T16,sizeof(short),_T1D);_T1F= (short*)_T1E;_T20= *_T1F;
symbol1= (int)_T20;_T21= Cyc_derives;_T22= symbol1;_T23= (size_t)_T22;_T24= _check_fat_subscript(_T21,sizeof(struct _fat_ptr),_T23);_T25= (struct _fat_ptr*)_T24;
# 476
rulep= *_T25;_TLE2: _T26= rulep;_T27= _check_fat_subscript(_T26,sizeof(short),0U);_T28= (short*)_T27;_T29= *_T28;_T2A= (int)_T29;if(_T2A > 0)goto _TLE0;else{goto _TLE1;}
# 478
_TLE0: length= 1;_T2B= states;_T2C= _check_fat_subscript(_T2B,sizeof(short),0U);_T2D= (short*)_T2C;_T2E= state1;
*_T2D= (short)_T2E;_T2F= state1;_T30= (short)_T2F;
stateno= (int)_T30;_T31= Cyc_ritem;_T32= Cyc_rrhs;_T33= rulep;_T34= _T33.curr;_T35= (short*)_T34;_T36= *_T35;_T37= (size_t)_T36;_T38= _check_fat_subscript(_T32,sizeof(short),_T37);_T39= (short*)_T38;_T3A= *_T39;_T3B= (ptrdiff_t)_T3A;
# 482
rp= _fat_ptr_plus(_T31,sizeof(short),_T3B);_TLE6: _T3C= rp;_T3D= _check_fat_subscript(_T3C,sizeof(short),0U);_T3E= (short*)_T3D;_T3F= *_T3E;_T40= (int)_T3F;if(_T40 > 0)goto _TLE4;else{goto _TLE5;}
# 484
_TLE4: _T41= rp;_T42= _T41.curr;_T43= (short*)_T42;_T44= *_T43;symbol2= (int)_T44;_T45= Cyc_shift_table;_T46= stateno;_T47= (size_t)_T46;_T48= _check_fat_subscript(_T45,sizeof(struct Cyc_shifts_tag*),_T47);_T49= (struct Cyc_shifts_tag**)_T48;
sp= *_T49;_T4A= 
_check_null(sp);_T4B= _T4A->nshifts;k= (int)_T4B;
# 488
j= 0;_TLEA: if(j < k)goto _TLE8;else{goto _TLE9;}
# 490
_TLE8: _T4C= sp;_T4D= _T4C->shifts;_T4E= j;_T4F= (size_t)_T4E;_T50= _check_fat_subscript(_T4D,sizeof(short),_T4F);_T51= (short*)_T50;_T52= *_T51;stateno= (int)_T52;_T53= Cyc_accessing_symbol;_T54= stateno;_T55= (size_t)_T54;_T56= _check_fat_subscript(_T53,sizeof(short),_T55);_T57= (short*)_T56;_T58= *_T57;_T59= (int)_T58;_T5A= symbol2;
if(_T59!=_T5A)goto _TLEB;goto _TLE9;_TLEB:
# 488
 j= j + 1;goto _TLEA;_TLE9: _T5B= states;_T5C= length;
# 494
length= _T5C + 1;_T5D= _T5C;_T5E= (size_t)_T5D;_T5F= _check_fat_subscript(_T5B,sizeof(short),_T5E);_T60= (short*)_T5F;_T61= stateno;*_T60= (short)_T61;_T62= & rp;
# 482
_fat_ptr_inplace_plus(_T62,sizeof(short),1);goto _TLE6;_TLE5: _T63= Cyc_consistent;_T64= stateno;_T65= (size_t)_T64;_T66= _check_fat_subscript(_T63,sizeof(char),_T65);_T67= (char*)_T66;_T68= *_T67;
# 497
if(_T68)goto _TLED;else{goto _TLEF;}
_TLEF: _T69= stateno;_T6A= rulep;_T6B= _T6A.curr;_T6C= (short*)_T6B;_T6D= *_T6C;_T6E= (int)_T6D;_T6F= i;Cyc_add_lookback_edge(_T69,_T6E,_T6F);goto _TLEE;_TLED: _TLEE:
# 500
 length= length + -1;
done= 0;
_TLF0: _T70= done;if(_T70)goto _TLF2;else{goto _TLF1;}
# 504
_TLF1: done= 1;_T71= & rp;
_fat_ptr_inplace_plus(_T71,sizeof(short),-1);_T72= rp;_T73= _T72.curr;_T74= (short*)_T73;_T75= Cyc_ritem;_T76= _T75.curr;_T77= (short*)_T76;
# 507
if(_T74 < _T77)goto _TLF3;_T78= rp;_T79= _check_fat_subscript(_T78,sizeof(short),0U);_T7A= (short*)_T79;_T7B= *_T7A;_T7C= (int)_T7B;_T7D= Cyc_ntokens;if(_T7C < _T7D)goto _TLF3;_T7E= states;
# 509
length= length + -1;_T7F= length;_T80= (size_t)_T7F;_T81= _check_fat_subscript(_T7E,sizeof(short),_T80);_T82= (short*)_T81;_T83= *_T82;stateno= (int)_T83;_T84= edge;_T85= nedges;
nedges= _T85 + 1;_T86= _T85;_T87= (size_t)_T86;_T88= _check_fat_subscript(_T84,sizeof(short),_T87);_T89= (short*)_T88;_T8A= stateno;_T8B= rp;_T8C= _T8B.curr;_T8D= (short*)_T8C;_T8E= *_T8D;_T8F= (int)_T8E;_T90= Cyc_map_goto(_T8A,_T8F);*_T89= (short)_T90;_T91= Cyc_nullable;_T92= rp;_T93= _T92.curr;_T94= (short*)_T93;_T95= *_T94;_T96= (size_t)_T95;_T97= _check_fat_subscript(_T91,sizeof(char),_T96);_T98= (char*)_T97;_T99= *_T98;
if(!_T99)goto _TLF5;done= 0;goto _TLF6;_TLF5: _TLF6: goto _TLF4;_TLF3: _TLF4: goto _TLF0;_TLF2: _T9A= & rulep;
# 476
_fat_ptr_inplace_plus(_T9A,sizeof(short),1);goto _TLE2;_TLE1: _T9B= nedges;
# 516
if(!_T9B)goto _TLF7;_T9D= nedges + 1;{size_t _TC2=(size_t)_T9D;_T9F= _check_times(_TC2,sizeof(short));{short*_TC3=_cycalloc_atomic(_T9F);{size_t _TC4=_TC2;size_t _new2_cyclone;_new2_cyclone= 0;_TLFC: if(_new2_cyclone < _TC4)goto _TLFA;else{goto _TLFB;}_TLFA: _TA0= _new2_cyclone;
# 519
_TC3[_TA0]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TLFC;_TLFB:;}_T9E= (short*)_TC3;}_T9C= _tag_fat(_T9E,sizeof(short),_TC2);}shortp= _T9C;_TA1= Cyc_includes;_TA2= i;_TA3= (size_t)_TA2;_TA4= _check_fat_subscript(_TA1,sizeof(struct _fat_ptr),_TA3);_TA5= (struct _fat_ptr*)_TA4;
*_TA5= shortp;
j= 0;_TL100: if(j < nedges)goto _TLFE;else{goto _TLFF;}
_TLFE: _TA6= shortp;_TA7= j;_TA8= (size_t)_TA7;_TA9= _check_fat_subscript(_TA6,sizeof(short),_TA8);_TAA= (short*)_TA9;_TAB= edge;_TAC= j;_TAD= (size_t)_TAC;_TAE= _check_fat_subscript(_TAB,sizeof(short),_TAD);_TAF= (short*)_TAE;*_TAA= *_TAF;
# 521
j= j + 1;goto _TL100;_TLFF: _TB0= shortp;_TB1= nedges;_TB2= (size_t)_TB1;_TB3= _check_fat_subscript(_TB0,sizeof(short),_TB2);_TB4= (short*)_TB3;
# 523
*_TB4= - 1;goto _TLF8;_TLF7: _TLF8:
# 470
 i= i + 1;goto _TLDE;_TLDD:
# 527
 new_includes= Cyc_transpose(Cyc_includes,Cyc_ngotos);
# 529
i= 0;_TL104: if(i < Cyc_ngotos)goto _TL102;else{goto _TL103;}
_TL102: _TB5= Cyc_includes;_TB6= i;_TB7= (size_t)_TB6;_TB8= _check_fat_subscript(_TB5,sizeof(struct _fat_ptr),_TB7);_TB9= (struct _fat_ptr*)_TB8;_TBA= *_TB9;_TBB= _TBA.curr;_TBC= (uintptr_t)_TBB;if(!_TBC)goto _TL105;_TBD= Cyc_includes;_TBE= _TBD.curr;_TBF= (struct _fat_ptr*)_TBE;_TC0= i;_TC1= (size_t)_TC0;
({__typeof__(_tag_fat(0,0,0))_TC2=_tag_fat(0,0,0);_TBF[_TC1]= _TC2;});goto _TL106;_TL105: _TL106:
# 529
 i= i + 1;goto _TL104;_TL103:
# 533
 Cyc_includes= _tag_fat(0,0,0);
# 535
Cyc_includes= new_includes;
# 537
edge= _tag_fat(0,0,0);
states= _tag_fat(0,0,0);}
# 542
void Cyc_add_lookback_edge(int stateno,int ruleno,int gotono){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;short*_T4;short _T5;struct _fat_ptr _T6;int _T7;size_t _T8;unsigned char*_T9;short*_TA;short _TB;int _TC;struct _fat_ptr _TD;int _TE;size_t _TF;unsigned char*_T10;short*_T11;short _T12;int _T13;int _T14;struct _fat_ptr _T15;void*_T16;struct Cyc_shorts_tag*_T17;struct _fat_ptr _T18;int _T19;size_t _T1A;unsigned char*_T1B;struct Cyc_shorts_tag**_T1C;struct Cyc_shorts_tag*_T1D;int _T1E;struct _fat_ptr _T1F;unsigned char*_T20;struct Cyc_shorts_tag**_T21;int _T22;size_t _T23;
# 548
int i;
int k;
int found;
struct Cyc_shorts_tag*sp;_T0= Cyc_lookaheads;_T1= stateno;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(short),_T2);_T4= (short*)_T3;_T5= *_T4;
# 553
i= (int)_T5;_T6= Cyc_lookaheads;_T7= stateno + 1;_T8= (size_t)_T7;_T9= _check_fat_subscript(_T6,sizeof(short),_T8);_TA= (short*)_T9;_TB= *_TA;
k= (int)_TB;
found= 0;
_TL107: _TC= found;if(_TC)goto _TL109;else{goto _TL10A;}_TL10A: if(i < k)goto _TL108;else{goto _TL109;}
# 558
_TL108: _TD= Cyc_LAruleno;_TE= i;_TF= (size_t)_TE;_T10= _check_fat_subscript(_TD,sizeof(short),_TF);_T11= (short*)_T10;_T12= *_T11;_T13= (int)_T12;_T14= ruleno;if(_T13!=_T14)goto _TL10B;
found= 1;goto _TL10C;
# 561
_TL10B: i= i + 1;_TL10C: goto _TL107;_TL109:
# 564
 if(found!=0)goto _TL10D;_T15= 
_tag_fat("add_lookback_edge",sizeof(char),18U);Cyc_berror(_T15);goto _TL10E;_TL10D: _TL10E: _T16= _cycalloc(sizeof(struct Cyc_shorts_tag));
# 567
sp= (struct Cyc_shorts_tag*)_T16;_T17= sp;_T18= Cyc_lookback;_T19= i;_T1A= (size_t)_T19;_T1B= _check_fat_subscript(_T18,sizeof(struct Cyc_shorts_tag*),_T1A);_T1C= (struct Cyc_shorts_tag**)_T1B;
_T17->next= *_T1C;_T1D= sp;_T1E= gotono;
_T1D->value= (short)_T1E;_T1F= Cyc_lookback;_T20= _T1F.curr;_T21= (struct Cyc_shorts_tag**)_T20;_T22= i;_T23= (size_t)_T22;
_T21[_T23]= sp;}
# 575
struct _fat_ptr Cyc_transpose(struct _fat_ptr R_arg,int n){struct _fat_ptr _T0;int _T1;short*_T2;unsigned _T3;size_t _T4;struct _fat_ptr _T5;int _T6;size_t _T7;unsigned char*_T8;struct _fat_ptr*_T9;struct _fat_ptr _TA;unsigned char*_TB;uintptr_t _TC;struct _fat_ptr _TD;unsigned char*_TE;short*_TF;short _T10;int _T11;struct _fat_ptr _T12;struct _fat_ptr*_T13;struct _fat_ptr _T14;unsigned char*_T15;short*_T16;short _T17;size_t _T18;unsigned char*_T19;short*_T1A;struct _fat_ptr _T1B;int _T1C;struct _fat_ptr*_T1D;unsigned _T1E;size_t _T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;int _T22;struct _fat_ptr*_T23;unsigned _T24;size_t _T25;struct _fat_ptr _T26;struct _fat_ptr _T27;unsigned char*_T28;short*_T29;int _T2A;size_t _T2B;short _T2C;struct _fat_ptr _T2D;int _T2E;short*_T2F;unsigned _T30;size_t _T31;struct _fat_ptr _T32;unsigned char*_T33;struct _fat_ptr*_T34;int _T35;size_t _T36;struct _fat_ptr _T37;unsigned char*_T38;struct _fat_ptr*_T39;int _T3A;size_t _T3B;struct _fat_ptr _T3C;int _T3D;size_t _T3E;unsigned char*_T3F;short*_T40;struct _fat_ptr _T41;int _T42;size_t _T43;unsigned char*_T44;struct _fat_ptr*_T45;struct _fat_ptr _T46;unsigned char*_T47;uintptr_t _T48;struct _fat_ptr _T49;unsigned char*_T4A;short*_T4B;short _T4C;int _T4D;struct _fat_ptr*_T4E;struct _fat_ptr _T4F;unsigned char*_T50;short*_T51;struct _fat_ptr _T52;short _T53;size_t _T54;unsigned char*_T55;struct _fat_ptr*_T56;struct _fat_ptr _T57;unsigned char*_T58;short*_T59;int _T5A;struct _fat_ptr _T5B;
# 577
struct _fat_ptr new_R;
struct _fat_ptr temp_R;
struct _fat_ptr nedges;
struct _fat_ptr sp;
int i;
int k;_T1= n;{size_t _T5C=(size_t)_T1;_T3= _check_times(_T5C,sizeof(short));{short*_T5D=_cycalloc_atomic(_T3);{size_t _T5E=_T5C;size_t _new2_cyclone;_new2_cyclone= 0;_TL112: if(_new2_cyclone < _T5E)goto _TL110;else{goto _TL111;}_TL110: _T4= _new2_cyclone;
# 584
_T5D[_T4]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL112;_TL111:;}_T2= (short*)_T5D;}_T0= _tag_fat(_T2,sizeof(short),_T5C);}nedges= _T0;
# 586
i= 0;_TL116: if(i < n)goto _TL114;else{goto _TL115;}
# 588
_TL114: _T5= R_arg;_T6= i;_T7= (size_t)_T6;_T8= _check_fat_subscript(_T5,sizeof(struct _fat_ptr),_T7);_T9= (struct _fat_ptr*)_T8;sp= *_T9;_TA= sp;_TB= _TA.curr;_TC= (uintptr_t)_TB;
if(!_TC)goto _TL117;
# 591
_TL119: _TD= sp;_TE= _check_fat_subscript(_TD,sizeof(short),0U);_TF= (short*)_TE;_T10= *_TF;_T11= (int)_T10;if(_T11 >= 0)goto _TL11A;else{goto _TL11B;}
_TL11A: _T12= nedges;_T13= & sp;_T14= _fat_ptr_inplace_plus_post(_T13,sizeof(short),1);_T15= _T14.curr;_T16= (short*)_T15;_T17= *_T16;_T18= (size_t)_T17;_T19= _check_fat_subscript(_T12,sizeof(short),_T18);_T1A= (short*)_T19;*_T1A= *_T1A + 1;goto _TL119;_TL11B: goto _TL118;_TL117: _TL118:
# 586
 i= i + 1;goto _TL116;_TL115: _T1C= n;{size_t _T5C=(size_t)_T1C;_T1E= _check_times(_T5C,sizeof(struct _fat_ptr));{struct _fat_ptr*_T5D=_cycalloc(_T1E);{size_t _T5E=_T5C;size_t _new2p_cyclone;_new2p_cyclone= 0;_TL11F: if(_new2p_cyclone < _T5E)goto _TL11D;else{goto _TL11E;}_TL11D: _T1F= _new2p_cyclone;_T20= 
# 596
_tag_fat(0,0,0);_T5D[_T1F]= _T20;_new2p_cyclone= _new2p_cyclone + 1;goto _TL11F;_TL11E:;}_T1D= (struct _fat_ptr*)_T5D;}_T1B= _tag_fat(_T1D,sizeof(struct _fat_ptr),_T5C);}new_R= _T1B;_T22= n;{size_t _T5C=(size_t)_T22;_T24= _check_times(_T5C,sizeof(struct _fat_ptr));{struct _fat_ptr*_T5D=_cycalloc(_T24);{size_t _T5E=_T5C;size_t _new2p_cyclone;_new2p_cyclone= 0;_TL123: if(_new2p_cyclone < _T5E)goto _TL121;else{goto _TL122;}_TL121: _T25= _new2p_cyclone;_T26= 
_tag_fat(0,0,0);_T5D[_T25]= _T26;_new2p_cyclone= _new2p_cyclone + 1;goto _TL123;_TL122:;}_T23= (struct _fat_ptr*)_T5D;}_T21= _tag_fat(_T23,sizeof(struct _fat_ptr),_T5C);}temp_R= _T21;
# 599
i= 0;_TL127: if(i < n)goto _TL125;else{goto _TL126;}
# 601
_TL125: _T27= nedges;_T28= _T27.curr;_T29= (short*)_T28;_T2A= i;_T2B= (size_t)_T2A;_T2C= _T29[_T2B];k= (int)_T2C;
if(k <= 0)goto _TL128;_T2E= k + 1;{size_t _T5C=(size_t)_T2E;_T30= _check_times(_T5C,sizeof(short));{short*_T5D=_cycalloc_atomic(_T30);{size_t _T5E=_T5C;size_t _new2_cyclone;_new2_cyclone= 0;_TL12D: if(_new2_cyclone < _T5E)goto _TL12B;else{goto _TL12C;}_TL12B: _T31= _new2_cyclone;
# 604
_T5D[_T31]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL12D;_TL12C:;}_T2F= (short*)_T5D;}_T2D= _tag_fat(_T2F,sizeof(short),_T5C);}sp= _T2D;_T32= new_R;_T33= _T32.curr;_T34= (struct _fat_ptr*)_T33;_T35= i;_T36= (size_t)_T35;
_T34[_T36]= sp;_T37= temp_R;_T38= _T37.curr;_T39= (struct _fat_ptr*)_T38;_T3A= i;_T3B= (size_t)_T3A;
_T39[_T3B]= sp;_T3C= sp;_T3D= k;_T3E= (size_t)_T3D;_T3F= _check_fat_subscript(_T3C,sizeof(short),_T3E);_T40= (short*)_T3F;
*_T40= - 1;goto _TL129;_TL128: _TL129:
# 599
 i= i + 1;goto _TL127;_TL126:
# 611
 nedges= _tag_fat(0,0,0);
# 613
i= 0;_TL131: if(i < n)goto _TL12F;else{goto _TL130;}
# 615
_TL12F: _T41= R_arg;_T42= i;_T43= (size_t)_T42;_T44= _check_fat_subscript(_T41,sizeof(struct _fat_ptr),_T43);_T45= (struct _fat_ptr*)_T44;sp= *_T45;_T46= sp;_T47= _T46.curr;_T48= (uintptr_t)_T47;
if(!_T48)goto _TL132;
# 618
_TL134: _T49= sp;_T4A= _check_fat_subscript(_T49,sizeof(short),0U);_T4B= (short*)_T4A;_T4C= *_T4B;_T4D= (int)_T4C;if(_T4D >= 0)goto _TL135;else{goto _TL136;}
# 621
_TL135: _T4E= & sp;_T4F= _fat_ptr_inplace_plus_post(_T4E,sizeof(short),1);_T50= _T4F.curr;_T51= (short*)_T50;{short z=*_T51;_T52= temp_R;_T53= z;_T54= (size_t)_T53;_T55= _check_fat_subscript(_T52,sizeof(struct _fat_ptr),_T54);_T56= (struct _fat_ptr*)_T55;_T57= 
_fat_ptr_inplace_plus_post(_T56,sizeof(short),1);_T58= _check_fat_subscript(_T57,sizeof(short),0U);_T59= (short*)_T58;_T5A= i;*_T59= (short)_T5A;}goto _TL134;_TL136: goto _TL133;_TL132: _TL133:
# 613
 i= i + 1;goto _TL131;_TL130:
# 627
 temp_R= _tag_fat(0,0,0);_T5B= new_R;
# 629
return _T5B;}
# 633
void Cyc_compute_FOLLOWS (void){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;unsigned char*_T6;uintptr_t _T7;struct _fat_ptr _T8;unsigned char*_T9;struct _fat_ptr*_TA;int _TB;size_t _TC;
# 636
int i;
# 638
Cyc_digraph(Cyc_includes);
# 640
i= 0;_TL13A: if(i < Cyc_ngotos)goto _TL138;else{goto _TL139;}
# 642
_TL138: _T0= Cyc_includes;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(struct _fat_ptr),_T2);_T4= (struct _fat_ptr*)_T3;_T5= *_T4;_T6= _T5.curr;_T7= (uintptr_t)_T6;if(!_T7)goto _TL13B;_T8= Cyc_includes;_T9= _T8.curr;_TA= (struct _fat_ptr*)_T9;_TB= i;_TC= (size_t)_TB;({__typeof__(_tag_fat(0,0,0))_TD=_tag_fat(0,0,0);_TA[_TC]= _TD;});goto _TL13C;_TL13B: _TL13C:
# 640
 i= i + 1;goto _TL13A;_TL139:
# 645
 Cyc_includes= _tag_fat(0,0,0);}
# 649
void Cyc_compute_lookaheads (void){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;short*_T4;short _T5;struct _fat_ptr _T6;int _T7;ptrdiff_t _T8;struct _fat_ptr _T9;int _TA;size_t _TB;unsigned char*_TC;struct Cyc_shorts_tag**_TD;struct Cyc_shorts_tag*_TE;uintptr_t _TF;struct _fat_ptr _T10;int _T11;struct Cyc_shorts_tag*_T12;short _T13;int _T14;int _T15;ptrdiff_t _T16;struct _fat_ptr _T17;unsigned char*_T18;unsigned*_T19;struct _fat_ptr _T1A;unsigned char*_T1B;unsigned*_T1C;struct _fat_ptr*_T1D;struct _fat_ptr _T1E;unsigned char*_T1F;unsigned*_T20;struct _fat_ptr*_T21;struct _fat_ptr _T22;unsigned char*_T23;unsigned*_T24;unsigned _T25;struct Cyc_shorts_tag*_T26;struct _fat_ptr _T27;int _T28;size_t _T29;unsigned char*_T2A;struct Cyc_shorts_tag**_T2B;struct Cyc_shorts_tag*_T2C;uintptr_t _T2D;struct Cyc_shorts_tag*_T2E;
# 652
int i;
int n;
struct _fat_ptr fp1;
struct _fat_ptr fp2;
struct _fat_ptr fp3;
struct Cyc_shorts_tag*sp;
struct _fat_ptr rowp;
# 661
struct Cyc_shorts_tag*sptmp;
# 663
rowp= Cyc_LA;_T0= Cyc_lookaheads;_T1= Cyc_nstates;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(short),_T2);_T4= (short*)_T3;_T5= *_T4;
n= (int)_T5;
i= 0;_TL140: if(i < n)goto _TL13E;else{goto _TL13F;}
# 667
_TL13E: _T6= rowp;_T7= Cyc_tokensetsize;_T8= (ptrdiff_t)_T7;fp3= _fat_ptr_plus(_T6,sizeof(unsigned),_T8);_T9= Cyc_lookback;_TA= i;_TB= (size_t)_TA;_TC= _check_fat_subscript(_T9,sizeof(struct Cyc_shorts_tag*),_TB);_TD= (struct Cyc_shorts_tag**)_TC;
sp= *_TD;_TL144: _TE= sp;_TF= (uintptr_t)_TE;if(_TF)goto _TL142;else{goto _TL143;}
# 670
_TL142: fp1= rowp;_T10= Cyc_F;_T11= Cyc_tokensetsize;_T12= sp;_T13= _T12->value;_T14= (int)_T13;_T15= _T11 * _T14;_T16= (ptrdiff_t)_T15;
fp2= _fat_ptr_plus(_T10,sizeof(unsigned),_T16);
_TL145: _T17= fp1;_T18= _T17.curr;_T19= (unsigned*)_T18;_T1A= fp3;_T1B= _T1A.curr;_T1C= (unsigned*)_T1B;if(_T19 < _T1C)goto _TL146;else{goto _TL147;}
_TL146: _T1D= & fp1;_T1E= _fat_ptr_inplace_plus_post(_T1D,sizeof(unsigned),1);_T1F= _check_fat_subscript(_T1E,sizeof(unsigned),0U);_T20= (unsigned*)_T1F;_T21= & fp2;_T22= _fat_ptr_inplace_plus_post(_T21,sizeof(unsigned),1);_T23= _check_fat_subscript(_T22,sizeof(unsigned),0U);_T24= (unsigned*)_T23;_T25= *_T24;*_T20= *_T20 | _T25;goto _TL145;_TL147: _T26= sp;
# 668
sp= _T26->next;goto _TL144;_TL143:
# 676
 rowp= fp3;
# 665
i= i + 1;goto _TL140;_TL13F:
# 679
 i= 0;_TL14B: if(i < n)goto _TL149;else{goto _TL14A;}
# 681
_TL149: _T27= Cyc_lookback;_T28= i;_T29= (size_t)_T28;_T2A= _check_fat_subscript(_T27,sizeof(struct Cyc_shorts_tag*),_T29);_T2B= (struct Cyc_shorts_tag**)_T2A;sp= *_T2B;_TL14F: _T2C= sp;_T2D= (uintptr_t)_T2C;if(_T2D)goto _TL14D;else{goto _TL14E;}
_TL14D: _T2E= sp;sptmp= _T2E->next;
sp= 0;
# 681
sp= sptmp;goto _TL14F;_TL14E:
# 679
 i= i + 1;goto _TL14B;_TL14A:
# 687
 Cyc_lookback= _tag_fat(0,0,0);
Cyc_F= _tag_fat(0,0,0);}
# 692
void Cyc_digraph(struct _fat_ptr relation){struct _fat_ptr _T0;int _T1;short*_T2;unsigned _T3;size_t _T4;struct _fat_ptr _T5;int _T6;short*_T7;unsigned _T8;size_t _T9;struct _fat_ptr _TA;int _TB;size_t _TC;unsigned char*_TD;short*_TE;struct _fat_ptr _TF;int _T10;size_t _T11;unsigned char*_T12;short*_T13;short _T14;int _T15;struct _fat_ptr _T16;int _T17;size_t _T18;unsigned char*_T19;struct _fat_ptr*_T1A;unsigned char*_T1B;short*_T1C;
# 695
int i;
# 697
Cyc_infinity= Cyc_ngotos + 2;_T1= Cyc_ngotos + 1;{size_t _T1D=(size_t)_T1;_T3= _check_times(_T1D,sizeof(short));{short*_T1E=_cycalloc_atomic(_T3);{size_t _T1F=_T1D;size_t _new2_cyclone;_new2_cyclone= 0;_TL153: if(_new2_cyclone < _T1F)goto _TL151;else{goto _TL152;}_TL151: _T4= _new2_cyclone;
_T1E[_T4]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL153;_TL152:;}_T2= (short*)_T1E;}_T0= _tag_fat(_T2,sizeof(short),_T1D);}Cyc_INDEX= _T0;_T6= Cyc_ngotos + 1;{size_t _T1D=(size_t)_T6;_T8= _check_times(_T1D,sizeof(short));{short*_T1E=_cycalloc_atomic(_T8);{size_t _T1F=_T1D;size_t _new2_cyclone;_new2_cyclone= 0;_TL157: if(_new2_cyclone < _T1F)goto _TL155;else{goto _TL156;}_TL155: _T9= _new2_cyclone;
_T1E[_T9]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL157;_TL156:;}_T7= (short*)_T1E;}_T5= _tag_fat(_T7,sizeof(short),_T1D);}Cyc_VERTICES= _T5;
Cyc_top= 0;
# 702
Cyc_R= relation;
# 704
i= 0;_TL15B: if(i < Cyc_ngotos)goto _TL159;else{goto _TL15A;}
_TL159: _TA= Cyc_INDEX;_TB= i;_TC= (size_t)_TB;_TD= _check_fat_subscript(_TA,sizeof(short),_TC);_TE= (short*)_TD;*_TE= 0;
# 704
i= i + 1;goto _TL15B;_TL15A:
# 707
 i= 0;_TL15F: if(i < Cyc_ngotos)goto _TL15D;else{goto _TL15E;}
# 709
_TL15D: _TF= Cyc_INDEX;_T10= i;_T11= (size_t)_T10;_T12= _check_fat_subscript(_TF,sizeof(short),_T11);_T13= (short*)_T12;_T14= *_T13;_T15= (int)_T14;if(_T15!=0)goto _TL160;_T16= Cyc_R;_T17= i;_T18= (size_t)_T17;_T19= _check_fat_subscript(_T16,sizeof(struct _fat_ptr),_T18);_T1A= (struct _fat_ptr*)_T19;_T1B= _T1A->curr;_T1C= (short*)_T1B;if(_T1C==0)goto _TL160;
Cyc_traverse(i);goto _TL161;_TL160: _TL161:
# 707
 i= i + 1;goto _TL15F;_TL15E:
# 713
 Cyc_INDEX= _tag_fat(0,0,0);
Cyc_VERTICES= _tag_fat(0,0,0);}
# 718
void Cyc_traverse(int i){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;short*_T4;int _T5;struct _fat_ptr _T6;int _T7;size_t _T8;unsigned char*_T9;short*_TA;int _TB;struct _fat_ptr _TC;int _TD;ptrdiff_t _TE;struct _fat_ptr _TF;int _T10;ptrdiff_t _T11;struct _fat_ptr _T12;int _T13;size_t _T14;unsigned char*_T15;struct _fat_ptr*_T16;struct _fat_ptr _T17;unsigned char*_T18;uintptr_t _T19;struct _fat_ptr*_T1A;struct _fat_ptr _T1B;unsigned char*_T1C;short*_T1D;short _T1E;int _T1F;struct _fat_ptr _T20;int _T21;size_t _T22;unsigned char*_T23;short*_T24;short _T25;int _T26;struct _fat_ptr _T27;int _T28;size_t _T29;unsigned char*_T2A;short*_T2B;short _T2C;int _T2D;struct _fat_ptr _T2E;int _T2F;size_t _T30;unsigned char*_T31;short*_T32;short _T33;int _T34;struct _fat_ptr _T35;unsigned char*_T36;short*_T37;int _T38;size_t _T39;struct _fat_ptr _T3A;unsigned char*_T3B;short*_T3C;int _T3D;size_t _T3E;struct _fat_ptr _T3F;int _T40;ptrdiff_t _T41;struct _fat_ptr _T42;unsigned char*_T43;unsigned*_T44;struct _fat_ptr _T45;unsigned char*_T46;unsigned*_T47;struct _fat_ptr*_T48;struct _fat_ptr _T49;unsigned char*_T4A;unsigned*_T4B;struct _fat_ptr*_T4C;struct _fat_ptr _T4D;unsigned char*_T4E;unsigned*_T4F;unsigned _T50;struct _fat_ptr _T51;int _T52;size_t _T53;unsigned char*_T54;short*_T55;short _T56;int _T57;int _T58;struct _fat_ptr _T59;int _T5A;int _T5B;size_t _T5C;unsigned char*_T5D;short*_T5E;short _T5F;struct _fat_ptr _T60;int _T61;size_t _T62;unsigned char*_T63;short*_T64;int _T65;struct _fat_ptr _T66;int _T67;ptrdiff_t _T68;struct _fat_ptr _T69;unsigned char*_T6A;unsigned*_T6B;struct _fat_ptr _T6C;unsigned char*_T6D;unsigned*_T6E;struct _fat_ptr*_T6F;struct _fat_ptr _T70;unsigned char*_T71;unsigned*_T72;struct _fat_ptr*_T73;struct _fat_ptr _T74;unsigned char*_T75;unsigned*_T76;
# 721
struct _fat_ptr fp1;
struct _fat_ptr fp2;
struct _fat_ptr fp3;
int j;
struct _fat_ptr rp;
# 727
int height;
struct _fat_ptr base;_T0= Cyc_VERTICES;
# 730
Cyc_top= Cyc_top + 1;_T1= Cyc_top;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(short),_T2);_T4= (short*)_T3;_T5= i;*_T4= (short)_T5;
height= Cyc_top;_T6= Cyc_INDEX;_T7= i;_T8= (size_t)_T7;_T9= _check_fat_subscript(_T6,sizeof(short),_T8);_TA= (short*)_T9;_TB= height;
*_TA= (short)_TB;_TC= Cyc_F;_TD= i * Cyc_tokensetsize;_TE= (ptrdiff_t)_TD;
# 734
base= _fat_ptr_plus(_TC,sizeof(unsigned),_TE);_TF= base;_T10= Cyc_tokensetsize;_T11= (ptrdiff_t)_T10;
fp3= _fat_ptr_plus(_TF,sizeof(unsigned),_T11);_T12= Cyc_R;_T13= i;_T14= (size_t)_T13;_T15= _check_fat_subscript(_T12,sizeof(struct _fat_ptr),_T14);_T16= (struct _fat_ptr*)_T15;
# 737
rp= *_T16;_T17= rp;_T18= _T17.curr;_T19= (uintptr_t)_T18;
if(!_T19)goto _TL162;
# 740
_TL164: _T1A= & rp;_T1B= _fat_ptr_inplace_plus_post(_T1A,sizeof(short),1);_T1C= _check_fat_subscript(_T1B,sizeof(short),0U);_T1D= (short*)_T1C;_T1E= *_T1D;j= (int)_T1E;_T1F= j;if(_T1F >= 0)goto _TL165;else{goto _TL166;}
# 742
_TL165: _T20= Cyc_INDEX;_T21= j;_T22= (size_t)_T21;_T23= _check_fat_subscript(_T20,sizeof(short),_T22);_T24= (short*)_T23;_T25= *_T24;_T26= (int)_T25;if(_T26!=0)goto _TL167;
Cyc_traverse(j);goto _TL168;_TL167: _TL168: _T27= Cyc_INDEX;_T28= i;_T29= (size_t)_T28;_T2A= _check_fat_subscript(_T27,sizeof(short),_T29);_T2B= (short*)_T2A;_T2C= *_T2B;_T2D= (int)_T2C;_T2E= Cyc_INDEX;_T2F= j;_T30= (size_t)_T2F;_T31= _check_fat_subscript(_T2E,sizeof(short),_T30);_T32= (short*)_T31;_T33= *_T32;_T34= (int)_T33;
# 745
if(_T2D <= _T34)goto _TL169;_T35= Cyc_INDEX;_T36= _T35.curr;_T37= (short*)_T36;_T38= i;_T39= (size_t)_T38;_T3A= Cyc_INDEX;_T3B= _T3A.curr;_T3C= (short*)_T3B;_T3D= j;_T3E= (size_t)_T3D;
_T37[_T39]= _T3C[_T3E];goto _TL16A;_TL169: _TL16A:
# 748
 fp1= base;_T3F= Cyc_F;_T40= j * Cyc_tokensetsize;_T41= (ptrdiff_t)_T40;
fp2= _fat_ptr_plus(_T3F,sizeof(unsigned),_T41);
# 751
_TL16B: _T42= fp1;_T43= _T42.curr;_T44= (unsigned*)_T43;_T45= fp3;_T46= _T45.curr;_T47= (unsigned*)_T46;if(_T44 < _T47)goto _TL16C;else{goto _TL16D;}
_TL16C: _T48= & fp1;_T49= _fat_ptr_inplace_plus_post(_T48,sizeof(unsigned),1);_T4A= _check_fat_subscript(_T49,sizeof(unsigned),0U);_T4B= (unsigned*)_T4A;_T4C= & fp2;_T4D= _fat_ptr_inplace_plus_post(_T4C,sizeof(unsigned),1);_T4E= _check_fat_subscript(_T4D,sizeof(unsigned),0U);_T4F= (unsigned*)_T4E;_T50= *_T4F;*_T4B= *_T4B | _T50;goto _TL16B;_TL16D: goto _TL164;_TL166: goto _TL163;_TL162: _TL163: _T51= Cyc_INDEX;_T52= i;_T53= (size_t)_T52;_T54= _check_fat_subscript(_T51,sizeof(short),_T53);_T55= (short*)_T54;_T56= *_T55;_T57= (int)_T56;_T58= height;
# 756
if(_T57!=_T58)goto _TL16E;_TL173:
# 758
 if(1)goto _TL171;else{goto _TL172;}
# 760
_TL171: _T59= Cyc_VERTICES;_T5A= Cyc_top;Cyc_top= _T5A + -1;_T5B= _T5A;_T5C= (size_t)_T5B;_T5D= _check_fat_subscript(_T59,sizeof(short),_T5C);_T5E= (short*)_T5D;_T5F= *_T5E;j= (int)_T5F;_T60= Cyc_INDEX;_T61= j;_T62= (size_t)_T61;_T63= _check_fat_subscript(_T60,sizeof(short),_T62);_T64= (short*)_T63;_T65= Cyc_infinity;
*_T64= (short)_T65;
# 763
if(i!=j)goto _TL174;goto _TL172;_TL174:
# 766
 fp1= base;_T66= Cyc_F;_T67= j * Cyc_tokensetsize;_T68= (ptrdiff_t)_T67;
fp2= _fat_ptr_plus(_T66,sizeof(unsigned),_T68);
# 769
_TL176: _T69= fp1;_T6A= _T69.curr;_T6B= (unsigned*)_T6A;_T6C= fp3;_T6D= _T6C.curr;_T6E= (unsigned*)_T6D;if(_T6B < _T6E)goto _TL177;else{goto _TL178;}
_TL177: _T6F= & fp2;_T70= _fat_ptr_inplace_plus_post(_T6F,sizeof(unsigned),1);_T71= _check_fat_subscript(_T70,sizeof(unsigned),0U);_T72= (unsigned*)_T71;_T73= & fp1;_T74= _fat_ptr_inplace_plus_post(_T73,sizeof(unsigned),1);_T75= _check_fat_subscript(_T74,sizeof(unsigned),0U);_T76= (unsigned*)_T75;*_T72= *_T76;goto _TL176;_TL178: goto _TL173;_TL172: goto _TL16F;_TL16E: _TL16F:;}
