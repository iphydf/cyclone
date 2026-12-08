#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Impossible[11U];struct Cyc_Core_Impossible_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};struct Cyc_SlowDict_Dict;extern char Cyc_SlowDict_Present[8U];struct Cyc_SlowDict_Present_exn_struct{char*tag;};extern char Cyc_SlowDict_Absent[7U];struct Cyc_SlowDict_Absent_exn_struct{char*tag;};struct Cyc_Splay_node;struct Cyc_Splay_noderef{struct Cyc_Splay_node*v;};struct Cyc_Splay_Leaf_Splay_tree_struct{int tag;int f1;};struct Cyc_Splay_Node_Splay_tree_struct{int tag;struct Cyc_Splay_noderef*f1;};struct Cyc_Splay_node{void*key;void*data;void*left;void*right;};
# 46 "cyclone/library/std/splay.h"
extern _Bool Cyc_Splay_splay(const struct _CycFn*,void*,void*);char Cyc_SlowDict_Absent[7U]="Absent";char Cyc_SlowDict_Present[8U]="Present";
# 32 "cyclone/library/std/slowdict.cyc"
struct Cyc_SlowDict_Absent_exn_struct Cyc_SlowDict_Absent_val={Cyc_SlowDict_Absent};
struct Cyc_SlowDict_Present_exn_struct Cyc_SlowDict_Present_val={Cyc_SlowDict_Present};struct Cyc_SlowDict_Dict{const struct _CycFn*reln;void*tree;};
# 41
struct Cyc_SlowDict_Dict*Cyc_SlowDict_empty(const struct _CycFn*comp){struct Cyc_Splay_Leaf_Splay_tree_struct*_T0;struct Cyc_SlowDict_Dict*_T1;{struct Cyc_Splay_Leaf_Splay_tree_struct*_T2=_cycalloc(sizeof(struct Cyc_Splay_Leaf_Splay_tree_struct));_T2->tag= 0;
_T2->f1= 0;_T0= (struct Cyc_Splay_Leaf_Splay_tree_struct*)_T2;}{void*t=(void*)_T0;{struct Cyc_SlowDict_Dict*_T2=_cycalloc(sizeof(struct Cyc_SlowDict_Dict));
_T2->reln= comp;_T2->tree= t;_T1= (struct Cyc_SlowDict_Dict*)_T2;}return _T1;}}
# 49
_Bool Cyc_SlowDict_is_empty(struct Cyc_SlowDict_Dict*d){struct Cyc_SlowDict_Dict*_T0;int*_T1;int _T2;_Bool _T3;_Bool _T4;_T0= d;{
void*_T5=_T0->tree;_T1= (int*)_T5;_T2= *_T1;if(_T2!=0)goto _TL0;_T3= (_Bool)1;
# 52
return _T3;_TL0: _T4= (_Bool)0;
# 54
return _T4;;}}
# 58
_Bool Cyc_SlowDict_member(struct Cyc_SlowDict_Dict*d,void*key){struct Cyc_SlowDict_Dict*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_SlowDict_Dict*_T3;void*_T4;_Bool _T5;_T0= d;_T1= _T0->reln;_T2= key;_T3= d;_T4= _T3->tree;_T5= Cyc_Splay_splay(_T1,_T2,_T4);return _T5;}
# 60
struct Cyc_SlowDict_Dict*Cyc_SlowDict_insert(struct Cyc_SlowDict_Dict*d,void*key,void*data){struct Cyc_Splay_Leaf_Splay_tree_struct*_T0;struct Cyc_SlowDict_Dict*_T1;const struct _CycFn*_T2;void*_T3;struct Cyc_SlowDict_Dict*_T4;void*_T5;_Bool _T6;struct Cyc_SlowDict_Dict*_T7;int*_T8;int _T9;struct Cyc_Splay_noderef*_TA;struct Cyc_Splay_node*_TB;struct Cyc_Splay_noderef*_TC;struct Cyc_Splay_node*_TD;struct Cyc_SlowDict_Dict*_TE;int*_TF;int _T10;struct Cyc_Splay_noderef*_T11;int _T12;struct Cyc_SlowDict_Dict*_T13;void(*_T14)(void);void*(*_T15)(const struct _CycFn*self,void*,void*);void*_T16;struct Cyc_Splay_node*_T17;void*_T18;void*_T19;intptr_t _T1A;struct Cyc_Splay_node*_T1B;struct Cyc_Splay_Node_Splay_tree_struct*_T1C;struct Cyc_Splay_noderef*_T1D;struct Cyc_Splay_node*_T1E;struct Cyc_Splay_node*_T1F;struct Cyc_Splay_node*_T20;struct Cyc_Splay_node*_T21;struct Cyc_Splay_Node_Splay_tree_struct*_T22;struct Cyc_Splay_noderef*_T23;struct Cyc_Splay_node*_T24;struct Cyc_Splay_node*_T25;struct Cyc_Splay_node*_T26;struct Cyc_Splay_node*_T27;struct Cyc_Splay_node*_T28;struct Cyc_SlowDict_Dict*_T29;struct Cyc_SlowDict_Dict*_T2A;struct Cyc_Splay_Node_Splay_tree_struct*_T2B;struct Cyc_Splay_noderef*_T2C;struct Cyc_Splay_node*_T2D;{struct Cyc_Splay_Leaf_Splay_tree_struct*_T2E=_cycalloc(sizeof(struct Cyc_Splay_Leaf_Splay_tree_struct));_T2E->tag= 0;
_T2E->f1= 0;_T0= (struct Cyc_Splay_Leaf_Splay_tree_struct*)_T2E;}{void*leaf=(void*)_T0;
void*newleft=leaf;void*newright=leaf;_T1= d;_T2= _T1->reln;_T3= key;_T4= d;_T5= _T4->tree;_T6= 
Cyc_Splay_splay(_T2,_T3,_T5);if(!_T6)goto _TL2;_T7= d;{
# 65
void*_T2E=_T7->tree;struct Cyc_Splay_noderef*_T2F;_T8= (int*)_T2E;_T9= *_T8;if(_T9!=1)goto _TL4;{struct Cyc_Splay_Node_Splay_tree_struct*_T30=(struct Cyc_Splay_Node_Splay_tree_struct*)_T2E;_T2F= _T30->f1;}{struct Cyc_Splay_noderef*n=_T2F;_TA= n;_TB= _TA->v;
# 67
newleft= _TB->left;_TC= n;_TD= _TC->v;
newright= _TD->right;goto _LL0;}_TL4: goto _LL0;_LL0:;}goto _TL3;
# 74
_TL2: _TE= d;{void*_T2E=_TE->tree;struct Cyc_Splay_noderef*_T2F;_TF= (int*)_T2E;_T10= *_TF;if(_T10!=1)goto _TL6;{struct Cyc_Splay_Node_Splay_tree_struct*_T30=(struct Cyc_Splay_Node_Splay_tree_struct*)_T2E;_T2F= _T30->f1;}{struct Cyc_Splay_noderef*nr=_T2F;_T11= nr;{
# 76
struct Cyc_Splay_node*n=_T11->v;_T13= d;{const struct _CycFn*_T30=_T13->reln;_T14= _T30->call;_T15= (void*(*)(const struct _CycFn*self,void*,void*))_T14;_T16= key;_T17= n;_T18= _T17->key;_T19= _T15(_T30,_T16,_T18);_T1A= (intptr_t)_T19;_T12= (int)_T1A;}
if(_T12 >= 0)goto _TL8;_T1B= n;
newleft= _T1B->left;{struct Cyc_Splay_Node_Splay_tree_struct*_T30=_cycalloc(sizeof(struct Cyc_Splay_Node_Splay_tree_struct));_T30->tag= 1;{struct Cyc_Splay_noderef*_T31=_cycalloc(sizeof(struct Cyc_Splay_noderef));{struct Cyc_Splay_node*_T32=_cycalloc(sizeof(struct Cyc_Splay_node));_T1F= n;
_T32->key= _T1F->key;_T20= n;_T32->data= _T20->data;_T32->left= leaf;_T21= n;_T32->right= _T21->right;_T1E= (struct Cyc_Splay_node*)_T32;}_T31->v= _T1E;_T1D= (struct Cyc_Splay_noderef*)_T31;}_T30->f1= _T1D;_T1C= (struct Cyc_Splay_Node_Splay_tree_struct*)_T30;}newright= (void*)_T1C;goto _TL9;
# 81
_TL8:{struct Cyc_Splay_Node_Splay_tree_struct*_T30=_cycalloc(sizeof(struct Cyc_Splay_Node_Splay_tree_struct));_T30->tag= 1;{struct Cyc_Splay_noderef*_T31=_cycalloc(sizeof(struct Cyc_Splay_noderef));{struct Cyc_Splay_node*_T32=_cycalloc(sizeof(struct Cyc_Splay_node));_T25= n;_T32->key= _T25->key;_T26= n;_T32->data= _T26->data;_T27= n;_T32->left= _T27->left;_T32->right= leaf;_T24= (struct Cyc_Splay_node*)_T32;}_T31->v= _T24;_T23= (struct Cyc_Splay_noderef*)_T31;}_T30->f1= _T23;_T22= (struct Cyc_Splay_Node_Splay_tree_struct*)_T30;}newleft= (void*)_T22;_T28= n;
newright= _T28->right;_TL9: goto _LL5;}}_TL6: goto _LL5;_LL5:;}_TL3:{struct Cyc_SlowDict_Dict*_T2E=_cycalloc(sizeof(struct Cyc_SlowDict_Dict));_T2A= d;
# 89
_T2E->reln= _T2A->reln;{struct Cyc_Splay_Node_Splay_tree_struct*_T2F=_cycalloc(sizeof(struct Cyc_Splay_Node_Splay_tree_struct));_T2F->tag= 1;{struct Cyc_Splay_noderef*_T30=_cycalloc(sizeof(struct Cyc_Splay_noderef));{struct Cyc_Splay_node*_T31=_cycalloc(sizeof(struct Cyc_Splay_node));_T31->key= key;_T31->data= data;_T31->left= newleft;_T31->right= newright;_T2D= (struct Cyc_Splay_node*)_T31;}_T30->v= _T2D;_T2C= (struct Cyc_Splay_noderef*)_T30;}_T2F->f1= _T2C;_T2B= (struct Cyc_Splay_Node_Splay_tree_struct*)_T2F;}_T2E->tree= (void*)_T2B;_T29= (struct Cyc_SlowDict_Dict*)_T2E;}return _T29;}}
# 92
struct Cyc_SlowDict_Dict*Cyc_SlowDict_insert_new(struct Cyc_SlowDict_Dict*d,void*key,void*data){struct Cyc_SlowDict_Dict*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_SlowDict_Dict*_T3;void*_T4;_Bool _T5;struct Cyc_SlowDict_Present_exn_struct*_T6;struct Cyc_SlowDict_Present_exn_struct*_T7;struct Cyc_SlowDict_Dict*_T8;_T0= d;_T1= _T0->reln;_T2= key;_T3= d;_T4= _T3->tree;_T5= 
# 94
Cyc_Splay_splay(_T1,_T2,_T4);if(!_T5)goto _TLA;_T6= & Cyc_SlowDict_Present_val;_T7= (struct Cyc_SlowDict_Present_exn_struct*)_T6;_rethrow(_T7);goto _TLB;_TLA: _TLB: _T8= 
# 96
Cyc_SlowDict_insert(d,key,data);return _T8;}struct _tuple0{void*f0;void*f1;};
# 99
struct Cyc_SlowDict_Dict*Cyc_SlowDict_inserts(struct Cyc_SlowDict_Dict*d,struct Cyc_List_List*kds){struct Cyc_SlowDict_Dict*_T0;struct Cyc_List_List*_T1;void*_T2;struct _tuple0*_T3;struct _tuple0 _T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;struct _tuple0*_T8;struct _tuple0 _T9;void*_TA;struct Cyc_List_List*_TB;struct Cyc_SlowDict_Dict*_TC;
_TLF: if(kds!=0)goto _TLD;else{goto _TLE;}
_TLD: _T0= d;_T1= kds;_T2= _T1->hd;_T3= (struct _tuple0*)_T2;_T4= *_T3;_T5= _T4.f0;_T6= kds;_T7= _T6->hd;_T8= (struct _tuple0*)_T7;_T9= *_T8;_TA= _T9.f1;d= Cyc_SlowDict_insert(_T0,_T5,_TA);_TB= kds;
# 100
kds= _TB->tl;goto _TLF;_TLE: _TC= d;
# 102
return _TC;}
# 105
struct Cyc_SlowDict_Dict*Cyc_SlowDict_singleton(const struct _CycFn*comp,void*key,void*data){struct Cyc_Splay_Leaf_Splay_tree_struct*_T0;struct Cyc_Splay_Leaf_Splay_tree_struct*_T1;struct Cyc_SlowDict_Dict*_T2;struct Cyc_Splay_Node_Splay_tree_struct*_T3;struct Cyc_Splay_noderef*_T4;struct Cyc_Splay_node*_T5;struct Cyc_Splay_Leaf_Splay_tree_struct*_T6;struct Cyc_Splay_Leaf_Splay_tree_struct*_T7;
struct Cyc_Splay_Leaf_Splay_tree_struct*leaf;leaf= _cycalloc(sizeof(struct Cyc_Splay_Leaf_Splay_tree_struct));_T0= leaf;_T0->tag= 0;_T1= leaf;_T1->f1= 0;{struct Cyc_SlowDict_Dict*_T8=_cycalloc(sizeof(struct Cyc_SlowDict_Dict));
_T8->reln= comp;{struct Cyc_Splay_Node_Splay_tree_struct*_T9=_cycalloc(sizeof(struct Cyc_Splay_Node_Splay_tree_struct));_T9->tag= 1;{struct Cyc_Splay_noderef*_TA=_cycalloc(sizeof(struct Cyc_Splay_noderef));{struct Cyc_Splay_node*_TB=_cycalloc(sizeof(struct Cyc_Splay_node));_TB->key= key;_TB->data= data;_T6= leaf;_TB->left= (void*)_T6;_T7= leaf;_TB->right= (void*)_T7;_T5= (struct Cyc_Splay_node*)_TB;}_TA->v= _T5;_T4= (struct Cyc_Splay_noderef*)_TA;}_T9->f1= _T4;_T3= (struct Cyc_Splay_Node_Splay_tree_struct*)_T9;}_T8->tree= (void*)_T3;_T2= (struct Cyc_SlowDict_Dict*)_T8;}return _T2;}
# 110
void*Cyc_SlowDict_lookup(struct Cyc_SlowDict_Dict*d,void*key){struct Cyc_SlowDict_Dict*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_SlowDict_Dict*_T3;void*_T4;_Bool _T5;struct Cyc_SlowDict_Dict*_T6;int*_T7;int _T8;struct Cyc_Splay_noderef*_T9;struct Cyc_Splay_node*_TA;void*_TB;struct Cyc_Core_Impossible_exn_struct*_TC;void*_TD;struct Cyc_SlowDict_Absent_exn_struct*_TE;struct Cyc_SlowDict_Absent_exn_struct*_TF;_T0= d;_T1= _T0->reln;_T2= key;_T3= d;_T4= _T3->tree;_T5= 
Cyc_Splay_splay(_T1,_T2,_T4);if(!_T5)goto _TL10;_T6= d;{
void*_T10=_T6->tree;struct Cyc_Splay_noderef*_T11;_T7= (int*)_T10;_T8= *_T7;if(_T8!=1)goto _TL12;{struct Cyc_Splay_Node_Splay_tree_struct*_T12=(struct Cyc_Splay_Node_Splay_tree_struct*)_T10;_T11= _T12->f1;}{struct Cyc_Splay_noderef*nr=_T11;_T9= nr;_TA= _T9->v;_TB= _TA->data;
# 114
return _TB;}_TL12:{struct Cyc_Core_Impossible_exn_struct*_T12=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T12->tag= Cyc_Core_Impossible;
# 116
({__typeof__(_tag_fat("Dict::lookup",sizeof(char),13U))_T13=_tag_fat("Dict::lookup",sizeof(char),13U);_T12->f1= _T13;});_TC= (struct Cyc_Core_Impossible_exn_struct*)_T12;}_TD= (void*)_TC;_rethrow(_TD);;}goto _TL11;_TL10: _TL11: _TE= & Cyc_SlowDict_Absent_val;_TF= (struct Cyc_SlowDict_Absent_exn_struct*)_TE;_rethrow(_TF);}
# 121
struct Cyc_Core_Opt*Cyc_SlowDict_lookup_opt(struct Cyc_SlowDict_Dict*d,void*key){struct Cyc_SlowDict_Dict*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_SlowDict_Dict*_T3;void*_T4;_Bool _T5;struct Cyc_SlowDict_Dict*_T6;int*_T7;int _T8;struct Cyc_Core_Opt*_T9;struct Cyc_Splay_noderef*_TA;struct Cyc_Splay_node*_TB;struct Cyc_Core_Impossible_exn_struct*_TC;void*_TD;_T0= d;_T1= _T0->reln;_T2= key;_T3= d;_T4= _T3->tree;_T5= 
Cyc_Splay_splay(_T1,_T2,_T4);if(!_T5)goto _TL14;_T6= d;{
void*_TE=_T6->tree;struct Cyc_Splay_noderef*_TF;_T7= (int*)_TE;_T8= *_T7;if(_T8!=1)goto _TL16;{struct Cyc_Splay_Node_Splay_tree_struct*_T10=(struct Cyc_Splay_Node_Splay_tree_struct*)_TE;_TF= _T10->f1;}{struct Cyc_Splay_noderef*nr=_TF;{struct Cyc_Core_Opt*_T10=_cycalloc(sizeof(struct Cyc_Core_Opt));_TA= nr;_TB= _TA->v;
# 125
_T10->v= _TB->data;_T9= (struct Cyc_Core_Opt*)_T10;}return _T9;}_TL16:{struct Cyc_Core_Impossible_exn_struct*_T10=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T10->tag= Cyc_Core_Impossible;
# 127
({__typeof__(_tag_fat("Dict::lookup",sizeof(char),13U))_T11=_tag_fat("Dict::lookup",sizeof(char),13U);_T10->f1= _T11;});_TC= (struct Cyc_Core_Impossible_exn_struct*)_T10;}_TD= (void*)_TC;_rethrow(_TD);;}goto _TL15;_TL14: _TL15:
# 129
 return 0;}
# 132
static int Cyc_SlowDict_get_largest(void*x,void*y){return 1;}static int Cyc_SlowDict_get_largest(void*,void*);static void*Cyc_SlowDict_get_largest__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_SlowDict_get_largest(a0,a1));}static const struct _CycFn Cyc_SlowDict_get_largest__fn={(void(*)(void))Cyc_SlowDict_get_largest__entry,(void(*)(void))Cyc_SlowDict_get_largest};
# 134
struct Cyc_SlowDict_Dict*Cyc_SlowDict_delete(struct Cyc_SlowDict_Dict*d,void*key){struct Cyc_SlowDict_Dict*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_SlowDict_Dict*_T3;void*_T4;_Bool _T5;struct Cyc_SlowDict_Dict*_T6;int*_T7;int _T8;struct Cyc_Core_Impossible_exn_struct*_T9;void*_TA;struct Cyc_Splay_noderef*_TB;struct Cyc_Splay_node*_TC;int*_TD;int _TE;struct Cyc_SlowDict_Dict*_TF;struct Cyc_SlowDict_Dict*_T10;struct Cyc_Splay_node*_T11;struct Cyc_Splay_node*_T12;int*_T13;int _T14;struct Cyc_SlowDict_Dict*_T15;struct Cyc_SlowDict_Dict*_T16;struct Cyc_Splay_node*_T17;const struct _CycFn*_T18;void*_T19;struct Cyc_Splay_node*_T1A;void*_T1B;struct Cyc_Splay_noderef*_T1C;struct Cyc_SlowDict_Dict*_T1D;struct Cyc_SlowDict_Dict*_T1E;struct Cyc_Splay_Node_Splay_tree_struct*_T1F;struct Cyc_Splay_noderef*_T20;struct Cyc_Splay_node*_T21;struct Cyc_Splay_node*_T22;struct Cyc_Splay_node*_T23;struct Cyc_Splay_node*_T24;struct Cyc_Splay_node*_T25;struct Cyc_SlowDict_Dict*_T26;_T0= d;_T1= _T0->reln;_T2= key;_T3= d;_T4= _T3->tree;_T5= 
Cyc_Splay_splay(_T1,_T2,_T4);if(!_T5)goto _TL18;_T6= d;{
void*_T27=_T6->tree;struct Cyc_Splay_noderef*_T28;_T7= (int*)_T27;_T8= *_T7;if(_T8!=0)goto _TL1A;{struct Cyc_Core_Impossible_exn_struct*_T29=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T29->tag= Cyc_Core_Impossible;
# 138
({__typeof__(_tag_fat("Dict::lookup",sizeof(char),13U))_T2A=_tag_fat("Dict::lookup",sizeof(char),13U);_T29->f1= _T2A;});_T9= (struct Cyc_Core_Impossible_exn_struct*)_T29;}_TA= (void*)_T9;_rethrow(_TA);goto _TL1B;_TL1A:{struct Cyc_Splay_Node_Splay_tree_struct*_T29=(struct Cyc_Splay_Node_Splay_tree_struct*)_T27;_T28= _T29->f1;}{struct Cyc_Splay_noderef*nr=_T28;_TB= nr;{
# 140
struct Cyc_Splay_node*n=_TB->v;_TC= n;{
void*_T29=_TC->left;struct Cyc_Splay_noderef*_T2A;_TD= (int*)_T29;_TE= *_TD;if(_TE!=0)goto _TL1C;{struct Cyc_SlowDict_Dict*_T2B=_cycalloc(sizeof(struct Cyc_SlowDict_Dict));_T10= d;
# 143
_T2B->reln= _T10->reln;_T11= n;_T2B->tree= _T11->right;_TF= (struct Cyc_SlowDict_Dict*)_T2B;}return _TF;_TL1C:{struct Cyc_Splay_Node_Splay_tree_struct*_T2B=(struct Cyc_Splay_Node_Splay_tree_struct*)_T29;_T2A= _T2B->f1;}{struct Cyc_Splay_noderef*noderef_left=_T2A;_T12= n;{
# 145
void*_T2B=_T12->right;struct Cyc_Splay_noderef*_T2C;_T13= (int*)_T2B;_T14= *_T13;if(_T14!=0)goto _TL1E;{struct Cyc_SlowDict_Dict*_T2D=_cycalloc(sizeof(struct Cyc_SlowDict_Dict));_T16= d;
# 147
_T2D->reln= _T16->reln;_T17= n;_T2D->tree= _T17->left;_T15= (struct Cyc_SlowDict_Dict*)_T2D;}return _T15;_TL1E:{struct Cyc_Splay_Node_Splay_tree_struct*_T2D=(struct Cyc_Splay_Node_Splay_tree_struct*)_T2B;_T2C= _T2D->f1;}{struct Cyc_Splay_noderef*node_ref_right=_T2C;_T18= & Cyc_SlowDict_get_largest__fn;_T19= key;_T1A= n;_T1B= _T1A->left;
# 149
Cyc_Splay_splay(_T18,_T19,_T1B);_T1C= noderef_left;{
struct Cyc_Splay_node*newtop=_T1C->v;{struct Cyc_SlowDict_Dict*_T2D=_cycalloc(sizeof(struct Cyc_SlowDict_Dict));_T1E= d;
_T2D->reln= _T1E->reln;{struct Cyc_Splay_Node_Splay_tree_struct*_T2E=_cycalloc(sizeof(struct Cyc_Splay_Node_Splay_tree_struct));_T2E->tag= 1;{struct Cyc_Splay_noderef*_T2F=_cycalloc(sizeof(struct Cyc_Splay_noderef));{struct Cyc_Splay_node*_T30=_cycalloc(sizeof(struct Cyc_Splay_node));_T22= newtop;_T30->key= _T22->key;_T23= newtop;_T30->data= _T23->data;_T24= newtop;
_T30->left= _T24->left;_T25= n;_T30->right= _T25->right;_T21= (struct Cyc_Splay_node*)_T30;}
# 151
_T2F->v= _T21;_T20= (struct Cyc_Splay_noderef*)_T2F;}_T2E->f1= _T20;_T1F= (struct Cyc_Splay_Node_Splay_tree_struct*)_T2E;}_T2D->tree= (void*)_T1F;_T1D= (struct Cyc_SlowDict_Dict*)_T2D;}return _T1D;}};}};}}}_TL1B:;}goto _TL19;
# 157
_TL18: _T26= d;return _T26;_TL19:;}
# 160
struct Cyc_SlowDict_Dict*Cyc_SlowDict_delete_present(struct Cyc_SlowDict_Dict*d,void*key){struct Cyc_SlowDict_Absent_exn_struct*_T0;struct Cyc_SlowDict_Absent_exn_struct*_T1;struct Cyc_SlowDict_Dict*_T2;
struct Cyc_SlowDict_Dict*d2=Cyc_SlowDict_delete(d,key);
if(d!=d2)goto _TL20;_T0= & Cyc_SlowDict_Absent_val;_T1= (struct Cyc_SlowDict_Absent_exn_struct*)_T0;_rethrow(_T1);goto _TL21;_TL20: _TL21: _T2= d2;
# 164
return _T2;}
# 167
static void*Cyc_SlowDict_fold_tree(const struct _CycFn*f,void*t,void*accum){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Splay_noderef*_T5;void*_T6;void(*_T7)(void);void*(*_T8)(const struct _CycFn*self,void*,void*,void*);struct Cyc_Splay_node*_T9;void*_TA;struct Cyc_Splay_node*_TB;void*_TC;const struct _CycFn*_TD;struct Cyc_Splay_node*_TE;void*_TF;const struct _CycFn*_T10;struct Cyc_Splay_node*_T11;void*_T12;void*_T13;void*_T14;void*_T15;struct Cyc_Splay_noderef*_T16;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL22;_T3= accum;
# 170
return _T3;_TL22: _T4= t;{struct Cyc_Splay_Node_Splay_tree_struct*_T17=(struct Cyc_Splay_Node_Splay_tree_struct*)_T4;_T16= _T17->f1;}{struct Cyc_Splay_noderef*nr=_T16;_T5= nr;{
# 172
struct Cyc_Splay_node*n=_T5->v;{const struct _CycFn*_T17=f;_T7= _T17->call;_T8= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T7;_T9= n;_TA= _T9->key;_TB= n;_TC= _TB->data;_TD= f;_TE= n;_TF= _TE->left;_T10= f;_T11= n;_T12= _T11->right;_T13= accum;_T14= 
Cyc_SlowDict_fold_tree(_T10,_T12,_T13);_T15= Cyc_SlowDict_fold_tree(_TD,_TF,_T14);_T6= _T8(_T17,_TA,_TC,_T15);}return _T6;}};}
# 176
void*Cyc_SlowDict_fold(const struct _CycFn*f,struct Cyc_SlowDict_Dict*d,void*accum){const struct _CycFn*_T0;struct Cyc_SlowDict_Dict*_T1;void*_T2;void*_T3;void*_T4;_T0= f;_T1= d;_T2= _T1->tree;_T3= accum;_T4= Cyc_SlowDict_fold_tree(_T0,_T2,_T3);return _T4;}
# 178
static void*Cyc_SlowDict_fold_tree_c(const struct _CycFn*f,void*env,void*t,void*accum){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Splay_noderef*_T5;void*_T6;void(*_T7)(void);void*(*_T8)(const struct _CycFn*self,void*,void*,void*,void*);void*_T9;struct Cyc_Splay_node*_TA;void*_TB;struct Cyc_Splay_node*_TC;void*_TD;const struct _CycFn*_TE;void*_TF;struct Cyc_Splay_node*_T10;void*_T11;const struct _CycFn*_T12;void*_T13;struct Cyc_Splay_node*_T14;void*_T15;void*_T16;void*_T17;void*_T18;struct Cyc_Splay_noderef*_T19;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL24;_T3= accum;
# 181
return _T3;_TL24: _T4= t;{struct Cyc_Splay_Node_Splay_tree_struct*_T1A=(struct Cyc_Splay_Node_Splay_tree_struct*)_T4;_T19= _T1A->f1;}{struct Cyc_Splay_noderef*nr=_T19;_T5= nr;{
# 183
struct Cyc_Splay_node*n=_T5->v;{const struct _CycFn*_T1A=f;_T7= _T1A->call;_T8= (void*(*)(const struct _CycFn*self,void*,void*,void*,void*))_T7;_T9= env;_TA= n;_TB= _TA->key;_TC= n;_TD= _TC->data;_TE= f;_TF= env;_T10= n;_T11= _T10->left;_T12= f;_T13= env;_T14= n;_T15= _T14->right;_T16= accum;_T17= 
# 185
Cyc_SlowDict_fold_tree_c(_T12,_T13,_T15,_T16);_T18= Cyc_SlowDict_fold_tree_c(_TE,_TF,_T11,_T17);_T6= _T8(_T1A,_T9,_TB,_TD,_T18);}
# 184
return _T6;}};}
# 188
void*Cyc_SlowDict_fold_c(const struct _CycFn*f,void*env,struct Cyc_SlowDict_Dict*dict,void*accum){const struct _CycFn*_T0;void*_T1;struct Cyc_SlowDict_Dict*_T2;void*_T3;void*_T4;void*_T5;_T0= f;_T1= env;_T2= dict;_T3= _T2->tree;_T4= accum;_T5= 
Cyc_SlowDict_fold_tree_c(_T0,_T1,_T3,_T4);return _T5;}
# 192
static void Cyc_SlowDict_app_tree(const struct _CycFn*f,void*t){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Splay_noderef*_T4;const struct _CycFn*_T5;struct Cyc_Splay_node*_T6;void*_T7;void(*_T8)(void);void*(*_T9)(const struct _CycFn*self,void*,void*);struct Cyc_Splay_node*_TA;void*_TB;struct Cyc_Splay_node*_TC;void*_TD;const struct _CycFn*_TE;struct Cyc_Splay_node*_TF;void*_T10;struct Cyc_Splay_noderef*_T11;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL26;goto _LL0;_TL26: _T3= t;{struct Cyc_Splay_Node_Splay_tree_struct*_T12=(struct Cyc_Splay_Node_Splay_tree_struct*)_T3;_T11= _T12->f1;}{struct Cyc_Splay_noderef*nr=_T11;_T4= nr;{
# 197
struct Cyc_Splay_node*n=_T4->v;_T5= f;_T6= n;_T7= _T6->left;
Cyc_SlowDict_app_tree(_T5,_T7);{const struct _CycFn*_T12=f;_T8= _T12->call;_T9= (void*(*)(const struct _CycFn*self,void*,void*))_T8;_TA= n;_TB= _TA->key;_TC= n;_TD= _TC->data;_T9(_T12,_TB,_TD);}_TE= f;_TF= n;_T10= _TF->right;
# 200
Cyc_SlowDict_app_tree(_TE,_T10);goto _LL0;}}_LL0:;}
# 204
void Cyc_SlowDict_app(const struct _CycFn*f,struct Cyc_SlowDict_Dict*d){const struct _CycFn*_T0;struct Cyc_SlowDict_Dict*_T1;void*_T2;_T0= f;_T1= d;_T2= _T1->tree;Cyc_SlowDict_app_tree(_T0,_T2);}
# 206
static void Cyc_SlowDict_iter_tree(const struct _CycFn*f,void*t){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Splay_noderef*_T4;const struct _CycFn*_T5;struct Cyc_Splay_node*_T6;void*_T7;void(*_T8)(void);void(*_T9)(const struct _CycFn*self,void*,void*);struct Cyc_Splay_node*_TA;void*_TB;struct Cyc_Splay_node*_TC;void*_TD;const struct _CycFn*_TE;struct Cyc_Splay_node*_TF;void*_T10;struct Cyc_Splay_noderef*_T11;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL28;goto _LL0;_TL28: _T3= t;{struct Cyc_Splay_Node_Splay_tree_struct*_T12=(struct Cyc_Splay_Node_Splay_tree_struct*)_T3;_T11= _T12->f1;}{struct Cyc_Splay_noderef*nr=_T11;_T4= nr;{
# 211
struct Cyc_Splay_node*n=_T4->v;_T5= f;_T6= n;_T7= _T6->left;
Cyc_SlowDict_iter_tree(_T5,_T7);{const struct _CycFn*_T12=f;_T8= _T12->call;_T9= (void(*)(const struct _CycFn*self,void*,void*))_T8;_TA= n;_TB= _TA->key;_TC= n;_TD= _TC->data;_T9(_T12,_TB,_TD);}_TE= f;_TF= n;_T10= _TF->right;
# 214
Cyc_SlowDict_iter_tree(_TE,_T10);goto _LL0;}}_LL0:;}
# 218
void Cyc_SlowDict_iter(const struct _CycFn*f,struct Cyc_SlowDict_Dict*d){const struct _CycFn*_T0;struct Cyc_SlowDict_Dict*_T1;void*_T2;_T0= f;_T1= d;_T2= _T1->tree;Cyc_SlowDict_iter_tree(_T0,_T2);}
# 220
static void Cyc_SlowDict_app_tree_c(const struct _CycFn*f,void*env,void*t){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Splay_noderef*_T4;const struct _CycFn*_T5;void*_T6;struct Cyc_Splay_node*_T7;void*_T8;void(*_T9)(void);void*(*_TA)(const struct _CycFn*self,void*,void*,void*);void*_TB;struct Cyc_Splay_node*_TC;void*_TD;struct Cyc_Splay_node*_TE;void*_TF;const struct _CycFn*_T10;void*_T11;struct Cyc_Splay_node*_T12;void*_T13;struct Cyc_Splay_noderef*_T14;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL2A;goto _LL0;_TL2A: _T3= t;{struct Cyc_Splay_Node_Splay_tree_struct*_T15=(struct Cyc_Splay_Node_Splay_tree_struct*)_T3;_T14= _T15->f1;}{struct Cyc_Splay_noderef*nr=_T14;_T4= nr;{
# 225
struct Cyc_Splay_node*n=_T4->v;_T5= f;_T6= env;_T7= n;_T8= _T7->left;
Cyc_SlowDict_app_tree_c(_T5,_T6,_T8);{const struct _CycFn*_T15=f;_T9= _T15->call;_TA= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T9;_TB= env;_TC= n;_TD= _TC->key;_TE= n;_TF= _TE->data;_TA(_T15,_TB,_TD,_TF);}_T10= f;_T11= env;_T12= n;_T13= _T12->right;
# 228
Cyc_SlowDict_app_tree_c(_T10,_T11,_T13);goto _LL0;}}_LL0:;}
# 232
void Cyc_SlowDict_app_c(const struct _CycFn*f,void*env,struct Cyc_SlowDict_Dict*d){const struct _CycFn*_T0;void*_T1;struct Cyc_SlowDict_Dict*_T2;void*_T3;_T0= f;_T1= env;_T2= d;_T3= _T2->tree;Cyc_SlowDict_app_tree_c(_T0,_T1,_T3);}
# 234
static void Cyc_SlowDict_iter_tree_c(const struct _CycFn*f,void*env,void*t){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Splay_noderef*_T4;const struct _CycFn*_T5;void*_T6;struct Cyc_Splay_node*_T7;void*_T8;void(*_T9)(void);void(*_TA)(const struct _CycFn*self,void*,void*,void*);void*_TB;struct Cyc_Splay_node*_TC;void*_TD;struct Cyc_Splay_node*_TE;void*_TF;const struct _CycFn*_T10;void*_T11;struct Cyc_Splay_node*_T12;void*_T13;struct Cyc_Splay_noderef*_T14;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL2C;goto _LL0;_TL2C: _T3= t;{struct Cyc_Splay_Node_Splay_tree_struct*_T15=(struct Cyc_Splay_Node_Splay_tree_struct*)_T3;_T14= _T15->f1;}{struct Cyc_Splay_noderef*nr=_T14;_T4= nr;{
# 239
struct Cyc_Splay_node*n=_T4->v;_T5= f;_T6= env;_T7= n;_T8= _T7->left;
Cyc_SlowDict_iter_tree_c(_T5,_T6,_T8);{const struct _CycFn*_T15=f;_T9= _T15->call;_TA= (void(*)(const struct _CycFn*self,void*,void*,void*))_T9;_TB= env;_TC= n;_TD= _TC->key;_TE= n;_TF= _TE->data;_TA(_T15,_TB,_TD,_TF);}_T10= f;_T11= env;_T12= n;_T13= _T12->right;
# 242
Cyc_SlowDict_iter_tree_c(_T10,_T11,_T13);goto _LL0;}}_LL0:;}
# 246
void Cyc_SlowDict_iter_c(const struct _CycFn*f,void*env,struct Cyc_SlowDict_Dict*d){const struct _CycFn*_T0;void*_T1;struct Cyc_SlowDict_Dict*_T2;void*_T3;_T0= f;_T1= env;_T2= d;_T3= _T2->tree;Cyc_SlowDict_iter_tree_c(_T0,_T1,_T3);}
# 248
static void*Cyc_SlowDict_map_tree(const struct _CycFn*f,void*t){void*_T0;int*_T1;int _T2;struct Cyc_Splay_Leaf_Splay_tree_struct*_T3;void*_T4;void*_T5;struct Cyc_Splay_noderef*_T6;struct Cyc_Splay_Node_Splay_tree_struct*_T7;struct Cyc_Splay_noderef*_T8;struct Cyc_Splay_node*_T9;struct Cyc_Splay_node*_TA;void*_TB;void(*_TC)(void);void*(*_TD)(const struct _CycFn*self,void*);struct Cyc_Splay_node*_TE;void*_TF;const struct _CycFn*_T10;struct Cyc_Splay_node*_T11;void*_T12;const struct _CycFn*_T13;struct Cyc_Splay_node*_T14;void*_T15;void*_T16;struct Cyc_Splay_noderef*_T17;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL2E;{struct Cyc_Splay_Leaf_Splay_tree_struct*_T18=_cycalloc(sizeof(struct Cyc_Splay_Leaf_Splay_tree_struct));_T18->tag= 0;
# 251
_T18->f1= 0;_T3= (struct Cyc_Splay_Leaf_Splay_tree_struct*)_T18;}_T4= (void*)_T3;return _T4;_TL2E: _T5= t;{struct Cyc_Splay_Node_Splay_tree_struct*_T18=(struct Cyc_Splay_Node_Splay_tree_struct*)_T5;_T17= _T18->f1;}{struct Cyc_Splay_noderef*nr=_T17;_T6= nr;{
# 253
struct Cyc_Splay_node*n=_T6->v;{struct Cyc_Splay_Node_Splay_tree_struct*_T18=_cycalloc(sizeof(struct Cyc_Splay_Node_Splay_tree_struct));_T18->tag= 1;{struct Cyc_Splay_noderef*_T19=_cycalloc(sizeof(struct Cyc_Splay_noderef));{struct Cyc_Splay_node*_T1A=_cycalloc(sizeof(struct Cyc_Splay_node));_TA= n;
# 255
_T1A->key= _TA->key;{const struct _CycFn*_T1B=f;_TC= _T1B->call;_TD= (void*(*)(const struct _CycFn*self,void*))_TC;_TE= n;_TF= _TE->data;_TB= _TD(_T1B,_TF);}_T1A->data= _TB;_T10= f;_T11= n;_T12= _T11->left;({__typeof__(Cyc_SlowDict_map_tree(_T10,_T12))_T1B=Cyc_SlowDict_map_tree(_T10,_T12);_T1A->left= _T1B;});_T13= f;_T14= n;_T15= _T14->right;({__typeof__(Cyc_SlowDict_map_tree(_T13,_T15))_T1B=Cyc_SlowDict_map_tree(_T13,_T15);_T1A->right= _T1B;});_T9= (struct Cyc_Splay_node*)_T1A;}_T19->v= _T9;_T8= (struct Cyc_Splay_noderef*)_T19;}_T18->f1= _T8;_T7= (struct Cyc_Splay_Node_Splay_tree_struct*)_T18;}_T16= (void*)_T7;
# 254
return _T16;}};}
# 258
struct Cyc_SlowDict_Dict*Cyc_SlowDict_map(const struct _CycFn*f,struct Cyc_SlowDict_Dict*d){struct Cyc_SlowDict_Dict*_T0;struct Cyc_SlowDict_Dict*_T1;const struct _CycFn*_T2;struct Cyc_SlowDict_Dict*_T3;void*_T4;{struct Cyc_SlowDict_Dict*_T5=_cycalloc(sizeof(struct Cyc_SlowDict_Dict));_T1= d;_T5->reln= _T1->reln;_T2= f;_T3= d;_T4= _T3->tree;({__typeof__(Cyc_SlowDict_map_tree(_T2,_T4))_T6=Cyc_SlowDict_map_tree(_T2,_T4);_T5->tree= _T6;});_T0= (struct Cyc_SlowDict_Dict*)_T5;}return _T0;}
# 260
static void*Cyc_SlowDict_map_tree_c(const struct _CycFn*f,void*env,void*t){void*_T0;int*_T1;int _T2;struct Cyc_Splay_Leaf_Splay_tree_struct*_T3;void*_T4;void*_T5;struct Cyc_Splay_noderef*_T6;struct Cyc_Splay_Node_Splay_tree_struct*_T7;struct Cyc_Splay_noderef*_T8;struct Cyc_Splay_node*_T9;struct Cyc_Splay_node*_TA;void*_TB;void(*_TC)(void);void*(*_TD)(const struct _CycFn*self,void*,void*);void*_TE;struct Cyc_Splay_node*_TF;void*_T10;const struct _CycFn*_T11;void*_T12;struct Cyc_Splay_node*_T13;void*_T14;const struct _CycFn*_T15;void*_T16;struct Cyc_Splay_node*_T17;void*_T18;void*_T19;struct Cyc_Splay_noderef*_T1A;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL30;{struct Cyc_Splay_Leaf_Splay_tree_struct*_T1B=_cycalloc(sizeof(struct Cyc_Splay_Leaf_Splay_tree_struct));_T1B->tag= 0;
# 263
_T1B->f1= 0;_T3= (struct Cyc_Splay_Leaf_Splay_tree_struct*)_T1B;}_T4= (void*)_T3;return _T4;_TL30: _T5= t;{struct Cyc_Splay_Node_Splay_tree_struct*_T1B=(struct Cyc_Splay_Node_Splay_tree_struct*)_T5;_T1A= _T1B->f1;}{struct Cyc_Splay_noderef*nr=_T1A;_T6= nr;{
# 265
struct Cyc_Splay_node*n=_T6->v;{struct Cyc_Splay_Node_Splay_tree_struct*_T1B=_cycalloc(sizeof(struct Cyc_Splay_Node_Splay_tree_struct));_T1B->tag= 1;{struct Cyc_Splay_noderef*_T1C=_cycalloc(sizeof(struct Cyc_Splay_noderef));{struct Cyc_Splay_node*_T1D=_cycalloc(sizeof(struct Cyc_Splay_node));_TA= n;
_T1D->key= _TA->key;{const struct _CycFn*_T1E=f;_TC= _T1E->call;_TD= (void*(*)(const struct _CycFn*self,void*,void*))_TC;_TE= env;_TF= n;_T10= _TF->data;_TB= _TD(_T1E,_TE,_T10);}_T1D->data= _TB;_T11= f;_T12= env;_T13= n;_T14= _T13->left;({__typeof__(Cyc_SlowDict_map_tree_c(_T11,_T12,_T14))_T1E=Cyc_SlowDict_map_tree_c(_T11,_T12,_T14);_T1D->left= _T1E;});_T15= f;_T16= env;_T17= n;_T18= _T17->right;
({__typeof__(Cyc_SlowDict_map_tree_c(_T15,_T16,_T18))_T1E=Cyc_SlowDict_map_tree_c(_T15,_T16,_T18);_T1D->right= _T1E;});_T9= (struct Cyc_Splay_node*)_T1D;}
# 266
_T1C->v= _T9;_T8= (struct Cyc_Splay_noderef*)_T1C;}_T1B->f1= _T8;_T7= (struct Cyc_Splay_Node_Splay_tree_struct*)_T1B;}_T19= (void*)_T7;return _T19;}};}
# 270
struct Cyc_SlowDict_Dict*Cyc_SlowDict_map_c(const struct _CycFn*f,void*env,struct Cyc_SlowDict_Dict*d){struct Cyc_SlowDict_Dict*_T0;struct Cyc_SlowDict_Dict*_T1;const struct _CycFn*_T2;void*_T3;struct Cyc_SlowDict_Dict*_T4;void*_T5;{struct Cyc_SlowDict_Dict*_T6=_cycalloc(sizeof(struct Cyc_SlowDict_Dict));_T1= d;
_T6->reln= _T1->reln;_T2= f;_T3= env;_T4= d;_T5= _T4->tree;({__typeof__(Cyc_SlowDict_map_tree_c(_T2,_T3,_T5))_T7=Cyc_SlowDict_map_tree_c(_T2,_T3,_T5);_T6->tree= _T7;});_T0= (struct Cyc_SlowDict_Dict*)_T6;}return _T0;}struct _tuple0;
# 274
struct _tuple0*Cyc_SlowDict_choose(struct Cyc_SlowDict_Dict*d){struct Cyc_SlowDict_Dict*_T0;int*_T1;int _T2;struct Cyc_SlowDict_Absent_exn_struct*_T3;struct Cyc_SlowDict_Absent_exn_struct*_T4;struct _tuple0*_T5;struct Cyc_Splay_noderef*_T6;struct Cyc_Splay_node*_T7;struct Cyc_Splay_noderef*_T8;struct Cyc_Splay_node*_T9;_T0= d;{
void*_TA=_T0->tree;struct Cyc_Splay_noderef*_TB;_T1= (int*)_TA;_T2= *_T1;if(_T2!=0)goto _TL32;_T3= & Cyc_SlowDict_Absent_val;_T4= (struct Cyc_SlowDict_Absent_exn_struct*)_T3;_rethrow(_T4);goto _TL33;_TL32:{struct Cyc_Splay_Node_Splay_tree_struct*_TC=(struct Cyc_Splay_Node_Splay_tree_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Splay_noderef*nr=_TB;{struct _tuple0*_TC=_cycalloc(sizeof(struct _tuple0));_T6= nr;_T7= _T6->v;
# 279
_TC->f0= _T7->key;_T8= nr;_T9= _T8->v;_TC->f1= _T9->data;_T5= (struct _tuple0*)_TC;}return _T5;}_TL33:;}}
# 283
struct Cyc_List_List*Cyc_SlowDict_to_list_f(void*k,void*v,struct Cyc_List_List*accum){struct Cyc_List_List*_T0;struct _tuple0*_T1;{struct Cyc_List_List*_T2=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T3=_cycalloc(sizeof(struct _tuple0));
_T3->f0= k;_T3->f1= v;_T1= (struct _tuple0*)_T3;}_T2->hd= _T1;_T2->tl= accum;_T0= (struct Cyc_List_List*)_T2;}return _T0;}void* __attribute__((weak )) Cyc_SlowDict_to_list_f__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)Cyc_SlowDict_to_list_f(a0,a1,(struct Cyc_List_List*)a2);}const struct _CycFn Cyc_SlowDict_to_list_f__fn  __attribute__((weak )) ={(void(*)(void))Cyc_SlowDict_to_list_f__entry,(void(*)(void))Cyc_SlowDict_to_list_f};
# 287
struct Cyc_List_List*Cyc_SlowDict_to_list(struct Cyc_SlowDict_Dict*d){const struct _CycFn*_T0;struct Cyc_SlowDict_Dict*_T1;void*_T2;void*_T3;struct Cyc_List_List*_T4;_T0= & Cyc_SlowDict_to_list_f__fn;_T1= d;_T2= (void*)0;_T3= Cyc_SlowDict_fold(_T0,_T1,_T2);_T4= (struct Cyc_List_List*)_T3;return _T4;}
