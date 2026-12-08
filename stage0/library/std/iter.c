#include <cyc_include.h>
 struct Cyc_Iter_Iter{void*env;const struct _CycFn*next;};
# 22 "cyclone/library/std/iter.cyc"
_Bool Cyc_Iter_next(struct Cyc_Iter_Iter iter,void*dest){struct Cyc_Iter_Iter _T0;struct Cyc_Iter_Iter _T1;_Bool _T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*);void*_T5;intptr_t _T6;const struct _CycFn*_T7;void*_T8;_T0= iter;_T8= _T0.env;_T1= iter;_T7= _T1.next;{void*env=_T8;const struct _CycFn*f=_T7;{const struct _CycFn*_T9=f;_T3= _T9->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*))_T3;_T5= _T4(_T9,env,dest);_T6= (intptr_t)_T5;_T2= (_Bool)_T6;}
# 24
return _T2;}}
