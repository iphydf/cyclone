#include <cyc_include.h>
 struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74 "cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 105 "cyclone/library/std/core.h"
struct _fat_ptr Cyc_Core_new_string(size_t);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};struct Cyc_Lineno_Pos{struct _fat_ptr logical_file;struct _fat_ptr line;int line_no;int col;};
# 31 "cyclone/library/std/lineno.h"
struct Cyc_Lineno_Pos*Cyc_Lineno_pos_of_abs(struct _fat_ptr,int);struct Cyc_Fn_Function{const struct _CycFn*f;void*env;};
# 53 "cyclone/library/std/fn.h"
extern void*Cyc_Fn_apply(struct Cyc_Fn_Function*,void*);struct Cyc_Position_Place{struct _fat_ptr file;unsigned line;unsigned col;};struct Cyc_Position_Error;
# 65 "cyclone/library/std/position.h"
extern _Bool Cyc_Position_use_gcc_style_location;struct _tuple0{struct _fat_ptr f0;unsigned f1;};
# 26 "cyclone/library/std/position.cyc"
static struct _tuple0 Cyc_Position_seg_to_loc(unsigned);
# 31
_Bool Cyc_Position_use_gcc_style_location=(_Bool)0;static char _TmpG0[1U]="";
# 34
static struct _fat_ptr Cyc_Position_source={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 1U};
# 36
unsigned Cyc_Position_segment_join(unsigned s1,unsigned s2){unsigned _T0;unsigned _T1;unsigned _T2;
if(s1!=0U)goto _TL0;_T0= s2;
return _T0;_TL0:
 if(s2!=0U)goto _TL2;_T1= s1;
return _T1;_TL2: _T2= s1;
return _T2;}
# 43
_Bool Cyc_Position_segment_equals(unsigned s1,unsigned s2){int _T0;_Bool _T1;_T0= s1==s2;_T1= (_Bool)_T0;return _T1;}
# 45
static struct Cyc_Fn_Function*Cyc_Position_resolver=0;
# 47
struct Cyc_Fn_Function*Cyc_Position_set_resolver(struct Cyc_Fn_Function*r){struct Cyc_Fn_Function*_T0;
struct Cyc_Fn_Function*old=Cyc_Position_resolver;
Cyc_Position_resolver= r;_T0= old;
return _T0;}
# 53
struct _fat_ptr Cyc_Position_string_of_loc(unsigned seg){struct Cyc_Position_Place*_T0;struct Cyc_Fn_Function*_T1;unsigned _T2;intptr_t _T3;void*_T4;void*_T5;_Bool _T6;struct _fat_ptr _T7;struct Cyc_String_pa_PrintArg_struct _T8;struct Cyc_Position_Place*_T9;struct Cyc_Int_pa_PrintArg_struct _TA;struct Cyc_Position_Place*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_String_pa_PrintArg_struct _TF;struct Cyc_Position_Place*_T10;struct Cyc_Int_pa_PrintArg_struct _T11;struct Cyc_Position_Place*_T12;struct Cyc_Int_pa_PrintArg_struct _T13;struct Cyc_Position_Place*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;unsigned _T18;int _T19;_Bool _T1A;struct _fat_ptr _T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct Cyc_Lineno_Pos*_T1D;struct Cyc_Int_pa_PrintArg_struct _T1E;struct Cyc_Lineno_Pos*_T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct _fat_ptr _T22;struct Cyc_String_pa_PrintArg_struct _T23;struct Cyc_Lineno_Pos*_T24;struct Cyc_Int_pa_PrintArg_struct _T25;struct Cyc_Lineno_Pos*_T26;struct Cyc_Int_pa_PrintArg_struct _T27;struct Cyc_Lineno_Pos*_T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;
if(Cyc_Position_resolver!=0)goto _TL4;_T0= 0;goto _TL5;_TL4: _T1= Cyc_Position_resolver;_T2= seg;_T3= (intptr_t)_T2;_T4= (void*)_T3;_T5= Cyc_Fn_apply(_T1,_T4);_T0= (struct Cyc_Position_Place*)_T5;_TL5: {struct Cyc_Position_Place*place=_T0;
if(place==0)goto _TL6;_T6= Cyc_Position_use_gcc_style_location;
if(!_T6)goto _TL8;{struct Cyc_String_pa_PrintArg_struct _T2B;_T2B.tag= 0;_T9= place;
_T2B.f1= _T9->file;_T8= _T2B;}{struct Cyc_String_pa_PrintArg_struct _T2B=_T8;{struct Cyc_Int_pa_PrintArg_struct _T2C;_T2C.tag= 1;_TB= place;_T2C.f1= _TB->line;_TA= _T2C;}{struct Cyc_Int_pa_PrintArg_struct _T2C=_TA;void*_T2D[2];_T2D[0]= & _T2B;_T2D[1]= & _T2C;_TC= _tag_fat("%s:%u",sizeof(char),6U);_TD= _tag_fat(_T2D,sizeof(void*),2);_T7= Cyc_aprintf(_TC,_TD);}}return _T7;_TL8:{struct Cyc_String_pa_PrintArg_struct _T2B;_T2B.tag= 0;_T10= place;
_T2B.f1= _T10->file;_TF= _T2B;}{struct Cyc_String_pa_PrintArg_struct _T2B=_TF;{struct Cyc_Int_pa_PrintArg_struct _T2C;_T2C.tag= 1;_T12= place;_T2C.f1= _T12->line;_T11= _T2C;}{struct Cyc_Int_pa_PrintArg_struct _T2C=_T11;{struct Cyc_Int_pa_PrintArg_struct _T2D;_T2D.tag= 1;_T14= place;_T2D.f1= _T14->col;_T13= _T2D;}{struct Cyc_Int_pa_PrintArg_struct _T2D=_T13;void*_T2E[3];_T2E[0]= & _T2B;_T2E[1]= & _T2C;_T2E[2]= & _T2D;_T15= _tag_fat("%s:%u:%u",sizeof(char),9U);_T16= _tag_fat(_T2E,sizeof(void*),3);_TE= Cyc_aprintf(_T15,_T16);}}}return _TE;_TL6: {
# 60
struct _tuple0 _T2B=Cyc_Position_seg_to_loc(seg);unsigned _T2C;struct _fat_ptr _T2D;_T2D= _T2B.f0;_T2C= _T2B.f1;{struct _fat_ptr source=_T2D;unsigned loc=_T2C;_T17= source;_T18= loc;_T19= (int)_T18;{
struct Cyc_Lineno_Pos*pos=Cyc_Lineno_pos_of_abs(_T17,_T19);_T1A= Cyc_Position_use_gcc_style_location;
if(!_T1A)goto _TLA;{struct Cyc_String_pa_PrintArg_struct _T2E;_T2E.tag= 0;_T1D= pos;
_T2E.f1= _T1D->logical_file;_T1C= _T2E;}{struct Cyc_String_pa_PrintArg_struct _T2E=_T1C;{struct Cyc_Int_pa_PrintArg_struct _T2F;_T2F.tag= 1;_T1F= pos;_T2F.f1= _T1F->line_no;_T1E= _T2F;}{struct Cyc_Int_pa_PrintArg_struct _T2F=_T1E;void*_T30[2];_T30[0]= & _T2E;_T30[1]= & _T2F;_T20= _tag_fat("%s:%d",sizeof(char),6U);_T21= _tag_fat(_T30,sizeof(void*),2);_T1B= Cyc_aprintf(_T20,_T21);}}return _T1B;_TLA:{struct Cyc_String_pa_PrintArg_struct _T2E;_T2E.tag= 0;_T24= pos;
_T2E.f1= _T24->logical_file;_T23= _T2E;}{struct Cyc_String_pa_PrintArg_struct _T2E=_T23;{struct Cyc_Int_pa_PrintArg_struct _T2F;_T2F.tag= 1;_T26= pos;_T2F.f1= _T26->line_no;_T25= _T2F;}{struct Cyc_Int_pa_PrintArg_struct _T2F=_T25;{struct Cyc_Int_pa_PrintArg_struct _T30;_T30.tag= 1;_T28= pos;_T30.f1= _T28->col;_T27= _T30;}{struct Cyc_Int_pa_PrintArg_struct _T30=_T27;void*_T31[3];_T31[0]= & _T2E;_T31[1]= & _T2F;_T31[2]= & _T30;_T29= _tag_fat("%s:%d:%d",sizeof(char),9U);_T2A= _tag_fat(_T31,sizeof(void*),3);_T22= Cyc_aprintf(_T29,_T2A);}}}return _T22;}}}}}
# 67
static struct _fat_ptr Cyc_Position_string_of_pos_pr(struct Cyc_Lineno_Pos*pos){_Bool _T0;struct _fat_ptr _T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc_Lineno_Pos*_T3;struct Cyc_Int_pa_PrintArg_struct _T4;struct Cyc_Lineno_Pos*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc_Lineno_Pos*_TA;struct Cyc_Int_pa_PrintArg_struct _TB;struct Cyc_Lineno_Pos*_TC;struct Cyc_Int_pa_PrintArg_struct _TD;struct Cyc_Lineno_Pos*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;_T0= Cyc_Position_use_gcc_style_location;
if(!_T0)goto _TLC;{struct Cyc_String_pa_PrintArg_struct _T11;_T11.tag= 0;_T3= pos;
_T11.f1= _T3->logical_file;_T2= _T11;}{struct Cyc_String_pa_PrintArg_struct _T11=_T2;{struct Cyc_Int_pa_PrintArg_struct _T12;_T12.tag= 1;_T5= pos;_T12.f1= _T5->line_no;_T4= _T12;}{struct Cyc_Int_pa_PrintArg_struct _T12=_T4;void*_T13[2];_T13[0]= & _T11;_T13[1]= & _T12;_T6= _tag_fat("%s:%d",sizeof(char),6U);_T7= _tag_fat(_T13,sizeof(void*),2);_T1= Cyc_aprintf(_T6,_T7);}}return _T1;_TLC:{struct Cyc_String_pa_PrintArg_struct _T11;_T11.tag= 0;_TA= pos;
_T11.f1= _TA->logical_file;_T9= _T11;}{struct Cyc_String_pa_PrintArg_struct _T11=_T9;{struct Cyc_Int_pa_PrintArg_struct _T12;_T12.tag= 1;_TC= pos;_T12.f1= _TC->line_no;_TB= _T12;}{struct Cyc_Int_pa_PrintArg_struct _T12=_TB;{struct Cyc_Int_pa_PrintArg_struct _T13;_T13.tag= 1;_TE= pos;_T13.f1= _TE->col;_TD= _T13;}{struct Cyc_Int_pa_PrintArg_struct _T13=_TD;void*_T14[3];_T14[0]= & _T11;_T14[1]= & _T12;_T14[2]= & _T13;_TF= _tag_fat("%s:%d:%d",sizeof(char),9U);_T10= _tag_fat(_T14,sizeof(void*),3);_T8= Cyc_aprintf(_TF,_T10);}}}return _T8;}
# 73
struct _fat_ptr Cyc_Position_string_of_segment(unsigned s){struct _fat_ptr _T0;_T0= Cyc_Position_string_of_loc(s);return _T0;}
# 75
static struct Cyc_Lineno_Pos*Cyc_Position_new_pos (void){struct Cyc_Lineno_Pos*_T0;size_t _T1;{struct Cyc_Lineno_Pos*_T2=_cycalloc(sizeof(struct Cyc_Lineno_Pos));({__typeof__(_tag_fat("",sizeof(char),1U))_T3=_tag_fat("",sizeof(char),1U);_T2->logical_file= _T3;});_T1= (size_t)0U;({__typeof__(Cyc_Core_new_string(_T1))_T3=Cyc_Core_new_string(_T1);_T2->line= _T3;});_T2->line_no= 0;_T2->col= 0;_T0= (struct Cyc_Lineno_Pos*)_T2;}return _T0;}
# 77
struct Cyc_List_List*Cyc_Position_strings_of_segments(struct Cyc_List_List*segs){struct Cyc_List_List*_T0;struct _fat_ptr*_T1;struct Cyc_List_List*_T2;void*_T3;intptr_t _T4;unsigned _T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;
# 79
struct Cyc_List_List*ans=0;
_TL11: if(segs!=0)goto _TLF;else{goto _TL10;}
_TLF:{struct Cyc_List_List*_T8=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T9=_cycalloc(sizeof(struct _fat_ptr));_T2= segs;_T3= _T2->hd;_T4= (intptr_t)_T3;_T5= (unsigned)_T4;({__typeof__(Cyc_Position_string_of_segment(_T5))_TA=Cyc_Position_string_of_segment(_T5);*_T9= _TA;});_T1= (struct _fat_ptr*)_T9;}_T8->hd= _T1;_T8->tl= ans;_T0= (struct Cyc_List_List*)_T8;}ans= _T0;_T6= segs;
# 80
segs= _T6->tl;goto _TL11;_TL10: _T7= ans;
# 82
return _T7;}struct Cyc_Position_Error{struct _fat_ptr source;unsigned seg;struct _fat_ptr desc;};
# 105
struct Cyc_Position_Error*Cyc_Position_mk_err(unsigned l,struct _fat_ptr desc){struct Cyc_Position_Error*_T0;
struct _tuple0 _T1=Cyc_Position_seg_to_loc(l);unsigned _T2;struct _fat_ptr _T3;_T3= _T1.f0;_T2= _T1.f1;{struct _fat_ptr source=_T3;unsigned loc=_T2;{struct Cyc_Position_Error*_T4=_cycalloc(sizeof(struct Cyc_Position_Error));
_T4->source= source;_T4->seg= l;_T4->desc= desc;_T0= (struct Cyc_Position_Error*)_T4;}return _T0;}}
# 109
unsigned Cyc_Position_get_seg(struct Cyc_Position_Error*e){struct Cyc_Position_Error*_T0;unsigned _T1;_T0= e;_T1= _T0->seg;return _T1;}
struct _fat_ptr Cyc_Position_get_desc(struct Cyc_Position_Error*e){struct Cyc_Position_Error*_T0;struct _fat_ptr _T1;_T0= e;_T1= _T0->desc;return _T1;}
# 113
void Cyc_Position_reset_position(struct _fat_ptr s){Cyc_Position_source= s;}
void Cyc_Position_set_position_file(struct _fat_ptr s){Cyc_Position_source= s;}
struct _fat_ptr Cyc_Position_get_position_file (void){struct _fat_ptr _T0;_T0= Cyc_Position_source;return _T0;}
# 117
struct _fat_ptr Cyc_Position_get_line_directive(unsigned s){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct _fat_ptr _T3;unsigned _T4;int _T5;struct _fat_ptr _T6;struct Cyc_Int_pa_PrintArg_struct _T7;struct Cyc_Lineno_Pos*_T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc_Lineno_Pos*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;
struct _tuple0 _TE=Cyc_Position_seg_to_loc(s);unsigned _TF;struct _fat_ptr _T10;_T10= _TE.f0;_TF= _TE.f1;{struct _fat_ptr source=_T10;unsigned loc=_TF;_T0= source;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(!_T2)goto _TL12;_T3= source;_T4= loc;_T5= (int)_T4;{
struct Cyc_Lineno_Pos*pos_s=Cyc_Lineno_pos_of_abs(_T3,_T5);
if(pos_s==0)goto _TL14;{struct Cyc_Int_pa_PrintArg_struct _T11;_T11.tag= 1;_T8= pos_s;
_T11.f1= _T8->line_no;_T7= _T11;}{struct Cyc_Int_pa_PrintArg_struct _T11=_T7;{struct Cyc_String_pa_PrintArg_struct _T12;_T12.tag= 0;_TA= pos_s;_T12.f1= _TA->logical_file;_T9= _T12;}{struct Cyc_String_pa_PrintArg_struct _T12=_T9;void*_T13[2];_T13[0]= & _T11;_T13[1]= & _T12;_TB= _tag_fat("\n#line %d \"%s\"\n",sizeof(char),16U);_TC= _tag_fat(_T13,sizeof(void*),2);_T6= Cyc_aprintf(_TB,_TC);}}return _T6;_TL14:;}goto _TL13;_TL12: _TL13: _TD= 
# 124
_tag_fat(0,0,0);return _TD;}}
# 127
unsigned Cyc_Position_loc_to_seg(unsigned loc){unsigned _T0;_T0= loc;return _T0;}
# 129
static struct _tuple0 Cyc_Position_seg_to_loc(unsigned seg){struct _tuple0 _T0;{struct _tuple0 _T1;_T1.f0= Cyc_Position_source;_T1.f1= seg;_T0= _T1;}return _T0;}
