#include <cyc_include.h>
 extern char Cyc_Core_Not_found[10U];struct Cyc_Core_Not_found_exn_struct{char*tag;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};extern char Cyc_Arg_Bad[4U];struct Cyc_Arg_Bad_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_Arg_Unit_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Flag_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_FlagString_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Set_spec_Arg_Spec_struct{int tag;long*f1;};struct Cyc_Arg_Clear_spec_Arg_Spec_struct{int tag;long*f1;};struct Cyc_Arg_String_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Int_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Rest_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};
# 69 "cyclone/library/std/arg.h"
extern int Cyc_Arg_current;
# 29 "cyclone/library/std/assert.h"
extern void*Cyc___assert_fail(struct _fat_ptr,struct _fat_ptr,unsigned);struct Cyc___cycFILE;
# 53 "cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_IntPtr_sa_ScanfArg_struct{int tag;int*f1;};
# 196
extern int Cyc_sscanf(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr);
# 298
extern int isspace(int);struct Cyc_Buffer_t;
# 49 "cyclone/library/std/buffer.h"
extern struct Cyc_Buffer_t*Cyc_Buffer_create(unsigned);
# 57
extern struct _fat_ptr Cyc_Buffer_contents(struct Cyc_Buffer_t*);
# 82
extern void Cyc_Buffer_add_substring(struct Cyc_Buffer_t*,struct _fat_ptr,int,int);
# 91
extern void Cyc_Buffer_add_string(struct Cyc_Buffer_t*,struct _fat_ptr);
# 40 "cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 53
extern int Cyc_strncmp(struct _fat_ptr,struct _fat_ptr,unsigned long);
# 64
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);char Cyc_Arg_Bad[4U]="Bad";char Cyc_Arg_Error[6U]="Error";struct Cyc_Arg_Unknown_Arg_error_struct{int tag;struct _fat_ptr f1;};struct Cyc_Arg_Missing_Arg_error_struct{int tag;struct _fat_ptr f1;};struct Cyc_Arg_Message_Arg_error_struct{int tag;struct _fat_ptr f1;};struct Cyc_Arg_Wrong_Arg_error_struct{int tag;struct _fat_ptr f1;struct _fat_ptr f2;struct _fat_ptr f3;};struct _tuple0{struct _fat_ptr f0;long f1;struct _fat_ptr f2;void*f3;struct _fat_ptr f4;};
# 64 "cyclone/library/std/arg.cyc"
static void*Cyc_Arg_lookup(struct Cyc_List_List*l,struct _fat_ptr x){struct Cyc_List_List*_T0;void*_T1;struct _tuple0*_T2;struct _tuple0 _T3;struct Cyc_List_List*_T4;void*_T5;struct _tuple0*_T6;struct _tuple0 _T7;long _T8;struct _fat_ptr _T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple0*_TC;struct _tuple0 _TD;struct _fat_ptr _TE;unsigned long _TF;int _T10;struct Cyc_List_List*_T11;void*_T12;struct _tuple0*_T13;struct _tuple0 _T14;void*_T15;struct _fat_ptr _T16;struct Cyc_List_List*_T17;void*_T18;struct _tuple0*_T19;struct _tuple0 _T1A;struct _fat_ptr _T1B;int _T1C;struct Cyc_List_List*_T1D;void*_T1E;struct _tuple0*_T1F;struct _tuple0 _T20;void*_T21;struct Cyc_List_List*_T22;struct Cyc_Core_Not_found_exn_struct*_T23;void*_T24;
_TL0: if(l!=0)goto _TL1;else{goto _TL2;}
_TL1: _T0= l;_T1= _T0->hd;_T2= (struct _tuple0*)_T1;_T3= *_T2;{struct _fat_ptr flag=_T3.f0;
unsigned long len=Cyc_strlen(flag);
if(len <= 0U)goto _TL3;_T4= l;_T5= _T4->hd;_T6= (struct _tuple0*)_T5;_T7= *_T6;_T8= _T7.f1;if(!_T8)goto _TL3;_T9= x;_TA= l;_TB= _TA->hd;_TC= (struct _tuple0*)_TB;_TD= *_TC;_TE= _TD.f0;_TF= len;_T10= 
Cyc_strncmp(_T9,_TE,_TF);if(_T10!=0)goto _TL5;_T11= l;_T12= _T11->hd;_T13= (struct _tuple0*)_T12;_T14= *_T13;_T15= _T14.f3;
return _T15;_TL5: goto _TL4;
_TL3: _T16= x;_T17= l;_T18= _T17->hd;_T19= (struct _tuple0*)_T18;_T1A= *_T19;_T1B= _T1A.f0;_T1C= Cyc_strcmp(_T16,_T1B);if(_T1C!=0)goto _TL7;_T1D= l;_T1E= _T1D->hd;_T1F= (struct _tuple0*)_T1E;_T20= *_T1F;_T21= _T20.f3;
return _T21;_TL7: _TL4: _T22= l;
l= _T22->tl;}goto _TL0;_TL2:{struct Cyc_Core_Not_found_exn_struct*_T25=_cycalloc(sizeof(struct Cyc_Core_Not_found_exn_struct));
# 75
_T25->tag= Cyc_Core_Not_found;_T23= (struct Cyc_Core_Not_found_exn_struct*)_T25;}_T24= (void*)_T23;_rethrow(_T24);}
# 84
static struct _fat_ptr Cyc_Arg_Justify_break_line(struct Cyc_Buffer_t*b,int howmuch,struct _fat_ptr s){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;unsigned long _T4;struct _fat_ptr _T5;unsigned _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;int _T9;unsigned long _TA;unsigned long _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;int _TE;unsigned char*_TF;const char*_T10;char _T11;int _T12;int _T13;int _T14;int _T15;int _T16;unsigned long _T17;unsigned long _T18;struct _fat_ptr _T19;unsigned char*_T1A;const char*_T1B;int _T1C;char _T1D;int _T1E;struct _fat_ptr _T1F;unsigned char*_T20;const char*_T21;int _T22;char _T23;int _T24;int _T25;int _T26;unsigned long _T27;unsigned long _T28;struct _fat_ptr _T29;unsigned char*_T2A;const char*_T2B;int _T2C;char _T2D;int _T2E;struct _fat_ptr _T2F;unsigned char*_T30;const char*_T31;int _T32;char _T33;int _T34;int _T35;int _T36;unsigned long _T37;unsigned long _T38;struct _fat_ptr _T39;unsigned char*_T3A;const char*_T3B;int _T3C;char _T3D;int _T3E;struct _fat_ptr _T3F;int _T40;struct _fat_ptr _T41;_T0= s;_T1= _T0.curr;_T2= (char*)_T1;
if(_T2!=0)goto _TL9;_T3= 
_tag_fat(0,0,0);return _T3;_TL9:
 if(howmuch >= 0)goto _TLB;
howmuch= 0;goto _TLC;_TLB: _TLC: {
unsigned long len=Cyc_strlen(s);_T4= len;_T5= s;_T6= 
_get_fat_size(_T5,sizeof(char));if(_T4 > _T6)goto _TLD;goto _TLE;_TLD: _T7= _tag_fat("len <= numelts(s)",sizeof(char),18U);_T8= _tag_fat("cyclone/library/std/arg.cyc",sizeof(char),28U);Cyc___assert_fail(_T7,_T8,90U);_TLE: _T9= howmuch;_TA= (unsigned long)_T9;_TB= len;
if(_TA <= _TB)goto _TLF;
Cyc_Buffer_add_string(b,s);_TC= 
_tag_fat(0,0,0);return _TC;_TLF: {
# 97
int i;
i= howmuch - 1;_TL14: if(i >= 0)goto _TL15;else{goto _TL13;}_TL15: _TD= s;_TE= i;_TF= _check_fat_subscript(_TD,sizeof(char),_TE);_T10= (const char*)_TF;_T11= *_T10;_T12= (int)_T11;_T13= isspace(_T12);if(_T13)goto _TL13;else{goto _TL12;}
_TL12:
# 98
 i= i + -1;goto _TL14;_TL13:
# 102
 if(i >= 0)goto _TL16;_T15= howmuch;
if(!_T15)goto _TL18;_T14= howmuch - 1;goto _TL19;_TL18: _T14= 0;_TL19: i= _T14;_TL1D: _T16= i;_T17= (unsigned long)_T16;_T18= len;if(_T17 < _T18)goto _TL1F;else{goto _TL1C;}_TL1F: _T19= s;_T1A= _T19.curr;_T1B= (const char*)_T1A;_T1C= i;_T1D= _T1B[_T1C];_T1E= (int)_T1D;if(_T1E)goto _TL1E;else{goto _TL1C;}_TL1E: _T1F= s;_T20= _T1F.curr;_T21= (const char*)_T20;_T22= i;_T23= _T21[_T22];_T24= (int)_T23;_T25= isspace(_T24);if(_T25)goto _TL1C;else{goto _TL1B;}
_TL1B:
# 103
 i= i + 1;goto _TL1D;_TL1C: goto _TL17;_TL16: _TL17:
# 108
 Cyc_Buffer_add_substring(b,s,0,i);{
# 111
struct _fat_ptr whatsleft=_tag_fat(0,0,0);
# 113
_TL23: _T26= i;_T27= (unsigned long)_T26;_T28= len;if(_T27 < _T28)goto _TL25;else{goto _TL22;}_TL25: _T29= s;_T2A= _T29.curr;_T2B= (const char*)_T2A;_T2C= i;_T2D= _T2B[_T2C];_T2E= (int)_T2D;if(_T2E)goto _TL24;else{goto _TL22;}_TL24: _T2F= s;_T30= _T2F.curr;_T31= (const char*)_T30;_T32= i;_T33= _T31[_T32];_T34= (int)_T33;_T35= isspace(_T34);if(_T35)goto _TL21;else{goto _TL22;}
_TL21:
# 113
 i= i + 1;goto _TL23;_TL22: _T36= i;_T37= (unsigned long)_T36;_T38= len;
# 115
if(_T37 >= _T38)goto _TL26;_T39= s;_T3A= _T39.curr;_T3B= (const char*)_T3A;_T3C= i;_T3D= _T3B[_T3C];_T3E= (int)_T3D;if(!_T3E)goto _TL26;_T3F= s;_T40= i;
whatsleft= _fat_ptr_plus(_T3F,sizeof(char),_T40);goto _TL27;_TL26: _TL27: _T41= whatsleft;
return _T41;}}}}
# 125
void Cyc_Arg_Justify_justify_b(struct Cyc_Buffer_t*b,int indent,int margin,struct _fat_ptr item,struct _fat_ptr desc){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;unsigned char*_T4;char*_T5;struct _fat_ptr _T6;int _T7;unsigned _T8;char*_T9;unsigned _TA;unsigned _TB;unsigned _TC;int _TD;unsigned _TE;struct _fat_ptr _TF;unsigned _T10;int _T11;unsigned char*_T12;char*_T13;char _T14;unsigned _T15;unsigned char*_T16;char*_T17;unsigned long _T18;unsigned long _T19;int _T1A;unsigned long _T1B;struct _fat_ptr _T1C;int _T1D;unsigned long _T1E;unsigned long _T1F;unsigned long _T20;unsigned long _T21;char*_T22;unsigned _T23;unsigned _T24;unsigned _T25;int _T26;unsigned long _T27;unsigned long _T28;unsigned long _T29;struct _fat_ptr _T2A;unsigned _T2B;int _T2C;unsigned char*_T2D;char*_T2E;unsigned _T2F;unsigned char*_T30;char*_T31;struct _fat_ptr _T32;unsigned char*_T33;char*_T34;struct Cyc_Buffer_t*_T35;int _T36;struct _fat_ptr _T37;struct _fat_ptr _T38;unsigned char*_T39;char*_T3A;struct Cyc_Buffer_t*_T3B;struct _fat_ptr _T3C;_T0= item;_T1= _T0.curr;_T2= (char*)_T1;
if(_T2==0)goto _TL28;
Cyc_Buffer_add_string(b,item);goto _TL29;_TL28: _TL29: _T3= desc;_T4= _T3.curr;_T5= (char*)_T4;
if(_T5!=0)goto _TL2A;
return;_TL2A:
 if(indent >= 0)goto _TL2C;
indent= 0;goto _TL2D;_TL2C: _TL2D:
 if(margin >= 0)goto _TL2E;
margin= 0;goto _TL2F;_TL2E: _TL2F: _T7= indent + 2;_T8= (unsigned)_T7;{unsigned _T3D=_T8 + 1U;_TA= _check_times(_T3D,sizeof(char));{char*_T3E=_cycalloc_atomic(_TA);{unsigned _T3F=_T3D - 1U;unsigned i;i= 0;_TL33: if(i < _T3F)goto _TL31;else{goto _TL32;}_TL31: _TB= i;
# 136
_T3E[_TB]= '\000';i= i + 1;goto _TL33;_TL32: _T3E[_T3F]= 0;}_T9= (char*)_T3E;}_T6= _tag_fat(_T9,sizeof(char),_T3D);}{struct _fat_ptr indentstr=_T6;{
unsigned i=0U;_TL37: _TC= i;_TD= indent + 1;_TE= (unsigned)_TD;if(_TC < _TE)goto _TL35;else{goto _TL36;}
_TL35: _TF= indentstr;_T10= i;_T11= (int)_T10;{struct _fat_ptr _T3D=_fat_ptr_plus(_TF,sizeof(char),_T11);_T12= _check_fat_subscript(_T3D,sizeof(char),0U);_T13= (char*)_T12;{char _T3E=*_T13;if(i!=0U)goto _TL38;_T14= '\n';goto _TL39;_TL38: _T14= ' ';_TL39: {char _T3F=_T14;_T15= _get_fat_size(_T3D,sizeof(char));if(_T15!=1U)goto _TL3A;if(_T3E!=0)goto _TL3A;if(_T3F==0)goto _TL3A;_throw_arraybounds();goto _TL3B;_TL3A: _TL3B: _T16= _T3D.curr;_T17= (char*)_T16;*_T17= _T3F;}}}
# 137
i= i + 1;goto _TL37;_TL36:;}{
# 139
unsigned long itemlen=Cyc_strlen(item);
struct _fat_ptr itemsep;_T18= 
Cyc_strlen(desc);if(_T18 <= 0U)goto _TL3C;_T19= itemlen + 1U;_T1A= indent;_T1B= (unsigned long)_T1A;
if(_T19 <= _T1B)goto _TL3E;
itemsep= indentstr;goto _TL3F;
# 145
_TL3E: _T1D= indent;_T1E= (unsigned long)_T1D;_T1F= itemlen;_T20= _T1E - _T1F;_T21= _T20 + 1U;{unsigned _T3D=_T21 + 1U;_T23= _check_times(_T3D,sizeof(char));{char*_T3E=_cycalloc_atomic(_T23);{unsigned _T3F=_T3D - 1U;unsigned i;i= 0;_TL43: if(i < _T3F)goto _TL41;else{goto _TL42;}_TL41: _T24= i;_T3E[_T24]= '\000';i= i + 1;goto _TL43;_TL42: _T3E[_T3F]= 0;}_T22= (char*)_T3E;}_T1C= _tag_fat(_T22,sizeof(char),_T3D);}{struct _fat_ptr temp=_T1C;{
unsigned i=0U;_TL47: _T25= i;_T26= indent;_T27= (unsigned long)_T26;_T28= itemlen;_T29= _T27 - _T28;if(_T25 < _T29)goto _TL45;else{goto _TL46;}
_TL45: _T2A= temp;_T2B= i;_T2C= (int)_T2B;{struct _fat_ptr _T3D=_fat_ptr_plus(_T2A,sizeof(char),_T2C);_T2D= _check_fat_subscript(_T3D,sizeof(char),0U);_T2E= (char*)_T2D;{char _T3E=*_T2E;char _T3F=' ';_T2F= _get_fat_size(_T3D,sizeof(char));if(_T2F!=1U)goto _TL48;if(_T3E!=0)goto _TL48;if(_T3F==0)goto _TL48;_throw_arraybounds();goto _TL49;_TL48: _TL49: _T30= _T3D.curr;_T31= (char*)_T30;*_T31= _T3F;}}
# 146
i= i + 1;goto _TL47;_TL46:;}
# 148
itemsep= temp;}_TL3F: goto _TL3D;
# 151
_TL3C: return;_TL3D:
# 153
 Cyc_Buffer_add_string(b,itemsep);
# 155
_TL4A: _T32= desc;_T33= _T32.curr;_T34= (char*)_T33;if(_T34!=0)goto _TL4B;else{goto _TL4C;}
_TL4B: _T35= b;_T36= margin - indent;_T37= desc;desc= Cyc_Arg_Justify_break_line(_T35,_T36,_T37);_T38= desc;_T39= _T38.curr;_T3A= (char*)_T39;
if(_T3A==0)goto _TL4D;
Cyc_Buffer_add_string(b,indentstr);goto _TL4E;
# 160
_TL4D: _T3B= b;_T3C= _tag_fat("\n",sizeof(char),2U);Cyc_Buffer_add_string(_T3B,_T3C);_TL4E: goto _TL4A;_TL4C:
# 162
 return;}}}
# 166
void Cyc_Arg_usage(struct Cyc_List_List*speclist,struct _fat_ptr errmsg){struct Cyc_String_pa_PrintArg_struct _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Buffer_t*_T4;struct Cyc_List_List*_T5;void*_T6;struct _tuple0*_T7;struct _tuple0 _T8;struct _fat_ptr _T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple0*_TC;struct _tuple0 _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct Cyc_List_List*_T10;void*_T11;struct _tuple0*_T12;struct _tuple0 _T13;struct _fat_ptr _T14;struct Cyc_List_List*_T15;struct Cyc_String_pa_PrintArg_struct _T16;struct Cyc___cycFILE*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;{struct Cyc_String_pa_PrintArg_struct _T1A;_T1A.tag= 0;
_T1A.f1= errmsg;_T0= _T1A;}{struct Cyc_String_pa_PrintArg_struct _T1A=_T0;void*_T1B[1];_T1B[0]= & _T1A;_T1= Cyc_stderr;_T2= _tag_fat("%s\n",sizeof(char),4U);_T3= _tag_fat(_T1B,sizeof(void*),1);Cyc_fprintf(_T1,_T2,_T3);}{
struct Cyc_Buffer_t*b=Cyc_Buffer_create(1024U);
_TL4F: if(speclist!=0)goto _TL50;else{goto _TL51;}
_TL50: _T4= b;_T5= speclist;_T6= _T5->hd;_T7= (struct _tuple0*)_T6;_T8= *_T7;_T9= _T8.f0;_TA= speclist;_TB= _TA->hd;_TC= (struct _tuple0*)_TB;_TD= *_TC;_TE= _TD.f2;_TF= Cyc_strconcat(_T9,_TE);_T10= speclist;_T11= _T10->hd;_T12= (struct _tuple0*)_T11;_T13= *_T12;_T14= _T13.f4;Cyc_Arg_Justify_justify_b(_T4,12,72,_TF,_T14);_T15= speclist;
# 172
speclist= _T15->tl;goto _TL4F;_TL51:{struct Cyc_String_pa_PrintArg_struct _T1A;_T1A.tag= 0;
# 174
({__typeof__(Cyc_Buffer_contents(b))_T1B=Cyc_Buffer_contents(b);_T1A.f1= _T1B;});_T16= _T1A;}{struct Cyc_String_pa_PrintArg_struct _T1A=_T16;void*_T1B[1];_T1B[0]= & _T1A;_T17= Cyc_stderr;_T18= _tag_fat("%s",sizeof(char),3U);_T19= _tag_fat(_T1B,sizeof(void*),1);Cyc_fprintf(_T17,_T18,_T19);}}}
# 177
int Cyc_Arg_current=0;
static struct _fat_ptr Cyc_Arg_args={(void*)0,(void*)0,(void*)(0 + 0)};
# 180
static void Cyc_Arg_stop(int prog_pos,void*e,struct Cyc_List_List*speclist,struct _fat_ptr errmsg){struct _fat_ptr _T0;int _T1;unsigned _T2;struct _fat_ptr _T3;unsigned _T4;struct _fat_ptr _T5;unsigned char*_T6;struct _fat_ptr*_T7;struct _fat_ptr*_T8;int _T9;void*_TA;int*_TB;unsigned _TC;void*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;int _T10;struct Cyc_String_pa_PrintArg_struct _T11;struct Cyc_String_pa_PrintArg_struct _T12;struct Cyc___cycFILE*_T13;struct _fat_ptr _T14;struct _fat_ptr _T15;void*_T16;struct Cyc_String_pa_PrintArg_struct _T17;struct Cyc_String_pa_PrintArg_struct _T18;struct Cyc___cycFILE*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;void*_T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct Cyc_String_pa_PrintArg_struct _T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct Cyc___cycFILE*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;void*_T24;struct Cyc_String_pa_PrintArg_struct _T25;struct Cyc_String_pa_PrintArg_struct _T26;struct Cyc___cycFILE*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;unsigned _T2B;_T1= prog_pos;_T2= (unsigned)_T1;_T3= Cyc_Arg_args;_T4= 
_get_fat_size(_T3,sizeof(struct _fat_ptr));if(_T2 >= _T4)goto _TL52;_T5= Cyc_Arg_args;_T6= _T5.curr;_T7= (struct _fat_ptr*)_T6;_T8= _check_null(_T7);_T9= prog_pos;_T0= _T8[_T9];goto _TL53;_TL52: _T0= _tag_fat("(?)",sizeof(char),4U);_TL53: {struct _fat_ptr progname=_T0;{struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;_TA= e;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 0: _TD= e;{struct Cyc_Arg_Unknown_Arg_error_struct*_T2F=(struct Cyc_Arg_Unknown_Arg_error_struct*)_TD;_T2E= _T2F->f1;}{struct _fat_ptr s=_T2E;_TE= s;_TF= 
# 184
_tag_fat("-help",sizeof(char),6U);_T10= Cyc_strcmp(_TE,_TF);if(_T10==0)goto _TL55;{struct Cyc_String_pa_PrintArg_struct _T2F;_T2F.tag= 0;
_T2F.f1= progname;_T11= _T2F;}{struct Cyc_String_pa_PrintArg_struct _T2F=_T11;{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;_T30.f1= s;_T12= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T12;void*_T31[2];_T31[0]= & _T2F;_T31[1]= & _T30;_T13= Cyc_stderr;_T14= _tag_fat("%s: unknown option `%s'.\n",sizeof(char),26U);_T15= _tag_fat(_T31,sizeof(void*),2);Cyc_fprintf(_T13,_T14,_T15);}}goto _TL56;_TL55: _TL56: goto _LL0;}case 1: _T16= e;{struct Cyc_Arg_Missing_Arg_error_struct*_T2F=(struct Cyc_Arg_Missing_Arg_error_struct*)_T16;_T2E= _T2F->f1;}{struct _fat_ptr s=_T2E;{struct Cyc_String_pa_PrintArg_struct _T2F;_T2F.tag= 0;
# 188
_T2F.f1= progname;_T17= _T2F;}{struct Cyc_String_pa_PrintArg_struct _T2F=_T17;{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;_T30.f1= s;_T18= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T18;void*_T31[2];_T31[0]= & _T2F;_T31[1]= & _T30;_T19= Cyc_stderr;_T1A= _tag_fat("%s: option `%s' needs an argument.\n",sizeof(char),36U);_T1B= _tag_fat(_T31,sizeof(void*),2);Cyc_fprintf(_T19,_T1A,_T1B);}}goto _LL0;}case 3: _T1C= e;{struct Cyc_Arg_Wrong_Arg_error_struct*_T2F=(struct Cyc_Arg_Wrong_Arg_error_struct*)_T1C;_T2E= _T2F->f1;_T2D= _T2F->f2;_T2C= _T2F->f3;}{struct _fat_ptr flag=_T2E;struct _fat_ptr cmd=_T2D;struct _fat_ptr t=_T2C;{struct Cyc_String_pa_PrintArg_struct _T2F;_T2F.tag= 0;
# 191
_T2F.f1= progname;_T1D= _T2F;}{struct Cyc_String_pa_PrintArg_struct _T2F=_T1D;{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;_T30.f1= cmd;_T1E= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T1E;{struct Cyc_String_pa_PrintArg_struct _T31;_T31.tag= 0;_T31.f1= flag;_T1F= _T31;}{struct Cyc_String_pa_PrintArg_struct _T31=_T1F;{struct Cyc_String_pa_PrintArg_struct _T32;_T32.tag= 0;_T32.f1= t;_T20= _T32;}{struct Cyc_String_pa_PrintArg_struct _T32=_T20;void*_T33[4];_T33[0]= & _T2F;_T33[1]= & _T30;_T33[2]= & _T31;_T33[3]= & _T32;_T21= Cyc_stderr;_T22= _tag_fat("%s: wrong argument `%s'; option `%s' expects %s.\n",sizeof(char),50U);_T23= _tag_fat(_T33,sizeof(void*),4);Cyc_fprintf(_T21,_T22,_T23);}}}}goto _LL0;}default: _T24= e;{struct Cyc_Arg_Message_Arg_error_struct*_T2F=(struct Cyc_Arg_Message_Arg_error_struct*)_T24;_T2E= _T2F->f1;}{struct _fat_ptr s=_T2E;{struct Cyc_String_pa_PrintArg_struct _T2F;_T2F.tag= 0;
# 194
_T2F.f1= progname;_T25= _T2F;}{struct Cyc_String_pa_PrintArg_struct _T2F=_T25;{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;_T30.f1= s;_T26= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T26;void*_T31[2];_T31[0]= & _T2F;_T31[1]= & _T30;_T27= Cyc_stderr;_T28= _tag_fat("%s: %s.\n",sizeof(char),9U);_T29= _tag_fat(_T31,sizeof(void*),2);Cyc_fprintf(_T27,_T28,_T29);}}goto _LL0;}}_LL0:;}
# 197
Cyc_Arg_usage(speclist,errmsg);_T2A= Cyc_Arg_args;_T2B= 
_get_fat_size(_T2A,sizeof(struct _fat_ptr));Cyc_Arg_current= (int)_T2B;}}
# 201
void Cyc_Arg_parse(struct Cyc_List_List*speclist,const struct _CycFn*anonfun,const struct _CycFn*anonflagfun,struct _fat_ptr errmsg,struct _fat_ptr orig_args){struct _fat_ptr _T0;struct _fat_ptr _T1;unsigned _T2;int _T3;unsigned char*_T4;struct _fat_ptr*_T5;unsigned char*_T6;char*_T7;int _T8;unsigned _T9;unsigned _TA;struct _fat_ptr _TB;int _TC;unsigned char*_TD;struct _fat_ptr*_TE;struct _fat_ptr _TF;unsigned char*_T10;char*_T11;struct _fat_ptr _T12;unsigned _T13;struct _fat_ptr _T14;unsigned char*_T15;const char*_T16;char _T17;int _T18;struct _handler_cons*_T19;int _T1A;void*_T1B;struct Cyc_Core_Not_found_exn_struct*_T1C;char*_T1D;char*_T1E;long _T1F;void(*_T20)(void);void*(*_T21)(const struct _CycFn*self,struct _fat_ptr);void*_T22;long _T23;int _T24;struct Cyc_Arg_Unknown_Arg_error_struct*_T25;void*_T26;struct Cyc_List_List*_T27;struct _fat_ptr _T28;struct _handler_cons*_T29;int _T2A;void*_T2B;int*_T2C;unsigned _T2D;void*_T2E;void(*_T2F)(void);void(*_T30)(const struct _CycFn*self);void*_T31;void(*_T32)(void);void(*_T33)(const struct _CycFn*self,struct _fat_ptr);void*_T34;long*_T35;void*_T36;long*_T37;void*_T38;int _T39;unsigned _T3A;unsigned _T3B;void(*_T3C)(void);void(*_T3D)(const struct _CycFn*self,struct _fat_ptr,struct _fat_ptr);struct _fat_ptr _T3E;struct _fat_ptr _T3F;int _T40;unsigned char*_T41;struct _fat_ptr*_T42;struct _fat_ptr _T43;int _T44;struct Cyc_Arg_Missing_Arg_error_struct*_T45;void*_T46;struct Cyc_List_List*_T47;struct _fat_ptr _T48;void*_T49;int _T4A;unsigned _T4B;unsigned _T4C;void(*_T4D)(void);void(*_T4E)(const struct _CycFn*self,struct _fat_ptr);struct _fat_ptr _T4F;int _T50;unsigned char*_T51;struct _fat_ptr*_T52;struct _fat_ptr _T53;int _T54;struct Cyc_Arg_Missing_Arg_error_struct*_T55;void*_T56;struct Cyc_List_List*_T57;struct _fat_ptr _T58;void*_T59;struct _fat_ptr _T5A;int _T5B;unsigned char*_T5C;struct _fat_ptr*_T5D;int _T5E;struct Cyc_IntPtr_sa_ScanfArg_struct _T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;struct _fat_ptr _T62;int _T63;struct Cyc_Arg_Wrong_Arg_error_struct*_T64;void*_T65;struct Cyc_List_List*_T66;struct _fat_ptr _T67;void(*_T68)(void);void(*_T69)(const struct _CycFn*self,void*);int _T6A;long _T6B;void*_T6C;void*_T6D;int _T6E;unsigned _T6F;unsigned _T70;void(*_T71)(void);void(*_T72)(const struct _CycFn*self,struct _fat_ptr);struct _fat_ptr _T73;int _T74;unsigned char*_T75;struct _fat_ptr*_T76;struct _fat_ptr _T77;void*_T78;struct Cyc_Arg_Bad_exn_struct*_T79;char*_T7A;char*_T7B;int _T7C;struct Cyc_Arg_Message_Arg_error_struct*_T7D;void*_T7E;struct Cyc_List_List*_T7F;struct _fat_ptr _T80;struct _handler_cons*_T81;int _T82;void(*_T83)(void);void(*_T84)(const struct _CycFn*self,struct _fat_ptr);void*_T85;struct Cyc_Arg_Bad_exn_struct*_T86;char*_T87;char*_T88;int _T89;struct Cyc_Arg_Message_Arg_error_struct*_T8A;void*_T8B;struct Cyc_List_List*_T8C;struct _fat_ptr _T8D;
# 206
Cyc_Arg_args= orig_args;{
# 208
int initpos=Cyc_Arg_current;_T0= Cyc_Arg_args;{
unsigned l=_get_fat_size(_T0,sizeof(struct _fat_ptr));_T1= Cyc_Arg_args;_T2= l - 1U;_T3= (int)_T2;_T4= _check_fat_subscript(_T1,sizeof(struct _fat_ptr),_T3);_T5= (struct _fat_ptr*)_T4;_T6= _T5->curr;_T7= (char*)_T6;
# 211
if(_T7!=0)goto _TL57;
l= l - 1U;goto _TL58;_TL57: _TL58:
 Cyc_Arg_current= Cyc_Arg_current + 1;
_TL59: _T8= Cyc_Arg_current;_T9= (unsigned)_T8;_TA= l;if(_T9 < _TA)goto _TL5A;else{goto _TL5B;}
_TL5A: _TB= Cyc_Arg_args;_TC= Cyc_Arg_current;_TD= _check_fat_subscript(_TB,sizeof(struct _fat_ptr),_TC);_TE= (struct _fat_ptr*)_TD;{struct _fat_ptr s=*_TE;_TF= s;_T10= _TF.curr;_T11= (char*)_T10;
if(_T11==0)goto _TL5C;_T12= s;_T13= _get_fat_size(_T12,sizeof(char));if(_T13 < 1U)goto _TL5C;_T14= s;_T15= _T14.curr;_T16= (const char*)_T15;_T17= _T16[0];_T18= (int)_T17;if(_T18!=45)goto _TL5C;{
void*volatile action;{struct _handler_cons _T8E;_T19= & _T8E;_push_handler(_T19);{int _T8F=0;_T1A= setjmp(_T8E.handler);if(!_T1A)goto _TL5E;_T8F= 1;goto _TL5F;_TL5E: _TL5F: if(_T8F)goto _TL60;else{goto _TL62;}_TL62:
# 219
 action= Cyc_Arg_lookup(speclist,s);_pop_handler();goto _TL61;_TL60: _T1B= Cyc_Core_get_exn_thrown();{void*_T90=(void*)_T1B;void*_T91;_T1C= (struct Cyc_Core_Not_found_exn_struct*)_T90;_T1D= _T1C->tag;_T1E= Cyc_Core_Not_found;if(_T1D!=_T1E)goto _TL63;{const struct _CycFn*_T92=anonflagfun;_T20= _T92->call;_T21= (void*(*)(const struct _CycFn*self,struct _fat_ptr))_T20;_T22= _T21(_T92,s);_T23= (long)_T22;_T1F= (long)_T23;}
# 223
if(_T1F)goto _TL65;else{goto _TL67;}
_TL67: _T24= initpos;{struct Cyc_Arg_Unknown_Arg_error_struct*_T92=_cycalloc(sizeof(struct Cyc_Arg_Unknown_Arg_error_struct));_T92->tag= 0;_T92->f1= s;_T25= (struct Cyc_Arg_Unknown_Arg_error_struct*)_T92;}_T26= (void*)_T25;_T27= speclist;_T28= errmsg;Cyc_Arg_stop(_T24,_T26,_T27,_T28);
return;
# 227
_TL65: Cyc_Arg_current= Cyc_Arg_current + 1;goto _TL59;_TL63: _T91= _T90;{void*exn=_T91;_rethrow(exn);};}_TL61:;}}{struct _handler_cons _T8E;_T29= & _T8E;_push_handler(_T29);{int _T8F=0;_T2A= setjmp(_T8E.handler);if(!_T2A)goto _TL68;_T8F= 1;goto _TL69;_TL68: _TL69: if(_T8F)goto _TL6A;else{goto _TL6C;}_TL6C:{long*_T90;const struct _CycFn*_T91;_T2B= action;_T2C= (int*)_T2B;_T2D= *_T2C;switch(_T2D){case 0: _T2E= action;{struct Cyc_Arg_Unit_spec_Arg_Spec_struct*_T92=(struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)_T2E;_T91= _T92->f1;}{const struct _CycFn*f=_T91;{const struct _CycFn*_T92=f;_T2F= _T92->call;_T30= (void(*)(const struct _CycFn*self))_T2F;_T30(_T92);}goto _LL5;}case 1: _T31= action;{struct Cyc_Arg_Flag_spec_Arg_Spec_struct*_T92=(struct Cyc_Arg_Flag_spec_Arg_Spec_struct*)_T31;_T91= _T92->f1;}{const struct _CycFn*f=_T91;{const struct _CycFn*_T92=f;_T32= _T92->call;_T33= (void(*)(const struct _CycFn*self,struct _fat_ptr))_T32;_T33(_T92,s);}goto _LL5;}case 3: _T34= action;{struct Cyc_Arg_Set_spec_Arg_Spec_struct*_T92=(struct Cyc_Arg_Set_spec_Arg_Spec_struct*)_T34;_T90= _T92->f1;}{long*r=_T90;_T35= r;
# 240
*_T35= 1;goto _LL5;}case 4: _T36= action;{struct Cyc_Arg_Clear_spec_Arg_Spec_struct*_T92=(struct Cyc_Arg_Clear_spec_Arg_Spec_struct*)_T36;_T90= _T92->f1;}{long*r=_T90;_T37= r;
# 243
*_T37= 0;goto _LL5;}case 2: _T38= action;{struct Cyc_Arg_FlagString_spec_Arg_Spec_struct*_T92=(struct Cyc_Arg_FlagString_spec_Arg_Spec_struct*)_T38;_T91= _T92->f1;}{const struct _CycFn*f=_T91;_T39= Cyc_Arg_current + 1;_T3A= (unsigned)_T39;_T3B= l;
# 246
if(_T3A >= _T3B)goto _TL6E;{const struct _CycFn*_T92=f;_T3C= _T92->call;_T3D= (void(*)(const struct _CycFn*self,struct _fat_ptr,struct _fat_ptr))_T3C;_T3E= s;_T3F= Cyc_Arg_args;_T40= Cyc_Arg_current + 1;_T41= _check_fat_subscript(_T3F,sizeof(struct _fat_ptr),_T40);_T42= (struct _fat_ptr*)_T41;_T43= *_T42;_T3D(_T92,_T3E,_T43);}
# 248
Cyc_Arg_current= Cyc_Arg_current + 1;goto _TL6F;
# 250
_TL6E: _T44= initpos;{struct Cyc_Arg_Missing_Arg_error_struct*_T92=_cycalloc(sizeof(struct Cyc_Arg_Missing_Arg_error_struct));_T92->tag= 1;_T92->f1= s;_T45= (struct Cyc_Arg_Missing_Arg_error_struct*)_T92;}_T46= (void*)_T45;_T47= speclist;_T48= errmsg;Cyc_Arg_stop(_T44,_T46,_T47,_T48);_TL6F: goto _LL5;}case 5: _T49= action;{struct Cyc_Arg_String_spec_Arg_Spec_struct*_T92=(struct Cyc_Arg_String_spec_Arg_Spec_struct*)_T49;_T91= _T92->f1;}{const struct _CycFn*f=_T91;_T4A= Cyc_Arg_current + 1;_T4B= (unsigned)_T4A;_T4C= l;
# 253
if(_T4B >= _T4C)goto _TL70;{const struct _CycFn*_T92=f;_T4D= _T92->call;_T4E= (void(*)(const struct _CycFn*self,struct _fat_ptr))_T4D;_T4F= Cyc_Arg_args;_T50= Cyc_Arg_current + 1;_T51= _check_fat_subscript(_T4F,sizeof(struct _fat_ptr),_T50);_T52= (struct _fat_ptr*)_T51;_T53= *_T52;_T4E(_T92,_T53);}
# 255
Cyc_Arg_current= Cyc_Arg_current + 1;goto _TL71;
# 257
_TL70: _T54= initpos;{struct Cyc_Arg_Missing_Arg_error_struct*_T92=_cycalloc(sizeof(struct Cyc_Arg_Missing_Arg_error_struct));_T92->tag= 1;_T92->f1= s;_T55= (struct Cyc_Arg_Missing_Arg_error_struct*)_T92;}_T56= (void*)_T55;_T57= speclist;_T58= errmsg;Cyc_Arg_stop(_T54,_T56,_T57,_T58);_TL71: goto _LL5;}case 6: _T59= action;{struct Cyc_Arg_Int_spec_Arg_Spec_struct*_T92=(struct Cyc_Arg_Int_spec_Arg_Spec_struct*)_T59;_T91= _T92->f1;}{const struct _CycFn*f=_T91;_T5A= Cyc_Arg_args;_T5B= Cyc_Arg_current + 1;_T5C= _check_fat_subscript(_T5A,sizeof(struct _fat_ptr),_T5B);_T5D= (struct _fat_ptr*)_T5C;{
# 260
struct _fat_ptr arg=*_T5D;
int n=0;{struct Cyc_IntPtr_sa_ScanfArg_struct _T92;_T92.tag= 2;
_T92.f1= & n;_T5F= _T92;}{struct Cyc_IntPtr_sa_ScanfArg_struct _T92=_T5F;void*_T93[1];_T93[0]= & _T92;_T60= arg;_T61= _tag_fat("%d",sizeof(char),3U);_T62= _tag_fat(_T93,sizeof(void*),1);_T5E= Cyc_sscanf(_T60,_T61,_T62);}if(_T5E==1)goto _TL72;_T63= initpos;{struct Cyc_Arg_Wrong_Arg_error_struct*_T92=_cycalloc(sizeof(struct Cyc_Arg_Wrong_Arg_error_struct));_T92->tag= 3;
_T92->f1= s;_T92->f2= arg;({__typeof__(_tag_fat("an integer",sizeof(char),11U))_T93=_tag_fat("an integer",sizeof(char),11U);_T92->f3= _T93;});_T64= (struct Cyc_Arg_Wrong_Arg_error_struct*)_T92;}_T65= (void*)_T64;_T66= speclist;_T67= errmsg;Cyc_Arg_stop(_T63,_T65,_T66,_T67);_npop_handler(0);return;_TL72:{const struct _CycFn*_T92=f;_T68= _T92->call;_T69= (void(*)(const struct _CycFn*self,void*))_T68;_T6A= n;_T6B= (long)_T6A;_T6C= (void*)_T6B;_T69(_T92,_T6C);}
# 267
Cyc_Arg_current= Cyc_Arg_current + 1;goto _LL5;}}default: _T6D= action;{struct Cyc_Arg_Rest_spec_Arg_Spec_struct*_T92=(struct Cyc_Arg_Rest_spec_Arg_Spec_struct*)_T6D;_T91= _T92->f1;}{const struct _CycFn*f=_T91;
# 270
_TL74: _T6E= Cyc_Arg_current;_T6F= (unsigned)_T6E;_T70= l - 1U;if(_T6F < _T70)goto _TL75;else{goto _TL76;}
_TL75:{const struct _CycFn*_T92=f;_T71= _T92->call;_T72= (void(*)(const struct _CycFn*self,struct _fat_ptr))_T71;_T73= Cyc_Arg_args;_T74= Cyc_Arg_current + 1;_T75= _check_fat_subscript(_T73,sizeof(struct _fat_ptr),_T74);_T76= (struct _fat_ptr*)_T75;_T77= *_T76;_T72(_T92,_T77);}
Cyc_Arg_current= Cyc_Arg_current + 1;goto _TL74;_TL76: goto _LL5;}}_LL5:;}_pop_handler();goto _TL6B;_TL6A: _T78= Cyc_Core_get_exn_thrown();{void*_T90=(void*)_T78;void*_T91;struct _fat_ptr _T92;_T79= (struct Cyc_Arg_Bad_exn_struct*)_T90;_T7A= _T79->tag;_T7B= Cyc_Arg_Bad;if(_T7A!=_T7B)goto _TL77;{struct Cyc_Arg_Bad_exn_struct*_T93=(struct Cyc_Arg_Bad_exn_struct*)_T90;_T92= _T93->f1;}{struct _fat_ptr s2=_T92;_T7C= initpos;{struct Cyc_Arg_Message_Arg_error_struct*_T93=_cycalloc(sizeof(struct Cyc_Arg_Message_Arg_error_struct));_T93->tag= 2;
# 278
_T93->f1= s2;_T7D= (struct Cyc_Arg_Message_Arg_error_struct*)_T93;}_T7E= (void*)_T7D;_T7F= speclist;_T80= errmsg;Cyc_Arg_stop(_T7C,_T7E,_T7F,_T80);goto _LL16;}_TL77: _T91= _T90;{void*exn=_T91;_rethrow(exn);}_LL16:;}_TL6B:;}}
# 281
Cyc_Arg_current= Cyc_Arg_current + 1;}goto _TL5D;
# 283
_TL5C:{struct _handler_cons _T8E;_T81= & _T8E;_push_handler(_T81);{int _T8F=0;_T82= setjmp(_T8E.handler);if(!_T82)goto _TL79;_T8F= 1;goto _TL7A;_TL79: _TL7A: if(_T8F)goto _TL7B;else{goto _TL7D;}_TL7D:{const struct _CycFn*_T90=anonfun;_T83= _T90->call;_T84= (void(*)(const struct _CycFn*self,struct _fat_ptr))_T83;_T84(_T90,s);}_pop_handler();goto _TL7C;_TL7B: _T85= Cyc_Core_get_exn_thrown();{void*_T90=(void*)_T85;void*_T91;struct _fat_ptr _T92;_T86= (struct Cyc_Arg_Bad_exn_struct*)_T90;_T87= _T86->tag;_T88= Cyc_Arg_Bad;if(_T87!=_T88)goto _TL7E;{struct Cyc_Arg_Bad_exn_struct*_T93=(struct Cyc_Arg_Bad_exn_struct*)_T90;_T92= _T93->f1;}{struct _fat_ptr s2=_T92;_T89= initpos;{struct Cyc_Arg_Message_Arg_error_struct*_T93=_cycalloc(sizeof(struct Cyc_Arg_Message_Arg_error_struct));_T93->tag= 2;
# 287
_T93->f1= s2;_T8A= (struct Cyc_Arg_Message_Arg_error_struct*)_T93;}_T8B= (void*)_T8A;_T8C= speclist;_T8D= errmsg;Cyc_Arg_stop(_T89,_T8B,_T8C,_T8D);goto _LL1B;}_TL7E: _T91= _T90;{void*exn=_T91;_rethrow(exn);}_LL1B:;}_TL7C:;}}
# 290
Cyc_Arg_current= Cyc_Arg_current + 1;_TL5D:;}goto _TL59;_TL5B:;}}}
