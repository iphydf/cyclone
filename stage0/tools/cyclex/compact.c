#include <cyc_include.h>

# 127 "./cyclone/library/std/core.h"
 void*Cyc_Core_identity(void*);
# 129
int Cyc_Core_intcmp(int,int);extern char Cyc_Core_Not_found[10U];struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);struct Cyc_Lexgen_Remember_Lexgen_Automata_trans_struct{int tag;int f1;};struct Cyc_Lexgen_Goto_Lexgen_Automata_move_struct{int tag;int f1;};struct Cyc_Lexgen_Perform_Lexgen_Automata_struct{int tag;int f1;};struct Cyc_Lexgen_Shift_Lexgen_Automata_struct{int tag;void*f1;struct _fat_ptr f2;};struct Cyc_Compact_Lex_tables{struct _fat_ptr base;struct _fat_ptr backtrk;struct _fat_ptr defaultX;struct _fat_ptr trans;struct _fat_ptr check;};struct _try_env3{int exit;int**v0;struct Cyc_Hashtable_Table**v1;int*v2;};static void _try_body3(void*env_void){void*_T0;struct _try_env3*_T1;int**_T2;struct _try_env3*_T3;struct Cyc_Hashtable_Table**_T4;struct Cyc_Hashtable_Table*_T5;struct _try_env3*_T6;int*_T7;int _T8;intptr_t _T9;void*_TA;void*_TB;_T0= env_void;{struct _try_env3*env=(struct _try_env3*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;_T9= (intptr_t)_T8;_TA= (void*)_T9;_TB= Cyc_Hashtable_lookup(_T5,_TA);
# 33 "cyclone/tools/cyclex/compact.cyc"
*_T2= (int*)_TB;_pop_handler();}}extern int Cyc_Core_intcmp(int,int);void* __attribute__((weak )) Cyc_Core_intcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Core_intcmp((int)((intptr_t)a0),(int)((intptr_t)a1)));}const struct _CycFn Cyc_Core_intcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_intcmp__entry,(void(*)(void))Cyc_Core_intcmp};extern void*Cyc_Core_identity(void*);void* __attribute__((weak )) Cyc_Core_identity__entry(const struct _CycFn*self,void*a0){return Cyc_Core_identity(a0);}const struct _CycFn Cyc_Core_identity__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_identity__entry,(void(*)(void))Cyc_Core_identity};
# 24
static int Cyc_Compact_most_frequent_elt(struct _fat_ptr v){const struct _CycFn*_T0;const struct _CycFn*_T1;int _T2;size_t _T3;struct _fat_ptr _T4;size_t _T5;struct _fat_ptr _T6;unsigned char*_T7;int*_T8;int*_T9;int _TA;size_t _TB;void(*_TC)(void*env_void);struct _try_env3*_TD;int _TE;void*_TF;char**_T10;char*_T11;char*_T12;int*_T13;struct _RegionHandle*_T14;struct Cyc_Hashtable_Table*_T15;int _T16;intptr_t _T17;void*_T18;int*_T19;void*_T1A;int*_T1B;int _T1C;int*_T1D;struct _RegionHandle _T1E=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T1E;_push_region(rgn);_T0= & Cyc_Core_intcmp__fn;_T1= & Cyc_Core_identity__fn;{
# 26
struct Cyc_Hashtable_Table*frequencies=
Cyc_Hashtable_create(17,_T0,_T1);
int max_freq=0;
int most_freq=0;{
int i=0;_TL3: _T2= i;_T3= (size_t)_T2;_T4= v;_T5= _get_fat_size(_T4,sizeof(int));if(_T3 < _T5)goto _TL1;else{goto _TL2;}
_TL1: _T6= v;_T7= _T6.curr;_T8= (int*)_T7;_T9= _check_null(_T8);_TA= i;_TB= (size_t)_TA;{int e=_T9[_TB];
int*r;{struct _try_env3 _T1F;_T1F.exit= 0;_T1F.v0= & r;_T1F.v1= & frequencies;_T1F.v2= & e;_TC= _try_body3;_TD= & _T1F;_TE= _cyc_try(_TC,_TD);if(!_TE)goto _TL4;_TF= Cyc_Core_get_exn_thrown();{void*_T20=(void*)_TF;void*_T21;_T10= (char**)_T20;_T11= *_T10;_T12= Cyc_Core_Not_found;if(_T11!=_T12)goto _TL6;_T14= rgn;{int*_T22=_region_malloc(_T14,0U,sizeof(int));
# 36
*_T22= 0;_T13= (int*)_T22;}r= _T13;_T15= frequencies;_T16= e;_T17= (intptr_t)_T16;_T18= (void*)_T17;_T19= r;_T1A= (void*)_T19;
Cyc_Hashtable_insert(_T15,_T18,_T1A);goto _LL0;_TL6: _T21= _T20;{void*exn=_T21;_rethrow(exn);}_LL0:;}goto _TL5;_TL4: _TL5:;}_T1B= r;_T1C= *_T1B;{
# 40
int f=_T1C + 1;_T1D= r;
*_T1D= f;
if(f <= max_freq)goto _TL8;
max_freq= f;
most_freq= e;goto _TL9;_TL8: _TL9:;}}
# 30
i= i + 1;goto _TL3;_TL2:;}{int _T1F=most_freq;_npop_handler(0);return _T1F;}}_pop_region();}struct _tuple3{int f0;int f1;};struct _tuple3;
# 53
static struct Cyc_List_List*Cyc_Compact_non_default_elements(int def,struct _fat_ptr v){struct _fat_ptr _T0;size_t _T1;int _T2;struct _fat_ptr _T3;int _T4;size_t _T5;unsigned char*_T6;int*_T7;struct Cyc_List_List*_T8;struct _tuple3*_T9;struct Cyc_List_List*_TA;
struct Cyc_List_List*ans=0;_T0= v;_T1= 
_get_fat_size(_T0,sizeof(int));_T2= (int)_T1;{int i=_T2 - 1;_TLD: if(i >= 0)goto _TLB;else{goto _TLC;}
_TLB: _T3= v;_T4= i;_T5= (size_t)_T4;_T6= _check_fat_subscript(_T3,sizeof(int),_T5);_T7= (int*)_T6;{int e=*_T7;
if(e==def)goto _TLE;{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple3*_TC=_cycalloc(sizeof(struct _tuple3));
_TC->f0= i;_TC->f1= e;_T9= (struct _tuple3*)_TC;}_TB->hd= _T9;_TB->tl= ans;_T8= (struct Cyc_List_List*)_TB;}ans= _T8;goto _TLF;_TLE: _TLF:;}
# 55
i= i + -1;goto _TLD;_TLC:;}_TA= ans;
# 60
return _TA;}
# 64
static struct _fat_ptr Cyc_Compact_trans={(void*)0,(void*)0,(void*)(0 + 0)};
static struct _fat_ptr Cyc_Compact_check={(void*)0,(void*)0,(void*)(0 + 0)};
static int Cyc_Compact_last_used=0;
# 68
static void Cyc_Compact_grow_transitions (void){struct _fat_ptr _T0;size_t _T1;struct _fat_ptr _T2;int _T3;int*_T4;unsigned _T5;size_t _T6;int _T7;size_t _T8;size_t _T9;struct _fat_ptr _TA;size_t _TB;unsigned char*_TC;int*_TD;size_t _TE;struct _fat_ptr _TF;int _T10;int*_T11;unsigned _T12;size_t _T13;int _T14;size_t _T15;size_t _T16;struct _fat_ptr _T17;size_t _T18;unsigned char*_T19;int*_T1A;size_t _T1B;
struct _fat_ptr old_trans=Cyc_Compact_trans;
struct _fat_ptr old_check=Cyc_Compact_check;_T0= old_trans;_T1= 
_get_fat_size(_T0,sizeof(int));{int n=(int)_T1;_T3= 2 * n;{size_t _T1C=(size_t)_T3;_T5= _check_times(_T1C,sizeof(int));{int*_T1D=_cycalloc_atomic(_T5);{size_t _T1E=_T1C;size_t i;i= 0;_TL13: if(i < _T1E)goto _TL11;else{goto _TL12;}_TL11: _T6= i;_T7= Cyc_Compact_last_used;_T8= (size_t)_T7;
if(_T6 >= _T8)goto _TL14;_T9= i;_TA= old_trans;_TB= i;_TC= _check_fat_subscript(_TA,sizeof(int),_TB);_TD= (int*)_TC;_T1D[_T9]= *_TD;goto _TL15;_TL14: _TE= i;_T1D[_TE]= 0;_TL15: i= i + 1;goto _TL13;_TL12:;}_T4= (int*)_T1D;}_T2= _tag_fat(_T4,sizeof(int),_T1C);}Cyc_Compact_trans= _T2;_T10= 2 * n;{size_t _T1C=(size_t)_T10;_T12= _check_times(_T1C,sizeof(int));{int*_T1D=_cycalloc_atomic(_T12);{size_t _T1E=_T1C;size_t i;i= 0;_TL19: if(i < _T1E)goto _TL17;else{goto _TL18;}_TL17: _T13= i;_T14= Cyc_Compact_last_used;_T15= (size_t)_T14;
if(_T13 >= _T15)goto _TL1A;_T16= i;_T17= old_check;_T18= i;_T19= _check_fat_subscript(_T17,sizeof(int),_T18);_T1A= (int*)_T19;_T1D[_T16]= *_T1A;goto _TL1B;_TL1A: _T1B= i;_T1D[_T1B]= - 1;_TL1B: i= i + 1;goto _TL19;_TL18:;}_T11= (int*)_T1D;}_TF= _tag_fat(_T11,sizeof(int),_T1C);}Cyc_Compact_check= _TF;}}
# 76
static int Cyc_Compact_pack_from(struct Cyc_List_List*,int);
# 78
static int Cyc_Compact_try_pack(struct Cyc_List_List*nondef,struct Cyc_List_List*rem,int b){int _T0;struct Cyc_List_List*_T1;void*_T2;struct _tuple3*_T3;struct _fat_ptr _T4;int _T5;size_t _T6;unsigned char*_T7;int*_T8;int _T9;int _TA;int _TB;struct Cyc_List_List*_TC;int _TD;int _TE;struct Cyc_List_List*_TF;int _T10;int _T11;if(rem!=0)goto _TL1C;_T0= b;
# 80
return _T0;_TL1C: _T1= rem;{struct Cyc_List_List _T12=*_T1;_T2= _T12.hd;_T3= (struct _tuple3*)_T2;{struct _tuple3 _T13=*_T3;_T11= _T13.f0;_T10= _T13.f1;}_TF= _T12.tl;}{int pos=_T11;int v=_T10;struct Cyc_List_List*rem2=_TF;_T4= Cyc_Compact_check;_T5= b + pos;_T6= (size_t)_T5;_T7= _check_fat_subscript(_T4,sizeof(int),_T6);_T8= (int*)_T7;_T9= *_T8;_TA= - 1;
# 82
if(_T9!=_TA)goto _TL1E;_TB= 
Cyc_Compact_try_pack(nondef,rem2,b);return _TB;
# 85
_TL1E: _TC= nondef;_TD= b + 1;_TE= Cyc_Compact_pack_from(_TC,_TD);return _TE;};}
# 89
static int Cyc_Compact_pack_from(struct Cyc_List_List*nondef,int b){int _T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;int _T4;
_TL20: _T0= b + 257;_T1= (size_t)_T0;_T2= Cyc_Compact_trans;_T3= _get_fat_size(_T2,sizeof(int));if(_T1 > _T3)goto _TL21;else{goto _TL22;}
_TL21: Cyc_Compact_grow_transitions();goto _TL20;_TL22: _T4= 
Cyc_Compact_try_pack(nondef,nondef,b);return _T4;}
# 95
static struct _tuple3*Cyc_Compact_pack_moves(int state_num,struct _fat_ptr moves){int*_T0;int*_T1;unsigned _T2;size_t _T3;struct _fat_ptr _T4;int _T5;size_t _T6;unsigned char*_T7;void**_T8;int*_T9;int _TA;struct _fat_ptr _TB;unsigned char*_TC;int*_TD;int _TE;size_t _TF;struct _fat_ptr _T10;int _T11;size_t _T12;unsigned char*_T13;int*_T14;struct Cyc_List_List*_T15;void*_T16;struct _fat_ptr _T17;unsigned char*_T18;int*_T19;int _T1A;size_t _T1B;struct _fat_ptr _T1C;unsigned char*_T1D;int*_T1E;int _T1F;size_t _T20;struct Cyc_List_List*_T21;int _T22;int _T23;struct _tuple3*_T24;{size_t _T25=257U;_T2= _check_times(_T25,sizeof(int));{int*_T26=_cycalloc_atomic(_T2);{size_t _T27=_T25;size_t i;i= 0;_TL26: if(i < _T27)goto _TL24;else{goto _TL25;}_TL24: _T3= i;
_T26[_T3]= 0;i= i + 1;goto _TL26;_TL25:;}_T1= (int*)_T26;}_T0= _T1;}{struct _fat_ptr moves_v=_tag_fat(_T0,sizeof(int),257U);{
int i=0;_TL2A: if(i < 257)goto _TL28;else{goto _TL29;}
_TL28: _T4= moves;_T5= i;_T6= (size_t)_T5;_T7= _check_fat_subscript(_T4,sizeof(void*),_T6);_T8= (void**)_T7;{void*_T25=*_T8;int _T26;_T9= (int*)_T25;_TA= *_T9;if(_TA!=0)goto _TL2B;_TB= moves_v;_TC= _TB.curr;_TD= (int*)_TC;_TE= i;_TF= (size_t)_TE;
_TD[_TF]= - 1;goto _LL0;_TL2B:{struct Cyc_Lexgen_Goto_Lexgen_Automata_move_struct*_T27=(struct Cyc_Lexgen_Goto_Lexgen_Automata_move_struct*)_T25;_T26= _T27->f1;}{int n=_T26;_T10= moves_v;_T11= i;_T12= (size_t)_T11;_T13= _check_fat_subscript(_T10,sizeof(int),_T12);_T14= (int*)_T13;
*_T14= n;goto _LL0;}_LL0:;}
# 97
i= i + 1;goto _TL2A;_TL29:;}{
# 103
int def=Cyc_Compact_most_frequent_elt(moves_v);
struct Cyc_List_List*nondef=Cyc_Compact_non_default_elements(def,moves_v);
int base=Cyc_Compact_pack_from(nondef,0);
# 107
_TL30: if(nondef!=0)goto _TL2E;else{goto _TL2F;}
_TL2E: _T15= nondef;_T16= _T15->hd;{struct _tuple3*_T25=(struct _tuple3*)_T16;int _T26;int _T27;{struct _tuple3 _T28=*_T25;_T27= _T28.f0;_T26= _T28.f1;}{int pos=_T27;int v=_T26;_T17= Cyc_Compact_trans;_T18= _T17.curr;_T19= (int*)_T18;_T1A= base + pos;_T1B= (size_t)_T1A;
_T19[_T1B]= v;_T1C= Cyc_Compact_check;_T1D= _T1C.curr;_T1E= (int*)_T1D;_T1F= base + pos;_T20= (size_t)_T1F;
_T1E[_T20]= state_num;}}_T21= nondef;
# 107
nondef= _T21->tl;goto _TL30;_TL2F: _T22= base + 257;_T23= Cyc_Compact_last_used;
# 112
if(_T22 <= _T23)goto _TL31;
Cyc_Compact_last_used= base + 257;goto _TL32;_TL31: _TL32:{struct _tuple3*_T25=_cycalloc(sizeof(struct _tuple3));
_T25->f0= base;_T25->f1= def;_T24= (struct _tuple3*)_T25;}return _T24;}}}
# 117
struct Cyc_Compact_Lex_tables*Cyc_Compact_compact_tables(struct _fat_ptr state_v){int*_T0;int*_T1;unsigned _T2;size_t _T3;int*_T4;int*_T5;unsigned _T6;size_t _T7;struct _fat_ptr _T8;size_t _T9;struct _fat_ptr _TA;int _TB;int*_TC;unsigned _TD;size_t _TE;struct _fat_ptr _TF;int _T10;int*_T11;unsigned _T12;size_t _T13;struct _fat_ptr _T14;int _T15;int*_T16;unsigned _T17;size_t _T18;struct _fat_ptr _T19;int _T1A;size_t _T1B;unsigned char*_T1C;void**_T1D;int*_T1E;int _T1F;struct _fat_ptr _T20;unsigned char*_T21;int*_T22;int _T23;size_t _T24;int _T25;void*_T26;int*_T27;int _T28;void*_T29;struct _fat_ptr _T2A;int _T2B;size_t _T2C;unsigned char*_T2D;int*_T2E;struct _fat_ptr _T2F;unsigned char*_T30;int*_T31;int _T32;size_t _T33;struct _fat_ptr _T34;unsigned char*_T35;int*_T36;int _T37;size_t _T38;struct Cyc_Compact_Lex_tables*_T39;struct _fat_ptr _T3A;int _T3B;int*_T3C;unsigned _T3D;size_t _T3E;struct _fat_ptr _T3F;size_t _T40;unsigned char*_T41;int*_T42;struct _fat_ptr _T43;int _T44;int*_T45;unsigned _T46;size_t _T47;struct _fat_ptr _T48;size_t _T49;unsigned char*_T4A;int*_T4B;{size_t _T4C=1024U;_T2= _check_times(_T4C,sizeof(int));{int*_T4D=_cycalloc_atomic(_T2);{size_t _T4E=_T4C;size_t i;i= 0;_TL36: if(i < _T4E)goto _TL34;else{goto _TL35;}_TL34: _T3= i;
_T4D[_T3]= 0;i= i + 1;goto _TL36;_TL35:;}_T1= (int*)_T4D;}_T0= _T1;}Cyc_Compact_trans= _tag_fat(_T0,sizeof(int),1024U);{size_t _T4C=1024U;_T6= _check_times(_T4C,sizeof(int));{int*_T4D=_cycalloc_atomic(_T6);{size_t _T4E=_T4C;size_t i;i= 0;_TL3A: if(i < _T4E)goto _TL38;else{goto _TL39;}_TL38: _T7= i;
_T4D[_T7]= - 1;i= i + 1;goto _TL3A;_TL39:;}_T5= (int*)_T4D;}_T4= _T5;}Cyc_Compact_check= _tag_fat(_T4,sizeof(int),1024U);_T8= state_v;_T9= 
_get_fat_size(_T8,sizeof(void*));{int n=(int)_T9;_TB= n;{size_t _T4C=(size_t)_TB;_TD= _check_times(_T4C,sizeof(int));{int*_T4D=_cycalloc_atomic(_TD);{size_t _T4E=_T4C;size_t i;i= 0;_TL3E: if(i < _T4E)goto _TL3C;else{goto _TL3D;}_TL3C: _TE= i;
_T4D[_TE]= 0;i= i + 1;goto _TL3E;_TL3D:;}_TC= (int*)_T4D;}_TA= _tag_fat(_TC,sizeof(int),_T4C);}{struct _fat_ptr base=_TA;_T10= n;{size_t _T4C=(size_t)_T10;_T12= _check_times(_T4C,sizeof(int));{int*_T4D=_cycalloc_atomic(_T12);{size_t _T4E=_T4C;size_t i;i= 0;_TL42: if(i < _T4E)goto _TL40;else{goto _TL41;}_TL40: _T13= i;
_T4D[_T13]= - 1;i= i + 1;goto _TL42;_TL41:;}_T11= (int*)_T4D;}_TF= _tag_fat(_T11,sizeof(int),_T4C);}{struct _fat_ptr backtrk=_TF;_T15= n;{size_t _T4C=(size_t)_T15;_T17= _check_times(_T4C,sizeof(int));{int*_T4D=_cycalloc_atomic(_T17);{size_t _T4E=_T4C;size_t i;i= 0;_TL46: if(i < _T4E)goto _TL44;else{goto _TL45;}_TL44: _T18= i;
_T4D[_T18]= 0;i= i + 1;goto _TL46;_TL45:;}_T16= (int*)_T4D;}_T14= _tag_fat(_T16,sizeof(int),_T4C);}{struct _fat_ptr defaultX=_T14;{
int i=0;_TL4A: if(i < n)goto _TL48;else{goto _TL49;}
_TL48: _T19= state_v;_T1A= i;_T1B= (size_t)_T1A;_T1C= _check_fat_subscript(_T19,sizeof(void*),_T1B);_T1D= (void**)_T1C;{void*_T4C=*_T1D;struct _fat_ptr _T4D;void*_T4E;int _T4F;_T1E= (int*)_T4C;_T1F= *_T1E;if(_T1F!=0)goto _TL4B;{struct Cyc_Lexgen_Perform_Lexgen_Automata_struct*_T50=(struct Cyc_Lexgen_Perform_Lexgen_Automata_struct*)_T4C;_T4F= _T50->f1;}{int m=_T4F;_T20= base;_T21= _T20.curr;_T22= (int*)_T21;_T23= i;_T24= (size_t)_T23;_T25= m + 1;
_T22[_T24]= - _T25;goto _LL0;}_TL4B:{struct Cyc_Lexgen_Shift_Lexgen_Automata_struct*_T50=(struct Cyc_Lexgen_Shift_Lexgen_Automata_struct*)_T4C;_T4E= _T50->f1;_T4D= _T50->f2;}{void*trans=_T4E;struct _fat_ptr move=_T4D;{int _T50;_T26= trans;_T27= (int*)_T26;_T28= *_T27;if(_T28!=0)goto _TL4D;goto _LL5;_TL4D: _T29= trans;{struct Cyc_Lexgen_Remember_Lexgen_Automata_trans_struct*_T51=(struct Cyc_Lexgen_Remember_Lexgen_Automata_trans_struct*)_T29;_T50= _T51->f1;}{int m=_T50;_T2A= backtrk;_T2B= i;_T2C= (size_t)_T2B;_T2D= _check_fat_subscript(_T2A,sizeof(int),_T2C);_T2E= (int*)_T2D;
# 130
*_T2E= m;goto _LL5;}_LL5:;}{
# 132
struct _tuple3*_T50=Cyc_Compact_pack_moves(i,move);int _T51;int _T52;{struct _tuple3 _T53=*_T50;_T52= _T53.f0;_T51= _T53.f1;}{int b=_T52;int d=_T51;_T2F= base;_T30= _T2F.curr;_T31= (int*)_T30;_T32= i;_T33= (size_t)_T32;
_T31[_T33]= b;_T34= defaultX;_T35= _T34.curr;_T36= (int*)_T35;_T37= i;_T38= (size_t)_T37;
_T36[_T38]= d;goto _LL0;}}}_LL0:;}
# 124
i= i + 1;goto _TL4A;_TL49:;}{struct Cyc_Compact_Lex_tables*_T4C=_cycalloc(sizeof(struct Cyc_Compact_Lex_tables));
# 137
_T4C->base= base;_T4C->backtrk= backtrk;_T4C->defaultX= defaultX;_T3B= Cyc_Compact_last_used;{size_t _T4D=(size_t)_T3B;_T3D= _check_times(_T4D,sizeof(int));{int*_T4E=_cycalloc_atomic(_T3D);{size_t _T4F=_T4D;size_t i;i= 0;_TL52: if(i < _T4F)goto _TL50;else{goto _TL51;}_TL50: _T3E= i;_T3F= Cyc_Compact_trans;_T40= i;_T41= _check_fat_subscript(_T3F,sizeof(int),_T40);_T42= (int*)_T41;
_T4E[_T3E]= *_T42;i= i + 1;goto _TL52;_TL51:;}_T3C= (int*)_T4E;}_T3A= _tag_fat(_T3C,sizeof(int),_T4D);}_T4C->trans= _T3A;_T44= Cyc_Compact_last_used;{size_t _T4D=(size_t)_T44;_T46= _check_times(_T4D,sizeof(int));{int*_T4E=_cycalloc_atomic(_T46);{size_t _T4F=_T4D;size_t i;i= 0;_TL56: if(i < _T4F)goto _TL54;else{goto _TL55;}_TL54: _T47= i;_T48= Cyc_Compact_check;_T49= i;_T4A= _check_fat_subscript(_T48,sizeof(int),_T49);_T4B= (int*)_T4A;
_T4E[_T47]= *_T4B;i= i + 1;goto _TL56;_TL55:;}_T45= (int*)_T4E;}_T43= _tag_fat(_T45,sizeof(int),_T4D);}_T4C->check= _T43;_T39= (struct Cyc_Compact_Lex_tables*)_T4C;}
# 137
return _T39;}}}}}
