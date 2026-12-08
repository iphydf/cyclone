#include <cyc_include.h>
 struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 179 "cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);struct Cyc_Fn_Function{const struct _CycFn*f;void*env;};
# 26 "cyclone/library/std/fn.cyc"
struct Cyc_Fn_Function*Cyc_Fn_make_fn(const struct _CycFn*f,void*x){struct Cyc_Fn_Function*_T0;{struct Cyc_Fn_Function*_T1=_cycalloc(sizeof(struct Cyc_Fn_Function));
_T1->f= f;_T1->env= x;_T0= (struct Cyc_Fn_Function*)_T1;}return _T0;}
# 30
static void*Cyc_Fn_fp_apply(const struct _CycFn*f,void*x){void*_T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*);{const struct _CycFn*_T3=f;_T1= _T3->call;_T2= (void*(*)(const struct _CycFn*self,void*))_T1;_T0= _T2(_T3,x);}return _T0;}static void*Cyc_Fn_fp_apply(const struct _CycFn*,void*);static void*Cyc_Fn_fp_apply__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Fn_fp_apply((const struct _CycFn*)a0,a1);}static const struct _CycFn Cyc_Fn_fp_apply__fn={(void(*)(void))Cyc_Fn_fp_apply__entry,(void(*)(void))Cyc_Fn_fp_apply};
# 33
struct Cyc_Fn_Function*Cyc_Fn_fp2fn(const struct _CycFn*f){const struct _CycFn*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Fn_Function*_T3;_T0= & Cyc_Fn_fp_apply__fn;_T1= f;_T2= (void*)_T1;_T3= 
Cyc_Fn_make_fn(_T0,_T2);return _T3;}
# 38
void*Cyc_Fn_apply(struct Cyc_Fn_Function*f,void*x){struct Cyc_Fn_Function*_T0;void*_T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);void*_T4;const struct _CycFn*_T5;_T0= f;{struct Cyc_Fn_Function _T6=*_T0;_T5= _T6.f;_T4= _T6.env;}{const struct _CycFn*code=_T5;void*env=_T4;{const struct _CycFn*_T6=code;_T2= _T6->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T1= _T3(_T6,env,x);}
# 40
return _T1;}}struct _tuple0{struct Cyc_Fn_Function*f0;struct Cyc_Fn_Function*f1;};
# 43
static void*Cyc_Fn_fn_compose(struct _tuple0*f_and_g,void*arg){struct _tuple0*_T0;struct Cyc_Fn_Function*_T1;void*_T2;void*_T3;struct Cyc_Fn_Function*_T4;struct Cyc_Fn_Function*_T5;_T0= f_and_g;{struct _tuple0 _T6=*_T0;_T5= _T6.f0;_T4= _T6.f1;}{struct Cyc_Fn_Function*f=_T5;struct Cyc_Fn_Function*g=_T4;_T1= f;_T2= 
# 45
Cyc_Fn_apply(g,arg);_T3= Cyc_Fn_apply(_T1,_T2);return _T3;}}struct _tuple0;static void*Cyc_Fn_fn_compose(struct _tuple0*,void*);static void*Cyc_Fn_fn_compose__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Fn_fn_compose((struct _tuple0*)a0,a1);}static const struct _CycFn Cyc_Fn_fn_compose__fn={(void(*)(void))Cyc_Fn_fn_compose__entry,(void(*)(void))Cyc_Fn_fn_compose};
# 49
struct Cyc_Fn_Function*Cyc_Fn_compose(struct Cyc_Fn_Function*g,struct Cyc_Fn_Function*f){const struct _CycFn*_T0;struct _tuple0*_T1;void*_T2;struct Cyc_Fn_Function*_T3;_T0= & Cyc_Fn_fn_compose__fn;{struct _tuple0*_T4=_cycalloc(sizeof(struct _tuple0));
# 51
_T4->f0= f;_T4->f1= g;_T1= (struct _tuple0*)_T4;}_T2= (void*)_T1;_T3= Cyc_Fn_make_fn(_T0,_T2);return _T3;}struct _tuple1{struct Cyc_Fn_Function*f0;void*f1;};struct _tuple2{void*f0;void*f1;};struct _tuple2;
# 55
static void*Cyc_Fn_inner(struct _tuple1*env,void*second){struct _tuple1*_T0;struct _tuple1 _T1;struct Cyc_Fn_Function*_T2;struct _tuple2*_T3;struct _tuple1*_T4;struct _tuple1 _T5;void*_T6;void*_T7;_T0= env;_T1= *_T0;_T2= _T1.f0;{struct _tuple2*_T8=_cycalloc(sizeof(struct _tuple2));_T4= env;_T5= *_T4;
_T8->f0= _T5.f1;_T8->f1= second;_T3= (struct _tuple2*)_T8;}_T6= (void*)_T3;_T7= Cyc_Fn_apply(_T2,_T6);return _T7;}struct _tuple1;static void*Cyc_Fn_inner(struct _tuple1*,void*);static void*Cyc_Fn_inner__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Fn_inner((struct _tuple1*)a0,a1);}static const struct _CycFn Cyc_Fn_inner__fn={(void(*)(void))Cyc_Fn_inner__entry,(void(*)(void))Cyc_Fn_inner};
# 60
static struct Cyc_Fn_Function*Cyc_Fn_outer(struct Cyc_Fn_Function*f,void*first){const struct _CycFn*_T0;struct _tuple1*_T1;void*_T2;struct Cyc_Fn_Function*_T3;_T0= & Cyc_Fn_inner__fn;{struct _tuple1*_T4=_cycalloc(sizeof(struct _tuple1));
# 62
_T4->f0= f;_T4->f1= first;_T1= (struct _tuple1*)_T4;}_T2= (void*)_T1;_T3= Cyc_Fn_make_fn(_T0,_T2);return _T3;}static struct Cyc_Fn_Function*Cyc_Fn_outer(struct Cyc_Fn_Function*,void*);static void*Cyc_Fn_outer__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Fn_outer((struct Cyc_Fn_Function*)a0,a1);}static const struct _CycFn Cyc_Fn_outer__fn={(void(*)(void))Cyc_Fn_outer__entry,(void(*)(void))Cyc_Fn_outer};
# 66
struct Cyc_Fn_Function*Cyc_Fn_curry(struct Cyc_Fn_Function*f){const struct _CycFn*_T0;struct Cyc_Fn_Function*_T1;void*_T2;struct Cyc_Fn_Function*_T3;_T0= & Cyc_Fn_outer__fn;_T1= f;_T2= (void*)_T1;_T3= 
# 68
Cyc_Fn_make_fn(_T0,_T2);return _T3;}
# 71
static void*Cyc_Fn_lambda(struct Cyc_Fn_Function*f,struct _tuple2*arg){struct Cyc_Fn_Function*_T0;struct _tuple2*_T1;struct _tuple2 _T2;void*_T3;void*_T4;struct Cyc_Fn_Function*_T5;struct _tuple2*_T6;struct _tuple2 _T7;void*_T8;void*_T9;_T0= f;_T1= arg;_T2= *_T1;_T3= _T2.f0;_T4= Cyc_Fn_apply(_T0,_T3);_T5= (struct Cyc_Fn_Function*)_T4;_T6= arg;_T7= *_T6;_T8= _T7.f1;_T9= 
Cyc_Fn_apply(_T5,_T8);return _T9;}static void*Cyc_Fn_lambda(struct Cyc_Fn_Function*,struct _tuple2*);static void*Cyc_Fn_lambda__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Fn_lambda((struct Cyc_Fn_Function*)a0,(struct _tuple2*)a1);}static const struct _CycFn Cyc_Fn_lambda__fn={(void(*)(void))Cyc_Fn_lambda__entry,(void(*)(void))Cyc_Fn_lambda};
# 76
struct Cyc_Fn_Function*Cyc_Fn_uncurry(struct Cyc_Fn_Function*f){const struct _CycFn*_T0;struct Cyc_Fn_Function*_T1;void*_T2;struct Cyc_Fn_Function*_T3;_T0= & Cyc_Fn_lambda__fn;_T1= f;_T2= (void*)_T1;_T3= 
# 78
Cyc_Fn_make_fn(_T0,_T2);return _T3;}
# 82
struct Cyc_List_List*Cyc_Fn_map_fn(struct Cyc_Fn_Function*f,struct Cyc_List_List*x){struct Cyc_List_List*_T0;struct Cyc_Fn_Function*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;
struct Cyc_List_List*res=0;
_TL3: if(x!=0)goto _TL1;else{goto _TL2;}
_TL1:{struct Cyc_List_List*_T6=_cycalloc(sizeof(struct Cyc_List_List));_T1= f;_T2= x;_T3= _T2->hd;({__typeof__(Cyc_Fn_apply(_T1,_T3))_T7=Cyc_Fn_apply(_T1,_T3);_T6->hd= _T7;});_T6->tl= res;_T0= (struct Cyc_List_List*)_T6;}res= _T0;_T4= x;
# 84
x= _T4->tl;goto _TL3;_TL2: _T5= 
# 86
Cyc_List_imp_rev(res);return _T5;}
