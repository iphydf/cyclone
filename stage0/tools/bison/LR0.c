#include <cyc_include.h>

# 76 "cyclone/tools/bison/gram.h"
 extern int Cyc_nitems;
extern int Cyc_nrules;
extern int Cyc_nsyms;
# 82
extern struct _fat_ptr Cyc_ritem;
# 92
extern int Cyc_start_symbol;struct Cyc_core_tag{struct Cyc_core_tag*next;struct Cyc_core_tag*link;short number;short accessing_symbol;short nitems;struct _fat_ptr items;};struct Cyc_shifts_tag{struct Cyc_shifts_tag*next;short number;short nshifts;struct _fat_ptr shifts;};struct Cyc_reductions_tag{struct Cyc_reductions_tag*next;short number;short nreds;struct _fat_ptr rules;};
# 135 "cyclone/tools/bison/state.h"
extern int Cyc_nstates;
extern struct Cyc_core_tag*Cyc_first_state;
extern struct Cyc_shifts_tag*Cyc_first_shift;
extern struct Cyc_reductions_tag*Cyc_first_reduction;
# 32 "cyclone/tools/bison/LR0.cyc"
extern struct _fat_ptr Cyc_itemset;
extern struct _fat_ptr Cyc_itemsetend;
# 35
int Cyc_nstates;
int Cyc_final_state;
struct Cyc_core_tag*Cyc_first_state=0;
struct Cyc_shifts_tag*Cyc_first_shift=0;
struct Cyc_reductions_tag*Cyc_first_reduction;
# 41
int Cyc_get_state(int);
struct Cyc_core_tag*Cyc_new_state(int);
# 44
void Cyc_new_itemsets (void);
void Cyc_append_states (void);
void Cyc_initialize_states (void);
void Cyc_save_shifts (void);
void Cyc_save_reductions (void);
void Cyc_augment_automaton (void);
void Cyc_insert_start_shift (void);
extern void Cyc_initialize_closure(int);
extern void Cyc_closure(struct _fat_ptr,int);
extern void Cyc_finalize_closure (void);
extern void Cyc_toomany(struct _fat_ptr);
# 56
static struct Cyc_core_tag*Cyc_this_state;
static struct Cyc_core_tag*Cyc_last_state;
static struct Cyc_shifts_tag*Cyc_last_shift;
static struct Cyc_reductions_tag*Cyc_last_reduction;
# 61
static int Cyc_nshifts;
static struct _fat_ptr Cyc_shift_symbol;
# 64
static struct _fat_ptr Cyc_redset;
static struct _fat_ptr Cyc_shiftset;
# 67
static struct _fat_ptr Cyc_kernel_base;
static struct _fat_ptr Cyc_kernel_end;
static struct _fat_ptr Cyc_kernel_items;
# 74
static struct _fat_ptr Cyc_state_table;
# 78
void Cyc_allocate_itemsets (void){struct _fat_ptr _T0;int _T1;short*_T2;unsigned _T3;size_t _T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;unsigned char*_T7;short*_T8;short _T9;int _TA;struct _fat_ptr _TB;int _TC;size_t _TD;unsigned char*_TE;short*_TF;struct _fat_ptr*_T10;struct _fat_ptr _T11;unsigned char*_T12;short*_T13;short _T14;struct _fat_ptr _T15;int _T16;struct _fat_ptr*_T17;unsigned _T18;size_t _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;int _T1C;short*_T1D;unsigned _T1E;size_t _T1F;struct _fat_ptr _T20;int _T21;size_t _T22;unsigned char*_T23;struct _fat_ptr*_T24;struct _fat_ptr _T25;int _T26;ptrdiff_t _T27;struct _fat_ptr _T28;int _T29;size_t _T2A;unsigned char*_T2B;short*_T2C;short _T2D;int _T2E;struct _fat_ptr _T2F;int _T30;struct _fat_ptr*_T31;unsigned _T32;size_t _T33;struct _fat_ptr _T34;
# 81
struct _fat_ptr itemp;
int symbol;
int i;
int count;
struct _fat_ptr symbol_count;
# 87
count= 0;_T1= Cyc_nsyms;{size_t _T35=(size_t)_T1;_T3= _check_times(_T35,sizeof(short));{short*_T36=_cycalloc_atomic(_T3);{size_t _T37=_T35;size_t _new2_cyclone;_new2_cyclone= 0;_TL3: if(_new2_cyclone < _T37)goto _TL1;else{goto _TL2;}_TL1: _T4= _new2_cyclone;
_T36[_T4]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL3;_TL2:;}_T2= (short*)_T36;}_T0= _tag_fat(_T2,sizeof(short),_T35);}symbol_count= _T0;
# 90
itemp= Cyc_ritem;_T5= & itemp;_T6= 
_fat_ptr_inplace_plus_post(_T5,sizeof(short),1);_T7= _check_fat_subscript(_T6,sizeof(short),0U);_T8= (short*)_T7;_T9= *_T8;symbol= (int)_T9;
_TL4: _TA= symbol;if(_TA)goto _TL5;else{goto _TL6;}
# 94
_TL5: if(symbol <= 0)goto _TL7;
# 96
count= count + 1;_TB= symbol_count;_TC= symbol;_TD= (size_t)_TC;_TE= _check_fat_subscript(_TB,sizeof(short),_TD);_TF= (short*)_TE;
*_TF= *_TF + 1;goto _TL8;_TL7: _TL8: _T10= & itemp;_T11= 
# 99
_fat_ptr_inplace_plus_post(_T10,sizeof(short),1);_T12= _check_fat_subscript(_T11,sizeof(short),0U);_T13= (short*)_T12;_T14= *_T13;symbol= (int)_T14;goto _TL4;_TL6: _T16= Cyc_nsyms;{size_t _T35=(size_t)_T16;_T18= _check_times(_T35,sizeof(struct _fat_ptr));{struct _fat_ptr*_T36=_cycalloc(_T18);{size_t _T37=_T35;size_t _new2p_cyclone;_new2p_cyclone= 0;_TLC: if(_new2p_cyclone < _T37)goto _TLA;else{goto _TLB;}_TLA: _T19= _new2p_cyclone;_T1A= 
# 108
_tag_fat(0,0,0);_T36[_T19]= _T1A;_new2p_cyclone= _new2p_cyclone + 1;goto _TLC;_TLB:;}_T17= (struct _fat_ptr*)_T36;}_T15= _tag_fat(_T17,sizeof(struct _fat_ptr),_T35);}Cyc_kernel_base= _T15;_T1C= count;{size_t _T35=(size_t)_T1C;_T1E= _check_times(_T35,sizeof(short));{short*_T36=_cycalloc_atomic(_T1E);{size_t _T37=_T35;size_t _new2_cyclone;_new2_cyclone= 0;_TL10: if(_new2_cyclone < _T37)goto _TLE;else{goto _TLF;}_TLE: _T1F= _new2_cyclone;
_T36[_T1F]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL10;_TLF:;}_T1D= (short*)_T36;}_T1B= _tag_fat(_T1D,sizeof(short),_T35);}Cyc_kernel_items= _T1B;
# 111
count= 0;
i= 0;_TL14: if(i < Cyc_nsyms)goto _TL12;else{goto _TL13;}
# 114
_TL12: _T20= Cyc_kernel_base;_T21= i;_T22= (size_t)_T21;_T23= _check_fat_subscript(_T20,sizeof(struct _fat_ptr),_T22);_T24= (struct _fat_ptr*)_T23;_T25= Cyc_kernel_items;_T26= count;_T27= (ptrdiff_t)_T26;({__typeof__(_fat_ptr_plus(_T25,sizeof(short),_T27))_T35=_fat_ptr_plus(_T25,sizeof(short),_T27);*_T24= _T35;});_T28= symbol_count;_T29= i;_T2A= (size_t)_T29;_T2B= _check_fat_subscript(_T28,sizeof(short),_T2A);_T2C= (short*)_T2B;_T2D= *_T2C;_T2E= (int)_T2D;
count= count + _T2E;
# 112
i= i + 1;goto _TL14;_TL13:
# 118
 Cyc_shift_symbol= symbol_count;_T30= Cyc_nsyms;{size_t _T35=(size_t)_T30;_T32= _check_times(_T35,sizeof(struct _fat_ptr));{struct _fat_ptr*_T36=_cycalloc(_T32);{size_t _T37=_T35;size_t _new2p_cyclone;_new2p_cyclone= 0;_TL18: if(_new2p_cyclone < _T37)goto _TL16;else{goto _TL17;}_TL16: _T33= _new2p_cyclone;_T34= 
_tag_fat(0,0,0);_T36[_T33]= _T34;_new2p_cyclone= _new2p_cyclone + 1;goto _TL18;_TL17:;}_T31= (struct _fat_ptr*)_T36;}_T2F= _tag_fat(_T31,sizeof(struct _fat_ptr),_T35);}Cyc_kernel_end= _T2F;}
# 123
void Cyc_allocate_storage (void){struct _fat_ptr _T0;int _T1;short*_T2;unsigned _T3;size_t _T4;struct _fat_ptr _T5;int _T6;short*_T7;unsigned _T8;size_t _T9;struct Cyc_core_tag**_TA;struct Cyc_core_tag**_TB;unsigned _TC;size_t _TD;
# 126
Cyc_allocate_itemsets();_T1= Cyc_nsyms;{size_t _TE=(size_t)_T1;_T3= _check_times(_TE,sizeof(short));{short*_TF=_cycalloc_atomic(_T3);{size_t _T10=_TE;size_t _new2_cyclone;_new2_cyclone= 0;_TL1C: if(_new2_cyclone < _T10)goto _TL1A;else{goto _TL1B;}_TL1A: _T4= _new2_cyclone;
# 128
_TF[_T4]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL1C;_TL1B:;}_T2= (short*)_TF;}_T0= _tag_fat(_T2,sizeof(short),_TE);}Cyc_shiftset= _T0;_T6= Cyc_nrules + 1;{size_t _TE=(size_t)_T6;_T8= _check_times(_TE,sizeof(short));{short*_TF=_cycalloc_atomic(_T8);{size_t _T10=_TE;size_t _new2_cyclone;_new2_cyclone= 0;_TL20: if(_new2_cyclone < _T10)goto _TL1E;else{goto _TL1F;}_TL1E: _T9= _new2_cyclone;
_TF[_T9]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL20;_TL1F:;}_T7= (short*)_TF;}_T5= _tag_fat(_T7,sizeof(short),_TE);}Cyc_redset= _T5;{size_t _TE=1009U;_TC= _check_times(_TE,sizeof(struct Cyc_core_tag*));{struct Cyc_core_tag**_TF=_cycalloc(_TC);{size_t _T10=_TE;size_t _new2p_cyclone;_new2p_cyclone= 0;_TL24: if(_new2p_cyclone < _T10)goto _TL22;else{goto _TL23;}_TL22: _TD= _new2p_cyclone;
_TF[_TD]= 0;_new2p_cyclone= _new2p_cyclone + 1;goto _TL24;_TL23:;}_TB= (struct Cyc_core_tag**)_TF;}_TA= _TB;}Cyc_state_table= _tag_fat(_TA,sizeof(struct Cyc_core_tag*),1009U);}
# 134
void Cyc_free_storage (void){
# 137
Cyc_shift_symbol= _tag_fat(0,0,0);
Cyc_redset= _tag_fat(0,0,0);
Cyc_shiftset= _tag_fat(0,0,0);
Cyc_kernel_base= _tag_fat(0,0,0);
Cyc_kernel_end= _tag_fat(0,0,0);
Cyc_kernel_items= _tag_fat(0,0,0);
Cyc_state_table= _tag_fat(0,0,0);}
# 150
void Cyc_generate_states (void){struct Cyc_core_tag*_T0;uintptr_t _T1;struct Cyc_core_tag*_T2;struct _fat_ptr _T3;struct Cyc_core_tag*_T4;short _T5;int _T6;struct Cyc_core_tag*_T7;
# 153
Cyc_allocate_storage();
Cyc_initialize_closure(Cyc_nitems);
Cyc_initialize_states();
# 157
_TL25: _T0= Cyc_this_state;_T1= (uintptr_t)_T0;if(_T1)goto _TL26;else{goto _TL27;}
# 162
_TL26: _T2= Cyc_this_state;_T3= _T2->items;_T4= Cyc_this_state;_T5= _T4->nitems;_T6= (int)_T5;Cyc_closure(_T3,_T6);
# 164
Cyc_save_reductions();
# 166
Cyc_new_itemsets();
# 168
Cyc_append_states();
# 172
if(Cyc_nshifts <= 0)goto _TL28;
Cyc_save_shifts();goto _TL29;_TL28: _TL29: _T7= 
# 176
_check_null(Cyc_this_state);Cyc_this_state= _T7->next;goto _TL25;_TL27:
# 180
 Cyc_finalize_closure();
Cyc_free_storage();
# 184
Cyc_augment_automaton();}
# 196
void Cyc_new_itemsets (void){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;unsigned char*_T6;short*_T7;struct _fat_ptr _T8;unsigned char*_T9;short*_TA;struct _fat_ptr*_TB;struct _fat_ptr _TC;unsigned char*_TD;short*_TE;short _TF;struct _fat_ptr _T10;int _T11;size_t _T12;unsigned char*_T13;short*_T14;short _T15;struct _fat_ptr _T16;int _T17;size_t _T18;unsigned char*_T19;struct _fat_ptr*_T1A;struct _fat_ptr _T1B;unsigned char*_T1C;uintptr_t _T1D;struct _fat_ptr _T1E;int _T1F;int _T20;size_t _T21;unsigned char*_T22;short*_T23;int _T24;struct _fat_ptr _T25;int _T26;size_t _T27;unsigned char*_T28;struct _fat_ptr*_T29;struct _fat_ptr*_T2A;struct _fat_ptr _T2B;unsigned char*_T2C;short*_T2D;int _T2E;struct _fat_ptr _T2F;unsigned char*_T30;struct _fat_ptr*_T31;int _T32;size_t _T33;
# 199
int i;
int shiftcount;
struct _fat_ptr isp;
struct _fat_ptr ksp;
int symbol;
# 209
i= 0;_TL2D: if(i < Cyc_nsyms)goto _TL2B;else{goto _TL2C;}
_TL2B: _T0= Cyc_kernel_end;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(struct _fat_ptr),_T2);_T4= (struct _fat_ptr*)_T3;({__typeof__(_tag_fat(0,0,0))_T34=_tag_fat(0,0,0);*_T4= _T34;});
# 209
i= i + 1;goto _TL2D;_TL2C:
# 212
 shiftcount= 0;
# 214
isp= Cyc_itemset;
# 216
_TL2E: _T5= isp;_T6= _T5.curr;_T7= (short*)_T6;_T8= Cyc_itemsetend;_T9= _T8.curr;_TA= (short*)_T9;if(_T7 < _TA)goto _TL2F;else{goto _TL30;}
# 218
_TL2F: _TB= & isp;_TC= _fat_ptr_inplace_plus_post(_TB,sizeof(short),1);_TD= _check_fat_subscript(_TC,sizeof(short),0U);_TE= (short*)_TD;_TF= *_TE;i= (int)_TF;_T10= Cyc_ritem;_T11= i;_T12= (size_t)_T11;_T13= _check_fat_subscript(_T10,sizeof(short),_T12);_T14= (short*)_T13;_T15= *_T14;
symbol= (int)_T15;
if(symbol <= 0)goto _TL31;_T16= Cyc_kernel_end;_T17= symbol;_T18= (size_t)_T17;_T19= _check_fat_subscript(_T16,sizeof(struct _fat_ptr),_T18);_T1A= (struct _fat_ptr*)_T19;
# 222
ksp= *_T1A;_T1B= ksp;_T1C= _T1B.curr;_T1D= (uintptr_t)_T1C;
# 224
if(_T1D)goto _TL33;else{goto _TL35;}
# 226
_TL35: _T1E= Cyc_shift_symbol;_T1F= shiftcount;shiftcount= _T1F + 1;_T20= _T1F;_T21= (size_t)_T20;_T22= _check_fat_subscript(_T1E,sizeof(short),_T21);_T23= (short*)_T22;_T24= symbol;*_T23= (short)_T24;_T25= Cyc_kernel_base;_T26= symbol;_T27= (size_t)_T26;_T28= _check_fat_subscript(_T25,sizeof(struct _fat_ptr),_T27);_T29= (struct _fat_ptr*)_T28;
ksp= *_T29;goto _TL34;_TL33: _TL34: _T2A= & ksp;_T2B= 
# 230
_fat_ptr_inplace_plus_post(_T2A,sizeof(short),1);_T2C= _check_fat_subscript(_T2B,sizeof(short),0U);_T2D= (short*)_T2C;_T2E= i + 1;*_T2D= (short)_T2E;_T2F= Cyc_kernel_end;_T30= _T2F.curr;_T31= (struct _fat_ptr*)_T30;_T32= symbol;_T33= (size_t)_T32;
_T31[_T33]= ksp;goto _TL32;_TL31: _TL32: goto _TL2E;_TL30:
# 235
 Cyc_nshifts= shiftcount;}
# 244
void Cyc_append_states (void){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;short*_T4;short _T5;struct _fat_ptr _T6;int _T7;size_t _T8;unsigned char*_T9;short*_TA;short _TB;int _TC;int _TD;struct _fat_ptr _TE;int _TF;size_t _T10;unsigned char*_T11;short*_T12;struct _fat_ptr _T13;unsigned char*_T14;short*_T15;int _T16;size_t _T17;struct _fat_ptr _T18;int _T19;size_t _T1A;unsigned char*_T1B;short*_T1C;int _T1D;struct _fat_ptr _T1E;int _T1F;size_t _T20;unsigned char*_T21;short*_T22;short _T23;struct _fat_ptr _T24;int _T25;size_t _T26;unsigned char*_T27;short*_T28;int _T29;
# 247
int i;
int j;
int symbol;
# 257
i= 1;_TL39: if(i < Cyc_nshifts)goto _TL37;else{goto _TL38;}
# 259
_TL37: _T0= Cyc_shift_symbol;_T1= i;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(short),_T2);_T4= (short*)_T3;_T5= *_T4;symbol= (int)_T5;
j= i;
_TL3A: if(j > 0)goto _TL3D;else{goto _TL3C;}_TL3D: _T6= Cyc_shift_symbol;_T7= j - 1;_T8= (size_t)_T7;_T9= _check_fat_subscript(_T6,sizeof(short),_T8);_TA= (short*)_T9;_TB= *_TA;_TC= (int)_TB;_TD= symbol;if(_TC > _TD)goto _TL3B;else{goto _TL3C;}
# 263
_TL3B: _TE= Cyc_shift_symbol;_TF= j;_T10= (size_t)_TF;_T11= _check_fat_subscript(_TE,sizeof(short),_T10);_T12= (short*)_T11;_T13= Cyc_shift_symbol;_T14= _T13.curr;_T15= (short*)_T14;_T16= j - 1;_T17= (size_t)_T16;*_T12= _T15[_T17];
j= j + -1;goto _TL3A;_TL3C: _T18= Cyc_shift_symbol;_T19= j;_T1A= (size_t)_T19;_T1B= _check_fat_subscript(_T18,sizeof(short),_T1A);_T1C= (short*)_T1B;_T1D= symbol;
# 266
*_T1C= (short)_T1D;
# 257
i= i + 1;goto _TL39;_TL38:
# 269
 i= 0;_TL41: if(i < Cyc_nshifts)goto _TL3F;else{goto _TL40;}
# 271
_TL3F: _T1E= Cyc_shift_symbol;_T1F= i;_T20= (size_t)_T1F;_T21= _check_fat_subscript(_T1E,sizeof(short),_T20);_T22= (short*)_T21;_T23= *_T22;symbol= (int)_T23;_T24= Cyc_shiftset;_T25= i;_T26= (size_t)_T25;_T27= _check_fat_subscript(_T24,sizeof(short),_T26);_T28= (short*)_T27;_T29= 
Cyc_get_state(symbol);*_T28= (short)_T29;
# 269
i= i + 1;goto _TL41;_TL40:;}
# 283
int Cyc_get_state(int symbol){struct _fat_ptr _T0;int _T1;size_t _T2;unsigned char*_T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;int _T6;size_t _T7;unsigned char*_T8;struct _fat_ptr*_T9;struct _fat_ptr _TA;unsigned char*_TB;struct _fat_ptr _TC;unsigned char*_TD;ptrdiff_t _TE;ptrdiff_t _TF;struct _fat_ptr _T10;unsigned char*_T11;short*_T12;struct _fat_ptr _T13;unsigned char*_T14;short*_T15;struct _fat_ptr*_T16;struct _fat_ptr _T17;unsigned char*_T18;short*_T19;short _T1A;int _T1B;struct _fat_ptr _T1C;int _T1D;size_t _T1E;unsigned char*_T1F;struct Cyc_core_tag**_T20;struct Cyc_core_tag*_T21;uintptr_t _T22;int _T23;struct Cyc_core_tag*_T24;short _T25;int _T26;int _T27;struct _fat_ptr _T28;int _T29;size_t _T2A;unsigned char*_T2B;struct _fat_ptr*_T2C;struct Cyc_core_tag*_T2D;int _T2E;struct _fat_ptr _T2F;unsigned char*_T30;short*_T31;struct _fat_ptr _T32;unsigned char*_T33;short*_T34;struct _fat_ptr*_T35;struct _fat_ptr _T36;unsigned char*_T37;short*_T38;short _T39;int _T3A;struct _fat_ptr*_T3B;struct _fat_ptr _T3C;unsigned char*_T3D;short*_T3E;short _T3F;int _T40;int _T41;struct Cyc_core_tag*_T42;struct Cyc_core_tag*_T43;uintptr_t _T44;struct Cyc_core_tag*_T45;struct Cyc_core_tag*_T46;struct _fat_ptr _T47;int _T48;size_t _T49;unsigned char*_T4A;struct Cyc_core_tag**_T4B;struct Cyc_core_tag*_T4C;short _T4D;int _T4E;
# 286
int key;
struct _fat_ptr isp1;
struct _fat_ptr isp2;
struct _fat_ptr iend;
struct Cyc_core_tag*sp;
int found;
# 293
int n;_T0= Cyc_kernel_base;_T1= symbol;_T2= (size_t)_T1;_T3= _check_fat_subscript(_T0,sizeof(struct _fat_ptr),_T2);_T4= (struct _fat_ptr*)_T3;
# 299
isp1= *_T4;_T5= Cyc_kernel_end;_T6= symbol;_T7= (size_t)_T6;_T8= _check_fat_subscript(_T5,sizeof(struct _fat_ptr),_T7);_T9= (struct _fat_ptr*)_T8;
iend= *_T9;_TA= iend;_TB= _TA.curr;_TC= isp1;_TD= _TC.curr;_TE= _TB - _TD;_TF= _TE / sizeof(short);
n= (int)_TF;
# 304
key= 0;
_TL42: _T10= isp1;_T11= _T10.curr;_T12= (short*)_T11;_T13= iend;_T14= _T13.curr;_T15= (short*)_T14;if(_T12 < _T15)goto _TL43;else{goto _TL44;}
_TL43: _T16= & isp1;_T17= _fat_ptr_inplace_plus_post(_T16,sizeof(short),1);_T18= _check_fat_subscript(_T17,sizeof(short),0U);_T19= (short*)_T18;_T1A= *_T19;_T1B= (int)_T1A;key= key + _T1B;goto _TL42;_TL44:
# 308
 key= key % 1009;_T1C= Cyc_state_table;_T1D= key;_T1E= (size_t)_T1D;_T1F= _check_fat_subscript(_T1C,sizeof(struct Cyc_core_tag*),_T1E);_T20= (struct Cyc_core_tag**)_T1F;
# 310
sp= *_T20;_T21= sp;_T22= (uintptr_t)_T21;
# 312
if(!_T22)goto _TL45;
# 314
found= 0;
_TL47: _T23= found;if(_T23)goto _TL49;else{goto _TL48;}
# 317
_TL48: _T24= _check_null(sp);_T25= _T24->nitems;_T26= (int)_T25;_T27= n;if(_T26!=_T27)goto _TL4A;
# 319
found= 1;_T28= Cyc_kernel_base;_T29= symbol;_T2A= (size_t)_T29;_T2B= _check_fat_subscript(_T28,sizeof(struct _fat_ptr),_T2A);_T2C= (struct _fat_ptr*)_T2B;
isp1= *_T2C;_T2D= sp;
isp2= _T2D->items;
# 323
_TL4C: _T2E= found;if(_T2E)goto _TL4F;else{goto _TL4E;}_TL4F: _T2F= isp1;_T30= _T2F.curr;_T31= (short*)_T30;_T32= iend;_T33= _T32.curr;_T34= (short*)_T33;if(_T31 < _T34)goto _TL4D;else{goto _TL4E;}
# 325
_TL4D: _T35= & isp1;_T36= _fat_ptr_inplace_plus_post(_T35,sizeof(short),1);_T37= _check_fat_subscript(_T36,sizeof(short),0U);_T38= (short*)_T37;_T39= *_T38;_T3A= (int)_T39;_T3B= & isp2;_T3C= _fat_ptr_inplace_plus_post(_T3B,sizeof(short),1);_T3D= _check_fat_subscript(_T3C,sizeof(short),0U);_T3E= (short*)_T3D;_T3F= *_T3E;_T40= (int)_T3F;if(_T3A==_T40)goto _TL50;
found= 0;goto _TL51;_TL50: _TL51: goto _TL4C;_TL4E: goto _TL4B;_TL4A: _TL4B: _T41= found;
# 330
if(_T41)goto _TL52;else{goto _TL54;}
# 332
_TL54: _T42= sp;_T43= _T42->link;_T44= (uintptr_t)_T43;if(!_T44)goto _TL55;_T45= sp;
# 334
sp= _T45->link;goto _TL56;
# 338
_TL55: _T46= sp;({__typeof__(Cyc_new_state(symbol))_T4F=Cyc_new_state(symbol);_T46->link= _T4F;});sp= _T46->link;
found= 1;_TL56: goto _TL53;_TL52: _TL53: goto _TL47;_TL49: goto _TL46;
# 346
_TL45: _T47= Cyc_state_table;_T48= key;_T49= (size_t)_T48;_T4A= _check_fat_subscript(_T47,sizeof(struct Cyc_core_tag*),_T49);_T4B= (struct Cyc_core_tag**)_T4A;sp= Cyc_new_state(symbol);*_T4B= sp;_TL46: _T4C= 
# 349
_check_null(sp);_T4D= _T4C->number;_T4E= (int)_T4D;return _T4E;}
# 356
struct Cyc_core_tag*Cyc_new_state(int symbol){struct _fat_ptr _T0;struct _fat_ptr _T1;int _T2;size_t _T3;unsigned char*_T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;int _T7;size_t _T8;unsigned char*_T9;struct _fat_ptr*_TA;struct _fat_ptr _TB;unsigned char*_TC;struct _fat_ptr _TD;unsigned char*_TE;ptrdiff_t _TF;ptrdiff_t _T10;void*_T11;struct Cyc_core_tag*_T12;struct Cyc_core_tag*_T13;struct Cyc_core_tag*_T14;int _T15;struct Cyc_core_tag*_T16;int _T17;struct Cyc_core_tag*_T18;int _T19;struct Cyc_core_tag*_T1A;struct _fat_ptr _T1B;int _T1C;short*_T1D;unsigned _T1E;size_t _T1F;struct Cyc_core_tag*_T20;struct _fat_ptr _T21;unsigned char*_T22;short*_T23;struct _fat_ptr _T24;unsigned char*_T25;short*_T26;struct _fat_ptr*_T27;struct _fat_ptr _T28;unsigned char*_T29;short*_T2A;struct _fat_ptr*_T2B;struct _fat_ptr _T2C;unsigned char*_T2D;short*_T2E;struct Cyc_core_tag*_T2F;struct Cyc_core_tag*_T30;
# 359
int n;
struct Cyc_core_tag*p;
struct _fat_ptr isp1;
struct _fat_ptr isp2;
struct _fat_ptr iend;
# 369
if(Cyc_nstates < 32767)goto _TL57;_T0= 
_tag_fat("states",sizeof(char),7U);Cyc_toomany(_T0);goto _TL58;_TL57: _TL58: _T1= Cyc_kernel_base;_T2= symbol;_T3= (size_t)_T2;_T4= _check_fat_subscript(_T1,sizeof(struct _fat_ptr),_T3);_T5= (struct _fat_ptr*)_T4;
# 372
isp1= *_T5;_T6= Cyc_kernel_end;_T7= symbol;_T8= (size_t)_T7;_T9= _check_fat_subscript(_T6,sizeof(struct _fat_ptr),_T8);_TA= (struct _fat_ptr*)_T9;
iend= *_TA;_TB= iend;_TC= _TB.curr;_TD= isp1;_TE= _TD.curr;_TF= _TC - _TE;_T10= _TF / sizeof(short);
n= (int)_T10;_T11= _cycalloc(sizeof(struct Cyc_core_tag));
p= (struct Cyc_core_tag*)_T11;_T12= p;
# 377
_T12->next= 0;_T13= p;
_T13->link= 0;_T14= p;_T15= symbol;
_T14->accessing_symbol= (short)_T15;_T16= p;_T17= Cyc_nstates;
_T16->number= (short)_T17;_T18= p;_T19= n;
_T18->nitems= (short)_T19;_T1A= p;_T1C= n;{size_t _T31=(size_t)_T1C;_T1E= _check_times(_T31,sizeof(short));{short*_T32=_cycalloc_atomic(_T1E);{size_t _T33=_T31;size_t _temp_;_temp_= 0;_TL5C: if(_temp_ < _T33)goto _TL5A;else{goto _TL5B;}_TL5A: _T1F= _temp_;
_T32[_T1F]= 0;_temp_= _temp_ + 1;goto _TL5C;_TL5B:;}_T1D= (short*)_T32;}_T1B= _tag_fat(_T1D,sizeof(short),_T31);}_T1A->items= _T1B;_T20= p;
# 384
isp2= _T20->items;
_TL5D: _T21= isp1;_T22= _T21.curr;_T23= (short*)_T22;_T24= iend;_T25= _T24.curr;_T26= (short*)_T25;if(_T23 < _T26)goto _TL5E;else{goto _TL5F;}
_TL5E: _T27= & isp2;_T28= _fat_ptr_inplace_plus_post(_T27,sizeof(short),1);_T29= _check_fat_subscript(_T28,sizeof(short),0U);_T2A= (short*)_T29;_T2B= & isp1;_T2C= _fat_ptr_inplace_plus_post(_T2B,sizeof(short),1);_T2D= _check_fat_subscript(_T2C,sizeof(short),0U);_T2E= (short*)_T2D;*_T2A= *_T2E;goto _TL5D;_TL5F: _T2F= 
# 388
_check_null(Cyc_last_state);_T2F->next= p;
Cyc_last_state= p;
# 391
Cyc_nstates= Cyc_nstates + 1;_T30= p;
# 393
return _T30;}
# 397
void Cyc_initialize_states (void){void*_T0;struct Cyc_core_tag*_T1;struct Cyc_core_tag*_T2;struct Cyc_core_tag*_T3;struct Cyc_core_tag*_T4;struct Cyc_core_tag*_T5;struct Cyc_core_tag*_T6;
# 400
struct Cyc_core_tag*p;_T0= _cycalloc(sizeof(struct Cyc_core_tag));
# 406
p= (struct Cyc_core_tag*)_T0;_T1= p;
_T1->next= 0;_T2= p;
_T2->link= 0;_T3= p;
_T3->number= 0;_T4= p;
_T4->accessing_symbol= 0;_T5= p;
_T5->nitems= 0;_T6= p;
({__typeof__(_tag_fat(0,0,0))_T7=_tag_fat(0,0,0);_T6->items= _T7;});
Cyc_this_state= p;Cyc_last_state= Cyc_this_state;Cyc_first_state= Cyc_last_state;
Cyc_nstates= 1;}
# 418
void Cyc_save_shifts (void){void*_T0;struct Cyc_shifts_tag*_T1;struct Cyc_core_tag*_T2;struct Cyc_shifts_tag*_T3;int _T4;struct Cyc_shifts_tag*_T5;struct Cyc_shifts_tag*_T6;struct _fat_ptr _T7;int _T8;short*_T9;unsigned _TA;size_t _TB;struct Cyc_shifts_tag*_TC;struct _fat_ptr _TD;int _TE;ptrdiff_t _TF;struct _fat_ptr _T10;unsigned char*_T11;short*_T12;struct _fat_ptr _T13;unsigned char*_T14;short*_T15;struct _fat_ptr*_T16;struct _fat_ptr _T17;unsigned char*_T18;short*_T19;struct _fat_ptr*_T1A;struct _fat_ptr _T1B;unsigned char*_T1C;short*_T1D;struct Cyc_shifts_tag*_T1E;uintptr_t _T1F;struct Cyc_shifts_tag*_T20;
# 421
struct Cyc_shifts_tag*p;
struct _fat_ptr sp1;
struct _fat_ptr sp2;
struct _fat_ptr send;_T0= _cycalloc(sizeof(struct Cyc_shifts_tag));
# 429
p= (struct Cyc_shifts_tag*)_T0;_T1= p;_T2= 
# 431
_check_null(Cyc_this_state);_T1->number= _T2->number;_T3= p;_T4= Cyc_nshifts;
_T3->nshifts= (short)_T4;_T5= p;
_T5->next= 0;_T6= p;_T8= Cyc_nshifts;{size_t _T21=(size_t)_T8;_TA= _check_times(_T21,sizeof(short));{short*_T22=_cycalloc_atomic(_TA);{size_t _T23=_T21;size_t _new2_cyclone;_new2_cyclone= 0;_TL63: if(_new2_cyclone < _T23)goto _TL61;else{goto _TL62;}_TL61: _TB= _new2_cyclone;
_T22[_TB]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL63;_TL62:;}_T9= (short*)_T22;}_T7= _tag_fat(_T9,sizeof(short),_T21);}_T6->shifts= _T7;
sp1= Cyc_shiftset;_TC= p;
sp2= _TC->shifts;_TD= Cyc_shiftset;_TE= Cyc_nshifts;_TF= (ptrdiff_t)_TE;
send= _fat_ptr_plus(_TD,sizeof(short),_TF);
# 439
_TL64: _T10= sp1;_T11= _T10.curr;_T12= (short*)_T11;_T13= send;_T14= _T13.curr;_T15= (short*)_T14;if(_T12 < _T15)goto _TL65;else{goto _TL66;}
_TL65: _T16= & sp2;_T17= _fat_ptr_inplace_plus_post(_T16,sizeof(short),1);_T18= _check_fat_subscript(_T17,sizeof(short),0U);_T19= (short*)_T18;_T1A= & sp1;_T1B= _fat_ptr_inplace_plus_post(_T1A,sizeof(short),1);_T1C= _check_fat_subscript(_T1B,sizeof(short),0U);_T1D= (short*)_T1C;*_T19= *_T1D;goto _TL64;_TL66: _T1E= Cyc_last_shift;_T1F= (uintptr_t)_T1E;
# 442
if(!_T1F)goto _TL67;_T20= Cyc_last_shift;
# 444
_T20->next= p;
Cyc_last_shift= p;goto _TL68;
# 449
_TL67: Cyc_first_shift= p;
Cyc_last_shift= p;_TL68:;}
# 458
void Cyc_save_reductions (void){struct _fat_ptr _T0;unsigned char*_T1;short*_T2;struct _fat_ptr _T3;unsigned char*_T4;short*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;unsigned char*_T8;short*_T9;short _TA;size_t _TB;unsigned char*_TC;short*_TD;short _TE;struct _fat_ptr _TF;int _T10;int _T11;size_t _T12;unsigned char*_T13;short*_T14;int _T15;struct _fat_ptr*_T16;int _T17;void*_T18;struct Cyc_reductions_tag*_T19;struct Cyc_reductions_tag*_T1A;struct Cyc_core_tag*_T1B;struct Cyc_reductions_tag*_T1C;int _T1D;struct Cyc_reductions_tag*_T1E;struct _fat_ptr _T1F;int _T20;short*_T21;unsigned _T22;size_t _T23;struct Cyc_reductions_tag*_T24;struct _fat_ptr _T25;int _T26;ptrdiff_t _T27;struct _fat_ptr _T28;unsigned char*_T29;short*_T2A;struct _fat_ptr _T2B;unsigned char*_T2C;short*_T2D;struct _fat_ptr*_T2E;struct _fat_ptr _T2F;unsigned char*_T30;short*_T31;struct _fat_ptr*_T32;struct _fat_ptr _T33;unsigned char*_T34;short*_T35;struct Cyc_reductions_tag*_T36;uintptr_t _T37;struct Cyc_reductions_tag*_T38;
# 461
struct _fat_ptr isp;
struct _fat_ptr rp1;
struct _fat_ptr rp2;
int item;
int count;
struct Cyc_reductions_tag*p;
# 468
struct _fat_ptr rend;
# 472
count= 0;
isp= Cyc_itemset;_TL6C: _T0= isp;_T1= _T0.curr;_T2= (short*)_T1;_T3= Cyc_itemsetend;_T4= _T3.curr;_T5= (short*)_T4;if(_T2 < _T5)goto _TL6A;else{goto _TL6B;}
# 475
_TL6A: _T6= Cyc_ritem;_T7= isp;_T8= _check_fat_subscript(_T7,sizeof(short),0U);_T9= (short*)_T8;_TA= *_T9;_TB= (size_t)_TA;_TC= _check_fat_subscript(_T6,sizeof(short),_TB);_TD= (short*)_TC;_TE= *_TD;item= (int)_TE;
if(item >= 0)goto _TL6D;_TF= Cyc_redset;_T10= count;
# 478
count= _T10 + 1;_T11= _T10;_T12= (size_t)_T11;_T13= _check_fat_subscript(_TF,sizeof(short),_T12);_T14= (short*)_T13;_T15= - item;*_T14= (short)_T15;goto _TL6E;_TL6D: _TL6E: _T16= & isp;
# 473
_fat_ptr_inplace_plus(_T16,sizeof(short),1);goto _TL6C;_TL6B: _T17= count;
# 484
if(!_T17)goto _TL6F;_T18= _cycalloc(sizeof(struct Cyc_reductions_tag));
# 490
p= (struct Cyc_reductions_tag*)_T18;_T19= p;
_T19->next= 0;_T1A= p;_T1B= 
_check_null(Cyc_this_state);_T1A->number= _T1B->number;_T1C= p;_T1D= count;
_T1C->nreds= (short)_T1D;_T1E= p;_T20= count;{size_t _T39=(size_t)_T20;_T22= _check_times(_T39,sizeof(short));{short*_T3A=_cycalloc_atomic(_T22);{size_t _T3B=_T39;size_t _new2_cyclone;_new2_cyclone= 0;_TL74: if(_new2_cyclone < _T3B)goto _TL72;else{goto _TL73;}_TL72: _T23= _new2_cyclone;
_T3A[_T23]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL74;_TL73:;}_T21= (short*)_T3A;}_T1F= _tag_fat(_T21,sizeof(short),_T39);}_T1E->rules= _T1F;
rp1= Cyc_redset;_T24= p;
rp2= _T24->rules;_T25= rp1;_T26= count;_T27= (ptrdiff_t)_T26;
rend= _fat_ptr_plus(_T25,sizeof(short),_T27);
# 499
_TL75: _T28= rp1;_T29= _T28.curr;_T2A= (short*)_T29;_T2B= rend;_T2C= _T2B.curr;_T2D= (short*)_T2C;if(_T2A < _T2D)goto _TL76;else{goto _TL77;}
_TL76: _T2E= & rp2;_T2F= _fat_ptr_inplace_plus_post(_T2E,sizeof(short),1);_T30= _check_fat_subscript(_T2F,sizeof(short),0U);_T31= (short*)_T30;_T32= & rp1;_T33= _fat_ptr_inplace_plus_post(_T32,sizeof(short),1);_T34= _check_fat_subscript(_T33,sizeof(short),0U);_T35= (short*)_T34;*_T31= *_T35;goto _TL75;_TL77: _T36= Cyc_last_reduction;_T37= (uintptr_t)_T36;
# 502
if(!_T37)goto _TL78;_T38= Cyc_last_reduction;
# 504
_T38->next= p;
Cyc_last_reduction= p;goto _TL79;
# 509
_TL78: Cyc_first_reduction= p;
Cyc_last_reduction= p;_TL79: goto _TL70;_TL6F: _TL70:;}
# 522
void Cyc_augment_automaton (void){struct Cyc_shifts_tag*_T0;uintptr_t _T1;struct Cyc_shifts_tag*_T2;short _T3;int _T4;struct Cyc_shifts_tag*_T5;short _T6;struct Cyc_core_tag*_T7;struct Cyc_core_tag*_T8;short _T9;int _TA;int _TB;struct Cyc_core_tag*_TC;short _TD;int _TE;int _TF;struct Cyc_core_tag*_T10;struct Cyc_core_tag*_T11;short _T12;int _T13;int _T14;struct Cyc_core_tag*_T15;short _T16;struct Cyc_shifts_tag*_T17;uintptr_t _T18;struct Cyc_shifts_tag*_T19;short _T1A;int _T1B;int _T1C;struct Cyc_shifts_tag*_T1D;struct Cyc_shifts_tag*_T1E;uintptr_t _T1F;struct Cyc_shifts_tag*_T20;short _T21;int _T22;int _T23;void*_T24;struct Cyc_shifts_tag*_T25;struct Cyc_shifts_tag*_T26;int _T27;struct Cyc_shifts_tag*_T28;struct Cyc_shifts_tag*_T29;short _T2A;int _T2B;int _T2C;struct Cyc_shifts_tag*_T2D;struct _fat_ptr _T2E;struct Cyc_shifts_tag*_T2F;short _T30;int _T31;int _T32;short*_T33;unsigned _T34;size_t _T35;struct Cyc_shifts_tag*_T36;struct _fat_ptr _T37;unsigned char*_T38;short*_T39;int _T3A;struct Cyc_shifts_tag*_T3B;short _T3C;struct Cyc_shifts_tag*_T3D;struct _fat_ptr _T3E;int _T3F;size_t _T40;unsigned char*_T41;short*_T42;struct Cyc_shifts_tag*_T43;struct _fat_ptr _T44;int _T45;size_t _T46;unsigned char*_T47;short*_T48;struct Cyc_shifts_tag*_T49;struct Cyc_shifts_tag*_T4A;struct Cyc_shifts_tag*_T4B;void*_T4C;struct Cyc_shifts_tag*_T4D;struct Cyc_shifts_tag*_T4E;int _T4F;struct Cyc_shifts_tag*_T50;struct Cyc_shifts_tag*_T51;short*_T52;short*_T53;unsigned _T54;size_t _T55;struct Cyc_shifts_tag*_T56;struct _fat_ptr _T57;unsigned char*_T58;short*_T59;int _T5A;struct Cyc_shifts_tag*_T5B;struct Cyc_shifts_tag*_T5C;void*_T5D;struct Cyc_shifts_tag*_T5E;struct Cyc_shifts_tag*_T5F;struct _fat_ptr _T60;struct Cyc_shifts_tag*_T61;short _T62;int _T63;int _T64;short*_T65;unsigned _T66;size_t _T67;struct Cyc_shifts_tag*_T68;struct Cyc_shifts_tag*_T69;short _T6A;int _T6B;int _T6C;struct Cyc_shifts_tag*_T6D;struct Cyc_core_tag*_T6E;int _T6F;struct Cyc_shifts_tag*_T70;short _T71;int _T72;struct Cyc_core_tag*_T73;short _T74;int _T75;int _T76;struct Cyc_shifts_tag*_T77;struct _fat_ptr _T78;int _T79;int _T7A;size_t _T7B;unsigned char*_T7C;short*_T7D;int _T7E;struct Cyc_shifts_tag*_T7F;struct _fat_ptr _T80;int _T81;size_t _T82;unsigned char*_T83;short*_T84;struct Cyc_shifts_tag*_T85;struct _fat_ptr _T86;int _T87;size_t _T88;unsigned char*_T89;short*_T8A;struct Cyc_core_tag*_T8B;struct Cyc_shifts_tag*_T8C;struct _fat_ptr _T8D;int _T8E;int _T8F;size_t _T90;unsigned char*_T91;short*_T92;int _T93;struct Cyc_shifts_tag*_T94;struct Cyc_shifts_tag*_T95;void*_T96;struct Cyc_shifts_tag*_T97;struct Cyc_shifts_tag*_T98;struct Cyc_shifts_tag*_T99;short*_T9A;short*_T9B;unsigned _T9C;size_t _T9D;struct Cyc_shifts_tag*_T9E;struct Cyc_shifts_tag*_T9F;struct _fat_ptr _TA0;unsigned char*_TA1;short*_TA2;int _TA3;struct Cyc_shifts_tag*_TA4;void*_TA5;struct Cyc_shifts_tag*_TA6;short*_TA7;short*_TA8;unsigned _TA9;size_t _TAA;struct Cyc_shifts_tag*_TAB;struct Cyc_shifts_tag*_TAC;struct Cyc_shifts_tag*_TAD;struct Cyc_shifts_tag*_TAE;struct _fat_ptr _TAF;unsigned char*_TB0;short*_TB1;int _TB2;void*_TB3;struct Cyc_core_tag*_TB4;struct Cyc_core_tag*_TB5;int _TB6;struct Cyc_core_tag*_TB7;struct Cyc_core_tag*_TB8;struct Cyc_core_tag*_TB9;struct Cyc_core_tag*_TBA;struct Cyc_core_tag*_TBB;void*_TBC;struct Cyc_shifts_tag*_TBD;struct Cyc_shifts_tag*_TBE;short*_TBF;short*_TC0;unsigned _TC1;size_t _TC2;struct Cyc_shifts_tag*_TC3;int _TC4;int _TC5;struct Cyc_shifts_tag*_TC6;struct Cyc_shifts_tag*_TC7;struct _fat_ptr _TC8;unsigned char*_TC9;short*_TCA;int _TCB;struct Cyc_shifts_tag*_TCC;void*_TCD;struct Cyc_core_tag*_TCE;struct Cyc_core_tag*_TCF;struct Cyc_core_tag*_TD0;struct Cyc_core_tag*_TD1;struct Cyc_core_tag*_TD2;struct Cyc_core_tag*_TD3;int _TD4;int _TD5;struct Cyc_core_tag*_TD6;
# 525
int i;
int k;
# 528
struct Cyc_core_tag*statep;
struct Cyc_shifts_tag*sp;
struct Cyc_shifts_tag*sp2;
struct Cyc_shifts_tag*sp1=0;
# 533
sp= Cyc_first_shift;_T0= sp;_T1= (uintptr_t)_T0;
# 535
if(!_T1)goto _TL7A;_T2= sp;_T3= _T2->number;_T4= (int)_T3;
# 537
if(_T4!=0)goto _TL7C;_T5= sp;_T6= _T5->nshifts;
# 539
k= (int)_T6;_T7= 
_check_null(Cyc_first_state);statep= _T7->next;
# 544
_TL7E: _T8= _check_null(statep);_T9= _T8->accessing_symbol;_TA= (int)_T9;_TB= Cyc_start_symbol;if(_TA < _TB)goto _TL81;else{goto _TL80;}_TL81: _TC= statep;_TD= _TC->number;_TE= (int)_TD;_TF= k;if(_TE < _TF)goto _TL7F;else{goto _TL80;}
# 546
_TL7F: _T10= statep;statep= _T10->next;goto _TL7E;_TL80: _T11= statep;_T12= _T11->accessing_symbol;_T13= (int)_T12;_T14= Cyc_start_symbol;
# 548
if(_T13!=_T14)goto _TL82;_T15= statep;_T16= _T15->number;
# 552
k= (int)_T16;
# 554
_TL84: _T17= sp;_T18= (uintptr_t)_T17;if(_T18)goto _TL87;else{goto _TL86;}_TL87: _T19= sp;_T1A= _T19->number;_T1B= (int)_T1A;_T1C= k;if(_T1B < _T1C)goto _TL85;else{goto _TL86;}
# 556
_TL85: sp1= sp;_T1D= sp;
sp= _T1D->next;goto _TL84;_TL86: _T1E= sp;_T1F= (uintptr_t)_T1E;
# 560
if(!_T1F)goto _TL88;_T20= sp;_T21= _T20->number;_T22= (int)_T21;_T23= k;if(_T22!=_T23)goto _TL88;_T24= _cycalloc(sizeof(struct Cyc_shifts_tag));
# 566
sp2= (struct Cyc_shifts_tag*)_T24;_T25= sp2;
_T25->next= 0;_T26= sp2;_T27= k;
_T26->number= (short)_T27;_T28= sp2;_T29= sp;_T2A= _T29->nshifts;_T2B= (int)_T2A;_T2C= _T2B + 1;
_T28->nshifts= (short)_T2C;_T2D= sp2;_T2F= sp;_T30= _T2F->nshifts;_T31= (int)_T30;_T32= _T31 + 1;{size_t _TD7=(size_t)_T32;_T34= _check_times(_TD7,sizeof(short));{short*_TD8=_cycalloc_atomic(_T34);{size_t _TD9=_TD7;size_t _new2_cyclone;_new2_cyclone= 0;_TL8D: if(_new2_cyclone < _TD9)goto _TL8B;else{goto _TL8C;}_TL8B: _T35= _new2_cyclone;
_TD8[_T35]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL8D;_TL8C:;}_T33= (short*)_TD8;}_T2E= _tag_fat(_T33,sizeof(short),_TD7);}_T2D->shifts= _T2E;_T36= sp2;_T37= _T36->shifts;_T38= _check_fat_subscript(_T37,sizeof(short),0U);_T39= (short*)_T38;_T3A= Cyc_nstates;
*_T39= (short)_T3A;_T3B= sp;_T3C= _T3B->nshifts;
i= (int)_T3C;_TL91: if(i > 0)goto _TL8F;else{goto _TL90;}
_TL8F: _T3D= sp2;_T3E= _T3D->shifts;_T3F= i;_T40= (size_t)_T3F;_T41= _check_fat_subscript(_T3E,sizeof(short),_T40);_T42= (short*)_T41;_T43= sp;_T44= _T43->shifts;_T45= i - 1;_T46= (size_t)_T45;_T47= _check_fat_subscript(_T44,sizeof(short),_T46);_T48= (short*)_T47;*_T42= *_T48;
# 572
i= i + -1;goto _TL91;_TL90: _T49= sp2;_T4A= sp;
# 577
_T49->next= _T4A->next;_T4B= 
_check_null(sp1);_T4B->next= sp2;
if(sp!=Cyc_last_shift)goto _TL92;
Cyc_last_shift= sp2;goto _TL93;_TL92: _TL93:
 sp= 0;goto _TL89;
# 585
_TL88: _T4C= _cycalloc(sizeof(struct Cyc_shifts_tag));sp2= (struct Cyc_shifts_tag*)_T4C;_T4D= sp2;
_T4D->next= 0;_T4E= sp2;_T4F= k;
_T4E->number= (short)_T4F;_T50= sp2;
_T50->nshifts= 1;_T51= sp2;{size_t _TD7=1U;_T54= _check_times(_TD7,sizeof(short));{short*_TD8=_cycalloc_atomic(_T54);{size_t _TD9=_TD7;size_t _new2_cyclone;_new2_cyclone= 0;_TL97: if(_new2_cyclone < _TD9)goto _TL95;else{goto _TL96;}_TL95: _T55= _new2_cyclone;
_TD8[_T55]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL97;_TL96:;}_T53= (short*)_TD8;}_T52= _T53;}({__typeof__(_tag_fat(_T52,sizeof(short),1U))_TD7=_tag_fat(_T52,sizeof(short),1U);_T51->shifts= _TD7;});_T56= sp2;_T57= _T56->shifts;_T58= _T57.curr;_T59= (short*)_T58;_T5A= Cyc_nstates;
_T59[0U]= (short)_T5A;_T5B= sp2;
# 593
_T5B->next= sp;_T5C= 
_check_null(sp1);_T5C->next= sp2;
if(sp!=0)goto _TL98;
Cyc_last_shift= sp2;goto _TL99;_TL98: _TL99: _TL89: goto _TL83;
# 604
_TL82: sp= Cyc_first_shift;_T5D= _cycalloc(sizeof(struct Cyc_shifts_tag));
# 609
sp2= (struct Cyc_shifts_tag*)_T5D;_T5E= sp2;
_T5E->next= 0;_T5F= sp2;_T61= sp;_T62= _T61->nshifts;_T63= (int)_T62;_T64= _T63 + 1;{size_t _TD7=(size_t)_T64;_T66= _check_times(_TD7,sizeof(short));{short*_TD8=_cycalloc_atomic(_T66);{size_t _TD9=_TD7;size_t _new2_cyclone;_new2_cyclone= 0;_TL9D: if(_new2_cyclone < _TD9)goto _TL9B;else{goto _TL9C;}_TL9B: _T67= _new2_cyclone;
_TD8[_T67]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TL9D;_TL9C:;}_T65= (short*)_TD8;}_T60= _tag_fat(_T65,sizeof(short),_TD7);}_T5F->shifts= _T60;_T68= sp2;_T69= sp;_T6A= _T69->nshifts;_T6B= (int)_T6A;_T6C= _T6B + 1;
_T68->nshifts= (short)_T6C;_T6D= sp2;
_T6D->number= 0;_T6E= Cyc_first_state;
# 616
statep= _T6E->next;
k= 0;i= 0;_TLA1: _T6F= i;_T70= sp;_T71= _T70->nshifts;_T72= (int)_T71;if(_T6F < _T72)goto _TL9F;else{goto _TLA0;}
# 619
_TL9F: _T73= _check_null(statep);_T74= _T73->accessing_symbol;_T75= (int)_T74;_T76= Cyc_start_symbol;if(_T75 <= _T76)goto _TLA2;if(i!=k)goto _TLA2;_T77= sp2;_T78= _T77->shifts;_T79= k;
k= _T79 + 1;_T7A= _T79;_T7B= (size_t)_T7A;_T7C= _check_fat_subscript(_T78,sizeof(short),_T7B);_T7D= (short*)_T7C;_T7E= Cyc_nstates;*_T7D= (short)_T7E;goto _TLA3;_TLA2: _TLA3: _T7F= sp2;_T80= _T7F->shifts;_T81= k;_T82= (size_t)_T81;_T83= _check_fat_subscript(_T80,sizeof(short),_T82);_T84= (short*)_T83;_T85= sp;_T86= _T85->shifts;_T87= i;_T88= (size_t)_T87;_T89= _check_fat_subscript(_T86,sizeof(short),_T88);_T8A= (short*)_T89;
*_T84= *_T8A;_T8B= statep;
statep= _T8B->next;
# 617
k= k + 1;i= i + 1;goto _TLA1;_TLA0:
# 624
 if(i!=k)goto _TLA4;_T8C= sp2;_T8D= _T8C->shifts;_T8E= k;
k= _T8E + 1;_T8F= _T8E;_T90= (size_t)_T8F;_T91= _check_fat_subscript(_T8D,sizeof(short),_T90);_T92= (short*)_T91;_T93= Cyc_nstates;*_T92= (short)_T93;goto _TLA5;_TLA4: _TLA5: _T94= sp2;_T95= sp;
# 629
_T94->next= _T95->next;
Cyc_first_shift= sp2;
if(Cyc_last_shift!=sp)goto _TLA6;
Cyc_last_shift= sp2;goto _TLA7;_TLA6: _TLA7:
# 634
 sp= 0;
# 638
Cyc_insert_start_shift();_TL83: goto _TL7D;
# 645
_TL7C: _T96= _cycalloc(sizeof(struct Cyc_shifts_tag));sp= (struct Cyc_shifts_tag*)_T96;_T97= sp;
_T97->next= 0;_T98= sp;
_T98->number= 0;_T99= sp;{size_t _TD7=1U;_T9C= _check_times(_TD7,sizeof(short));{short*_TD8=_cycalloc_atomic(_T9C);{size_t _TD9=_TD7;size_t _new2_cyclone;_new2_cyclone= 0;_TLAB: if(_new2_cyclone < _TD9)goto _TLA9;else{goto _TLAA;}_TLA9: _T9D= _new2_cyclone;
_TD8[_T9D]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TLAB;_TLAA:;}_T9B= (short*)_TD8;}_T9A= _T9B;}({__typeof__(_tag_fat(_T9A,sizeof(short),1U))_TD7=_tag_fat(_T9A,sizeof(short),1U);_T99->shifts= _TD7;});_T9E= sp;
_T9E->nshifts= 1;_T9F= sp;_TA0= _T9F->shifts;_TA1= _TA0.curr;_TA2= (short*)_TA1;_TA3= Cyc_nstates;
_TA2[0U]= (short)_TA3;_TA4= sp;
# 653
_TA4->next= Cyc_first_shift;
Cyc_first_shift= sp;
# 658
Cyc_insert_start_shift();_TL7D: goto _TL7B;
# 666
_TL7A: _TA5= _cycalloc(sizeof(struct Cyc_shifts_tag));sp= (struct Cyc_shifts_tag*)_TA5;_TA6= sp;{size_t _TD7=1U;_TA9= _check_times(_TD7,sizeof(short));{short*_TD8=_cycalloc_atomic(_TA9);{size_t _TD9=_TD7;size_t _new2_cyclone;_new2_cyclone= 0;_TLAF: if(_new2_cyclone < _TD9)goto _TLAD;else{goto _TLAE;}_TLAD: _TAA= _new2_cyclone;
_TD8[_TAA]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TLAF;_TLAE:;}_TA8= (short*)_TD8;}_TA7= _TA8;}({__typeof__(_tag_fat(_TA7,sizeof(short),1U))_TD7=_tag_fat(_TA7,sizeof(short),1U);_TA6->shifts= _TD7;});_TAB= sp;
_TAB->next= 0;_TAC= sp;
_TAC->number= 0;_TAD= sp;
_TAD->nshifts= 1;_TAE= sp;_TAF= _TAE->shifts;_TB0= _TAF.curr;_TB1= (short*)_TB0;_TB2= Cyc_nstates;
_TB1[0U]= (short)_TB2;
# 674
Cyc_first_shift= sp;
Cyc_last_shift= sp;
# 679
Cyc_insert_start_shift();_TL7B: _TB3= _cycalloc(sizeof(struct Cyc_core_tag));
# 686
statep= (struct Cyc_core_tag*)_TB3;_TB4= statep;
_TB4->link= 0;_TB5= statep;_TB6= Cyc_nstates;
_TB5->number= (short)_TB6;_TB7= statep;
_TB7->next= 0;_TB8= statep;
_TB8->accessing_symbol= 0;_TB9= statep;
_TB9->nitems= 0;_TBA= statep;
({__typeof__(_tag_fat(0,0,0))_TD7=_tag_fat(0,0,0);_TBA->items= _TD7;});_TBB= 
_check_null(Cyc_last_state);_TBB->next= statep;
Cyc_last_state= statep;_TBC= _cycalloc(sizeof(struct Cyc_shifts_tag));
# 697
sp= (struct Cyc_shifts_tag*)_TBC;_TBD= sp;
_TBD->next= 0;_TBE= sp;{size_t _TD7=1U;_TC1= _check_times(_TD7,sizeof(short));{short*_TD8=_cycalloc_atomic(_TC1);{size_t _TD9=_TD7;size_t _new2_cyclone;_new2_cyclone= 0;_TLB3: if(_new2_cyclone < _TD9)goto _TLB1;else{goto _TLB2;}_TLB1: _TC2= _new2_cyclone;
_TD8[_TC2]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TLB3;_TLB2:;}_TC0= (short*)_TD8;}_TBF= _TC0;}({__typeof__(_tag_fat(_TBF,sizeof(short),1U))_TD7=_tag_fat(_TBF,sizeof(short),1U);_TBE->shifts= _TD7;});_TC3= sp;_TC4= Cyc_nstates;
Cyc_nstates= _TC4 + 1;_TC5= _TC4;_TC3->number= (short)_TC5;_TC6= sp;
_TC6->nshifts= 1;_TC7= sp;_TC8= _TC7->shifts;_TC9= _TC8.curr;_TCA= (short*)_TC9;_TCB= Cyc_nstates;
_TCA[0U]= (short)_TCB;_TCC= 
_check_null(Cyc_last_shift);_TCC->next= sp;
Cyc_last_shift= sp;
# 708
Cyc_final_state= Cyc_nstates;_TCD= _cycalloc(sizeof(struct Cyc_core_tag));
# 712
statep= (struct Cyc_core_tag*)_TCD;_TCE= statep;
_TCE->next= 0;_TCF= statep;
_TCF->link= 0;_TD0= statep;
_TD0->accessing_symbol= 0;_TD1= statep;
_TD1->nitems= 0;_TD2= statep;
({__typeof__(_tag_fat(0,0,0))_TD7=_tag_fat(0,0,0);_TD2->items= _TD7;});_TD3= statep;_TD4= Cyc_nstates;
Cyc_nstates= _TD4 + 1;_TD5= _TD4;_TD3->number= (short)_TD5;_TD6= 
_check_null(Cyc_last_state);_TD6->next= statep;
Cyc_last_state= statep;}
# 727
void Cyc_insert_start_shift (void){void*_T0;struct Cyc_core_tag*_T1;struct Cyc_core_tag*_T2;struct Cyc_core_tag*_T3;struct Cyc_core_tag*_T4;struct Cyc_core_tag*_T5;int _T6;struct Cyc_core_tag*_T7;int _T8;struct Cyc_core_tag*_T9;void*_TA;struct Cyc_shifts_tag*_TB;short*_TC;short*_TD;unsigned _TE;size_t _TF;struct Cyc_shifts_tag*_T10;struct Cyc_shifts_tag*_T11;int _T12;int _T13;struct Cyc_shifts_tag*_T14;struct Cyc_shifts_tag*_T15;struct _fat_ptr _T16;unsigned char*_T17;short*_T18;int _T19;struct Cyc_shifts_tag*_T1A;
# 730
struct Cyc_core_tag*statep;
struct Cyc_shifts_tag*sp;_T0= _cycalloc(sizeof(struct Cyc_core_tag));
# 734
statep= (struct Cyc_core_tag*)_T0;_T1= statep;
_T1->next= 0;_T2= statep;
_T2->link= 0;_T3= statep;
_T3->nitems= 0;_T4= statep;
({__typeof__(_tag_fat(0,0,0))_T1B=_tag_fat(0,0,0);_T4->items= _T1B;});_T5= statep;_T6= Cyc_nstates;
_T5->number= (short)_T6;_T7= statep;_T8= Cyc_start_symbol;
_T7->accessing_symbol= (short)_T8;_T9= 
# 742
_check_null(Cyc_last_state);_T9->next= statep;
Cyc_last_state= statep;_TA= _cycalloc(sizeof(struct Cyc_shifts_tag));
# 746
sp= (struct Cyc_shifts_tag*)_TA;_TB= sp;{size_t _T1B=1U;_TE= _check_times(_T1B,sizeof(short));{short*_T1C=_cycalloc_atomic(_TE);{size_t _T1D=_T1B;size_t _new2_cyclone;_new2_cyclone= 0;_TLB7: if(_new2_cyclone < _T1D)goto _TLB5;else{goto _TLB6;}_TLB5: _TF= _new2_cyclone;
_T1C[_TF]= 0;_new2_cyclone= _new2_cyclone + 1;goto _TLB7;_TLB6:;}_TD= (short*)_T1C;}_TC= _TD;}({__typeof__(_tag_fat(_TC,sizeof(short),1U))_T1B=_tag_fat(_TC,sizeof(short),1U);_TB->shifts= _T1B;});_T10= sp;
_T10->next= 0;_T11= sp;_T12= Cyc_nstates;
Cyc_nstates= _T12 + 1;_T13= _T12;_T11->number= (short)_T13;_T14= sp;
_T14->nshifts= 1;_T15= sp;_T16= _T15->shifts;_T17= _T16.curr;_T18= (short*)_T17;_T19= Cyc_nstates;
_T18[0U]= (short)_T19;_T1A= 
# 753
_check_null(Cyc_last_shift);_T1A->next= sp;
Cyc_last_shift= sp;}
