#include <cyc_include.h>
 struct Cyc___cycFILE;
# 53 "cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 79
extern int Cyc_fclose(struct Cyc___cycFILE*);
# 98
extern struct Cyc___cycFILE*Cyc_fopen(const char*,const char*);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 142
extern int Cyc_getc(struct Cyc___cycFILE*);
# 221
extern int Cyc_ungetc(int,struct Cyc___cycFILE*);extern char Cyc_Core_Failure[8U];struct Cyc_Core_Failure_exn_struct{char*tag;struct _fat_ptr f1;};
# 312 "cyclone/library/std/core.h"
void Cyc_Core_rethrow(void*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);struct Cyc_Hashtable_Table;
# 42 "cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 62
extern void**Cyc_Hashtable_lookup_other_opt(struct Cyc_Hashtable_Table*,void*,const struct _CycFn*,const struct _CycFn*);
# 84
extern int Cyc_Hashtable_hash_string(struct _fat_ptr);struct Cyc_Sexp_Class;struct Cyc_Sexp_Obj;struct Cyc_Sexp_Object;struct Cyc_Sexp_Visitor;struct Cyc_Sexp_Parser{void*env;const struct _CycFn*getc;const struct _CycFn*ungetc;const struct _CycFn*error;};struct Cyc_Sexp_Printer{void*env;const struct _CycFn*print;};struct Cyc_Sexp_Class{struct Cyc_Sexp_Obj*cast_value;char tag;struct _fat_ptr name;const struct _CycFn*print;const struct _CycFn*parse;const struct _CycFn*cmp;const struct _CycFn*hash;const struct _CycFn*accept;struct Cyc_Hashtable_Table*hash_table;};struct Cyc_Sexp_Obj{struct Cyc_Sexp_Class*vtable;void*v[0U] __attribute__((aligned )) ;};struct Cyc_Sexp_Object{struct Cyc_Sexp_Obj*self;};
# 107 "cyclone/library/std/sexp.h"
extern struct Cyc_Sexp_Class Cyc_Sexp_uchar_class;
extern struct Cyc_Sexp_Class Cyc_Sexp_schar_class;
extern struct Cyc_Sexp_Class Cyc_Sexp_ushort_class;
extern struct Cyc_Sexp_Class Cyc_Sexp_sshort_class;
extern struct Cyc_Sexp_Class Cyc_Sexp_uint_class;
extern struct Cyc_Sexp_Class Cyc_Sexp_sint_class;
extern struct Cyc_Sexp_Class Cyc_Sexp_ulonglong_class;
extern struct Cyc_Sexp_Class Cyc_Sexp_slonglong_class;
extern struct Cyc_Sexp_Class Cyc_Sexp_float_class;
extern struct Cyc_Sexp_Class Cyc_Sexp_double_class;
extern struct Cyc_Sexp_Class Cyc_Sexp_str_class;
extern struct Cyc_Sexp_Class Cyc_Sexp_symbol_class;
extern struct Cyc_Sexp_Class Cyc_Sexp_tuple_class;struct _tuple0{struct Cyc_Sexp_Class*vtable;unsigned char v  __attribute__((aligned )) ;};
# 122
struct _tuple0*Cyc_Sexp_mk_uchar(unsigned char);struct _tuple1{struct Cyc_Sexp_Class*vtable;signed char v  __attribute__((aligned )) ;};
struct _tuple1*Cyc_Sexp_mk_schar(signed char);struct _tuple2{struct Cyc_Sexp_Class*vtable;unsigned short v  __attribute__((aligned )) ;};
struct _tuple2*Cyc_Sexp_mk_ushort(unsigned short);struct _tuple3{struct Cyc_Sexp_Class*vtable;short v  __attribute__((aligned )) ;};
struct _tuple3*Cyc_Sexp_mk_sshort(short);struct _tuple4{struct Cyc_Sexp_Class*vtable;unsigned v  __attribute__((aligned )) ;};
struct _tuple4*Cyc_Sexp_mk_uint(unsigned);struct _tuple5{struct Cyc_Sexp_Class*vtable;int v  __attribute__((aligned )) ;};
struct _tuple5*Cyc_Sexp_mk_sint(int);struct _tuple6{struct Cyc_Sexp_Class*vtable;unsigned long long v  __attribute__((aligned )) ;};
struct _tuple6*Cyc_Sexp_mk_ulonglong(unsigned long long);struct _tuple7{struct Cyc_Sexp_Class*vtable;long long v  __attribute__((aligned )) ;};
struct _tuple7*Cyc_Sexp_mk_slonglong(long long);struct _tuple8{struct Cyc_Sexp_Class*vtable;float v  __attribute__((aligned )) ;};
struct _tuple8*Cyc_Sexp_mk_float(float);struct _tuple9{struct Cyc_Sexp_Class*vtable;double v  __attribute__((aligned )) ;};
struct _tuple9*Cyc_Sexp_mk_double(double);struct _tuple10{struct Cyc_Sexp_Class*vtable;struct _fat_ptr v  __attribute__((aligned )) ;};
struct _tuple10*Cyc_Sexp_mk_str(struct _fat_ptr);
struct _tuple10*Cyc_Sexp_mk_symbol(struct _fat_ptr);
struct _tuple10*Cyc_Sexp_mk_tuple(struct _fat_ptr);struct Cyc_Sexp_Visitor{const struct _CycFn*visit_uchar;const struct _CycFn*visit_schar;const struct _CycFn*visit_ushort;const struct _CycFn*visit_sshort;const struct _CycFn*visit_uint;const struct _CycFn*visit_sint;const struct _CycFn*visit_ulonglong;const struct _CycFn*visit_slonglong;const struct _CycFn*visit_float;const struct _CycFn*visit_double;const struct _CycFn*visit_symbol;const struct _CycFn*visit_str;const struct _CycFn*visit_tuple;const struct _CycFn*visit_default;};
# 40 "cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;int num_elmts;};
# 54 "cyclone/library/std/xarray.h"
extern struct Cyc_Xarray_Xarray*Cyc_Xarray_create_empty (void);
# 66
extern void Cyc_Xarray_add(struct Cyc_Xarray_Xarray*,void*);
# 104
extern void Cyc_Xarray_iter_c(const struct _CycFn*,void*,struct Cyc_Xarray_Xarray*);
# 55 "cyclone/library/std/sexp.cyc"
struct Cyc_Sexp_Object Cyc_Sexp_up(struct Cyc_Sexp_Obj*self){struct Cyc_Sexp_Object _T0;{struct Cyc_Sexp_Object _T1;
_T1.self= self;_T0= _T1;}return _T0;}
# 60
struct Cyc_Sexp_Obj*Cyc_Sexp_down(struct Cyc_Sexp_Class*B,struct Cyc_Sexp_Object x){struct Cyc_Sexp_Object _T0;struct Cyc_Sexp_Class*_T1;struct Cyc_Sexp_Obj*_T2;struct Cyc_Sexp_Class*_T3;struct Cyc_Sexp_Class*_T4;struct Cyc_Sexp_Obj*_T5;struct Cyc_Sexp_Obj*_T6;_T0= x;_T6= _T0.self;{struct Cyc_Sexp_Obj*self=_T6;_T1= B;
# 62
_T1->cast_value= 0;_T2= self;_T3= _T2->vtable;
_T3->cast_value= self;_T4= B;_T5= _T4->cast_value;
return _T5;}}
# 68
int Cyc_Sexp_hash(struct Cyc_Sexp_Object self){struct Cyc_Sexp_Object _T0;int _T1;struct Cyc_Sexp_Obj*_T2;struct Cyc_Sexp_Class*_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*);struct Cyc_Sexp_Obj*_T6;void*_T7;void*_T8;long _T9;struct Cyc_Sexp_Obj*_TA;_T0= self;_TA= _T0.self;{struct Cyc_Sexp_Obj*self=_TA;_T2= self;_T3= _T2->vtable;{const struct _CycFn*_TB=_T3->hash;_T4= _TB->call;_T5= (void*(*)(const struct _CycFn*self,void*))_T4;_T6= self;_T7= (void*)_T6;_T8= _T5(_TB,_T7);_T9= (long)_T8;_T1= (int)_T9;}
# 70
return _T1;}}
# 74
int Cyc_Sexp_cmp(struct Cyc_Sexp_Object x,struct Cyc_Sexp_Object y){struct Cyc_Sexp_Object _T0;struct Cyc_Sexp_Object _T1;struct Cyc_Sexp_Obj*_T2;void*_T3;struct Cyc_Sexp_Obj*_T4;void*_T5;struct Cyc_Sexp_Obj*_T6;struct Cyc_Sexp_Class*_T7;int _T8;struct Cyc_Sexp_Obj*_T9;struct Cyc_Sexp_Class*_TA;int _TB;int _TC;struct Cyc_Sexp_Obj*_TD;struct Cyc_Sexp_Class*_TE;struct Cyc_Sexp_Object _TF;int _T10;struct Cyc_Sexp_Obj*_T11;struct Cyc_Sexp_Class*_T12;void(*_T13)(void);void*(*_T14)(const struct _CycFn*self,void*,void*);struct Cyc_Sexp_Obj*_T15;void*_T16;struct Cyc_Sexp_Obj*_T17;void*_T18;void*_T19;long _T1A;struct Cyc_Sexp_Obj*_T1B;_T0= x;_T1B= _T0.self;{struct Cyc_Sexp_Obj*xself=_T1B;struct Cyc_Sexp_Obj*_T1C;_T1= y;_T1C= _T1.self;{struct Cyc_Sexp_Obj*yself=_T1C;_T2= xself;_T3= (void*)_T2;_T4= yself;_T5= (void*)_T4;
# 77
if(_T3!=_T5)goto _TL0;
return 0;_TL0: _T6= xself;_T7= _T6->vtable;_T8= (int)_T7;_T9= yself;_TA= _T9->vtable;_TB= (int)_TA;{
# 80
int diff=_T8 - _TB;
if(diff==0)goto _TL2;_TC= diff;
return _TC;_TL2: _TD= xself;_TE= _TD->vtable;_TF= y;{
# 84
struct Cyc_Sexp_Obj*yasx=Cyc_Sexp_down(_TE,_TF);_T11= xself;_T12= _T11->vtable;{const struct _CycFn*_T1D=_T12->cmp;_T13= _T1D->call;_T14= (void*(*)(const struct _CycFn*self,void*,void*))_T13;_T15= xself;_T16= (void*)_T15;_T17= 
_check_null(yasx);_T18= (void*)_T17;_T19= _T14(_T1D,_T16,_T18);_T1A= (long)_T19;_T10= (int)_T1A;}return _T10;}}}}}
# 89
void*Cyc_Sexp_visit(struct Cyc_Sexp_Object x,struct Cyc_Sexp_Visitor*v,void*env){struct Cyc_Sexp_Object _T0;void*_T1;struct Cyc_Sexp_Obj*_T2;struct Cyc_Sexp_Class*_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*,void*,void*);struct Cyc_Sexp_Obj*_T6;void*_T7;struct Cyc_Sexp_Visitor*_T8;void*_T9;void*_TA;struct Cyc_Sexp_Obj*_TB;_T0= x;_TB= _T0.self;{struct Cyc_Sexp_Obj*xself=_TB;_T2= xself;_T3= _T2->vtable;{const struct _CycFn*_TC=_T3->accept;_T4= _TC->call;_T5= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T4;_T6= xself;_T7= (void*)_T6;_T8= v;_T9= (void*)_T8;_TA= env;_T1= _T5(_TC,_T7,_T9,_TA);}
# 91
return _T1;}}
# 95
void Cyc_Sexp_print(struct Cyc_Sexp_Printer*p,struct Cyc_Sexp_Object x){struct Cyc_Sexp_Object _T0;struct Cyc_Sexp_Printer*_T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*,struct _fat_ptr);struct Cyc_Sexp_Printer*_T4;void*_T5;struct _fat_ptr _T6;struct Cyc_Int_pa_PrintArg_struct _T7;struct Cyc_Sexp_Obj*_T8;struct Cyc_Sexp_Class*_T9;char _TA;int _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_Sexp_Obj*_TE;struct Cyc_Sexp_Class*_TF;void(*_T10)(void);void(*_T11)(const struct _CycFn*self,void*,void*);struct Cyc_Sexp_Obj*_T12;void*_T13;struct Cyc_Sexp_Printer*_T14;void*_T15;struct Cyc_Sexp_Printer*_T16;void(*_T17)(void);void(*_T18)(const struct _CycFn*self,void*,struct _fat_ptr);struct Cyc_Sexp_Printer*_T19;void*_T1A;struct _fat_ptr _T1B;struct Cyc_Sexp_Obj*_T1C;_T0= x;_T1C= _T0.self;{struct Cyc_Sexp_Obj*xself=_T1C;_T1= p;{const struct _CycFn*_T1D=_T1->print;_T2= _T1D->call;_T3= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T2;_T4= p;_T5= _T4->env;{struct Cyc_Int_pa_PrintArg_struct _T1E;_T1E.tag= 1;_T8= xself;_T9= _T8->vtable;_TA= _T9->tag;_TB= (int)_TA;
# 97
_T1E.f1= (unsigned long)_TB;_T7= _T1E;}{struct Cyc_Int_pa_PrintArg_struct _T1E=_T7;void*_T1F[1];_T1F[0]= & _T1E;_TC= _tag_fat("%c(",sizeof(char),4U);_TD= _tag_fat(_T1F,sizeof(void*),1);_T6= Cyc_aprintf(_TC,_TD);}_T3(_T1D,_T5,_T6);}_TE= xself;_TF= _TE->vtable;{const struct _CycFn*_T1D=_TF->print;_T10= _T1D->call;_T11= (void(*)(const struct _CycFn*self,void*,void*))_T10;_T12= xself;_T13= (void*)_T12;_T14= p;_T15= (void*)_T14;_T11(_T1D,_T13,_T15);}_T16= p;{const struct _CycFn*_T1D=_T16->print;_T17= _T1D->call;_T18= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T17;_T19= p;_T1A= _T19->env;_T1B= 
# 99
_tag_fat(")",sizeof(char),2U);_T18(_T1D,_T1A,_T1B);}}}
# 103
static void Cyc_Sexp_printfile(struct Cyc___cycFILE*f,struct _fat_ptr s){struct Cyc_String_pa_PrintArg_struct _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;{struct Cyc_String_pa_PrintArg_struct _T4;_T4.tag= 0;
_T4.f1= s;_T0= _T4;}{struct Cyc_String_pa_PrintArg_struct _T4=_T0;void*_T5[1];_T5[0]= & _T4;_T1= f;_T2= _tag_fat("%s",sizeof(char),3U);_T3= _tag_fat(_T5,sizeof(void*),1);Cyc_fprintf(_T1,_T2,_T3);}}static void Cyc_Sexp_printfile(struct Cyc___cycFILE*,struct _fat_ptr);static void Cyc_Sexp_printfile__entry(const struct _CycFn*self,void*a0,struct _fat_ptr a1){Cyc_Sexp_printfile((struct Cyc___cycFILE*)a0,a1);}static const struct _CycFn Cyc_Sexp_printfile__fn={(void(*)(void))Cyc_Sexp_printfile__entry,(void(*)(void))Cyc_Sexp_printfile};
# 108
void Cyc_Sexp_tofile(struct Cyc___cycFILE*f,struct Cyc_Sexp_Object x){struct Cyc_Sexp_Printer _T0;struct Cyc_Sexp_Printer*_T1;struct Cyc_Sexp_Printer*_T2;struct Cyc_Sexp_Object _T3;{struct Cyc_Sexp_Printer _T4;
_T4.env= f;_T4.print= & Cyc_Sexp_printfile__fn;_T0= _T4;}{struct Cyc_Sexp_Printer p=_T0;_T1= & p;_T2= (struct Cyc_Sexp_Printer*)_T1;_T3= x;
Cyc_Sexp_print(_T2,_T3);}}
# 114
void Cyc_Sexp_tofilename(const char*filename,struct Cyc_Sexp_Object x){struct Cyc_String_pa_PrintArg_struct _T0;struct _fat_ptr _T1;void*_T2;void*_T3;unsigned _T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc___cycFILE*_T8;struct Cyc_Sexp_Object _T9;
struct Cyc___cycFILE*fopt=Cyc_fopen(filename,"w");
if(fopt!=0)goto _TL4;{struct Cyc_String_pa_PrintArg_struct _TA;_TA.tag= 0;{const char*_TB=filename;_T2= (void*)_TB;_T3= (void*)_TB;_T4= _get_zero_arr_size_char(_T3,1U);_T1= _tag_fat(_T2,sizeof(char),_T4);}
_TA.f1= _T1;_T0= _TA;}{struct Cyc_String_pa_PrintArg_struct _TA=_T0;void*_TB[1];_TB[0]= & _TA;_T5= Cyc_stderr;_T6= _tag_fat("unable to open file %s\n",sizeof(char),24U);_T7= _tag_fat(_TB,sizeof(void*),1);Cyc_fprintf(_T5,_T6,_T7);}goto _TL5;_TL4: _TL5: _T8= 
_check_null(fopt);_T9= x;Cyc_Sexp_tofile(_T8,_T9);
Cyc_fclose(fopt);}
# 123
void Cyc_Sexp_printstring(struct Cyc_Xarray_Xarray*strings,struct _fat_ptr s){struct Cyc_Xarray_Xarray*_T0;struct _fat_ptr _T1;unsigned char*_T2;unsigned char*_T3;const char*_T4;void*_T5;_T0= strings;_T1= s;_T2= _untag_fat_ptr_check_bound(_T1,sizeof(char),1U);_T3= _check_null(_T2);_T4= (const char*)_T3;_T5= (void*)_T4;
# 125
Cyc_Xarray_add(_T0,_T5);}
# 129
static void Cyc_Sexp_addlength(int*c,const char*s){const char*_T0;char _T1;int _T2;int*_T3;int*_T4;int _T5;const char*_T6;int _T7;
_TL9: _T0= s;_T1= *_T0;_T2= (int)_T1;if(_T2!=0)goto _TL7;else{goto _TL8;}
_TL7: _T3= c;_T4= c;_T5= *_T4;*_T3= _T5 + 1;{const char**_T8=& s;_T6= *_T8;_T7= *_T6;if(_T7==0)goto _TLA;*_T8= *_T8 + 1;goto _TLB;_TLA: _throw_arraybounds();_TLB:;}goto _TL9;_TL8:;}
# 134
static void Cyc_Sexp_addstring(struct _fat_ptr*p,const char*s){const char*_T0;char _T1;int _T2;struct _fat_ptr*_T3;unsigned char*_T4;char*_T5;const char*_T6;unsigned _T7;unsigned char*_T8;char*_T9;struct _fat_ptr*_TA;struct _fat_ptr*_TB;struct _fat_ptr _TC;const char*_TD;int _TE;
_TLF: _T0= s;_T1= *_T0;_T2= (int)_T1;if(_T2!=0)goto _TLD;else{goto _TLE;}
_TLD: _T3= p;{struct _fat_ptr _TF=*_T3;_T4= _check_fat_subscript(_TF,sizeof(char),0U);_T5= (char*)_T4;{char _T10=*_T5;_T6= s;{char _T11=*_T6;_T7= _get_fat_size(_TF,sizeof(char));if(_T7!=1U)goto _TL10;if(_T10!=0)goto _TL10;if(_T11==0)goto _TL10;_throw_arraybounds();goto _TL11;_TL10: _TL11: _T8= _TF.curr;_T9= (char*)_T8;*_T9= _T11;}}}_TA= p;_TB= p;_TC= *_TB;
({__typeof__(_fat_ptr_plus(_TC,sizeof(char),1))_TF=_fat_ptr_plus(_TC,sizeof(char),1);*_TA= _TF;});{const char**_TF=& s;_TD= *_TF;_TE= *_TD;if(_TE==0)goto _TL12;*_TF= *_TF + 1;goto _TL13;_TL12: _throw_arraybounds();_TL13:;}goto _TLF;_TLE:;}static void Cyc_Sexp_addlength(int*,const char*);static void Cyc_Sexp_addlength__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Sexp_addlength((int*)a0,(const char*)a1);}static const struct _CycFn Cyc_Sexp_addlength__fn={(void(*)(void))Cyc_Sexp_addlength__entry,(void(*)(void))Cyc_Sexp_addlength};static void Cyc_Sexp_addstring(struct _fat_ptr*,const char*);static void Cyc_Sexp_addstring__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Sexp_addstring((struct _fat_ptr*)a0,(const char*)a1);}static const struct _CycFn Cyc_Sexp_addstring__fn={(void(*)(void))Cyc_Sexp_addstring__entry,(void(*)(void))Cyc_Sexp_addstring};void  __attribute__((weak )) Cyc_Sexp_printstring__entry(const struct _CycFn*self,void*a0,struct _fat_ptr a1){Cyc_Sexp_printstring((struct Cyc_Xarray_Xarray*)a0,a1);}const struct _CycFn Cyc_Sexp_printstring__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Sexp_printstring__entry,(void(*)(void))Cyc_Sexp_printstring};
# 142
struct _fat_ptr Cyc_Sexp_tostring(struct Cyc_Sexp_Object v){struct Cyc_Sexp_Printer _T0;struct Cyc_Sexp_Printer*_T1;struct Cyc_Sexp_Printer*_T2;struct Cyc_Sexp_Object _T3;const struct _CycFn*_T4;int*_T5;void*_T6;struct Cyc_Xarray_Xarray*_T7;struct _fat_ptr _T8;void*_T9;const struct _CycFn*_TA;struct _fat_ptr*_TB;struct _fat_ptr*_TC;void*_TD;struct Cyc_Xarray_Xarray*_TE;struct _fat_ptr _TF;
struct Cyc_Xarray_Xarray*x=Cyc_Xarray_create_empty();{struct Cyc_Sexp_Printer _T10;
# 145
_T10.env= x;_T10.print= & Cyc_Sexp_printstring__fn;_T0= _T10;}{
# 144
struct Cyc_Sexp_Printer p=_T0;_T1= & p;_T2= (struct Cyc_Sexp_Printer*)_T1;_T3= v;
# 147
Cyc_Sexp_print(_T2,_T3);{
int len=1;_T4= & Cyc_Sexp_addlength__fn;_T5= & len;_T6= (void*)_T5;_T7= x;
Cyc_Xarray_iter_c(_T4,_T6,_T7);{unsigned _T10=len;_T9= _cyccalloc_atomic(sizeof(char),_T10);_T8= _tag_fat(_T9,sizeof(char),_T10);}{
struct _fat_ptr res=_T8;
struct _fat_ptr p=res;_TA= & Cyc_Sexp_addstring__fn;_TB= & p;_TC= (struct _fat_ptr*)_TB;_TD= (void*)_TC;_TE= x;
Cyc_Xarray_iter_c(_TA,_TD,_TE);_TF= res;
return _TF;}}}}struct Cyc_Sexp_Cls{struct Cyc_Sexp_Class*vtable;};
# 163
extern struct Cyc_List_List*Cyc_Sexp_classes;
# 166
void Cyc_Sexp_register_class(struct Cyc_Sexp_Class*c){struct Cyc_List_List*_T0;struct Cyc_Sexp_Cls*_T1;{struct Cyc_List_List*_T2=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Sexp_Cls*_T3=_cycalloc(sizeof(struct Cyc_Sexp_Cls));
_T3->vtable= c;_T1= (struct Cyc_Sexp_Cls*)_T3;}_T2->hd= _T1;_T2->tl= Cyc_Sexp_classes;_T0= (struct Cyc_List_List*)_T2;}Cyc_Sexp_classes= _T0;}
# 171
static int Cyc_Sexp_pgetc(struct Cyc_Sexp_Parser*p){int _T0;struct Cyc_Sexp_Parser*_T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*);struct Cyc_Sexp_Parser*_T4;void*_T5;void*_T6;long _T7;int _T8;_T1= p;{const struct _CycFn*_T9=_T1->getc;_T2= _T9->call;_T3= (void*(*)(const struct _CycFn*self,void*))_T2;_T4= p;_T5= _T4->env;_T6= _T3(_T9,_T5);_T7= (long)_T6;_T0= (int)_T7;}{
int res=_T0;_T8= res;
return _T8;}}
# 177
static void Cyc_Sexp_pungetc(struct Cyc_Sexp_Parser*p,int ch){struct Cyc_Sexp_Parser*_T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*,void*);int _T3;long _T4;void*_T5;struct Cyc_Sexp_Parser*_T6;void*_T7;_T0= p;{const struct _CycFn*_T8=_T0->ungetc;_T1= _T8->call;_T2= (void*(*)(const struct _CycFn*self,void*,void*))_T1;_T3= ch;_T4= (long)_T3;_T5= (void*)_T4;_T6= p;_T7= _T6->env;_T2(_T8,_T5,_T7);}}
# 180
static void Cyc_Sexp_perror(struct Cyc_Sexp_Parser*p,int ch,struct _fat_ptr s){struct Cyc_Sexp_Parser*_T0;void(*_T1)(void);void(*_T2)(const struct _CycFn*self,void*,void*,struct _fat_ptr);struct Cyc_Sexp_Parser*_T3;void*_T4;int _T5;long _T6;void*_T7;struct _fat_ptr _T8;_T0= p;{const struct _CycFn*_T9=_T0->error;_T1= _T9->call;_T2= (void(*)(const struct _CycFn*self,void*,void*,struct _fat_ptr))_T1;_T3= p;_T4= _T3->env;_T5= ch;_T6= (long)_T5;_T7= (void*)_T6;_T8= s;_T2(_T9,_T4,_T7,_T8);}}
# 186
static long Cyc_Sexp_whitespace(int ch){int _T0;if(ch==32)goto _TL16;else{goto _TL18;}_TL18: if(ch==9)goto _TL16;else{goto _TL17;}_TL17: if(ch==10)goto _TL16;else{goto _TL14;}_TL16: _T0= 1;goto _TL15;_TL14: _T0= ch==13;_TL15: return _T0;}
# 189
static void Cyc_Sexp_expectws(struct Cyc_Sexp_Parser*p,int expected_ch){long _T0;struct Cyc_Sexp_Parser*_T1;int _T2;struct _fat_ptr _T3;struct Cyc_Int_pa_PrintArg_struct _T4;int _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;
int ch=Cyc_Sexp_pgetc(p);
_TL19: _T0= Cyc_Sexp_whitespace(ch);if(_T0)goto _TL1A;else{goto _TL1B;}
_TL1A: ch= Cyc_Sexp_pgetc(p);goto _TL19;_TL1B:
 if(ch==expected_ch)goto _TL1C;_T1= p;_T2= ch;{struct Cyc_Int_pa_PrintArg_struct _T8;_T8.tag= 1;_T5= expected_ch;
_T8.f1= (unsigned long)_T5;_T4= _T8;}{struct Cyc_Int_pa_PrintArg_struct _T8=_T4;void*_T9[1];_T9[0]= & _T8;_T6= _tag_fat("expected '%c'",sizeof(char),14U);_T7= _tag_fat(_T9,sizeof(void*),1);_T3= Cyc_aprintf(_T6,_T7);}Cyc_Sexp_perror(_T1,_T2,_T3);goto _TL1D;_TL1C: _TL1D:;}
# 198
static void Cyc_Sexp_expect(struct Cyc_Sexp_Parser*p,int expected_ch){struct Cyc_Sexp_Parser*_T0;int _T1;struct _fat_ptr _T2;struct Cyc_Int_pa_PrintArg_struct _T3;int _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;
int ch=Cyc_Sexp_pgetc(p);
if(ch==expected_ch)goto _TL1E;_T0= p;_T1= ch;{struct Cyc_Int_pa_PrintArg_struct _T7;_T7.tag= 1;_T4= expected_ch;
_T7.f1= (unsigned long)_T4;_T3= _T7;}{struct Cyc_Int_pa_PrintArg_struct _T7=_T3;void*_T8[1];_T8[0]= & _T7;_T5= _tag_fat("expected '%c'",sizeof(char),14U);_T6= _tag_fat(_T8,sizeof(void*),1);_T2= Cyc_aprintf(_T5,_T6);}Cyc_Sexp_perror(_T0,_T1,_T2);goto _TL1F;_TL1E: _TL1F:;}
# 207
struct Cyc_Sexp_Object Cyc_Sexp_parse(struct Cyc_Sexp_Parser*p){long _T0;struct Cyc_List_List*_T1;void*_T2;int _T3;struct Cyc_Sexp_Class*_T4;char _T5;int _T6;struct Cyc_Sexp_Obj*_T7;struct Cyc_Sexp_Class*_T8;void(*_T9)(void);void*(*_TA)(const struct _CycFn*self,void*);struct Cyc_Sexp_Parser*_TB;void*_TC;void*_TD;struct Cyc_Sexp_Object _TE;struct Cyc_List_List*_TF;struct Cyc_Sexp_Parser*_T10;void(*_T11)(void);void(*_T12)(const struct _CycFn*self,void*,void*,struct _fat_ptr);struct Cyc_Sexp_Parser*_T13;void*_T14;int _T15;long _T16;void*_T17;struct _fat_ptr _T18;
int ch=Cyc_Sexp_pgetc(p);
_TL20: _T0= Cyc_Sexp_whitespace(ch);if(_T0)goto _TL21;else{goto _TL22;}
_TL21: ch= Cyc_Sexp_pgetc(p);goto _TL20;_TL22:{
struct Cyc_List_List*cs=Cyc_Sexp_classes;_TL26: if(cs!=0)goto _TL24;else{goto _TL25;}
_TL24: _T1= cs;_T2= _T1->hd;{struct Cyc_Sexp_Cls*_T19=(struct Cyc_Sexp_Cls*)_T2;struct Cyc_Sexp_Class*_T1A;{struct Cyc_Sexp_Cls _T1B=*_T19;_T1A= _T1B.vtable;}{struct Cyc_Sexp_Class*v=_T1A;_T3= ch;_T4= v;_T5= _T4->tag;_T6= (int)_T5;
if(_T3!=_T6)goto _TL27;
Cyc_Sexp_expectws(p,40);_T8= v;{const struct _CycFn*_T1B=_T8->parse;_T9= _T1B->call;_TA= (void*(*)(const struct _CycFn*self,void*))_T9;_TB= p;_TC= (void*)_TB;_TD= _TA(_T1B,_TC);_T7= (struct Cyc_Sexp_Obj*)_TD;}{
struct Cyc_Sexp_Obj*obj=_T7;
Cyc_Sexp_expectws(p,41);_TE= 
Cyc_Sexp_up(obj);return _TE;}_TL27:;}}_TF= cs;
# 211
cs= _TF->tl;goto _TL26;_TL25:;}_T10= p;{const struct _CycFn*_T19=_T10->error;_T11= _T19->call;_T12= (void(*)(const struct _CycFn*self,void*,void*,struct _fat_ptr))_T11;_T13= p;_T14= _T13->env;_T15= ch;_T16= (long)_T15;_T17= (void*)_T16;_T18= 
# 220
_tag_fat("unexpected tag",sizeof(char),15U);_T12(_T19,_T14,_T17,_T18);}}
# 224
static void Cyc_Sexp_file_error(struct Cyc___cycFILE*f,int ch,struct _fat_ptr msg){struct Cyc_Int_pa_PrintArg_struct _T0;int _T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_Core_Failure_exn_struct*_T6;void*_T7;{struct Cyc_Int_pa_PrintArg_struct _T8;_T8.tag= 1;_T1= ch;
# 227
_T8.f1= (unsigned long)_T1;_T0= _T8;}{struct Cyc_Int_pa_PrintArg_struct _T8=_T0;{struct Cyc_String_pa_PrintArg_struct _T9;_T9.tag= 0;_T9.f1= msg;_T2= _T9;}{struct Cyc_String_pa_PrintArg_struct _T9=_T2;void*_TA[2];_TA[0]= & _T8;_TA[1]= & _T9;_T3= Cyc_stderr;_T4= _tag_fat("found '%c'.  %s\n",sizeof(char),17U);_T5= _tag_fat(_TA,sizeof(void*),2);Cyc_fprintf(_T3,_T4,_T5);}}
Cyc_fclose(f);{struct Cyc_Core_Failure_exn_struct*_T8=_cycalloc(sizeof(struct Cyc_Core_Failure_exn_struct));_T8->tag= Cyc_Core_Failure;
({__typeof__(_tag_fat("Sexp::file2object error",sizeof(char),24U))_T9=_tag_fat("Sexp::file2object error",sizeof(char),24U);_T8->f1= _T9;});_T6= (struct Cyc_Core_Failure_exn_struct*)_T8;}_T7= (void*)_T6;_rethrow(_T7);}extern int Cyc_getc(struct Cyc___cycFILE*);void* __attribute__((weak )) Cyc_getc__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_getc((struct Cyc___cycFILE*)a0));}const struct _CycFn Cyc_getc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_getc__entry,(void(*)(void))Cyc_getc};extern int Cyc_ungetc(int,struct Cyc___cycFILE*);void* __attribute__((weak )) Cyc_ungetc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_ungetc((int)((long)a0),(struct Cyc___cycFILE*)a1));}const struct _CycFn Cyc_ungetc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_ungetc__entry,(void(*)(void))Cyc_ungetc};static void Cyc_Sexp_file_error(struct Cyc___cycFILE*,int,struct _fat_ptr);static void Cyc_Sexp_file_error__entry(const struct _CycFn*self,void*a0,void*a1,struct _fat_ptr a2){Cyc_Sexp_file_error((struct Cyc___cycFILE*)a0,(int)((long)a1),a2);}static const struct _CycFn Cyc_Sexp_file_error__fn={(void(*)(void))Cyc_Sexp_file_error__entry,(void(*)(void))Cyc_Sexp_file_error};
# 233
struct Cyc_Sexp_Object Cyc_Sexp_fromfile(struct Cyc___cycFILE*f){struct _handler_cons*_T0;int _T1;struct Cyc_Sexp_Parser _T2;struct Cyc_Sexp_Parser*_T3;struct Cyc_Sexp_Parser*_T4;void*_T5;struct _handler_cons _T6;_T0= & _T6;_push_handler(_T0);{int _T7=0;_T1= setjmp(_T6.handler);if(!_T1)goto _TL29;_T7= 1;goto _TL2A;_TL29: _TL2A: if(_T7)goto _TL2B;else{goto _TL2D;}_TL2D:{struct Cyc_Sexp_Parser _T8;
# 236
_T8.env= f;_T8.getc= & Cyc_getc__fn;_T8.ungetc= & Cyc_ungetc__fn;_T8.error= & Cyc_Sexp_file_error__fn;_T2= _T8;}{
# 235
struct Cyc_Sexp_Parser p=_T2;_T3= & p;_T4= (struct Cyc_Sexp_Parser*)_T3;{
# 238
struct Cyc_Sexp_Object s=Cyc_Sexp_parse(_T4);
Cyc_fclose(f);{struct Cyc_Sexp_Object _T8=s;_npop_handler(0);return _T8;}}}_pop_handler();goto _TL2C;_TL2B: _T5= Cyc_Core_get_exn_thrown();{void*_T8=(void*)_T5;void*_T9;_T9= _T8;{void*e=_T9;
# 243
Cyc_Core_rethrow(e);};}_TL2C:;}}
# 248
struct Cyc_Sexp_Object Cyc_Sexp_fromfilename(const char*filename){struct Cyc_Core_Failure_exn_struct*_T0;void*_T1;struct Cyc_Sexp_Object _T2;
struct Cyc___cycFILE*fopt=Cyc_fopen(filename,"r");
if(fopt!=0)goto _TL2E;{struct Cyc_Core_Failure_exn_struct*_T3=_cycalloc(sizeof(struct Cyc_Core_Failure_exn_struct));_T3->tag= Cyc_Core_Failure;
({__typeof__(_tag_fat("file not found",sizeof(char),15U))_T4=_tag_fat("file not found",sizeof(char),15U);_T3->f1= _T4;});_T0= (struct Cyc_Core_Failure_exn_struct*)_T3;}_T1= (void*)_T0;_rethrow(_T1);goto _TL2F;_TL2E: _TL2F: {
struct Cyc_Sexp_Object res=Cyc_Sexp_fromfile(fopt);
Cyc_fclose(fopt);_T2= res;
return _T2;}}struct Cyc_Sexp_StringEnv{struct _fat_ptr str;unsigned length;unsigned offset;};
# 265
static int Cyc_Sexp_string_getc(struct Cyc_Sexp_StringEnv*env){struct Cyc_Sexp_StringEnv*_T0;unsigned _T1;struct Cyc_Sexp_StringEnv*_T2;unsigned _T3;int _T4;struct Cyc_Sexp_StringEnv*_T5;struct _fat_ptr _T6;struct Cyc_Sexp_StringEnv*_T7;unsigned _T8;int _T9;unsigned char*_TA;const char*_TB;char _TC;struct Cyc_Sexp_StringEnv*_TD;int _TE;_T0= env;_T1= _T0->offset;_T2= env;_T3= _T2->length;
if(_T1 < _T3)goto _TL30;_T4= - 1;
return _T4;_TL30: _T5= env;_T6= _T5->str;_T7= env;_T8= _T7->offset;_T9= (int)_T8;_TA= _check_fat_subscript(_T6,sizeof(char),_T9);_TB= (const char*)_TA;_TC= *_TB;{
int ch=(int)_TC;_TD= env;
_TD->offset= _TD->offset + 1;_TE= ch;
return _TE;}}
# 274
static int Cyc_Sexp_string_ungetc(int ch,struct Cyc_Sexp_StringEnv*env){int _T0;int _T1;int _T2;struct Cyc_Sexp_StringEnv*_T3;_T0= ch;_T1= - 1;
if(_T0!=_T1)goto _TL32;_T2= - 1;
return _T2;_TL32: _T3= env;
_T3->offset= _T3->offset + -1;
return 0;}
# 282
static void Cyc_Sexp_string_error(struct Cyc_Sexp_StringEnv*env,int ch,struct _fat_ptr msg){struct Cyc_Int_pa_PrintArg_struct _T0;int _T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_Core_Failure_exn_struct*_T6;void*_T7;{struct Cyc_Int_pa_PrintArg_struct _T8;_T8.tag= 1;_T1= ch;
# 285
_T8.f1= (unsigned long)_T1;_T0= _T8;}{struct Cyc_Int_pa_PrintArg_struct _T8=_T0;{struct Cyc_String_pa_PrintArg_struct _T9;_T9.tag= 0;_T9.f1= msg;_T2= _T9;}{struct Cyc_String_pa_PrintArg_struct _T9=_T2;void*_TA[2];_TA[0]= & _T8;_TA[1]= & _T9;_T3= Cyc_stderr;_T4= _tag_fat("found '%c', %s\n",sizeof(char),16U);_T5= _tag_fat(_TA,sizeof(void*),2);Cyc_fprintf(_T3,_T4,_T5);}}{struct Cyc_Core_Failure_exn_struct*_T8=_cycalloc(sizeof(struct Cyc_Core_Failure_exn_struct));_T8->tag= Cyc_Core_Failure;
({__typeof__(_tag_fat("Sexp::string2object error",sizeof(char),26U))_T9=_tag_fat("Sexp::string2object error",sizeof(char),26U);_T8->f1= _T9;});_T6= (struct Cyc_Core_Failure_exn_struct*)_T8;}_T7= (void*)_T6;_rethrow(_T7);}static int Cyc_Sexp_string_getc(struct Cyc_Sexp_StringEnv*);static void*Cyc_Sexp_string_getc__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Sexp_string_getc((struct Cyc_Sexp_StringEnv*)a0));}static const struct _CycFn Cyc_Sexp_string_getc__fn={(void(*)(void))Cyc_Sexp_string_getc__entry,(void(*)(void))Cyc_Sexp_string_getc};static int Cyc_Sexp_string_ungetc(int,struct Cyc_Sexp_StringEnv*);static void*Cyc_Sexp_string_ungetc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Sexp_string_ungetc((int)((long)a0),(struct Cyc_Sexp_StringEnv*)a1));}static const struct _CycFn Cyc_Sexp_string_ungetc__fn={(void(*)(void))Cyc_Sexp_string_ungetc__entry,(void(*)(void))Cyc_Sexp_string_ungetc};static void Cyc_Sexp_string_error(struct Cyc_Sexp_StringEnv*,int,struct _fat_ptr);static void Cyc_Sexp_string_error__entry(const struct _CycFn*self,void*a0,void*a1,struct _fat_ptr a2){Cyc_Sexp_string_error((struct Cyc_Sexp_StringEnv*)a0,(int)((long)a1),a2);}static const struct _CycFn Cyc_Sexp_string_error__fn={(void(*)(void))Cyc_Sexp_string_error__entry,(void(*)(void))Cyc_Sexp_string_error};
# 290
struct Cyc_Sexp_Object Cyc_Sexp_fromstring(struct _fat_ptr str){struct Cyc_Sexp_StringEnv _T0;struct Cyc_Sexp_Parser _T1;struct Cyc_Sexp_StringEnv*_T2;struct Cyc_Sexp_Parser*_T3;struct Cyc_Sexp_Parser*_T4;struct Cyc_Sexp_Object _T5;{struct Cyc_Sexp_StringEnv _T6;
# 292
_T6.str= str;({__typeof__(Cyc_strlen(str))_T7=Cyc_strlen(str);_T6.length= _T7;});_T6.offset= 0U;_T0= _T6;}{
# 291
struct Cyc_Sexp_StringEnv env=_T0;{struct Cyc_Sexp_Parser _T6;_T2= & env;
# 295
_T6.env= (struct Cyc_Sexp_StringEnv*)_T2;_T6.getc= & Cyc_Sexp_string_getc__fn;_T6.ungetc= & Cyc_Sexp_string_ungetc__fn;
_T6.error= & Cyc_Sexp_string_error__fn;_T1= _T6;}{
# 294
struct Cyc_Sexp_Parser p=_T1;_T3= & p;_T4= (struct Cyc_Sexp_Parser*)_T3;_T5= 
# 298
Cyc_Sexp_parse(_T4);return _T5;}}}
# 304
static int Cyc_Sexp_hash_ulonglong(struct _tuple6*self){struct _tuple6*_T0;unsigned long long _T1;int _T2;_T0= self;_T1= _T0->v;_T2= (int)_T1;return _T2;}
static int Cyc_Sexp_hash_slonglong(struct _tuple7*self){struct _tuple7*_T0;long long _T1;int _T2;_T0= self;_T1= _T0->v;_T2= (int)_T1;return _T2;}
static int Cyc_Sexp_hash_uint(struct _tuple4*self){struct _tuple4*_T0;unsigned _T1;int _T2;_T0= self;_T1= _T0->v;_T2= (int)_T1;return _T2;}
static int Cyc_Sexp_hash_sint(struct _tuple5*self){struct _tuple5*_T0;int _T1;_T0= self;_T1= _T0->v;return _T1;}
static int Cyc_Sexp_hash_ushort(struct _tuple2*self){struct _tuple2*_T0;unsigned short _T1;int _T2;_T0= self;_T1= _T0->v;_T2= (int)_T1;return _T2;}
static int Cyc_Sexp_hash_sshort(struct _tuple3*self){struct _tuple3*_T0;short _T1;int _T2;_T0= self;_T1= _T0->v;_T2= (int)_T1;return _T2;}
static int Cyc_Sexp_hash_uchar(struct _tuple0*self){struct _tuple0*_T0;unsigned char _T1;int _T2;_T0= self;_T1= _T0->v;_T2= (int)_T1;return _T2;}
static int Cyc_Sexp_hash_schar(struct _tuple1*self){struct _tuple1*_T0;signed char _T1;int _T2;_T0= self;_T1= _T0->v;_T2= (int)_T1;return _T2;}
# 317
static int Cyc_Sexp_cmp_uint(struct _tuple4*x,struct _tuple4*y){struct _tuple4*_T0;unsigned _T1;struct _tuple4*_T2;unsigned _T3;unsigned _T4;int _T5;_T0= x;_T1= _T0->v;_T2= y;_T3= _T2->v;_T4= _T1 - _T3;_T5= (int)_T4;return _T5;}static int Cyc_Sexp_cmp_sint(struct _tuple5*x,struct _tuple5*y){struct _tuple5*_T0;int _T1;struct _tuple5*_T2;int _T3;int _T4;_T0= x;_T1= _T0->v;_T2= y;_T3= _T2->v;_T4= _T1 - _T3;return _T4;}static int Cyc_Sexp_cmp_ushort(struct _tuple2*x,struct _tuple2*y){struct _tuple2*_T0;unsigned short _T1;int _T2;struct _tuple2*_T3;unsigned short _T4;int _T5;int _T6;_T0= x;_T1= _T0->v;_T2= (int)_T1;_T3= y;_T4= _T3->v;_T5= (int)_T4;_T6= _T2 - _T5;return _T6;}static int Cyc_Sexp_cmp_sshort(struct _tuple3*x,struct _tuple3*y){struct _tuple3*_T0;short _T1;int _T2;struct _tuple3*_T3;short _T4;int _T5;int _T6;_T0= x;_T1= _T0->v;_T2= (int)_T1;_T3= y;_T4= _T3->v;_T5= (int)_T4;_T6= _T2 - _T5;return _T6;}static int Cyc_Sexp_cmp_uchar(struct _tuple0*x,struct _tuple0*y){struct _tuple0*_T0;unsigned char _T1;int _T2;struct _tuple0*_T3;unsigned char _T4;int _T5;int _T6;_T0= x;_T1= _T0->v;_T2= (int)_T1;_T3= y;_T4= _T3->v;_T5= (int)_T4;_T6= _T2 - _T5;return _T6;}static int Cyc_Sexp_cmp_schar(struct _tuple1*x,struct _tuple1*y){struct _tuple1*_T0;signed char _T1;int _T2;struct _tuple1*_T3;signed char _T4;int _T5;int _T6;_T0= x;_T1= _T0->v;_T2= (int)_T1;_T3= y;_T4= _T3->v;_T5= (int)_T4;_T6= _T2 - _T5;return _T6;}
# 334 "cyclone/library/std/sexp.cyc"
static void*Cyc_Sexp_accept_uchar(struct _tuple0*self,struct Cyc_Sexp_Visitor*visitor,void*env){struct Cyc_Sexp_Visitor*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Sexp_Visitor*_T3;const struct _CycFn*_T4;void(*_T5)(void);void*(*_T6)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*);void*_T7;struct _tuple0*_T8;struct Cyc_Sexp_Obj*_T9;struct Cyc_Sexp_Object _TA;struct Cyc_Sexp_Visitor*_TB;void*_TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*,void*,void*);void*_T10;struct _tuple0*_T11;void*_T12;struct Cyc_Sexp_Visitor*_T13;void*_T14;_T0= visitor;{const struct _CycFn*f=_T0->visit_uchar;_T1= f;if(_T1!=0)goto _TL34;_T3= visitor;_T4= _T3->visit_default;{const struct _CycFn*_T15=_check_null(_T4);_T5= _T15->call;_T6= (void*(*)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*))_T5;_T7= env;_T8= self;_T9= (struct Cyc_Sexp_Obj*)_T8;_TA= Cyc_Sexp_up(_T9);_TB= visitor;_TC= (void*)_TB;_T2= _T6(_T15,_T7,_TA,_TC);}return _T2;_TL34:{const struct _CycFn*_T15=f;_TE= _T15->call;_TF= (void*(*)(const struct _CycFn*self,void*,void*,void*))_TE;_T10= env;_T11= self;_T12= (void*)_T11;_T13= visitor;_T14= (void*)_T13;_TD= _TF(_T15,_T10,_T12,_T14);}return _TD;}}static void*Cyc_Sexp_accept_schar(struct _tuple1*self,struct Cyc_Sexp_Visitor*visitor,void*env){struct Cyc_Sexp_Visitor*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Sexp_Visitor*_T3;const struct _CycFn*_T4;void(*_T5)(void);void*(*_T6)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*);void*_T7;struct _tuple1*_T8;struct Cyc_Sexp_Obj*_T9;struct Cyc_Sexp_Object _TA;struct Cyc_Sexp_Visitor*_TB;void*_TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*,void*,void*);void*_T10;struct _tuple1*_T11;void*_T12;struct Cyc_Sexp_Visitor*_T13;void*_T14;_T0= visitor;{const struct _CycFn*f=_T0->visit_schar;_T1= f;if(_T1!=0)goto _TL36;_T3= visitor;_T4= _T3->visit_default;{const struct _CycFn*_T15=_check_null(_T4);_T5= _T15->call;_T6= (void*(*)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*))_T5;_T7= env;_T8= self;_T9= (struct Cyc_Sexp_Obj*)_T8;_TA= Cyc_Sexp_up(_T9);_TB= visitor;_TC= (void*)_TB;_T2= _T6(_T15,_T7,_TA,_TC);}return _T2;_TL36:{const struct _CycFn*_T15=f;_TE= _T15->call;_TF= (void*(*)(const struct _CycFn*self,void*,void*,void*))_TE;_T10= env;_T11= self;_T12= (void*)_T11;_T13= visitor;_T14= (void*)_T13;_TD= _TF(_T15,_T10,_T12,_T14);}return _TD;}}static void*Cyc_Sexp_accept_ushort(struct _tuple2*self,struct Cyc_Sexp_Visitor*visitor,void*env){struct Cyc_Sexp_Visitor*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Sexp_Visitor*_T3;const struct _CycFn*_T4;void(*_T5)(void);void*(*_T6)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*);void*_T7;struct _tuple2*_T8;struct Cyc_Sexp_Obj*_T9;struct Cyc_Sexp_Object _TA;struct Cyc_Sexp_Visitor*_TB;void*_TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*,void*,void*);void*_T10;struct _tuple2*_T11;void*_T12;struct Cyc_Sexp_Visitor*_T13;void*_T14;_T0= visitor;{const struct _CycFn*f=_T0->visit_ushort;_T1= f;if(_T1!=0)goto _TL38;_T3= visitor;_T4= _T3->visit_default;{const struct _CycFn*_T15=_check_null(_T4);_T5= _T15->call;_T6= (void*(*)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*))_T5;_T7= env;_T8= self;_T9= (struct Cyc_Sexp_Obj*)_T8;_TA= Cyc_Sexp_up(_T9);_TB= visitor;_TC= (void*)_TB;_T2= _T6(_T15,_T7,_TA,_TC);}return _T2;_TL38:{const struct _CycFn*_T15=f;_TE= _T15->call;_TF= (void*(*)(const struct _CycFn*self,void*,void*,void*))_TE;_T10= env;_T11= self;_T12= (void*)_T11;_T13= visitor;_T14= (void*)_T13;_TD= _TF(_T15,_T10,_T12,_T14);}return _TD;}}static void*Cyc_Sexp_accept_sshort(struct _tuple3*self,struct Cyc_Sexp_Visitor*visitor,void*env){struct Cyc_Sexp_Visitor*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Sexp_Visitor*_T3;const struct _CycFn*_T4;void(*_T5)(void);void*(*_T6)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*);void*_T7;struct _tuple3*_T8;struct Cyc_Sexp_Obj*_T9;struct Cyc_Sexp_Object _TA;struct Cyc_Sexp_Visitor*_TB;void*_TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*,void*,void*);void*_T10;struct _tuple3*_T11;void*_T12;struct Cyc_Sexp_Visitor*_T13;void*_T14;_T0= visitor;{const struct _CycFn*f=_T0->visit_sshort;_T1= f;if(_T1!=0)goto _TL3A;_T3= visitor;_T4= _T3->visit_default;{const struct _CycFn*_T15=_check_null(_T4);_T5= _T15->call;_T6= (void*(*)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*))_T5;_T7= env;_T8= self;_T9= (struct Cyc_Sexp_Obj*)_T8;_TA= Cyc_Sexp_up(_T9);_TB= visitor;_TC= (void*)_TB;_T2= _T6(_T15,_T7,_TA,_TC);}return _T2;_TL3A:{const struct _CycFn*_T15=f;_TE= _T15->call;_TF= (void*(*)(const struct _CycFn*self,void*,void*,void*))_TE;_T10= env;_T11= self;_T12= (void*)_T11;_T13= visitor;_T14= (void*)_T13;_TD= _TF(_T15,_T10,_T12,_T14);}return _TD;}}static void*Cyc_Sexp_accept_uint(struct _tuple4*self,struct Cyc_Sexp_Visitor*visitor,void*env){struct Cyc_Sexp_Visitor*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Sexp_Visitor*_T3;const struct _CycFn*_T4;void(*_T5)(void);void*(*_T6)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*);void*_T7;struct _tuple4*_T8;struct Cyc_Sexp_Obj*_T9;struct Cyc_Sexp_Object _TA;struct Cyc_Sexp_Visitor*_TB;void*_TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*,void*,void*);void*_T10;struct _tuple4*_T11;void*_T12;struct Cyc_Sexp_Visitor*_T13;void*_T14;_T0= visitor;{const struct _CycFn*f=_T0->visit_uint;_T1= f;if(_T1!=0)goto _TL3C;_T3= visitor;_T4= _T3->visit_default;{const struct _CycFn*_T15=_check_null(_T4);_T5= _T15->call;_T6= (void*(*)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*))_T5;_T7= env;_T8= self;_T9= (struct Cyc_Sexp_Obj*)_T8;_TA= Cyc_Sexp_up(_T9);_TB= visitor;_TC= (void*)_TB;_T2= _T6(_T15,_T7,_TA,_TC);}return _T2;_TL3C:{const struct _CycFn*_T15=f;_TE= _T15->call;_TF= (void*(*)(const struct _CycFn*self,void*,void*,void*))_TE;_T10= env;_T11= self;_T12= (void*)_T11;_T13= visitor;_T14= (void*)_T13;_TD= _TF(_T15,_T10,_T12,_T14);}return _TD;}}
static void*Cyc_Sexp_accept_sint(struct _tuple5*self,struct Cyc_Sexp_Visitor*visitor,void*env){struct Cyc_Sexp_Visitor*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Sexp_Visitor*_T3;const struct _CycFn*_T4;void(*_T5)(void);void*(*_T6)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*);void*_T7;struct _tuple5*_T8;struct Cyc_Sexp_Obj*_T9;struct Cyc_Sexp_Object _TA;struct Cyc_Sexp_Visitor*_TB;void*_TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*,void*,void*);void*_T10;struct _tuple5*_T11;void*_T12;struct Cyc_Sexp_Visitor*_T13;void*_T14;_T0= visitor;{const struct _CycFn*f=_T0->visit_sint;_T1= f;if(_T1!=0)goto _TL3E;_T3= visitor;_T4= _T3->visit_default;{const struct _CycFn*_T15=_check_null(_T4);_T5= _T15->call;_T6= (void*(*)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*))_T5;_T7= env;_T8= self;_T9= (struct Cyc_Sexp_Obj*)_T8;_TA= Cyc_Sexp_up(_T9);_TB= visitor;_TC= (void*)_TB;_T2= _T6(_T15,_T7,_TA,_TC);}return _T2;_TL3E:{const struct _CycFn*_T15=f;_TE= _T15->call;_TF= (void*(*)(const struct _CycFn*self,void*,void*,void*))_TE;_T10= env;_T11= self;_T12= (void*)_T11;_T13= visitor;_T14= (void*)_T13;_TD= _TF(_T15,_T10,_T12,_T14);}return _TD;}}static void*Cyc_Sexp_accept_ulonglong(struct _tuple6*self,struct Cyc_Sexp_Visitor*visitor,void*env){struct Cyc_Sexp_Visitor*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Sexp_Visitor*_T3;const struct _CycFn*_T4;void(*_T5)(void);void*(*_T6)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*);void*_T7;struct _tuple6*_T8;struct Cyc_Sexp_Obj*_T9;struct Cyc_Sexp_Object _TA;struct Cyc_Sexp_Visitor*_TB;void*_TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*,void*,void*);void*_T10;struct _tuple6*_T11;void*_T12;struct Cyc_Sexp_Visitor*_T13;void*_T14;_T0= visitor;{const struct _CycFn*f=_T0->visit_ulonglong;_T1= f;if(_T1!=0)goto _TL40;_T3= visitor;_T4= _T3->visit_default;{const struct _CycFn*_T15=_check_null(_T4);_T5= _T15->call;_T6= (void*(*)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*))_T5;_T7= env;_T8= self;_T9= (struct Cyc_Sexp_Obj*)_T8;_TA= Cyc_Sexp_up(_T9);_TB= visitor;_TC= (void*)_TB;_T2= _T6(_T15,_T7,_TA,_TC);}return _T2;_TL40:{const struct _CycFn*_T15=f;_TE= _T15->call;_TF= (void*(*)(const struct _CycFn*self,void*,void*,void*))_TE;_T10= env;_T11= self;_T12= (void*)_T11;_T13= visitor;_T14= (void*)_T13;_TD= _TF(_T15,_T10,_T12,_T14);}return _TD;}}static void*Cyc_Sexp_accept_slonglong(struct _tuple7*self,struct Cyc_Sexp_Visitor*visitor,void*env){struct Cyc_Sexp_Visitor*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Sexp_Visitor*_T3;const struct _CycFn*_T4;void(*_T5)(void);void*(*_T6)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*);void*_T7;struct _tuple7*_T8;struct Cyc_Sexp_Obj*_T9;struct Cyc_Sexp_Object _TA;struct Cyc_Sexp_Visitor*_TB;void*_TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*,void*,void*);void*_T10;struct _tuple7*_T11;void*_T12;struct Cyc_Sexp_Visitor*_T13;void*_T14;_T0= visitor;{const struct _CycFn*f=_T0->visit_slonglong;_T1= f;if(_T1!=0)goto _TL42;_T3= visitor;_T4= _T3->visit_default;{const struct _CycFn*_T15=_check_null(_T4);_T5= _T15->call;_T6= (void*(*)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*))_T5;_T7= env;_T8= self;_T9= (struct Cyc_Sexp_Obj*)_T8;_TA= Cyc_Sexp_up(_T9);_TB= visitor;_TC= (void*)_TB;_T2= _T6(_T15,_T7,_TA,_TC);}return _T2;_TL42:{const struct _CycFn*_T15=f;_TE= _T15->call;_TF= (void*(*)(const struct _CycFn*self,void*,void*,void*))_TE;_T10= env;_T11= self;_T12= (void*)_T11;_T13= visitor;_T14= (void*)_T13;_TD= _TF(_T15,_T10,_T12,_T14);}return _TD;}}static void*Cyc_Sexp_accept_float(struct _tuple8*self,struct Cyc_Sexp_Visitor*visitor,void*env){struct Cyc_Sexp_Visitor*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Sexp_Visitor*_T3;const struct _CycFn*_T4;void(*_T5)(void);void*(*_T6)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*);void*_T7;struct _tuple8*_T8;struct Cyc_Sexp_Obj*_T9;struct Cyc_Sexp_Object _TA;struct Cyc_Sexp_Visitor*_TB;void*_TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*,void*,void*);void*_T10;struct _tuple8*_T11;void*_T12;struct Cyc_Sexp_Visitor*_T13;void*_T14;_T0= visitor;{const struct _CycFn*f=_T0->visit_float;_T1= f;if(_T1!=0)goto _TL44;_T3= visitor;_T4= _T3->visit_default;{const struct _CycFn*_T15=_check_null(_T4);_T5= _T15->call;_T6= (void*(*)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*))_T5;_T7= env;_T8= self;_T9= (struct Cyc_Sexp_Obj*)_T8;_TA= Cyc_Sexp_up(_T9);_TB= visitor;_TC= (void*)_TB;_T2= _T6(_T15,_T7,_TA,_TC);}return _T2;_TL44:{const struct _CycFn*_T15=f;_TE= _T15->call;_TF= (void*(*)(const struct _CycFn*self,void*,void*,void*))_TE;_T10= env;_T11= self;_T12= (void*)_T11;_T13= visitor;_T14= (void*)_T13;_TD= _TF(_T15,_T10,_T12,_T14);}return _TD;}}static void*Cyc_Sexp_accept_double(struct _tuple9*self,struct Cyc_Sexp_Visitor*visitor,void*env){struct Cyc_Sexp_Visitor*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Sexp_Visitor*_T3;const struct _CycFn*_T4;void(*_T5)(void);void*(*_T6)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*);void*_T7;struct _tuple9*_T8;struct Cyc_Sexp_Obj*_T9;struct Cyc_Sexp_Object _TA;struct Cyc_Sexp_Visitor*_TB;void*_TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*,void*,void*);void*_T10;struct _tuple9*_T11;void*_T12;struct Cyc_Sexp_Visitor*_T13;void*_T14;_T0= visitor;{const struct _CycFn*f=_T0->visit_double;_T1= f;if(_T1!=0)goto _TL46;_T3= visitor;_T4= _T3->visit_default;{const struct _CycFn*_T15=_check_null(_T4);_T5= _T15->call;_T6= (void*(*)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*))_T5;_T7= env;_T8= self;_T9= (struct Cyc_Sexp_Obj*)_T8;_TA= Cyc_Sexp_up(_T9);_TB= visitor;_TC= (void*)_TB;_T2= _T6(_T15,_T7,_TA,_TC);}return _T2;_TL46:{const struct _CycFn*_T15=f;_TE= _T15->call;_TF= (void*(*)(const struct _CycFn*self,void*,void*,void*))_TE;_T10= env;_T11= self;_T12= (void*)_T11;_T13= visitor;_T14= (void*)_T13;_TD= _TF(_T15,_T10,_T12,_T14);}return _TD;}}
static void*Cyc_Sexp_accept_str(struct _tuple10*self,struct Cyc_Sexp_Visitor*visitor,void*env){struct Cyc_Sexp_Visitor*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Sexp_Visitor*_T3;const struct _CycFn*_T4;void(*_T5)(void);void*(*_T6)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*);void*_T7;struct _tuple10*_T8;struct Cyc_Sexp_Obj*_T9;struct Cyc_Sexp_Object _TA;struct Cyc_Sexp_Visitor*_TB;void*_TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*,void*,void*);void*_T10;struct _tuple10*_T11;void*_T12;struct Cyc_Sexp_Visitor*_T13;void*_T14;_T0= visitor;{const struct _CycFn*f=_T0->visit_str;_T1= f;if(_T1!=0)goto _TL48;_T3= visitor;_T4= _T3->visit_default;{const struct _CycFn*_T15=_check_null(_T4);_T5= _T15->call;_T6= (void*(*)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*))_T5;_T7= env;_T8= self;_T9= (struct Cyc_Sexp_Obj*)_T8;_TA= Cyc_Sexp_up(_T9);_TB= visitor;_TC= (void*)_TB;_T2= _T6(_T15,_T7,_TA,_TC);}return _T2;_TL48:{const struct _CycFn*_T15=f;_TE= _T15->call;_TF= (void*(*)(const struct _CycFn*self,void*,void*,void*))_TE;_T10= env;_T11= self;_T12= (void*)_T11;_T13= visitor;_T14= (void*)_T13;_TD= _TF(_T15,_T10,_T12,_T14);}return _TD;}}static void*Cyc_Sexp_accept_symbol(struct _tuple10*self,struct Cyc_Sexp_Visitor*visitor,void*env){struct Cyc_Sexp_Visitor*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Sexp_Visitor*_T3;const struct _CycFn*_T4;void(*_T5)(void);void*(*_T6)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*);void*_T7;struct _tuple10*_T8;struct Cyc_Sexp_Obj*_T9;struct Cyc_Sexp_Object _TA;struct Cyc_Sexp_Visitor*_TB;void*_TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*,void*,void*);void*_T10;struct _tuple10*_T11;void*_T12;struct Cyc_Sexp_Visitor*_T13;void*_T14;_T0= visitor;{const struct _CycFn*f=_T0->visit_symbol;_T1= f;if(_T1!=0)goto _TL4A;_T3= visitor;_T4= _T3->visit_default;{const struct _CycFn*_T15=_check_null(_T4);_T5= _T15->call;_T6= (void*(*)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*))_T5;_T7= env;_T8= self;_T9= (struct Cyc_Sexp_Obj*)_T8;_TA= Cyc_Sexp_up(_T9);_TB= visitor;_TC= (void*)_TB;_T2= _T6(_T15,_T7,_TA,_TC);}return _T2;_TL4A:{const struct _CycFn*_T15=f;_TE= _T15->call;_TF= (void*(*)(const struct _CycFn*self,void*,void*,void*))_TE;_T10= env;_T11= self;_T12= (void*)_T11;_T13= visitor;_T14= (void*)_T13;_TD= _TF(_T15,_T10,_T12,_T14);}return _TD;}}static void*Cyc_Sexp_accept_tuple(struct _tuple10*self,struct Cyc_Sexp_Visitor*visitor,void*env){struct Cyc_Sexp_Visitor*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_Sexp_Visitor*_T3;const struct _CycFn*_T4;void(*_T5)(void);void*(*_T6)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*);void*_T7;struct _tuple10*_T8;struct Cyc_Sexp_Obj*_T9;struct Cyc_Sexp_Object _TA;struct Cyc_Sexp_Visitor*_TB;void*_TC;void*_TD;void(*_TE)(void);void*(*_TF)(const struct _CycFn*self,void*,void*,void*);void*_T10;struct _tuple10*_T11;void*_T12;struct Cyc_Sexp_Visitor*_T13;void*_T14;_T0= visitor;{const struct _CycFn*f=_T0->visit_tuple;_T1= f;if(_T1!=0)goto _TL4C;_T3= visitor;_T4= _T3->visit_default;{const struct _CycFn*_T15=_check_null(_T4);_T5= _T15->call;_T6= (void*(*)(const struct _CycFn*self,void*,struct Cyc_Sexp_Object,void*))_T5;_T7= env;_T8= self;_T9= (struct Cyc_Sexp_Obj*)_T8;_TA= Cyc_Sexp_up(_T9);_TB= visitor;_TC= (void*)_TB;_T2= _T6(_T15,_T7,_TA,_TC);}return _T2;_TL4C:{const struct _CycFn*_T15=f;_TE= _T15->call;_TF= (void*(*)(const struct _CycFn*self,void*,void*,void*))_TE;_T10= env;_T11= self;_T12= (void*)_T11;_T13= visitor;_T14= (void*)_T13;_TD= _TF(_T15,_T10,_T12,_T14);}return _TD;}}
# 340
static unsigned Cyc_Sexp_hex2value(struct Cyc_Sexp_Parser*p,int ch){int _T0;unsigned _T1;int _T2;int _T3;unsigned _T4;int _T5;int _T6;unsigned _T7;struct Cyc_Sexp_Parser*_T8;int _T9;struct _fat_ptr _TA;
if(ch < 48)goto _TL4E;if(ch > 57)goto _TL4E;_T0= ch - 48;_T1= (unsigned)_T0;
return _T1;_TL4E:
 if(ch < 65)goto _TL50;if(ch > 70)goto _TL50;_T2= ch - 65;_T3= 10 + _T2;_T4= (unsigned)_T3;
return _T4;_TL50:
 if(ch < 97)goto _TL52;if(ch > 102)goto _TL52;_T5= ch - 97;_T6= 10 + _T5;_T7= (unsigned)_T6;
return _T7;_TL52: _T8= p;_T9= ch;_TA= 
_tag_fat("expecting hex digit",sizeof(char),20U);Cyc_Sexp_perror(_T8,_T9,_TA);}
# 351
static unsigned Cyc_Sexp_nibble(unsigned i,unsigned x){unsigned _T0;
_TL57: if(i > 0U)goto _TL55;else{goto _TL56;}
_TL55: x= x >> 4;
# 352
i= i + -1;goto _TL57;_TL56: _T0= x & 15U;
# 354
return _T0;}
# 358
static unsigned long long Cyc_Sexp_parse_longlong(struct Cyc_Sexp_Parser*p){unsigned _T0;unsigned long long _T1;unsigned long long _T2;unsigned long long _T3;
unsigned long long res=0U;{
unsigned i=0U;_TL5B: if(i < 16U)goto _TL59;else{goto _TL5A;}
_TL59:{int ch=Cyc_Sexp_pgetc(p);_T0= 
Cyc_Sexp_hex2value(p,ch);{unsigned long long v=(unsigned long long)_T0;_T1= res << 4;_T2= v;
res= _T1 | _T2;}}
# 360
i= i + 1;goto _TL5B;_TL5A:;}_T3= res;
# 365
return _T3;}
# 369
static void Cyc_Sexp_print_ulonglong(struct _tuple6*self,struct Cyc_Sexp_Printer*p){struct _tuple6*_T0;struct Cyc_Sexp_Printer*_T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*,struct _fat_ptr);struct Cyc_Sexp_Printer*_T4;void*_T5;struct _fat_ptr _T6;struct Cyc_Int_pa_PrintArg_struct _T7;unsigned long long _T8;struct Cyc_Int_pa_PrintArg_struct _T9;unsigned long long _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;_T0= self;{
unsigned long long x=_T0->v;_T1= p;{const struct _CycFn*_TD=_T1->print;_T2= _TD->call;_T3= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T2;_T4= p;_T5= _T4->env;{struct Cyc_Int_pa_PrintArg_struct _TE;_TE.tag= 1;_T8= x >> 32;
_TE.f1= (unsigned)_T8;_T7= _TE;}{struct Cyc_Int_pa_PrintArg_struct _TE=_T7;{struct Cyc_Int_pa_PrintArg_struct _TF;_TF.tag= 1;_TA= x;_TF.f1= (unsigned)_TA;_T9= _TF;}{struct Cyc_Int_pa_PrintArg_struct _TF=_T9;void*_T10[2];_T10[0]= & _TE;_T10[1]= & _TF;_TB= _tag_fat("%08x%08x",sizeof(char),9U);_TC= _tag_fat(_T10,sizeof(void*),2);_T6= Cyc_aprintf(_TB,_TC);}}_T3(_TD,_T5,_T6);}}}
# 374
static struct _tuple6*Cyc_Sexp_parse_ulonglong(struct Cyc_Sexp_Parser*p){unsigned long long _T0;struct _tuple6*_T1;_T0= 
Cyc_Sexp_parse_longlong(p);_T1= Cyc_Sexp_mk_ulonglong(_T0);return _T1;}
# 378
static void Cyc_Sexp_print_slonglong(struct _tuple7*self,struct Cyc_Sexp_Printer*p){struct _tuple7*_T0;struct Cyc_Sexp_Printer*_T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*,struct _fat_ptr);struct Cyc_Sexp_Printer*_T4;void*_T5;struct _fat_ptr _T6;struct Cyc_Int_pa_PrintArg_struct _T7;long long _T8;struct Cyc_Int_pa_PrintArg_struct _T9;long long _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;_T0= self;{
long long x=_T0->v;_T1= p;{const struct _CycFn*_TD=_T1->print;_T2= _TD->call;_T3= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T2;_T4= p;_T5= _T4->env;{struct Cyc_Int_pa_PrintArg_struct _TE;_TE.tag= 1;_T8= x >> 32;
_TE.f1= (unsigned)_T8;_T7= _TE;}{struct Cyc_Int_pa_PrintArg_struct _TE=_T7;{struct Cyc_Int_pa_PrintArg_struct _TF;_TF.tag= 1;_TA= x;_TF.f1= (unsigned)_TA;_T9= _TF;}{struct Cyc_Int_pa_PrintArg_struct _TF=_T9;void*_T10[2];_T10[0]= & _TE;_T10[1]= & _TF;_TB= _tag_fat("%08x%08x",sizeof(char),9U);_TC= _tag_fat(_T10,sizeof(void*),2);_T6= Cyc_aprintf(_TB,_TC);}}_T3(_TD,_T5,_T6);}}}
# 382
static struct _tuple7*Cyc_Sexp_parse_slonglong(struct Cyc_Sexp_Parser*p){unsigned long long _T0;long long _T1;struct _tuple7*_T2;_T0= 
Cyc_Sexp_parse_longlong(p);_T1= (long long)_T0;_T2= Cyc_Sexp_mk_slonglong(_T1);return _T2;}
# 386
static int Cyc_Sexp_cmp_ulonglong(struct _tuple6*x,struct _tuple6*y){struct _tuple6*_T0;unsigned long long _T1;struct _tuple6*_T2;unsigned long long _T3;struct _tuple6*_T4;unsigned long long _T5;struct _tuple6*_T6;unsigned long long _T7;int _T8;_T0= x;_T1= _T0->v;_T2= y;_T3= _T2->v;
if(_T1 <= _T3)goto _TL5C;
return 1;
_TL5C: _T4= x;_T5= _T4->v;_T6= y;_T7= _T6->v;if(_T5 >= _T7)goto _TL5E;_T8= - 1;
return _T8;
# 392
_TL5E: return 0;}
# 395
static int Cyc_Sexp_cmp_slonglong(struct _tuple7*x,struct _tuple7*y){struct _tuple7*_T0;long long _T1;struct _tuple7*_T2;long long _T3;struct _tuple7*_T4;long long _T5;struct _tuple7*_T6;long long _T7;int _T8;_T0= x;_T1= _T0->v;_T2= y;_T3= _T2->v;
if(_T1 <= _T3)goto _TL60;
return 1;
_TL60: _T4= x;_T5= _T4->v;_T6= y;_T7= _T6->v;if(_T5 >= _T7)goto _TL62;_T8= - 1;
return _T8;
# 401
_TL62: return 0;}
# 405
static unsigned Cyc_Sexp_parse_int(struct Cyc_Sexp_Parser*p){unsigned _T0;unsigned _T1;unsigned _T2;
unsigned res=0U;{
unsigned i=0U;_TL67: if(i < 8U)goto _TL65;else{goto _TL66;}
_TL65:{int ch=Cyc_Sexp_pgetc(p);
unsigned v=Cyc_Sexp_hex2value(p,ch);_T0= res << 4;_T1= v;
res= _T0 | _T1;}
# 407
i= i + 1;goto _TL67;_TL66:;}_T2= res;
# 412
return _T2;}
# 415
static void Cyc_Sexp_print_uint(struct _tuple4*self,struct Cyc_Sexp_Printer*p){struct _tuple4*_T0;struct Cyc_Sexp_Printer*_T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*,struct _fat_ptr);struct Cyc_Sexp_Printer*_T4;void*_T5;struct _fat_ptr _T6;struct Cyc_Int_pa_PrintArg_struct _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;_T0= self;{
unsigned x=_T0->v;_T1= p;{const struct _CycFn*_TA=_T1->print;_T2= _TA->call;_T3= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T2;_T4= p;_T5= _T4->env;{struct Cyc_Int_pa_PrintArg_struct _TB;_TB.tag= 1;
_TB.f1= x;_T7= _TB;}{struct Cyc_Int_pa_PrintArg_struct _TB=_T7;void*_TC[1];_TC[0]= & _TB;_T8= _tag_fat("%08x",sizeof(char),5U);_T9= _tag_fat(_TC,sizeof(void*),1);_T6= Cyc_aprintf(_T8,_T9);}_T3(_TA,_T5,_T6);}}}
# 420
static struct _tuple4*Cyc_Sexp_parse_uint(struct Cyc_Sexp_Parser*p){unsigned _T0;struct _tuple4*_T1;_T0= Cyc_Sexp_parse_int(p);_T1= Cyc_Sexp_mk_uint(_T0);return _T1;}
# 422
static void Cyc_Sexp_print_sint(struct _tuple5*self,struct Cyc_Sexp_Printer*p){struct _tuple5*_T0;struct Cyc_Sexp_Printer*_T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*,struct _fat_ptr);struct Cyc_Sexp_Printer*_T4;void*_T5;struct _fat_ptr _T6;struct Cyc_Int_pa_PrintArg_struct _T7;int _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;_T0= self;{
int x=_T0->v;_T1= p;{const struct _CycFn*_TB=_T1->print;_T2= _TB->call;_T3= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T2;_T4= p;_T5= _T4->env;{struct Cyc_Int_pa_PrintArg_struct _TC;_TC.tag= 1;_T8= x;
_TC.f1= (unsigned)_T8;_T7= _TC;}{struct Cyc_Int_pa_PrintArg_struct _TC=_T7;void*_TD[1];_TD[0]= & _TC;_T9= _tag_fat("%08x",sizeof(char),5U);_TA= _tag_fat(_TD,sizeof(void*),1);_T6= Cyc_aprintf(_T9,_TA);}_T3(_TB,_T5,_T6);}}}
# 427
static struct _tuple5*Cyc_Sexp_parse_sint(struct Cyc_Sexp_Parser*p){unsigned _T0;int _T1;struct _tuple5*_T2;_T0= Cyc_Sexp_parse_int(p);_T1= (int)_T0;_T2= Cyc_Sexp_mk_sint(_T1);return _T2;}
# 430
static unsigned short Cyc_Sexp_parse_short(struct Cyc_Sexp_Parser*p){unsigned _T0;unsigned _T1;unsigned _T2;unsigned short _T3;
unsigned res=0U;{
unsigned i=0U;_TL6B: if(i < 4U)goto _TL69;else{goto _TL6A;}
_TL69:{int ch=Cyc_Sexp_pgetc(p);
unsigned v=Cyc_Sexp_hex2value(p,ch);_T0= res << 4;_T1= v;
res= _T0 | _T1;}
# 432
i= i + 1;goto _TL6B;_TL6A:;}_T2= res;_T3= (unsigned short)_T2;
# 437
return _T3;}
# 441
static void Cyc_Sexp_print_ushort(struct _tuple2*self,struct Cyc_Sexp_Printer*p){struct _tuple2*_T0;struct Cyc_Sexp_Printer*_T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*,struct _fat_ptr);struct Cyc_Sexp_Printer*_T4;void*_T5;struct _fat_ptr _T6;struct Cyc_Int_pa_PrintArg_struct _T7;unsigned short _T8;unsigned _T9;struct Cyc_Int_pa_PrintArg_struct _TA;unsigned short _TB;unsigned _TC;struct Cyc_Int_pa_PrintArg_struct _TD;unsigned short _TE;unsigned _TF;struct Cyc_Int_pa_PrintArg_struct _T10;unsigned short _T11;unsigned _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;_T0= self;{
unsigned short x=_T0->v;_T1= p;{const struct _CycFn*_T15=_T1->print;_T2= _T15->call;_T3= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T2;_T4= p;_T5= _T4->env;{struct Cyc_Int_pa_PrintArg_struct _T16;_T16.tag= 1;_T8= x;_T9= (unsigned)_T8;
({__typeof__(Cyc_Sexp_nibble(3U,_T9))_T17=Cyc_Sexp_nibble(3U,_T9);_T16.f1= _T17;});_T7= _T16;}{struct Cyc_Int_pa_PrintArg_struct _T16=_T7;{struct Cyc_Int_pa_PrintArg_struct _T17;_T17.tag= 1;_TB= x;_TC= (unsigned)_TB;({__typeof__(Cyc_Sexp_nibble(2U,_TC))_T18=Cyc_Sexp_nibble(2U,_TC);_T17.f1= _T18;});_TA= _T17;}{struct Cyc_Int_pa_PrintArg_struct _T17=_TA;{struct Cyc_Int_pa_PrintArg_struct _T18;_T18.tag= 1;_TE= x;_TF= (unsigned)_TE;({__typeof__(Cyc_Sexp_nibble(1U,_TF))_T19=Cyc_Sexp_nibble(1U,_TF);_T18.f1= _T19;});_TD= _T18;}{struct Cyc_Int_pa_PrintArg_struct _T18=_TD;{struct Cyc_Int_pa_PrintArg_struct _T19;_T19.tag= 1;_T11= x;_T12= (unsigned)_T11;({__typeof__(Cyc_Sexp_nibble(0U,_T12))_T1A=Cyc_Sexp_nibble(0U,_T12);_T19.f1= _T1A;});_T10= _T19;}{struct Cyc_Int_pa_PrintArg_struct _T19=_T10;void*_T1A[4];_T1A[0]= & _T16;_T1A[1]= & _T17;_T1A[2]= & _T18;_T1A[3]= & _T19;_T13= _tag_fat("%x%x%x%x",sizeof(char),9U);_T14= _tag_fat(_T1A,sizeof(void*),4);_T6= Cyc_aprintf(_T13,_T14);}}}}_T3(_T15,_T5,_T6);}}}
# 446
static struct _tuple2*Cyc_Sexp_parse_ushort(struct Cyc_Sexp_Parser*p){unsigned short _T0;struct _tuple2*_T1;_T0= Cyc_Sexp_parse_short(p);_T1= Cyc_Sexp_mk_ushort(_T0);return _T1;}
# 448
static void Cyc_Sexp_print_sshort(struct _tuple3*self,struct Cyc_Sexp_Printer*p){struct _tuple3*_T0;struct Cyc_Sexp_Printer*_T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*,struct _fat_ptr);struct Cyc_Sexp_Printer*_T4;void*_T5;struct _fat_ptr _T6;struct Cyc_Int_pa_PrintArg_struct _T7;short _T8;unsigned _T9;struct Cyc_Int_pa_PrintArg_struct _TA;short _TB;unsigned _TC;struct Cyc_Int_pa_PrintArg_struct _TD;short _TE;unsigned _TF;struct Cyc_Int_pa_PrintArg_struct _T10;short _T11;unsigned _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;_T0= self;{
short x=_T0->v;_T1= p;{const struct _CycFn*_T15=_T1->print;_T2= _T15->call;_T3= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T2;_T4= p;_T5= _T4->env;{struct Cyc_Int_pa_PrintArg_struct _T16;_T16.tag= 1;_T8= x;_T9= (unsigned)_T8;
({__typeof__(Cyc_Sexp_nibble(3U,_T9))_T17=Cyc_Sexp_nibble(3U,_T9);_T16.f1= _T17;});_T7= _T16;}{struct Cyc_Int_pa_PrintArg_struct _T16=_T7;{struct Cyc_Int_pa_PrintArg_struct _T17;_T17.tag= 1;_TB= x;_TC= (unsigned)_TB;({__typeof__(Cyc_Sexp_nibble(2U,_TC))_T18=Cyc_Sexp_nibble(2U,_TC);_T17.f1= _T18;});_TA= _T17;}{struct Cyc_Int_pa_PrintArg_struct _T17=_TA;{struct Cyc_Int_pa_PrintArg_struct _T18;_T18.tag= 1;_TE= x;_TF= (unsigned)_TE;({__typeof__(Cyc_Sexp_nibble(1U,_TF))_T19=Cyc_Sexp_nibble(1U,_TF);_T18.f1= _T19;});_TD= _T18;}{struct Cyc_Int_pa_PrintArg_struct _T18=_TD;{struct Cyc_Int_pa_PrintArg_struct _T19;_T19.tag= 1;_T11= x;_T12= (unsigned)_T11;({__typeof__(Cyc_Sexp_nibble(0U,_T12))_T1A=Cyc_Sexp_nibble(0U,_T12);_T19.f1= _T1A;});_T10= _T19;}{struct Cyc_Int_pa_PrintArg_struct _T19=_T10;void*_T1A[4];_T1A[0]= & _T16;_T1A[1]= & _T17;_T1A[2]= & _T18;_T1A[3]= & _T19;_T13= _tag_fat("%x%x%x%x",sizeof(char),9U);_T14= _tag_fat(_T1A,sizeof(void*),4);_T6= Cyc_aprintf(_T13,_T14);}}}}_T3(_T15,_T5,_T6);}}}
# 453
static struct _tuple3*Cyc_Sexp_parse_sshort(struct Cyc_Sexp_Parser*p){unsigned short _T0;short _T1;struct _tuple3*_T2;_T0= Cyc_Sexp_parse_short(p);_T1= (short)_T0;_T2= Cyc_Sexp_mk_sshort(_T1);return _T2;}
# 456
static unsigned char Cyc_Sexp_parse_char(struct Cyc_Sexp_Parser*p){unsigned _T0;unsigned _T1;unsigned _T2;unsigned char _T3;
unsigned res=0U;{
unsigned i=0U;_TL6F: if(i < 2U)goto _TL6D;else{goto _TL6E;}
_TL6D:{int ch=Cyc_Sexp_pgetc(p);
unsigned v=Cyc_Sexp_hex2value(p,ch);_T0= res << 4;_T1= v;
res= _T0 | _T1;}
# 458
i= i + 1;goto _TL6F;_TL6E:;}_T2= res;_T3= (unsigned char)_T2;
# 463
return _T3;}
# 466
static void Cyc_Sexp_print_uchar(struct _tuple0*self,struct Cyc_Sexp_Printer*p){struct _tuple0*_T0;struct Cyc_Sexp_Printer*_T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*,struct _fat_ptr);struct Cyc_Sexp_Printer*_T4;void*_T5;struct _fat_ptr _T6;struct Cyc_Int_pa_PrintArg_struct _T7;unsigned char _T8;unsigned _T9;struct Cyc_Int_pa_PrintArg_struct _TA;unsigned char _TB;unsigned _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;_T0= self;{
unsigned char x=_T0->v;_T1= p;{const struct _CycFn*_TF=_T1->print;_T2= _TF->call;_T3= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T2;_T4= p;_T5= _T4->env;{struct Cyc_Int_pa_PrintArg_struct _T10;_T10.tag= 1;_T8= x;_T9= (unsigned)_T8;
({__typeof__(Cyc_Sexp_nibble(1U,_T9))_T11=Cyc_Sexp_nibble(1U,_T9);_T10.f1= _T11;});_T7= _T10;}{struct Cyc_Int_pa_PrintArg_struct _T10=_T7;{struct Cyc_Int_pa_PrintArg_struct _T11;_T11.tag= 1;_TB= x;_TC= (unsigned)_TB;({__typeof__(Cyc_Sexp_nibble(0U,_TC))_T12=Cyc_Sexp_nibble(0U,_TC);_T11.f1= _T12;});_TA= _T11;}{struct Cyc_Int_pa_PrintArg_struct _T11=_TA;void*_T12[2];_T12[0]= & _T10;_T12[1]= & _T11;_TD= _tag_fat("%x%x",sizeof(char),5U);_TE= _tag_fat(_T12,sizeof(void*),2);_T6= Cyc_aprintf(_TD,_TE);}}_T3(_TF,_T5,_T6);}}}
# 471
static struct _tuple0*Cyc_Sexp_parse_uchar(struct Cyc_Sexp_Parser*p){unsigned char _T0;struct _tuple0*_T1;_T0= Cyc_Sexp_parse_char(p);_T1= Cyc_Sexp_mk_uchar(_T0);return _T1;}
# 473
static void Cyc_Sexp_print_schar(struct _tuple1*self,struct Cyc_Sexp_Printer*p){struct _tuple1*_T0;struct Cyc_Sexp_Printer*_T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*,struct _fat_ptr);struct Cyc_Sexp_Printer*_T4;void*_T5;struct _fat_ptr _T6;struct Cyc_Int_pa_PrintArg_struct _T7;signed char _T8;unsigned _T9;struct Cyc_Int_pa_PrintArg_struct _TA;signed char _TB;unsigned _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;_T0= self;{
signed char x=_T0->v;_T1= p;{const struct _CycFn*_TF=_T1->print;_T2= _TF->call;_T3= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T2;_T4= p;_T5= _T4->env;{struct Cyc_Int_pa_PrintArg_struct _T10;_T10.tag= 1;_T8= x;_T9= (unsigned)_T8;
({__typeof__(Cyc_Sexp_nibble(1U,_T9))_T11=Cyc_Sexp_nibble(1U,_T9);_T10.f1= _T11;});_T7= _T10;}{struct Cyc_Int_pa_PrintArg_struct _T10=_T7;{struct Cyc_Int_pa_PrintArg_struct _T11;_T11.tag= 1;_TB= x;_TC= (unsigned)_TB;({__typeof__(Cyc_Sexp_nibble(0U,_TC))_T12=Cyc_Sexp_nibble(0U,_TC);_T11.f1= _T12;});_TA= _T11;}{struct Cyc_Int_pa_PrintArg_struct _T11=_TA;void*_T12[2];_T12[0]= & _T10;_T12[1]= & _T11;_TD= _tag_fat("%x%x",sizeof(char),5U);_TE= _tag_fat(_T12,sizeof(void*),2);_T6= Cyc_aprintf(_TD,_TE);}}_T3(_TF,_T5,_T6);}}}
# 478
static struct _tuple1*Cyc_Sexp_parse_schar(struct Cyc_Sexp_Parser*p){unsigned char _T0;signed char _T1;struct _tuple1*_T2;_T0= Cyc_Sexp_parse_char(p);_T1= (signed char)_T0;_T2= Cyc_Sexp_mk_schar(_T1);return _T2;}union Cyc_Sexp_IntFloat{unsigned i;float f;};
# 486
static float Cyc_Sexp_int2float(unsigned i){union Cyc_Sexp_IntFloat _T0;union Cyc_Sexp_IntFloat _T1;float _T2;{union Cyc_Sexp_IntFloat _T3;
_T3.i= i;_T0= _T3;}{union Cyc_Sexp_IntFloat u=_T0;_T1= u;_T2= _T1.f;
return _T2;}}
# 490
static unsigned Cyc_Sexp_float2int(float f){union Cyc_Sexp_IntFloat _T0;union Cyc_Sexp_IntFloat _T1;unsigned _T2;{union Cyc_Sexp_IntFloat _T3;
_T3.f= f;_T0= _T3;}{union Cyc_Sexp_IntFloat u=_T0;_T1= u;_T2= _T1.i;
return _T2;}}union Cyc_Sexp_DoubleLongLong{unsigned long long x;double d;};
# 498
static double Cyc_Sexp_longlong2double(unsigned long long x){union Cyc_Sexp_DoubleLongLong _T0;union Cyc_Sexp_DoubleLongLong _T1;double _T2;{union Cyc_Sexp_DoubleLongLong _T3;
_T3.x= x;_T0= _T3;}{union Cyc_Sexp_DoubleLongLong u=_T0;_T1= u;_T2= _T1.d;
return _T2;}}
# 502
static unsigned long long Cyc_Sexp_double2longlong(double d){union Cyc_Sexp_DoubleLongLong _T0;union Cyc_Sexp_DoubleLongLong _T1;unsigned long long _T2;{union Cyc_Sexp_DoubleLongLong _T3;
_T3.d= d;_T0= _T3;}{union Cyc_Sexp_DoubleLongLong u=_T0;_T1= u;_T2= _T1.x;
return _T2;}}
# 508
static int Cyc_Sexp_hash_float(struct _tuple8*self){struct _tuple8*_T0;float _T1;unsigned _T2;int _T3;_T0= self;_T1= _T0->v;_T2= Cyc_Sexp_float2int(_T1);_T3= (int)_T2;return _T3;}
# 510
static void Cyc_Sexp_print_float(struct _tuple8*self,struct Cyc_Sexp_Printer*p){struct _tuple8*_T0;struct Cyc_Sexp_Printer*_T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*,struct _fat_ptr);struct Cyc_Sexp_Printer*_T4;void*_T5;struct _fat_ptr _T6;struct Cyc_Int_pa_PrintArg_struct _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;_T0= self;{
float x=_T0->v;_T1= p;{const struct _CycFn*_TA=_T1->print;_T2= _TA->call;_T3= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T2;_T4= p;_T5= _T4->env;{struct Cyc_Int_pa_PrintArg_struct _TB;_TB.tag= 1;
({__typeof__(Cyc_Sexp_float2int(x))_TC=Cyc_Sexp_float2int(x);_TB.f1= _TC;});_T7= _TB;}{struct Cyc_Int_pa_PrintArg_struct _TB=_T7;void*_TC[1];_TC[0]= & _TB;_T8= _tag_fat("%08x",sizeof(char),5U);_T9= _tag_fat(_TC,sizeof(void*),1);_T6= Cyc_aprintf(_T8,_T9);}_T3(_TA,_T5,_T6);}}}
# 515
static struct _tuple8*Cyc_Sexp_parse_float(struct Cyc_Sexp_Parser*p){unsigned _T0;float _T1;struct _tuple8*_T2;_T0= Cyc_Sexp_parse_int(p);_T1= Cyc_Sexp_int2float(_T0);_T2= Cyc_Sexp_mk_float(_T1);return _T2;}
# 517
static int Cyc_Sexp_cmp_float(struct _tuple8*x,struct _tuple8*y){struct _tuple8*_T0;float _T1;struct _tuple8*_T2;float _T3;float _T4;double _T5;int _T6;float _T7;double _T8;_T0= x;_T1= _T0->v;_T2= y;_T3= _T2->v;{
float diff=_T1 - _T3;_T4= diff;_T5= (double)_T4;
if(_T5 >= 0.0)goto _TL70;_T6= - 1;
return _T6;
_TL70: _T7= diff;_T8= (double)_T7;if(_T8 <= 0.0)goto _TL72;
return 1;
# 524
_TL72: return 0;}}
# 528
static int Cyc_Sexp_hash_double(struct _tuple9*self){struct _tuple9*_T0;double _T1;unsigned long long _T2;unsigned _T3;int _T4;_T0= self;_T1= _T0->v;_T2= Cyc_Sexp_double2longlong(_T1);_T3= (unsigned)_T2;_T4= (int)_T3;return _T4;}
# 530
static void Cyc_Sexp_print_double(struct _tuple9*self,struct Cyc_Sexp_Printer*p){struct _tuple9*_T0;struct Cyc_Sexp_Printer*_T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*,struct _fat_ptr);struct Cyc_Sexp_Printer*_T4;void*_T5;struct _fat_ptr _T6;struct Cyc_Int_pa_PrintArg_struct _T7;unsigned long long _T8;struct Cyc_Int_pa_PrintArg_struct _T9;unsigned long long _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;_T0= self;{
double d=_T0->v;
unsigned long long x=Cyc_Sexp_double2longlong(d);_T1= p;{const struct _CycFn*_TD=_T1->print;_T2= _TD->call;_T3= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T2;_T4= p;_T5= _T4->env;{struct Cyc_Int_pa_PrintArg_struct _TE;_TE.tag= 1;_T8= x >> 32;
_TE.f1= (unsigned)_T8;_T7= _TE;}{struct Cyc_Int_pa_PrintArg_struct _TE=_T7;{struct Cyc_Int_pa_PrintArg_struct _TF;_TF.tag= 1;_TA= x;_TF.f1= (unsigned)_TA;_T9= _TF;}{struct Cyc_Int_pa_PrintArg_struct _TF=_T9;void*_T10[2];_T10[0]= & _TE;_T10[1]= & _TF;_TB= _tag_fat("%08x%08x",sizeof(char),9U);_TC= _tag_fat(_T10,sizeof(void*),2);_T6= Cyc_aprintf(_TB,_TC);}}_T3(_TD,_T5,_T6);}}}
# 537
static struct _tuple9*Cyc_Sexp_parse_double(struct Cyc_Sexp_Parser*p){unsigned long long _T0;double _T1;struct _tuple9*_T2;_T0= 
Cyc_Sexp_parse_longlong(p);_T1= Cyc_Sexp_longlong2double(_T0);_T2= Cyc_Sexp_mk_double(_T1);return _T2;}
# 541
static int Cyc_Sexp_cmp_double(struct _tuple9*x,struct _tuple9*y){struct _tuple9*_T0;double _T1;struct _tuple9*_T2;double _T3;int _T4;_T0= x;_T1= _T0->v;_T2= y;_T3= _T2->v;{
double diff=_T1 - _T3;
if(diff >= 0.0)goto _TL74;_T4= - 1;
return _T4;
_TL74: if(diff <= 0.0)goto _TL76;
return 1;
# 548
_TL76: return 0;}}
# 552
static int Cyc_Sexp_hash_str(struct _tuple10*self){struct _tuple10*_T0;struct _fat_ptr _T1;int _T2;_T0= self;_T1= _T0->v;_T2= Cyc_Hashtable_hash_string(_T1);return _T2;}
# 554
static int Cyc_Sexp_hash_symbol(struct _tuple10*self){struct _tuple10*_T0;struct _fat_ptr _T1;int _T2;_T0= self;_T1= _T0->v;_T2= Cyc_Hashtable_hash_string(_T1);return _T2;}
# 556
static void Cyc_Sexp_print_symbol(struct _tuple10*self,struct Cyc_Sexp_Printer*p){struct Cyc_Sexp_Printer*_T0;void(*_T1)(void);void(*_T2)(const struct _CycFn*self,void*,struct _fat_ptr);struct Cyc_Sexp_Printer*_T3;void*_T4;struct _tuple10*_T5;struct _fat_ptr _T6;_T0= p;{const struct _CycFn*_T7=_T0->print;_T1= _T7->call;_T2= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T1;_T3= p;_T4= _T3->env;_T5= self;_T6= _T5->v;_T2(_T7,_T4,_T6);}}
# 562
static struct _tuple10*Cyc_Sexp_parse_symbol(struct Cyc_Sexp_Parser*p){long _T0;int _T1;int _T2;struct Cyc_Sexp_Parser*_T3;int _T4;struct _fat_ptr _T5;long _T6;struct Cyc_List_List*_T7;int _T8;struct _fat_ptr _T9;int _TA;void*_TB;struct _fat_ptr _TC;unsigned _TD;int _TE;unsigned char*_TF;char*_T10;struct Cyc_List_List*_T11;void*_T12;int _T13;unsigned _T14;unsigned char*_T15;char*_T16;struct Cyc_List_List*_T17;struct _tuple10*_T18;
struct Cyc_List_List*chars=0;
int ch=Cyc_Sexp_pgetc(p);
_TL78: _T0= Cyc_Sexp_whitespace(ch);if(_T0)goto _TL79;else{goto _TL7A;}
_TL79: ch= Cyc_Sexp_pgetc(p);goto _TL78;_TL7A:
 _TL7B: if(1)goto _TL7C;else{goto _TL7D;}
_TL7C: _T1= ch;_T2= - 1;if(_T1!=_T2)goto _TL7E;_T3= p;_T4= ch;_T5= 
_tag_fat("unexpected end of file",sizeof(char),23U);Cyc_Sexp_perror(_T3,_T4,_T5);goto _TL7F;_TL7E: _TL7F: _T6= 
Cyc_Sexp_whitespace(ch);if(_T6)goto _TL82;else{goto _TL83;}_TL83: if(ch==41)goto _TL82;else{goto _TL80;}
_TL82: Cyc_Sexp_pungetc(p,ch);goto _TL7D;_TL80:{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));_T8= ch;
# 574
_T19->hd= (void*)_T8;_T19->tl= chars;_T7= (struct Cyc_List_List*)_T19;}chars= _T7;
ch= Cyc_Sexp_pgetc(p);goto _TL7B;_TL7D:
# 577
 chars= Cyc_List_imp_rev(chars);_TA= 
Cyc_List_length(chars);{unsigned _T19=_TA + 1;_TB= _cyccalloc_atomic(sizeof(char),_T19);_T9= _tag_fat(_TB,sizeof(char),_T19);}{struct _fat_ptr buf=_T9;{
unsigned i=0U;_TL87: if(chars!=0)goto _TL85;else{goto _TL86;}
_TL85: _TC= buf;_TD= i;_TE= (int)_TD;{struct _fat_ptr _T19=_fat_ptr_plus(_TC,sizeof(char),_TE);_TF= _check_fat_subscript(_T19,sizeof(char),0U);_T10= (char*)_TF;{char _T1A=*_T10;_T11= chars;_T12= _T11->hd;_T13= (int)_T12;{char _T1B=(char)_T13;_T14= _get_fat_size(_T19,sizeof(char));if(_T14!=1U)goto _TL88;if(_T1A!=0)goto _TL88;if(_T1B==0)goto _TL88;_throw_arraybounds();goto _TL89;_TL88: _TL89: _T15= _T19.curr;_T16= (char*)_T15;*_T16= _T1B;}}}_T17= chars;
# 579
chars= _T17->tl;i= i + 1;goto _TL87;_TL86:;}_T18= 
# 581
Cyc_Sexp_mk_symbol(buf);return _T18;}}
# 585
static struct _fat_ptr Cyc_Sexp_escape(struct _fat_ptr s){struct _fat_ptr _T0;unsigned char*_T1;const char*_T2;const char*_T3;unsigned _T4;int _T5;char _T6;int _T7;struct _fat_ptr _T8;unsigned char*_T9;const char*_TA;unsigned _TB;int _TC;char _TD;int _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;unsigned _T11;int _T12;unsigned _T13;unsigned _T14;unsigned _T15;char*_T16;unsigned _T17;unsigned _T18;struct _fat_ptr _T19;unsigned char*_T1A;const char*_T1B;const char*_T1C;unsigned _T1D;int _T1E;struct _fat_ptr _T1F;unsigned char*_T20;const char*_T21;unsigned _T22;int _T23;char _T24;int _T25;struct _fat_ptr _T26;unsigned char*_T27;const char*_T28;unsigned _T29;int _T2A;char _T2B;int _T2C;struct _fat_ptr _T2D;unsigned _T2E;int _T2F;unsigned char*_T30;char*_T31;unsigned _T32;unsigned char*_T33;char*_T34;struct _fat_ptr _T35;unsigned _T36;int _T37;unsigned char*_T38;char*_T39;unsigned _T3A;unsigned char*_T3B;char*_T3C;struct _fat_ptr _T3D;
unsigned n=Cyc_strlen(s);
int escapes=0;{
unsigned i=0U;_TL8D: if(i < n)goto _TL8B;else{goto _TL8C;}
_TL8B: _T0= s;_T1= _T0.curr;_T2= (const char*)_T1;_T3= _check_null(_T2);_T4= i;_T5= (int)_T4;_T6= _T3[_T5];_T7= (int)_T6;if(_T7==34)goto _TL90;else{goto _TL91;}_TL91: _T8= s;_T9= _T8.curr;_TA= (const char*)_T9;_TB= i;_TC= (int)_TB;_TD= _TA[_TC];_TE= (int)_TD;if(_TE==92)goto _TL90;else{goto _TL8E;}
_TL90: escapes= escapes + 1;goto _TL8F;_TL8E: _TL8F:
# 588
 i= i + 1;goto _TL8D;_TL8C:;}
# 592
if(escapes!=0)goto _TL92;_TF= s;
return _TF;_TL92: _T11= n;_T12= escapes;_T13= (unsigned)_T12;_T14= _T11 + _T13;_T15= _T14 + 1U;{unsigned _T3E=_T15 + 1U;_T17= _check_times(_T3E,sizeof(char));{char*_T3F=_cycalloc_atomic(_T17);{unsigned _T40=_T3E - 1U;unsigned i;i= 0;_TL97: if(i < _T40)goto _TL95;else{goto _TL96;}_TL95: _T18= i;
# 595
_T3F[_T18]= '\000';i= i + 1;goto _TL97;_TL96: _T3F[_T40]= 0;}_T16= (char*)_T3F;}_T10= 
# 594
_tag_fat(_T16,sizeof(char),_T3E);}{struct _fat_ptr news=_T10;
# 597
unsigned pos=0U;{
unsigned i=0U;_TL9B: if(i < n)goto _TL99;else{goto _TL9A;}
_TL99: _T19= s;_T1A= _T19.curr;_T1B= (const char*)_T1A;_T1C= _check_null(_T1B);_T1D= i;_T1E= (int)_T1D;{char ch=_T1C[_T1E];_T1F= s;_T20= _T1F.curr;_T21= (const char*)_T20;_T22= i;_T23= (int)_T22;_T24= _T21[_T23];_T25= (int)_T24;
if(_T25==34)goto _TL9E;else{goto _TL9F;}_TL9F: _T26= s;_T27= _T26.curr;_T28= (const char*)_T27;_T29= i;_T2A= (int)_T29;_T2B= _T28[_T2A];_T2C= (int)_T2B;if(_T2C==92)goto _TL9E;else{goto _TL9C;}
_TL9E: _T2D= news;_T2E= pos;_T2F= (int)_T2E;{struct _fat_ptr _T3E=_fat_ptr_plus(_T2D,sizeof(char),_T2F);_T30= _check_fat_subscript(_T3E,sizeof(char),0U);_T31= (char*)_T30;{char _T3F=*_T31;char _T40='\\';_T32= _get_fat_size(_T3E,sizeof(char));if(_T32!=1U)goto _TLA0;if(_T3F!=0)goto _TLA0;if(_T40==0)goto _TLA0;_throw_arraybounds();goto _TLA1;_TLA0: _TLA1: _T33= _T3E.curr;_T34= (char*)_T33;*_T34= _T40;}}
pos= pos + 1;goto _TL9D;_TL9C: _TL9D: _T35= news;_T36= pos;_T37= (int)_T36;{struct _fat_ptr _T3E=_fat_ptr_plus(_T35,sizeof(char),_T37);_T38= _check_fat_subscript(_T3E,sizeof(char),0U);_T39= (char*)_T38;{char _T3F=*_T39;char _T40=ch;_T3A= _get_fat_size(_T3E,sizeof(char));if(_T3A!=1U)goto _TLA2;if(_T3F!=0)goto _TLA2;if(_T40==0)goto _TLA2;_throw_arraybounds();goto _TLA3;_TLA2: _TLA3: _T3B= _T3E.curr;_T3C= (char*)_T3B;*_T3C= _T40;}}
# 605
pos= pos + 1;}
# 598
i= i + 1;goto _TL9B;_TL9A:;}_T3D= news;
# 607
return _T3D;}}
# 611
static void Cyc_Sexp_print_str(struct _tuple10*self,struct Cyc_Sexp_Printer*p){struct Cyc_Sexp_Printer*_T0;void(*_T1)(void);void(*_T2)(const struct _CycFn*self,void*,struct _fat_ptr);struct Cyc_Sexp_Printer*_T3;void*_T4;struct _fat_ptr _T5;struct Cyc_Sexp_Printer*_T6;void(*_T7)(void);void(*_T8)(const struct _CycFn*self,void*,struct _fat_ptr);struct Cyc_Sexp_Printer*_T9;void*_TA;struct _tuple10*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_Sexp_Printer*_TE;void(*_TF)(void);void(*_T10)(const struct _CycFn*self,void*,struct _fat_ptr);struct Cyc_Sexp_Printer*_T11;void*_T12;struct _fat_ptr _T13;_T0= p;{const struct _CycFn*_T14=_T0->print;_T1= _T14->call;_T2= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T1;_T3= p;_T4= _T3->env;_T5= 
_tag_fat("\"",sizeof(char),2U);_T2(_T14,_T4,_T5);}_T6= p;{const struct _CycFn*_T14=_T6->print;_T7= _T14->call;_T8= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T7;_T9= p;_TA= _T9->env;_TB= self;_TC= _TB->v;_TD= 
Cyc_Sexp_escape(_TC);_T8(_T14,_TA,_TD);}_TE= p;{const struct _CycFn*_T14=_TE->print;_TF= _T14->call;_T10= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_TF;_T11= p;_T12= _T11->env;_T13= 
_tag_fat("\"",sizeof(char),2U);_T10(_T14,_T12,_T13);}}
# 618
static int Cyc_Sexp_cmp_str(struct _tuple10*x,struct _tuple10*y){struct _tuple10*_T0;struct _fat_ptr _T1;struct _tuple10*_T2;struct _fat_ptr _T3;int _T4;_T0= x;_T1= _T0->v;_T2= y;_T3= _T2->v;_T4= Cyc_strcmp(_T1,_T3);return _T4;}
# 620
static int Cyc_Sexp_cmp_symbol(struct _tuple10*x,struct _tuple10*y){struct _tuple10*_T0;struct _fat_ptr _T1;struct _tuple10*_T2;struct _fat_ptr _T3;int _T4;_T0= x;_T1= _T0->v;_T2= y;_T3= _T2->v;_T4= Cyc_strcmp(_T1,_T3);return _T4;}
# 625
static struct _tuple10*Cyc_Sexp_parse_str(struct Cyc_Sexp_Parser*p){int _T0;int _T1;struct Cyc_Sexp_Parser*_T2;int _T3;struct _fat_ptr _T4;struct Cyc_Sexp_Parser*_T5;int _T6;struct _fat_ptr _T7;struct Cyc_List_List*_T8;int _T9;struct _fat_ptr _TA;int _TB;void*_TC;struct _fat_ptr _TD;unsigned _TE;int _TF;unsigned char*_T10;char*_T11;struct Cyc_List_List*_T12;void*_T13;int _T14;unsigned _T15;unsigned char*_T16;char*_T17;struct Cyc_List_List*_T18;struct _tuple10*_T19;
Cyc_Sexp_expectws(p,34);{
struct Cyc_List_List*chars=0;
_TLA4: if(1)goto _TLA5;else{goto _TLA6;}
_TLA5:{int ch=Cyc_Sexp_pgetc(p);_T0= ch;_T1= - 1;
if(_T0!=_T1)goto _TLA7;_T2= p;_T3= ch;_T4= 
_tag_fat("unexpected end of file",sizeof(char),23U);Cyc_Sexp_perror(_T2,_T3,_T4);goto _TLA8;_TLA7: _TLA8:
 if(ch!=34)goto _TLA9;goto _TLA6;_TLA9:
# 634
 if(ch!=92)goto _TLAB;
ch= Cyc_Sexp_pgetc(p);
if(ch==34)goto _TLAD;if(ch==92)goto _TLAD;_T5= p;_T6= ch;_T7= 
_tag_fat("expected '\"' or '\\'",sizeof(char),20U);Cyc_Sexp_perror(_T5,_T6,_T7);goto _TLAE;_TLAD: _TLAE: goto _TLAC;_TLAB: _TLAC:{struct Cyc_List_List*_T1A=_cycalloc(sizeof(struct Cyc_List_List));_T9= ch;
# 639
_T1A->hd= (void*)_T9;_T1A->tl= chars;_T8= (struct Cyc_List_List*)_T1A;}chars= _T8;}goto _TLA4;_TLA6:
# 641
 chars= Cyc_List_imp_rev(chars);_TB= 
Cyc_List_length(chars);{unsigned _T1A=_TB + 1;_TC= _cyccalloc_atomic(sizeof(char),_T1A);_TA= _tag_fat(_TC,sizeof(char),_T1A);}{struct _fat_ptr buf=_TA;{
unsigned i=0U;_TLB2: if(chars!=0)goto _TLB0;else{goto _TLB1;}
_TLB0: _TD= buf;_TE= i;_TF= (int)_TE;{struct _fat_ptr _T1A=_fat_ptr_plus(_TD,sizeof(char),_TF);_T10= _check_fat_subscript(_T1A,sizeof(char),0U);_T11= (char*)_T10;{char _T1B=*_T11;_T12= chars;_T13= _T12->hd;_T14= (int)_T13;{char _T1C=(char)_T14;_T15= _get_fat_size(_T1A,sizeof(char));if(_T15!=1U)goto _TLB3;if(_T1B!=0)goto _TLB3;if(_T1C==0)goto _TLB3;_throw_arraybounds();goto _TLB4;_TLB3: _TLB4: _T16= _T1A.curr;_T17= (char*)_T16;*_T17= _T1C;}}}_T18= chars;
# 643
chars= _T18->tl;i= i + 1;goto _TLB2;_TLB1:;}_T19= 
# 645
Cyc_Sexp_mk_str(buf);return _T19;}}}
# 649
static void Cyc_Sexp_print_tuple(struct _tuple10*self,struct Cyc_Sexp_Printer*p){struct _tuple10*_T0;struct _fat_ptr _T1;struct Cyc_Sexp_Printer*_T2;struct _fat_ptr _T3;unsigned char*_T4;struct Cyc_Sexp_Object*_T5;struct Cyc_Sexp_Object*_T6;unsigned _T7;int _T8;struct Cyc_Sexp_Object _T9;_T0= self;{
# 651
struct _fat_ptr vs=_T0->v;_T1= vs;{
unsigned n=_get_fat_size(_T1,sizeof(struct Cyc_Sexp_Object));
unsigned i=0U;_TLB8: if(i < n)goto _TLB6;else{goto _TLB7;}
_TLB6: _T2= p;_T3= vs;_T4= _T3.curr;_T5= (struct Cyc_Sexp_Object*)_T4;_T6= _check_null(_T5);_T7= i;_T8= (int)_T7;_T9= _T6[_T8];Cyc_Sexp_print(_T2,_T9);
# 653
i= i + 1;goto _TLB8;_TLB7:;}}}
# 660
static int Cyc_Sexp_hash_tuple(struct _tuple10*x){struct _tuple10*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;unsigned char*_T3;struct Cyc_Sexp_Object*_T4;struct Cyc_Sexp_Object*_T5;unsigned _T6;int _T7;unsigned _T8;struct Cyc_Sexp_Obj*_T9;unsigned _TA;unsigned _TB;unsigned _TC;int _TD;
unsigned res=0U;_T0= x;{
struct _fat_ptr vs=_T0->v;_T1= vs;{
unsigned n=_get_fat_size(_T1,sizeof(struct Cyc_Sexp_Object));{
unsigned i=0U;_TLBC: if(i < n)goto _TLBA;else{goto _TLBB;}
_TLBA: _T2= vs;_T3= _T2.curr;_T4= (struct Cyc_Sexp_Object*)_T3;_T5= _check_null(_T4);_T6= i;_T7= (int)_T6;{struct Cyc_Sexp_Object _TE=_T5[_T7];struct Cyc_Sexp_Obj*_TF;_TF= _TE.self;{struct Cyc_Sexp_Obj*v=_TF;_T8= res << 8;_T9= v;_TA= (unsigned)_T9;_TB= _TA & 255U;
res= _T8 | _TB;}}
# 664
i= i + 1;goto _TLBC;_TLBB:;}_TC= res;_TD= (int)_TC;
# 668
return _TD;}}}
# 672
static int Cyc_Sexp_cmp_tuple(struct _tuple10*x,struct _tuple10*y){struct _tuple10*_T0;struct _tuple10*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;int _T4;struct _fat_ptr _T5;unsigned char*_T6;struct Cyc_Sexp_Object*_T7;struct Cyc_Sexp_Object*_T8;unsigned _T9;int _TA;struct Cyc_Sexp_Object _TB;struct _fat_ptr _TC;unsigned char*_TD;struct Cyc_Sexp_Object*_TE;struct Cyc_Sexp_Object*_TF;unsigned _T10;int _T11;struct Cyc_Sexp_Object _T12;int _T13;
if(x!=y)goto _TLBD;
return 0;_TLBD: _T0= x;{
struct _fat_ptr xs=_T0->v;_T1= y;{
struct _fat_ptr ys=_T1->v;_T2= xs;{
unsigned nx=_get_fat_size(_T2,sizeof(struct Cyc_Sexp_Object));_T3= ys;{
unsigned ny=_get_fat_size(_T3,sizeof(struct Cyc_Sexp_Object));
if(nx >= ny)goto _TLBF;_T4= - 1;
return _T4;_TLBF:
 if(nx <= ny)goto _TLC1;
return 1;_TLC1:{
unsigned i=0U;_TLC6: if(i < nx)goto _TLC4;else{goto _TLC5;}
_TLC4: _T5= xs;_T6= _T5.curr;_T7= (struct Cyc_Sexp_Object*)_T6;_T8= _check_null(_T7);_T9= i;_TA= (int)_T9;_TB= _T8[_TA];_TC= ys;_TD= _TC.curr;_TE= (struct Cyc_Sexp_Object*)_TD;_TF= _check_null(_TE);_T10= i;_T11= (int)_T10;_T12= _TF[_T11];{int c=Cyc_Sexp_cmp(_TB,_T12);
if(c==0)goto _TLC7;_T13= c;
return _T13;_TLC7:;}
# 683
i= i + 1;goto _TLC6;_TLC5:;}
# 688
return 0;}}}}}
# 692
static struct Cyc_Sexp_Object Cyc_Sexp_next_list(struct Cyc_List_List**xs){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List**_T4;struct Cyc_List_List**_T5;struct Cyc_List_List*_T6;struct Cyc_Sexp_Object*_T7;struct Cyc_Sexp_Object _T8;_T0= xs;_T1= *_T0;_T2= 
_check_null(_T1);_T3= _T2->hd;{struct Cyc_Sexp_Object*h=(struct Cyc_Sexp_Object*)_T3;_T4= xs;_T5= xs;_T6= *_T5;
*_T4= _T6->tl;_T7= h;_T8= *_T7;
return _T8;}}
# 699
static struct _tuple10*Cyc_Sexp_parse_tuple(struct Cyc_Sexp_Parser*p){long _T0;struct _fat_ptr _T1;int _T2;struct Cyc_Sexp_Object*_T3;unsigned _T4;unsigned _T5;struct Cyc_List_List**_T6;struct _tuple10*_T7;struct Cyc_List_List*_T8;void*_T9;int _TA;struct Cyc_Sexp_Class*_TB;char _TC;int _TD;struct Cyc_Sexp_Obj*_TE;struct Cyc_Sexp_Class*_TF;void(*_T10)(void);void*(*_T11)(const struct _CycFn*self,void*);struct Cyc_Sexp_Parser*_T12;void*_T13;void*_T14;struct Cyc_List_List*_T15;struct Cyc_Sexp_Object*_T16;struct Cyc_List_List*_T17;struct Cyc_Sexp_Parser*_T18;void(*_T19)(void);void(*_T1A)(const struct _CycFn*self,void*,void*,struct _fat_ptr);struct Cyc_Sexp_Parser*_T1B;void*_T1C;int _T1D;long _T1E;void*_T1F;struct _fat_ptr _T20;
struct Cyc_List_List*xs=0;
Next: {
int ch=Cyc_Sexp_pgetc(p);
_TLC9: _T0= Cyc_Sexp_whitespace(ch);if(_T0)goto _TLCA;else{goto _TLCB;}
_TLCA: ch= Cyc_Sexp_pgetc(p);goto _TLC9;_TLCB:
 if(ch!=41)goto _TLCC;
Cyc_Sexp_pungetc(p,ch);
xs= Cyc_List_imp_rev(xs);{
int len=Cyc_List_length(xs);_T2= len;{unsigned _T21=(unsigned)_T2;_T4= _check_times(_T21,sizeof(struct Cyc_Sexp_Object));{struct Cyc_Sexp_Object*_T22=_cycalloc(_T4);{unsigned _T23=_T21;unsigned i;i= 0;_TLD1: if(i < _T23)goto _TLCF;else{goto _TLD0;}_TLCF: _T5= i;_T6= & xs;
# 710
({__typeof__(Cyc_Sexp_next_list(_T6))_T24=Cyc_Sexp_next_list(_T6);_T22[_T5]= _T24;});i= i + 1;goto _TLD1;_TLD0:;}_T3= (struct Cyc_Sexp_Object*)_T22;}_T1= 
# 709
_tag_fat(_T3,sizeof(struct Cyc_Sexp_Object),_T21);}{struct _fat_ptr vs=_T1;_T7= 
# 712
Cyc_Sexp_mk_tuple(vs);return _T7;}}_TLCC:{
# 714
struct Cyc_List_List*cs=Cyc_Sexp_classes;_TLD5: if(cs!=0)goto _TLD3;else{goto _TLD4;}
_TLD3: _T8= cs;_T9= _T8->hd;{struct Cyc_Sexp_Cls*_T21=(struct Cyc_Sexp_Cls*)_T9;struct Cyc_Sexp_Class*_T22;{struct Cyc_Sexp_Cls _T23=*_T21;_T22= _T23.vtable;}{struct Cyc_Sexp_Class*v=_T22;_TA= ch;_TB= v;_TC= _TB->tag;_TD= (int)_TC;
if(_TA!=_TD)goto _TLD6;
Cyc_Sexp_expectws(p,40);_TF= v;{const struct _CycFn*_T23=_TF->parse;_T10= _T23->call;_T11= (void*(*)(const struct _CycFn*self,void*))_T10;_T12= p;_T13= (void*)_T12;_T14= _T11(_T23,_T13);_TE= (struct Cyc_Sexp_Obj*)_T14;}{
struct Cyc_Sexp_Obj*obj=_TE;
Cyc_Sexp_expectws(p,41);{struct Cyc_List_List*_T23=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Sexp_Object*_T24=_cycalloc(sizeof(struct Cyc_Sexp_Object));
({__typeof__(Cyc_Sexp_up(obj))_T25=Cyc_Sexp_up(obj);*_T24= _T25;});_T16= (struct Cyc_Sexp_Object*)_T24;}_T23->hd= _T16;_T23->tl= xs;_T15= (struct Cyc_List_List*)_T23;}xs= _T15;goto Next;}_TLD6:;}}_T17= cs;
# 714
cs= _T17->tl;goto _TLD5;_TLD4:;}_T18= p;{const struct _CycFn*_T21=_T18->error;_T19= _T21->call;_T1A= (void(*)(const struct _CycFn*self,void*,void*,struct _fat_ptr))_T19;_T1B= p;_T1C= _T1B->env;_T1D= ch;_T1E= (long)_T1D;_T1F= (void*)_T1E;_T20= 
# 724
_tag_fat("unexpected tag",sizeof(char),15U);_T1A(_T21,_T1C,_T1F,_T20);}}}static char _TmpG0[14U]="unsigned char";static void Cyc_Sexp_print_uchar(struct _tuple0*,struct Cyc_Sexp_Printer*);static void Cyc_Sexp_print_uchar__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Sexp_print_uchar((struct _tuple0*)a0,(struct Cyc_Sexp_Printer*)a1);}static const struct _CycFn Cyc_Sexp_print_uchar__fn={(void(*)(void))Cyc_Sexp_print_uchar__entry,(void(*)(void))Cyc_Sexp_print_uchar};static struct _tuple0*Cyc_Sexp_parse_uchar(struct Cyc_Sexp_Parser*);static void*Cyc_Sexp_parse_uchar__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Sexp_parse_uchar((struct Cyc_Sexp_Parser*)a0);}static const struct _CycFn Cyc_Sexp_parse_uchar__fn={(void(*)(void))Cyc_Sexp_parse_uchar__entry,(void(*)(void))Cyc_Sexp_parse_uchar};static int Cyc_Sexp_cmp_uchar(struct _tuple0*,struct _tuple0*);static void*Cyc_Sexp_cmp_uchar__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Sexp_cmp_uchar((struct _tuple0*)a0,(struct _tuple0*)a1));}static const struct _CycFn Cyc_Sexp_cmp_uchar__fn={(void(*)(void))Cyc_Sexp_cmp_uchar__entry,(void(*)(void))Cyc_Sexp_cmp_uchar};static int Cyc_Sexp_hash_uchar(struct _tuple0*);static void*Cyc_Sexp_hash_uchar__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Sexp_hash_uchar((struct _tuple0*)a0));}static const struct _CycFn Cyc_Sexp_hash_uchar__fn={(void(*)(void))Cyc_Sexp_hash_uchar__entry,(void(*)(void))Cyc_Sexp_hash_uchar};static void*Cyc_Sexp_accept_uchar(struct _tuple0*,struct Cyc_Sexp_Visitor*,void*);static void*Cyc_Sexp_accept_uchar__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return Cyc_Sexp_accept_uchar((struct _tuple0*)a0,(struct Cyc_Sexp_Visitor*)a1,a2);}static const struct _CycFn Cyc_Sexp_accept_uchar__fn={(void(*)(void))Cyc_Sexp_accept_uchar__entry,(void(*)(void))Cyc_Sexp_accept_uchar};
# 734
struct Cyc_Sexp_Class Cyc_Sexp_uchar_class={(struct Cyc_Sexp_Obj*)0,'C',{(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 14U},& Cyc_Sexp_print_uchar__fn,& Cyc_Sexp_parse_uchar__fn,& Cyc_Sexp_cmp_uchar__fn,& Cyc_Sexp_hash_uchar__fn,& Cyc_Sexp_accept_uchar__fn,0};static char _TmpG1[12U]="signed char";static void Cyc_Sexp_print_schar(struct _tuple1*,struct Cyc_Sexp_Printer*);static void Cyc_Sexp_print_schar__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Sexp_print_schar((struct _tuple1*)a0,(struct Cyc_Sexp_Printer*)a1);}static const struct _CycFn Cyc_Sexp_print_schar__fn={(void(*)(void))Cyc_Sexp_print_schar__entry,(void(*)(void))Cyc_Sexp_print_schar};static struct _tuple1*Cyc_Sexp_parse_schar(struct Cyc_Sexp_Parser*);static void*Cyc_Sexp_parse_schar__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Sexp_parse_schar((struct Cyc_Sexp_Parser*)a0);}static const struct _CycFn Cyc_Sexp_parse_schar__fn={(void(*)(void))Cyc_Sexp_parse_schar__entry,(void(*)(void))Cyc_Sexp_parse_schar};static int Cyc_Sexp_cmp_schar(struct _tuple1*,struct _tuple1*);static void*Cyc_Sexp_cmp_schar__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Sexp_cmp_schar((struct _tuple1*)a0,(struct _tuple1*)a1));}static const struct _CycFn Cyc_Sexp_cmp_schar__fn={(void(*)(void))Cyc_Sexp_cmp_schar__entry,(void(*)(void))Cyc_Sexp_cmp_schar};static int Cyc_Sexp_hash_schar(struct _tuple1*);static void*Cyc_Sexp_hash_schar__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Sexp_hash_schar((struct _tuple1*)a0));}static const struct _CycFn Cyc_Sexp_hash_schar__fn={(void(*)(void))Cyc_Sexp_hash_schar__entry,(void(*)(void))Cyc_Sexp_hash_schar};static void*Cyc_Sexp_accept_schar(struct _tuple1*,struct Cyc_Sexp_Visitor*,void*);static void*Cyc_Sexp_accept_schar__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return Cyc_Sexp_accept_schar((struct _tuple1*)a0,(struct Cyc_Sexp_Visitor*)a1,a2);}static const struct _CycFn Cyc_Sexp_accept_schar__fn={(void(*)(void))Cyc_Sexp_accept_schar__entry,(void(*)(void))Cyc_Sexp_accept_schar};struct Cyc_Sexp_Class Cyc_Sexp_schar_class={(struct Cyc_Sexp_Obj*)0,'c',{(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 12U},& Cyc_Sexp_print_schar__fn,& Cyc_Sexp_parse_schar__fn,& Cyc_Sexp_cmp_schar__fn,& Cyc_Sexp_hash_schar__fn,& Cyc_Sexp_accept_schar__fn,0};static char _TmpG2[15U]="unsigned short";static void Cyc_Sexp_print_ushort(struct _tuple2*,struct Cyc_Sexp_Printer*);static void Cyc_Sexp_print_ushort__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Sexp_print_ushort((struct _tuple2*)a0,(struct Cyc_Sexp_Printer*)a1);}static const struct _CycFn Cyc_Sexp_print_ushort__fn={(void(*)(void))Cyc_Sexp_print_ushort__entry,(void(*)(void))Cyc_Sexp_print_ushort};static struct _tuple2*Cyc_Sexp_parse_ushort(struct Cyc_Sexp_Parser*);static void*Cyc_Sexp_parse_ushort__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Sexp_parse_ushort((struct Cyc_Sexp_Parser*)a0);}static const struct _CycFn Cyc_Sexp_parse_ushort__fn={(void(*)(void))Cyc_Sexp_parse_ushort__entry,(void(*)(void))Cyc_Sexp_parse_ushort};static int Cyc_Sexp_cmp_ushort(struct _tuple2*,struct _tuple2*);static void*Cyc_Sexp_cmp_ushort__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Sexp_cmp_ushort((struct _tuple2*)a0,(struct _tuple2*)a1));}static const struct _CycFn Cyc_Sexp_cmp_ushort__fn={(void(*)(void))Cyc_Sexp_cmp_ushort__entry,(void(*)(void))Cyc_Sexp_cmp_ushort};static int Cyc_Sexp_hash_ushort(struct _tuple2*);static void*Cyc_Sexp_hash_ushort__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Sexp_hash_ushort((struct _tuple2*)a0));}static const struct _CycFn Cyc_Sexp_hash_ushort__fn={(void(*)(void))Cyc_Sexp_hash_ushort__entry,(void(*)(void))Cyc_Sexp_hash_ushort};static void*Cyc_Sexp_accept_ushort(struct _tuple2*,struct Cyc_Sexp_Visitor*,void*);static void*Cyc_Sexp_accept_ushort__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return Cyc_Sexp_accept_ushort((struct _tuple2*)a0,(struct Cyc_Sexp_Visitor*)a1,a2);}static const struct _CycFn Cyc_Sexp_accept_ushort__fn={(void(*)(void))Cyc_Sexp_accept_ushort__entry,(void(*)(void))Cyc_Sexp_accept_ushort};
struct Cyc_Sexp_Class Cyc_Sexp_ushort_class={(struct Cyc_Sexp_Obj*)0,'S',{(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 15U},& Cyc_Sexp_print_ushort__fn,& Cyc_Sexp_parse_ushort__fn,& Cyc_Sexp_cmp_ushort__fn,& Cyc_Sexp_hash_ushort__fn,& Cyc_Sexp_accept_ushort__fn,0};static char _TmpG3[13U]="signed short";static void Cyc_Sexp_print_sshort(struct _tuple3*,struct Cyc_Sexp_Printer*);static void Cyc_Sexp_print_sshort__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Sexp_print_sshort((struct _tuple3*)a0,(struct Cyc_Sexp_Printer*)a1);}static const struct _CycFn Cyc_Sexp_print_sshort__fn={(void(*)(void))Cyc_Sexp_print_sshort__entry,(void(*)(void))Cyc_Sexp_print_sshort};static struct _tuple3*Cyc_Sexp_parse_sshort(struct Cyc_Sexp_Parser*);static void*Cyc_Sexp_parse_sshort__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Sexp_parse_sshort((struct Cyc_Sexp_Parser*)a0);}static const struct _CycFn Cyc_Sexp_parse_sshort__fn={(void(*)(void))Cyc_Sexp_parse_sshort__entry,(void(*)(void))Cyc_Sexp_parse_sshort};static int Cyc_Sexp_cmp_sshort(struct _tuple3*,struct _tuple3*);static void*Cyc_Sexp_cmp_sshort__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Sexp_cmp_sshort((struct _tuple3*)a0,(struct _tuple3*)a1));}static const struct _CycFn Cyc_Sexp_cmp_sshort__fn={(void(*)(void))Cyc_Sexp_cmp_sshort__entry,(void(*)(void))Cyc_Sexp_cmp_sshort};static int Cyc_Sexp_hash_sshort(struct _tuple3*);static void*Cyc_Sexp_hash_sshort__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Sexp_hash_sshort((struct _tuple3*)a0));}static const struct _CycFn Cyc_Sexp_hash_sshort__fn={(void(*)(void))Cyc_Sexp_hash_sshort__entry,(void(*)(void))Cyc_Sexp_hash_sshort};static void*Cyc_Sexp_accept_sshort(struct _tuple3*,struct Cyc_Sexp_Visitor*,void*);static void*Cyc_Sexp_accept_sshort__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return Cyc_Sexp_accept_sshort((struct _tuple3*)a0,(struct Cyc_Sexp_Visitor*)a1,a2);}static const struct _CycFn Cyc_Sexp_accept_sshort__fn={(void(*)(void))Cyc_Sexp_accept_sshort__entry,(void(*)(void))Cyc_Sexp_accept_sshort};struct Cyc_Sexp_Class Cyc_Sexp_sshort_class={(struct Cyc_Sexp_Obj*)0,'s',{(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 13U},& Cyc_Sexp_print_sshort__fn,& Cyc_Sexp_parse_sshort__fn,& Cyc_Sexp_cmp_sshort__fn,& Cyc_Sexp_hash_sshort__fn,& Cyc_Sexp_accept_sshort__fn,0};static char _TmpG4[13U]="unsigned int";static void Cyc_Sexp_print_uint(struct _tuple4*,struct Cyc_Sexp_Printer*);static void Cyc_Sexp_print_uint__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Sexp_print_uint((struct _tuple4*)a0,(struct Cyc_Sexp_Printer*)a1);}static const struct _CycFn Cyc_Sexp_print_uint__fn={(void(*)(void))Cyc_Sexp_print_uint__entry,(void(*)(void))Cyc_Sexp_print_uint};static struct _tuple4*Cyc_Sexp_parse_uint(struct Cyc_Sexp_Parser*);static void*Cyc_Sexp_parse_uint__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Sexp_parse_uint((struct Cyc_Sexp_Parser*)a0);}static const struct _CycFn Cyc_Sexp_parse_uint__fn={(void(*)(void))Cyc_Sexp_parse_uint__entry,(void(*)(void))Cyc_Sexp_parse_uint};static int Cyc_Sexp_cmp_uint(struct _tuple4*,struct _tuple4*);static void*Cyc_Sexp_cmp_uint__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Sexp_cmp_uint((struct _tuple4*)a0,(struct _tuple4*)a1));}static const struct _CycFn Cyc_Sexp_cmp_uint__fn={(void(*)(void))Cyc_Sexp_cmp_uint__entry,(void(*)(void))Cyc_Sexp_cmp_uint};static int Cyc_Sexp_hash_uint(struct _tuple4*);static void*Cyc_Sexp_hash_uint__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Sexp_hash_uint((struct _tuple4*)a0));}static const struct _CycFn Cyc_Sexp_hash_uint__fn={(void(*)(void))Cyc_Sexp_hash_uint__entry,(void(*)(void))Cyc_Sexp_hash_uint};static void*Cyc_Sexp_accept_uint(struct _tuple4*,struct Cyc_Sexp_Visitor*,void*);static void*Cyc_Sexp_accept_uint__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return Cyc_Sexp_accept_uint((struct _tuple4*)a0,(struct Cyc_Sexp_Visitor*)a1,a2);}static const struct _CycFn Cyc_Sexp_accept_uint__fn={(void(*)(void))Cyc_Sexp_accept_uint__entry,(void(*)(void))Cyc_Sexp_accept_uint};
struct Cyc_Sexp_Class Cyc_Sexp_uint_class={(struct Cyc_Sexp_Obj*)0,'I',{(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 13U},& Cyc_Sexp_print_uint__fn,& Cyc_Sexp_parse_uint__fn,& Cyc_Sexp_cmp_uint__fn,& Cyc_Sexp_hash_uint__fn,& Cyc_Sexp_accept_uint__fn,0};static char _TmpG5[11U]="signed int";static void Cyc_Sexp_print_sint(struct _tuple5*,struct Cyc_Sexp_Printer*);static void Cyc_Sexp_print_sint__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Sexp_print_sint((struct _tuple5*)a0,(struct Cyc_Sexp_Printer*)a1);}static const struct _CycFn Cyc_Sexp_print_sint__fn={(void(*)(void))Cyc_Sexp_print_sint__entry,(void(*)(void))Cyc_Sexp_print_sint};static struct _tuple5*Cyc_Sexp_parse_sint(struct Cyc_Sexp_Parser*);static void*Cyc_Sexp_parse_sint__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Sexp_parse_sint((struct Cyc_Sexp_Parser*)a0);}static const struct _CycFn Cyc_Sexp_parse_sint__fn={(void(*)(void))Cyc_Sexp_parse_sint__entry,(void(*)(void))Cyc_Sexp_parse_sint};static int Cyc_Sexp_cmp_sint(struct _tuple5*,struct _tuple5*);static void*Cyc_Sexp_cmp_sint__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Sexp_cmp_sint((struct _tuple5*)a0,(struct _tuple5*)a1));}static const struct _CycFn Cyc_Sexp_cmp_sint__fn={(void(*)(void))Cyc_Sexp_cmp_sint__entry,(void(*)(void))Cyc_Sexp_cmp_sint};static int Cyc_Sexp_hash_sint(struct _tuple5*);static void*Cyc_Sexp_hash_sint__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Sexp_hash_sint((struct _tuple5*)a0));}static const struct _CycFn Cyc_Sexp_hash_sint__fn={(void(*)(void))Cyc_Sexp_hash_sint__entry,(void(*)(void))Cyc_Sexp_hash_sint};static void*Cyc_Sexp_accept_sint(struct _tuple5*,struct Cyc_Sexp_Visitor*,void*);static void*Cyc_Sexp_accept_sint__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return Cyc_Sexp_accept_sint((struct _tuple5*)a0,(struct Cyc_Sexp_Visitor*)a1,a2);}static const struct _CycFn Cyc_Sexp_accept_sint__fn={(void(*)(void))Cyc_Sexp_accept_sint__entry,(void(*)(void))Cyc_Sexp_accept_sint};struct Cyc_Sexp_Class Cyc_Sexp_sint_class={(struct Cyc_Sexp_Obj*)0,'i',{(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 11U},& Cyc_Sexp_print_sint__fn,& Cyc_Sexp_parse_sint__fn,& Cyc_Sexp_cmp_sint__fn,& Cyc_Sexp_hash_sint__fn,& Cyc_Sexp_accept_sint__fn,0};static char _TmpG6[19U]="unsigned long long";static void Cyc_Sexp_print_ulonglong(struct _tuple6*,struct Cyc_Sexp_Printer*);static void Cyc_Sexp_print_ulonglong__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Sexp_print_ulonglong((struct _tuple6*)a0,(struct Cyc_Sexp_Printer*)a1);}static const struct _CycFn Cyc_Sexp_print_ulonglong__fn={(void(*)(void))Cyc_Sexp_print_ulonglong__entry,(void(*)(void))Cyc_Sexp_print_ulonglong};static struct _tuple6*Cyc_Sexp_parse_ulonglong(struct Cyc_Sexp_Parser*);static void*Cyc_Sexp_parse_ulonglong__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Sexp_parse_ulonglong((struct Cyc_Sexp_Parser*)a0);}static const struct _CycFn Cyc_Sexp_parse_ulonglong__fn={(void(*)(void))Cyc_Sexp_parse_ulonglong__entry,(void(*)(void))Cyc_Sexp_parse_ulonglong};static int Cyc_Sexp_cmp_ulonglong(struct _tuple6*,struct _tuple6*);static void*Cyc_Sexp_cmp_ulonglong__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Sexp_cmp_ulonglong((struct _tuple6*)a0,(struct _tuple6*)a1));}static const struct _CycFn Cyc_Sexp_cmp_ulonglong__fn={(void(*)(void))Cyc_Sexp_cmp_ulonglong__entry,(void(*)(void))Cyc_Sexp_cmp_ulonglong};static int Cyc_Sexp_hash_ulonglong(struct _tuple6*);static void*Cyc_Sexp_hash_ulonglong__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Sexp_hash_ulonglong((struct _tuple6*)a0));}static const struct _CycFn Cyc_Sexp_hash_ulonglong__fn={(void(*)(void))Cyc_Sexp_hash_ulonglong__entry,(void(*)(void))Cyc_Sexp_hash_ulonglong};static void*Cyc_Sexp_accept_ulonglong(struct _tuple6*,struct Cyc_Sexp_Visitor*,void*);static void*Cyc_Sexp_accept_ulonglong__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return Cyc_Sexp_accept_ulonglong((struct _tuple6*)a0,(struct Cyc_Sexp_Visitor*)a1,a2);}static const struct _CycFn Cyc_Sexp_accept_ulonglong__fn={(void(*)(void))Cyc_Sexp_accept_ulonglong__entry,(void(*)(void))Cyc_Sexp_accept_ulonglong};
struct Cyc_Sexp_Class Cyc_Sexp_ulonglong_class={(struct Cyc_Sexp_Obj*)0,'L',{(unsigned char*)_TmpG6,(unsigned char*)_TmpG6,(unsigned char*)_TmpG6 + 19U},& Cyc_Sexp_print_ulonglong__fn,& Cyc_Sexp_parse_ulonglong__fn,& Cyc_Sexp_cmp_ulonglong__fn,& Cyc_Sexp_hash_ulonglong__fn,& Cyc_Sexp_accept_ulonglong__fn,0};static char _TmpG7[17U]="signed long long";static void Cyc_Sexp_print_slonglong(struct _tuple7*,struct Cyc_Sexp_Printer*);static void Cyc_Sexp_print_slonglong__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Sexp_print_slonglong((struct _tuple7*)a0,(struct Cyc_Sexp_Printer*)a1);}static const struct _CycFn Cyc_Sexp_print_slonglong__fn={(void(*)(void))Cyc_Sexp_print_slonglong__entry,(void(*)(void))Cyc_Sexp_print_slonglong};static struct _tuple7*Cyc_Sexp_parse_slonglong(struct Cyc_Sexp_Parser*);static void*Cyc_Sexp_parse_slonglong__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Sexp_parse_slonglong((struct Cyc_Sexp_Parser*)a0);}static const struct _CycFn Cyc_Sexp_parse_slonglong__fn={(void(*)(void))Cyc_Sexp_parse_slonglong__entry,(void(*)(void))Cyc_Sexp_parse_slonglong};static int Cyc_Sexp_cmp_slonglong(struct _tuple7*,struct _tuple7*);static void*Cyc_Sexp_cmp_slonglong__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Sexp_cmp_slonglong((struct _tuple7*)a0,(struct _tuple7*)a1));}static const struct _CycFn Cyc_Sexp_cmp_slonglong__fn={(void(*)(void))Cyc_Sexp_cmp_slonglong__entry,(void(*)(void))Cyc_Sexp_cmp_slonglong};static int Cyc_Sexp_hash_slonglong(struct _tuple7*);static void*Cyc_Sexp_hash_slonglong__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Sexp_hash_slonglong((struct _tuple7*)a0));}static const struct _CycFn Cyc_Sexp_hash_slonglong__fn={(void(*)(void))Cyc_Sexp_hash_slonglong__entry,(void(*)(void))Cyc_Sexp_hash_slonglong};static void*Cyc_Sexp_accept_slonglong(struct _tuple7*,struct Cyc_Sexp_Visitor*,void*);static void*Cyc_Sexp_accept_slonglong__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return Cyc_Sexp_accept_slonglong((struct _tuple7*)a0,(struct Cyc_Sexp_Visitor*)a1,a2);}static const struct _CycFn Cyc_Sexp_accept_slonglong__fn={(void(*)(void))Cyc_Sexp_accept_slonglong__entry,(void(*)(void))Cyc_Sexp_accept_slonglong};
struct Cyc_Sexp_Class Cyc_Sexp_slonglong_class={(struct Cyc_Sexp_Obj*)0,'l',{(unsigned char*)_TmpG7,(unsigned char*)_TmpG7,(unsigned char*)_TmpG7 + 17U},& Cyc_Sexp_print_slonglong__fn,& Cyc_Sexp_parse_slonglong__fn,& Cyc_Sexp_cmp_slonglong__fn,& Cyc_Sexp_hash_slonglong__fn,& Cyc_Sexp_accept_slonglong__fn,0};static char _TmpG8[6U]="float";static void Cyc_Sexp_print_float(struct _tuple8*,struct Cyc_Sexp_Printer*);static void Cyc_Sexp_print_float__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Sexp_print_float((struct _tuple8*)a0,(struct Cyc_Sexp_Printer*)a1);}static const struct _CycFn Cyc_Sexp_print_float__fn={(void(*)(void))Cyc_Sexp_print_float__entry,(void(*)(void))Cyc_Sexp_print_float};static struct _tuple8*Cyc_Sexp_parse_float(struct Cyc_Sexp_Parser*);static void*Cyc_Sexp_parse_float__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Sexp_parse_float((struct Cyc_Sexp_Parser*)a0);}static const struct _CycFn Cyc_Sexp_parse_float__fn={(void(*)(void))Cyc_Sexp_parse_float__entry,(void(*)(void))Cyc_Sexp_parse_float};static int Cyc_Sexp_cmp_float(struct _tuple8*,struct _tuple8*);static void*Cyc_Sexp_cmp_float__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Sexp_cmp_float((struct _tuple8*)a0,(struct _tuple8*)a1));}static const struct _CycFn Cyc_Sexp_cmp_float__fn={(void(*)(void))Cyc_Sexp_cmp_float__entry,(void(*)(void))Cyc_Sexp_cmp_float};static int Cyc_Sexp_hash_float(struct _tuple8*);static void*Cyc_Sexp_hash_float__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Sexp_hash_float((struct _tuple8*)a0));}static const struct _CycFn Cyc_Sexp_hash_float__fn={(void(*)(void))Cyc_Sexp_hash_float__entry,(void(*)(void))Cyc_Sexp_hash_float};static void*Cyc_Sexp_accept_float(struct _tuple8*,struct Cyc_Sexp_Visitor*,void*);static void*Cyc_Sexp_accept_float__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return Cyc_Sexp_accept_float((struct _tuple8*)a0,(struct Cyc_Sexp_Visitor*)a1,a2);}static const struct _CycFn Cyc_Sexp_accept_float__fn={(void(*)(void))Cyc_Sexp_accept_float__entry,(void(*)(void))Cyc_Sexp_accept_float};struct Cyc_Sexp_Class Cyc_Sexp_float_class={(struct Cyc_Sexp_Obj*)0,'f',{(unsigned char*)_TmpG8,(unsigned char*)_TmpG8,(unsigned char*)_TmpG8 + 6U},& Cyc_Sexp_print_float__fn,& Cyc_Sexp_parse_float__fn,& Cyc_Sexp_cmp_float__fn,& Cyc_Sexp_hash_float__fn,& Cyc_Sexp_accept_float__fn,0};static char _TmpG9[7U]="double";static void Cyc_Sexp_print_double(struct _tuple9*,struct Cyc_Sexp_Printer*);static void Cyc_Sexp_print_double__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Sexp_print_double((struct _tuple9*)a0,(struct Cyc_Sexp_Printer*)a1);}static const struct _CycFn Cyc_Sexp_print_double__fn={(void(*)(void))Cyc_Sexp_print_double__entry,(void(*)(void))Cyc_Sexp_print_double};static struct _tuple9*Cyc_Sexp_parse_double(struct Cyc_Sexp_Parser*);static void*Cyc_Sexp_parse_double__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Sexp_parse_double((struct Cyc_Sexp_Parser*)a0);}static const struct _CycFn Cyc_Sexp_parse_double__fn={(void(*)(void))Cyc_Sexp_parse_double__entry,(void(*)(void))Cyc_Sexp_parse_double};static int Cyc_Sexp_cmp_double(struct _tuple9*,struct _tuple9*);static void*Cyc_Sexp_cmp_double__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Sexp_cmp_double((struct _tuple9*)a0,(struct _tuple9*)a1));}static const struct _CycFn Cyc_Sexp_cmp_double__fn={(void(*)(void))Cyc_Sexp_cmp_double__entry,(void(*)(void))Cyc_Sexp_cmp_double};static int Cyc_Sexp_hash_double(struct _tuple9*);static void*Cyc_Sexp_hash_double__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Sexp_hash_double((struct _tuple9*)a0));}static const struct _CycFn Cyc_Sexp_hash_double__fn={(void(*)(void))Cyc_Sexp_hash_double__entry,(void(*)(void))Cyc_Sexp_hash_double};static void*Cyc_Sexp_accept_double(struct _tuple9*,struct Cyc_Sexp_Visitor*,void*);static void*Cyc_Sexp_accept_double__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return Cyc_Sexp_accept_double((struct _tuple9*)a0,(struct Cyc_Sexp_Visitor*)a1,a2);}static const struct _CycFn Cyc_Sexp_accept_double__fn={(void(*)(void))Cyc_Sexp_accept_double__entry,(void(*)(void))Cyc_Sexp_accept_double};
struct Cyc_Sexp_Class Cyc_Sexp_double_class={(struct Cyc_Sexp_Obj*)0,'d',{(unsigned char*)_TmpG9,(unsigned char*)_TmpG9,(unsigned char*)_TmpG9 + 7U},& Cyc_Sexp_print_double__fn,& Cyc_Sexp_parse_double__fn,& Cyc_Sexp_cmp_double__fn,& Cyc_Sexp_hash_double__fn,& Cyc_Sexp_accept_double__fn,0};static char _TmpGA[7U]="string";static void Cyc_Sexp_print_str(struct _tuple10*,struct Cyc_Sexp_Printer*);static void Cyc_Sexp_print_str__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Sexp_print_str((struct _tuple10*)a0,(struct Cyc_Sexp_Printer*)a1);}static const struct _CycFn Cyc_Sexp_print_str__fn={(void(*)(void))Cyc_Sexp_print_str__entry,(void(*)(void))Cyc_Sexp_print_str};static struct _tuple10*Cyc_Sexp_parse_str(struct Cyc_Sexp_Parser*);static void*Cyc_Sexp_parse_str__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Sexp_parse_str((struct Cyc_Sexp_Parser*)a0);}static const struct _CycFn Cyc_Sexp_parse_str__fn={(void(*)(void))Cyc_Sexp_parse_str__entry,(void(*)(void))Cyc_Sexp_parse_str};static int Cyc_Sexp_cmp_str(struct _tuple10*,struct _tuple10*);static void*Cyc_Sexp_cmp_str__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Sexp_cmp_str((struct _tuple10*)a0,(struct _tuple10*)a1));}static const struct _CycFn Cyc_Sexp_cmp_str__fn={(void(*)(void))Cyc_Sexp_cmp_str__entry,(void(*)(void))Cyc_Sexp_cmp_str};static int Cyc_Sexp_hash_str(struct _tuple10*);static void*Cyc_Sexp_hash_str__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Sexp_hash_str((struct _tuple10*)a0));}static const struct _CycFn Cyc_Sexp_hash_str__fn={(void(*)(void))Cyc_Sexp_hash_str__entry,(void(*)(void))Cyc_Sexp_hash_str};static void*Cyc_Sexp_accept_str(struct _tuple10*,struct Cyc_Sexp_Visitor*,void*);static void*Cyc_Sexp_accept_str__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return Cyc_Sexp_accept_str((struct _tuple10*)a0,(struct Cyc_Sexp_Visitor*)a1,a2);}static const struct _CycFn Cyc_Sexp_accept_str__fn={(void(*)(void))Cyc_Sexp_accept_str__entry,(void(*)(void))Cyc_Sexp_accept_str};struct Cyc_Sexp_Class Cyc_Sexp_str_class={(struct Cyc_Sexp_Obj*)0,'r',{(unsigned char*)_TmpGA,(unsigned char*)_TmpGA,(unsigned char*)_TmpGA + 7U},& Cyc_Sexp_print_str__fn,& Cyc_Sexp_parse_str__fn,& Cyc_Sexp_cmp_str__fn,& Cyc_Sexp_hash_str__fn,& Cyc_Sexp_accept_str__fn,0};static char _TmpGB[7U]="symbol";static void Cyc_Sexp_print_symbol(struct _tuple10*,struct Cyc_Sexp_Printer*);static void Cyc_Sexp_print_symbol__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Sexp_print_symbol((struct _tuple10*)a0,(struct Cyc_Sexp_Printer*)a1);}static const struct _CycFn Cyc_Sexp_print_symbol__fn={(void(*)(void))Cyc_Sexp_print_symbol__entry,(void(*)(void))Cyc_Sexp_print_symbol};static struct _tuple10*Cyc_Sexp_parse_symbol(struct Cyc_Sexp_Parser*);static void*Cyc_Sexp_parse_symbol__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Sexp_parse_symbol((struct Cyc_Sexp_Parser*)a0);}static const struct _CycFn Cyc_Sexp_parse_symbol__fn={(void(*)(void))Cyc_Sexp_parse_symbol__entry,(void(*)(void))Cyc_Sexp_parse_symbol};static int Cyc_Sexp_cmp_symbol(struct _tuple10*,struct _tuple10*);static void*Cyc_Sexp_cmp_symbol__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Sexp_cmp_symbol((struct _tuple10*)a0,(struct _tuple10*)a1));}static const struct _CycFn Cyc_Sexp_cmp_symbol__fn={(void(*)(void))Cyc_Sexp_cmp_symbol__entry,(void(*)(void))Cyc_Sexp_cmp_symbol};static int Cyc_Sexp_hash_symbol(struct _tuple10*);static void*Cyc_Sexp_hash_symbol__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Sexp_hash_symbol((struct _tuple10*)a0));}static const struct _CycFn Cyc_Sexp_hash_symbol__fn={(void(*)(void))Cyc_Sexp_hash_symbol__entry,(void(*)(void))Cyc_Sexp_hash_symbol};static void*Cyc_Sexp_accept_symbol(struct _tuple10*,struct Cyc_Sexp_Visitor*,void*);static void*Cyc_Sexp_accept_symbol__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return Cyc_Sexp_accept_symbol((struct _tuple10*)a0,(struct Cyc_Sexp_Visitor*)a1,a2);}static const struct _CycFn Cyc_Sexp_accept_symbol__fn={(void(*)(void))Cyc_Sexp_accept_symbol__entry,(void(*)(void))Cyc_Sexp_accept_symbol};
struct Cyc_Sexp_Class Cyc_Sexp_symbol_class={(struct Cyc_Sexp_Obj*)0,'y',{(unsigned char*)_TmpGB,(unsigned char*)_TmpGB,(unsigned char*)_TmpGB + 7U},& Cyc_Sexp_print_symbol__fn,& Cyc_Sexp_parse_symbol__fn,& Cyc_Sexp_cmp_symbol__fn,& Cyc_Sexp_hash_symbol__fn,& Cyc_Sexp_accept_symbol__fn,0};static char _TmpGC[6U]="tuple";static void Cyc_Sexp_print_tuple(struct _tuple10*,struct Cyc_Sexp_Printer*);static void Cyc_Sexp_print_tuple__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Sexp_print_tuple((struct _tuple10*)a0,(struct Cyc_Sexp_Printer*)a1);}static const struct _CycFn Cyc_Sexp_print_tuple__fn={(void(*)(void))Cyc_Sexp_print_tuple__entry,(void(*)(void))Cyc_Sexp_print_tuple};static struct _tuple10*Cyc_Sexp_parse_tuple(struct Cyc_Sexp_Parser*);static void*Cyc_Sexp_parse_tuple__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Sexp_parse_tuple((struct Cyc_Sexp_Parser*)a0);}static const struct _CycFn Cyc_Sexp_parse_tuple__fn={(void(*)(void))Cyc_Sexp_parse_tuple__entry,(void(*)(void))Cyc_Sexp_parse_tuple};static int Cyc_Sexp_cmp_tuple(struct _tuple10*,struct _tuple10*);static void*Cyc_Sexp_cmp_tuple__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Sexp_cmp_tuple((struct _tuple10*)a0,(struct _tuple10*)a1));}static const struct _CycFn Cyc_Sexp_cmp_tuple__fn={(void(*)(void))Cyc_Sexp_cmp_tuple__entry,(void(*)(void))Cyc_Sexp_cmp_tuple};static int Cyc_Sexp_hash_tuple(struct _tuple10*);static void*Cyc_Sexp_hash_tuple__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Sexp_hash_tuple((struct _tuple10*)a0));}static const struct _CycFn Cyc_Sexp_hash_tuple__fn={(void(*)(void))Cyc_Sexp_hash_tuple__entry,(void(*)(void))Cyc_Sexp_hash_tuple};static void*Cyc_Sexp_accept_tuple(struct _tuple10*,struct Cyc_Sexp_Visitor*,void*);static void*Cyc_Sexp_accept_tuple__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return Cyc_Sexp_accept_tuple((struct _tuple10*)a0,(struct Cyc_Sexp_Visitor*)a1,a2);}static const struct _CycFn Cyc_Sexp_accept_tuple__fn={(void(*)(void))Cyc_Sexp_accept_tuple__entry,(void(*)(void))Cyc_Sexp_accept_tuple};struct Cyc_Sexp_Class Cyc_Sexp_tuple_class={(struct Cyc_Sexp_Obj*)0,'t',{(unsigned char*)_TmpGC,(unsigned char*)_TmpGC,(unsigned char*)_TmpGC + 6U},& Cyc_Sexp_print_tuple__fn,& Cyc_Sexp_parse_tuple__fn,& Cyc_Sexp_cmp_tuple__fn,& Cyc_Sexp_hash_tuple__fn,& Cyc_Sexp_accept_tuple__fn,0};
# 748
static struct Cyc_Sexp_Obj**Cyc_Sexp_hashcons(struct Cyc_Sexp_Obj*x){struct Cyc_Sexp_Obj*_T0;struct Cyc_Sexp_Class*_T1;struct Cyc_Sexp_Class*_T2;const struct _CycFn*_T3;struct Cyc_Sexp_Class*_T4;const struct _CycFn*_T5;struct Cyc_Sexp_Class*_T6;struct Cyc_Hashtable_Table*_T7;struct Cyc_Sexp_Obj*_T8;void*_T9;struct Cyc_Sexp_Class*_TA;const struct _CycFn*_TB;struct Cyc_Sexp_Class*_TC;const struct _CycFn*_TD;void**_TE;struct Cyc_Sexp_Obj**_TF;_T0= x;{
struct Cyc_Sexp_Class*c=_T0->vtable;_T1= c;{
struct Cyc_Hashtable_Table*topt=_T1->hash_table;
struct Cyc_Hashtable_Table*t;
if(topt!=0)goto _TLD8;_T2= c;_T3= _T2->cmp;_T4= c;_T5= _T4->hash;
t= Cyc_Hashtable_create(101,_T3,_T5);_T6= c;
_T6->hash_table= t;goto _TLD9;
# 756
_TLD8: t= topt;_TLD9: _T7= t;_T8= x;_T9= (void*)_T8;_TA= c;_TB= _TA->cmp;_TC= c;_TD= _TC->hash;_TE= Cyc_Hashtable_lookup_other_opt(_T7,_T9,_TB,_TD);_TF= (struct Cyc_Sexp_Obj**)_TE;
# 758
return _TF;}}}
# 763
struct _tuple0*Cyc_Sexp_mk_uchar(unsigned char v){struct _tuple0 _T0;struct Cyc_Sexp_Class*_T1;struct _tuple0*_T2;struct _tuple0*_T3;struct Cyc_Sexp_Obj*_T4;struct Cyc_Sexp_Obj**_T5;struct _tuple0**_T6;struct _tuple0*_T7;struct _tuple0*_T8;struct _tuple0 _T9;struct Cyc_Sexp_Class*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_Hashtable_Table*_TC;struct _tuple0*_TD;void*_TE;struct _tuple0*_TF;void*_T10;struct _tuple0*_T11;{struct _tuple0 _T12;_T1= & Cyc_Sexp_uchar_class;
_T12.vtable= (struct Cyc_Sexp_Class*)_T1;_T12.v= v;_T0= _T12;}{struct _tuple0 obj=_T0;_T2= & obj;_T3= (struct _tuple0*)_T2;_T4= (struct Cyc_Sexp_Obj*)_T3;_T5= Cyc_Sexp_hashcons(_T4);{
struct _tuple0**objopt=(struct _tuple0**)_T5;
if(objopt==0)goto _TLDA;_T6= objopt;_T7= *_T6;
return _T7;_TLDA: {
struct _tuple0*objp;objp= _cycalloc(sizeof(struct _tuple0));_T8= objp;*_T8= obj;_T9= obj;_TA= _T9.vtable;_TB= _TA->hash_table;_TC= 
_check_null(_TB);_TD= objp;_TE= (void*)_TD;_TF= objp;_T10= (void*)_TF;Cyc_Hashtable_insert(_TC,_TE,_T10);_T11= objp;
return _T11;}}}}
# 772
struct Cyc_Sexp_Object Cyc_Sexp_obj_uchar(unsigned char v){struct _tuple0*_T0;struct Cyc_Sexp_Obj*_T1;struct Cyc_Sexp_Object _T2;_T0= Cyc_Sexp_mk_uchar(v);_T1= (struct Cyc_Sexp_Obj*)_T0;_T2= Cyc_Sexp_up(_T1);return _T2;}
struct Cyc_Sexp_Cls Cyc_Sexp_uchar_class_w={(struct Cyc_Sexp_Class*)& Cyc_Sexp_uchar_class};
# 789 "cyclone/library/std/sexp.cyc"
struct _tuple1*Cyc_Sexp_mk_schar(signed char v){struct _tuple1 _T0;struct Cyc_Sexp_Class*_T1;struct _tuple1*_T2;struct _tuple1*_T3;struct Cyc_Sexp_Obj*_T4;struct Cyc_Sexp_Obj**_T5;struct _tuple1**_T6;struct _tuple1*_T7;struct _tuple1*_T8;struct _tuple1 _T9;struct Cyc_Sexp_Class*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_Hashtable_Table*_TC;struct _tuple1*_TD;void*_TE;struct _tuple1*_TF;void*_T10;struct _tuple1*_T11;{struct _tuple1 _T12;_T1= & Cyc_Sexp_schar_class;_T12.vtable= (struct Cyc_Sexp_Class*)_T1;_T12.v= v;_T0= _T12;}{struct _tuple1 obj=_T0;_T2= & obj;_T3= (struct _tuple1*)_T2;_T4= (struct Cyc_Sexp_Obj*)_T3;_T5= Cyc_Sexp_hashcons(_T4);{struct _tuple1**objopt=(struct _tuple1**)_T5;if(objopt==0)goto _TLDC;_T6= objopt;_T7= *_T6;return _T7;_TLDC: {struct _tuple1*objp;objp= _cycalloc(sizeof(struct _tuple1));_T8= objp;*_T8= obj;_T9= obj;_TA= _T9.vtable;_TB= _TA->hash_table;_TC= _check_null(_TB);_TD= objp;_TE= (void*)_TD;_TF= objp;_T10= (void*)_TF;Cyc_Hashtable_insert(_TC,_TE,_T10);_T11= objp;return _T11;}}}}struct Cyc_Sexp_Object Cyc_Sexp_obj_schar(signed char v){struct _tuple1*_T0;struct Cyc_Sexp_Obj*_T1;struct Cyc_Sexp_Object _T2;_T0= Cyc_Sexp_mk_schar(v);_T1= (struct Cyc_Sexp_Obj*)_T0;_T2= Cyc_Sexp_up(_T1);return _T2;}struct Cyc_Sexp_Cls Cyc_Sexp_schar_class_w={(struct Cyc_Sexp_Class*)& Cyc_Sexp_schar_class};struct _tuple2*Cyc_Sexp_mk_ushort(unsigned short v){struct _tuple2 _T0;struct Cyc_Sexp_Class*_T1;struct _tuple2*_T2;struct _tuple2*_T3;struct Cyc_Sexp_Obj*_T4;struct Cyc_Sexp_Obj**_T5;struct _tuple2**_T6;struct _tuple2*_T7;struct _tuple2*_T8;struct _tuple2 _T9;struct Cyc_Sexp_Class*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_Hashtable_Table*_TC;struct _tuple2*_TD;void*_TE;struct _tuple2*_TF;void*_T10;struct _tuple2*_T11;{struct _tuple2 _T12;_T1= & Cyc_Sexp_ushort_class;_T12.vtable= (struct Cyc_Sexp_Class*)_T1;_T12.v= v;_T0= _T12;}{struct _tuple2 obj=_T0;_T2= & obj;_T3= (struct _tuple2*)_T2;_T4= (struct Cyc_Sexp_Obj*)_T3;_T5= Cyc_Sexp_hashcons(_T4);{struct _tuple2**objopt=(struct _tuple2**)_T5;if(objopt==0)goto _TLDE;_T6= objopt;_T7= *_T6;return _T7;_TLDE: {struct _tuple2*objp;objp= _cycalloc(sizeof(struct _tuple2));_T8= objp;*_T8= obj;_T9= obj;_TA= _T9.vtable;_TB= _TA->hash_table;_TC= _check_null(_TB);_TD= objp;_TE= (void*)_TD;_TF= objp;_T10= (void*)_TF;Cyc_Hashtable_insert(_TC,_TE,_T10);_T11= objp;return _T11;}}}}struct Cyc_Sexp_Object Cyc_Sexp_obj_ushort(unsigned short v){struct _tuple2*_T0;struct Cyc_Sexp_Obj*_T1;struct Cyc_Sexp_Object _T2;_T0= Cyc_Sexp_mk_ushort(v);_T1= (struct Cyc_Sexp_Obj*)_T0;_T2= Cyc_Sexp_up(_T1);return _T2;}struct Cyc_Sexp_Cls Cyc_Sexp_ushort_class_w={(struct Cyc_Sexp_Class*)& Cyc_Sexp_ushort_class};struct _tuple3*Cyc_Sexp_mk_sshort(short v){struct _tuple3 _T0;struct Cyc_Sexp_Class*_T1;struct _tuple3*_T2;struct _tuple3*_T3;struct Cyc_Sexp_Obj*_T4;struct Cyc_Sexp_Obj**_T5;struct _tuple3**_T6;struct _tuple3*_T7;struct _tuple3*_T8;struct _tuple3 _T9;struct Cyc_Sexp_Class*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_Hashtable_Table*_TC;struct _tuple3*_TD;void*_TE;struct _tuple3*_TF;void*_T10;struct _tuple3*_T11;{struct _tuple3 _T12;_T1= & Cyc_Sexp_sshort_class;_T12.vtable= (struct Cyc_Sexp_Class*)_T1;_T12.v= v;_T0= _T12;}{struct _tuple3 obj=_T0;_T2= & obj;_T3= (struct _tuple3*)_T2;_T4= (struct Cyc_Sexp_Obj*)_T3;_T5= Cyc_Sexp_hashcons(_T4);{struct _tuple3**objopt=(struct _tuple3**)_T5;if(objopt==0)goto _TLE0;_T6= objopt;_T7= *_T6;return _T7;_TLE0: {struct _tuple3*objp;objp= _cycalloc(sizeof(struct _tuple3));_T8= objp;*_T8= obj;_T9= obj;_TA= _T9.vtable;_TB= _TA->hash_table;_TC= _check_null(_TB);_TD= objp;_TE= (void*)_TD;_TF= objp;_T10= (void*)_TF;Cyc_Hashtable_insert(_TC,_TE,_T10);_T11= objp;return _T11;}}}}struct Cyc_Sexp_Object Cyc_Sexp_obj_sshort(short v){struct _tuple3*_T0;struct Cyc_Sexp_Obj*_T1;struct Cyc_Sexp_Object _T2;_T0= Cyc_Sexp_mk_sshort(v);_T1= (struct Cyc_Sexp_Obj*)_T0;_T2= Cyc_Sexp_up(_T1);return _T2;}struct Cyc_Sexp_Cls Cyc_Sexp_sshort_class_w={(struct Cyc_Sexp_Class*)& Cyc_Sexp_sshort_class};struct _tuple4*Cyc_Sexp_mk_uint(unsigned v){struct _tuple4 _T0;struct Cyc_Sexp_Class*_T1;struct _tuple4*_T2;struct _tuple4*_T3;struct Cyc_Sexp_Obj*_T4;struct Cyc_Sexp_Obj**_T5;struct _tuple4**_T6;struct _tuple4*_T7;struct _tuple4*_T8;struct _tuple4 _T9;struct Cyc_Sexp_Class*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_Hashtable_Table*_TC;struct _tuple4*_TD;void*_TE;struct _tuple4*_TF;void*_T10;struct _tuple4*_T11;{struct _tuple4 _T12;_T1= & Cyc_Sexp_uint_class;_T12.vtable= (struct Cyc_Sexp_Class*)_T1;_T12.v= v;_T0= _T12;}{struct _tuple4 obj=_T0;_T2= & obj;_T3= (struct _tuple4*)_T2;_T4= (struct Cyc_Sexp_Obj*)_T3;_T5= Cyc_Sexp_hashcons(_T4);{struct _tuple4**objopt=(struct _tuple4**)_T5;if(objopt==0)goto _TLE2;_T6= objopt;_T7= *_T6;return _T7;_TLE2: {struct _tuple4*objp;objp= _cycalloc(sizeof(struct _tuple4));_T8= objp;*_T8= obj;_T9= obj;_TA= _T9.vtable;_TB= _TA->hash_table;_TC= _check_null(_TB);_TD= objp;_TE= (void*)_TD;_TF= objp;_T10= (void*)_TF;Cyc_Hashtable_insert(_TC,_TE,_T10);_T11= objp;return _T11;}}}}struct Cyc_Sexp_Object Cyc_Sexp_obj_uint(unsigned v){struct _tuple4*_T0;struct Cyc_Sexp_Obj*_T1;struct Cyc_Sexp_Object _T2;_T0= Cyc_Sexp_mk_uint(v);_T1= (struct Cyc_Sexp_Obj*)_T0;_T2= Cyc_Sexp_up(_T1);return _T2;}struct Cyc_Sexp_Cls Cyc_Sexp_uint_class_w={(struct Cyc_Sexp_Class*)& Cyc_Sexp_uint_class};struct _tuple5*Cyc_Sexp_mk_sint(int v){struct _tuple5 _T0;struct Cyc_Sexp_Class*_T1;struct _tuple5*_T2;struct _tuple5*_T3;struct Cyc_Sexp_Obj*_T4;struct Cyc_Sexp_Obj**_T5;struct _tuple5**_T6;struct _tuple5*_T7;struct _tuple5*_T8;struct _tuple5 _T9;struct Cyc_Sexp_Class*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_Hashtable_Table*_TC;struct _tuple5*_TD;void*_TE;struct _tuple5*_TF;void*_T10;struct _tuple5*_T11;{struct _tuple5 _T12;_T1= & Cyc_Sexp_sint_class;_T12.vtable= (struct Cyc_Sexp_Class*)_T1;_T12.v= v;_T0= _T12;}{struct _tuple5 obj=_T0;_T2= & obj;_T3= (struct _tuple5*)_T2;_T4= (struct Cyc_Sexp_Obj*)_T3;_T5= Cyc_Sexp_hashcons(_T4);{struct _tuple5**objopt=(struct _tuple5**)_T5;if(objopt==0)goto _TLE4;_T6= objopt;_T7= *_T6;return _T7;_TLE4: {struct _tuple5*objp;objp= _cycalloc(sizeof(struct _tuple5));_T8= objp;*_T8= obj;_T9= obj;_TA= _T9.vtable;_TB= _TA->hash_table;_TC= _check_null(_TB);_TD= objp;_TE= (void*)_TD;_TF= objp;_T10= (void*)_TF;Cyc_Hashtable_insert(_TC,_TE,_T10);_T11= objp;return _T11;}}}}struct Cyc_Sexp_Object Cyc_Sexp_obj_sint(int v){struct _tuple5*_T0;struct Cyc_Sexp_Obj*_T1;struct Cyc_Sexp_Object _T2;_T0= Cyc_Sexp_mk_sint(v);_T1= (struct Cyc_Sexp_Obj*)_T0;_T2= Cyc_Sexp_up(_T1);return _T2;}struct Cyc_Sexp_Cls Cyc_Sexp_sint_class_w={(struct Cyc_Sexp_Class*)& Cyc_Sexp_sint_class};struct _tuple6*Cyc_Sexp_mk_ulonglong(unsigned long long v){struct _tuple6 _T0;struct Cyc_Sexp_Class*_T1;struct _tuple6*_T2;struct _tuple6*_T3;struct Cyc_Sexp_Obj*_T4;struct Cyc_Sexp_Obj**_T5;struct _tuple6**_T6;struct _tuple6*_T7;struct _tuple6*_T8;struct _tuple6 _T9;struct Cyc_Sexp_Class*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_Hashtable_Table*_TC;struct _tuple6*_TD;void*_TE;struct _tuple6*_TF;void*_T10;struct _tuple6*_T11;{struct _tuple6 _T12;_T1= & Cyc_Sexp_ulonglong_class;_T12.vtable= (struct Cyc_Sexp_Class*)_T1;_T12.v= v;_T0= _T12;}{struct _tuple6 obj=_T0;_T2= & obj;_T3= (struct _tuple6*)_T2;_T4= (struct Cyc_Sexp_Obj*)_T3;_T5= Cyc_Sexp_hashcons(_T4);{struct _tuple6**objopt=(struct _tuple6**)_T5;if(objopt==0)goto _TLE6;_T6= objopt;_T7= *_T6;return _T7;_TLE6: {struct _tuple6*objp;objp= _cycalloc(sizeof(struct _tuple6));_T8= objp;*_T8= obj;_T9= obj;_TA= _T9.vtable;_TB= _TA->hash_table;_TC= _check_null(_TB);_TD= objp;_TE= (void*)_TD;_TF= objp;_T10= (void*)_TF;Cyc_Hashtable_insert(_TC,_TE,_T10);_T11= objp;return _T11;}}}}struct Cyc_Sexp_Object Cyc_Sexp_obj_ulonglong(unsigned long long v){struct _tuple6*_T0;struct Cyc_Sexp_Obj*_T1;struct Cyc_Sexp_Object _T2;_T0= Cyc_Sexp_mk_ulonglong(v);_T1= (struct Cyc_Sexp_Obj*)_T0;_T2= Cyc_Sexp_up(_T1);return _T2;}struct Cyc_Sexp_Cls Cyc_Sexp_ulonglong_class_w={(struct Cyc_Sexp_Class*)& Cyc_Sexp_ulonglong_class};struct _tuple7*Cyc_Sexp_mk_slonglong(long long v){struct _tuple7 _T0;struct Cyc_Sexp_Class*_T1;struct _tuple7*_T2;struct _tuple7*_T3;struct Cyc_Sexp_Obj*_T4;struct Cyc_Sexp_Obj**_T5;struct _tuple7**_T6;struct _tuple7*_T7;struct _tuple7*_T8;struct _tuple7 _T9;struct Cyc_Sexp_Class*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_Hashtable_Table*_TC;struct _tuple7*_TD;void*_TE;struct _tuple7*_TF;void*_T10;struct _tuple7*_T11;{struct _tuple7 _T12;_T1= & Cyc_Sexp_slonglong_class;_T12.vtable= (struct Cyc_Sexp_Class*)_T1;_T12.v= v;_T0= _T12;}{struct _tuple7 obj=_T0;_T2= & obj;_T3= (struct _tuple7*)_T2;_T4= (struct Cyc_Sexp_Obj*)_T3;_T5= Cyc_Sexp_hashcons(_T4);{struct _tuple7**objopt=(struct _tuple7**)_T5;if(objopt==0)goto _TLE8;_T6= objopt;_T7= *_T6;return _T7;_TLE8: {struct _tuple7*objp;objp= _cycalloc(sizeof(struct _tuple7));_T8= objp;*_T8= obj;_T9= obj;_TA= _T9.vtable;_TB= _TA->hash_table;_TC= _check_null(_TB);_TD= objp;_TE= (void*)_TD;_TF= objp;_T10= (void*)_TF;Cyc_Hashtable_insert(_TC,_TE,_T10);_T11= objp;return _T11;}}}}struct Cyc_Sexp_Object Cyc_Sexp_obj_slonglong(long long v){struct _tuple7*_T0;struct Cyc_Sexp_Obj*_T1;struct Cyc_Sexp_Object _T2;_T0= Cyc_Sexp_mk_slonglong(v);_T1= (struct Cyc_Sexp_Obj*)_T0;_T2= Cyc_Sexp_up(_T1);return _T2;}struct Cyc_Sexp_Cls Cyc_Sexp_slonglong_class_w={(struct Cyc_Sexp_Class*)& Cyc_Sexp_slonglong_class};struct _tuple8*Cyc_Sexp_mk_float(float v){struct _tuple8 _T0;struct Cyc_Sexp_Class*_T1;struct _tuple8*_T2;struct _tuple8*_T3;struct Cyc_Sexp_Obj*_T4;struct Cyc_Sexp_Obj**_T5;struct _tuple8**_T6;struct _tuple8*_T7;struct _tuple8*_T8;struct _tuple8 _T9;struct Cyc_Sexp_Class*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_Hashtable_Table*_TC;struct _tuple8*_TD;void*_TE;struct _tuple8*_TF;void*_T10;struct _tuple8*_T11;{struct _tuple8 _T12;_T1= & Cyc_Sexp_float_class;_T12.vtable= (struct Cyc_Sexp_Class*)_T1;_T12.v= v;_T0= _T12;}{struct _tuple8 obj=_T0;_T2= & obj;_T3= (struct _tuple8*)_T2;_T4= (struct Cyc_Sexp_Obj*)_T3;_T5= Cyc_Sexp_hashcons(_T4);{struct _tuple8**objopt=(struct _tuple8**)_T5;if(objopt==0)goto _TLEA;_T6= objopt;_T7= *_T6;return _T7;_TLEA: {struct _tuple8*objp;objp= _cycalloc(sizeof(struct _tuple8));_T8= objp;*_T8= obj;_T9= obj;_TA= _T9.vtable;_TB= _TA->hash_table;_TC= _check_null(_TB);_TD= objp;_TE= (void*)_TD;_TF= objp;_T10= (void*)_TF;Cyc_Hashtable_insert(_TC,_TE,_T10);_T11= objp;return _T11;}}}}struct Cyc_Sexp_Object Cyc_Sexp_obj_float(float v){struct _tuple8*_T0;struct Cyc_Sexp_Obj*_T1;struct Cyc_Sexp_Object _T2;_T0= Cyc_Sexp_mk_float(v);_T1= (struct Cyc_Sexp_Obj*)_T0;_T2= Cyc_Sexp_up(_T1);return _T2;}struct Cyc_Sexp_Cls Cyc_Sexp_float_class_w={(struct Cyc_Sexp_Class*)& Cyc_Sexp_float_class};struct _tuple9*Cyc_Sexp_mk_double(double v){struct _tuple9 _T0;struct Cyc_Sexp_Class*_T1;struct _tuple9*_T2;struct _tuple9*_T3;struct Cyc_Sexp_Obj*_T4;struct Cyc_Sexp_Obj**_T5;struct _tuple9**_T6;struct _tuple9*_T7;struct _tuple9*_T8;struct _tuple9 _T9;struct Cyc_Sexp_Class*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_Hashtable_Table*_TC;struct _tuple9*_TD;void*_TE;struct _tuple9*_TF;void*_T10;struct _tuple9*_T11;{struct _tuple9 _T12;_T1= & Cyc_Sexp_double_class;_T12.vtable= (struct Cyc_Sexp_Class*)_T1;_T12.v= v;_T0= _T12;}{struct _tuple9 obj=_T0;_T2= & obj;_T3= (struct _tuple9*)_T2;_T4= (struct Cyc_Sexp_Obj*)_T3;_T5= Cyc_Sexp_hashcons(_T4);{struct _tuple9**objopt=(struct _tuple9**)_T5;if(objopt==0)goto _TLEC;_T6= objopt;_T7= *_T6;return _T7;_TLEC: {struct _tuple9*objp;objp= _cycalloc(sizeof(struct _tuple9));_T8= objp;*_T8= obj;_T9= obj;_TA= _T9.vtable;_TB= _TA->hash_table;_TC= _check_null(_TB);_TD= objp;_TE= (void*)_TD;_TF= objp;_T10= (void*)_TF;Cyc_Hashtable_insert(_TC,_TE,_T10);_T11= objp;return _T11;}}}}struct Cyc_Sexp_Object Cyc_Sexp_obj_double(double v){struct _tuple9*_T0;struct Cyc_Sexp_Obj*_T1;struct Cyc_Sexp_Object _T2;_T0= Cyc_Sexp_mk_double(v);_T1= (struct Cyc_Sexp_Obj*)_T0;_T2= Cyc_Sexp_up(_T1);return _T2;}struct Cyc_Sexp_Cls Cyc_Sexp_double_class_w={(struct Cyc_Sexp_Class*)& Cyc_Sexp_double_class};
struct _tuple10*Cyc_Sexp_mk_str(struct _fat_ptr v){struct _tuple10 _T0;struct Cyc_Sexp_Class*_T1;struct _tuple10*_T2;struct _tuple10*_T3;struct Cyc_Sexp_Obj*_T4;struct Cyc_Sexp_Obj**_T5;struct _tuple10**_T6;struct _tuple10*_T7;struct _tuple10*_T8;struct _tuple10 _T9;struct Cyc_Sexp_Class*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_Hashtable_Table*_TC;struct _tuple10*_TD;void*_TE;struct _tuple10*_TF;void*_T10;struct _tuple10*_T11;{struct _tuple10 _T12;_T1= & Cyc_Sexp_str_class;_T12.vtable= (struct Cyc_Sexp_Class*)_T1;_T12.v= v;_T0= _T12;}{struct _tuple10 obj=_T0;_T2= & obj;_T3= (struct _tuple10*)_T2;_T4= (struct Cyc_Sexp_Obj*)_T3;_T5= Cyc_Sexp_hashcons(_T4);{struct _tuple10**objopt=(struct _tuple10**)_T5;if(objopt==0)goto _TLEE;_T6= objopt;_T7= *_T6;return _T7;_TLEE: {struct _tuple10*objp;objp= _cycalloc(sizeof(struct _tuple10));_T8= objp;*_T8= obj;_T9= obj;_TA= _T9.vtable;_TB= _TA->hash_table;_TC= _check_null(_TB);_TD= objp;_TE= (void*)_TD;_TF= objp;_T10= (void*)_TF;Cyc_Hashtable_insert(_TC,_TE,_T10);_T11= objp;return _T11;}}}}struct Cyc_Sexp_Object Cyc_Sexp_obj_str(struct _fat_ptr v){struct _tuple10*_T0;struct Cyc_Sexp_Obj*_T1;struct Cyc_Sexp_Object _T2;_T0= Cyc_Sexp_mk_str(v);_T1= (struct Cyc_Sexp_Obj*)_T0;_T2= Cyc_Sexp_up(_T1);return _T2;}struct Cyc_Sexp_Cls Cyc_Sexp_str_class_w={(struct Cyc_Sexp_Class*)& Cyc_Sexp_str_class};struct _tuple10*Cyc_Sexp_mk_symbol(struct _fat_ptr v){struct _tuple10 _T0;struct Cyc_Sexp_Class*_T1;struct _tuple10*_T2;struct _tuple10*_T3;struct Cyc_Sexp_Obj*_T4;struct Cyc_Sexp_Obj**_T5;struct _tuple10**_T6;struct _tuple10*_T7;struct _tuple10*_T8;struct _tuple10 _T9;struct Cyc_Sexp_Class*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_Hashtable_Table*_TC;struct _tuple10*_TD;void*_TE;struct _tuple10*_TF;void*_T10;struct _tuple10*_T11;{struct _tuple10 _T12;_T1= & Cyc_Sexp_symbol_class;_T12.vtable= (struct Cyc_Sexp_Class*)_T1;_T12.v= v;_T0= _T12;}{struct _tuple10 obj=_T0;_T2= & obj;_T3= (struct _tuple10*)_T2;_T4= (struct Cyc_Sexp_Obj*)_T3;_T5= Cyc_Sexp_hashcons(_T4);{struct _tuple10**objopt=(struct _tuple10**)_T5;if(objopt==0)goto _TLF0;_T6= objopt;_T7= *_T6;return _T7;_TLF0: {struct _tuple10*objp;objp= _cycalloc(sizeof(struct _tuple10));_T8= objp;*_T8= obj;_T9= obj;_TA= _T9.vtable;_TB= _TA->hash_table;_TC= _check_null(_TB);_TD= objp;_TE= (void*)_TD;_TF= objp;_T10= (void*)_TF;Cyc_Hashtable_insert(_TC,_TE,_T10);_T11= objp;return _T11;}}}}struct Cyc_Sexp_Object Cyc_Sexp_obj_symbol(struct _fat_ptr v){struct _tuple10*_T0;struct Cyc_Sexp_Obj*_T1;struct Cyc_Sexp_Object _T2;_T0= Cyc_Sexp_mk_symbol(v);_T1= (struct Cyc_Sexp_Obj*)_T0;_T2= Cyc_Sexp_up(_T1);return _T2;}struct Cyc_Sexp_Cls Cyc_Sexp_symbol_class_w={(struct Cyc_Sexp_Class*)& Cyc_Sexp_symbol_class};struct _tuple10*Cyc_Sexp_mk_tuple(struct _fat_ptr v){struct _tuple10 _T0;struct Cyc_Sexp_Class*_T1;struct _tuple10*_T2;struct _tuple10*_T3;struct Cyc_Sexp_Obj*_T4;struct Cyc_Sexp_Obj**_T5;struct _tuple10**_T6;struct _tuple10*_T7;struct _tuple10*_T8;struct _tuple10 _T9;struct Cyc_Sexp_Class*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_Hashtable_Table*_TC;struct _tuple10*_TD;void*_TE;struct _tuple10*_TF;void*_T10;struct _tuple10*_T11;{struct _tuple10 _T12;_T1= & Cyc_Sexp_tuple_class;_T12.vtable= (struct Cyc_Sexp_Class*)_T1;_T12.v= v;_T0= _T12;}{struct _tuple10 obj=_T0;_T2= & obj;_T3= (struct _tuple10*)_T2;_T4= (struct Cyc_Sexp_Obj*)_T3;_T5= Cyc_Sexp_hashcons(_T4);{struct _tuple10**objopt=(struct _tuple10**)_T5;if(objopt==0)goto _TLF2;_T6= objopt;_T7= *_T6;return _T7;_TLF2: {struct _tuple10*objp;objp= _cycalloc(sizeof(struct _tuple10));_T8= objp;*_T8= obj;_T9= obj;_TA= _T9.vtable;_TB= _TA->hash_table;_TC= _check_null(_TB);_TD= objp;_TE= (void*)_TD;_TF= objp;_T10= (void*)_TF;Cyc_Hashtable_insert(_TC,_TE,_T10);_T11= objp;return _T11;}}}}struct Cyc_Sexp_Object Cyc_Sexp_obj_tuple(struct _fat_ptr v){struct _tuple10*_T0;struct Cyc_Sexp_Obj*_T1;struct Cyc_Sexp_Object _T2;_T0= Cyc_Sexp_mk_tuple(v);_T1= (struct Cyc_Sexp_Obj*)_T0;_T2= Cyc_Sexp_up(_T1);return _T2;}struct Cyc_Sexp_Cls Cyc_Sexp_tuple_class_w={(struct Cyc_Sexp_Class*)& Cyc_Sexp_tuple_class};
# 794
struct Cyc_Sexp_Object Cyc_Sexp_tuple(struct _fat_ptr objs){struct _fat_ptr _T0;struct _fat_ptr _T1;struct Cyc_Sexp_Object*_T2;unsigned _T3;unsigned _T4;struct _fat_ptr _T5;unsigned char*_T6;struct Cyc_Sexp_Object*_T7;struct Cyc_Sexp_Object*_T8;unsigned _T9;int _TA;struct Cyc_Sexp_Object _TB;_T1= objs;{unsigned _TC=
# 796
_get_fat_size(_T1,sizeof(struct Cyc_Sexp_Object));_T3= _check_times(_TC,sizeof(struct Cyc_Sexp_Object));{struct Cyc_Sexp_Object*_TD=_cycalloc(_T3);{unsigned _TE=_TC;unsigned i;i= 0;_TLF7: if(i < _TE)goto _TLF5;else{goto _TLF6;}_TLF5: _T4= i;_T5= objs;_T6= _T5.curr;_T7= (struct Cyc_Sexp_Object*)_T6;_T8= _check_null(_T7);_T9= i;_TA= (int)_T9;_TD[_T4]= _T8[_TA];i= i + 1;goto _TLF7;_TLF6:;}_T2= (struct Cyc_Sexp_Object*)_TD;}_T0= 
# 795
_tag_fat(_T2,sizeof(struct Cyc_Sexp_Object),_TC);}_TB= Cyc_Sexp_obj_tuple(_T0);return _TB;}
# 801
static struct Cyc_List_List Cyc_Sexp_c0={(void*)& Cyc_Sexp_uchar_class_w,0};
static struct Cyc_List_List Cyc_Sexp_c1={(void*)& Cyc_Sexp_schar_class_w,(struct Cyc_List_List*)& Cyc_Sexp_c0};
static struct Cyc_List_List Cyc_Sexp_c2={(void*)& Cyc_Sexp_ushort_class_w,(struct Cyc_List_List*)& Cyc_Sexp_c1};
static struct Cyc_List_List Cyc_Sexp_c3={(void*)& Cyc_Sexp_sshort_class_w,(struct Cyc_List_List*)& Cyc_Sexp_c2};
static struct Cyc_List_List Cyc_Sexp_c4={(void*)& Cyc_Sexp_uint_class_w,(struct Cyc_List_List*)& Cyc_Sexp_c3};
static struct Cyc_List_List Cyc_Sexp_c5={(void*)& Cyc_Sexp_sint_class_w,(struct Cyc_List_List*)& Cyc_Sexp_c4};
static struct Cyc_List_List Cyc_Sexp_c6={(void*)& Cyc_Sexp_ulonglong_class_w,(struct Cyc_List_List*)& Cyc_Sexp_c5};
static struct Cyc_List_List Cyc_Sexp_c7={(void*)& Cyc_Sexp_slonglong_class_w,(struct Cyc_List_List*)& Cyc_Sexp_c6};
static struct Cyc_List_List Cyc_Sexp_c8={(void*)& Cyc_Sexp_float_class_w,(struct Cyc_List_List*)& Cyc_Sexp_c7};
static struct Cyc_List_List Cyc_Sexp_c9={(void*)& Cyc_Sexp_double_class_w,(struct Cyc_List_List*)& Cyc_Sexp_c8};
static struct Cyc_List_List Cyc_Sexp_c10={(void*)& Cyc_Sexp_symbol_class_w,(struct Cyc_List_List*)& Cyc_Sexp_c9};
static struct Cyc_List_List Cyc_Sexp_c11={(void*)& Cyc_Sexp_str_class_w,(struct Cyc_List_List*)& Cyc_Sexp_c10};
static struct Cyc_List_List Cyc_Sexp_c12={(void*)& Cyc_Sexp_tuple_class_w,(struct Cyc_List_List*)& Cyc_Sexp_c11};
# 815
struct Cyc_List_List*Cyc_Sexp_classes=(struct Cyc_List_List*)& Cyc_Sexp_c12;
# 818
struct Cyc_Sexp_Visitor Cyc_Sexp_empty_visitor (void){struct Cyc_Sexp_Visitor _T0;{struct Cyc_Sexp_Visitor _T1;
_T1.visit_uchar= 0;
_T1.visit_schar= 0;
_T1.visit_ushort= 0;
_T1.visit_sshort= 0;
_T1.visit_uint= 0;
_T1.visit_sint= 0;
_T1.visit_ulonglong= 0;
_T1.visit_slonglong= 0;
_T1.visit_float= 0;
_T1.visit_double= 0;
_T1.visit_symbol= 0;
_T1.visit_str= 0;
_T1.visit_tuple= 0;
_T1.visit_default= 0;_T0= _T1;}
# 819
return _T0;}
# 835
struct Cyc_Sexp_Visitor Cyc_Sexp_default_visitor(const struct _CycFn*def){struct Cyc_Sexp_Visitor _T0;
struct Cyc_Sexp_Visitor v=Cyc_Sexp_empty_visitor();
v.visit_default= def;_T0= v;
return _T0;}
