#include <cyc_include.h>

# 105 "cyclone/library/std/core.h"
 struct _fat_ptr Cyc_Core_new_string(size_t);
# 109
struct _fat_ptr Cyc_Core_rnew_string(struct _RegionHandle*,size_t);extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};
# 183
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc___cycFILE;
# 273 "cyclone/library/std/cycboot.h"
extern int Cyc_file_string_read(struct Cyc___cycFILE*,struct _fat_ptr,size_t,size_t);struct Cyc_Lexing_lexbuf{const struct _CycFn*refill_buff;void*refill_state;struct _fat_ptr lex_buffer;int lex_buffer_len;int lex_abs_pos;int lex_start_pos;int lex_curr_pos;int lex_last_pos;int lex_last_action;_Bool lex_eof_reached;};struct Cyc_Lexing_function_lexbuf_state{const struct _CycFn*read_fun;void*read_fun_state;};
# 75 "cyclone/library/std/string.h"
extern struct _fat_ptr Cyc_zstrncpy(struct _fat_ptr,struct _fat_ptr,size_t);
# 107
extern struct _fat_ptr Cyc_strdup(struct _fat_ptr);char Cyc_Lexing_Error[6U]="Error";
# 46 "cyclone/library/std/lexing.cyc"
static char Cyc_Lexing_aux_buffer_v[1U]={'\000'};
static struct _fat_ptr Cyc_Lexing_aux_buffer={(void*)Cyc_Lexing_aux_buffer_v,(void*)Cyc_Lexing_aux_buffer_v,(void*)(Cyc_Lexing_aux_buffer_v + 1U)};
# 49
void Cyc_Lexing_lex_refill(struct Cyc_Lexing_lexbuf*lexbuf){struct _fat_ptr _T0;size_t _T1;size_t _T2;size_t _T3;int _T4;struct Cyc_Lexing_lexbuf*_T5;void*_T6;struct Cyc_Lexing_function_lexbuf_state*_T7;void(*_T8)(void);void*(*_T9)(const struct _CycFn*self,struct _fat_ptr,void*,void*);struct _fat_ptr _TA;struct _fat_ptr _TB;size_t _TC;int _TD;int _TE;intptr_t _TF;void*_T10;struct Cyc_Lexing_lexbuf*_T11;void*_T12;struct Cyc_Lexing_function_lexbuf_state*_T13;void*_T14;void*_T15;intptr_t _T16;int _T17;struct Cyc_Lexing_lexbuf*_T18;struct Cyc_Lexing_lexbuf*_T19;int _T1A;int _T1B;struct Cyc_Lexing_lexbuf*_T1C;int _T1D;size_t _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;int _T21;ptrdiff_t _T22;struct _fat_ptr _T23;struct Cyc_Lexing_lexbuf*_T24;struct _fat_ptr _T25;int _T26;size_t _T27;struct Cyc_Lexing_lexbuf*_T28;struct Cyc_Lexing_lexbuf*_T29;struct Cyc_Lexing_lexbuf*_T2A;struct Cyc_Lexing_lexbuf*_T2B;int _T2C;int _T2D;struct Cyc_Lexing_lexbuf*_T2E;struct Cyc_Lexing_lexbuf*_T2F;int _T30;int _T31;struct Cyc_Lexing_lexbuf*_T32;struct Cyc_Lexing_lexbuf*_T33;int _T34;int _T35;struct Cyc_Lexing_lexbuf*_T36;struct Cyc_Lexing_lexbuf*_T37;int _T38;int _T39;struct Cyc_Lexing_lexbuf*_T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;struct Cyc_Lexing_lexbuf*_T3D;struct _fat_ptr _T3E;int _T3F;ptrdiff_t _T40;struct _fat_ptr _T41;struct Cyc_Lexing_lexbuf*_T42;int _T43;int _T44;int _T45;size_t _T46;struct Cyc_Lexing_lexbuf*_T47;struct _fat_ptr _T48;struct Cyc_Lexing_lexbuf*_T49;int _T4A;int _T4B;int _T4C;ptrdiff_t _T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;int _T51;size_t _T52;struct Cyc_Lexing_lexbuf*_T53;struct Cyc_Lexing_lexbuf*_T54;int _T55;int _T56;struct Cyc_Lexing_lexbuf*_T57;struct Cyc_Lexing_lexbuf*_T58;int _T59;int _T5A;struct Cyc_Lexing_lexbuf*_T5B;struct Cyc_Lexing_lexbuf*_T5C;int _T5D;int _T5E;struct Cyc_Lexing_lexbuf*_T5F;struct Cyc_Lexing_lexbuf*_T60;int _T61;int _T62;_T0= Cyc_Lexing_aux_buffer;_T1= 
_get_fat_size(_T0,sizeof(char));_T2= (size_t)1;if(_T1!=_T2)goto _TL0;_T3= (size_t)4097;
Cyc_Lexing_aux_buffer= Cyc_Core_new_string(_T3);goto _TL1;_TL0: _TL1: _T5= lexbuf;_T6= _T5->refill_state;_T7= (struct Cyc_Lexing_function_lexbuf_state*)_T6;{const struct _CycFn*_T63=_T7->read_fun;_T8= _T63->call;_T9= (void*(*)(const struct _CycFn*self,struct _fat_ptr,void*,void*))_T8;_TA= Cyc_Lexing_aux_buffer;_TB= Cyc_Lexing_aux_buffer;_TC= 
_get_fat_size(_TB,sizeof(char));_TD= (int)_TC;_TE= _TD - 1;_TF= (intptr_t)_TE;_T10= (void*)_TF;_T11= lexbuf;_T12= _T11->refill_state;_T13= (struct Cyc_Lexing_function_lexbuf_state*)_T12;_T14= _T13->read_fun_state;_T15= _T9(_T63,_TA,_T10,_T14);_T16= (intptr_t)_T15;_T4= (int)_T16;}{int read=_T4;
# 54
if(read <= 0)goto _TL2;_T17= read;goto _TL3;_TL2: _T18= lexbuf;_T18->lex_eof_reached= (_Bool)1;_T17= 0;_TL3: {int n=_T17;_T19= lexbuf;_T1A= _T19->lex_start_pos;_T1B= n;
if(_T1A >= _T1B)goto _TL4;_T1C= lexbuf;{
int oldlen=_T1C->lex_buffer_len;
int newlen=oldlen * 2;_T1D= newlen + 1;_T1E= (size_t)_T1D;{
# 59
struct _fat_ptr newbuf=Cyc_Core_new_string(_T1E);_T1F= newbuf;_T20= 
_fat_ptr_decrease_size(_T1F,sizeof(char),1U);_T21= oldlen;_T22= (ptrdiff_t)_T21;_T23= _fat_ptr_plus(_T20,sizeof(char),_T22);_T24= lexbuf;_T25= _T24->lex_buffer;_T26= oldlen;_T27= (size_t)_T26;Cyc_zstrncpy(_T23,_T25,_T27);_T28= lexbuf;
_T28->lex_buffer= newbuf;_T29= lexbuf;
_T29->lex_buffer_len= newlen;_T2A= lexbuf;_T2B= lexbuf;_T2C= _T2B->lex_abs_pos;_T2D= oldlen;
_T2A->lex_abs_pos= _T2C - _T2D;_T2E= lexbuf;_T2F= lexbuf;_T30= _T2F->lex_curr_pos;_T31= oldlen;
_T2E->lex_curr_pos= _T30 + _T31;_T32= lexbuf;_T33= lexbuf;_T34= _T33->lex_start_pos;_T35= oldlen;
_T32->lex_start_pos= _T34 + _T35;_T36= lexbuf;_T37= lexbuf;_T38= _T37->lex_last_pos;_T39= oldlen;
_T36->lex_last_pos= _T38 + _T39;}}goto _TL5;_TL4: _TL5: _T3A= lexbuf;_T3B= _T3A->lex_buffer;_T3C= 
# 68
_fat_ptr_decrease_size(_T3B,sizeof(char),1U);_T3D= lexbuf;_T3E= _T3D->lex_buffer;_T3F= n;_T40= (ptrdiff_t)_T3F;_T41= 
_fat_ptr_plus(_T3E,sizeof(char),_T40);_T42= lexbuf;_T43= _T42->lex_buffer_len;_T44= n;_T45= _T43 - _T44;_T46= (size_t)_T45;
# 68
Cyc_zstrncpy(_T3C,_T41,_T46);_T47= lexbuf;_T48= _T47->lex_buffer;_T49= lexbuf;_T4A= _T49->lex_buffer_len;_T4B= n;_T4C= _T4A - _T4B;_T4D= (ptrdiff_t)_T4C;_T4E= 
# 71
_fat_ptr_plus(_T48,sizeof(char),_T4D);_T4F= _fat_ptr_decrease_size(_T4E,sizeof(char),1U);_T50= Cyc_Lexing_aux_buffer;_T51= n;_T52= (size_t)_T51;Cyc_zstrncpy(_T4F,_T50,_T52);_T53= lexbuf;_T54= lexbuf;_T55= _T54->lex_abs_pos;_T56= n;
# 73
_T53->lex_abs_pos= _T55 + _T56;_T57= lexbuf;_T58= lexbuf;_T59= _T58->lex_curr_pos;_T5A= n;
_T57->lex_curr_pos= _T59 - _T5A;_T5B= lexbuf;_T5C= lexbuf;_T5D= _T5C->lex_start_pos;_T5E= n;
_T5B->lex_start_pos= _T5D - _T5E;_T5F= lexbuf;_T60= lexbuf;_T61= _T60->lex_last_pos;_T62= n;
_T5F->lex_last_pos= _T61 - _T62;}}}void  __attribute__((weak )) Cyc_Lexing_lex_refill__entry(const struct _CycFn*self,void*a0){Cyc_Lexing_lex_refill((struct Cyc_Lexing_lexbuf*)a0);}const struct _CycFn Cyc_Lexing_lex_refill__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Lexing_lex_refill__entry,(void(*)(void))Cyc_Lexing_lex_refill};
# 79
struct Cyc_Lexing_lexbuf*Cyc_Lexing_from_function(const struct _CycFn*read_fun,void*read_fun_state){struct Cyc_Lexing_lexbuf*_T0;struct Cyc_Lexing_function_lexbuf_state*_T1;size_t _T2;{struct Cyc_Lexing_lexbuf*_T3=_cycalloc(sizeof(struct Cyc_Lexing_lexbuf));
# 81
_T3->refill_buff= & Cyc_Lexing_lex_refill__fn;{struct Cyc_Lexing_function_lexbuf_state*_T4=_cycalloc(sizeof(struct Cyc_Lexing_function_lexbuf_state));
_T4->read_fun= read_fun;_T4->read_fun_state= read_fun_state;_T1= (struct Cyc_Lexing_function_lexbuf_state*)_T4;}_T3->refill_state= _T1;_T2= (size_t)8193;
({__typeof__(Cyc_Core_new_string(_T2))_T4=Cyc_Core_new_string(_T2);_T3->lex_buffer= _T4;});_T3->lex_buffer_len= 8192;_T3->lex_abs_pos= - 8192;_T3->lex_start_pos= 8192;
_T3->lex_curr_pos= 8192;_T3->lex_last_pos= 8192;_T3->lex_last_action= 0;_T3->lex_eof_reached= (_Bool)0;_T0= (struct Cyc_Lexing_lexbuf*)_T3;}
# 81
return _T0;}
# 87
static int Cyc_Lexing_read_from_file(struct _fat_ptr aux,int n,struct Cyc___cycFILE*f){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;size_t _T2;int _T3;size_t _T4;int _T5;_T0= f;_T1= aux;_T2= (size_t)0U;_T3= n;_T4= (size_t)_T3;_T5= Cyc_file_string_read(_T0,_T1,_T2,_T4);return _T5;}static int Cyc_Lexing_read_from_file(struct _fat_ptr,int,struct Cyc___cycFILE*);static void*Cyc_Lexing_read_from_file__entry(const struct _CycFn*self,struct _fat_ptr a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_Lexing_read_from_file(a0,(int)((intptr_t)a1),(struct Cyc___cycFILE*)a2));}static const struct _CycFn Cyc_Lexing_read_from_file__fn={(void(*)(void))Cyc_Lexing_read_from_file__entry,(void(*)(void))Cyc_Lexing_read_from_file};
# 90
struct Cyc_Lexing_lexbuf*Cyc_Lexing_from_file(struct Cyc___cycFILE*f){const struct _CycFn*_T0;struct Cyc___cycFILE*_T1;void*_T2;struct Cyc_Lexing_lexbuf*_T3;_T0= & Cyc_Lexing_read_from_file__fn;_T1= f;_T2= (void*)_T1;_T3= 
Cyc_Lexing_from_function(_T0,_T2);return _T3;}
# 94
static void Cyc_Lexing_set_eof(struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lexing_lexbuf*_T0;_T0= lbuf;_T0->lex_eof_reached= (_Bool)1;}static void Cyc_Lexing_set_eof(struct Cyc_Lexing_lexbuf*);static void Cyc_Lexing_set_eof__entry(const struct _CycFn*self,void*a0){Cyc_Lexing_set_eof((struct Cyc_Lexing_lexbuf*)a0);}static const struct _CycFn Cyc_Lexing_set_eof__fn={(void(*)(void))Cyc_Lexing_set_eof__entry,(void(*)(void))Cyc_Lexing_set_eof};
# 96
struct Cyc_Lexing_lexbuf*Cyc_Lexing_from_string(struct _fat_ptr s){struct _fat_ptr _T0;size_t _T1;size_t _T2;struct Cyc_Core_Invalid_argument_exn_struct*_T3;void*_T4;struct Cyc_Lexing_lexbuf*_T5;intptr_t _T6;struct _fat_ptr _T7;size_t _T8;_T0= s;_T1= 
# 98
_get_fat_size(_T0,sizeof(char));_T2= (size_t)2147483647;if(_T1 <= _T2)goto _TL6;{struct Cyc_Core_Invalid_argument_exn_struct*_T9=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T9->tag= Cyc_Core_Invalid_argument;
({__typeof__(_tag_fat("Lexing::from_string",sizeof(char),20U))_TA=_tag_fat("Lexing::from_string",sizeof(char),20U);_T9->f1= _TA;});_T3= (struct Cyc_Core_Invalid_argument_exn_struct*)_T9;}_T4= (void*)_T3;_rethrow(_T4);goto _TL7;_TL6: _TL7:{struct Cyc_Lexing_lexbuf*_T9=_cycalloc(sizeof(struct Cyc_Lexing_lexbuf));
_T9->refill_buff= & Cyc_Lexing_set_eof__fn;_T6= (intptr_t)0;
_T9->refill_state= (void*)_T6;
({__typeof__(Cyc_strdup(s))_TA=Cyc_strdup(s);_T9->lex_buffer= _TA;});_T7= s;_T8= 
_get_fat_size(_T7,sizeof(char));_T9->lex_buffer_len= (int)_T8;_T9->lex_abs_pos= 0;_T9->lex_start_pos= 0;_T9->lex_curr_pos= 0;_T9->lex_last_pos= 0;_T9->lex_last_action= 0;_T9->lex_eof_reached= (_Bool)1;_T5= (struct Cyc_Lexing_lexbuf*)_T9;}
# 100
return _T5;}
# 106
struct _fat_ptr Cyc_Lexing_rlexeme(struct _RegionHandle*r,struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lexing_lexbuf*_T0;int _T1;struct Cyc_Lexing_lexbuf*_T2;int _T3;struct _RegionHandle*_T4;int _T5;size_t _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_Lexing_lexbuf*_T9;struct _fat_ptr _TA;struct Cyc_Lexing_lexbuf*_TB;int _TC;ptrdiff_t _TD;struct _fat_ptr _TE;int _TF;size_t _T10;struct _fat_ptr _T11;int _T12;size_t _T13;unsigned char*_T14;char*_T15;size_t _T16;unsigned char*_T17;char*_T18;struct _fat_ptr _T19;_T0= lbuf;_T1= _T0->lex_curr_pos;_T2= lbuf;_T3= _T2->lex_start_pos;{
int len=_T1 - _T3;_T4= r;_T5= len + 1;_T6= (size_t)_T5;{
struct _fat_ptr s=Cyc_Core_rnew_string(_T4,_T6);_T7= s;_T8= 
_fat_ptr_decrease_size(_T7,sizeof(char),1U);_T9= lbuf;_TA= _T9->lex_buffer;_TB= lbuf;_TC= _TB->lex_start_pos;_TD= (ptrdiff_t)_TC;_TE= _fat_ptr_plus(_TA,sizeof(char),_TD);_TF= len;_T10= (size_t)_TF;Cyc_zstrncpy(_T8,_TE,_T10);_T11= s;_T12= len;_T13= (size_t)_T12;{struct _fat_ptr _T1A=_fat_ptr_plus(_T11,sizeof(char),_T13);_T14= _check_fat_subscript(_T1A,sizeof(char),0U);_T15= (char*)_T14;{char _T1B=*_T15;char _T1C='\000';_T16= _get_fat_size(_T1A,sizeof(char));if(_T16!=1U)goto _TL8;if(_T1B!=0)goto _TL8;if(_T1C==0)goto _TL8;_throw_arraybounds();goto _TL9;_TL8: _TL9: _T17= _T1A.curr;_T18= (char*)_T17;*_T18= _T1C;}}_T19= s;
# 111
return _T19;}}}
# 114
struct _fat_ptr Cyc_Lexing_lexeme(struct Cyc_Lexing_lexbuf*lbuf){struct _fat_ptr _T0;_T0= Cyc_Lexing_rlexeme(Cyc_Core_heap_region,lbuf);return _T0;}
char Cyc_Lexing_lexeme_char(struct Cyc_Lexing_lexbuf*lbuf,int i){struct Cyc_Lexing_lexbuf*_T0;struct _fat_ptr _T1;struct Cyc_Lexing_lexbuf*_T2;int _T3;int _T4;int _T5;size_t _T6;unsigned char*_T7;char*_T8;char _T9;_T0= lbuf;_T1= _T0->lex_buffer;_T2= lbuf;_T3= _T2->lex_start_pos;_T4= i;_T5= _T3 + _T4;_T6= (size_t)_T5;_T7= _check_fat_subscript(_T1,sizeof(char),_T6);_T8= (char*)_T7;_T9= *_T8;return _T9;}
int Cyc_Lexing_lexeme_start(struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lexing_lexbuf*_T0;int _T1;struct Cyc_Lexing_lexbuf*_T2;int _T3;int _T4;_T0= lbuf;_T1= _T0->lex_abs_pos;_T2= lbuf;_T3= _T2->lex_start_pos;_T4= _T1 + _T3;return _T4;}
int Cyc_Lexing_lexeme_end(struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lexing_lexbuf*_T0;int _T1;struct Cyc_Lexing_lexbuf*_T2;int _T3;int _T4;_T0= lbuf;_T1= _T0->lex_abs_pos;_T2= lbuf;_T3= _T2->lex_curr_pos;_T4= _T1 + _T3;return _T4;}
