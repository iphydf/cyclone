#include <cyc_include.h>

# 129 "cyclone/library/std/core.h"
 int Cyc_Core_intcmp(int,int);struct Cyc___cycFILE;
# 99 "cyclone/library/std/cycboot.h"
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};
# 62 "cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 83
extern _Bool Cyc_Dict_member(struct Cyc_Dict_Dict,void*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 108
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);
# 120
extern void**Cyc_Dict_lookup_opt(struct Cyc_Dict_Dict,void*);
# 224
extern struct Cyc_List_List*Cyc_Dict_to_list(struct Cyc_Dict_Dict);
# 257
extern struct Cyc_Dict_Dict Cyc_Dict_delete(struct Cyc_Dict_Dict,void*);struct Cyc_Set_Set;
# 50 "cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_empty(const struct _CycFn*);
# 64
extern struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*,void*);
# 76
extern struct Cyc_Set_Set*Cyc_Set_union_two(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 83
extern struct Cyc_Set_Set*Cyc_Set_diff(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 86
extern struct Cyc_Set_Set*Cyc_Set_delete(struct Cyc_Set_Set*,void*);
# 98
extern _Bool Cyc_Set_is_empty(struct Cyc_Set_Set*);
# 101
extern _Bool Cyc_Set_member(struct Cyc_Set_Set*,void*);
# 138
extern void*Cyc_Set_choose(struct Cyc_Set_Set*);
# 27 "cyclone/library/std/graph.cyc"
struct Cyc_Dict_Dict Cyc_Graph_empty(const struct _CycFn*cmp){const struct _CycFn*_T0;struct Cyc_Dict_Dict _T1;_T0= cmp;_T1= Cyc_Dict_empty(_T0);return _T1;}
# 32
struct Cyc_Set_Set*Cyc_Graph_get_targets(struct Cyc_Dict_Dict g,void*source){void**_T0;struct Cyc_Dict_Dict _T1;const struct _CycFn*_T2;struct Cyc_Set_Set*_T3;struct Cyc_Set_Set*_T4;_T0= Cyc_Dict_lookup_opt(g,source);{
struct Cyc_Set_Set**_T5=(struct Cyc_Set_Set**)_T0;struct Cyc_Set_Set*_T6;if(_T5!=0)goto _TL0;_T1= g;_T2= _T1.rel;_T3= 
# 35
Cyc_Set_empty(_T2);return _T3;_TL0:{struct Cyc_Set_Set*_T7=*_T5;_T6= _T7;}{struct Cyc_Set_Set*targets=_T6;_T4= targets;
# 37
return _T4;};}}
# 45
struct Cyc_Dict_Dict Cyc_Graph_add_node(struct Cyc_Dict_Dict g,void*source){_Bool _T0;struct Cyc_Dict_Dict _T1;struct Cyc_Dict_Dict _T2;void*_T3;struct Cyc_Dict_Dict _T4;const struct _CycFn*_T5;struct Cyc_Set_Set*_T6;void*_T7;struct Cyc_Dict_Dict _T8;_T0= 
Cyc_Dict_member(g,source);if(!_T0)goto _TL2;_T1= g;
return _T1;
# 49
_TL2: _T2= g;_T3= source;_T4= g;_T5= _T4.rel;_T6= Cyc_Set_empty(_T5);_T7= (void*)_T6;_T8= Cyc_Dict_insert(_T2,_T3,_T7);return _T8;}
# 55
struct Cyc_Dict_Dict Cyc_Graph_add_edge(struct Cyc_Dict_Dict g,void*source,void*target){struct Cyc_Dict_Dict _T0;void*_T1;struct Cyc_Set_Set*_T2;void*_T3;struct Cyc_Dict_Dict _T4;
struct Cyc_Set_Set*sourceTargets=Cyc_Graph_get_targets(g,source);_T0= g;_T1= source;_T2= 
Cyc_Set_insert(sourceTargets,target);_T3= (void*)_T2;_T4= Cyc_Dict_insert(_T0,_T1,_T3);return _T4;}
# 63
struct Cyc_Dict_Dict Cyc_Graph_add_edges(struct Cyc_Dict_Dict g,void*source,struct Cyc_Set_Set*targets){struct Cyc_Dict_Dict _T0;void*_T1;struct Cyc_Set_Set*_T2;void*_T3;struct Cyc_Dict_Dict _T4;
struct Cyc_Set_Set*sourceTargets=Cyc_Graph_get_targets(g,source);_T0= g;_T1= source;_T2= 
Cyc_Set_union_two(sourceTargets,targets);_T3= (void*)_T2;_T4= Cyc_Dict_insert(_T0,_T1,_T3);return _T4;}
# 71
struct Cyc_Dict_Dict Cyc_Graph_remove_edge(struct Cyc_Dict_Dict g,void*source,void*target){struct Cyc_Dict_Dict _T0;void*_T1;struct Cyc_Set_Set*_T2;void*_T3;struct Cyc_Dict_Dict _T4;
struct Cyc_Set_Set*sourceTargets=Cyc_Graph_get_targets(g,source);_T0= g;_T1= source;_T2= 
Cyc_Set_delete(sourceTargets,target);_T3= (void*)_T2;_T4= Cyc_Dict_insert(_T0,_T1,_T3);return _T4;}
# 79
struct Cyc_Dict_Dict Cyc_Graph_remove_edges(struct Cyc_Dict_Dict g,void*source,struct Cyc_Set_Set*targets){struct Cyc_Dict_Dict _T0;void*_T1;struct Cyc_Set_Set*_T2;void*_T3;struct Cyc_Dict_Dict _T4;
struct Cyc_Set_Set*sourceTargets=Cyc_Graph_get_targets(g,source);_T0= g;_T1= source;_T2= 
Cyc_Set_diff(sourceTargets,targets);_T3= (void*)_T2;_T4= Cyc_Dict_insert(_T0,_T1,_T3);return _T4;}
# 88
static struct Cyc_List_List*Cyc_Graph_to_list(struct Cyc_Set_Set*ts){_Bool _T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;
struct Cyc_List_List*result=0;
_TL4: _T0= Cyc_Set_is_empty(ts);if(_T0)goto _TL6;else{goto _TL5;}
_TL5:{void*z=Cyc_Set_choose(ts);
ts= Cyc_Set_delete(ts,z);{struct Cyc_List_List*_T3=_cycalloc(sizeof(struct Cyc_List_List));
_T3->hd= z;_T3->tl= result;_T1= (struct Cyc_List_List*)_T3;}result= _T1;}goto _TL4;_TL6: _T2= result;
# 95
return _T2;}
# 101
int Cyc_Graph_is_edge(struct Cyc_Dict_Dict g,void*source,void*target){void**_T0;_Bool _T1;int _T2;_T0= Cyc_Dict_lookup_opt(g,source);{
struct Cyc_Set_Set**_T3=(struct Cyc_Set_Set**)_T0;struct Cyc_Set_Set*_T4;if(_T3!=0)goto _TL7;
# 104
return 0;_TL7:{struct Cyc_Set_Set*_T5=*_T3;_T4= _T5;}{struct Cyc_Set_Set*sourceTargets=_T4;_T1= 
# 106
Cyc_Set_member(sourceTargets,target);_T2= (int)_T1;return _T2;};}}struct _tuple0{void*f0;struct Cyc_Set_Set*f1;};
# 113
void Cyc_Graph_print(struct Cyc___cycFILE*f,struct Cyc_Dict_Dict g,const struct _CycFn*nodeprint){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct Cyc_List_List*_T3;uintptr_t _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_List_List*_T7;uintptr_t _T8;struct Cyc_List_List*_T9;uintptr_t _TA;void(*_TB)(void);void(*_TC)(const struct _CycFn*self,void*,void*);struct Cyc___cycFILE*_TD;void*_TE;void*_TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;void(*_T13)(void);void(*_T14)(const struct _CycFn*self,void*,void*);struct Cyc___cycFILE*_T15;void*_T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc___cycFILE*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct Cyc_List_List*_T1C;void(*_T1D)(void);void(*_T1E)(const struct _CycFn*self,void*,void*);struct Cyc___cycFILE*_T1F;void*_T20;void*_T21;struct Cyc___cycFILE*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc_List_List*_T25;struct Cyc___cycFILE*_T26;struct _fat_ptr _T27;struct _fat_ptr _T28;_T0= f;_T1= 
_tag_fat("digraph {\n",sizeof(char),11U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);{
struct Cyc_List_List*edges=Cyc_Dict_to_list(g);
_TLC: _T3= edges;_T4= (uintptr_t)_T3;if(_T4)goto _TLA;else{goto _TLB;}
_TLA: _T5= edges;_T6= _T5->hd;{struct _tuple0*_T29=(struct _tuple0*)_T6;struct Cyc_Set_Set*_T2A;void*_T2B;{struct _tuple0 _T2C=*_T29;_T2B= _T2C.f0;_T2A= _T2C.f1;}{void*s=_T2B;struct Cyc_Set_Set*ts=_T2A;
struct Cyc_List_List*tslist=Cyc_Graph_to_list(ts);_T7= tslist;_T8= (uintptr_t)_T7;
if(!_T8)goto _TLD;
_TL12: _T9= tslist;_TA= (uintptr_t)_T9;if(_TA)goto _TL10;else{goto _TL11;}
_TL10:{const struct _CycFn*_T2C=nodeprint;_TB= _T2C->call;_TC= (void(*)(const struct _CycFn*self,void*,void*))_TB;_TD= f;_TE= (void*)_TD;_TF= s;_TC(_T2C,_TE,_TF);}_T10= f;_T11= 
_tag_fat(" -> ",sizeof(char),5U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T10,_T11,_T12);{const struct _CycFn*_T2C=nodeprint;_T13= _T2C->call;_T14= (void(*)(const struct _CycFn*self,void*,void*))_T13;_T15= f;_T16= (void*)_T15;_T17= tslist;_T18= _T17->hd;_T14(_T2C,_T16,_T18);}_T19= f;_T1A= 
# 124
_tag_fat(";\n",sizeof(char),3U);_T1B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T19,_T1A,_T1B);_T1C= tslist;
# 120
tslist= _T1C->tl;goto _TL12;_TL11: goto _TLE;
# 127
_TLD:{const struct _CycFn*_T2C=nodeprint;_T1D= _T2C->call;_T1E= (void(*)(const struct _CycFn*self,void*,void*))_T1D;_T1F= f;_T20= (void*)_T1F;_T21= s;_T1E(_T2C,_T20,_T21);}_T22= f;_T23= 
_tag_fat("; // no targets\n",sizeof(char),17U);_T24= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T22,_T23,_T24);_TLE:;}}_T25= edges;
# 116
edges= _T25->tl;goto _TLC;_TLB: _T26= f;_T27= 
# 131
_tag_fat("}\n",sizeof(char),3U);_T28= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T26,_T27,_T28);}}
# 141
static struct Cyc_List_List*Cyc_Graph_sourcesOf(struct Cyc_Dict_Dict g,void*node){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;_Bool _T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;
struct Cyc_List_List*result=0;{
# 144
struct Cyc_List_List*edges=Cyc_Dict_to_list(g);_TL16: _T0= edges;_T1= (uintptr_t)_T0;if(_T1)goto _TL14;else{goto _TL15;}
_TL14: _T2= edges;_T3= _T2->hd;{struct _tuple0*_T8=(struct _tuple0*)_T3;struct Cyc_Set_Set*_T9;void*_TA;{struct _tuple0 _TB=*_T8;_TA= _TB.f0;_T9= _TB.f1;}{void*s=_TA;struct Cyc_Set_Set*ts=_T9;_T4= 
Cyc_Set_member(ts,node);if(!_T4)goto _TL17;{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));
_TB->hd= s;_TB->tl= result;_T5= (struct Cyc_List_List*)_TB;}result= _T5;goto _TL18;_TL17: _TL18:;}}_T6= edges;
# 144
edges= _T6->tl;goto _TL16;_TL15:;}_T7= result;
# 149
return _T7;}struct _tuple1{struct Cyc_Set_Set*f0;struct Cyc_Dict_Dict f1;};
# 158
static struct _tuple1 Cyc_Graph_divideGraph(struct Cyc_Dict_Dict g,void*source){void**_T0;struct _tuple1 _T1;struct Cyc_Dict_Dict _T2;const struct _CycFn*_T3;struct _tuple1 _T4;_T0= Cyc_Dict_lookup_opt(g,source);{
struct Cyc_Set_Set**_T5=(struct Cyc_Set_Set**)_T0;struct Cyc_Set_Set*_T6;if(_T5!=0)goto _TL19;{struct _tuple1 _T7;_T2= g;_T3= _T2.rel;
# 161
({__typeof__(Cyc_Set_empty(_T3))_T8=Cyc_Set_empty(_T3);_T7.f0= _T8;});_T7.f1= g;_T1= _T7;}return _T1;_TL19:{struct Cyc_Set_Set*_T7=*_T5;_T6= _T7;}{struct Cyc_Set_Set*sourceTargets=_T6;{struct _tuple1 _T7;
# 163
_T7.f0= sourceTargets;({__typeof__(Cyc_Dict_delete(g,source))_T8=Cyc_Dict_delete(g,source);_T7.f1= _T8;});_T4= _T7;}return _T4;};}}
# 170
static struct Cyc_Dict_Dict Cyc_Graph_add_edgeTc(struct Cyc_Dict_Dict g,void*source,void*target){struct Cyc_Set_Set*_T0;void*_T1;struct Cyc_Dict_Dict _T2;void*_T3;struct Cyc_Set_Set*_T4;void*_T5;struct Cyc_List_List*_T6;uintptr_t _T7;struct Cyc_Dict_Dict _T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Set_Set*_TB;struct Cyc_List_List*_TC;struct Cyc_Dict_Dict _TD;
struct Cyc_Set_Set*targetTargets=Cyc_Graph_get_targets(g,target);
struct _tuple1 _TE=Cyc_Graph_divideGraph(g,source);struct Cyc_Dict_Dict _TF;struct Cyc_Set_Set*_T10;_T10= _TE.f0;_TF= _TE.f1;{struct Cyc_Set_Set*sourceTargets=_T10;struct Cyc_Dict_Dict graphWithoutSource=_TF;
struct Cyc_List_List*sourceSources=Cyc_Graph_sourcesOf(graphWithoutSource,source);_T0= 
Cyc_Set_union_two(sourceTargets,targetTargets);_T1= target;{struct Cyc_Set_Set*newSourceTargets=Cyc_Set_insert(_T0,_T1);_T2= graphWithoutSource;_T3= source;_T4= newSourceTargets;_T5= (void*)_T4;{
struct Cyc_Dict_Dict result=Cyc_Dict_insert(_T2,_T3,_T5);{
struct Cyc_List_List*s=sourceSources;_TL1E: _T6= s;_T7= (uintptr_t)_T6;if(_T7)goto _TL1C;else{goto _TL1D;}
_TL1C: _T8= result;_T9= s;_TA= _T9->hd;_TB= newSourceTargets;result= Cyc_Graph_add_edges(_T8,_TA,_TB);_TC= s;
# 176
s= _TC->tl;goto _TL1E;_TL1D:;}_TD= result;
# 179
return _TD;}}}}
# 181
struct Cyc_Dict_Dict Cyc_Graph_tc_slow(struct Cyc_Dict_Dict g){struct Cyc_Dict_Dict _T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;uintptr_t _T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;uintptr_t _T7;struct Cyc_List_List*_T8;uintptr_t _T9;struct Cyc_Dict_Dict _TA;void*_TB;struct Cyc_List_List*_TC;void*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_Dict_Dict _T10;_T0= g;_T1= _T0.rel;{
struct Cyc_Dict_Dict result=Cyc_Graph_empty(_T1);
struct Cyc_List_List*edges=Cyc_Dict_to_list(g);
_TL22: _T2= edges;_T3= (uintptr_t)_T2;if(_T3)goto _TL20;else{goto _TL21;}
_TL20: _T4= edges;_T5= _T4->hd;{struct _tuple0*_T11=(struct _tuple0*)_T5;struct Cyc_Set_Set*_T12;void*_T13;{struct _tuple0 _T14=*_T11;_T13= _T14.f0;_T12= _T14.f1;}{void*source=_T13;struct Cyc_Set_Set*targets=_T12;
struct Cyc_List_List*tslist=Cyc_Graph_to_list(targets);_T6= tslist;_T7= (uintptr_t)_T6;
if(!_T7)goto _TL23;{
struct Cyc_List_List*t=tslist;_TL28: _T8= t;_T9= (uintptr_t)_T8;if(_T9)goto _TL26;else{goto _TL27;}
_TL26: _TA= result;_TB= source;_TC= t;_TD= _TC->hd;result= Cyc_Graph_add_edgeTc(_TA,_TB,_TD);_TE= t;
# 188
t= _TE->tl;goto _TL28;_TL27:;}goto _TL24;
# 191
_TL23: result= Cyc_Graph_add_node(result,source);_TL24:;}}_TF= edges;
# 184
edges= _TF->tl;goto _TL22;_TL21: _T10= result;
# 193
return _T10;}}
# 200
struct Cyc_Dict_Dict Cyc_Graph_tkernel(struct Cyc_Dict_Dict g){struct Cyc_Dict_Dict _T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_List_List*_T3;uintptr_t _T4;struct Cyc_List_List*_T5;void*_T6;_Bool _T7;int _T8;struct Cyc_List_List*_T9;struct Cyc_Dict_Dict _TA;_T0= g;{
const struct _CycFn*cmp=_T0.rel;_T1= cmp;{
struct Cyc_Dict_Dict closure=Cyc_Graph_empty(_T1);_T2= cmp;{
struct Cyc_Dict_Dict result=Cyc_Graph_empty(_T2);{
struct Cyc_List_List*edges=Cyc_Dict_to_list(g);_TL2C: _T3= edges;_T4= (uintptr_t)_T3;if(_T4)goto _TL2A;else{goto _TL2B;}
_TL2A: _T5= edges;_T6= _T5->hd;{struct _tuple0*_TB=(struct _tuple0*)_T6;struct Cyc_Set_Set*_TC;void*_TD;{struct _tuple0 _TE=*_TB;_TD= _TE.f0;_TC= _TE.f1;}{void*source=_TD;struct Cyc_Set_Set*targets=_TC;
_TL2D: _T7= Cyc_Set_is_empty(targets);if(_T7)goto _TL2F;else{goto _TL2E;}
_TL2E:{void*target=Cyc_Set_choose(targets);
targets= Cyc_Set_delete(targets,target);_T8= 
Cyc_Graph_is_edge(closure,source,target);if(!_T8)goto _TL30;goto _TL2D;_TL30:
# 211
 closure= Cyc_Graph_add_edgeTc(closure,source,target);
result= Cyc_Graph_add_edge(result,source,target);}goto _TL2D;_TL2F:;}}_T9= edges;
# 204
edges= _T9->tl;goto _TL2C;_TL2B:;}_TA= result;
# 215
return _TA;}}}}struct Cyc_Graph_nodestate{void*root;int C;int visitindex;};struct Cyc_Graph_componentstate{struct Cyc_Set_Set*Succ;struct Cyc_Set_Set*nodes;};struct Cyc_Graph_tcstate{struct Cyc_Set_Set*visited;int visitindex;struct Cyc_Dict_Dict ns;struct Cyc_Dict_Dict cs;int Cindex;struct Cyc_List_List*nstack;struct Cyc_List_List*cstack;};extern int Cyc_Core_intcmp(int,int);void* __attribute__((weak )) Cyc_Core_intcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Core_intcmp((int)((intptr_t)a0),(int)((intptr_t)a1)));}const struct _CycFn Cyc_Core_intcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_intcmp__entry,(void(*)(void))Cyc_Core_intcmp};
# 241
static void Cyc_Graph_comp_tc(struct Cyc_Graph_tcstate*ts,struct Cyc_Dict_Dict g,void*v){struct Cyc_Dict_Dict _T0;struct Cyc_Graph_tcstate*_T1;struct Cyc_Graph_tcstate*_T2;struct Cyc_Set_Set*_T3;void*_T4;struct Cyc_Graph_nodestate*_T5;struct Cyc_Graph_nodestate*_T6;struct Cyc_Graph_nodestate*_T7;struct Cyc_Graph_tcstate*_T8;int _T9;struct Cyc_Graph_tcstate*_TA;struct Cyc_Graph_tcstate*_TB;struct Cyc_Dict_Dict _TC;void*_TD;struct Cyc_Graph_nodestate*_TE;void*_TF;struct Cyc_Graph_tcstate*_T10;struct Cyc_List_List*_T11;struct Cyc_Graph_tcstate*_T12;struct Cyc_Graph_tcstate*_T13;struct Cyc_List_List*_T14;_Bool _T15;int _T16;void(*_T17)(void);void*(*_T18)(const struct _CycFn*self,void*,void*);void*_T19;intptr_t _T1A;struct Cyc_Graph_tcstate*_T1B;struct Cyc_Set_Set*_T1C;void*_T1D;_Bool _T1E;struct Cyc_Graph_tcstate*_T1F;struct Cyc_Dict_Dict _T20;void*_T21;void*_T22;int _T23;struct Cyc_Graph_nodestate*_T24;int _T25;struct Cyc_Graph_nodestate*_T26;int _T27;struct Cyc_Graph_tcstate*_T28;struct Cyc_Dict_Dict _T29;void*_T2A;void*_T2B;struct Cyc_Graph_nodestate*_T2C;struct Cyc_Graph_tcstate*_T2D;struct Cyc_Dict_Dict _T2E;struct Cyc_Graph_nodestate*_T2F;void*_T30;void*_T31;struct Cyc_Graph_tcstate*_T32;struct Cyc_Dict_Dict _T33;struct Cyc_Graph_nodestate*_T34;void*_T35;void*_T36;struct Cyc_Graph_nodestate*_T37;int _T38;struct Cyc_Graph_nodestate*_T39;int _T3A;struct Cyc_Graph_nodestate*_T3B;struct Cyc_Graph_nodestate*_T3C;int _T3D;struct Cyc_Graph_tcstate*_T3E;struct Cyc_List_List*_T3F;int _T40;intptr_t _T41;struct Cyc_Graph_tcstate*_T42;int _T43;void(*_T44)(void);void*(*_T45)(const struct _CycFn*self,void*,void*);struct Cyc_Graph_nodestate*_T46;void*_T47;void*_T48;void*_T49;intptr_t _T4A;struct Cyc_Graph_tcstate*_T4B;int _T4C;struct Cyc_Graph_componentstate*_T4D;const struct _CycFn*_T4E;struct Cyc_Graph_componentstate*_T4F;const struct _CycFn*_T50;struct Cyc_Graph_tcstate*_T51;struct Cyc_Graph_tcstate*_T52;struct Cyc_Dict_Dict _T53;int _T54;intptr_t _T55;void*_T56;struct Cyc_Graph_componentstate*_T57;void*_T58;struct Cyc_Graph_tcstate*_T59;int _T5A;void(*_T5B)(void);void*(*_T5C)(const struct _CycFn*self,void*,void*);void*_T5D;intptr_t _T5E;int _T5F;struct Cyc_Graph_componentstate*_T60;struct Cyc_Graph_componentstate*_T61;struct Cyc_Set_Set*_T62;int _T63;intptr_t _T64;void*_T65;struct Cyc_Graph_tcstate*_T66;struct Cyc_List_List*_T67;struct Cyc_Graph_tcstate*_T68;struct Cyc_List_List*_T69;struct Cyc_List_List*_T6A;void*_T6B;intptr_t _T6C;struct Cyc_Graph_tcstate*_T6D;struct Cyc_Graph_tcstate*_T6E;struct Cyc_List_List*_T6F;struct Cyc_Graph_componentstate*_T70;struct Cyc_Set_Set*_T71;int _T72;intptr_t _T73;void*_T74;_Bool _T75;struct Cyc_Graph_componentstate*_T76;struct Cyc_Set_Set*_T77;int _T78;intptr_t _T79;void*_T7A;struct Cyc_Set_Set*_T7B;struct Cyc_Graph_tcstate*_T7C;struct Cyc_Dict_Dict _T7D;int _T7E;intptr_t _T7F;void*_T80;void*_T81;struct Cyc_Graph_componentstate*_T82;struct Cyc_Set_Set*_T83;struct Cyc_Graph_componentstate*_T84;struct Cyc_Graph_tcstate*_T85;struct Cyc_List_List*_T86;uintptr_t _T87;struct Cyc_Graph_tcstate*_T88;struct Cyc_List_List*_T89;struct Cyc_Graph_tcstate*_T8A;struct Cyc_Graph_tcstate*_T8B;struct Cyc_List_List*_T8C;struct Cyc_Graph_tcstate*_T8D;struct Cyc_Dict_Dict _T8E;void*_T8F;void*_T90;struct Cyc_Graph_nodestate*_T91;struct Cyc_Graph_componentstate*_T92;struct Cyc_Graph_componentstate*_T93;struct Cyc_Set_Set*_T94;void*_T95;int _T96;void(*_T97)(void);void*(*_T98)(const struct _CycFn*self,void*,void*);void*_T99;intptr_t _T9A;_T0= g;{
const struct _CycFn*cmp=_T0.rel;_T1= ts;_T2= ts;_T3= _T2->visited;_T4= v;
({__typeof__(Cyc_Set_insert(_T3,_T4))_T9B=Cyc_Set_insert(_T3,_T4);_T1->visited= _T9B;});{
struct Cyc_Graph_nodestate*nsv;nsv= _cycalloc(sizeof(struct Cyc_Graph_nodestate));_T5= nsv;_T5->root= v;_T6= nsv;_T6->C= 0;_T7= nsv;_T8= ts;_T9= _T8->visitindex;_T8->visitindex= _T9 + 1;_T7->visitindex= _T9;_TA= ts;_TB= ts;_TC= _TB->ns;_TD= v;_TE= nsv;_TF= (void*)_TE;
({__typeof__(Cyc_Dict_insert(_TC,_TD,_TF))_T9B=Cyc_Dict_insert(_TC,_TD,_TF);_TA->ns= _T9B;});_T10= ts;{struct Cyc_List_List*_T9B=_cycalloc(sizeof(struct Cyc_List_List));
_T9B->hd= v;_T12= ts;_T9B->tl= _T12->nstack;_T11= (struct Cyc_List_List*)_T9B;}_T10->nstack= _T11;_T13= ts;_T14= _T13->cstack;{
int hsaved=Cyc_List_length(_T14);
struct Cyc_Set_Set*targets=Cyc_Graph_get_targets(g,v);
_TL32: _T15= Cyc_Set_is_empty(targets);if(_T15)goto _TL34;else{goto _TL33;}
_TL33:{void*w=Cyc_Set_choose(targets);
targets= Cyc_Set_delete(targets,w);{const struct _CycFn*_T9B=cmp;_T17= _T9B->call;_T18= (void*(*)(const struct _CycFn*self,void*,void*))_T17;_T19= _T18(_T9B,v,w);_T1A= (intptr_t)_T19;_T16= (int)_T1A;}
if(_T16!=0)goto _TL35;goto _TL32;_TL35: {
# 254
int is_forward_edge;
struct Cyc_Graph_nodestate*nsw;_T1B= ts;_T1C= _T1B->visited;_T1D= w;_T1E= 
Cyc_Set_member(_T1C,_T1D);if(!_T1E)goto _TL37;_T1F= ts;_T20= _T1F->ns;_T21= w;_T22= Cyc_Dict_lookup(_T20,_T21);
nsw= (struct Cyc_Graph_nodestate*)_T22;_T24= nsw;_T25= _T24->visitindex;_T26= nsv;_T27= _T26->visitindex;
if(_T25 >= _T27)goto _TL39;_T23= 0;goto _TL3A;_TL39: _T23= 1;_TL3A: is_forward_edge= _T23;goto _TL38;
# 260
_TL37: is_forward_edge= 0;
Cyc_Graph_comp_tc(ts,g,w);_T28= ts;_T29= _T28->ns;_T2A= w;_T2B= Cyc_Dict_lookup(_T29,_T2A);
nsw= (struct Cyc_Graph_nodestate*)_T2B;_TL38: _T2C= nsw;{
# 264
int Cw=_T2C->C;
if(Cw!=0)goto _TL3B;_T2D= ts;_T2E= _T2D->ns;_T2F= nsv;_T30= _T2F->root;_T31= Cyc_Dict_lookup(_T2E,_T30);{
struct Cyc_Graph_nodestate*nsrootv=(struct Cyc_Graph_nodestate*)_T31;_T32= ts;_T33= _T32->ns;_T34= nsw;_T35= _T34->root;_T36= Cyc_Dict_lookup(_T33,_T35);{
struct Cyc_Graph_nodestate*nsrootw=(struct Cyc_Graph_nodestate*)_T36;_T37= nsrootv;_T38= _T37->visitindex;_T39= nsrootw;_T3A= _T39->visitindex;
# 269
if(_T38 <= _T3A)goto _TL3D;_T3B= nsv;_T3C= nsw;
_T3B->root= _T3C->root;goto _TL3E;_TL3D: _TL3E:;}}goto _TL3C;
# 272
_TL3B: _T3D= is_forward_edge;if(_T3D)goto _TL3F;else{goto _TL41;}
_TL41: _T3E= ts;{struct Cyc_List_List*_T9B=_cycalloc(sizeof(struct Cyc_List_List));_T40= Cw;_T41= (intptr_t)_T40;_T9B->hd= (void*)_T41;_T42= ts;_T9B->tl= _T42->cstack;_T3F= (struct Cyc_List_List*)_T9B;}_T3E->cstack= _T3F;goto _TL40;_TL3F: _TL40: _TL3C:;}}}goto _TL32;_TL34:{const struct _CycFn*_T9B=cmp;_T44= _T9B->call;_T45= (void*(*)(const struct _CycFn*self,void*,void*))_T44;_T46= nsv;_T47= _T46->root;_T48= v;_T49= _T45(_T9B,_T47,_T48);_T4A= (intptr_t)_T49;_T43= (int)_T4A;}
# 275
if(_T43==0)goto _TL42;
return;_TL42: _T4B= ts;_T4C= _T4B->Cindex;
# 278
_T4B->Cindex= _T4C + 1;{int Cnew=_T4C;
struct Cyc_Graph_componentstate*csCnew;csCnew= _cycalloc(sizeof(struct Cyc_Graph_componentstate));_T4D= csCnew;_T4E= & Cyc_Core_intcmp__fn;({__typeof__(Cyc_Set_empty(_T4E))_T9B=Cyc_Set_empty(_T4E);_T4D->Succ= _T9B;});_T4F= csCnew;_T50= cmp;({__typeof__(Cyc_Set_empty(_T50))_T9B=Cyc_Set_empty(_T50);_T4F->nodes= _T9B;});_T51= ts;_T52= ts;_T53= _T52->cs;_T54= Cnew;_T55= (intptr_t)_T54;_T56= (void*)_T55;_T57= csCnew;_T58= (void*)_T57;
({__typeof__(Cyc_Dict_insert(_T53,_T56,_T58))_T9B=Cyc_Dict_insert(_T53,_T56,_T58);_T51->cs= _T9B;});_T59= ts;{
struct Cyc_List_List*_T9B=_T59->nstack;void*_T9C;if(_T9B!=0)goto _TL44;goto _LL0;_TL44:{struct Cyc_List_List _T9D=*_T9B;_T9C= _T9D.hd;}{void*top=_T9C;{const struct _CycFn*_T9D=cmp;_T5B= _T9D->call;_T5C= (void*(*)(const struct _CycFn*self,void*,void*))_T5B;_T5D= _T5C(_T9D,top,v);_T5E= (intptr_t)_T5D;_T5A= (int)_T5E;}
# 285
if(_T5A!=0)goto _TL48;else{goto _TL49;}_TL49: _T5F= Cyc_Graph_is_edge(g,v,v);if(_T5F)goto _TL48;else{goto _TL46;}
_TL48: _T60= csCnew;_T61= csCnew;_T62= _T61->Succ;_T63= Cnew;_T64= (intptr_t)_T63;_T65= (void*)_T64;({__typeof__(Cyc_Set_insert(_T62,_T65))_T9D=Cyc_Set_insert(_T62,_T65);_T60->Succ= _T9D;});goto _TL47;_TL46: _TL47: goto _LL0;}_LL0:;}_T66= ts;_T67= _T66->cstack;{
# 290
int hnow=Cyc_List_length(_T67);_TL4D: if(hnow > hsaved)goto _TL4B;else{goto _TL4C;}
_TL4B: _T68= ts;_T69= _T68->cstack;_T6A= _check_null(_T69);_T6B= _T6A->hd;_T6C= (intptr_t)_T6B;{int X=(int)_T6C;_T6D= ts;_T6E= ts;_T6F= _T6E->cstack;
_T6D->cstack= _T6F->tl;_T70= csCnew;_T71= _T70->Succ;_T72= X;_T73= (intptr_t)_T72;_T74= (void*)_T73;_T75= 
Cyc_Set_member(_T71,_T74);if(_T75)goto _TL4E;else{goto _TL50;}
_TL50: _T76= csCnew;_T77= _T76->Succ;_T78= X;_T79= (intptr_t)_T78;_T7A= (void*)_T79;{struct Cyc_Set_Set*s=Cyc_Set_insert(_T77,_T7A);_T7B= s;_T7C= ts;_T7D= _T7C->cs;_T7E= X;_T7F= (intptr_t)_T7E;_T80= (void*)_T7F;_T81= Cyc_Dict_lookup(_T7D,_T80);_T82= (struct Cyc_Graph_componentstate*)_T81;_T83= _T82->Succ;
s= Cyc_Set_union_two(_T7B,_T83);_T84= csCnew;
_T84->Succ= s;}goto _TL4F;_TL4E: _TL4F:;}
# 290
hnow= hnow + -1;goto _TL4D;_TL4C:;}
# 299
_TL51: _T85= ts;_T86= _T85->nstack;_T87= (uintptr_t)_T86;if(_T87)goto _TL52;else{goto _TL53;}
_TL52: _T88= ts;_T89= _T88->nstack;{void*w=_T89->hd;_T8A= ts;_T8B= ts;_T8C= _T8B->nstack;
_T8A->nstack= _T8C->tl;_T8D= ts;_T8E= _T8D->ns;_T8F= w;_T90= Cyc_Dict_lookup(_T8E,_T8F);{
struct Cyc_Graph_nodestate*nsw=(struct Cyc_Graph_nodestate*)_T90;_T91= nsw;
_T91->C= Cnew;_T92= csCnew;_T93= csCnew;_T94= _T93->nodes;_T95= w;
({__typeof__(Cyc_Set_insert(_T94,_T95))_T9B=Cyc_Set_insert(_T94,_T95);_T92->nodes= _T9B;});{const struct _CycFn*_T9B=cmp;_T97= _T9B->call;_T98= (void*(*)(const struct _CycFn*self,void*,void*))_T97;_T99= _T98(_T9B,w,v);_T9A= (intptr_t)_T99;_T96= (int)_T9A;}
if(_T96!=0)goto _TL54;goto _TL53;_TL54:;}}goto _TL51;_TL53:;}}}}}
# 309
struct Cyc_Dict_Dict Cyc_Graph_tc(struct Cyc_Dict_Dict g){struct Cyc_Dict_Dict _T0;struct Cyc_Graph_tcstate*_T1;const struct _CycFn*_T2;struct Cyc_Graph_tcstate*_T3;struct Cyc_Graph_tcstate*_T4;const struct _CycFn*_T5;struct Cyc_Graph_tcstate*_T6;const struct _CycFn*_T7;struct Cyc_Graph_tcstate*_T8;struct Cyc_Graph_tcstate*_T9;struct Cyc_Graph_tcstate*_TA;struct Cyc_List_List*_TB;uintptr_t _TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_Graph_tcstate*_TF;struct Cyc_Set_Set*_T10;void*_T11;_Bool _T12;struct Cyc_List_List*_T13;const struct _CycFn*_T14;int _T15;struct Cyc_Graph_tcstate*_T16;int _T17;struct Cyc_Graph_tcstate*_T18;struct Cyc_Dict_Dict _T19;int _T1A;intptr_t _T1B;void*_T1C;void*_T1D;const struct _CycFn*_T1E;struct Cyc_Graph_componentstate*_T1F;_Bool _T20;void*_T21;intptr_t _T22;struct Cyc_Set_Set*_T23;int _T24;intptr_t _T25;void*_T26;struct Cyc_Set_Set*_T27;struct Cyc_Graph_tcstate*_T28;struct Cyc_Dict_Dict _T29;int _T2A;intptr_t _T2B;void*_T2C;void*_T2D;struct Cyc_Graph_componentstate*_T2E;struct Cyc_Set_Set*_T2F;struct Cyc_Graph_componentstate*_T30;_Bool _T31;struct Cyc_Dict_Dict _T32;_T0= g;{
const struct _CycFn*cmp=_T0.rel;
struct Cyc_Graph_tcstate*ts;ts= _cycalloc(sizeof(struct Cyc_Graph_tcstate));_T1= ts;_T2= cmp;({__typeof__(Cyc_Set_empty(_T2))_T33=Cyc_Set_empty(_T2);_T1->visited= _T33;});_T3= ts;
_T3->visitindex= 1;_T4= ts;_T5= cmp;
({__typeof__(Cyc_Dict_empty(_T5))_T33=Cyc_Dict_empty(_T5);_T4->ns= _T33;});_T6= ts;_T7= & Cyc_Core_intcmp__fn;
({__typeof__(Cyc_Dict_empty(_T7))_T33=Cyc_Dict_empty(_T7);_T6->cs= _T33;});_T8= ts;
_T8->Cindex= 1;_T9= ts;
_T9->nstack= 0;_TA= ts;
_TA->cstack= 0;{
# 319
struct Cyc_List_List*edges=Cyc_Dict_to_list(g);_TL59: _TB= edges;_TC= (uintptr_t)_TB;if(_TC)goto _TL57;else{goto _TL58;}
_TL57: _TD= edges;_TE= _TD->hd;{struct _tuple0*_T33=(struct _tuple0*)_TE;struct Cyc_Set_Set*_T34;void*_T35;{struct _tuple0 _T36=*_T33;_T35= _T36.f0;_T34= _T36.f1;}{void*source=_T35;struct Cyc_Set_Set*targets=_T34;_TF= ts;_T10= _TF->visited;_T11= source;_T12= 
Cyc_Set_member(_T10,_T11);if(_T12)goto _TL5A;else{goto _TL5C;}
_TL5C: Cyc_Graph_comp_tc(ts,g,source);goto _TL5B;_TL5A: _TL5B:;}}_T13= edges;
# 319
edges= _T13->tl;goto _TL59;_TL58:;}_T14= cmp;{
# 325
struct Cyc_Dict_Dict result=Cyc_Graph_empty(_T14);{
int C=1;_TL60: _T15= C;_T16= ts;_T17= _T16->Cindex;if(_T15 < _T17)goto _TL5E;else{goto _TL5F;}
_TL5E: _T18= ts;_T19= _T18->cs;_T1A= C;_T1B= (intptr_t)_T1A;_T1C= (void*)_T1B;_T1D= Cyc_Dict_lookup(_T19,_T1C);{struct Cyc_Graph_componentstate*cs=(struct Cyc_Graph_componentstate*)_T1D;_T1E= cmp;{
struct Cyc_Set_Set*targets=Cyc_Set_empty(_T1E);_T1F= cs;{
struct Cyc_Set_Set*Succ=_T1F->Succ;
_TL61: _T20= Cyc_Set_is_empty(Succ);if(_T20)goto _TL63;else{goto _TL62;}
_TL62: _T21= Cyc_Set_choose(Succ);_T22= (intptr_t)_T21;{int C2=(int)_T22;_T23= Succ;_T24= C2;_T25= (intptr_t)_T24;_T26= (void*)_T25;
Succ= Cyc_Set_delete(_T23,_T26);_T27= targets;_T28= ts;_T29= _T28->cs;_T2A= C2;_T2B= (intptr_t)_T2A;_T2C= (void*)_T2B;_T2D= Cyc_Dict_lookup(_T29,_T2C);_T2E= (struct Cyc_Graph_componentstate*)_T2D;_T2F= _T2E->nodes;
targets= Cyc_Set_union_two(_T27,_T2F);}goto _TL61;_TL63: _T30= cs;{
# 335
struct Cyc_Set_Set*nodes=_T30->nodes;
_TL64: _T31= Cyc_Set_is_empty(nodes);if(_T31)goto _TL66;else{goto _TL65;}
_TL65:{void*v=Cyc_Set_choose(nodes);
nodes= Cyc_Set_delete(nodes,v);
result= Cyc_Graph_add_edges(result,v,targets);}goto _TL64;_TL66:;}}}}
# 326
C= C + 1;goto _TL60;_TL5F:;}_T32= result;
# 342
return _T32;}}}
# 355
static void Cyc_Graph_traverse(struct Cyc_Dict_Dict input,struct Cyc_Dict_Dict*output,struct Cyc_Dict_Dict*N,struct Cyc_List_List**S,void*x,unsigned k){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;struct Cyc_List_List**_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict*_T4;struct Cyc_Dict_Dict _T5;void*_T6;unsigned _T7;intptr_t _T8;void*_T9;_Bool _TA;struct Cyc_Dict_Dict*_TB;struct Cyc_Dict_Dict _TC;void*_TD;void*_TE;intptr_t _TF;unsigned _T10;struct Cyc_Dict_Dict _T11;struct Cyc_Dict_Dict*_T12;struct Cyc_Dict_Dict*_T13;struct Cyc_List_List**_T14;void*_T15;unsigned _T16;struct Cyc_Dict_Dict*_T17;struct Cyc_Dict_Dict _T18;void*_T19;void*_T1A;intptr_t _T1B;unsigned _T1C;struct Cyc_Dict_Dict*_T1D;struct Cyc_Dict_Dict _T1E;void*_T1F;void*_T20;intptr_t _T21;unsigned _T22;struct Cyc_Dict_Dict*_T23;struct Cyc_Dict_Dict*_T24;struct Cyc_Dict_Dict _T25;void*_T26;unsigned _T27;intptr_t _T28;void*_T29;struct Cyc_Dict_Dict*_T2A;struct Cyc_Dict_Dict _T2B;void*_T2C;void*_T2D;intptr_t _T2E;unsigned _T2F;unsigned _T30;struct Cyc_Dict_Dict*_T31;struct Cyc_Dict_Dict _T32;const struct _CycFn*_T33;struct Cyc_List_List**_T34;struct Cyc_List_List*_T35;uintptr_t _T36;struct Cyc_List_List*_T37;int _T38;void(*_T39)(void);void*(*_T3A)(const struct _CycFn*self,void*,void*);void*_T3B;intptr_t _T3C;struct Cyc_List_List*_T3D;struct Cyc_List_List**_T3E;struct Cyc_List_List*_T3F;uintptr_t _T40;struct Cyc_List_List**_T41;struct Cyc_List_List*_T42;struct Cyc_Dict_Dict*_T43;struct Cyc_Dict_Dict*_T44;struct Cyc_Dict_Dict _T45;void*_T46;intptr_t _T47;void*_T48;struct Cyc_Dict_Dict*_T49;struct Cyc_Dict_Dict*_T4A;struct Cyc_Dict_Dict _T4B;void*_T4C;struct Cyc_Dict_Dict*_T4D;struct Cyc_Dict_Dict*_T4E;struct Cyc_Dict_Dict _T4F;void*_T50;struct Cyc_Set_Set*_T51;int _T52;void(*_T53)(void);void*(*_T54)(const struct _CycFn*self,void*,void*);void*_T55;intptr_t _T56;struct Cyc_List_List**_T57;struct Cyc_List_List**_T58;struct Cyc_List_List*_T59;struct Cyc_List_List*_T5A;struct Cyc_List_List**_T5B;struct Cyc_List_List**_T5C;struct Cyc_List_List*_T5D;struct Cyc_List_List*_T5E;_T0= S;{struct Cyc_List_List*_T5F=_cycalloc(sizeof(struct Cyc_List_List));
# 358
_T5F->hd= x;_T2= S;_T5F->tl= *_T2;_T1= (struct Cyc_List_List*)_T5F;}*_T0= _T1;_T3= N;_T4= N;_T5= *_T4;_T6= x;_T7= k;_T8= (intptr_t)_T7;_T9= (void*)_T8;
({__typeof__(Cyc_Dict_insert(_T5,_T6,_T9))_T5F=Cyc_Dict_insert(_T5,_T6,_T9);*_T3= _T5F;});{
struct Cyc_Set_Set*targets=Cyc_Graph_get_targets(input,x);_TL6A: _TA= Cyc_Set_is_empty(targets);if(_TA)goto _TL69;else{goto _TL68;}
_TL68:{void*y=Cyc_Set_choose(targets);
targets= Cyc_Set_delete(targets,y);_TB= N;_TC= *_TB;_TD= y;_TE= Cyc_Dict_lookup(_TC,_TD);_TF= (intptr_t)_TE;_T10= (unsigned)_TF;
if(_T10!=0U)goto _TL6B;_T11= input;_T12= output;_T13= N;_T14= S;_T15= y;_T16= k + 1U;
Cyc_Graph_traverse(_T11,_T12,_T13,_T14,_T15,_T16);goto _TL6C;_TL6B: _TL6C: _T17= N;_T18= *_T17;_T19= y;_T1A= Cyc_Dict_lookup(_T18,_T19);_T1B= (intptr_t)_T1A;{
unsigned Ny=(unsigned)_T1B;_T1C= Ny;_T1D= N;_T1E= *_T1D;_T1F= x;_T20= Cyc_Dict_lookup(_T1E,_T1F);_T21= (intptr_t)_T20;_T22= (unsigned)_T21;
if(_T1C >= _T22)goto _TL6D;_T23= N;_T24= N;_T25= *_T24;_T26= x;_T27= Ny;_T28= (intptr_t)_T27;_T29= (void*)_T28;
({__typeof__(Cyc_Dict_insert(_T25,_T26,_T29))_T5F=Cyc_Dict_insert(_T25,_T26,_T29);*_T23= _T5F;});goto _TL6E;_TL6D: _TL6E:;}}goto _TL6A;_TL69:;}_T2A= N;_T2B= *_T2A;_T2C= x;_T2D= Cyc_Dict_lookup(_T2B,_T2C);_T2E= (intptr_t)_T2D;_T2F= (unsigned)_T2E;_T30= k;
# 369
if(_T2F!=_T30)goto _TL6F;_T31= output;_T32= *_T31;{
const struct _CycFn*cmp=_T32.rel;_T33= cmp;{
struct Cyc_Set_Set*component=Cyc_Set_empty(_T33);_T34= S;{
struct Cyc_List_List*s=*_T34;_TL74: _T35= s;_T36= (uintptr_t)_T35;if(_T36)goto _TL72;else{goto _TL73;}
_TL72: _T37= s;{void*top=_T37->hd;
component= Cyc_Set_insert(component,top);{const struct _CycFn*_T5F=cmp;_T39= _T5F->call;_T3A= (void*(*)(const struct _CycFn*self,void*,void*))_T39;_T3B= _T3A(_T5F,top,x);_T3C= (intptr_t)_T3B;_T38= (int)_T3C;}
if(_T38!=0)goto _TL75;goto _TL73;_TL75:;}_T3D= s;
# 372
s= _T3D->tl;goto _TL74;_TL73:;}
# 378
_TL7A: _T3E= S;_T3F= *_T3E;_T40= (uintptr_t)_T3F;if(_T40)goto _TL78;else{goto _TL79;}
_TL78: _T41= S;_T42= *_T41;{void*top=_T42->hd;_T43= N;_T44= N;_T45= *_T44;_T46= top;_T47= (intptr_t)4294967295U;_T48= (void*)_T47;
({__typeof__(Cyc_Dict_insert(_T45,_T46,_T48))_T5F=Cyc_Dict_insert(_T45,_T46,_T48);*_T43= _T5F;});_T49= output;_T4A= output;_T4B= *_T4A;_T4C= top;
({__typeof__(Cyc_Graph_add_node(_T4B,_T4C))_T5F=Cyc_Graph_add_node(_T4B,_T4C);*_T49= _T5F;});_T4D= output;_T4E= output;_T4F= *_T4E;_T50= top;_T51= component;
({__typeof__(Cyc_Graph_add_edges(_T4F,_T50,_T51))_T5F=Cyc_Graph_add_edges(_T4F,_T50,_T51);*_T4D= _T5F;});{const struct _CycFn*_T5F=cmp;_T53= _T5F->call;_T54= (void*(*)(const struct _CycFn*self,void*,void*))_T53;_T55= _T54(_T5F,top,x);_T56= (intptr_t)_T55;_T52= (int)_T56;}
if(_T52!=0)goto _TL7B;_T57= S;_T58= S;_T59= *_T58;_T5A= 
_check_null(_T59);*_T57= _T5A->tl;goto _TL79;_TL7B:;}_T5B= S;_T5C= S;_T5D= *_T5C;_T5E= 
# 378
_check_null(_T5D);*_T5B= _T5E->tl;goto _TL7A;_TL79:;}}goto _TL70;_TL6F: _TL70:;}
# 390
struct Cyc_Dict_Dict Cyc_Graph_scc(struct Cyc_Dict_Dict input){struct Cyc_Dict_Dict _T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_List_List*_T3;uintptr_t _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Dict_Dict _T7;void*_T8;intptr_t _T9;void*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;uintptr_t _TD;struct Cyc_List_List*_TE;void*_TF;void*_T10;intptr_t _T11;unsigned _T12;struct Cyc_Dict_Dict _T13;struct Cyc_Dict_Dict*_T14;struct Cyc_Dict_Dict*_T15;struct Cyc_Dict_Dict*_T16;struct Cyc_Dict_Dict*_T17;struct Cyc_List_List**_T18;void*_T19;struct Cyc_List_List*_T1A;struct Cyc_Dict_Dict _T1B;_T0= input;{
const struct _CycFn*cmp=_T0.rel;
struct Cyc_List_List*edges=Cyc_Dict_to_list(input);_T1= cmp;{
struct Cyc_Dict_Dict output=Cyc_Graph_empty(_T1);
struct Cyc_List_List*S=0;_T2= cmp;{
struct Cyc_Dict_Dict N=Cyc_Dict_empty(_T2);{
struct Cyc_List_List*e=edges;_TL80: _T3= e;_T4= (uintptr_t)_T3;if(_T4)goto _TL7E;else{goto _TL7F;}
_TL7E: _T5= e;_T6= _T5->hd;{struct _tuple0*_T1C=(struct _tuple0*)_T6;void*_T1D;{struct _tuple0 _T1E=*_T1C;_T1D= _T1E.f0;}{void*x=_T1D;_T7= N;_T8= x;_T9= (intptr_t)0U;_TA= (void*)_T9;
N= Cyc_Dict_insert(_T7,_T8,_TA);}}_TB= e;
# 396
e= _TB->tl;goto _TL80;_TL7F:;}{
# 400
struct Cyc_List_List*e=edges;_TL84: _TC= e;_TD= (uintptr_t)_TC;if(_TD)goto _TL82;else{goto _TL83;}
_TL82: _TE= e;_TF= _TE->hd;{struct _tuple0*_T1C=(struct _tuple0*)_TF;void*_T1D;{struct _tuple0 _T1E=*_T1C;_T1D= _T1E.f0;}{void*x=_T1D;_T10= Cyc_Dict_lookup(N,x);_T11= (intptr_t)_T10;_T12= (unsigned)_T11;
if(_T12!=0U)goto _TL85;_T13= input;_T14= & output;_T15= (struct Cyc_Dict_Dict*)_T14;_T16= & N;_T17= (struct Cyc_Dict_Dict*)_T16;_T18= & S;_T19= x;
Cyc_Graph_traverse(_T13,_T15,_T17,_T18,_T19,1U);goto _TL86;_TL85: _TL86:;}}_T1A= e;
# 400
e= _T1A->tl;goto _TL84;_TL83:;}_T1B= output;
# 405
return _T1B;}}}}
# 409
static void Cyc_Graph_tsort0(struct Cyc_Dict_Dict input,struct Cyc_List_List**output,struct Cyc_Dict_Dict*N,struct Cyc_List_List**S,void*x,unsigned k){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;struct Cyc_List_List**_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict*_T4;struct Cyc_Dict_Dict _T5;void*_T6;unsigned _T7;intptr_t _T8;void*_T9;_Bool _TA;struct Cyc_Dict_Dict*_TB;struct Cyc_Dict_Dict _TC;void*_TD;void*_TE;intptr_t _TF;unsigned _T10;struct Cyc_Dict_Dict _T11;struct Cyc_List_List**_T12;struct Cyc_Dict_Dict*_T13;struct Cyc_List_List**_T14;void*_T15;unsigned _T16;struct Cyc_Dict_Dict*_T17;struct Cyc_Dict_Dict _T18;void*_T19;void*_T1A;intptr_t _T1B;unsigned _T1C;struct Cyc_Dict_Dict*_T1D;struct Cyc_Dict_Dict _T1E;void*_T1F;void*_T20;intptr_t _T21;unsigned _T22;struct Cyc_Dict_Dict*_T23;struct Cyc_Dict_Dict*_T24;struct Cyc_Dict_Dict _T25;void*_T26;unsigned _T27;intptr_t _T28;void*_T29;struct Cyc_Dict_Dict*_T2A;struct Cyc_Dict_Dict _T2B;void*_T2C;void*_T2D;intptr_t _T2E;unsigned _T2F;unsigned _T30;struct Cyc_Dict_Dict _T31;const struct _CycFn*_T32;struct Cyc_List_List**_T33;struct Cyc_List_List*_T34;uintptr_t _T35;struct Cyc_List_List*_T36;int _T37;void(*_T38)(void);void*(*_T39)(const struct _CycFn*self,void*,void*);void*_T3A;intptr_t _T3B;struct Cyc_List_List*_T3C;struct Cyc_List_List**_T3D;struct Cyc_List_List*_T3E;uintptr_t _T3F;struct Cyc_List_List**_T40;struct Cyc_List_List*_T41;struct Cyc_Dict_Dict*_T42;struct Cyc_Dict_Dict*_T43;struct Cyc_Dict_Dict _T44;void*_T45;intptr_t _T46;void*_T47;struct Cyc_List_List**_T48;struct Cyc_List_List*_T49;struct Cyc_List_List**_T4A;int _T4B;void(*_T4C)(void);void*(*_T4D)(const struct _CycFn*self,void*,void*);void*_T4E;intptr_t _T4F;struct Cyc_List_List**_T50;struct Cyc_List_List**_T51;struct Cyc_List_List*_T52;struct Cyc_List_List*_T53;struct Cyc_List_List**_T54;struct Cyc_List_List**_T55;struct Cyc_List_List*_T56;struct Cyc_List_List*_T57;_T0= S;{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));
# 412
_T58->hd= x;_T2= S;_T58->tl= *_T2;_T1= (struct Cyc_List_List*)_T58;}*_T0= _T1;_T3= N;_T4= N;_T5= *_T4;_T6= x;_T7= k;_T8= (intptr_t)_T7;_T9= (void*)_T8;
({__typeof__(Cyc_Dict_insert(_T5,_T6,_T9))_T58=Cyc_Dict_insert(_T5,_T6,_T9);*_T3= _T58;});{
struct Cyc_Set_Set*targets=Cyc_Graph_get_targets(input,x);_TL8A: _TA= Cyc_Set_is_empty(targets);if(_TA)goto _TL89;else{goto _TL88;}
_TL88:{void*y=Cyc_Set_choose(targets);
targets= Cyc_Set_delete(targets,y);_TB= N;_TC= *_TB;_TD= y;_TE= Cyc_Dict_lookup(_TC,_TD);_TF= (intptr_t)_TE;_T10= (unsigned)_TF;
if(_T10!=0U)goto _TL8B;_T11= input;_T12= output;_T13= N;_T14= S;_T15= y;_T16= k + 1U;
Cyc_Graph_tsort0(_T11,_T12,_T13,_T14,_T15,_T16);goto _TL8C;_TL8B: _TL8C: _T17= N;_T18= *_T17;_T19= y;_T1A= Cyc_Dict_lookup(_T18,_T19);_T1B= (intptr_t)_T1A;{
unsigned Ny=(unsigned)_T1B;_T1C= Ny;_T1D= N;_T1E= *_T1D;_T1F= x;_T20= Cyc_Dict_lookup(_T1E,_T1F);_T21= (intptr_t)_T20;_T22= (unsigned)_T21;
if(_T1C >= _T22)goto _TL8D;_T23= N;_T24= N;_T25= *_T24;_T26= x;_T27= Ny;_T28= (intptr_t)_T27;_T29= (void*)_T28;
({__typeof__(Cyc_Dict_insert(_T25,_T26,_T29))_T58=Cyc_Dict_insert(_T25,_T26,_T29);*_T23= _T58;});goto _TL8E;_TL8D: _TL8E:;}}goto _TL8A;_TL89:;}_T2A= N;_T2B= *_T2A;_T2C= x;_T2D= Cyc_Dict_lookup(_T2B,_T2C);_T2E= (intptr_t)_T2D;_T2F= (unsigned)_T2E;_T30= k;
# 423
if(_T2F!=_T30)goto _TL8F;_T31= input;{
const struct _CycFn*cmp=_T31.rel;_T32= cmp;{
struct Cyc_Set_Set*component=Cyc_Set_empty(_T32);_T33= S;{
struct Cyc_List_List*s=*_T33;_TL94: _T34= s;_T35= (uintptr_t)_T34;if(_T35)goto _TL92;else{goto _TL93;}
_TL92: _T36= s;{void*top=_T36->hd;
component= Cyc_Set_insert(component,top);{const struct _CycFn*_T58=cmp;_T38= _T58->call;_T39= (void*(*)(const struct _CycFn*self,void*,void*))_T38;_T3A= _T39(_T58,top,x);_T3B= (intptr_t)_T3A;_T37= (int)_T3B;}
if(_T37!=0)goto _TL95;goto _TL93;_TL95:;}_T3C= s;
# 426
s= _T3C->tl;goto _TL94;_TL93:;}
# 432
_TL9A: _T3D= S;_T3E= *_T3D;_T3F= (uintptr_t)_T3E;if(_T3F)goto _TL98;else{goto _TL99;}
_TL98: _T40= S;_T41= *_T40;{void*top=_T41->hd;_T42= N;_T43= N;_T44= *_T43;_T45= top;_T46= (intptr_t)4294967295U;_T47= (void*)_T46;
({__typeof__(Cyc_Dict_insert(_T44,_T45,_T47))_T58=Cyc_Dict_insert(_T44,_T45,_T47);*_T42= _T58;});_T48= output;{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));
_T58->hd= top;_T4A= output;_T58->tl= *_T4A;_T49= (struct Cyc_List_List*)_T58;}*_T48= _T49;{const struct _CycFn*_T58=cmp;_T4C= _T58->call;_T4D= (void*(*)(const struct _CycFn*self,void*,void*))_T4C;_T4E= _T4D(_T58,top,x);_T4F= (intptr_t)_T4E;_T4B= (int)_T4F;}
if(_T4B!=0)goto _TL9B;_T50= S;_T51= S;_T52= *_T51;_T53= 
_check_null(_T52);*_T50= _T53->tl;goto _TL99;_TL9B:;}_T54= S;_T55= S;_T56= *_T55;_T57= 
# 432
_check_null(_T56);*_T54= _T57->tl;goto _TL9A;_TL99:;}}goto _TL90;_TL8F: _TL90:;}
# 443
struct Cyc_List_List*Cyc_Graph_tsort(struct Cyc_Dict_Dict input){struct Cyc_Dict_Dict _T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;uintptr_t _T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Dict_Dict _T6;void*_T7;intptr_t _T8;void*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;uintptr_t _TC;struct Cyc_List_List*_TD;void*_TE;void*_TF;intptr_t _T10;unsigned _T11;struct Cyc_Dict_Dict _T12;struct Cyc_List_List**_T13;struct Cyc_Dict_Dict*_T14;struct Cyc_Dict_Dict*_T15;struct Cyc_List_List**_T16;void*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;_T0= input;{
const struct _CycFn*cmp=_T0.rel;
struct Cyc_List_List*edges=Cyc_Dict_to_list(input);
struct Cyc_List_List*output=0;
struct Cyc_List_List*S=0;_T1= cmp;{
struct Cyc_Dict_Dict N=Cyc_Dict_empty(_T1);{
struct Cyc_List_List*e=edges;_TLA0: _T2= e;_T3= (uintptr_t)_T2;if(_T3)goto _TL9E;else{goto _TL9F;}
_TL9E: _T4= e;_T5= _T4->hd;{struct _tuple0*_T1A=(struct _tuple0*)_T5;void*_T1B;{struct _tuple0 _T1C=*_T1A;_T1B= _T1C.f0;}{void*x=_T1B;_T6= N;_T7= x;_T8= (intptr_t)0U;_T9= (void*)_T8;
N= Cyc_Dict_insert(_T6,_T7,_T9);}}_TA= e;
# 449
e= _TA->tl;goto _TLA0;_TL9F:;}{
# 453
struct Cyc_List_List*e=edges;_TLA4: _TB= e;_TC= (uintptr_t)_TB;if(_TC)goto _TLA2;else{goto _TLA3;}
_TLA2: _TD= e;_TE= _TD->hd;{struct _tuple0*_T1A=(struct _tuple0*)_TE;void*_T1B;{struct _tuple0 _T1C=*_T1A;_T1B= _T1C.f0;}{void*x=_T1B;_TF= Cyc_Dict_lookup(N,x);_T10= (intptr_t)_TF;_T11= (unsigned)_T10;
if(_T11!=0U)goto _TLA5;_T12= input;_T13= & output;_T14= & N;_T15= (struct Cyc_Dict_Dict*)_T14;_T16= & S;_T17= x;
Cyc_Graph_tsort0(_T12,_T13,_T15,_T16,_T17,1U);goto _TLA6;_TLA5: _TLA6:;}}_T18= e;
# 453
e= _T18->tl;goto _TLA4;_TLA3:;}_T19= output;
# 458
return _T19;}}}
