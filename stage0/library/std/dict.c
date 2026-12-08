#include <cyc_include.h>
 extern char Cyc_Core_Failure[8U];struct Cyc_Core_Failure_exn_struct{char*tag;struct _fat_ptr f1;};
# 183 "cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc___cycFILE;
# 249 "cyclone/library/std/cycboot.h"
extern int Cyc_getw(struct Cyc___cycFILE*);struct Cyc_Iter_Iter{void*env;const struct _CycFn*next;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Present[8U];struct Cyc_Dict_Present_exn_struct{char*tag;};extern char Cyc_Dict_Absent[7U];struct Cyc_Dict_Absent_exn_struct{char*tag;};char Cyc_Dict_Absent[7U]="Absent";char Cyc_Dict_Present[8U]="Present";
# 27 "cyclone/library/std/dict.cyc"
struct Cyc_Dict_Absent_exn_struct Cyc_Dict_Absent_val={Cyc_Dict_Absent};
struct Cyc_Dict_Present_exn_struct Cyc_Dict_Present_val={Cyc_Dict_Present};
# 30
enum Cyc_Dict_Color{Cyc_Dict_R =0U,Cyc_Dict_B =1U};struct _tuple0{void*f0;void*f1;};struct Cyc_Dict_T{enum Cyc_Dict_Color color;const struct Cyc_Dict_T*left;const struct Cyc_Dict_T*right;struct _tuple0 key_val;};
# 40
struct Cyc_Dict_Dict Cyc_Dict_rempty(struct _RegionHandle*r,const struct _CycFn*comp){struct Cyc_Dict_Dict _T0;{struct Cyc_Dict_Dict _T1;
_T1.rel= comp;_T1.r= r;_T1.t= 0;_T0= _T1;}return _T0;}
# 43
struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*comp){struct _RegionHandle*_T0;const struct _CycFn*_T1;struct Cyc_Dict_Dict _T2;_T0= Cyc_Core_heap_region;_T1= comp;_T2= 
Cyc_Dict_rempty(_T0,_T1);return _T2;}
# 46
struct Cyc_Dict_Dict Cyc_Dict_rsingleton(struct _RegionHandle*r,const struct _CycFn*comp,void*key,void*data){struct Cyc_Dict_Dict _T0;struct Cyc_Dict_T*_T1;struct _RegionHandle*_T2;{struct Cyc_Dict_Dict _T3;
# 48
_T3.rel= comp;_T3.r= r;_T2= r;{struct Cyc_Dict_T*_T4=_region_malloc(_T2,0U,sizeof(struct Cyc_Dict_T));_T4->color= 1U;_T4->left= 0;_T4->right= 0;_T4->key_val.f0= key;_T4->key_val.f1= data;_T1= (struct Cyc_Dict_T*)_T4;}_T3.t= _T1;_T0= _T3;}return _T0;}
# 50
struct Cyc_Dict_Dict Cyc_Dict_singleton(const struct _CycFn*comp,void*key,void*data){struct _RegionHandle*_T0;const struct _CycFn*_T1;void*_T2;void*_T3;struct Cyc_Dict_Dict _T4;_T0= Cyc_Core_heap_region;_T1= comp;_T2= key;_T3= data;_T4= 
Cyc_Dict_rsingleton(_T0,_T1,_T2,_T3);return _T4;}
# 54
struct Cyc_Dict_Dict Cyc_Dict_rshare(struct _RegionHandle*r,struct Cyc_Dict_Dict d){struct Cyc_Dict_Dict _T0;struct Cyc_Dict_Dict _T1;struct Cyc_Dict_Dict _T2;_T0= d;{
const struct Cyc_Dict_T*t=_T0.t;
const struct Cyc_Dict_T*t2=t;{struct Cyc_Dict_Dict _T3;_T2= d;
_T3.rel= _T2.rel;_T3.r= r;_T3.t= t2;_T1= _T3;}return _T1;}}
# 60
_Bool Cyc_Dict_is_empty(struct Cyc_Dict_Dict d){struct Cyc_Dict_Dict _T0;const struct Cyc_Dict_T*_T1;int _T2;_Bool _T3;_T0= d;_T1= _T0.t;_T2= _T1==0;_T3= (_Bool)_T2;return _T3;}
# 62
_Bool Cyc_Dict_member(struct Cyc_Dict_Dict d,void*key){struct Cyc_Dict_Dict _T0;struct Cyc_Dict_Dict _T1;int _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*);void*_T5;const struct Cyc_Dict_T*_T6;struct _tuple0 _T7;void*_T8;void*_T9;intptr_t _TA;const struct Cyc_Dict_T*_TB;const struct Cyc_Dict_T*_TC;_Bool _TD;_Bool _TE;_T0= d;{
const struct _CycFn*rel=_T0.rel;_T1= d;{
const struct Cyc_Dict_T*t=_T1.t;
_TL0: if(t!=0)goto _TL1;else{goto _TL2;}
_TL1:{const struct _CycFn*_TF=rel;_T3= _TF->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*))_T3;_T5= key;_T6= t;_T7= _T6->key_val;_T8= _T7.f0;_T9= _T4(_TF,_T5,_T8);_TA= (intptr_t)_T9;_T2= (int)_TA;}{int i=_T2;
if(i >= 0)goto _TL3;_TB= t;
t= _TB->left;goto _TL4;
_TL3: if(i <= 0)goto _TL5;_TC= t;
t= _TC->right;goto _TL6;
# 72
_TL5: _TD= (_Bool)1;return _TD;_TL6: _TL4:;}goto _TL0;_TL2: _TE= (_Bool)0;
# 74
return _TE;}}}
# 77
void*Cyc_Dict_lookup(struct Cyc_Dict_Dict d,void*key){struct Cyc_Dict_Dict _T0;struct Cyc_Dict_Dict _T1;int _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*);void*_T5;const struct Cyc_Dict_T*_T6;struct _tuple0 _T7;void*_T8;void*_T9;intptr_t _TA;const struct Cyc_Dict_T*_TB;const struct Cyc_Dict_T*_TC;const struct Cyc_Dict_T*_TD;struct _tuple0 _TE;void*_TF;struct Cyc_Dict_Absent_exn_struct*_T10;struct Cyc_Dict_Absent_exn_struct*_T11;_T0= d;{
const struct _CycFn*rel=_T0.rel;_T1= d;{
const struct Cyc_Dict_T*t=_T1.t;
_TL7: if(t!=0)goto _TL8;else{goto _TL9;}
_TL8:{const struct _CycFn*_T12=rel;_T3= _T12->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*))_T3;_T5= key;_T6= t;_T7= _T6->key_val;_T8= _T7.f0;_T9= _T4(_T12,_T5,_T8);_TA= (intptr_t)_T9;_T2= (int)_TA;}{int i=_T2;
if(i >= 0)goto _TLA;_TB= t;
t= _TB->left;goto _TLB;
_TLA: if(i <= 0)goto _TLC;_TC= t;
t= _TC->right;goto _TLD;
# 87
_TLC: _TD= t;_TE= _TD->key_val;_TF= _TE.f1;return _TF;_TLD: _TLB:;}goto _TL7;_TL9: _T10= & Cyc_Dict_Absent_val;_T11= (struct Cyc_Dict_Absent_exn_struct*)_T10;_rethrow(_T11);}}}
# 92
void*Cyc_Dict_lookup_other(struct Cyc_Dict_Dict d,const struct _CycFn*cmp,void*key){struct Cyc_Dict_Dict _T0;int _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);void*_T4;const struct Cyc_Dict_T*_T5;struct _tuple0 _T6;void*_T7;void*_T8;intptr_t _T9;const struct Cyc_Dict_T*_TA;const struct Cyc_Dict_T*_TB;const struct Cyc_Dict_T*_TC;struct _tuple0 _TD;void*_TE;struct Cyc_Dict_Absent_exn_struct*_TF;struct Cyc_Dict_Absent_exn_struct*_T10;_T0= d;{
const struct Cyc_Dict_T*t=_T0.t;
_TLE: if(t!=0)goto _TLF;else{goto _TL10;}
_TLF:{const struct _CycFn*_T11=cmp;_T2= _T11->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T4= key;_T5= t;_T6= _T5->key_val;_T7= _T6.f0;_T8= _T3(_T11,_T4,_T7);_T9= (intptr_t)_T8;_T1= (int)_T9;}{int i=_T1;
if(i >= 0)goto _TL11;_TA= t;
t= _TA->left;goto _TL12;
_TL11: if(i <= 0)goto _TL13;_TB= t;
t= _TB->right;goto _TL14;
# 101
_TL13: _TC= t;_TD= _TC->key_val;_TE= _TD.f1;return _TE;_TL14: _TL12:;}goto _TLE;_TL10: _TF= & Cyc_Dict_Absent_val;_T10= (struct Cyc_Dict_Absent_exn_struct*)_TF;_rethrow(_T10);}}
# 106
void**Cyc_Dict_lookup_opt(struct Cyc_Dict_Dict d,void*key){struct Cyc_Dict_Dict _T0;struct Cyc_Dict_Dict _T1;int _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*);void*_T5;const struct Cyc_Dict_T*_T6;struct _tuple0 _T7;void*_T8;void*_T9;intptr_t _TA;const struct Cyc_Dict_T*_TB;const struct Cyc_Dict_T*_TC;const struct Cyc_Dict_T*_TD;void**_TE;_T0= d;{
const struct _CycFn*rel=_T0.rel;_T1= d;{
const struct Cyc_Dict_T*t=_T1.t;
_TL15: if(t!=0)goto _TL16;else{goto _TL17;}
_TL16:{const struct _CycFn*_TF=rel;_T3= _TF->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*))_T3;_T5= key;_T6= t;_T7= _T6->key_val;_T8= _T7.f0;_T9= _T4(_TF,_T5,_T8);_TA= (intptr_t)_T9;_T2= (int)_TA;}{int i=_T2;
if(i >= 0)goto _TL18;_TB= t;
t= _TB->left;goto _TL19;
_TL18: if(i <= 0)goto _TL1A;_TC= t;
t= _TC->right;goto _TL1B;
# 116
_TL1A: _TD= t;_TE= & _TD->key_val.f1;return _TE;_TL1B: _TL19:;}goto _TL15;_TL17:
# 118
 return 0;}}}
# 121
_Bool Cyc_Dict_lookup_bool(struct Cyc_Dict_Dict d,void*key,void**ans_place){struct Cyc_Dict_Dict _T0;struct Cyc_Dict_Dict _T1;int _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*);void*_T5;const struct Cyc_Dict_T*_T6;struct _tuple0 _T7;void*_T8;void*_T9;intptr_t _TA;const struct Cyc_Dict_T*_TB;const struct Cyc_Dict_T*_TC;void**_TD;const struct Cyc_Dict_T*_TE;struct _tuple0 _TF;_Bool _T10;_Bool _T11;_T0= d;{
const struct _CycFn*rel=_T0.rel;_T1= d;{
const struct Cyc_Dict_T*t=_T1.t;
_TL1C: if(t!=0)goto _TL1D;else{goto _TL1E;}
_TL1D:{const struct _CycFn*_T12=rel;_T3= _T12->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*))_T3;_T5= key;_T6= t;_T7= _T6->key_val;_T8= _T7.f0;_T9= _T4(_T12,_T5,_T8);_TA= (intptr_t)_T9;_T2= (int)_TA;}{int i=_T2;
if(i >= 0)goto _TL1F;_TB= t;
t= _TB->left;goto _TL20;
_TL1F: if(i <= 0)goto _TL21;_TC= t;
t= _TC->right;goto _TL22;
# 131
_TL21: _TD= ans_place;_TE= t;_TF= _TE->key_val;*_TD= _TF.f1;_T10= (_Bool)1;
return _T10;_TL22: _TL20:;}goto _TL1C;_TL1E: _T11= (_Bool)0;
# 135
return _T11;}}}struct _tuple1{enum Cyc_Dict_Color f0;const struct Cyc_Dict_T*f1;const struct Cyc_Dict_T*f2;struct _tuple0 f3;};
# 138
static struct Cyc_Dict_T*Cyc_Dict_balance(struct _RegionHandle*r,struct _tuple1 quad){struct _tuple1 _T0;enum Cyc_Dict_Color _T1;struct _tuple1 _T2;const struct Cyc_Dict_T*_T3;struct _tuple1 _T4;const struct Cyc_Dict_T*_T5;const struct Cyc_Dict_T*_T6;enum Cyc_Dict_Color _T7;struct _tuple1 _T8;const struct Cyc_Dict_T*_T9;const struct Cyc_Dict_T*_TA;const struct Cyc_Dict_T*_TB;struct _tuple1 _TC;const struct Cyc_Dict_T*_TD;const struct Cyc_Dict_T*_TE;const struct Cyc_Dict_T*_TF;const struct Cyc_Dict_T*_T10;enum Cyc_Dict_Color _T11;struct _tuple1 _T12;const struct Cyc_Dict_T*_T13;const struct Cyc_Dict_T*_T14;struct _tuple1 _T15;struct _tuple1 _T16;struct _tuple1 _T17;const struct Cyc_Dict_T*_T18;const struct Cyc_Dict_T*_T19;const struct Cyc_Dict_T*_T1A;struct _tuple1 _T1B;const struct Cyc_Dict_T*_T1C;const struct Cyc_Dict_T*_T1D;const struct Cyc_Dict_T*_T1E;const struct Cyc_Dict_T*_T1F;enum Cyc_Dict_Color _T20;struct _tuple1 _T21;const struct Cyc_Dict_T*_T22;struct _tuple1 _T23;const struct Cyc_Dict_T*_T24;const struct Cyc_Dict_T*_T25;enum Cyc_Dict_Color _T26;struct _tuple1 _T27;const struct Cyc_Dict_T*_T28;const struct Cyc_Dict_T*_T29;const struct Cyc_Dict_T*_T2A;struct _tuple1 _T2B;const struct Cyc_Dict_T*_T2C;const struct Cyc_Dict_T*_T2D;const struct Cyc_Dict_T*_T2E;const struct Cyc_Dict_T*_T2F;enum Cyc_Dict_Color _T30;struct _tuple1 _T31;const struct Cyc_Dict_T*_T32;const struct Cyc_Dict_T*_T33;const struct Cyc_Dict_T*_T34;struct _tuple1 _T35;const struct Cyc_Dict_T*_T36;const struct Cyc_Dict_T*_T37;const struct Cyc_Dict_T*_T38;const struct Cyc_Dict_T*_T39;enum Cyc_Dict_Color _T3A;struct _tuple1 _T3B;const struct Cyc_Dict_T*_T3C;const struct Cyc_Dict_T*_T3D;const struct Cyc_Dict_T*_T3E;struct _tuple1 _T3F;const struct Cyc_Dict_T*_T40;const struct Cyc_Dict_T*_T41;const struct Cyc_Dict_T*_T42;const struct Cyc_Dict_T*_T43;enum Cyc_Dict_Color _T44;struct _tuple1 _T45;const struct Cyc_Dict_T*_T46;struct _tuple1 _T47;const struct Cyc_Dict_T*_T48;const struct Cyc_Dict_T*_T49;enum Cyc_Dict_Color _T4A;struct _tuple1 _T4B;const struct Cyc_Dict_T*_T4C;const struct Cyc_Dict_T*_T4D;const struct Cyc_Dict_T*_T4E;struct _tuple1 _T4F;const struct Cyc_Dict_T*_T50;const struct Cyc_Dict_T*_T51;const struct Cyc_Dict_T*_T52;const struct Cyc_Dict_T*_T53;enum Cyc_Dict_Color _T54;struct _tuple1 _T55;const struct Cyc_Dict_T*_T56;const struct Cyc_Dict_T*_T57;const struct Cyc_Dict_T*_T58;struct _tuple1 _T59;const struct Cyc_Dict_T*_T5A;const struct Cyc_Dict_T*_T5B;const struct Cyc_Dict_T*_T5C;const struct Cyc_Dict_T*_T5D;enum Cyc_Dict_Color _T5E;struct _tuple1 _T5F;const struct Cyc_Dict_T*_T60;const struct Cyc_Dict_T*_T61;const struct Cyc_Dict_T*_T62;struct _tuple1 _T63;const struct Cyc_Dict_T*_T64;const struct Cyc_Dict_T*_T65;const struct Cyc_Dict_T*_T66;const struct Cyc_Dict_T*_T67;enum Cyc_Dict_Color _T68;struct _tuple1 _T69;const struct Cyc_Dict_T*_T6A;const struct Cyc_Dict_T*_T6B;const struct Cyc_Dict_T*_T6C;struct _tuple1 _T6D;const struct Cyc_Dict_T*_T6E;const struct Cyc_Dict_T*_T6F;const struct Cyc_Dict_T*_T70;const struct Cyc_Dict_T*_T71;enum Cyc_Dict_Color _T72;struct _tuple1 _T73;const struct Cyc_Dict_T*_T74;const struct Cyc_Dict_T*_T75;struct _tuple1 _T76;struct _tuple1 _T77;struct _tuple1 _T78;const struct Cyc_Dict_T*_T79;struct _tuple1 _T7A;const struct Cyc_Dict_T*_T7B;const struct Cyc_Dict_T*_T7C;enum Cyc_Dict_Color _T7D;struct _tuple1 _T7E;const struct Cyc_Dict_T*_T7F;const struct Cyc_Dict_T*_T80;const struct Cyc_Dict_T*_T81;struct _tuple1 _T82;const struct Cyc_Dict_T*_T83;const struct Cyc_Dict_T*_T84;const struct Cyc_Dict_T*_T85;const struct Cyc_Dict_T*_T86;enum Cyc_Dict_Color _T87;struct _tuple1 _T88;const struct Cyc_Dict_T*_T89;const struct Cyc_Dict_T*_T8A;const struct Cyc_Dict_T*_T8B;struct _tuple1 _T8C;const struct Cyc_Dict_T*_T8D;const struct Cyc_Dict_T*_T8E;const struct Cyc_Dict_T*_T8F;const struct Cyc_Dict_T*_T90;enum Cyc_Dict_Color _T91;struct _tuple1 _T92;const struct Cyc_Dict_T*_T93;const struct Cyc_Dict_T*_T94;const struct Cyc_Dict_T*_T95;struct _tuple1 _T96;const struct Cyc_Dict_T*_T97;const struct Cyc_Dict_T*_T98;const struct Cyc_Dict_T*_T99;const struct Cyc_Dict_T*_T9A;enum Cyc_Dict_Color _T9B;struct _tuple1 _T9C;const struct Cyc_Dict_T*_T9D;struct _tuple1 _T9E;const struct Cyc_Dict_T*_T9F;const struct Cyc_Dict_T*_TA0;enum Cyc_Dict_Color _TA1;struct _tuple1 _TA2;const struct Cyc_Dict_T*_TA3;const struct Cyc_Dict_T*_TA4;const struct Cyc_Dict_T*_TA5;struct _tuple1 _TA6;const struct Cyc_Dict_T*_TA7;const struct Cyc_Dict_T*_TA8;const struct Cyc_Dict_T*_TA9;const struct Cyc_Dict_T*_TAA;enum Cyc_Dict_Color _TAB;struct _tuple1 _TAC;const struct Cyc_Dict_T*_TAD;const struct Cyc_Dict_T*_TAE;const struct Cyc_Dict_T*_TAF;struct _tuple1 _TB0;const struct Cyc_Dict_T*_TB1;const struct Cyc_Dict_T*_TB2;const struct Cyc_Dict_T*_TB3;const struct Cyc_Dict_T*_TB4;enum Cyc_Dict_Color _TB5;struct _tuple1 _TB6;const struct Cyc_Dict_T*_TB7;const struct Cyc_Dict_T*_TB8;const struct Cyc_Dict_T*_TB9;struct _tuple1 _TBA;const struct Cyc_Dict_T*_TBB;const struct Cyc_Dict_T*_TBC;const struct Cyc_Dict_T*_TBD;const struct Cyc_Dict_T*_TBE;enum Cyc_Dict_Color _TBF;struct _tuple1 _TC0;const struct Cyc_Dict_T*_TC1;struct _tuple1 _TC2;const struct Cyc_Dict_T*_TC3;const struct Cyc_Dict_T*_TC4;enum Cyc_Dict_Color _TC5;struct _tuple1 _TC6;const struct Cyc_Dict_T*_TC7;const struct Cyc_Dict_T*_TC8;const struct Cyc_Dict_T*_TC9;struct _tuple1 _TCA;const struct Cyc_Dict_T*_TCB;const struct Cyc_Dict_T*_TCC;const struct Cyc_Dict_T*_TCD;const struct Cyc_Dict_T*_TCE;enum Cyc_Dict_Color _TCF;struct _tuple1 _TD0;const struct Cyc_Dict_T*_TD1;const struct Cyc_Dict_T*_TD2;const struct Cyc_Dict_T*_TD3;struct _tuple1 _TD4;const struct Cyc_Dict_T*_TD5;const struct Cyc_Dict_T*_TD6;const struct Cyc_Dict_T*_TD7;const struct Cyc_Dict_T*_TD8;enum Cyc_Dict_Color _TD9;struct _tuple1 _TDA;const struct Cyc_Dict_T*_TDB;const struct Cyc_Dict_T*_TDC;const struct Cyc_Dict_T*_TDD;struct _tuple1 _TDE;const struct Cyc_Dict_T*_TDF;const struct Cyc_Dict_T*_TE0;const struct Cyc_Dict_T*_TE1;const struct Cyc_Dict_T*_TE2;enum Cyc_Dict_Color _TE3;struct _tuple1 _TE4;const struct Cyc_Dict_T*_TE5;struct _tuple1 _TE6;const struct Cyc_Dict_T*_TE7;const struct Cyc_Dict_T*_TE8;enum Cyc_Dict_Color _TE9;struct _tuple1 _TEA;const struct Cyc_Dict_T*_TEB;const struct Cyc_Dict_T*_TEC;const struct Cyc_Dict_T*_TED;struct _tuple1 _TEE;const struct Cyc_Dict_T*_TEF;const struct Cyc_Dict_T*_TF0;const struct Cyc_Dict_T*_TF1;const struct Cyc_Dict_T*_TF2;enum Cyc_Dict_Color _TF3;struct _tuple1 _TF4;struct _tuple1 _TF5;const struct Cyc_Dict_T*_TF6;const struct Cyc_Dict_T*_TF7;struct _tuple1 _TF8;struct _tuple1 _TF9;const struct Cyc_Dict_T*_TFA;const struct Cyc_Dict_T*_TFB;const struct Cyc_Dict_T*_TFC;struct _tuple1 _TFD;const struct Cyc_Dict_T*_TFE;const struct Cyc_Dict_T*_TFF;const struct Cyc_Dict_T*_T100;const struct Cyc_Dict_T*_T101;enum Cyc_Dict_Color _T102;struct _tuple1 _T103;const struct Cyc_Dict_T*_T104;const struct Cyc_Dict_T*_T105;const struct Cyc_Dict_T*_T106;struct _tuple1 _T107;const struct Cyc_Dict_T*_T108;const struct Cyc_Dict_T*_T109;const struct Cyc_Dict_T*_T10A;const struct Cyc_Dict_T*_T10B;enum Cyc_Dict_Color _T10C;struct _tuple1 _T10D;struct _tuple1 _T10E;const struct Cyc_Dict_T*_T10F;const struct Cyc_Dict_T*_T110;struct _tuple1 _T111;struct Cyc_Dict_T*_T112;struct _RegionHandle*_T113;struct Cyc_Dict_T*_T114;struct _RegionHandle*_T115;struct Cyc_Dict_T*_T116;struct _RegionHandle*_T117;struct _tuple1 _T118;struct _tuple1 _T119;struct _tuple1 _T11A;struct _tuple1 _T11B;struct Cyc_Dict_T*_T11C;struct _RegionHandle*_T11D;enum Cyc_Dict_Color _T11E;struct _tuple0 _T11F;const struct Cyc_Dict_T*_T120;struct _tuple0 _T121;const struct Cyc_Dict_T*_T122;struct _tuple0 _T123;const struct Cyc_Dict_T*_T124;const struct Cyc_Dict_T*_T125;_T0= quad;_T1= _T0.f0;if(_T1!=Cyc_Dict_B)goto _TL23;_T2= quad;_T3= _T2.f1;if(_T3==0)goto _TL25;_T4= quad;_T5= _T4.f1;_T6= (const struct Cyc_Dict_T*)_T5;_T7= _T6->color;if(_T7!=Cyc_Dict_R)goto _TL27;_T8= quad;_T9= _T8.f1;_TA= (const struct Cyc_Dict_T*)_T9;_TB= _TA->left;if(_TB==0)goto _TL29;_TC= quad;_TD= _TC.f1;_TE= (const struct Cyc_Dict_T*)_TD;_TF= _TE->left;_T10= (const struct Cyc_Dict_T*)_TF;_T11= _T10->color;if(_T11!=Cyc_Dict_R)goto _TL2B;_T12= quad;_T13= _T12.f1;{struct Cyc_Dict_T _T126=*_T13;_T14= _T126.left;{struct Cyc_Dict_T _T127=*_T14;_T125= _T127.left;_T124= _T127.right;_T123= _T127.key_val;}_T122= _T126.right;_T121= _T126.key_val;}_T15= quad;_T120= _T15.f2;_T16= quad;_T11F= _T16.f3;{const struct Cyc_Dict_T*a=_T125;const struct Cyc_Dict_T*b=_T124;struct _tuple0 x=_T123;const struct Cyc_Dict_T*c=_T122;struct _tuple0 y=_T121;const struct Cyc_Dict_T*d=_T120;struct _tuple0 z=_T11F;_T125= a;_T124= b;_T122= c;_T123= y;_T121= x;_T120= d;_T11F= z;goto _LL4;}_TL2B: _T17= quad;_T18= _T17.f1;_T19= (const struct Cyc_Dict_T*)_T18;_T1A= _T19->right;if(_T1A==0)goto _TL2D;_T1B= quad;_T1C= _T1B.f1;_T1D= (const struct Cyc_Dict_T*)_T1C;_T1E= _T1D->right;_T1F= (const struct Cyc_Dict_T*)_T1E;_T20= _T1F->color;if(_T20!=Cyc_Dict_R)goto _TL2F;goto _LL3;_TL2F: _T21= quad;_T22= _T21.f2;if(_T22==0)goto _TL31;_T23= quad;_T24= _T23.f2;_T25= (const struct Cyc_Dict_T*)_T24;_T26= _T25->color;if(_T26!=Cyc_Dict_R)goto _TL33;_T27= quad;_T28= _T27.f2;_T29= (const struct Cyc_Dict_T*)_T28;_T2A= _T29->left;if(_T2A==0)goto _TL35;_T2B= quad;_T2C= _T2B.f2;_T2D= (const struct Cyc_Dict_T*)_T2C;_T2E= _T2D->left;_T2F= (const struct Cyc_Dict_T*)_T2E;_T30= _T2F->color;if(_T30!=Cyc_Dict_R)goto _TL37;goto _LL5;_TL37: _T31= quad;_T32= _T31.f2;_T33= (const struct Cyc_Dict_T*)_T32;_T34= _T33->right;if(_T34==0)goto _TL39;_T35= quad;_T36= _T35.f2;_T37= (const struct Cyc_Dict_T*)_T36;_T38= _T37->right;_T39= (const struct Cyc_Dict_T*)_T38;_T3A= _T39->color;if(_T3A!=Cyc_Dict_R)goto _TL3B;goto _LL7;_TL3B: goto _LL9;_TL39: goto _LL9;_TL35: _T3B= quad;_T3C= _T3B.f2;_T3D= (const struct Cyc_Dict_T*)_T3C;_T3E= _T3D->right;if(_T3E==0)goto _TL3D;_T3F= quad;_T40= _T3F.f2;_T41= (const struct Cyc_Dict_T*)_T40;_T42= _T41->right;_T43= (const struct Cyc_Dict_T*)_T42;_T44= _T43->color;if(_T44!=Cyc_Dict_R)goto _TL3F;goto _LL7;_TL3F: goto _LL9;_TL3D: goto _LL9;_TL33: goto _LL9;_TL31: goto _LL9;_TL2D: _T45= quad;_T46= _T45.f2;if(_T46==0)goto _TL41;_T47= quad;_T48= _T47.f2;_T49= (const struct Cyc_Dict_T*)_T48;_T4A= _T49->color;if(_T4A!=Cyc_Dict_R)goto _TL43;_T4B= quad;_T4C= _T4B.f2;_T4D= (const struct Cyc_Dict_T*)_T4C;_T4E= _T4D->left;if(_T4E==0)goto _TL45;_T4F= quad;_T50= _T4F.f2;_T51= (const struct Cyc_Dict_T*)_T50;_T52= _T51->left;_T53= (const struct Cyc_Dict_T*)_T52;_T54= _T53->color;if(_T54!=Cyc_Dict_R)goto _TL47;goto _LL5;_TL47: _T55= quad;_T56= _T55.f2;_T57= (const struct Cyc_Dict_T*)_T56;_T58= _T57->right;if(_T58==0)goto _TL49;_T59= quad;_T5A= _T59.f2;_T5B= (const struct Cyc_Dict_T*)_T5A;_T5C= _T5B->right;_T5D= (const struct Cyc_Dict_T*)_T5C;_T5E= _T5D->color;if(_T5E!=Cyc_Dict_R)goto _TL4B;goto _LL7;_TL4B: goto _LL9;_TL49: goto _LL9;_TL45: _T5F= quad;_T60= _T5F.f2;_T61= (const struct Cyc_Dict_T*)_T60;_T62= _T61->right;if(_T62==0)goto _TL4D;_T63= quad;_T64= _T63.f2;_T65= (const struct Cyc_Dict_T*)_T64;_T66= _T65->right;_T67= (const struct Cyc_Dict_T*)_T66;_T68= _T67->color;if(_T68!=Cyc_Dict_R)goto _TL4F;goto _LL7;_TL4F: goto _LL9;_TL4D: goto _LL9;_TL43: goto _LL9;_TL41: goto _LL9;_TL29: _T69= quad;_T6A= _T69.f1;_T6B= (const struct Cyc_Dict_T*)_T6A;_T6C= _T6B->right;if(_T6C==0)goto _TL51;_T6D= quad;_T6E= _T6D.f1;_T6F= (const struct Cyc_Dict_T*)_T6E;_T70= _T6F->right;_T71= (const struct Cyc_Dict_T*)_T70;_T72= _T71->color;if(_T72!=Cyc_Dict_R)goto _TL53;_LL3: _T73= quad;_T74= _T73.f1;{struct Cyc_Dict_T _T126=*_T74;_T125= _T126.left;_T75= _T126.right;{struct Cyc_Dict_T _T127=*_T75;_T124= _T127.left;_T122= _T127.right;_T123= _T127.key_val;}_T121= _T126.key_val;}_T76= quad;_T120= _T76.f2;_T77= quad;_T11F= _T77.f3;_LL4:{const struct Cyc_Dict_T*a=_T125;const struct Cyc_Dict_T*b=_T124;const struct Cyc_Dict_T*c=_T122;struct _tuple0 y=_T123;struct _tuple0 x=_T121;const struct Cyc_Dict_T*d=_T120;struct _tuple0 z=_T11F;_T125= a;_T124= b;_T122= c;_T123= y;_T120= d;_T121= z;_T11F= x;goto _LL6;}_TL53: _T78= quad;_T79= _T78.f2;if(_T79==0)goto _TL55;_T7A= quad;_T7B= _T7A.f2;_T7C= (const struct Cyc_Dict_T*)_T7B;_T7D= _T7C->color;if(_T7D!=Cyc_Dict_R)goto _TL57;_T7E= quad;_T7F= _T7E.f2;_T80= (const struct Cyc_Dict_T*)_T7F;_T81= _T80->left;if(_T81==0)goto _TL59;_T82= quad;_T83= _T82.f2;_T84= (const struct Cyc_Dict_T*)_T83;_T85= _T84->left;_T86= (const struct Cyc_Dict_T*)_T85;_T87= _T86->color;if(_T87!=Cyc_Dict_R)goto _TL5B;goto _LL5;_TL5B: _T88= quad;_T89= _T88.f2;_T8A= (const struct Cyc_Dict_T*)_T89;_T8B= _T8A->right;if(_T8B==0)goto _TL5D;_T8C= quad;_T8D= _T8C.f2;_T8E= (const struct Cyc_Dict_T*)_T8D;_T8F= _T8E->right;_T90= (const struct Cyc_Dict_T*)_T8F;_T91= _T90->color;if(_T91!=Cyc_Dict_R)goto _TL5F;goto _LL7;_TL5F: goto _LL9;_TL5D: goto _LL9;_TL59: _T92= quad;_T93= _T92.f2;_T94= (const struct Cyc_Dict_T*)_T93;_T95= _T94->right;if(_T95==0)goto _TL61;_T96= quad;_T97= _T96.f2;_T98= (const struct Cyc_Dict_T*)_T97;_T99= _T98->right;_T9A= (const struct Cyc_Dict_T*)_T99;_T9B= _T9A->color;if(_T9B!=Cyc_Dict_R)goto _TL63;goto _LL7;_TL63: goto _LL9;_TL61: goto _LL9;_TL57: goto _LL9;_TL55: goto _LL9;_TL51: _T9C= quad;_T9D= _T9C.f2;if(_T9D==0)goto _TL65;_T9E= quad;_T9F= _T9E.f2;_TA0= (const struct Cyc_Dict_T*)_T9F;_TA1= _TA0->color;if(_TA1!=Cyc_Dict_R)goto _TL67;_TA2= quad;_TA3= _TA2.f2;_TA4= (const struct Cyc_Dict_T*)_TA3;_TA5= _TA4->left;if(_TA5==0)goto _TL69;_TA6= quad;_TA7= _TA6.f2;_TA8= (const struct Cyc_Dict_T*)_TA7;_TA9= _TA8->left;_TAA= (const struct Cyc_Dict_T*)_TA9;_TAB= _TAA->color;if(_TAB!=Cyc_Dict_R)goto _TL6B;goto _LL5;_TL6B: _TAC= quad;_TAD= _TAC.f2;_TAE= (const struct Cyc_Dict_T*)_TAD;_TAF= _TAE->right;if(_TAF==0)goto _TL6D;_TB0= quad;_TB1= _TB0.f2;_TB2= (const struct Cyc_Dict_T*)_TB1;_TB3= _TB2->right;_TB4= (const struct Cyc_Dict_T*)_TB3;_TB5= _TB4->color;if(_TB5!=Cyc_Dict_R)goto _TL6F;goto _LL7;_TL6F: goto _LL9;_TL6D: goto _LL9;_TL69: _TB6= quad;_TB7= _TB6.f2;_TB8= (const struct Cyc_Dict_T*)_TB7;_TB9= _TB8->right;if(_TB9==0)goto _TL71;_TBA= quad;_TBB= _TBA.f2;_TBC= (const struct Cyc_Dict_T*)_TBB;_TBD= _TBC->right;_TBE= (const struct Cyc_Dict_T*)_TBD;_TBF= _TBE->color;if(_TBF!=Cyc_Dict_R)goto _TL73;goto _LL7;_TL73: goto _LL9;_TL71: goto _LL9;_TL67: goto _LL9;_TL65: goto _LL9;_TL27: _TC0= quad;_TC1= _TC0.f2;if(_TC1==0)goto _TL75;_TC2= quad;_TC3= _TC2.f2;_TC4= (const struct Cyc_Dict_T*)_TC3;_TC5= _TC4->color;if(_TC5!=Cyc_Dict_R)goto _TL77;_TC6= quad;_TC7= _TC6.f2;_TC8= (const struct Cyc_Dict_T*)_TC7;_TC9= _TC8->left;if(_TC9==0)goto _TL79;_TCA= quad;_TCB= _TCA.f2;_TCC= (const struct Cyc_Dict_T*)_TCB;_TCD= _TCC->left;_TCE= (const struct Cyc_Dict_T*)_TCD;_TCF= _TCE->color;if(_TCF!=Cyc_Dict_R)goto _TL7B;goto _LL5;_TL7B: _TD0= quad;_TD1= _TD0.f2;_TD2= (const struct Cyc_Dict_T*)_TD1;_TD3= _TD2->right;if(_TD3==0)goto _TL7D;_TD4= quad;_TD5= _TD4.f2;_TD6= (const struct Cyc_Dict_T*)_TD5;_TD7= _TD6->right;_TD8= (const struct Cyc_Dict_T*)_TD7;_TD9= _TD8->color;if(_TD9!=Cyc_Dict_R)goto _TL7F;goto _LL7;_TL7F: goto _LL9;_TL7D: goto _LL9;_TL79: _TDA= quad;_TDB= _TDA.f2;_TDC= (const struct Cyc_Dict_T*)_TDB;_TDD= _TDC->right;if(_TDD==0)goto _TL81;_TDE= quad;_TDF= _TDE.f2;_TE0= (const struct Cyc_Dict_T*)_TDF;_TE1= _TE0->right;_TE2= (const struct Cyc_Dict_T*)_TE1;_TE3= _TE2->color;if(_TE3!=Cyc_Dict_R)goto _TL83;goto _LL7;_TL83: goto _LL9;_TL81: goto _LL9;_TL77: goto _LL9;_TL75: goto _LL9;_TL25: _TE4= quad;_TE5= _TE4.f2;if(_TE5==0)goto _TL85;_TE6= quad;_TE7= _TE6.f2;_TE8= (const struct Cyc_Dict_T*)_TE7;_TE9= _TE8->color;if(_TE9!=Cyc_Dict_R)goto _TL87;_TEA= quad;_TEB= _TEA.f2;_TEC= (const struct Cyc_Dict_T*)_TEB;_TED= _TEC->left;if(_TED==0)goto _TL89;_TEE= quad;_TEF= _TEE.f2;_TF0= (const struct Cyc_Dict_T*)_TEF;_TF1= _TF0->left;_TF2= (const struct Cyc_Dict_T*)_TF1;_TF3= _TF2->color;if(_TF3!=Cyc_Dict_R)goto _TL8B;_LL5: _TF4= quad;_T125= _TF4.f1;_TF5= quad;_TF6= _TF5.f2;{struct Cyc_Dict_T _T126=*_TF6;_TF7= _T126.left;{struct Cyc_Dict_T _T127=*_TF7;_T124= _T127.left;_T122= _T127.right;_T123= _T127.key_val;}_T120= _T126.right;_T121= _T126.key_val;}_TF8= quad;_T11F= _TF8.f3;_LL6:{const struct Cyc_Dict_T*a=_T125;const struct Cyc_Dict_T*b=_T124;const struct Cyc_Dict_T*c=_T122;struct _tuple0 y=_T123;const struct Cyc_Dict_T*d=_T120;struct _tuple0 z=_T121;struct _tuple0 x=_T11F;_T125= a;_T124= b;_T122= c;_T120= d;_T123= z;_T121= y;_T11F= x;goto _LL8;}_TL8B: _TF9= quad;_TFA= _TF9.f2;_TFB= (const struct Cyc_Dict_T*)_TFA;_TFC= _TFB->right;if(_TFC==0)goto _TL8D;_TFD= quad;_TFE= _TFD.f2;_TFF= (const struct Cyc_Dict_T*)_TFE;_T100= _TFF->right;_T101= (const struct Cyc_Dict_T*)_T100;_T102= _T101->color;if(_T102!=Cyc_Dict_R)goto _TL8F;goto _LL7;_TL8F: goto _LL9;_TL8D: goto _LL9;_TL89: _T103= quad;_T104= _T103.f2;_T105= (const struct Cyc_Dict_T*)_T104;_T106= _T105->right;if(_T106==0)goto _TL91;_T107= quad;_T108= _T107.f2;_T109= (const struct Cyc_Dict_T*)_T108;_T10A= _T109->right;_T10B= (const struct Cyc_Dict_T*)_T10A;_T10C= _T10B->color;if(_T10C!=Cyc_Dict_R)goto _TL93;_LL7: _T10D= quad;_T125= _T10D.f1;_T10E= quad;_T10F= _T10E.f2;{struct Cyc_Dict_T _T126=*_T10F;_T124= _T126.left;_T110= _T126.right;{struct Cyc_Dict_T _T127=*_T110;_T122= _T127.left;_T120= _T127.right;_T123= _T127.key_val;}_T121= _T126.key_val;}_T111= quad;_T11F= _T111.f3;_LL8:{const struct Cyc_Dict_T*a=_T125;const struct Cyc_Dict_T*b=_T124;const struct Cyc_Dict_T*c=_T122;const struct Cyc_Dict_T*d=_T120;struct _tuple0 z=_T123;struct _tuple0 y=_T121;struct _tuple0 x=_T11F;_T113= r;{struct Cyc_Dict_T*_T126=_region_malloc(_T113,0U,sizeof(struct Cyc_Dict_T));
# 148
_T126->color= 0U;_T115= r;{struct Cyc_Dict_T*_T127=_region_malloc(_T115,0U,sizeof(struct Cyc_Dict_T));_T127->color= 1U;_T127->left= a;_T127->right= b;_T127->key_val= x;_T114= (struct Cyc_Dict_T*)_T127;}_T126->left= _T114;_T117= r;{struct Cyc_Dict_T*_T127=_region_malloc(_T117,0U,sizeof(struct Cyc_Dict_T));_T127->color= 1U;_T127->left= c;_T127->right= d;_T127->key_val= z;_T116= (struct Cyc_Dict_T*)_T127;}_T126->right= _T116;_T126->key_val= y;_T112= (struct Cyc_Dict_T*)_T126;}return _T112;}_TL93: goto _LL9;_TL91: goto _LL9;_TL87: goto _LL9;_TL85: goto _LL9;_TL23: _LL9: _T118= quad;_T11E= _T118.f0;_T119= quad;_T125= _T119.f1;_T11A= quad;_T124= _T11A.f2;_T11B= quad;_T123= _T11B.f3;{enum Cyc_Dict_Color a=_T11E;const struct Cyc_Dict_T*b=_T125;const struct Cyc_Dict_T*c=_T124;struct _tuple0 d=_T123;_T11D= r;{struct Cyc_Dict_T*_T126=_region_malloc(_T11D,0U,sizeof(struct Cyc_Dict_T));
# 150
_T126->color= a;_T126->left= b;_T126->right= c;_T126->key_val= d;_T11C= (struct Cyc_Dict_T*)_T126;}return _T11C;};}struct _tuple1;struct _tuple0;
# 154
static struct Cyc_Dict_T*Cyc_Dict_ins(struct _RegionHandle*r,const struct _CycFn*rel,struct _tuple0 key_val,const struct Cyc_Dict_T*t){struct Cyc_Dict_T*_T0;struct _RegionHandle*_T1;const struct Cyc_Dict_T*_T2;int _T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*,void*);struct _tuple0 _T6;void*_T7;struct _tuple0 _T8;void*_T9;void*_TA;intptr_t _TB;struct _RegionHandle*_TC;struct _tuple1 _TD;struct _RegionHandle*_TE;const struct _CycFn*_TF;struct _tuple0 _T10;const struct Cyc_Dict_T*_T11;struct Cyc_Dict_T*_T12;struct _RegionHandle*_T13;struct _tuple1 _T14;struct _RegionHandle*_T15;const struct _CycFn*_T16;struct _tuple0 _T17;const struct Cyc_Dict_T*_T18;struct Cyc_Dict_T*_T19;struct Cyc_Dict_T*_T1A;struct _RegionHandle*_T1B;struct _tuple0 _T1C;const struct Cyc_Dict_T*_T1D;const struct Cyc_Dict_T*_T1E;enum Cyc_Dict_Color _T1F;if(t!=0)goto _TL95;_T1= r;{struct Cyc_Dict_T*_T20=_region_malloc(_T1,0U,sizeof(struct Cyc_Dict_T));
# 158
_T20->color= 0U;_T20->left= 0;_T20->right= 0;_T20->key_val= key_val;_T0= (struct Cyc_Dict_T*)_T20;}return _T0;_TL95: _T2= t;{struct Cyc_Dict_T _T20=*_T2;_T1F= _T20.color;_T1E= _T20.left;_T1D= _T20.right;_T1C= _T20.key_val;}{enum Cyc_Dict_Color color=_T1F;const struct Cyc_Dict_T*a=_T1E;const struct Cyc_Dict_T*b=_T1D;struct _tuple0 y=_T1C;{const struct _CycFn*_T20=rel;_T4= _T20->call;_T5= (void*(*)(const struct _CycFn*self,void*,void*))_T4;_T6= key_val;_T7= _T6.f0;_T8= y;_T9= _T8.f0;_TA= _T5(_T20,_T7,_T9);_TB= (intptr_t)_TA;_T3= (int)_TB;}{
# 160
int i=_T3;
if(i >= 0)goto _TL97;_TC= r;{struct _tuple1 _T20;
_T20.f0= color;_TE= r;_TF= rel;_T10= key_val;_T11= a;({__typeof__(Cyc_Dict_ins(_TE,_TF,_T10,_T11))_T21=Cyc_Dict_ins(_TE,_TF,_T10,_T11);_T20.f1= _T21;});_T20.f2= b;_T20.f3= y;_TD= _T20;}_T12= Cyc_Dict_balance(_TC,_TD);return _T12;_TL97:
 if(i <= 0)goto _TL99;_T13= r;{struct _tuple1 _T20;
_T20.f0= color;_T20.f1= a;_T15= r;_T16= rel;_T17= key_val;_T18= b;({__typeof__(Cyc_Dict_ins(_T15,_T16,_T17,_T18))_T21=Cyc_Dict_ins(_T15,_T16,_T17,_T18);_T20.f2= _T21;});_T20.f3= y;_T14= _T20;}_T19= Cyc_Dict_balance(_T13,_T14);return _T19;_TL99: _T1B= r;{struct Cyc_Dict_T*_T20=_region_malloc(_T1B,0U,sizeof(struct Cyc_Dict_T));
_T20->color= color;_T20->left= a;_T20->right= b;_T20->key_val= key_val;_T1A= (struct Cyc_Dict_T*)_T20;}return _T1A;}};}
# 169
struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict d,void*key,void*data){struct Cyc_Dict_Dict _T0;struct _RegionHandle*_T1;struct Cyc_Dict_Dict _T2;const struct _CycFn*_T3;struct _tuple0 _T4;struct Cyc_Dict_Dict _T5;const struct Cyc_Dict_T*_T6;struct Cyc_Dict_T*_T7;struct Cyc_Dict_Dict _T8;struct Cyc_Dict_Dict _T9;struct Cyc_Dict_Dict _TA;_T0= d;_T1= _T0.r;_T2= d;_T3= _T2.rel;{struct _tuple0 _TB;
# 171
_TB.f0= key;_TB.f1= data;_T4= _TB;}_T5= d;_T6= _T5.t;{struct Cyc_Dict_T*ans=Cyc_Dict_ins(_T1,_T3,_T4,_T6);_T7= ans;
_T7->color= 1U;{struct Cyc_Dict_Dict _TB;_T9= d;
_TB.rel= _T9.rel;_TA= d;_TB.r= _TA.r;_TB.t= ans;_T8= _TB;}return _T8;}}
# 177
struct Cyc_Dict_Dict Cyc_Dict_insert_new(struct Cyc_Dict_Dict d,void*key,void*data){_Bool _T0;struct Cyc_Dict_Absent_exn_struct*_T1;struct Cyc_Dict_Absent_exn_struct*_T2;struct Cyc_Dict_Dict _T3;_T0= 
Cyc_Dict_member(d,key);if(!_T0)goto _TL9B;_T1= & Cyc_Dict_Absent_val;_T2= (struct Cyc_Dict_Absent_exn_struct*)_T1;_rethrow(_T2);goto _TL9C;_TL9B: _TL9C: _T3= 
# 180
Cyc_Dict_insert(d,key,data);return _T3;}
# 183
struct Cyc_Dict_Dict Cyc_Dict_inserts(struct Cyc_Dict_Dict d,struct Cyc_List_List*kds){struct Cyc_Dict_Dict _T0;struct Cyc_List_List*_T1;void*_T2;struct _tuple0*_T3;struct _tuple0 _T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;struct _tuple0*_T8;struct _tuple0 _T9;void*_TA;struct Cyc_List_List*_TB;struct Cyc_Dict_Dict _TC;
_TLA0: if(kds!=0)goto _TL9E;else{goto _TL9F;}
_TL9E: _T0= d;_T1= kds;_T2= _T1->hd;_T3= (struct _tuple0*)_T2;_T4= _T3[0U];_T5= _T4.f0;_T6= kds;_T7= _T6->hd;_T8= (struct _tuple0*)_T7;_T9= _T8[0U];_TA= _T9.f1;d= Cyc_Dict_insert(_T0,_T5,_TA);_TB= kds;
# 184
kds= _TB->tl;goto _TLA0;_TL9F: _TC= d;
# 186
return _TC;}
# 189
static void*Cyc_Dict_fold_tree(const struct _CycFn*f,const struct Cyc_Dict_T*t,void*accum){const struct Cyc_Dict_T*_T0;struct _tuple0 _T1;struct _tuple0 _T2;const struct _CycFn*_T3;const struct Cyc_Dict_T*_T4;void*_T5;void*_T6;void(*_T7)(void);void*(*_T8)(const struct _CycFn*self,void*,void*,void*);const struct _CycFn*_T9;const struct Cyc_Dict_T*_TA;void*_TB;void*_TC;void*_TD;void*_TE;const struct Cyc_Dict_T*_TF;const struct Cyc_Dict_T*_T10;_T0= t;{struct Cyc_Dict_T _T11=*_T0;_T10= _T11.left;_TF= _T11.right;_T1= _T11.key_val;_TE= _T1.f0;_T2= _T11.key_val;_TD= _T2.f1;}{const struct Cyc_Dict_T*left=_T10;const struct Cyc_Dict_T*right=_TF;void*key=_TE;void*val=_TD;
# 191
if(left==0)goto _TLA1;_T3= f;_T4= left;_T5= accum;
accum= Cyc_Dict_fold_tree(_T3,_T4,_T5);goto _TLA2;_TLA1: _TLA2:{const struct _CycFn*_T11=f;_T7= _T11->call;_T8= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T7;_T6= _T8(_T11,key,val,accum);}
accum= _T6;
if(right==0)goto _TLA3;_T9= f;_TA= right;_TB= accum;
accum= Cyc_Dict_fold_tree(_T9,_TA,_TB);goto _TLA4;_TLA3: _TLA4: _TC= accum;
return _TC;}}
# 199
void*Cyc_Dict_fold(const struct _CycFn*f,struct Cyc_Dict_Dict d,void*accum){struct Cyc_Dict_Dict _T0;void*_T1;const struct _CycFn*_T2;const struct Cyc_Dict_T*_T3;void*_T4;void*_T5;_T0= d;{
const struct Cyc_Dict_T*t=_T0.t;
if(t!=0)goto _TLA5;_T1= accum;
return _T1;_TLA5: _T2= f;_T3= t;_T4= accum;_T5= 
Cyc_Dict_fold_tree(_T2,_T3,_T4);return _T5;}}
# 206
static void*Cyc_Dict_fold_tree_c(const struct _CycFn*f,void*env,const struct Cyc_Dict_T*t,void*accum){const struct Cyc_Dict_T*_T0;struct _tuple0 _T1;struct _tuple0 _T2;const struct _CycFn*_T3;void*_T4;const struct Cyc_Dict_T*_T5;void*_T6;void*_T7;void(*_T8)(void);void*(*_T9)(const struct _CycFn*self,void*,void*,void*,void*);const struct _CycFn*_TA;void*_TB;const struct Cyc_Dict_T*_TC;void*_TD;void*_TE;void*_TF;void*_T10;const struct Cyc_Dict_T*_T11;const struct Cyc_Dict_T*_T12;_T0= t;{struct Cyc_Dict_T _T13=*_T0;_T12= _T13.left;_T11= _T13.right;_T1= _T13.key_val;_T10= _T1.f0;_T2= _T13.key_val;_TF= _T2.f1;}{const struct Cyc_Dict_T*left=_T12;const struct Cyc_Dict_T*right=_T11;void*key=_T10;void*val=_TF;
# 208
if(left==0)goto _TLA7;_T3= f;_T4= env;_T5= left;_T6= accum;
accum= Cyc_Dict_fold_tree_c(_T3,_T4,_T5,_T6);goto _TLA8;_TLA7: _TLA8:{const struct _CycFn*_T13=f;_T8= _T13->call;_T9= (void*(*)(const struct _CycFn*self,void*,void*,void*,void*))_T8;_T7= _T9(_T13,env,key,val,accum);}
accum= _T7;
if(right==0)goto _TLA9;_TA= f;_TB= env;_TC= right;_TD= accum;
accum= Cyc_Dict_fold_tree_c(_TA,_TB,_TC,_TD);goto _TLAA;_TLA9: _TLAA: _TE= accum;
return _TE;}}
# 216
void*Cyc_Dict_fold_c(const struct _CycFn*f,void*env,struct Cyc_Dict_Dict d,void*accum){struct Cyc_Dict_Dict _T0;void*_T1;const struct _CycFn*_T2;void*_T3;const struct Cyc_Dict_T*_T4;void*_T5;void*_T6;_T0= d;{
const struct Cyc_Dict_T*t=_T0.t;
if(t!=0)goto _TLAB;_T1= accum;
return _T1;_TLAB: _T2= f;_T3= env;_T4= t;_T5= accum;_T6= 
Cyc_Dict_fold_tree_c(_T2,_T3,_T4,_T5);return _T6;}}
# 223
static void Cyc_Dict_app_tree(const struct _CycFn*f,const struct Cyc_Dict_T*t){const struct Cyc_Dict_T*_T0;struct _tuple0 _T1;struct _tuple0 _T2;const struct _CycFn*_T3;const struct Cyc_Dict_T*_T4;void(*_T5)(void);void*(*_T6)(const struct _CycFn*self,void*,void*);const struct _CycFn*_T7;const struct Cyc_Dict_T*_T8;void*_T9;void*_TA;const struct Cyc_Dict_T*_TB;const struct Cyc_Dict_T*_TC;_T0= t;{struct Cyc_Dict_T _TD=*_T0;_TC= _TD.left;_TB= _TD.right;_T1= _TD.key_val;_TA= _T1.f0;_T2= _TD.key_val;_T9= _T2.f1;}{const struct Cyc_Dict_T*left=_TC;const struct Cyc_Dict_T*right=_TB;void*key=_TA;void*val=_T9;
# 225
if(left==0)goto _TLAD;_T3= f;_T4= left;
Cyc_Dict_app_tree(_T3,_T4);goto _TLAE;_TLAD: _TLAE:{const struct _CycFn*_TD=f;_T5= _TD->call;_T6= (void*(*)(const struct _CycFn*self,void*,void*))_T5;_T6(_TD,key,val);}
# 228
if(right==0)goto _TLAF;_T7= f;_T8= right;
Cyc_Dict_app_tree(_T7,_T8);goto _TLB0;_TLAF: _TLB0:;}}
# 232
void Cyc_Dict_app(const struct _CycFn*f,struct Cyc_Dict_Dict d){struct Cyc_Dict_Dict _T0;const struct _CycFn*_T1;const struct Cyc_Dict_T*_T2;_T0= d;{
const struct Cyc_Dict_T*t=_T0.t;
if(t==0)goto _TLB1;_T1= f;_T2= t;
Cyc_Dict_app_tree(_T1,_T2);goto _TLB2;_TLB1: _TLB2:;}}
# 238
static void Cyc_Dict_app_tree_c(const struct _CycFn*f,void*env,const struct Cyc_Dict_T*t){const struct Cyc_Dict_T*_T0;struct _tuple0 _T1;struct _tuple0 _T2;const struct _CycFn*_T3;void*_T4;const struct Cyc_Dict_T*_T5;void(*_T6)(void);void*(*_T7)(const struct _CycFn*self,void*,void*,void*);const struct _CycFn*_T8;void*_T9;const struct Cyc_Dict_T*_TA;void*_TB;void*_TC;const struct Cyc_Dict_T*_TD;const struct Cyc_Dict_T*_TE;_T0= t;{struct Cyc_Dict_T _TF=*_T0;_TE= _TF.left;_TD= _TF.right;_T1= _TF.key_val;_TC= _T1.f0;_T2= _TF.key_val;_TB= _T2.f1;}{const struct Cyc_Dict_T*left=_TE;const struct Cyc_Dict_T*right=_TD;void*key=_TC;void*val=_TB;
# 240
if(left==0)goto _TLB3;_T3= f;_T4= env;_T5= left;
Cyc_Dict_app_tree_c(_T3,_T4,_T5);goto _TLB4;_TLB3: _TLB4:{const struct _CycFn*_TF=f;_T6= _TF->call;_T7= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T6;_T7(_TF,env,key,val);}
# 243
if(right==0)goto _TLB5;_T8= f;_T9= env;_TA= right;
Cyc_Dict_app_tree_c(_T8,_T9,_TA);goto _TLB6;_TLB5: _TLB6:;}}
# 247
void Cyc_Dict_app_c(const struct _CycFn*f,void*env,struct Cyc_Dict_Dict d){struct Cyc_Dict_Dict _T0;const struct _CycFn*_T1;void*_T2;const struct Cyc_Dict_T*_T3;_T0= d;{
const struct Cyc_Dict_T*t=_T0.t;
if(t==0)goto _TLB7;_T1= f;_T2= env;_T3= t;
Cyc_Dict_app_tree_c(_T1,_T2,_T3);goto _TLB8;_TLB7: _TLB8:;}}
# 253
static void Cyc_Dict_iter_tree(const struct _CycFn*f,const struct Cyc_Dict_T*t){const struct Cyc_Dict_T*_T0;struct _tuple0 _T1;struct _tuple0 _T2;const struct _CycFn*_T3;const struct Cyc_Dict_T*_T4;void(*_T5)(void);void(*_T6)(const struct _CycFn*self,void*,void*);const struct _CycFn*_T7;const struct Cyc_Dict_T*_T8;void*_T9;void*_TA;const struct Cyc_Dict_T*_TB;const struct Cyc_Dict_T*_TC;_T0= t;{struct Cyc_Dict_T _TD=*_T0;_TC= _TD.left;_TB= _TD.right;_T1= _TD.key_val;_TA= _T1.f0;_T2= _TD.key_val;_T9= _T2.f1;}{const struct Cyc_Dict_T*left=_TC;const struct Cyc_Dict_T*right=_TB;void*key=_TA;void*val=_T9;
# 255
if(left==0)goto _TLB9;_T3= f;_T4= left;
Cyc_Dict_iter_tree(_T3,_T4);goto _TLBA;_TLB9: _TLBA:{const struct _CycFn*_TD=f;_T5= _TD->call;_T6= (void(*)(const struct _CycFn*self,void*,void*))_T5;_T6(_TD,key,val);}
# 258
if(right==0)goto _TLBB;_T7= f;_T8= right;
Cyc_Dict_iter_tree(_T7,_T8);goto _TLBC;_TLBB: _TLBC:;}}
# 262
void Cyc_Dict_iter(const struct _CycFn*f,struct Cyc_Dict_Dict d){struct Cyc_Dict_Dict _T0;const struct _CycFn*_T1;const struct Cyc_Dict_T*_T2;_T0= d;{
const struct Cyc_Dict_T*t=_T0.t;
if(t==0)goto _TLBD;_T1= f;_T2= t;
Cyc_Dict_iter_tree(_T1,_T2);goto _TLBE;_TLBD: _TLBE:;}}
# 268
static void Cyc_Dict_iter_tree_c(const struct _CycFn*f,void*env,const struct Cyc_Dict_T*t){const struct Cyc_Dict_T*_T0;struct _tuple0 _T1;struct _tuple0 _T2;const struct _CycFn*_T3;void*_T4;const struct Cyc_Dict_T*_T5;void(*_T6)(void);void(*_T7)(const struct _CycFn*self,void*,void*,void*);const struct _CycFn*_T8;void*_T9;const struct Cyc_Dict_T*_TA;void*_TB;void*_TC;const struct Cyc_Dict_T*_TD;const struct Cyc_Dict_T*_TE;_T0= t;{struct Cyc_Dict_T _TF=*_T0;_TE= _TF.left;_TD= _TF.right;_T1= _TF.key_val;_TC= _T1.f0;_T2= _TF.key_val;_TB= _T2.f1;}{const struct Cyc_Dict_T*left=_TE;const struct Cyc_Dict_T*right=_TD;void*key=_TC;void*val=_TB;
# 270
if(left==0)goto _TLBF;_T3= f;_T4= env;_T5= left;
Cyc_Dict_iter_tree_c(_T3,_T4,_T5);goto _TLC0;_TLBF: _TLC0:{const struct _CycFn*_TF=f;_T6= _TF->call;_T7= (void(*)(const struct _CycFn*self,void*,void*,void*))_T6;_T7(_TF,env,key,val);}
# 273
if(right==0)goto _TLC1;_T8= f;_T9= env;_TA= right;
Cyc_Dict_iter_tree_c(_T8,_T9,_TA);goto _TLC2;_TLC1: _TLC2:;}}
# 277
void Cyc_Dict_iter_c(const struct _CycFn*f,void*env,struct Cyc_Dict_Dict d){struct Cyc_Dict_Dict _T0;const struct _CycFn*_T1;void*_T2;const struct Cyc_Dict_T*_T3;_T0= d;{
const struct Cyc_Dict_T*t=_T0.t;
if(t==0)goto _TLC3;_T1= f;_T2= env;_T3= t;
Cyc_Dict_iter_tree_c(_T1,_T2,_T3);goto _TLC4;_TLC3: _TLC4:;}}
# 283
static void Cyc_Dict_count_elem(int*cnt,void*a,void*b){int*_T0;int*_T1;int _T2;_T0= cnt;_T1= cnt;_T2= *_T1;*_T0= _T2 + 1;}static void Cyc_Dict_count_elem(int*,void*,void*);static void Cyc_Dict_count_elem__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_Dict_count_elem((int*)a0,a1,a2);}static const struct _CycFn Cyc_Dict_count_elem__fn={(void(*)(void))Cyc_Dict_count_elem__entry,(void(*)(void))Cyc_Dict_count_elem};
int Cyc_Dict_cardinality(struct Cyc_Dict_Dict d){const struct _CycFn*_T0;int*_T1;void*_T2;struct Cyc_Dict_Dict _T3;int _T4;
int num=0;_T0= & Cyc_Dict_count_elem__fn;_T1= & num;_T2= (void*)_T1;_T3= d;
Cyc_Dict_iter_c(_T0,_T2,_T3);_T4= num;
return _T4;}struct _tuple2{const struct _CycFn*f0;struct Cyc_Dict_Dict f1;};
# 290
static void Cyc_Dict_iter2_f(struct _tuple2*env,void*a,void*b1){struct _tuple2*_T0;void(*_T1)(void);void(*_T2)(const struct _CycFn*self,void*,void*);void*_T3;void*_T4;struct Cyc_Dict_Dict _T5;const struct _CycFn*_T6;_T0= env;{struct _tuple2 _T7=*_T0;_T6= _T7.f0;_T5= _T7.f1;}{const struct _CycFn*f=_T6;struct Cyc_Dict_Dict d2=_T5;const struct _CycFn*_T7=f;_T1= _T7->call;_T2= (void(*)(const struct _CycFn*self,void*,void*))_T1;_T3= b1;_T4= 
# 293
Cyc_Dict_lookup(d2,a);_T2(_T7,_T3,_T4);}}struct _tuple2;static void Cyc_Dict_iter2_f(struct _tuple2*,void*,void*);static void Cyc_Dict_iter2_f__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_Dict_iter2_f((struct _tuple2*)a0,a1,a2);}static const struct _CycFn Cyc_Dict_iter2_f__fn={(void(*)(void))Cyc_Dict_iter2_f__entry,(void(*)(void))Cyc_Dict_iter2_f};
# 296
void Cyc_Dict_iter2(const struct _CycFn*f,struct Cyc_Dict_Dict d1,struct Cyc_Dict_Dict d2){struct _tuple2 _T0;const struct _CycFn*_T1;struct _tuple2*_T2;struct _tuple2*_T3;void*_T4;struct Cyc_Dict_Dict _T5;{struct _tuple2 _T6;
_T6.f0= f;_T6.f1= d2;_T0= _T6;}{struct _tuple2 env=_T0;_T1= & Cyc_Dict_iter2_f__fn;_T2= & env;_T3= (struct _tuple2*)_T2;_T4= (void*)_T3;_T5= d1;
Cyc_Dict_iter_c(_T1,_T4,_T5);}}struct _tuple3{const struct _CycFn*f0;struct Cyc_Dict_Dict f1;void*f2;};
# 301
static void Cyc_Dict_iter2_c_f(struct _tuple3*env,void*a,void*b1){struct _tuple3*_T0;void(*_T1)(void);void(*_T2)(const struct _CycFn*self,void*,void*,void*);void*_T3;void*_T4;void*_T5;void*_T6;struct Cyc_Dict_Dict _T7;const struct _CycFn*_T8;_T0= env;{struct _tuple3 _T9=*_T0;_T8= _T9.f0;_T7= _T9.f1;_T6= _T9.f2;}{const struct _CycFn*f=_T8;struct Cyc_Dict_Dict d2=_T7;void*inner_env=_T6;const struct _CycFn*_T9=f;_T1= _T9->call;_T2= (void(*)(const struct _CycFn*self,void*,void*,void*))_T1;_T3= inner_env;_T4= b1;_T5= 
# 304
Cyc_Dict_lookup(d2,a);_T2(_T9,_T3,_T4,_T5);}}struct _tuple3;static void Cyc_Dict_iter2_c_f(struct _tuple3*,void*,void*);static void Cyc_Dict_iter2_c_f__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_Dict_iter2_c_f((struct _tuple3*)a0,a1,a2);}static const struct _CycFn Cyc_Dict_iter2_c_f__fn={(void(*)(void))Cyc_Dict_iter2_c_f__entry,(void(*)(void))Cyc_Dict_iter2_c_f};
# 307
void Cyc_Dict_iter2_c(const struct _CycFn*f,void*inner_env,struct Cyc_Dict_Dict d1,struct Cyc_Dict_Dict d2){struct _tuple3 _T0;const struct _CycFn*_T1;struct _tuple3*_T2;void*_T3;struct Cyc_Dict_Dict _T4;{struct _tuple3 _T5;
_T5.f0= f;_T5.f1= d2;_T5.f2= inner_env;_T0= _T5;}{struct _tuple3 env=_T0;_T1= & Cyc_Dict_iter2_c_f__fn;_T2= & env;_T3= (void*)_T2;_T4= d1;
Cyc_Dict_iter_c(_T1,_T3,_T4);}}
# 312
static void*Cyc_Dict_fold2_c_f(struct _tuple3*env,void*a,void*b1,void*accum){struct _tuple3*_T0;void*_T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*,void*,void*,void*);void*_T4;void*_T5;void*_T6;void*_T7;void*_T8;void*_T9;struct Cyc_Dict_Dict _TA;const struct _CycFn*_TB;_T0= env;{struct _tuple3 _TC=*_T0;_TB= _TC.f0;_TA= _TC.f1;_T9= _TC.f2;}{const struct _CycFn*f=_TB;struct Cyc_Dict_Dict d2=_TA;void*inner_env=_T9;{const struct _CycFn*_TC=f;_T2= _TC->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*,void*,void*,void*))_T2;_T4= inner_env;_T5= a;_T6= b1;_T7= 
# 316
Cyc_Dict_lookup(d2,a);_T8= accum;_T1= _T3(_TC,_T4,_T5,_T6,_T7,_T8);}return _T1;}}static void*Cyc_Dict_fold2_c_f(struct _tuple3*,void*,void*,void*);static void*Cyc_Dict_fold2_c_f__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return Cyc_Dict_fold2_c_f((struct _tuple3*)a0,a1,a2,a3);}static const struct _CycFn Cyc_Dict_fold2_c_f__fn={(void(*)(void))Cyc_Dict_fold2_c_f__entry,(void(*)(void))Cyc_Dict_fold2_c_f};
# 319
void*Cyc_Dict_fold2_c(const struct _CycFn*f,void*inner_env,struct Cyc_Dict_Dict d1,struct Cyc_Dict_Dict d2,void*accum){struct _tuple3 _T0;const struct _CycFn*_T1;struct _tuple3*_T2;void*_T3;struct Cyc_Dict_Dict _T4;void*_T5;void*_T6;{struct _tuple3 _T7;
# 321
_T7.f0= f;_T7.f1= d2;_T7.f2= inner_env;_T0= _T7;}{struct _tuple3 env=_T0;_T1= & Cyc_Dict_fold2_c_f__fn;_T2= & env;_T3= (void*)_T2;_T4= d1;_T5= accum;_T6= 
Cyc_Dict_fold_c(_T1,_T3,_T4,_T5);return _T6;}}
# 325
static const struct Cyc_Dict_T*Cyc_Dict_copy_tree(struct _RegionHandle*r2,const struct Cyc_Dict_T*t){const struct Cyc_Dict_T*_T0;struct Cyc_Dict_T*_T1;struct _RegionHandle*_T2;
if(t!=0)goto _TLC5;
return 0;
# 329
_TLC5: _T0= t;{struct Cyc_Dict_T _T3=*_T0;struct _tuple0 _T4;const struct Cyc_Dict_T*_T5;const struct Cyc_Dict_T*_T6;enum Cyc_Dict_Color _T7;_T7= _T3.color;_T6= _T3.left;_T5= _T3.right;_T4= _T3.key_val;{enum Cyc_Dict_Color c=_T7;const struct Cyc_Dict_T*left=_T6;const struct Cyc_Dict_T*right=_T5;struct _tuple0 pr=_T4;
const struct Cyc_Dict_T*new_left=Cyc_Dict_copy_tree(r2,left);
const struct Cyc_Dict_T*new_right=Cyc_Dict_copy_tree(r2,right);_T2= r2;{struct Cyc_Dict_T*_T8=_region_malloc(_T2,0U,sizeof(struct Cyc_Dict_T));
_T8->color= c;_T8->left= new_left;_T8->right= new_right;_T8->key_val= pr;_T1= (struct Cyc_Dict_T*)_T8;}return _T1;}}}
# 336
struct Cyc_Dict_Dict Cyc_Dict_rcopy(struct _RegionHandle*r2,struct Cyc_Dict_Dict d){struct Cyc_Dict_Dict _T0;struct Cyc_Dict_Dict _T1;struct _RegionHandle*_T2;struct Cyc_Dict_Dict _T3;const struct Cyc_Dict_T*_T4;{struct Cyc_Dict_Dict _T5;_T1= d;
_T5.rel= _T1.rel;_T5.r= r2;_T2= r2;_T3= d;_T4= _T3.t;({__typeof__(Cyc_Dict_copy_tree(_T2,_T4))_T6=Cyc_Dict_copy_tree(_T2,_T4);_T5.t= _T6;});_T0= _T5;}return _T0;}
# 340
struct Cyc_Dict_Dict Cyc_Dict_copy(struct Cyc_Dict_Dict d){struct Cyc_Dict_Dict _T0;_T0= Cyc_Dict_rcopy(Cyc_Core_heap_region,d);return _T0;}
# 342
static const struct Cyc_Dict_T*Cyc_Dict_map_tree(struct _RegionHandle*r,const struct _CycFn*f,const struct Cyc_Dict_T*t){const struct Cyc_Dict_T*_T0;struct _tuple0 _T1;struct _tuple0 _T2;const struct Cyc_Dict_T*_T3;struct _RegionHandle*_T4;const struct _CycFn*_T5;const struct Cyc_Dict_T*_T6;void*_T7;void(*_T8)(void);void*(*_T9)(const struct _CycFn*self,void*);const struct Cyc_Dict_T*_TA;struct _RegionHandle*_TB;const struct _CycFn*_TC;const struct Cyc_Dict_T*_TD;struct Cyc_Dict_T*_TE;struct _RegionHandle*_TF;void*_T10;void*_T11;const struct Cyc_Dict_T*_T12;const struct Cyc_Dict_T*_T13;enum Cyc_Dict_Color _T14;_T0= t;{struct Cyc_Dict_T _T15=*_T0;_T14= _T15.color;_T13= _T15.left;_T12= _T15.right;_T1= _T15.key_val;_T11= _T1.f0;_T2= _T15.key_val;_T10= _T2.f1;}{enum Cyc_Dict_Color c=_T14;const struct Cyc_Dict_T*left=_T13;const struct Cyc_Dict_T*right=_T12;void*key=_T11;void*val=_T10;
# 344
if(left!=0)goto _TLC7;_T3= 0;goto _TLC8;_TLC7: _T4= r;_T5= f;_T6= left;_T3= Cyc_Dict_map_tree(_T4,_T5,_T6);_TLC8: {const struct Cyc_Dict_T*new_left=_T3;{const struct _CycFn*_T15=f;_T8= _T15->call;_T9= (void*(*)(const struct _CycFn*self,void*))_T8;_T7= _T9(_T15,val);}{
void*new_val=_T7;
if(right!=0)goto _TLC9;_TA= 0;goto _TLCA;_TLC9: _TB= r;_TC= f;_TD= right;_TA= Cyc_Dict_map_tree(_TB,_TC,_TD);_TLCA: {const struct Cyc_Dict_T*new_right=_TA;_TF= r;{struct Cyc_Dict_T*_T15=_region_malloc(_TF,0U,sizeof(struct Cyc_Dict_T));
_T15->color= c;_T15->left= new_left;_T15->right= new_right;_T15->key_val.f0= key;_T15->key_val.f1= new_val;_TE= (struct Cyc_Dict_T*)_T15;}return _TE;}}}}}
# 350
struct Cyc_Dict_Dict Cyc_Dict_rmap(struct _RegionHandle*r,const struct _CycFn*f,struct Cyc_Dict_Dict d){struct Cyc_Dict_Dict _T0;struct Cyc_Dict_Dict _T1;struct Cyc_Dict_Dict _T2;struct Cyc_Dict_Dict _T3;struct Cyc_Dict_Dict _T4;struct _RegionHandle*_T5;const struct _CycFn*_T6;const struct Cyc_Dict_T*_T7;_T0= d;{
const struct Cyc_Dict_T*t=_T0.t;
if(t!=0)goto _TLCB;{struct Cyc_Dict_Dict _T8;_T2= d;
_T8.rel= _T2.rel;_T8.r= r;_T8.t= 0;_T1= _T8;}return _T1;_TLCB:{struct Cyc_Dict_Dict _T8;_T4= d;
_T8.rel= _T4.rel;_T8.r= r;_T5= r;_T6= f;_T7= t;({__typeof__(Cyc_Dict_map_tree(_T5,_T6,_T7))_T9=Cyc_Dict_map_tree(_T5,_T6,_T7);_T8.t= _T9;});_T3= _T8;}return _T3;}}
# 357
struct Cyc_Dict_Dict Cyc_Dict_map(const struct _CycFn*f,struct Cyc_Dict_Dict d){struct _RegionHandle*_T0;const struct _CycFn*_T1;struct Cyc_Dict_Dict _T2;struct Cyc_Dict_Dict _T3;_T0= Cyc_Core_heap_region;_T1= f;_T2= d;_T3= Cyc_Dict_rmap(_T0,_T1,_T2);return _T3;}
# 359
static const struct Cyc_Dict_T*Cyc_Dict_map_tree_c(struct _RegionHandle*r,const struct _CycFn*f,void*env,const struct Cyc_Dict_T*t){const struct Cyc_Dict_T*_T0;struct _tuple0 _T1;struct _tuple0 _T2;const struct Cyc_Dict_T*_T3;struct _RegionHandle*_T4;const struct _CycFn*_T5;void*_T6;const struct Cyc_Dict_T*_T7;void*_T8;void(*_T9)(void);void*(*_TA)(const struct _CycFn*self,void*,void*);const struct Cyc_Dict_T*_TB;struct _RegionHandle*_TC;const struct _CycFn*_TD;void*_TE;const struct Cyc_Dict_T*_TF;struct Cyc_Dict_T*_T10;struct _RegionHandle*_T11;void*_T12;void*_T13;const struct Cyc_Dict_T*_T14;const struct Cyc_Dict_T*_T15;enum Cyc_Dict_Color _T16;_T0= t;{struct Cyc_Dict_T _T17=*_T0;_T16= _T17.color;_T15= _T17.left;_T14= _T17.right;_T1= _T17.key_val;_T13= _T1.f0;_T2= _T17.key_val;_T12= _T2.f1;}{enum Cyc_Dict_Color c=_T16;const struct Cyc_Dict_T*left=_T15;const struct Cyc_Dict_T*right=_T14;void*key=_T13;void*val=_T12;
# 363
if(left!=0)goto _TLCD;_T3= 0;goto _TLCE;_TLCD: _T4= r;_T5= f;_T6= env;_T7= left;_T3= Cyc_Dict_map_tree_c(_T4,_T5,_T6,_T7);_TLCE: {
# 362
const struct Cyc_Dict_T*new_left=_T3;{const struct _CycFn*_T17=f;_T9= _T17->call;_TA= (void*(*)(const struct _CycFn*self,void*,void*))_T9;_T8= _TA(_T17,env,val);}{
# 364
void*new_val=_T8;
# 366
if(right!=0)goto _TLCF;_TB= 0;goto _TLD0;_TLCF: _TC= r;_TD= f;_TE= env;_TF= right;_TB= Cyc_Dict_map_tree_c(_TC,_TD,_TE,_TF);_TLD0: {
# 365
const struct Cyc_Dict_T*new_right=_TB;_T11= r;{struct Cyc_Dict_T*_T17=_region_malloc(_T11,0U,sizeof(struct Cyc_Dict_T));
# 367
_T17->color= c;_T17->left= new_left;_T17->right= new_right;_T17->key_val.f0= key;_T17->key_val.f1= new_val;_T10= (struct Cyc_Dict_T*)_T17;}return _T10;}}}}}
# 370
struct Cyc_Dict_Dict Cyc_Dict_rmap_c(struct _RegionHandle*r,const struct _CycFn*f,void*env,struct Cyc_Dict_Dict d){struct Cyc_Dict_Dict _T0;struct Cyc_Dict_Dict _T1;struct Cyc_Dict_Dict _T2;struct Cyc_Dict_Dict _T3;struct Cyc_Dict_Dict _T4;struct _RegionHandle*_T5;const struct _CycFn*_T6;void*_T7;const struct Cyc_Dict_T*_T8;_T0= d;{
const struct Cyc_Dict_T*t=_T0.t;
if(t!=0)goto _TLD1;{struct Cyc_Dict_Dict _T9;_T2= d;
_T9.rel= _T2.rel;_T9.r= r;_T9.t= 0;_T1= _T9;}return _T1;_TLD1:{struct Cyc_Dict_Dict _T9;_T4= d;
_T9.rel= _T4.rel;_T9.r= r;_T5= r;_T6= f;_T7= env;_T8= t;({__typeof__(Cyc_Dict_map_tree_c(_T5,_T6,_T7,_T8))_TA=Cyc_Dict_map_tree_c(_T5,_T6,_T7,_T8);_T9.t= _TA;});_T3= _T9;}return _T3;}}
# 377
struct Cyc_Dict_Dict Cyc_Dict_map_c(const struct _CycFn*f,void*env,struct Cyc_Dict_Dict d){struct _RegionHandle*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Dict_Dict _T3;struct Cyc_Dict_Dict _T4;_T0= Cyc_Core_heap_region;_T1= f;_T2= env;_T3= d;_T4= 
Cyc_Dict_rmap_c(_T0,_T1,_T2,_T3);return _T4;}
# 381
struct _tuple0*Cyc_Dict_rchoose(struct _RegionHandle*r,struct Cyc_Dict_Dict d){struct Cyc_Dict_Dict _T0;const struct Cyc_Dict_T*_T1;struct Cyc_Dict_Absent_exn_struct*_T2;struct Cyc_Dict_Absent_exn_struct*_T3;struct _tuple0*_T4;struct _RegionHandle*_T5;struct Cyc_Dict_Dict _T6;const struct Cyc_Dict_T*_T7;struct _tuple0 _T8;struct Cyc_Dict_Dict _T9;const struct Cyc_Dict_T*_TA;struct _tuple0 _TB;_T0= d;_T1= _T0.t;
if(_T1!=0)goto _TLD3;_T2= & Cyc_Dict_Absent_val;_T3= (struct Cyc_Dict_Absent_exn_struct*)_T2;_rethrow(_T3);goto _TLD4;_TLD3: _TLD4: _T5= r;{struct _tuple0*_TC=_region_malloc(_T5,0U,sizeof(struct _tuple0));_T6= d;_T7= _T6.t;_T8= _T7->key_val;
# 384
_TC->f0= _T8.f0;_T9= d;_TA= _T9.t;_TB= _TA->key_val;_TC->f1= _TB.f1;_T4= (struct _tuple0*)_TC;}return _T4;}
# 387
static _Bool Cyc_Dict_forall_tree_c(const struct _CycFn*f,void*env,const struct Cyc_Dict_T*t){const struct Cyc_Dict_T*_T0;struct _tuple0 _T1;struct _tuple0 _T2;int _T3;const struct _CycFn*_T4;void*_T5;const struct Cyc_Dict_T*_T6;_Bool _T7;_Bool _T8;void(*_T9)(void);void*(*_TA)(const struct _CycFn*self,void*,void*,void*);void*_TB;intptr_t _TC;int _TD;const struct _CycFn*_TE;void*_TF;const struct Cyc_Dict_T*_T10;_Bool _T11;void*_T12;void*_T13;const struct Cyc_Dict_T*_T14;const struct Cyc_Dict_T*_T15;_T0= t;{struct Cyc_Dict_T _T16=*_T0;_T15= _T16.left;_T14= _T16.right;_T1= _T16.key_val;_T13= _T1.f0;_T2= _T16.key_val;_T12= _T2.f1;}{const struct Cyc_Dict_T*left=_T15;const struct Cyc_Dict_T*right=_T14;void*key=_T13;void*val=_T12;
# 389
if(left==0)goto _TLD7;else{goto _TLD8;}_TLD8: _T4= f;_T5= env;_T6= left;_T7= Cyc_Dict_forall_tree_c(_T4,_T5,_T6);if(_T7)goto _TLD7;else{goto _TLD5;}_TLD7:{const struct _CycFn*_T16=f;_T9= _T16->call;_TA= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T9;_TB= _TA(_T16,env,key,val);_TC= (intptr_t)_TB;_T8= (_Bool)_TC;}if(!_T8)goto _TLD5;
if(right!=0)goto _TLD9;_TD= 1;goto _TLDA;_TLD9: _TE= f;_TF= env;_T10= right;_TD= Cyc_Dict_forall_tree_c(_TE,_TF,_T10);_TLDA: _T3= _TD;goto _TLD6;_TLD5: _T3= 0;_TLD6: _T11= (_Bool)_T3;
# 389
return _T11;}}
# 393
_Bool Cyc_Dict_forall_c(const struct _CycFn*f,void*env,struct Cyc_Dict_Dict d){struct Cyc_Dict_Dict _T0;_Bool _T1;const struct _CycFn*_T2;void*_T3;const struct Cyc_Dict_T*_T4;_Bool _T5;_T0= d;{
const struct Cyc_Dict_T*t=_T0.t;
if(t!=0)goto _TLDB;_T1= (_Bool)1;
return _T1;_TLDB: _T2= f;_T3= env;_T4= t;_T5= 
Cyc_Dict_forall_tree_c(_T2,_T3,_T4);return _T5;}}
# 400
static _Bool Cyc_Dict_forall_intersect_f(struct _tuple2*env,void*a,void*b){struct _tuple2*_T0;_Bool _T1;_Bool _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*,void*);void*_T5;void*_T6;void*_T7;void*_T8;intptr_t _T9;_Bool _TA;struct Cyc_Dict_Dict _TB;const struct _CycFn*_TC;_T0= env;{struct _tuple2 _TD=*_T0;_TC= _TD.f0;_TB= _TD.f1;}{const struct _CycFn*f=_TC;struct Cyc_Dict_Dict d2=_TB;_T1= 
# 402
Cyc_Dict_member(d2,a);if(!_T1)goto _TLDD;{const struct _CycFn*_TD=f;_T3= _TD->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T3;_T5= a;_T6= b;_T7= 
Cyc_Dict_lookup(d2,a);_T8= _T4(_TD,_T5,_T6,_T7);_T9= (intptr_t)_T8;_T2= (_Bool)_T9;}return _T2;_TLDD: _TA= (_Bool)1;
return _TA;}}static _Bool Cyc_Dict_forall_intersect_f(struct _tuple2*,void*,void*);static void*Cyc_Dict_forall_intersect_f__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_Dict_forall_intersect_f((struct _tuple2*)a0,a1,a2));}static const struct _CycFn Cyc_Dict_forall_intersect_f__fn={(void(*)(void))Cyc_Dict_forall_intersect_f__entry,(void(*)(void))Cyc_Dict_forall_intersect_f};
# 408
_Bool Cyc_Dict_forall_intersect(const struct _CycFn*f,struct Cyc_Dict_Dict d1,struct Cyc_Dict_Dict d2){struct _tuple2 _T0;const struct _CycFn*_T1;struct _tuple2*_T2;struct _tuple2*_T3;void*_T4;struct Cyc_Dict_Dict _T5;_Bool _T6;{struct _tuple2 _T7;
_T7.f0= f;_T7.f1= d2;_T0= _T7;}{struct _tuple2 env=_T0;_T1= & Cyc_Dict_forall_intersect_f__fn;_T2= & env;_T3= (struct _tuple2*)_T2;_T4= (void*)_T3;_T5= d1;_T6= 
Cyc_Dict_forall_c(_T1,_T4,_T5);return _T6;}}struct _tuple4{const struct _CycFn*f0;void*f1;};
# 413
static struct Cyc_Dict_Dict*Cyc_Dict_union_f(struct _tuple4*env,void*a,void*b,struct Cyc_Dict_Dict*d1){struct Cyc_Dict_Dict*_T0;struct Cyc_Dict_Dict _T1;void*_T2;_Bool _T3;struct Cyc_Dict_Dict*_T4;struct Cyc_Dict_Dict _T5;void*_T6;void*_T7;struct _tuple4*_T8;struct _tuple4 _T9;void(*_TA)(void);void*(*_TB)(const struct _CycFn*self,void*,void*,void*,void*);struct _tuple4*_TC;struct _tuple4 _TD;void*_TE;void*_TF;void*_T10;void*_T11;struct Cyc_Dict_Dict*_T12;struct Cyc_Dict_Dict*_T13;struct Cyc_Dict_Dict _T14;void*_T15;void*_T16;struct Cyc_Dict_Dict*_T17;struct Cyc_Dict_Dict*_T18;struct Cyc_Dict_Dict*_T19;struct Cyc_Dict_Dict _T1A;void*_T1B;void*_T1C;struct Cyc_Dict_Dict*_T1D;_T0= d1;_T1= *_T0;_T2= a;_T3= 
# 415
Cyc_Dict_member(_T1,_T2);if(!_T3)goto _TLDF;_T4= d1;_T5= *_T4;_T6= a;{
# 417
void*old_val=Cyc_Dict_lookup(_T5,_T6);_T8= env;_T9= *_T8;{const struct _CycFn*_T1E=_T9.f0;_TA= _T1E->call;_TB= (void*(*)(const struct _CycFn*self,void*,void*,void*,void*))_TA;_TC= env;_TD= *_TC;_TE= _TD.f1;_TF= a;_T10= old_val;_T11= b;_T7= _TB(_T1E,_TE,_TF,_T10,_T11);}{
void*new_val=_T7;
if(new_val==old_val)goto _TLE1;_T12= d1;_T13= d1;_T14= *_T13;_T15= a;_T16= new_val;
({__typeof__(Cyc_Dict_insert(_T14,_T15,_T16))_T1E=Cyc_Dict_insert(_T14,_T15,_T16);*_T12= _T1E;});goto _TLE2;_TLE1: _TLE2: _T17= d1;
return _T17;}}_TLDF: _T18= d1;_T19= d1;_T1A= *_T19;_T1B= a;_T1C= b;
# 423
({__typeof__(Cyc_Dict_insert(_T1A,_T1B,_T1C))_T1E=Cyc_Dict_insert(_T1A,_T1B,_T1C);*_T18= _T1E;});_T1D= d1;
return _T1D;}struct _tuple4;static struct Cyc_Dict_Dict*Cyc_Dict_union_f(struct _tuple4*,void*,void*,struct Cyc_Dict_Dict*);static void*Cyc_Dict_union_f__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_Dict_union_f((struct _tuple4*)a0,a1,a2,(struct Cyc_Dict_Dict*)a3);}static const struct _CycFn Cyc_Dict_union_f__fn={(void(*)(void))Cyc_Dict_union_f__entry,(void(*)(void))Cyc_Dict_union_f};
# 427
struct Cyc_Dict_Dict Cyc_Dict_union_two_c(const struct _CycFn*f,void*env,struct Cyc_Dict_Dict d1,struct Cyc_Dict_Dict d2){struct Cyc_Dict_Dict _T0;const struct Cyc_Dict_T*_T1;int _T2;struct Cyc_Dict_Dict _T3;const struct Cyc_Dict_T*_T4;int _T5;struct Cyc_Dict_Dict _T6;struct Cyc_Dict_Dict _T7;const struct Cyc_Dict_T*_T8;struct Cyc_Dict_Dict _T9;struct Cyc_Dict_Dict _TA;const struct Cyc_Dict_T*_TB;struct Cyc_Dict_Dict _TC;struct _tuple4 _TD;const struct _CycFn*_TE;struct _tuple4*_TF;void*_T10;struct Cyc_Dict_Dict _T11;struct Cyc_Dict_Dict*_T12;struct Cyc_Dict_Dict*_T13;void*_T14;struct Cyc_Dict_Dict _T15;_T0= d1;_T1= _T0.t;_T2= (int)_T1;_T3= d2;_T4= _T3.t;_T5= (int)_T4;
# 429
if(_T2!=_T5)goto _TLE3;_T6= d1;
return _T6;_TLE3: _T7= d1;_T8= _T7.t;
if(_T8!=0)goto _TLE5;_T9= d2;
return _T9;_TLE5: _TA= d2;_TB= _TA.t;
if(_TB!=0)goto _TLE7;_TC= d1;
return _TC;_TLE7:{struct _tuple4 _T16;
_T16.f0= f;_T16.f1= env;_TD= _T16;}{struct _tuple4 fenvpair=_TD;_TE= & Cyc_Dict_union_f__fn;_TF= & fenvpair;_T10= (void*)_TF;_T11= d2;_T12= & d1;_T13= (struct Cyc_Dict_Dict*)_T12;_T14= (void*)_T13;Cyc_Dict_fold_c(_TE,_T10,_T11,_T14);_T15= d1;
# 437
return _T15;}}
# 440
struct Cyc_Dict_Dict Cyc_Dict_intersect_c(const struct _CycFn*f,void*env,struct Cyc_Dict_Dict d1,struct Cyc_Dict_Dict d2){struct Cyc_Dict_Dict _T0;struct Cyc_Dict_Dict _T1;struct Cyc_Dict_Dict _T2;const struct Cyc_Dict_T*_T3;int _T4;const struct Cyc_Dict_T*_T5;int _T6;struct Cyc_Dict_Dict _T7;const struct Cyc_Dict_T**_T8;const struct Cyc_Dict_T**_T9;struct _RegionHandle*_TA;unsigned _TB;size_t _TC;int _TD;int _TE;struct _fat_ptr _TF;int _T10;int _T11;size_t _T12;unsigned char*_T13;const struct Cyc_Dict_T**_T14;struct _tuple0 _T15;struct _tuple0 _T16;int _T17;size_t _T18;struct _fat_ptr _T19;size_t _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;size_t _T1D;size_t _T1E;const struct Cyc_Dict_T**_T1F;struct _RegionHandle*_T20;unsigned _T21;size_t _T22;struct _fat_ptr _T23;size_t _T24;size_t _T25;struct _fat_ptr _T26;unsigned char*_T27;const struct Cyc_Dict_T**_T28;size_t _T29;size_t _T2A;struct _fat_ptr _T2B;int _T2C;size_t _T2D;unsigned char*_T2E;const struct Cyc_Dict_T**_T2F;struct _fat_ptr _T30;int _T31;size_t _T32;unsigned char*_T33;const struct Cyc_Dict_T**_T34;_Bool _T35;struct Cyc_Dict_Dict _T36;struct _RegionHandle*_T37;struct Cyc_Dict_Dict _T38;const struct _CycFn*_T39;struct _tuple0 _T3A;void*_T3B;void(*_T3C)(void);void*(*_T3D)(const struct _CycFn*self,void*,void*,void*,void*);void*_T3E;void*_T3F;void*_T40;void*_T41;const struct Cyc_Dict_T*_T42;struct Cyc_Dict_Dict _T43;struct Cyc_Dict_Dict _T44;struct Cyc_Dict_Dict _T45;_T0= d2;{
# 442
const struct Cyc_Dict_T*t2=_T0.t;
if(t2!=0)goto _TLE9;_T1= d2;
return _T1;_TLE9: _T2= d1;_T3= _T2.t;_T4= (int)_T3;_T5= t2;_T6= (int)_T5;
if(_T4!=_T6)goto _TLEB;_T7= d2;
return _T7;_TLEB: {
const struct Cyc_Dict_T*ans_tree=0;struct _RegionHandle _T46=_new_region(0U,"temp");struct _RegionHandle*temp=& _T46;_push_region(temp);{size_t _T47=16U;_TA= temp;_TB= _check_times(_T47,sizeof(const struct Cyc_Dict_T*));{const struct Cyc_Dict_T**_T48=_region_malloc(_TA,0U,_TB);{size_t _T49=_T47;size_t i;i= 0;_TLF0: if(i < _T49)goto _TLEE;else{goto _TLEF;}_TLEE: _TC= i;
# 451
_T48[_TC]= t2;i= i + 1;goto _TLF0;_TLEF:;}_T9= (const struct Cyc_Dict_T**)_T48;}_T8= _T9;}{struct _fat_ptr queue=_tag_fat(_T8,sizeof(const struct Cyc_Dict_T*),16U);
int ind=0;
_TLF1: _TD= ind;_TE= - 1;if(_TD!=_TE)goto _TLF2;else{goto _TLF3;}
_TLF2: _TF= queue;_T10= ind;ind= _T10 + -1;_T11= _T10;_T12= (size_t)_T11;_T13= _check_fat_subscript(_TF,sizeof(const struct Cyc_Dict_T*),_T12);_T14= (const struct Cyc_Dict_T**)_T13;{const struct Cyc_Dict_T*_T47=*_T14;void*_T48;void*_T49;const struct Cyc_Dict_T*_T4A;const struct Cyc_Dict_T*_T4B;{struct Cyc_Dict_T _T4C=*_T47;_T4B= _T4C.left;_T4A= _T4C.right;_T15= _T4C.key_val;_T49= _T15.f0;_T16= _T4C.key_val;_T48= _T16.f1;}{const struct Cyc_Dict_T*l=_T4B;const struct Cyc_Dict_T*r=_T4A;void*k=_T49;void*v=_T48;_T17= ind + 2;_T18= (size_t)_T17;_T19= queue;_T1A= 
_get_fat_size(_T19,sizeof(const struct Cyc_Dict_T*));if(_T18 < _T1A)goto _TLF4;_T1C= queue;_T1D= 
_get_fat_size(_T1C,sizeof(const struct Cyc_Dict_T*));_T1E= (size_t)2;{size_t _T4C=_T1D * _T1E;_T20= temp;_T21= _check_times(_T4C,sizeof(const struct Cyc_Dict_T*));{const struct Cyc_Dict_T**_T4D=_region_malloc(_T20,0U,_T21);{size_t _T4E=_T4C;size_t i;i= 0;_TLF9: if(i < _T4E)goto _TLF7;else{goto _TLF8;}_TLF7: _T22= i;_T23= queue;_T24= _get_fat_size(_T23,sizeof(const struct Cyc_Dict_T*));if(_T22 >= _T24)goto _TLFA;_T25= i;_T26= queue;_T27= _T26.curr;_T28= (const struct Cyc_Dict_T**)_T27;_T29= i;_T4D[_T25]= _T28[_T29];goto _TLFB;_TLFA: _T2A= i;_T4D[_T2A]= t2;_TLFB: i= i + 1;goto _TLF9;_TLF8:;}_T1F= (const struct Cyc_Dict_T**)_T4D;}_T1B= _tag_fat(_T1F,sizeof(const struct Cyc_Dict_T*),_T4C);}queue= _T1B;goto _TLF5;_TLF4: _TLF5:
 if(l==0)goto _TLFC;_T2B= queue;
ind= ind + 1;_T2C= ind;_T2D= (size_t)_T2C;_T2E= _check_fat_subscript(_T2B,sizeof(const struct Cyc_Dict_T*),_T2D);_T2F= (const struct Cyc_Dict_T**)_T2E;*_T2F= l;goto _TLFD;_TLFC: _TLFD:
 if(r==0)goto _TLFE;_T30= queue;
ind= ind + 1;_T31= ind;_T32= (size_t)_T31;_T33= _check_fat_subscript(_T30,sizeof(const struct Cyc_Dict_T*),_T32);_T34= (const struct Cyc_Dict_T**)_T33;*_T34= r;goto _TLFF;_TLFE: _TLFF: _T35= 
Cyc_Dict_member(d1,k);if(!_T35)goto _TL100;_T36= d2;_T37= _T36.r;_T38= d2;_T39= _T38.rel;{struct _tuple0 _T4C;
_T4C.f0= k;{const struct _CycFn*_T4D=f;_T3C= _T4D->call;_T3D= (void*(*)(const struct _CycFn*self,void*,void*,void*,void*))_T3C;_T3E= env;_T3F= k;_T40= Cyc_Dict_lookup(d1,k);_T41= v;_T3B= _T3D(_T4D,_T3E,_T3F,_T40,_T41);}_T4C.f1= _T3B;_T3A= _T4C;}_T42= ans_tree;ans_tree= Cyc_Dict_ins(_T37,_T39,_T3A,_T42);goto _TL101;_TL100: _TL101:;}}goto _TLF1;_TLF3:;}{struct Cyc_Dict_Dict _T47;_T44= d2;
# 465
_T47.rel= _T44.rel;_T45= d2;_T47.r= _T45.r;_T47.t= ans_tree;_T43= _T47;}{struct Cyc_Dict_Dict _T47=_T43;_npop_handler(0);return _T47;}_pop_region();}}}
# 468
static void*Cyc_Dict_intersect_f(const struct _CycFn*f,void*a,void*b1,void*b2){void*_T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*,void*,void*);{const struct _CycFn*_T3=f;_T1= _T3->call;_T2= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T1;_T0= _T2(_T3,a,b1,b2);}return _T0;}static void*Cyc_Dict_intersect_f(const struct _CycFn*,void*,void*,void*);static void*Cyc_Dict_intersect_f__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return Cyc_Dict_intersect_f((const struct _CycFn*)a0,a1,a2,a3);}static const struct _CycFn Cyc_Dict_intersect_f__fn={(void(*)(void))Cyc_Dict_intersect_f__entry,(void(*)(void))Cyc_Dict_intersect_f};
# 470
struct Cyc_Dict_Dict Cyc_Dict_intersect(const struct _CycFn*f,struct Cyc_Dict_Dict d1,struct Cyc_Dict_Dict d2){const struct _CycFn*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Dict_Dict _T3;struct Cyc_Dict_Dict _T4;struct Cyc_Dict_Dict _T5;_T0= & Cyc_Dict_intersect_f__fn;_T1= f;_T2= (void*)_T1;_T3= d1;_T4= d2;_T5= 
Cyc_Dict_intersect_c(_T0,_T2,_T3,_T4);return _T5;}
# 474
static struct Cyc_List_List*Cyc_Dict_to_list_f(struct _RegionHandle*r,void*k,void*v,struct Cyc_List_List*accum){struct Cyc_List_List*_T0;struct _RegionHandle*_T1;struct _tuple0*_T2;struct _RegionHandle*_T3;_T1= r;{struct Cyc_List_List*_T4=_region_malloc(_T1,0U,sizeof(struct Cyc_List_List));_T3= r;{struct _tuple0*_T5=_region_malloc(_T3,0U,sizeof(struct _tuple0));
# 476
_T5->f0= k;_T5->f1= v;_T2= (struct _tuple0*)_T5;}_T4->hd= _T2;_T4->tl= accum;_T0= (struct Cyc_List_List*)_T4;}return _T0;}static struct Cyc_List_List*Cyc_Dict_to_list_f(struct _RegionHandle*,void*,void*,struct Cyc_List_List*);static void*Cyc_Dict_to_list_f__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_Dict_to_list_f((struct _RegionHandle*)a0,a1,a2,(struct Cyc_List_List*)a3);}static const struct _CycFn Cyc_Dict_to_list_f__fn={(void(*)(void))Cyc_Dict_to_list_f__entry,(void(*)(void))Cyc_Dict_to_list_f};
# 479
struct Cyc_List_List*Cyc_Dict_rto_list(struct _RegionHandle*r,struct Cyc_Dict_Dict d){const struct _CycFn*_T0;struct _RegionHandle*_T1;void*_T2;struct Cyc_Dict_Dict _T3;void*_T4;void*_T5;struct Cyc_List_List*_T6;_T0= & Cyc_Dict_to_list_f__fn;_T1= r;_T2= (void*)_T1;_T3= d;_T4= (void*)0;_T5= Cyc_Dict_fold_c(_T0,_T2,_T3,_T4);_T6= (struct Cyc_List_List*)_T5;
return _T6;}
# 482
struct Cyc_List_List*Cyc_Dict_to_list(struct Cyc_Dict_Dict d){struct Cyc_List_List*_T0;_T0= Cyc_Dict_rto_list(Cyc_Core_heap_region,d);return _T0;}struct _tuple5{const struct _CycFn*f0;struct _RegionHandle*f1;};
# 484
static struct Cyc_Dict_Dict*Cyc_Dict_filter_f(struct _tuple5*env,void*x,void*y,struct Cyc_Dict_Dict*acc){struct _tuple5*_T0;_Bool _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);void*_T4;intptr_t _T5;struct Cyc_Dict_Dict*_T6;struct Cyc_Dict_Dict*_T7;struct Cyc_Dict_Dict _T8;void*_T9;void*_TA;struct Cyc_Dict_Dict*_TB;struct _RegionHandle*_TC;const struct _CycFn*_TD;_T0= env;{struct _tuple5 _TE=*_T0;_TD= _TE.f0;_TC= _TE.f1;}{const struct _CycFn*f=_TD;struct _RegionHandle*r=_TC;{const struct _CycFn*_TE=f;_T2= _TE->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T4= _T3(_TE,x,y);_T5= (intptr_t)_T4;_T1= (_Bool)_T5;}
# 487
if(!_T1)goto _TL102;_T6= acc;_T7= acc;_T8= *_T7;_T9= x;_TA= y;
({__typeof__(Cyc_Dict_insert(_T8,_T9,_TA))_TE=Cyc_Dict_insert(_T8,_T9,_TA);*_T6= _TE;});goto _TL103;_TL102: _TL103: _TB= acc;
# 490
return _TB;}}struct _tuple5;static struct Cyc_Dict_Dict*Cyc_Dict_filter_f(struct _tuple5*,void*,void*,struct Cyc_Dict_Dict*);static void*Cyc_Dict_filter_f__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_Dict_filter_f((struct _tuple5*)a0,a1,a2,(struct Cyc_Dict_Dict*)a3);}static const struct _CycFn Cyc_Dict_filter_f__fn={(void(*)(void))Cyc_Dict_filter_f__entry,(void(*)(void))Cyc_Dict_filter_f};
# 493
struct Cyc_Dict_Dict Cyc_Dict_rfilter(struct _RegionHandle*r2,const struct _CycFn*f,struct Cyc_Dict_Dict d){struct _tuple5 _T0;struct _RegionHandle*_T1;struct Cyc_Dict_Dict _T2;const struct _CycFn*_T3;const struct _CycFn*_T4;struct _tuple5*_T5;void*_T6;struct Cyc_Dict_Dict _T7;struct Cyc_Dict_Dict*_T8;struct Cyc_Dict_Dict*_T9;void*_TA;void*_TB;struct Cyc_Dict_Dict*_TC;struct Cyc_Dict_Dict _TD;{struct _tuple5 _TE;
_TE.f0= f;_TE.f1= r2;_T0= _TE;}{struct _tuple5 env=_T0;_T1= r2;_T2= d;_T3= _T2.rel;{
struct Cyc_Dict_Dict res=Cyc_Dict_rempty(_T1,_T3);_T4= & Cyc_Dict_filter_f__fn;_T5= & env;_T6= (void*)_T5;_T7= d;_T8= & res;_T9= (struct Cyc_Dict_Dict*)_T8;_TA= (void*)_T9;_TB= Cyc_Dict_fold_c(_T4,_T6,_T7,_TA);_TC= (struct Cyc_Dict_Dict*)_TB;_TD= *_TC;
return _TD;}}}
# 504
struct Cyc_Dict_Dict Cyc_Dict_filter(const struct _CycFn*f,struct Cyc_Dict_Dict d){struct _RegionHandle*_T0;const struct _CycFn*_T1;struct Cyc_Dict_Dict _T2;struct Cyc_Dict_Dict _T3;_T0= Cyc_Core_heap_region;_T1= f;_T2= d;_T3= Cyc_Dict_rfilter(_T0,_T1,_T2);return _T3;}struct _tuple6{const struct _CycFn*f0;void*f1;struct _RegionHandle*f2;};
# 506
static struct Cyc_Dict_Dict*Cyc_Dict_filter_c_f(struct _tuple6*env,void*x,void*y,struct Cyc_Dict_Dict*acc){struct _tuple6*_T0;_Bool _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*,void*);void*_T4;intptr_t _T5;struct Cyc_Dict_Dict*_T6;struct Cyc_Dict_Dict*_T7;struct Cyc_Dict_Dict _T8;void*_T9;void*_TA;struct Cyc_Dict_Dict*_TB;struct _RegionHandle*_TC;void*_TD;const struct _CycFn*_TE;_T0= env;{struct _tuple6 _TF=*_T0;_TE= _TF.f0;_TD= _TF.f1;_TC= _TF.f2;}{const struct _CycFn*f=_TE;void*f_env=_TD;struct _RegionHandle*r2=_TC;{const struct _CycFn*_TF=f;_T2= _TF->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T2;_T4= _T3(_TF,f_env,x,y);_T5= (intptr_t)_T4;_T1= (_Bool)_T5;}
# 509
if(!_T1)goto _TL104;_T6= acc;_T7= acc;_T8= *_T7;_T9= x;_TA= y;
({__typeof__(Cyc_Dict_insert(_T8,_T9,_TA))_TF=Cyc_Dict_insert(_T8,_T9,_TA);*_T6= _TF;});goto _TL105;_TL104: _TL105: _TB= acc;
return _TB;}}struct _tuple6;static struct Cyc_Dict_Dict*Cyc_Dict_filter_c_f(struct _tuple6*,void*,void*,struct Cyc_Dict_Dict*);static void*Cyc_Dict_filter_c_f__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_Dict_filter_c_f((struct _tuple6*)a0,a1,a2,(struct Cyc_Dict_Dict*)a3);}static const struct _CycFn Cyc_Dict_filter_c_f__fn={(void(*)(void))Cyc_Dict_filter_c_f__entry,(void(*)(void))Cyc_Dict_filter_c_f};
# 514
struct Cyc_Dict_Dict Cyc_Dict_rfilter_c(struct _RegionHandle*r2,const struct _CycFn*f,void*f_env,struct Cyc_Dict_Dict d){struct _tuple6 _T0;struct _RegionHandle*_T1;struct Cyc_Dict_Dict _T2;const struct _CycFn*_T3;const struct _CycFn*_T4;struct _tuple6*_T5;void*_T6;struct Cyc_Dict_Dict _T7;struct Cyc_Dict_Dict*_T8;struct Cyc_Dict_Dict*_T9;void*_TA;void*_TB;struct Cyc_Dict_Dict*_TC;struct Cyc_Dict_Dict _TD;{struct _tuple6 _TE;
# 516
_TE.f0= f;_TE.f1= f_env;_TE.f2= r2;_T0= _TE;}{struct _tuple6 env=_T0;_T1= r2;_T2= d;_T3= _T2.rel;{
struct Cyc_Dict_Dict res=Cyc_Dict_rempty(_T1,_T3);_T4= & Cyc_Dict_filter_c_f__fn;_T5= & env;_T6= (void*)_T5;_T7= d;_T8= & res;_T9= (struct Cyc_Dict_Dict*)_T8;_TA= (void*)_T9;_TB= Cyc_Dict_fold_c(_T4,_T6,_T7,_TA);_TC= (struct Cyc_Dict_Dict*)_TB;_TD= *_TC;
return _TD;}}}
# 520
struct Cyc_Dict_Dict Cyc_Dict_filter_c(const struct _CycFn*f,void*f_env,struct Cyc_Dict_Dict d){struct _RegionHandle*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Dict_Dict _T3;struct Cyc_Dict_Dict _T4;_T0= Cyc_Core_heap_region;_T1= f;_T2= f_env;_T3= d;_T4= 
# 522
Cyc_Dict_rfilter_c(_T0,_T1,_T2,_T3);return _T4;}
# 525
static _Bool Cyc_Dict_difference_f(struct Cyc_Dict_Dict*d,void*x,void*y){struct Cyc_Dict_Dict*_T0;struct Cyc_Dict_Dict _T1;void*_T2;_Bool _T3;int _T4;_Bool _T5;_T0= d;_T1= *_T0;_T2= x;_T3= Cyc_Dict_member(_T1,_T2);_T4= !_T3;_T5= (_Bool)_T4;return _T5;}static _Bool Cyc_Dict_difference_f(struct Cyc_Dict_Dict*,void*,void*);static void*Cyc_Dict_difference_f__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_Dict_difference_f((struct Cyc_Dict_Dict*)a0,a1,a2));}static const struct _CycFn Cyc_Dict_difference_f__fn={(void(*)(void))Cyc_Dict_difference_f__entry,(void(*)(void))Cyc_Dict_difference_f};
# 527
struct Cyc_Dict_Dict Cyc_Dict_rdifference(struct _RegionHandle*r2,struct Cyc_Dict_Dict d1,struct Cyc_Dict_Dict d2){struct _RegionHandle*_T0;const struct _CycFn*_T1;struct Cyc_Dict_Dict*_T2;struct Cyc_Dict_Dict*_T3;void*_T4;struct Cyc_Dict_Dict _T5;struct Cyc_Dict_Dict _T6;_T0= r2;_T1= & Cyc_Dict_difference_f__fn;_T2= & d2;_T3= (struct Cyc_Dict_Dict*)_T2;_T4= (void*)_T3;_T5= d1;_T6= 
Cyc_Dict_rfilter_c(_T0,_T1,_T4,_T5);return _T6;}
# 530
struct Cyc_Dict_Dict Cyc_Dict_difference(struct Cyc_Dict_Dict d1,struct Cyc_Dict_Dict d2){struct Cyc_Dict_Dict _T0;_T0= 
Cyc_Dict_rdifference(Cyc_Core_heap_region,d1,d2);return _T0;}
# 534
static _Bool Cyc_Dict_delete_f(struct _tuple4*env,void*x,void*y){struct _tuple4*_T0;int _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);void*_T4;intptr_t _T5;int _T6;_Bool _T7;void*_T8;const struct _CycFn*_T9;_T0= env;{struct _tuple4 _TA=*_T0;_T9= _TA.f0;_T8= _TA.f1;}{const struct _CycFn*rel=_T9;void*x0=_T8;{const struct _CycFn*_TA=rel;_T2= _TA->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T4= _T3(_TA,x0,x);_T5= (intptr_t)_T4;_T1= (int)_T5;}_T6= _T1!=0;_T7= (_Bool)_T6;
# 536
return _T7;}}static _Bool Cyc_Dict_delete_f(struct _tuple4*,void*,void*);static void*Cyc_Dict_delete_f__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_Dict_delete_f((struct _tuple4*)a0,a1,a2));}static const struct _CycFn Cyc_Dict_delete_f__fn={(void(*)(void))Cyc_Dict_delete_f__entry,(void(*)(void))Cyc_Dict_delete_f};
# 539
struct Cyc_Dict_Dict Cyc_Dict_rdelete(struct _RegionHandle*r2,struct Cyc_Dict_Dict d,void*x){_Bool _T0;struct Cyc_Dict_Dict _T1;struct _tuple4 _T2;struct Cyc_Dict_Dict _T3;struct _RegionHandle*_T4;const struct _CycFn*_T5;struct _tuple4*_T6;void*_T7;struct Cyc_Dict_Dict _T8;struct Cyc_Dict_Dict _T9;_T0= 
Cyc_Dict_member(d,x);if(_T0)goto _TL106;else{goto _TL108;}
_TL108: _T1= Cyc_Dict_rcopy(r2,d);return _T1;_TL106:{struct _tuple4 _TA;_T3= d;
_TA.f0= _T3.rel;_TA.f1= x;_T2= _TA;}{struct _tuple4 env=_T2;_T4= r2;_T5= & Cyc_Dict_delete_f__fn;_T6= & env;_T7= (void*)_T6;_T8= d;_T9= 
Cyc_Dict_rfilter_c(_T4,_T5,_T7,_T8);return _T9;}}
# 546
struct Cyc_Dict_Dict Cyc_Dict_rdelete_same(struct Cyc_Dict_Dict d,void*x){_Bool _T0;struct Cyc_Dict_Dict _T1;struct _tuple4 _T2;struct Cyc_Dict_Dict _T3;struct Cyc_Dict_Dict _T4;struct _RegionHandle*_T5;const struct _CycFn*_T6;struct _tuple4*_T7;void*_T8;struct Cyc_Dict_Dict _T9;struct Cyc_Dict_Dict _TA;_T0= 
Cyc_Dict_member(d,x);if(_T0)goto _TL109;else{goto _TL10B;}
_TL10B: _T1= d;return _T1;_TL109:{struct _tuple4 _TB;_T3= d;
_TB.f0= _T3.rel;_TB.f1= x;_T2= _TB;}{struct _tuple4 env=_T2;_T4= d;_T5= _T4.r;_T6= & Cyc_Dict_delete_f__fn;_T7= & env;_T8= (void*)_T7;_T9= d;_TA= 
Cyc_Dict_rfilter_c(_T5,_T6,_T8,_T9);return _TA;}}
# 553
struct Cyc_Dict_Dict Cyc_Dict_delete(struct Cyc_Dict_Dict d,void*x){struct Cyc_Dict_Dict _T0;_T0= Cyc_Dict_rdelete(Cyc_Core_heap_region,d,x);return _T0;}struct _tuple7{struct _fat_ptr f0;int f1;};
# 555
_Bool Cyc_Dict_iter_f(struct _tuple7*stk,struct _tuple0*dest){struct _tuple7*_T0;struct _tuple7*_T1;int*_T2;int*_T3;int _T4;int _T5;_Bool _T6;struct _fat_ptr _T7;int _T8;size_t _T9;unsigned char*_TA;const struct Cyc_Dict_T**_TB;struct _tuple0*_TC;const struct Cyc_Dict_T*_TD;const struct Cyc_Dict_T*_TE;const struct Cyc_Dict_T*_TF;uintptr_t _T10;struct _fat_ptr _T11;unsigned char*_T12;const struct Cyc_Dict_T**_T13;int _T14;size_t _T15;const struct Cyc_Dict_T*_T16;const struct Cyc_Dict_T*_T17;const struct Cyc_Dict_T*_T18;uintptr_t _T19;struct _fat_ptr _T1A;int _T1B;size_t _T1C;unsigned char*_T1D;const struct Cyc_Dict_T**_T1E;const struct Cyc_Dict_T*_T1F;int*_T20;_Bool _T21;void*_T22;struct _fat_ptr _T23;_T0= stk;{struct _tuple7 _T24=*_T0;_T23= _T24.f0;_T1= stk;_T2= & _T1->f1;_T22= (int*)_T2;}{struct _fat_ptr stack=_T23;int*indp=(int*)_T22;_T3= indp;{
# 559
int ind=*_T3;_T4= ind;_T5= - 1;
if(_T4!=_T5)goto _TL10C;_T6= (_Bool)0;
return _T6;_TL10C: _T7= stack;_T8= ind;_T9= (size_t)_T8;_TA= _check_fat_subscript(_T7,sizeof(const struct Cyc_Dict_T*),_T9);_TB= (const struct Cyc_Dict_T**)_TA;{
const struct Cyc_Dict_T*t=*_TB;_TC= dest;_TD= 
_check_null(t);*_TC= _TD->key_val;
ind= ind + -1;_TE= t;_TF= _TE->left;_T10= (uintptr_t)_TF;
if(!_T10)goto _TL10E;_T11= stack;_T12= _T11.curr;_T13= (const struct Cyc_Dict_T**)_T12;
ind= ind + 1;_T14= ind;_T15= (size_t)_T14;_T16= t;_T13[_T15]= _T16->left;goto _TL10F;_TL10E: _TL10F: _T17= t;_T18= _T17->right;_T19= (uintptr_t)_T18;
if(!_T19)goto _TL110;_T1A= stack;
ind= ind + 1;_T1B= ind;_T1C= (size_t)_T1B;_T1D= _check_fat_subscript(_T1A,sizeof(const struct Cyc_Dict_T*),_T1C);_T1E= (const struct Cyc_Dict_T**)_T1D;_T1F= t;*_T1E= _T1F->right;goto _TL111;_TL110: _TL111: _T20= indp;
*_T20= ind;_T21= (_Bool)1;
return _T21;}}}}struct _tuple7;void* __attribute__((weak )) Cyc_Dict_iter_f__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Dict_iter_f((struct _tuple7*)a0,(struct _tuple0*)a1));}const struct _CycFn Cyc_Dict_iter_f__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Dict_iter_f__entry,(void(*)(void))Cyc_Dict_iter_f};
# 574
struct Cyc_Iter_Iter Cyc_Dict_make_iter(struct _RegionHandle*rgn,struct Cyc_Dict_Dict d){struct Cyc_Dict_Dict _T0;const struct Cyc_Dict_T*_T1;struct Cyc_Dict_Dict _T2;struct _fat_ptr _T3;int _T4;const struct Cyc_Dict_T**_T5;struct _RegionHandle*_T6;unsigned _T7;size_t _T8;struct Cyc_Iter_Iter _T9;struct _tuple7*_TA;struct _RegionHandle*_TB;const struct Cyc_Dict_T*_TC;uintptr_t _TD;
# 577
int half_max_size=1;_T0= d;{
const struct Cyc_Dict_T*t=_T0.t;
_TL112: if(t!=0)goto _TL113;else{goto _TL114;}
_TL113: _T1= t;t= _T1->left;
half_max_size= half_max_size + 1;goto _TL112;_TL114: _T2= d;
# 583
t= _T2.t;_T4= 2 * half_max_size;{size_t _TE=(size_t)_T4;_T6= rgn;_T7= _check_times(_TE,sizeof(const struct Cyc_Dict_T*));{const struct Cyc_Dict_T**_TF=_region_malloc(_T6,0U,_T7);{size_t _T10=_TE;size_t i;i= 0;_TL118: if(i < _T10)goto _TL116;else{goto _TL117;}_TL116: _T8= i;
# 585
_TF[_T8]= t;i= i + 1;goto _TL118;_TL117:;}_T5= (const struct Cyc_Dict_T**)_TF;}_T3= 
# 584
_tag_fat(_T5,sizeof(const struct Cyc_Dict_T*),_TE);}{struct _fat_ptr stack=_T3;{struct Cyc_Iter_Iter _TE;_TB= rgn;{struct _tuple7*_TF=_region_malloc(_TB,0U,sizeof(struct _tuple7));
# 588
_TF->f0= stack;_TC= t;_TD= (uintptr_t)_TC;if(!_TD)goto _TL119;_TF->f1= 0;goto _TL11A;_TL119: _TF->f1= - 1;_TL11A: _TA= (struct _tuple7*)_TF;}_TE.env= _TA;_TE.next= & Cyc_Dict_iter_f__fn;_T9= _TE;}
# 587
return _T9;}}}
# 596
void*Cyc_Dict_marshal(struct _RegionHandle*rgn,void*env,const struct _CycFn*write_key,const struct _CycFn*write_val,struct Cyc___cycFILE*fp,struct Cyc_Dict_Dict dict){struct Cyc_Core_Failure_exn_struct*_T0;void*_T1;void*_T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*,void*);void*_T5;struct Cyc___cycFILE*_T6;void*_T7;struct Cyc_List_List*_T8;void*_T9;struct _tuple0*_TA;void*_TB;void*_TC;void(*_TD)(void);void*(*_TE)(const struct _CycFn*self,void*,void*,void*);void*_TF;struct Cyc___cycFILE*_T10;void*_T11;struct Cyc_List_List*_T12;void*_T13;struct _tuple0*_T14;void*_T15;struct Cyc_List_List*_T16;void*_T17;
# 600
struct Cyc_List_List*dict_list=Cyc_Dict_rto_list(rgn,dict);
int len=Cyc_List_length(dict_list);{struct Cyc_Core_Failure_exn_struct*_T18=_cycalloc(sizeof(struct Cyc_Core_Failure_exn_struct));_T18->tag= Cyc_Core_Failure;
# 604
({__typeof__(_tag_fat("Dict::marshal: Write failure",sizeof(char),29U))_T19=_tag_fat("Dict::marshal: Write failure",sizeof(char),29U);_T18->f1= _T19;});_T0= (struct Cyc_Core_Failure_exn_struct*)_T18;}_T1= (void*)_T0;_rethrow(_T1);
# 606
_TL11B: if(dict_list!=0)goto _TL11C;else{goto _TL11D;}
_TL11C:{const struct _CycFn*_T18=write_key;_T3= _T18->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T3;_T5= env;_T6= fp;_T7= (void*)_T6;_T8= dict_list;_T9= _T8->hd;_TA= (struct _tuple0*)_T9;_TB= (void*)_TA;_T2= _T4(_T18,_T5,_T7,_TB);}env= _T2;{const struct _CycFn*_T18=write_val;_TD= _T18->call;_TE= (void*(*)(const struct _CycFn*self,void*,void*,void*))_TD;_TF= env;_T10= fp;_T11= (void*)_T10;_T12= dict_list;_T13= _T12->hd;_T14= (struct _tuple0*)_T13;_T15= (void*)_T14;_TC= _TE(_T18,_TF,_T11,_T15);}
env= _TC;_T16= dict_list;
dict_list= _T16->tl;goto _TL11B;_TL11D: _T17= env;
# 611
return _T17;}
# 614
struct Cyc_Dict_Dict Cyc_Dict_unmarshal(struct _RegionHandle*rgn,void*env,const struct _CycFn*cmp,const struct _CycFn*read_key,const struct _CycFn*read_val,struct Cyc___cycFILE*fp){const struct _CycFn*_T0;int _T1;int _T2;struct Cyc_Core_Failure_exn_struct*_T3;void*_T4;void*_T5;void(*_T6)(void);void*(*_T7)(const struct _CycFn*self,void*,void*);void*_T8;struct Cyc___cycFILE*_T9;void*_TA;void*_TB;void(*_TC)(void);void*(*_TD)(const struct _CycFn*self,void*,void*);void*_TE;struct Cyc___cycFILE*_TF;void*_T10;struct Cyc_Dict_Dict _T11;_T0= cmp;{
# 618
struct Cyc_Dict_Dict dict=Cyc_Dict_empty(_T0);
int len=Cyc_getw(fp);_T1= len;_T2= - 1;
if(_T1!=_T2)goto _TL11E;{struct Cyc_Core_Failure_exn_struct*_T12=_cycalloc(sizeof(struct Cyc_Core_Failure_exn_struct));_T12->tag= Cyc_Core_Failure;
({__typeof__(_tag_fat("Dict::unmarshal: list length is -1",sizeof(char),35U))_T13=_tag_fat("Dict::unmarshal: list length is -1",sizeof(char),35U);_T12->f1= _T13;});_T3= (struct Cyc_Core_Failure_exn_struct*)_T12;}_T4= (void*)_T3;_rethrow(_T4);goto _TL11F;_TL11E: _TL11F:{
int i=0;_TL123: if(i < len)goto _TL121;else{goto _TL122;}
_TL121:{const struct _CycFn*_T12=read_key;_T6= _T12->call;_T7= (void*(*)(const struct _CycFn*self,void*,void*))_T6;_T8= env;_T9= fp;_TA= (void*)_T9;_T5= _T7(_T12,_T8,_TA);}{void*key=_T5;{const struct _CycFn*_T12=read_val;_TC= _T12->call;_TD= (void*(*)(const struct _CycFn*self,void*,void*))_TC;_TE= env;_TF= fp;_T10= (void*)_TF;_TB= _TD(_T12,_TE,_T10);}{
void*val=_TB;
dict= Cyc_Dict_insert(dict,key,val);}}
# 622
i= i + 1;goto _TL123;_TL122:;}_T11= dict;
# 627
return _T11;}}
