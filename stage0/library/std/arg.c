#include <cyc_include.h>
 extern char Cyc_Core_Not_found[10U];struct Cyc_Core_Not_found_exn_struct{char*tag;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};extern char Cyc_Arg_Bad[4U];struct Cyc_Arg_Bad_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_Arg_Unit_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Flag_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_FlagString_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Set_spec_Arg_Spec_struct{int tag;_Bool*f1;};struct Cyc_Arg_Clear_spec_Arg_Spec_struct{int tag;_Bool*f1;};struct Cyc_Arg_String_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Int_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Rest_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};
# 69 "cyclone/library/std/arg.h"
extern size_t Cyc_Arg_current;
# 29 "cyclone/library/std/assert.h"
extern void*Cyc___assert_fail(struct _fat_ptr,struct _fat_ptr,unsigned);struct Cyc___cycFILE;
# 52 "cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_IntPtr_sa_ScanfArg_struct{int tag;int*f1;};
# 195
extern int Cyc_sscanf(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr);
# 297
extern int isspace(int);struct Cyc_Buffer_t;
# 49 "cyclone/library/std/buffer.h"
extern struct Cyc_Buffer_t*Cyc_Buffer_create(size_t);
# 57
extern struct _fat_ptr Cyc_Buffer_contents(struct Cyc_Buffer_t*);
# 82
extern void Cyc_Buffer_add_substring(struct Cyc_Buffer_t*,struct _fat_ptr,size_t,size_t);
# 91
extern void Cyc_Buffer_add_string(struct Cyc_Buffer_t*,struct _fat_ptr);
# 40 "cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 53
extern int Cyc_strncmp(struct _fat_ptr,struct _fat_ptr,size_t);
# 64
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);char Cyc_Arg_Bad[4U]="Bad";char Cyc_Arg_Error[6U]="Error";struct Cyc_Arg_Unknown_Arg_error_struct{int tag;struct _fat_ptr f1;};struct Cyc_Arg_Missing_Arg_error_struct{int tag;struct _fat_ptr f1;};struct Cyc_Arg_Message_Arg_error_struct{int tag;struct _fat_ptr f1;};struct Cyc_Arg_Wrong_Arg_error_struct{int tag;struct _fat_ptr f1;struct _fat_ptr f2;struct _fat_ptr f3;};struct _tuple0{struct _fat_ptr f0;_Bool f1;struct _fat_ptr f2;void*f3;struct _fat_ptr f4;};
# 64 "cyclone/library/std/arg.cyc"
static void*Cyc_Arg_lookup(struct Cyc_List_List*l,struct _fat_ptr x){struct Cyc_List_List*_T0;void*_T1;struct _tuple0*_T2;struct _tuple0 _T3;size_t _T4;size_t _T5;struct Cyc_List_List*_T6;void*_T7;struct _tuple0*_T8;struct _tuple0 _T9;_Bool _TA;struct _fat_ptr _TB;struct Cyc_List_List*_TC;void*_TD;struct _tuple0*_TE;struct _tuple0 _TF;struct _fat_ptr _T10;size_t _T11;int _T12;struct Cyc_List_List*_T13;void*_T14;struct _tuple0*_T15;struct _tuple0 _T16;void*_T17;struct _fat_ptr _T18;struct Cyc_List_List*_T19;void*_T1A;struct _tuple0*_T1B;struct _tuple0 _T1C;struct _fat_ptr _T1D;int _T1E;struct Cyc_List_List*_T1F;void*_T20;struct _tuple0*_T21;struct _tuple0 _T22;void*_T23;struct Cyc_List_List*_T24;struct Cyc_Core_Not_found_exn_struct*_T25;void*_T26;
_TL0: if(l!=0)goto _TL1;else{goto _TL2;}
_TL1: _T0= l;_T1= _T0->hd;_T2= (struct _tuple0*)_T1;_T3= *_T2;{struct _fat_ptr flag=_T3.f0;
size_t len=Cyc_strlen(flag);_T4= len;_T5= (size_t)0;
if(_T4 <= _T5)goto _TL3;_T6= l;_T7= _T6->hd;_T8= (struct _tuple0*)_T7;_T9= *_T8;_TA= _T9.f1;if(!_TA)goto _TL3;_TB= x;_TC= l;_TD= _TC->hd;_TE= (struct _tuple0*)_TD;_TF= *_TE;_T10= _TF.f0;_T11= len;_T12= 
Cyc_strncmp(_TB,_T10,_T11);if(_T12!=0)goto _TL5;_T13= l;_T14= _T13->hd;_T15= (struct _tuple0*)_T14;_T16= *_T15;_T17= _T16.f3;
return _T17;_TL5: goto _TL4;
_TL3: _T18= x;_T19= l;_T1A= _T19->hd;_T1B= (struct _tuple0*)_T1A;_T1C= *_T1B;_T1D= _T1C.f0;_T1E= Cyc_strcmp(_T18,_T1D);if(_T1E!=0)goto _TL7;_T1F= l;_T20= _T1F->hd;_T21= (struct _tuple0*)_T20;_T22= *_T21;_T23= _T22.f3;
return _T23;_TL7: _TL4: _T24= l;
l= _T24->tl;}goto _TL0;_TL2:{struct Cyc_Core_Not_found_exn_struct*_T27=_cycalloc(sizeof(struct Cyc_Core_Not_found_exn_struct));
# 75
_T27->tag= Cyc_Core_Not_found;_T25= (struct Cyc_Core_Not_found_exn_struct*)_T27;}_T26= (void*)_T25;_rethrow(_T26);}
# 84
static struct _fat_ptr Cyc_Arg_Justify_break_line(struct Cyc_Buffer_t*b,int howmuch,struct _fat_ptr s){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;size_t _T4;struct _fat_ptr _T5;size_t _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;int _T9;size_t _TA;size_t _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;int _TE;size_t _TF;unsigned char*_T10;const char*_T11;char _T12;int _T13;int _T14;int _T15;int _T16;int _T17;size_t _T18;size_t _T19;struct _fat_ptr _T1A;unsigned char*_T1B;const char*_T1C;int _T1D;size_t _T1E;char _T1F;struct _fat_ptr _T20;unsigned char*_T21;const char*_T22;int _T23;size_t _T24;char _T25;int _T26;int _T27;struct Cyc_Buffer_t*_T28;struct _fat_ptr _T29;size_t _T2A;int _T2B;size_t _T2C;int _T2D;size_t _T2E;size_t _T2F;struct _fat_ptr _T30;unsigned char*_T31;const char*_T32;int _T33;size_t _T34;char _T35;struct _fat_ptr _T36;unsigned char*_T37;const char*_T38;int _T39;size_t _T3A;char _T3B;int _T3C;int _T3D;int _T3E;size_t _T3F;size_t _T40;struct _fat_ptr _T41;unsigned char*_T42;const char*_T43;int _T44;size_t _T45;char _T46;struct _fat_ptr _T47;int _T48;ptrdiff_t _T49;struct _fat_ptr _T4A;_T0= s;_T1= _T0.curr;_T2= (char*)_T1;
if(_T2!=0)goto _TL9;_T3= 
_tag_fat(0,0,0);return _T3;_TL9:
 if(howmuch >= 0)goto _TLB;
howmuch= 0;goto _TLC;_TLB: _TLC: {
size_t len=Cyc_strlen(s);_T4= len;_T5= s;_T6= 
_get_fat_size(_T5,sizeof(char));if(_T4 > _T6)goto _TLD;goto _TLE;_TLD: _T7= _tag_fat("len <= numelts(s)",sizeof(char),18U);_T8= _tag_fat("cyclone/library/std/arg.cyc",sizeof(char),28U);Cyc___assert_fail(_T7,_T8,90U);_TLE: _T9= howmuch;_TA= (size_t)_T9;_TB= len;
if(_TA <= _TB)goto _TLF;
Cyc_Buffer_add_string(b,s);_TC= 
_tag_fat(0,0,0);return _TC;_TLF: {
# 97
int i;
i= howmuch - 1;_TL14: if(i >= 0)goto _TL15;else{goto _TL13;}_TL15: _TD= s;_TE= i;_TF= (size_t)_TE;_T10= _check_fat_subscript(_TD,sizeof(char),_TF);_T11= (const char*)_T10;_T12= *_T11;_T13= (int)_T12;_T14= isspace(_T13);if(_T14)goto _TL13;else{goto _TL12;}
_TL12:
# 98
 i= i + -1;goto _TL14;_TL13:
# 102
 if(i >= 0)goto _TL16;_T16= howmuch;
if(!_T16)goto _TL18;_T15= howmuch - 1;goto _TL19;_TL18: _T15= 0;_TL19: i= _T15;_TL1D: _T17= i;_T18= (size_t)_T17;_T19= len;if(_T18 < _T19)goto _TL1F;else{goto _TL1C;}_TL1F: _T1A= s;_T1B= _T1A.curr;_T1C= (const char*)_T1B;_T1D= i;_T1E= (size_t)_T1D;_T1F= _T1C[_T1E];if(_T1F)goto _TL1E;else{goto _TL1C;}_TL1E: _T20= s;_T21= _T20.curr;_T22= (const char*)_T21;_T23= i;_T24= (size_t)_T23;_T25= _T22[_T24];_T26= (int)_T25;_T27= isspace(_T26);if(_T27)goto _TL1C;else{goto _TL1B;}
_TL1B:
# 103
 i= i + 1;goto _TL1D;_TL1C: goto _TL17;_TL16: _TL17: _T28= b;_T29= s;_T2A= (size_t)0U;_T2B= i;_T2C= (size_t)_T2B;
# 108
Cyc_Buffer_add_substring(_T28,_T29,_T2A,_T2C);{
# 111
struct _fat_ptr whatsleft=_tag_fat(0,0,0);
# 113
_TL23: _T2D= i;_T2E= (size_t)_T2D;_T2F= len;if(_T2E < _T2F)goto _TL25;else{goto _TL22;}_TL25: _T30= s;_T31= _T30.curr;_T32= (const char*)_T31;_T33= i;_T34= (size_t)_T33;_T35= _T32[_T34];if(_T35)goto _TL24;else{goto _TL22;}_TL24: _T36= s;_T37= _T36.curr;_T38= (const char*)_T37;_T39= i;_T3A= (size_t)_T39;_T3B= _T38[_T3A];_T3C= (int)_T3B;_T3D= isspace(_T3C);if(_T3D)goto _TL21;else{goto _TL22;}
_TL21:
# 113
 i= i + 1;goto _TL23;_TL22: _T3E= i;_T3F= (size_t)_T3E;_T40= len;
# 115
if(_T3F >= _T40)goto _TL26;_T41= s;_T42= _T41.curr;_T43= (const char*)_T42;_T44= i;_T45= (size_t)_T44;_T46= _T43[_T45];if(!_T46)goto _TL26;_T47= s;_T48= i;_T49= (ptrdiff_t)_T48;
whatsleft= _fat_ptr_plus(_T47,sizeof(char),_T49);goto _TL27;_TL26: _TL27: _T4A= whatsleft;
return _T4A;}}}}
# 125
void Cyc_Arg_Justify_justify_b(struct Cyc_Buffer_t*b,int indent,int margin,struct _fat_ptr item,struct _fat_ptr desc){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;unsigned char*_T4;char*_T5;struct _fat_ptr _T6;int _T7;size_t _T8;char*_T9;unsigned _TA;size_t _TB;unsigned _TC;int _TD;unsigned _TE;struct _fat_ptr _TF;unsigned _T10;size_t _T11;unsigned char*_T12;char*_T13;char _T14;size_t _T15;unsigned char*_T16;char*_T17;size_t _T18;size_t _T19;size_t _T1A;size_t _T1B;size_t _T1C;int _T1D;size_t _T1E;struct _fat_ptr _T1F;int _T20;size_t _T21;size_t _T22;size_t _T23;size_t _T24;size_t _T25;unsigned _T26;size_t _T27;char*_T28;unsigned _T29;size_t _T2A;unsigned _T2B;size_t _T2C;int _T2D;size_t _T2E;size_t _T2F;size_t _T30;struct _fat_ptr _T31;unsigned _T32;size_t _T33;unsigned char*_T34;char*_T35;size_t _T36;unsigned char*_T37;char*_T38;struct _fat_ptr _T39;unsigned char*_T3A;char*_T3B;struct Cyc_Buffer_t*_T3C;int _T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;unsigned char*_T40;char*_T41;struct Cyc_Buffer_t*_T42;struct _fat_ptr _T43;_T0= item;_T1= _T0.curr;_T2= (char*)_T1;
if(_T2==0)goto _TL28;
Cyc_Buffer_add_string(b,item);goto _TL29;_TL28: _TL29: _T3= desc;_T4= _T3.curr;_T5= (char*)_T4;
if(_T5!=0)goto _TL2A;
return;_TL2A:
 if(indent >= 0)goto _TL2C;
indent= 0;goto _TL2D;_TL2C: _TL2D:
 if(margin >= 0)goto _TL2E;
margin= 0;goto _TL2F;_TL2E: _TL2F: _T7= indent + 2;_T8= (size_t)_T7;{size_t _T44=_T8 + 1U;_TA= _check_times(_T44,sizeof(char));{char*_T45=_cycalloc_atomic(_TA);{size_t _T46=_T44 - 1U;size_t i;i= 0;_TL33: if(i < _T46)goto _TL31;else{goto _TL32;}_TL31: _TB= i;
# 136
_T45[_TB]= '\000';i= i + 1;goto _TL33;_TL32: _T45[_T46]= 0;}_T9= (char*)_T45;}_T6= _tag_fat(_T9,sizeof(char),_T44);}{struct _fat_ptr indentstr=_T6;{
unsigned i=0U;_TL37: _TC= i;_TD= indent + 1;_TE= (unsigned)_TD;if(_TC < _TE)goto _TL35;else{goto _TL36;}
_TL35: _TF= indentstr;_T10= i;_T11= (size_t)_T10;{struct _fat_ptr _T44=_fat_ptr_plus(_TF,sizeof(char),_T11);_T12= _check_fat_subscript(_T44,sizeof(char),0U);_T13= (char*)_T12;{char _T45=*_T13;if(i!=0U)goto _TL38;_T14= '\n';goto _TL39;_TL38: _T14= ' ';_TL39: {char _T46=_T14;_T15= _get_fat_size(_T44,sizeof(char));if(_T15!=1U)goto _TL3A;if(_T45!=0)goto _TL3A;if(_T46==0)goto _TL3A;_throw_arraybounds();goto _TL3B;_TL3A: _TL3B: _T16= _T44.curr;_T17= (char*)_T16;*_T17= _T46;}}}
# 137
i= i + 1;goto _TL37;_TL36:;}{
# 139
size_t itemlen=Cyc_strlen(item);
struct _fat_ptr itemsep;_T18= 
Cyc_strlen(desc);_T19= (size_t)0;if(_T18 <= _T19)goto _TL3C;_T1A= itemlen;_T1B= (size_t)1;_T1C= _T1A + _T1B;_T1D= indent;_T1E= (size_t)_T1D;
if(_T1C <= _T1E)goto _TL3E;
itemsep= indentstr;goto _TL3F;
# 145
_TL3E: _T20= indent;_T21= (size_t)_T20;_T22= itemlen;_T23= _T21 - _T22;_T24= (size_t)1;_T25= _T23 + _T24;_T26= (unsigned)_T25;_T27= (size_t)_T26;{size_t _T44=_T27 + 1U;_T29= _check_times(_T44,sizeof(char));{char*_T45=_cycalloc_atomic(_T29);{size_t _T46=_T44 - 1U;size_t i;i= 0;_TL43: if(i < _T46)goto _TL41;else{goto _TL42;}_TL41: _T2A= i;_T45[_T2A]= '\000';i= i + 1;goto _TL43;_TL42: _T45[_T46]= 0;}_T28= (char*)_T45;}_T1F= _tag_fat(_T28,sizeof(char),_T44);}{struct _fat_ptr temp=_T1F;{
unsigned i=0U;_TL47: _T2B= i;_T2C= (size_t)_T2B;_T2D= indent;_T2E= (size_t)_T2D;_T2F= itemlen;_T30= _T2E - _T2F;if(_T2C < _T30)goto _TL45;else{goto _TL46;}
_TL45: _T31= temp;_T32= i;_T33= (size_t)_T32;{struct _fat_ptr _T44=_fat_ptr_plus(_T31,sizeof(char),_T33);_T34= _check_fat_subscript(_T44,sizeof(char),0U);_T35= (char*)_T34;{char _T45=*_T35;char _T46=' ';_T36= _get_fat_size(_T44,sizeof(char));if(_T36!=1U)goto _TL48;if(_T45!=0)goto _TL48;if(_T46==0)goto _TL48;_throw_arraybounds();goto _TL49;_TL48: _TL49: _T37= _T44.curr;_T38= (char*)_T37;*_T38= _T46;}}
# 146
i= i + 1;goto _TL47;_TL46:;}
# 148
itemsep= temp;}_TL3F: goto _TL3D;
# 151
_TL3C: return;_TL3D:
# 153
 Cyc_Buffer_add_string(b,itemsep);
# 155
_TL4A: _T39= desc;_T3A= _T39.curr;_T3B= (char*)_T3A;if(_T3B!=0)goto _TL4B;else{goto _TL4C;}
_TL4B: _T3C= b;_T3D= margin - indent;_T3E= desc;desc= Cyc_Arg_Justify_break_line(_T3C,_T3D,_T3E);_T3F= desc;_T40= _T3F.curr;_T41= (char*)_T40;
if(_T41==0)goto _TL4D;
Cyc_Buffer_add_string(b,indentstr);goto _TL4E;
# 160
_TL4D: _T42= b;_T43= _tag_fat("\n",sizeof(char),2U);Cyc_Buffer_add_string(_T42,_T43);_TL4E: goto _TL4A;_TL4C:
# 162
 return;}}}
# 166
void Cyc_Arg_usage(struct Cyc_List_List*speclist,struct _fat_ptr errmsg){struct Cyc_String_pa_PrintArg_struct _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;size_t _T4;struct Cyc_Buffer_t*_T5;struct Cyc_List_List*_T6;void*_T7;struct _tuple0*_T8;struct _tuple0 _T9;struct _fat_ptr _TA;struct Cyc_List_List*_TB;void*_TC;struct _tuple0*_TD;struct _tuple0 _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc_List_List*_T11;void*_T12;struct _tuple0*_T13;struct _tuple0 _T14;struct _fat_ptr _T15;struct Cyc_List_List*_T16;struct Cyc_String_pa_PrintArg_struct _T17;struct Cyc___cycFILE*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;{struct Cyc_String_pa_PrintArg_struct _T1B;_T1B.tag= 0;
_T1B.f1= errmsg;_T0= _T1B;}{struct Cyc_String_pa_PrintArg_struct _T1B=_T0;void*_T1C[1];_T1C[0]= & _T1B;_T1= Cyc_stderr;_T2= _tag_fat("%s\n",sizeof(char),4U);_T3= _tag_fat(_T1C,sizeof(void*),1);Cyc_fprintf(_T1,_T2,_T3);}_T4= (size_t)1024U;{
struct Cyc_Buffer_t*b=Cyc_Buffer_create(_T4);
_TL4F: if(speclist!=0)goto _TL50;else{goto _TL51;}
_TL50: _T5= b;_T6= speclist;_T7= _T6->hd;_T8= (struct _tuple0*)_T7;_T9= *_T8;_TA= _T9.f0;_TB= speclist;_TC= _TB->hd;_TD= (struct _tuple0*)_TC;_TE= *_TD;_TF= _TE.f2;_T10= Cyc_strconcat(_TA,_TF);_T11= speclist;_T12= _T11->hd;_T13= (struct _tuple0*)_T12;_T14= *_T13;_T15= _T14.f4;Cyc_Arg_Justify_justify_b(_T5,12,72,_T10,_T15);_T16= speclist;
# 172
speclist= _T16->tl;goto _TL4F;_TL51:{struct Cyc_String_pa_PrintArg_struct _T1B;_T1B.tag= 0;
# 174
({__typeof__(Cyc_Buffer_contents(b))_T1C=Cyc_Buffer_contents(b);_T1B.f1= _T1C;});_T17= _T1B;}{struct Cyc_String_pa_PrintArg_struct _T1B=_T17;void*_T1C[1];_T1C[0]= & _T1B;_T18= Cyc_stderr;_T19= _tag_fat("%s",sizeof(char),3U);_T1A= _tag_fat(_T1C,sizeof(void*),1);Cyc_fprintf(_T18,_T19,_T1A);}}}
# 177
size_t Cyc_Arg_current=(size_t)0U;
static struct _fat_ptr Cyc_Arg_args={(void*)0,(void*)0,(void*)(0 + 0)};
# 180
static void Cyc_Arg_stop(size_t prog_pos,void*e,struct Cyc_List_List*speclist,struct _fat_ptr errmsg){struct _fat_ptr _T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;struct _fat_ptr _T4;unsigned char*_T5;struct _fat_ptr*_T6;struct _fat_ptr*_T7;size_t _T8;void*_T9;int*_TA;unsigned _TB;void*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;int _TF;struct Cyc_String_pa_PrintArg_struct _T10;struct Cyc_String_pa_PrintArg_struct _T11;struct Cyc___cycFILE*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;void*_T15;struct Cyc_String_pa_PrintArg_struct _T16;struct Cyc_String_pa_PrintArg_struct _T17;struct Cyc___cycFILE*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;void*_T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct Cyc_String_pa_PrintArg_struct _T1F;struct Cyc___cycFILE*_T20;struct _fat_ptr _T21;struct _fat_ptr _T22;void*_T23;struct Cyc_String_pa_PrintArg_struct _T24;struct Cyc_String_pa_PrintArg_struct _T25;struct Cyc___cycFILE*_T26;struct _fat_ptr _T27;struct _fat_ptr _T28;struct _fat_ptr _T29;_T1= prog_pos;_T2= Cyc_Arg_args;_T3= 
# 182
_get_fat_size(_T2,sizeof(struct _fat_ptr));if(_T1 >= _T3)goto _TL52;_T4= Cyc_Arg_args;_T5= _T4.curr;_T6= (struct _fat_ptr*)_T5;_T7= _check_null(_T6);_T8= prog_pos;_T0= _T7[_T8];goto _TL53;_TL52: _T0= _tag_fat("(?)",sizeof(char),4U);_TL53: {struct _fat_ptr progname=_T0;{struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;_T9= e;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 0: _TC= e;{struct Cyc_Arg_Unknown_Arg_error_struct*_T2D=(struct Cyc_Arg_Unknown_Arg_error_struct*)_TC;_T2C= _T2D->f1;}{struct _fat_ptr s=_T2C;_TD= s;_TE= 
# 185
_tag_fat("-help",sizeof(char),6U);_TF= Cyc_strcmp(_TD,_TE);if(_TF==0)goto _TL55;{struct Cyc_String_pa_PrintArg_struct _T2D;_T2D.tag= 0;
_T2D.f1= progname;_T10= _T2D;}{struct Cyc_String_pa_PrintArg_struct _T2D=_T10;{struct Cyc_String_pa_PrintArg_struct _T2E;_T2E.tag= 0;_T2E.f1= s;_T11= _T2E;}{struct Cyc_String_pa_PrintArg_struct _T2E=_T11;void*_T2F[2];_T2F[0]= & _T2D;_T2F[1]= & _T2E;_T12= Cyc_stderr;_T13= _tag_fat("%s: unknown option `%s'.\n",sizeof(char),26U);_T14= _tag_fat(_T2F,sizeof(void*),2);Cyc_fprintf(_T12,_T13,_T14);}}goto _TL56;_TL55: _TL56: goto _LL0;}case 1: _T15= e;{struct Cyc_Arg_Missing_Arg_error_struct*_T2D=(struct Cyc_Arg_Missing_Arg_error_struct*)_T15;_T2C= _T2D->f1;}{struct _fat_ptr s=_T2C;{struct Cyc_String_pa_PrintArg_struct _T2D;_T2D.tag= 0;
# 189
_T2D.f1= progname;_T16= _T2D;}{struct Cyc_String_pa_PrintArg_struct _T2D=_T16;{struct Cyc_String_pa_PrintArg_struct _T2E;_T2E.tag= 0;_T2E.f1= s;_T17= _T2E;}{struct Cyc_String_pa_PrintArg_struct _T2E=_T17;void*_T2F[2];_T2F[0]= & _T2D;_T2F[1]= & _T2E;_T18= Cyc_stderr;_T19= _tag_fat("%s: option `%s' needs an argument.\n",sizeof(char),36U);_T1A= _tag_fat(_T2F,sizeof(void*),2);Cyc_fprintf(_T18,_T19,_T1A);}}goto _LL0;}case 3: _T1B= e;{struct Cyc_Arg_Wrong_Arg_error_struct*_T2D=(struct Cyc_Arg_Wrong_Arg_error_struct*)_T1B;_T2C= _T2D->f1;_T2B= _T2D->f2;_T2A= _T2D->f3;}{struct _fat_ptr flag=_T2C;struct _fat_ptr cmd=_T2B;struct _fat_ptr t=_T2A;{struct Cyc_String_pa_PrintArg_struct _T2D;_T2D.tag= 0;
# 192
_T2D.f1= progname;_T1C= _T2D;}{struct Cyc_String_pa_PrintArg_struct _T2D=_T1C;{struct Cyc_String_pa_PrintArg_struct _T2E;_T2E.tag= 0;_T2E.f1= cmd;_T1D= _T2E;}{struct Cyc_String_pa_PrintArg_struct _T2E=_T1D;{struct Cyc_String_pa_PrintArg_struct _T2F;_T2F.tag= 0;_T2F.f1= flag;_T1E= _T2F;}{struct Cyc_String_pa_PrintArg_struct _T2F=_T1E;{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;_T30.f1= t;_T1F= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T1F;void*_T31[4];_T31[0]= & _T2D;_T31[1]= & _T2E;_T31[2]= & _T2F;_T31[3]= & _T30;_T20= Cyc_stderr;_T21= _tag_fat("%s: wrong argument `%s'; option `%s' expects %s.\n",sizeof(char),50U);_T22= _tag_fat(_T31,sizeof(void*),4);Cyc_fprintf(_T20,_T21,_T22);}}}}goto _LL0;}default: _T23= e;{struct Cyc_Arg_Message_Arg_error_struct*_T2D=(struct Cyc_Arg_Message_Arg_error_struct*)_T23;_T2C= _T2D->f1;}{struct _fat_ptr s=_T2C;{struct Cyc_String_pa_PrintArg_struct _T2D;_T2D.tag= 0;
# 195
_T2D.f1= progname;_T24= _T2D;}{struct Cyc_String_pa_PrintArg_struct _T2D=_T24;{struct Cyc_String_pa_PrintArg_struct _T2E;_T2E.tag= 0;_T2E.f1= s;_T25= _T2E;}{struct Cyc_String_pa_PrintArg_struct _T2E=_T25;void*_T2F[2];_T2F[0]= & _T2D;_T2F[1]= & _T2E;_T26= Cyc_stderr;_T27= _tag_fat("%s: %s.\n",sizeof(char),9U);_T28= _tag_fat(_T2F,sizeof(void*),2);Cyc_fprintf(_T26,_T27,_T28);}}goto _LL0;}}_LL0:;}
# 198
Cyc_Arg_usage(speclist,errmsg);_T29= Cyc_Arg_args;
Cyc_Arg_current= _get_fat_size(_T29,sizeof(struct _fat_ptr));}}struct _try_env2F{int exit;void**v0;struct Cyc_List_List**v1;struct _fat_ptr*v2;};static void _try_body2F(void*env_void){void*_T0;struct _try_env2F*_T1;void**_T2;struct _try_env2F*_T3;struct Cyc_List_List**_T4;struct Cyc_List_List*_T5;struct _try_env2F*_T6;struct _fat_ptr*_T7;struct _fat_ptr _T8;_T0= env_void;{struct _try_env2F*env=(struct _try_env2F*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;
# 220
({__typeof__(Cyc_Arg_lookup(_T5,_T8))_T9=Cyc_Arg_lookup(_T5,_T8);*_T2= _T9;});_pop_handler();}}struct _try_env49{int exit;void**v0;struct _fat_ptr*v1;size_t*v2;size_t*v3;struct Cyc_List_List**v4;struct _fat_ptr*v5;};static void _try_body49(void*env_void){void*_T0;struct _try_env49*_T1;void**_T2;void*_T3;int*_T4;unsigned _T5;struct _try_env49*_T6;void**_T7;void*_T8;void(*_T9)(void);void(*_TA)(const struct _CycFn*self);struct _try_env49*_TB;void**_TC;void*_TD;void(*_TE)(void);void(*_TF)(const struct _CycFn*self,struct _fat_ptr);struct _try_env49*_T10;struct _fat_ptr*_T11;struct _fat_ptr _T12;struct _try_env49*_T13;void**_T14;void*_T15;_Bool*_T16;struct _try_env49*_T17;void**_T18;void*_T19;_Bool*_T1A;struct _try_env49*_T1B;void**_T1C;void*_T1D;size_t _T1E;size_t _T1F;size_t _T20;struct _try_env49*_T21;size_t*_T22;size_t _T23;void(*_T24)(void);void(*_T25)(const struct _CycFn*self,struct _fat_ptr,struct _fat_ptr);struct _try_env49*_T26;struct _fat_ptr*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;size_t _T2A;size_t _T2B;size_t _T2C;unsigned char*_T2D;struct _fat_ptr*_T2E;struct _fat_ptr _T2F;struct _try_env49*_T30;size_t*_T31;size_t _T32;struct Cyc_Arg_Missing_Arg_error_struct*_T33;struct _try_env49*_T34;struct _fat_ptr*_T35;void*_T36;struct _try_env49*_T37;struct Cyc_List_List**_T38;struct Cyc_List_List*_T39;struct _try_env49*_T3A;struct _fat_ptr*_T3B;struct _fat_ptr _T3C;struct _try_env49*_T3D;void**_T3E;void*_T3F;size_t _T40;size_t _T41;size_t _T42;struct _try_env49*_T43;size_t*_T44;size_t _T45;void(*_T46)(void);void(*_T47)(const struct _CycFn*self,struct _fat_ptr);struct _fat_ptr _T48;size_t _T49;size_t _T4A;size_t _T4B;unsigned char*_T4C;struct _fat_ptr*_T4D;struct _fat_ptr _T4E;struct _try_env49*_T4F;size_t*_T50;size_t _T51;struct Cyc_Arg_Missing_Arg_error_struct*_T52;struct _try_env49*_T53;struct _fat_ptr*_T54;void*_T55;struct _try_env49*_T56;struct Cyc_List_List**_T57;struct Cyc_List_List*_T58;struct _try_env49*_T59;struct _fat_ptr*_T5A;struct _fat_ptr _T5B;struct _try_env49*_T5C;void**_T5D;void*_T5E;struct _fat_ptr _T5F;size_t _T60;size_t _T61;size_t _T62;unsigned char*_T63;struct _fat_ptr*_T64;int _T65;struct Cyc_IntPtr_sa_ScanfArg_struct _T66;struct _fat_ptr _T67;struct _fat_ptr _T68;struct _fat_ptr _T69;struct _try_env49*_T6A;size_t*_T6B;size_t _T6C;struct Cyc_Arg_Wrong_Arg_error_struct*_T6D;struct _try_env49*_T6E;struct _fat_ptr*_T6F;void*_T70;struct _try_env49*_T71;struct Cyc_List_List**_T72;struct Cyc_List_List*_T73;struct _try_env49*_T74;struct _fat_ptr*_T75;struct _fat_ptr _T76;struct _try_env49*_T77;void(*_T78)(void);void(*_T79)(const struct _CycFn*self,void*);int _T7A;intptr_t _T7B;void*_T7C;struct _try_env49*_T7D;void**_T7E;void*_T7F;size_t _T80;struct _try_env49*_T81;size_t*_T82;size_t _T83;size_t _T84;size_t _T85;void(*_T86)(void);void(*_T87)(const struct _CycFn*self,struct _fat_ptr);struct _fat_ptr _T88;size_t _T89;size_t _T8A;size_t _T8B;unsigned char*_T8C;struct _fat_ptr*_T8D;struct _fat_ptr _T8E;_T0= env_void;{struct _try_env49*env=(struct _try_env49*)_T0;{_Bool*_T8F;const struct _CycFn*_T90;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 0: _T6= env;_T7= _T6->v0;_T8= *_T7;{struct Cyc_Arg_Unit_spec_Arg_Spec_struct*_T91=(struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)_T8;_T90= _T91->f1;}{const struct _CycFn*f=_T90;{const struct _CycFn*_T91=f;_T9= _T91->call;_TA= (void(*)(const struct _CycFn*self))_T9;_TA(_T91);}goto _LL5;}case 1: _TB= env;_TC= _TB->v0;_TD= *_TC;{struct Cyc_Arg_Flag_spec_Arg_Spec_struct*_T91=(struct Cyc_Arg_Flag_spec_Arg_Spec_struct*)_TD;_T90= _T91->f1;}{const struct _CycFn*f=_T90;{const struct _CycFn*_T91=f;_TE= _T91->call;_TF= (void(*)(const struct _CycFn*self,struct _fat_ptr))_TE;_T10= env;_T11= _T10->v1;_T12= *_T11;_TF(_T91,_T12);}goto _LL5;}case 3: _T13= env;_T14= _T13->v0;_T15= *_T14;{struct Cyc_Arg_Set_spec_Arg_Spec_struct*_T91=(struct Cyc_Arg_Set_spec_Arg_Spec_struct*)_T15;_T8F= _T91->f1;}{_Bool*r=_T8F;_T16= r;
# 241
*_T16= (_Bool)1;goto _LL5;}case 4: _T17= env;_T18= _T17->v0;_T19= *_T18;{struct Cyc_Arg_Clear_spec_Arg_Spec_struct*_T91=(struct Cyc_Arg_Clear_spec_Arg_Spec_struct*)_T19;_T8F= _T91->f1;}{_Bool*r=_T8F;_T1A= r;
# 244
*_T1A= (_Bool)0;goto _LL5;}case 2: _T1B= env;_T1C= _T1B->v0;_T1D= *_T1C;{struct Cyc_Arg_FlagString_spec_Arg_Spec_struct*_T91=(struct Cyc_Arg_FlagString_spec_Arg_Spec_struct*)_T1D;_T90= _T91->f1;}{const struct _CycFn*f=_T90;_T1E= Cyc_Arg_current;_T1F= (size_t)1;_T20= _T1E + _T1F;_T21= env;_T22= _T21->v2;_T23= *_T22;
# 247
if(_T20 >= _T23)goto _TL58;{const struct _CycFn*_T91=f;_T24= _T91->call;_T25= (void(*)(const struct _CycFn*self,struct _fat_ptr,struct _fat_ptr))_T24;_T26= env;_T27= _T26->v1;_T28= *_T27;_T29= Cyc_Arg_args;_T2A= Cyc_Arg_current;_T2B= (size_t)1;_T2C= _T2A + _T2B;_T2D= _check_fat_subscript(_T29,sizeof(struct _fat_ptr),_T2C);_T2E= (struct _fat_ptr*)_T2D;_T2F= *_T2E;_T25(_T91,_T28,_T2F);}
# 249
Cyc_Arg_current= Cyc_Arg_current + 1;goto _TL59;
# 251
_TL58: _T30= env;_T31= _T30->v3;_T32= *_T31;{struct Cyc_Arg_Missing_Arg_error_struct*_T91=_cycalloc(sizeof(struct Cyc_Arg_Missing_Arg_error_struct));_T91->tag= 1;_T34= env;_T35= _T34->v1;_T91->f1= *_T35;_T33= (struct Cyc_Arg_Missing_Arg_error_struct*)_T91;}_T36= (void*)_T33;_T37= env;_T38= _T37->v4;_T39= *_T38;_T3A= env;_T3B= _T3A->v5;_T3C= *_T3B;Cyc_Arg_stop(_T32,_T36,_T39,_T3C);_TL59: goto _LL5;}case 5: _T3D= env;_T3E= _T3D->v0;_T3F= *_T3E;{struct Cyc_Arg_String_spec_Arg_Spec_struct*_T91=(struct Cyc_Arg_String_spec_Arg_Spec_struct*)_T3F;_T90= _T91->f1;}{const struct _CycFn*f=_T90;_T40= Cyc_Arg_current;_T41= (size_t)1;_T42= _T40 + _T41;_T43= env;_T44= _T43->v2;_T45= *_T44;
# 254
if(_T42 >= _T45)goto _TL5A;{const struct _CycFn*_T91=f;_T46= _T91->call;_T47= (void(*)(const struct _CycFn*self,struct _fat_ptr))_T46;_T48= Cyc_Arg_args;_T49= Cyc_Arg_current;_T4A= (size_t)1;_T4B= _T49 + _T4A;_T4C= _check_fat_subscript(_T48,sizeof(struct _fat_ptr),_T4B);_T4D= (struct _fat_ptr*)_T4C;_T4E= *_T4D;_T47(_T91,_T4E);}
# 256
Cyc_Arg_current= Cyc_Arg_current + 1;goto _TL5B;
# 258
_TL5A: _T4F= env;_T50= _T4F->v3;_T51= *_T50;{struct Cyc_Arg_Missing_Arg_error_struct*_T91=_cycalloc(sizeof(struct Cyc_Arg_Missing_Arg_error_struct));_T91->tag= 1;_T53= env;_T54= _T53->v1;_T91->f1= *_T54;_T52= (struct Cyc_Arg_Missing_Arg_error_struct*)_T91;}_T55= (void*)_T52;_T56= env;_T57= _T56->v4;_T58= *_T57;_T59= env;_T5A= _T59->v5;_T5B= *_T5A;Cyc_Arg_stop(_T51,_T55,_T58,_T5B);_TL5B: goto _LL5;}case 6: _T5C= env;_T5D= _T5C->v0;_T5E= *_T5D;{struct Cyc_Arg_Int_spec_Arg_Spec_struct*_T91=(struct Cyc_Arg_Int_spec_Arg_Spec_struct*)_T5E;_T90= _T91->f1;}{const struct _CycFn*f=_T90;_T5F= Cyc_Arg_args;_T60= Cyc_Arg_current;_T61= (size_t)1;_T62= _T60 + _T61;_T63= _check_fat_subscript(_T5F,sizeof(struct _fat_ptr),_T62);_T64= (struct _fat_ptr*)_T63;{
# 261
struct _fat_ptr arg=*_T64;
int n=0;{struct Cyc_IntPtr_sa_ScanfArg_struct _T91;_T91.tag= 2;
_T91.f1= & n;_T66= _T91;}{struct Cyc_IntPtr_sa_ScanfArg_struct _T91=_T66;void*_T92[1];_T92[0]= & _T91;_T67= arg;_T68= _tag_fat("%d",sizeof(char),3U);_T69= _tag_fat(_T92,sizeof(void*),1);_T65= Cyc_sscanf(_T67,_T68,_T69);}if(_T65==1)goto _TL5C;_T6A= env;_T6B= _T6A->v3;_T6C= *_T6B;{struct Cyc_Arg_Wrong_Arg_error_struct*_T91=_cycalloc(sizeof(struct Cyc_Arg_Wrong_Arg_error_struct));_T91->tag= 3;_T6E= env;_T6F= _T6E->v1;
_T91->f1= *_T6F;_T91->f2= arg;({__typeof__(_tag_fat("an integer",sizeof(char),11U))_T92=_tag_fat("an integer",sizeof(char),11U);_T91->f3= _T92;});_T6D= (struct Cyc_Arg_Wrong_Arg_error_struct*)_T91;}_T70= (void*)_T6D;_T71= env;_T72= _T71->v4;_T73= *_T72;_T74= env;_T75= _T74->v5;_T76= *_T75;Cyc_Arg_stop(_T6C,_T70,_T73,_T76);_npop_handler(0);_T77= env;_T77->exit= 1;return;_TL5C:{const struct _CycFn*_T91=f;_T78= _T91->call;_T79= (void(*)(const struct _CycFn*self,void*))_T78;_T7A= n;_T7B= (intptr_t)_T7A;_T7C= (void*)_T7B;_T79(_T91,_T7C);}
# 268
Cyc_Arg_current= Cyc_Arg_current + 1;goto _LL5;}}default: _T7D= env;_T7E= _T7D->v0;_T7F= *_T7E;{struct Cyc_Arg_Rest_spec_Arg_Spec_struct*_T91=(struct Cyc_Arg_Rest_spec_Arg_Spec_struct*)_T7F;_T90= _T91->f1;}{const struct _CycFn*f=_T90;
# 271
_TL5E: _T80= Cyc_Arg_current;_T81= env;_T82= _T81->v2;_T83= *_T82;_T84= (size_t)1;_T85= _T83 - _T84;if(_T80 < _T85)goto _TL5F;else{goto _TL60;}
_TL5F:{const struct _CycFn*_T91=f;_T86= _T91->call;_T87= (void(*)(const struct _CycFn*self,struct _fat_ptr))_T86;_T88= Cyc_Arg_args;_T89= Cyc_Arg_current;_T8A= (size_t)1;_T8B= _T89 + _T8A;_T8C= _check_fat_subscript(_T88,sizeof(struct _fat_ptr),_T8B);_T8D= (struct _fat_ptr*)_T8C;_T8E= *_T8D;_T87(_T91,_T8E);}
Cyc_Arg_current= Cyc_Arg_current + 1;goto _TL5E;_TL60: goto _LL5;}}_LL5:;}_pop_handler();}}struct _try_env50{int exit;const struct _CycFn**v0;struct _fat_ptr*v1;};static void _try_body50(void*env_void){void*_T0;struct _try_env50*_T1;const struct _CycFn**_T2;void(*_T3)(void);void(*_T4)(const struct _CycFn*self,struct _fat_ptr);struct _try_env50*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;_T0= env_void;{struct _try_env50*env=(struct _try_env50*)_T0;_T1= env;_T2= _T1->v0;{const struct _CycFn*_T8=*_T2;_T3= _T8->call;_T4= (void(*)(const struct _CycFn*self,struct _fat_ptr))_T3;_T5= env;_T6= _T5->v1;_T7= *_T6;_T4(_T8,_T7);}_pop_handler();}}
# 202
void Cyc_Arg_parse(struct Cyc_List_List*speclist,const struct _CycFn*anonfun,const struct _CycFn*anonflagfun,struct _fat_ptr errmsg,struct _fat_ptr orig_args){struct _fat_ptr _T0;struct _fat_ptr _T1;size_t _T2;size_t _T3;size_t _T4;unsigned char*_T5;struct _fat_ptr*_T6;unsigned char*_T7;char*_T8;size_t _T9;size_t _TA;struct _fat_ptr _TB;size_t _TC;unsigned char*_TD;struct _fat_ptr*_TE;struct _fat_ptr _TF;unsigned char*_T10;char*_T11;struct _fat_ptr _T12;size_t _T13;size_t _T14;struct _fat_ptr _T15;unsigned char*_T16;const char*_T17;char _T18;int _T19;void(*_T1A)(void*env_void);struct _try_env2F*_T1B;int _T1C;void*_T1D;char**_T1E;char*_T1F;char*_T20;_Bool _T21;void(*_T22)(void);void*(*_T23)(const struct _CycFn*self,struct _fat_ptr);void*_T24;intptr_t _T25;size_t _T26;struct Cyc_Arg_Unknown_Arg_error_struct*_T27;void*_T28;struct Cyc_List_List*_T29;struct _fat_ptr _T2A;void(*_T2B)(void*env_void);struct _try_env49*_T2C;int _T2D;void*_T2E;char**_T2F;char*_T30;char*_T31;size_t _T32;struct Cyc_Arg_Message_Arg_error_struct*_T33;void*_T34;struct Cyc_List_List*_T35;struct _fat_ptr _T36;int _T37;void(*_T38)(void*env_void);struct _try_env50*_T39;int _T3A;void*_T3B;char**_T3C;char*_T3D;char*_T3E;size_t _T3F;struct Cyc_Arg_Message_Arg_error_struct*_T40;void*_T41;struct Cyc_List_List*_T42;struct _fat_ptr _T43;
# 207
Cyc_Arg_args= orig_args;{
# 209
size_t initpos=Cyc_Arg_current;_T0= Cyc_Arg_args;{
size_t l=_get_fat_size(_T0,sizeof(struct _fat_ptr));_T1= Cyc_Arg_args;_T2= l;_T3= (size_t)1;_T4= _T2 - _T3;_T5= _check_fat_subscript(_T1,sizeof(struct _fat_ptr),_T4);_T6= (struct _fat_ptr*)_T5;_T7= _T6->curr;_T8= (char*)_T7;
# 212
if(_T8!=0)goto _TL61;_T9= l;_TA= (size_t)1;
l= _T9 - _TA;goto _TL62;_TL61: _TL62:
 Cyc_Arg_current= Cyc_Arg_current + 1;
_TL63: if(Cyc_Arg_current < l)goto _TL64;else{goto _TL65;}
_TL64: _TB= Cyc_Arg_args;_TC= Cyc_Arg_current;_TD= _check_fat_subscript(_TB,sizeof(struct _fat_ptr),_TC);_TE= (struct _fat_ptr*)_TD;{struct _fat_ptr s=*_TE;_TF= s;_T10= _TF.curr;_T11= (char*)_T10;
if(_T11==0)goto _TL66;_T12= s;_T13= _get_fat_size(_T12,sizeof(char));_T14= (size_t)1;if(_T13 < _T14)goto _TL66;_T15= s;_T16= _T15.curr;_T17= (const char*)_T16;_T18= _T17[0U];_T19= (int)_T18;if(_T19!=45)goto _TL66;{
void*action;{struct _try_env2F _T44;_T44.exit= 0;_T44.v0= & action;_T44.v1= & speclist;_T44.v2= & s;_T1A= _try_body2F;_T1B= & _T44;_T1C= _cyc_try(_T1A,_T1B);if(!_T1C)goto _TL68;_T1D= Cyc_Core_get_exn_thrown();{void*_T45=(void*)_T1D;void*_T46;_T1E= (char**)_T45;_T1F= *_T1E;_T20= Cyc_Core_Not_found;if(_T1F!=_T20)goto _TL6A;{const struct _CycFn*_T47=anonflagfun;_T22= _T47->call;_T23= (void*(*)(const struct _CycFn*self,struct _fat_ptr))_T22;_T24= _T23(_T47,s);_T25= (intptr_t)_T24;_T21= (_Bool)_T25;}
# 224
if(_T21)goto _TL6C;else{goto _TL6E;}
_TL6E: _T26= initpos;{struct Cyc_Arg_Unknown_Arg_error_struct*_T47=_cycalloc(sizeof(struct Cyc_Arg_Unknown_Arg_error_struct));_T47->tag= 0;_T47->f1= s;_T27= (struct Cyc_Arg_Unknown_Arg_error_struct*)_T47;}_T28= (void*)_T27;_T29= speclist;_T2A= errmsg;Cyc_Arg_stop(_T26,_T28,_T29,_T2A);
return;
# 228
_TL6C: Cyc_Arg_current= Cyc_Arg_current + 1;goto _TL63;_TL6A: _T46= _T45;{void*exn=_T46;_rethrow(exn);};}goto _TL69;_TL68: _TL69:;}{struct _try_env49 _T44;_T44.exit= 0;_T44.v0= & action;_T44.v1= & s;_T44.v2= & l;_T44.v3= & initpos;_T44.v4= & speclist;_T44.v5= & errmsg;_T2B= _try_body49;_T2C= & _T44;_T2D= _cyc_try(_T2B,_T2C);if(!_T2D)goto _TL6F;_T2E= Cyc_Core_get_exn_thrown();{void*_T45=(void*)_T2E;void*_T46;struct _fat_ptr _T47;_T2F= (char**)_T45;_T30= *_T2F;_T31= Cyc_Arg_Bad;if(_T30!=_T31)goto _TL71;{struct Cyc_Arg_Bad_exn_struct*_T48=(struct Cyc_Arg_Bad_exn_struct*)_T45;_T47= _T48->f1;}{struct _fat_ptr s2=_T47;_T32= initpos;{struct Cyc_Arg_Message_Arg_error_struct*_T48=_cycalloc(sizeof(struct Cyc_Arg_Message_Arg_error_struct));_T48->tag= 2;
# 279
_T48->f1= s2;_T33= (struct Cyc_Arg_Message_Arg_error_struct*)_T48;}_T34= (void*)_T33;_T35= speclist;_T36= errmsg;Cyc_Arg_stop(_T32,_T34,_T35,_T36);goto _LL16;}_TL71: _T46= _T45;{void*exn=_T46;_rethrow(exn);}_LL16:;}goto _TL70;_TL6F: _T37= _T44.exit;if(_T37!=1)goto _TL73;return;_TL73: _TL70:;}
# 282
Cyc_Arg_current= Cyc_Arg_current + 1;}goto _TL67;
# 284
_TL66:{struct _try_env50 _T44;_T44.exit= 0;_T44.v0= & anonfun;_T44.v1= & s;_T38= _try_body50;_T39= & _T44;_T3A= _cyc_try(_T38,_T39);if(!_T3A)goto _TL75;_T3B= Cyc_Core_get_exn_thrown();{void*_T45=(void*)_T3B;void*_T46;struct _fat_ptr _T47;_T3C= (char**)_T45;_T3D= *_T3C;_T3E= Cyc_Arg_Bad;if(_T3D!=_T3E)goto _TL77;{struct Cyc_Arg_Bad_exn_struct*_T48=(struct Cyc_Arg_Bad_exn_struct*)_T45;_T47= _T48->f1;}{struct _fat_ptr s2=_T47;_T3F= initpos;{struct Cyc_Arg_Message_Arg_error_struct*_T48=_cycalloc(sizeof(struct Cyc_Arg_Message_Arg_error_struct));_T48->tag= 2;
# 288
_T48->f1= s2;_T40= (struct Cyc_Arg_Message_Arg_error_struct*)_T48;}_T41= (void*)_T40;_T42= speclist;_T43= errmsg;Cyc_Arg_stop(_T3F,_T41,_T42,_T43);goto _LL1B;}_TL77: _T46= _T45;{void*exn=_T46;_rethrow(exn);}_LL1B:;}goto _TL76;_TL75: _TL76:;}
# 291
Cyc_Arg_current= Cyc_Arg_current + 1;_TL67:;}goto _TL63;_TL65:;}}}
