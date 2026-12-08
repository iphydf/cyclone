#include <cyc_include.h>
 struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 251
extern int remove(const char*);
# 359
extern struct Cyc___cycFILE*Cyc_file_open(struct _fat_ptr,struct _fat_ptr);
# 33 "./cyclone/library/std/filename.h"
extern struct _fat_ptr Cyc_Filename_chop_extension(struct _fat_ptr);
# 45
extern _Bool Cyc_Filename_check_suffix(struct _fat_ptr,struct _fat_ptr);struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 166
extern int remove(const char*);
# 268
extern struct Cyc___cycFILE*Cyc_file_open(struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/string.h"
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);struct Cyc_Syntax_Location{int start_pos;int end_pos;int start_line;int start_col;};struct Cyc_Syntax_Lexer_definition{struct Cyc_Syntax_Location*header;struct Cyc_List_List*entrypoints;struct Cyc_Syntax_Location*trailer;};
# 15 "cyclone/tools/cyclex/parser.h"
extern struct Cyc_Syntax_Lexer_definition*Cyc_Parser_parse_file(struct Cyc___cycFILE*);extern char Cyc_Parser_Parser_error[13U];struct Cyc_Parser_Parser_error_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Lexer_Lexical_error[14U];struct Cyc_Lexer_Lexical_error_exn_struct{char*tag;struct _fat_ptr f1;int f2;int f3;};
# 20 "cyclone/tools/cyclex/lexer.h"
extern int Cyc_Lexer_line_num;struct _tuple5{struct Cyc_List_List*f0;struct _fat_ptr f1;};
# 48 "cyclone/tools/cyclex/lexgen.h"
extern struct _tuple5*Cyc_Lexgen_make_dfa(struct Cyc_Syntax_Lexer_definition*);struct Cyc_Compact_Lex_tables{struct _fat_ptr base;struct _fat_ptr backtrk;struct _fat_ptr defaultX;struct _fat_ptr trans;struct _fat_ptr check;};
# 17 "cyclone/tools/cyclex/compact.h"
extern struct Cyc_Compact_Lex_tables*Cyc_Compact_compact_tables(struct _fat_ptr);
# 13 "cyclone/tools/cyclex/output.h"
extern void Cyc_Output_output_lexdef(struct _fat_ptr,struct Cyc___cycFILE*,struct Cyc___cycFILE*,struct Cyc_Syntax_Location*,struct Cyc_Compact_Lex_tables*,struct Cyc_List_List*,struct Cyc_Syntax_Location*);extern char Cyc_Output_Table_overflow[15U];struct _try_envA{int exit;struct Cyc___cycFILE**v0;struct _fat_ptr*v1;struct Cyc___cycFILE**v2;struct _fat_ptr*v3;};static void _try_bodyA(void*env_void){void*_T0;struct _try_envA*_T1;struct Cyc___cycFILE**_T2;struct _try_envA*_T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _try_envA*_T7;struct Cyc___cycFILE**_T8;struct _try_envA*_T9;struct _fat_ptr*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;_T0= env_void;{struct _try_envA*env=(struct _try_envA*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= 
# 34 "cyclone/tools/cyclex/main.cyc"
_tag_fat("rb",sizeof(char),3U);({__typeof__(Cyc_file_open(_T5,_T6))_TD=Cyc_file_open(_T5,_T6);*_T2= _TD;});_T7= env;_T8= _T7->v2;_T9= env;_TA= _T9->v3;_TB= *_TA;_TC= 
_tag_fat("w",sizeof(char),2U);({__typeof__(Cyc_file_open(_TB,_TC))_TD=Cyc_file_open(_TB,_TC);*_T8= _TD;});_pop_handler();}}struct _try_env24{int exit;struct Cyc___cycFILE**v0;struct _fat_ptr*v1;struct Cyc___cycFILE**v2;};static void _try_body24(void*env_void){void*_T0;struct _try_env24*_T1;struct Cyc___cycFILE**_T2;struct Cyc___cycFILE*_T3;struct _try_env24*_T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;struct _try_env24*_T7;struct Cyc___cycFILE**_T8;struct Cyc___cycFILE*_T9;struct _try_env24*_TA;struct Cyc___cycFILE**_TB;struct Cyc___cycFILE*_TC;struct Cyc_Syntax_Lexer_definition*_TD;struct Cyc_Syntax_Location*_TE;struct Cyc_Compact_Lex_tables*_TF;struct Cyc_List_List*_T10;struct Cyc_Syntax_Lexer_definition*_T11;struct Cyc_Syntax_Location*_T12;_T0= env_void;{struct _try_env24*env=(struct _try_env24*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;{
# 45
struct Cyc_Syntax_Lexer_definition*def=Cyc_Parser_parse_file(_T3);
struct _tuple5*_T13=Cyc_Lexgen_make_dfa(def);struct _fat_ptr _T14;struct Cyc_List_List*_T15;{struct _tuple5 _T16=*_T13;_T15= _T16.f0;_T14= _T16.f1;}{struct Cyc_List_List*entries=_T15;struct _fat_ptr transitions=_T14;
struct Cyc_Compact_Lex_tables*tables=Cyc_Compact_compact_tables(transitions);_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v0;_T9= *_T8;_TA= env;_TB= _TA->v2;_TC= *_TB;_TD= 
# 49
_check_null(def);_TE= _TD->header;_TF= tables;_T10= entries;_T11= def;_T12= _T11->trailer;
# 48
Cyc_Output_output_lexdef(_T6,_T9,_TC,_TE,_TF,_T10,_T12);}}_pop_handler();}}
# 16
int Cyc_main(int argc,struct _fat_ptr argv){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;unsigned char*_T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;unsigned char*_T7;struct _fat_ptr*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;_Bool _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;void(*_T10)(void*env_void);struct _try_envA*_T11;int _T12;void*_T13;struct Cyc___cycFILE*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;unsigned char*_T18;unsigned char*_T19;const char*_T1A;void(*_T1B)(void*env_void);struct _try_env24*_T1C;int _T1D;void*_T1E;char**_T1F;char*_T20;char*_T21;struct Cyc_String_pa_PrintArg_struct _T22;struct Cyc_Int_pa_PrintArg_struct _T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;char**_T27;char*_T28;char*_T29;struct Cyc_String_pa_PrintArg_struct _T2A;struct Cyc_Int_pa_PrintArg_struct _T2B;struct Cyc_Int_pa_PrintArg_struct _T2C;struct Cyc_String_pa_PrintArg_struct _T2D;struct Cyc___cycFILE*_T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;char**_T31;char*_T32;char*_T33;struct Cyc_String_pa_PrintArg_struct _T34;struct Cyc___cycFILE*_T35;struct _fat_ptr _T36;struct _fat_ptr _T37;
if(argc < 2)goto _TL2;else{goto _TL3;}_TL3: if(argc > 3)goto _TL2;else{goto _TL0;}
_TL2: _T0= Cyc_stderr;_T1= _tag_fat("Usage: cyclex <input file> [<output file>]",sizeof(char),43U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);
return 1;_TL0: _T3= argv;_T4= _check_fat_subscript(_T3,sizeof(struct _fat_ptr),1U);_T5= (struct _fat_ptr*)_T4;{
# 21
struct _fat_ptr source_name=*_T5;
struct _fat_ptr dest_name;
if(argc!=3)goto _TL4;_T6= argv;_T7= _check_fat_subscript(_T6,sizeof(struct _fat_ptr),2U);_T8= (struct _fat_ptr*)_T7;
dest_name= *_T8;goto _TL5;
_TL4: _T9= source_name;_TA= _tag_fat(".cyl",sizeof(char),5U);_TB= Cyc_Filename_check_suffix(_T9,_TA);if(!_TB)goto _TL6;_TC= 
Cyc_Filename_chop_extension(source_name);_TD= 
_tag_fat(".cyc",sizeof(char),5U);
# 26
dest_name= Cyc_strconcat(_TC,_TD);goto _TL7;
# 29
_TL6: _TE= source_name;_TF= _tag_fat(".cyc",sizeof(char),5U);dest_name= Cyc_strconcat(_TE,_TF);_TL7: _TL5: {
# 31
struct Cyc___cycFILE*ic;
struct Cyc___cycFILE*oc;{struct _try_envA _T38;_T38.exit= 0;_T38.v0= & ic;_T38.v1= & source_name;_T38.v2= & oc;_T38.v3= & dest_name;_T10= _try_bodyA;_T11= & _T38;_T12= _cyc_try(_T10,_T11);if(!_T12)goto _TL8;_T13= Cyc_Core_get_exn_thrown();{void*_T39=(void*)_T13;_T14= Cyc_stderr;_T15= 
# 38
_tag_fat("trouble opening files",sizeof(char),22U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T14,_T15,_T16);_T17= dest_name;_T18= _untag_fat_ptr_check_bound(_T17,sizeof(char),1U);_T19= _check_null(_T18);_T1A= (const char*)_T19;
remove(_T1A);
return 1;;}goto _TL9;_TL8: _TL9:;}{struct _try_env24 _T38;_T38.exit= 0;_T38.v0= & ic;_T38.v1= & source_name;_T38.v2= & oc;_T1B= _try_body24;_T1C= & _T38;_T1D= _cyc_try(_T1B,_T1C);if(!_T1D)goto _TLA;_T1E= Cyc_Core_get_exn_thrown();{void*_T39=(void*)_T1E;void*_T3A;int _T3B;int _T3C;struct _fat_ptr _T3D;_T1F= (char**)_T39;_T20= *_T1F;_T21= Cyc_Parser_Parser_error;if(_T20!=_T21)goto _TLC;{struct Cyc_Parser_Parser_error_exn_struct*_T3E=(struct Cyc_Parser_Parser_error_exn_struct*)_T39;_T3D= _T3E->f1;}{struct _fat_ptr s=_T3D;{struct Cyc_String_pa_PrintArg_struct _T3E;_T3E.tag= 0;
# 58
_T3E.f1= source_name;_T22= _T3E;}{struct Cyc_String_pa_PrintArg_struct _T3E=_T22;{struct Cyc_Int_pa_PrintArg_struct _T3F;_T3F.tag= 1;_T3F.f1= Cyc_Lexer_line_num;_T23= _T3F;}{struct Cyc_Int_pa_PrintArg_struct _T3F=_T23;void*_T40[2];_T40[0]= & _T3E;_T40[1]= & _T3F;_T24= Cyc_stderr;_T25= 
# 57
_tag_fat("File \"%s\", line %d: syntax error.\n",sizeof(char),35U);_T26= _tag_fat(_T40,sizeof(void*),2);Cyc_fprintf(_T24,_T25,_T26);}}goto _LL6;}_TLC: _T27= (char**)_T39;_T28= *_T27;_T29= Cyc_Lexer_Lexical_error;if(_T28!=_T29)goto _TLE;{struct Cyc_Lexer_Lexical_error_exn_struct*_T3E=(struct Cyc_Lexer_Lexical_error_exn_struct*)_T39;_T3D= _T3E->f1;_T3C= _T3E->f2;_T3B= _T3E->f3;}{struct _fat_ptr msg=_T3D;int line=_T3C;int col=_T3B;{struct Cyc_String_pa_PrintArg_struct _T3E;_T3E.tag= 0;
# 62
_T3E.f1= source_name;_T2A= _T3E;}{struct Cyc_String_pa_PrintArg_struct _T3E=_T2A;{struct Cyc_Int_pa_PrintArg_struct _T3F;_T3F.tag= 1;_T3F.f1= line;_T2B= _T3F;}{struct Cyc_Int_pa_PrintArg_struct _T3F=_T2B;{struct Cyc_Int_pa_PrintArg_struct _T40;_T40.tag= 1;_T40.f1= col;_T2C= _T40;}{struct Cyc_Int_pa_PrintArg_struct _T40=_T2C;{struct Cyc_String_pa_PrintArg_struct _T41;_T41.tag= 0;_T41.f1= msg;_T2D= _T41;}{struct Cyc_String_pa_PrintArg_struct _T41=_T2D;void*_T42[4];_T42[0]= & _T3E;_T42[1]= & _T3F;_T42[2]= & _T40;_T42[3]= & _T41;_T2E= Cyc_stderr;_T2F= 
# 61
_tag_fat("File \"%s\", line %d, character %d: %s.\n",sizeof(char),39U);_T30= _tag_fat(_T42,sizeof(void*),4);Cyc_fprintf(_T2E,_T2F,_T30);}}}}goto _LL6;}_TLE: _T31= (char**)_T39;_T32= *_T31;_T33= Cyc_Output_Table_overflow;if(_T32!=_T33)goto _TL10;{struct Cyc_String_pa_PrintArg_struct _T3E;_T3E.tag= 0;
# 66
_T3E.f1= source_name;_T34= _T3E;}{struct Cyc_String_pa_PrintArg_struct _T3E=_T34;void*_T3F[1];_T3F[0]= & _T3E;_T35= Cyc_stderr;_T36= 
# 65
_tag_fat("File \"%s\":\ntransition table overflow, automaton is too big\n",sizeof(char),60U);_T37= _tag_fat(_T3F,sizeof(void*),1);Cyc_fprintf(_T35,_T36,_T37);}goto _LL6;_TL10: _T3A= _T39;{void*exn=_T3A;_rethrow(exn);}_LL6:;}goto _TLB;_TLA: _TLB:;}
# 74
return 0;}}}
