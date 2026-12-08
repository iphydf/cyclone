#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 105 "./cyclone/library/std/core.h"
struct _fat_ptr Cyc_Core_new_string(size_t);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 145
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 74
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 87
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 74
extern struct _fat_ptr Cyc_strncpy(struct _fat_ptr,struct _fat_ptr,size_t);
# 112
extern struct _fat_ptr Cyc_substring(struct _fat_ptr,size_t,size_t);extern char Cyc_Lexing_Error[6U];struct Cyc_Lexing_Error_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_Lexing_lexbuf{const struct _CycFn*refill_buff;void*refill_state;struct _fat_ptr lex_buffer;int lex_buffer_len;int lex_abs_pos;int lex_start_pos;int lex_curr_pos;int lex_last_pos;int lex_last_action;_Bool lex_eof_reached;};
# 82 "./cyclone/library/std/lexing.h"
extern struct _fat_ptr Cyc_Lexing_lexeme(struct Cyc_Lexing_lexbuf*);
extern char Cyc_Lexing_lexeme_char(struct Cyc_Lexing_lexbuf*,int);
extern int Cyc_Lexing_lexeme_start(struct Cyc_Lexing_lexbuf*);
extern int Cyc_Lexing_lexeme_end(struct Cyc_Lexing_lexbuf*);struct Cyc_Syntax_Location{int start_pos;int end_pos;int start_line;int start_col;};struct _tuple2{void*f0;struct Cyc_Syntax_Location*f1;};struct _tuple3{struct _fat_ptr f0;struct _fat_ptr f1;};struct _tuple4{struct _fat_ptr f0;struct _fat_ptr f1;struct _tuple3*f2;struct Cyc_List_List*f3;};struct Cyc_Syntax_Lexer_definition{struct Cyc_Syntax_Location*header;struct Cyc_List_List*entrypoints;struct Cyc_Syntax_Location*trailer;};
# 16 "./cyclone/tools/cyclex/parser.h"
extern struct Cyc_Core_Opt*Cyc_Parser_lbuf;extern char Cyc_Parser_Parser_error[13U];struct Cyc_Parser_Parser_error_exn_struct{char*tag;struct _fat_ptr f1;};struct _union_YYSTYPE_YYINITIALSVAL{int tag;int val;};struct _union_YYSTYPE_Lexer_definition_tok{int tag;struct Cyc_Syntax_Lexer_definition*val;};struct _union_YYSTYPE_Location_tok{int tag;struct Cyc_Syntax_Location*val;};struct _union_YYSTYPE_Int_tok{int tag;int val;};struct _union_YYSTYPE_Entrypoint_List_tok{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_Entrypoint_tok{int tag;struct _tuple4*val;};struct _union_YYSTYPE_Acase_List_tok{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_Acase_tok{int tag;struct _tuple2*val;};struct _union_YYSTYPE_Regexp_tok{int tag;void*val;};struct _union_YYSTYPE_Char_tok{int tag;char val;};struct _union_YYSTYPE_String_tok{int tag;struct _fat_ptr val;};struct _union_YYSTYPE_Charclass_tok{int tag;struct Cyc_List_List*val;};union Cyc_YYSTYPE{struct _union_YYSTYPE_YYINITIALSVAL YYINITIALSVAL;struct _union_YYSTYPE_Lexer_definition_tok Lexer_definition_tok;struct _union_YYSTYPE_Location_tok Location_tok;struct _union_YYSTYPE_Int_tok Int_tok;struct _union_YYSTYPE_Entrypoint_List_tok Entrypoint_List_tok;struct _union_YYSTYPE_Entrypoint_tok Entrypoint_tok;struct _union_YYSTYPE_Acase_List_tok Acase_List_tok;struct _union_YYSTYPE_Acase_tok Acase_tok;struct _union_YYSTYPE_Regexp_tok Regexp_tok;struct _union_YYSTYPE_Char_tok Char_tok;struct _union_YYSTYPE_String_tok String_tok;struct _union_YYSTYPE_Charclass_tok Charclass_tok;};
# 65 "bazel-out/k8-fastbuild/bin/cyclone/tools/cyclex/parser_tab.h"
extern union Cyc_YYSTYPE Cyc_yylval;
# 34 "cyclone/tools/cyclex/lexer.cyl"
int Cyc_Lexer_line_num=1;
int Cyc_Lexer_line_start_pos=0;
# 38
void Cyc_yyerror(struct _fat_ptr s){struct Cyc_String_pa_PrintArg_struct _T0;struct Cyc_Int_pa_PrintArg_struct _T1;struct Cyc___cycFILE*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct Cyc_Parser_Parser_error_exn_struct*_T5;void*_T6;{struct Cyc_String_pa_PrintArg_struct _T7;_T7.tag= 0;
_T7.f1= s;_T0= _T7;}{struct Cyc_String_pa_PrintArg_struct _T7=_T0;{struct Cyc_Int_pa_PrintArg_struct _T8;_T8.tag= 1;_T8.f1= Cyc_Lexer_line_num;_T1= _T8;}{struct Cyc_Int_pa_PrintArg_struct _T8=_T1;void*_T9[2];_T9[0]= & _T7;_T9[1]= & _T8;_T2= Cyc_stderr;_T3= _tag_fat("%s, line:%d",sizeof(char),12U);_T4= _tag_fat(_T9,sizeof(void*),2);Cyc_fprintf(_T2,_T3,_T4);}}
Cyc_fflush(Cyc_stderr);{struct Cyc_Parser_Parser_error_exn_struct*_T7=_cycalloc(sizeof(struct Cyc_Parser_Parser_error_exn_struct));_T7->tag= Cyc_Parser_Parser_error;
_T7->f1= s;_T5= (struct Cyc_Parser_Parser_error_exn_struct*)_T7;}_T6= (void*)_T5;_rethrow(_T6);}char Cyc_Lexer_Lexical_error[14U]="Lexical_error";struct Cyc_Lexer_Lexical_error_exn_struct{char*tag;struct _fat_ptr f1;int f2;int f3;};static char _TmpG0[1U]="";
# 48
static struct _fat_ptr Cyc_Lexer_token_string={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 1U};
static int Cyc_Lexer_token_char=(int)'D';
static struct Cyc_Syntax_Location Cyc_Lexer_dummy_loc={0,0,0,0};
static struct Cyc_Syntax_Location*Cyc_Lexer_token_action=(struct Cyc_Syntax_Location*)& Cyc_Lexer_dummy_loc;
# 53
static int Cyc_Lexer_brace_depth=0;
static int Cyc_Lexer_comment_depth=0;
# 56
static char Cyc_Lexer_string_buff_v[38U];
static struct _fat_ptr Cyc_Lexer_string_buff={(void*)Cyc_Lexer_string_buff_v,(void*)Cyc_Lexer_string_buff_v,(void*)(Cyc_Lexer_string_buff_v + 38U)};
static int Cyc_Lexer_string_index=0;
# 63
void Cyc_Lexer_reset_string_buffer (void){struct _fat_ptr _T0;size_t _T1;size_t _T2;char*_T3;_T0= Cyc_Lexer_string_buff;_T1= 
_get_fat_size(_T0,sizeof(char));_T2= (size_t)16384;if(_T1 <= _T2)goto _TL0;_T3= Cyc_Lexer_string_buff_v;
Cyc_Lexer_string_buff= _tag_fat(_T3,sizeof(char),38U);goto _TL1;_TL0: _TL1:
 Cyc_Lexer_string_index= 0;}
# 69
void Cyc_Lexer_store_string_char(char c){int _T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;struct _fat_ptr _T4;size_t _T5;size_t _T6;size_t _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;size_t _TC;struct _fat_ptr _TD;int _TE;size_t _TF;unsigned char*_T10;char*_T11;size_t _T12;unsigned char*_T13;char*_T14;_T0= Cyc_Lexer_string_index + 1;_T1= (size_t)_T0;_T2= Cyc_Lexer_string_buff;_T3= 
_get_fat_size(_T2,sizeof(char));if(_T1 < _T3)goto _TL2;_T4= Cyc_Lexer_string_buff;_T5= 
_get_fat_size(_T4,sizeof(char));_T6= (size_t)2;_T7= _T5 * _T6;{struct _fat_ptr new_buff=Cyc_Core_new_string(_T7);_T8= new_buff;_T9= 
_fat_ptr_decrease_size(_T8,sizeof(char),1U);_TA= Cyc_Lexer_string_buff;_TB= Cyc_Lexer_string_buff;_TC= _get_fat_size(_TB,sizeof(char));Cyc_strncpy(_T9,_TA,_TC);
Cyc_Lexer_string_buff= new_buff;}goto _TL3;_TL2: _TL3: _TD= Cyc_Lexer_string_buff;_TE= Cyc_Lexer_string_index;_TF= (size_t)_TE;{struct _fat_ptr _T15=_fat_ptr_plus(_TD,sizeof(char),_TF);_T10= _check_fat_subscript(_T15,sizeof(char),0U);_T11= (char*)_T10;{char _T16=*_T11;char _T17=c;_T12= _get_fat_size(_T15,sizeof(char));if(_T12!=1U)goto _TL4;if(_T16!=0)goto _TL4;if(_T17==0)goto _TL4;_throw_arraybounds();goto _TL5;_TL4: _TL5: _T13= _T15.curr;_T14= (char*)_T13;*_T14= _T17;}}
# 76
Cyc_Lexer_string_index= Cyc_Lexer_string_index + 1;}
# 79
struct _fat_ptr Cyc_Lexer_get_stored_string (void){struct _fat_ptr _T0;size_t _T1;int _T2;size_t _T3;struct _fat_ptr _T4;_T0= Cyc_Lexer_string_buff;_T1= (size_t)0U;_T2= Cyc_Lexer_string_index;_T3= (size_t)_T2;_T4= 
Cyc_substring(_T0,_T1,_T3);return _T4;}
# 83
char Cyc_Lexer_char_for_backslash(char c){char _T0;int _T1;char _T2;_T0= c;_T1= (int)_T0;switch(_T1){case 97:
# 85
 return'\a';case 98:
 return'\b';case 102:
 return'\f';case 110:
 return'\n';case 114:
 return'\r';case 116:
 return'\t';case 118:
 return'\v';default: _T2= c;
return _T2;};}
# 96
char Cyc_Lexer_char_for_octal_code(struct Cyc_Lexing_lexbuf*lbuf,int i){char _T0;int _T1;int _T2;int _T3;struct Cyc_Lexing_lexbuf*_T4;int _T5;char _T6;int _T7;int _T8;int _T9;int _TA;struct Cyc_Lexing_lexbuf*_TB;int _TC;char _TD;int _TE;int _TF;int _T10;char _T11;_T0= 
Cyc_Lexing_lexeme_char(lbuf,i);_T1= (int)_T0;_T2= _T1 - 48;_T3= 64 * _T2;_T4= lbuf;_T5= i + 1;_T6= 
Cyc_Lexing_lexeme_char(_T4,_T5);_T7= (int)_T6;_T8= _T7 - 48;_T9= 8 * _T8;_TA= _T3 + _T9;_TB= lbuf;_TC= i + 2;_TD= 
Cyc_Lexing_lexeme_char(_TB,_TC);_TE= (int)_TD;_TF= _TE - 48;_T10= _TA + _TF;_T11= (char)_T10;
# 97
return _T11;}struct _try_envF{int exit;int ret;const struct _CycFn**v0;struct Cyc_Lexing_lexbuf**v1;};static void _try_bodyF(void*env_void){void*_T0;int _T1;struct _try_envF*_T2;const struct _CycFn**_T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*);struct _try_envF*_T6;struct Cyc_Lexing_lexbuf**_T7;struct Cyc_Lexing_lexbuf*_T8;void*_T9;void*_TA;intptr_t _TB;struct _try_envF*_TC;struct _try_envF*_TD;_T0= env_void;{struct _try_envF*env=(struct _try_envF*)_T0;_T2= env;_T3= _T2->v0;{const struct _CycFn*_TE=*_T3;_T4= _TE->call;_T5= (void*(*)(const struct _CycFn*self,void*))_T4;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= (void*)_T8;_TA= _T5(_TE,_T9);_TB= (intptr_t)_TA;_T1= (int)_TB;}{int _TE=_T1;_npop_handler(0);_TC= env;_TC->ret= _TE;_TD= env;_TD->exit= 1;return;}_pop_handler();}}
# 102
static int Cyc_Lexer_handle_lexical_error(const struct _CycFn*fn,struct Cyc_Lexing_lexbuf*lbuf){int _T0;int _T1;void(*_T2)(void*env_void);struct _try_envF*_T3;int _T4;void*_T5;char**_T6;char*_T7;char*_T8;struct Cyc_Lexer_Lexical_error_exn_struct*_T9;void*_TA;int _TB;int _TC;
# 104
int line=Cyc_Lexer_line_num;_T0= 
Cyc_Lexing_lexeme_start(lbuf);_T1= Cyc_Lexer_line_start_pos;{int column=_T0 - _T1;struct _try_envF _TD;_TD.exit= 0;_TD.v0= & fn;_TD.v1= & lbuf;_T2= _try_bodyF;_T3= & _TD;_T4= _cyc_try(_T2,_T3);if(!_T4)goto _TL7;_T5= Cyc_Core_get_exn_thrown();{void*_TE=(void*)_T5;void*_TF;struct _fat_ptr _T10;_T6= (char**)_TE;_T7= *_T6;_T8= Cyc_Lexer_Lexical_error;if(_T7!=_T8)goto _TL9;{struct Cyc_Lexer_Lexical_error_exn_struct*_T11=(struct Cyc_Lexer_Lexical_error_exn_struct*)_TE;_T10= _T11->f1;}{struct _fat_ptr msg=_T10;{struct Cyc_Lexer_Lexical_error_exn_struct*_T11=_cycalloc(sizeof(struct Cyc_Lexer_Lexical_error_exn_struct));_T11->tag= Cyc_Lexer_Lexical_error;
# 107
_T11->f1= msg;_T11->f2= line;_T11->f3= column;_T9= (struct Cyc_Lexer_Lexical_error_exn_struct*)_T11;}_TA= (void*)_T9;_rethrow(_TA);}goto _TLA;_TL9: _TF= _TE;{void*exn=_TF;_rethrow(exn);}_TLA:;}goto _TL8;_TL7: _TB= _TD.exit;if(_TB!=1)goto _TLB;_TC= _TD.ret;return _TC;_TLB: _TL8:;}}
# 112
int Cyc_Lexer_lexmain(struct Cyc_Lexing_lexbuf*);
int Cyc_Lexer_action(struct Cyc_Lexing_lexbuf*);
int Cyc_Lexer_strng(struct Cyc_Lexing_lexbuf*);
int Cyc_Lexer_comment(struct Cyc_Lexing_lexbuf*);
# 121
int Cyc_yylex (void){struct Cyc_Core_Opt*_T0;void*_T1;struct Cyc_Lexing_lexbuf*_T2;int _T3;int _T4;union Cyc_YYSTYPE _T5;union Cyc_YYSTYPE _T6;union Cyc_YYSTYPE _T7;int _T8;union Cyc_YYSTYPE _T9;int _TA;_T0= 
_check_null(Cyc_Parser_lbuf);_T1= _T0->v;_T2= (struct Cyc_Lexing_lexbuf*)_T1;{int ans=Cyc_Lexer_lexmain(_T2);_T3= ans;_T4= (int)_T3;switch(_T4){case 258:{union Cyc_YYSTYPE _TB;_TB.String_tok.tag= 11U;
# 124
_TB.String_tok.val= Cyc_Lexer_token_string;_T5= _TB;}Cyc_yylval= _T5;goto _LL0;case 260:{union Cyc_YYSTYPE _TB;_TB.String_tok.tag= 11U;
_TB.String_tok.val= Cyc_Lexer_token_string;_T6= _TB;}Cyc_yylval= _T6;goto _LL0;case 259:{union Cyc_YYSTYPE _TB;_TB.Char_tok.tag= 10U;_T8= Cyc_Lexer_token_char;
_TB.Char_tok.val= (char)_T8;_T7= _TB;}Cyc_yylval= _T7;goto _LL0;case 261:{union Cyc_YYSTYPE _TB;_TB.Location_tok.tag= 3U;
_TB.Location_tok.val= Cyc_Lexer_token_action;_T9= _TB;}Cyc_yylval= _T9;goto _LL0;default: goto _LL0;}_LL0: _TA= ans;
# 130
return _TA;}}
# 137
const int Cyc_Lexer_lex_base[74U]={0,10,4,12,- 10,- 9,- 3,53,1,8,- 8,- 1,- 2,13,- 4,88,14,98,106,16,- 7,- 6,- 5,- 6,- 1,157,162,24,- 3,173,181,153,- 9,- 3,33,16,- 1,- 2,21,231,23,189,242,25,264,- 23,164,- 2,- 5,52,- 18,- 19,- 15,- 17,- 21,84,- 10,- 16,345,- 13,- 14,- 20,- 12,- 9,- 11,- 22,429,89,265,90,282,300,91,169};
const int Cyc_Lexer_lex_backtrk[74U]={- 1,- 1,- 1,- 1,- 1,- 1,- 1,9,9,9,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,6,- 1,1,- 1,- 1,- 1,9,- 1,- 1,10,10,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,9,- 1,0,- 1,- 1,22,- 1,- 1,- 1,- 1,- 1,22,- 1,- 1,3,- 1,- 1,- 1,- 1,- 1,- 1,- 1,3,- 1,- 1,- 1,- 1,- 1,- 1,0};
const int Cyc_Lexer_lex_default[74U]={45,31,20,4,0,0,0,13,- 1,- 1,0,0,0,- 1,0,- 1,- 1,- 1,- 1,- 1,0,0,0,0,0,- 1,- 1,- 1,0,- 1,- 1,44,0,0,38,- 1,0,0,- 1,- 1,- 1,- 1,- 1,- 1,44,0,- 1,0,0,67,0,0,0,0,0,- 1,0,0,- 1,0,0,0,0,0,0,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1};
const int Cyc_Lexer_lex_trans[686U]={0,0,0,0,0,0,0,0,0,46,47,0,46,46,23,0,0,0,0,0,32,0,5,0,0,0,0,0,0,0,0,0,46,27,48,0,27,27,24,49,50,51,52,53,33,54,6,55,12,34,11,7,22,21,8,20,27,35,20,9,14,56,22,57,21,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,59,14,60,61,62,25,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,63,64,39,28,16,21,20,10,0,0,36,0,37,17,17,17,17,17,17,17,17,68,15,18,18,18,18,18,18,18,18,19,19,19,19,19,19,19,19,0,- 1,0,0,26,27,0,26,26,26,27,73,26,26,73,73,73,0,16,73,73,0,0,0,16,- 1,0,26,0,28,- 1,0,26,0,73,0,16,0,- 1,73,16,0,16,29,29,29,29,29,29,29,29,0,0,0,0,0,0,0,28,30,30,30,30,30,30,30,30,14,14,14,14,14,14,14,14,42,42,42,42,42,42,42,42,0,0,0,0,28,0,0,0,0,28,28,65,0,0,28,22,0,0,0,0,0,10,28,10,0,40,28,0,28,- 1,28,- 1,0,- 1,41,41,41,41,41,41,41,41,0,0,- 1,43,43,43,43,43,43,43,43,- 1,0,0,0,0,- 1,69,0,0,0,- 1,- 1,0,- 1,0,70,70,70,70,70,70,70,70,0,0,40,0,0,0,0,69,40,71,71,71,71,71,71,71,71,0,0,0,40,0,0,0,40,0,40,72,72,72,72,72,72,72,72,0,69,0,0,0,0,69,69,0,0,0,69,0,0,0,0,0,0,0,69,0,0,0,69,0,69,0,69,66,0,0,- 1,0,- 1,0,0,0,66,66,66,66,66,66,66,66,66,66,0,0,0,0,0,0,- 1,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,0,0,0,0,66,0,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,0,0,0,0,0,0,0,0,66,66,66,66,66,66,66,66,66,66,0,0,0,0,0,0,0,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,- 1,0,0,0,66,0,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
const int Cyc_Lexer_lex_check[686U]={- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,- 1,0,0,2,- 1,- 1,- 1,- 1,- 1,1,- 1,3,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,27,0,- 1,27,27,2,0,0,0,0,0,1,0,3,0,8,1,9,3,13,16,3,19,27,1,35,3,38,0,40,0,43,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,7,0,0,0,2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,34,55,15,67,69,72,- 1,- 1,1,- 1,1,15,15,15,15,15,15,15,15,49,7,17,17,17,17,17,17,17,17,18,18,18,18,18,18,18,18,- 1,31,- 1,- 1,25,25,- 1,25,25,26,26,46,26,26,46,46,73,- 1,15,73,73,- 1,- 1,- 1,15,31,- 1,25,- 1,25,31,- 1,26,- 1,46,- 1,15,- 1,31,73,15,- 1,15,25,25,25,25,25,25,25,25,- 1,- 1,- 1,- 1,- 1,- 1,- 1,25,29,29,29,29,29,29,29,29,30,30,30,30,30,30,30,30,41,41,41,41,41,41,41,41,- 1,- 1,- 1,- 1,25,- 1,- 1,- 1,- 1,25,25,0,- 1,- 1,25,2,- 1,- 1,- 1,- 1,- 1,1,25,3,- 1,39,25,- 1,25,44,25,31,- 1,31,39,39,39,39,39,39,39,39,- 1,- 1,34,42,42,42,42,42,42,42,42,44,- 1,- 1,- 1,- 1,44,68,- 1,- 1,- 1,49,7,- 1,44,- 1,68,68,68,68,68,68,68,68,- 1,- 1,39,- 1,- 1,- 1,- 1,68,39,70,70,70,70,70,70,70,70,- 1,- 1,- 1,39,- 1,- 1,- 1,39,- 1,39,71,71,71,71,71,71,71,71,- 1,68,- 1,- 1,- 1,- 1,68,68,- 1,- 1,- 1,68,- 1,- 1,- 1,- 1,- 1,- 1,- 1,68,- 1,- 1,- 1,68,- 1,68,- 1,68,58,- 1,- 1,44,- 1,44,- 1,- 1,- 1,58,58,58,58,58,58,58,58,58,58,- 1,- 1,- 1,- 1,- 1,- 1,31,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,- 1,- 1,- 1,- 1,58,- 1,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,58,66,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,66,66,66,66,66,66,66,66,66,66,- 1,- 1,- 1,- 1,- 1,- 1,- 1,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,44,- 1,- 1,- 1,66,- 1,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,66,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1};
int Cyc_Lexer_lex_engine(int start_state,struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lexing_lexbuf*_T0;struct Cyc_Lexing_lexbuf*_T1;struct Cyc_Lexing_lexbuf*_T2;struct Cyc_Lexing_lexbuf*_T3;int _T4;_Bool _T5;const int*_T6;int _T7;size_t _T8;const char*_T9;const int*_TA;int _TB;int _TC;const int*_TD;int _TE;size_t _TF;struct Cyc_Lexing_lexbuf*_T10;struct Cyc_Lexing_lexbuf*_T11;struct Cyc_Lexing_lexbuf*_T12;struct Cyc_Lexing_lexbuf*_T13;int _T14;struct Cyc_Lexing_lexbuf*_T15;int _T16;struct Cyc_Lexing_lexbuf*_T17;_Bool _T18;int _T19;int _T1A;struct Cyc_Lexing_lexbuf*_T1B;struct _fat_ptr _T1C;struct Cyc_Lexing_lexbuf*_T1D;int _T1E;int _T1F;size_t _T20;unsigned char*_T21;char*_T22;char _T23;int _T24;int _T25;const int*_T26;int _T27;size_t _T28;const char*_T29;const int*_T2A;int _T2B;int _T2C;const int*_T2D;int _T2E;size_t _T2F;const int*_T30;int _T31;size_t _T32;struct Cyc_Lexing_lexbuf*_T33;struct Cyc_Lexing_lexbuf*_T34;struct Cyc_Lexing_lexbuf*_T35;int _T36;int _T37;struct Cyc_Lexing_Error_exn_struct*_T38;void*_T39;struct Cyc_Lexing_lexbuf*_T3A;int _T3B;struct Cyc_Lexing_lexbuf*_T3C;
# 144
int state;int base;int backtrk;
int c;
state= start_state;
# 148
if(state < 0)goto _TLE;_T0= lbuf;_T1= lbuf;_T2= lbuf;
# 150
_T1->lex_start_pos= _T2->lex_curr_pos;_T0->lex_last_pos= _T1->lex_start_pos;_T3= lbuf;
_T3->lex_last_action= - 1;goto _TLF;
# 154
_TLE: _T4= - state;state= _T4 - 1;_TLF:
# 156
 _TL10: _T5= (_Bool)1;if(_T5)goto _TL11;else{goto _TL12;}
_TL11: _T6= Cyc_Lexer_lex_base;_T7= state;_T8= (size_t)_T7;_T9= _check_known_subscript_notnull(_T6,74U,sizeof(int),_T8);_TA= (const int*)_T9;base= *_TA;
if(base >= 0)goto _TL13;_TB= - base;_TC= _TB - 1;return _TC;_TL13: _TD= Cyc_Lexer_lex_backtrk;_TE= state;_TF= (size_t)_TE;
# 160
backtrk= _TD[_TF];
if(backtrk < 0)goto _TL15;_T10= lbuf;_T11= lbuf;
_T10->lex_last_pos= _T11->lex_curr_pos;_T12= lbuf;
_T12->lex_last_action= backtrk;goto _TL16;_TL15: _TL16: _T13= lbuf;_T14= _T13->lex_curr_pos;_T15= lbuf;_T16= _T15->lex_buffer_len;
# 166
if(_T14 < _T16)goto _TL17;_T17= lbuf;_T18= _T17->lex_eof_reached;
if(_T18)goto _TL19;else{goto _TL1B;}
_TL1B: _T19= - state;_T1A= _T19 - 1;return _T1A;
# 170
_TL19: c= 256;goto _TL18;
# 173
_TL17: _T1B= lbuf;_T1C= _T1B->lex_buffer;_T1D= lbuf;_T1E= _T1D->lex_curr_pos;_T1D->lex_curr_pos= _T1E + 1;_T1F= _T1E;_T20= (size_t)_T1F;_T21= _check_fat_subscript(_T1C,sizeof(char),_T20);_T22= (char*)_T21;_T23= *_T22;c= (int)_T23;_T24= c;_T25= - 1;
if(_T24!=_T25)goto _TL1C;c= 256;goto _TL1D;
# 176
_TL1C: if(c >= 0)goto _TL1E;c= 256 + c;goto _TL1F;_TL1E: _TL1F: _TL1D: _TL18: _T26= Cyc_Lexer_lex_check;_T27= base + c;_T28= (size_t)_T27;_T29= _check_known_subscript_notnull(_T26,686U,sizeof(int),_T28);_T2A= (const int*)_T29;_T2B= *_T2A;_T2C= state;
# 179
if(_T2B!=_T2C)goto _TL20;_T2D= Cyc_Lexer_lex_trans;_T2E= base + c;_T2F= (size_t)_T2E;
state= _T2D[_T2F];goto _TL21;
# 182
_TL20: _T30= Cyc_Lexer_lex_default;_T31= state;_T32= (size_t)_T31;state= _T30[_T32];_TL21:
# 184
 if(state >= 0)goto _TL22;_T33= lbuf;_T34= lbuf;
_T33->lex_curr_pos= _T34->lex_last_pos;_T35= lbuf;_T36= _T35->lex_last_action;_T37= - 1;
if(_T36!=_T37)goto _TL24;{struct Cyc_Lexing_Error_exn_struct*_T3D=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T3D->tag= Cyc_Lexing_Error;
({__typeof__(_tag_fat("empty token",sizeof(char),12U))_T3E=_tag_fat("empty token",sizeof(char),12U);_T3D->f1= _T3E;});_T38= (struct Cyc_Lexing_Error_exn_struct*)_T3D;}_T39= (void*)_T38;_rethrow(_T39);goto _TL25;
# 189
_TL24: _T3A= lbuf;_T3B= _T3A->lex_last_action;return _T3B;_TL25: goto _TL23;
# 194
_TL22: if(c!=256)goto _TL26;_T3C= lbuf;_T3C->lex_eof_reached= (_Bool)0;goto _TL27;_TL26: _TL27: _TL23: goto _TL10;_TL12:;}extern int Cyc_Lexer_comment(struct Cyc_Lexing_lexbuf*);void* __attribute__((weak )) Cyc_Lexer_comment__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Lexer_comment((struct Cyc_Lexing_lexbuf*)a0));}const struct _CycFn Cyc_Lexer_comment__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Lexer_comment__entry,(void(*)(void))Cyc_Lexer_comment};struct _try_env1B{int exit;struct Cyc_Lexing_lexbuf**v0;};static void _try_body1B(void*env_void){void*_T0;struct _try_env1B*_T1;struct Cyc_Lexing_lexbuf**_T2;struct Cyc_Lexing_lexbuf*_T3;int _T4;_T0= env_void;{struct _try_env1B*env=(struct _try_env1B*)_T0;
# 158 "cyclone/tools/cyclex/lexer.cyl"
_TL28: _T1= env;_T2= _T1->v0;_T3= *_T2;_T4= Cyc_Lexer_strng(_T3);if(_T4)goto _TL29;else{goto _TL2A;}
_TL29: goto _TL28;_TL2A: _pop_handler();}}extern int Cyc_Lexer_action(struct Cyc_Lexing_lexbuf*);void* __attribute__((weak )) Cyc_Lexer_action__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Lexer_action((struct Cyc_Lexing_lexbuf*)a0));}const struct _CycFn Cyc_Lexer_action__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Lexer_action__entry,(void(*)(void))Cyc_Lexer_action};
# 198 "cyclone/tools/cyclex/lexer.cyl"
int Cyc_Lexer_lexmain_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;int _T2;int _T3;const struct _CycFn*_T4;struct Cyc_Lexing_lexbuf*_T5;int _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;int _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;int _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;int _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;int _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;int _T15;int _T16;int _T17;void(*_T18)(void*env_void);struct _try_env1B*_T19;int _T1A;void*_T1B;char**_T1C;char*_T1D;char*_T1E;struct Cyc_Lexer_Lexical_error_exn_struct*_T1F;void*_T20;char _T21;char _T22;char _T23;char _T24;const struct _CycFn*_T25;struct Cyc_Lexing_lexbuf*_T26;struct Cyc_Syntax_Location*_T27;int _T28;struct Cyc_Lexer_Lexical_error_exn_struct*_T29;struct _fat_ptr _T2A;struct Cyc_String_pa_PrintArg_struct _T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;int _T2E;int _T2F;void*_T30;struct Cyc_Lexing_lexbuf*_T31;void(*_T32)(void);void(*_T33)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T34;void*_T35;int _T36;struct Cyc_Lexing_Error_exn_struct*_T37;void*_T38;
lexstate= Cyc_Lexer_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 138 "cyclone/tools/cyclex/lexer.cyl"
Cyc_Lexer_lexmain(lexbuf);return _T2;case 1:
# 139 "cyclone/tools/cyclex/lexer.cyl"
 Cyc_Lexer_line_start_pos= Cyc_Lexing_lexeme_end(lexbuf);
Cyc_Lexer_line_num= Cyc_Lexer_line_num + 1;_T3= 
Cyc_Lexer_lexmain(lexbuf);return _T3;case 2:
# 142 "cyclone/tools/cyclex/lexer.cyl"
 Cyc_Lexer_comment_depth= 1;_T4= & Cyc_Lexer_comment__fn;_T5= lexbuf;
Cyc_Lexer_handle_lexical_error(_T4,_T5);_T6= 
Cyc_Lexer_lexmain(lexbuf);return _T6;case 3:  {
# 146
struct _fat_ptr s=Cyc_Lexing_lexeme(lexbuf);_T7= s;_T8= 
_tag_fat("rule",sizeof(char),5U);_T9= Cyc_strcmp(_T7,_T8);if(_T9!=0)goto _TL2C;return 262;
_TL2C: _TA= s;_TB= _tag_fat("parse",sizeof(char),6U);_TC= Cyc_strcmp(_TA,_TB);if(_TC!=0)goto _TL2E;return 263;
_TL2E: _TD= s;_TE= _tag_fat("and",sizeof(char),4U);_TF= Cyc_strcmp(_TD,_TE);if(_TF!=0)goto _TL30;return 264;
_TL30: _T10= s;_T11= _tag_fat("eof",sizeof(char),4U);_T12= Cyc_strcmp(_T10,_T11);if(_T12!=0)goto _TL32;return 268;
_TL32: _T13= s;_T14= _tag_fat("let",sizeof(char),4U);_T15= Cyc_strcmp(_T13,_T14);if(_T15!=0)goto _TL34;return 278;
_TL34: Cyc_Lexer_token_string= s;return 258;}case 4:
# 154 "cyclone/tools/cyclex/lexer.cyl"
 Cyc_Lexer_reset_string_buffer();{
int line=Cyc_Lexer_line_num;_T16= 
Cyc_Lexing_lexeme_start(lexbuf);_T17= Cyc_Lexer_line_start_pos;{int column=_T16 - _T17;{struct _try_env1B _T39;_T39.exit= 0;_T39.v0= & lexbuf;_T18= _try_body1B;_T19= & _T39;_T1A= _cyc_try(_T18,_T19);if(!_T1A)goto _TL36;_T1B= Cyc_Core_get_exn_thrown();{void*_T3A=(void*)_T1B;void*_T3B;struct _fat_ptr _T3C;_T1C= (char**)_T3A;_T1D= *_T1C;_T1E= Cyc_Lexer_Lexical_error;if(_T1D!=_T1E)goto _TL38;{struct Cyc_Lexer_Lexical_error_exn_struct*_T3D=(struct Cyc_Lexer_Lexical_error_exn_struct*)_T3A;_T3C= _T3D->f1;}{struct _fat_ptr msg=_T3C;{struct Cyc_Lexer_Lexical_error_exn_struct*_T3D=_cycalloc(sizeof(struct Cyc_Lexer_Lexical_error_exn_struct));_T3D->tag= Cyc_Lexer_Lexical_error;
# 161
_T3D->f1= msg;_T3D->f2= line;_T3D->f3= column;_T1F= (struct Cyc_Lexer_Lexical_error_exn_struct*)_T3D;}_T20= (void*)_T1F;_rethrow(_T20);}goto _TL39;_TL38: _T3B= _T3A;{void*exn=_T3B;_rethrow(exn);}_TL39:;}goto _TL37;_TL36: _TL37:;}
Cyc_Lexer_token_string= Cyc_Lexer_get_stored_string();
return 260;}}case 5: _T21= 
# 166
Cyc_Lexing_lexeme_char(lexbuf,1);Cyc_Lexer_token_char= (int)_T21;
return 259;case 6: _T22= 
# 169
Cyc_Lexing_lexeme_char(lexbuf,2);_T23= Cyc_Lexer_char_for_backslash(_T22);Cyc_Lexer_token_char= (int)_T23;
return 259;case 7: _T24= 
# 172
Cyc_Lexer_char_for_octal_code(lexbuf,2);Cyc_Lexer_token_char= (int)_T24;
return 259;case 8:  {
# 176
int n1=Cyc_Lexing_lexeme_end(lexbuf);
int l1=Cyc_Lexer_line_num;
int s1=Cyc_Lexer_line_start_pos;
Cyc_Lexer_brace_depth= 1;_T25= & Cyc_Lexer_action__fn;_T26= lexbuf;{
int n2=Cyc_Lexer_handle_lexical_error(_T25,_T26);{struct Cyc_Syntax_Location*_T39=_cycalloc(sizeof(struct Cyc_Syntax_Location));
_T39->start_pos= n1;_T39->end_pos= n2;_T39->start_line= l1;_T39->start_col= n1 - s1;_T27= (struct Cyc_Syntax_Location*)_T39;}Cyc_Lexer_token_action= _T27;
return 261;}}case 9:
# 184 "cyclone/tools/cyclex/lexer.cyl"
 return 265;case 10:
# 185 "cyclone/tools/cyclex/lexer.cyl"
 return 266;case 11:
# 186 "cyclone/tools/cyclex/lexer.cyl"
 return 267;case 12:
# 187 "cyclone/tools/cyclex/lexer.cyl"
 return 269;case 13:
# 188 "cyclone/tools/cyclex/lexer.cyl"
 return 270;case 14:
# 189 "cyclone/tools/cyclex/lexer.cyl"
 return 271;case 15:
# 190 "cyclone/tools/cyclex/lexer.cyl"
 return 272;case 16:
# 191 "cyclone/tools/cyclex/lexer.cyl"
 return 273;case 17:
# 192 "cyclone/tools/cyclex/lexer.cyl"
 return 274;case 18:
# 193 "cyclone/tools/cyclex/lexer.cyl"
 return 275;case 19:
# 194 "cyclone/tools/cyclex/lexer.cyl"
 return 276;case 20:
# 195 "cyclone/tools/cyclex/lexer.cyl"
 return 277;case 21: _T28= - 1;
# 196 "cyclone/tools/cyclex/lexer.cyl"
return _T28;case 22:{struct Cyc_Lexer_Lexical_error_exn_struct*_T39=_cycalloc(sizeof(struct Cyc_Lexer_Lexical_error_exn_struct));_T39->tag= Cyc_Lexer_Lexical_error;{struct Cyc_String_pa_PrintArg_struct _T3A;_T3A.tag= 0;
# 197 "cyclone/tools/cyclex/lexer.cyl"
({__typeof__(Cyc_Lexing_lexeme(lexbuf))_T3B=Cyc_Lexing_lexeme(lexbuf);_T3A.f1= _T3B;});_T2B= _T3A;}{struct Cyc_String_pa_PrintArg_struct _T3A=_T2B;void*_T3B[1];_T3B[0]= & _T3A;_T2C= _tag_fat("illegal character %s",sizeof(char),21U);_T2D= _tag_fat(_T3B,sizeof(void*),1);_T2A= Cyc_aprintf(_T2C,_T2D);}_T39->f1= _T2A;
_T39->f2= Cyc_Lexer_line_num;_T2E= 
Cyc_Lexing_lexeme_start(lexbuf);_T2F= Cyc_Lexer_line_start_pos;_T39->f3= _T2E - _T2F;_T29= (struct Cyc_Lexer_Lexical_error_exn_struct*)_T39;}_T30= (void*)_T29;_rethrow(_T30);default: _T31= lexbuf;{const struct _CycFn*_T39=_T31->refill_buff;_T32= _T39->call;_T33= (void(*)(const struct _CycFn*self,void*))_T32;_T34= lexbuf;_T35= (void*)_T34;_T33(_T39,_T35);}_T36= 
# 201
Cyc_Lexer_lexmain_rec(lexbuf,lexstate);return _T36;}{struct Cyc_Lexing_Error_exn_struct*_T39=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T39->tag= Cyc_Lexing_Error;
# 203
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T3A=_tag_fat("some action didn't return!",sizeof(char),27U);_T39->f1= _T3A;});_T37= (struct Cyc_Lexing_Error_exn_struct*)_T39;}_T38= (void*)_T37;_rethrow(_T38);}
# 205
int Cyc_Lexer_lexmain(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_Lexer_lexmain_rec(lexbuf,0);return _T0;}
int Cyc_Lexer_action_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;int _T2;int _T3;int _T4;int _T5;int _T6;int _T7;int _T8;int _T9;int _TA;struct Cyc_Lexer_Lexical_error_exn_struct*_TB;void*_TC;int _TD;int _TE;int _TF;struct Cyc_Lexing_lexbuf*_T10;void(*_T11)(void);void(*_T12)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T13;void*_T14;int _T15;struct Cyc_Lexing_Error_exn_struct*_T16;void*_T17;
lexstate= Cyc_Lexer_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 202 "cyclone/tools/cyclex/lexer.cyl"
 Cyc_Lexer_brace_depth= Cyc_Lexer_brace_depth + 1;_T2= Cyc_Lexer_action(lexbuf);return _T2;case 1:
# 203 "cyclone/tools/cyclex/lexer.cyl"
 Cyc_Lexer_brace_depth= Cyc_Lexer_brace_depth + -1;
if(Cyc_Lexer_brace_depth!=0)goto _TL3B;_T3= Cyc_Lexing_lexeme_start(lexbuf);return _T3;
_TL3B: _T4= Cyc_Lexer_action(lexbuf);return _T4;case 2:
# 206 "cyclone/tools/cyclex/lexer.cyl"
 Cyc_Lexer_reset_string_buffer();
_TL3D: _T5= Cyc_Lexer_strng(lexbuf);if(_T5)goto _TL3E;else{goto _TL3F;}
_TL3E: goto _TL3D;_TL3F:
 Cyc_Lexer_reset_string_buffer();_T6= 
Cyc_Lexer_action(lexbuf);return _T6;case 3: _T7= 
# 213
Cyc_Lexer_action(lexbuf);return _T7;case 4: _T8= 
# 215
Cyc_Lexer_action(lexbuf);return _T8;case 5: _T9= 
# 217
Cyc_Lexer_action(lexbuf);return _T9;case 6:
# 218 "cyclone/tools/cyclex/lexer.cyl"
 Cyc_Lexer_comment_depth= 1;
Cyc_Lexer_comment(lexbuf);_TA= 
Cyc_Lexer_action(lexbuf);return _TA;case 7:{struct Cyc_Lexer_Lexical_error_exn_struct*_T18=_cycalloc(sizeof(struct Cyc_Lexer_Lexical_error_exn_struct));_T18->tag= Cyc_Lexer_Lexical_error;
# 222 "cyclone/tools/cyclex/lexer.cyl"
({__typeof__(_tag_fat("unterminated action",sizeof(char),20U))_T19=_tag_fat("unterminated action",sizeof(char),20U);_T18->f1= _T19;});_T18->f2= 0;_T18->f3= 0;_TB= (struct Cyc_Lexer_Lexical_error_exn_struct*)_T18;}_TC= (void*)_TB;_rethrow(_TC);case 8:
# 223 "cyclone/tools/cyclex/lexer.cyl"
 Cyc_Lexer_line_start_pos= Cyc_Lexing_lexeme_end(lexbuf);
Cyc_Lexer_line_num= Cyc_Lexer_line_num + 1;_TD= 
Cyc_Lexer_action(lexbuf);return _TD;case 9: _TE= 
# 227 "cyclone/tools/cyclex/lexer.cyl"
Cyc_Lexer_action(lexbuf);return _TE;case 10: _TF= 
# 228 "cyclone/tools/cyclex/lexer.cyl"
Cyc_Lexer_action(lexbuf);return _TF;default: _T10= lexbuf;{const struct _CycFn*_T18=_T10->refill_buff;_T11= _T18->call;_T12= (void(*)(const struct _CycFn*self,void*))_T11;_T13= lexbuf;_T14= (void*)_T13;_T12(_T18,_T14);}_T15= 
# 230
Cyc_Lexer_action_rec(lexbuf,lexstate);return _T15;}{struct Cyc_Lexing_Error_exn_struct*_T18=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T18->tag= Cyc_Lexing_Error;
# 232
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T19=_tag_fat("some action didn't return!",sizeof(char),27U);_T18->f1= _T19;});_T16= (struct Cyc_Lexing_Error_exn_struct*)_T18;}_T17= (void*)_T16;_rethrow(_T17);}
# 234
int Cyc_Lexer_action(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_Lexer_action_rec(lexbuf,1);return _T0;}
int Cyc_Lexer_strng_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;char _T2;char _T3;char _T4;struct Cyc_Lexer_Lexical_error_exn_struct*_T5;void*_T6;char _T7;struct Cyc_Lexing_lexbuf*_T8;void(*_T9)(void);void(*_TA)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_TB;void*_TC;int _TD;struct Cyc_Lexing_Error_exn_struct*_TE;void*_TF;
lexstate= Cyc_Lexer_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 231 "cyclone/tools/cyclex/lexer.cyl"
 return 0;case 1:
# 233
 Cyc_Lexer_line_start_pos= Cyc_Lexing_lexeme_end(lexbuf);
Cyc_Lexer_line_num= Cyc_Lexer_line_num + 1;
return 1;case 2: _T2= 
# 238
Cyc_Lexing_lexeme_char(lexbuf,1);_T3= Cyc_Lexer_char_for_backslash(_T2);Cyc_Lexer_store_string_char(_T3);
return 1;case 3: _T4= 
# 241
Cyc_Lexer_char_for_octal_code(lexbuf,1);Cyc_Lexer_store_string_char(_T4);
return 1;case 4:{struct Cyc_Lexer_Lexical_error_exn_struct*_T10=_cycalloc(sizeof(struct Cyc_Lexer_Lexical_error_exn_struct));_T10->tag= Cyc_Lexer_Lexical_error;
# 244
({__typeof__(_tag_fat("unterminated string",sizeof(char),20U))_T11=_tag_fat("unterminated string",sizeof(char),20U);_T10->f1= _T11;});_T10->f2= 0;_T10->f3= 0;_T5= (struct Cyc_Lexer_Lexical_error_exn_struct*)_T10;}_T6= (void*)_T5;_rethrow(_T6);case 5:
# 246
 Cyc_Lexer_store_string_char('\n');
Cyc_Lexer_line_start_pos= Cyc_Lexing_lexeme_end(lexbuf);
Cyc_Lexer_line_num= Cyc_Lexer_line_num + 1;
return 1;case 6: _T7= 
# 251 "cyclone/tools/cyclex/lexer.cyl"
Cyc_Lexing_lexeme_char(lexbuf,0);Cyc_Lexer_store_string_char(_T7);return 1;default: _T8= lexbuf;{const struct _CycFn*_T10=_T8->refill_buff;_T9= _T10->call;_TA= (void(*)(const struct _CycFn*self,void*))_T9;_TB= lexbuf;_TC= (void*)_TB;_TA(_T10,_TC);}_TD= 
# 253
Cyc_Lexer_strng_rec(lexbuf,lexstate);return _TD;}{struct Cyc_Lexing_Error_exn_struct*_T10=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T10->tag= Cyc_Lexing_Error;
# 255
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T11=_tag_fat("some action didn't return!",sizeof(char),27U);_T10->f1= _T11;});_TE= (struct Cyc_Lexing_Error_exn_struct*)_T10;}_TF= (void*)_TE;_rethrow(_TF);}
# 257
int Cyc_Lexer_strng(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_Lexer_strng_rec(lexbuf,2);return _T0;}
int Cyc_Lexer_comment_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;int _T2;int _T3;int _T4;int _T5;int _T6;int _T7;int _T8;int _T9;struct Cyc_Lexer_Lexical_error_exn_struct*_TA;void*_TB;int _TC;int _TD;struct Cyc_Lexing_lexbuf*_TE;void(*_TF)(void);void(*_T10)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T11;void*_T12;int _T13;struct Cyc_Lexing_Error_exn_struct*_T14;void*_T15;
lexstate= Cyc_Lexer_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 254 "cyclone/tools/cyclex/lexer.cyl"
 Cyc_Lexer_comment_depth= Cyc_Lexer_comment_depth + 1;_T2= Cyc_Lexer_comment(lexbuf);return _T2;case 1:
# 255 "cyclone/tools/cyclex/lexer.cyl"
 Cyc_Lexer_comment_depth= Cyc_Lexer_comment_depth + -1;if(Cyc_Lexer_comment_depth!=0)goto _TL42;_T3= 0;goto _TL43;_TL42: _T3= Cyc_Lexer_comment(lexbuf);_TL43: return _T3;case 2:
# 256 "cyclone/tools/cyclex/lexer.cyl"
 Cyc_Lexer_reset_string_buffer();
_TL44: _T4= Cyc_Lexer_strng(lexbuf);if(_T4)goto _TL45;else{goto _TL46;}
_TL45: goto _TL44;_TL46:
 Cyc_Lexer_reset_string_buffer();_T5= 
Cyc_Lexer_comment(lexbuf);return _T5;case 3: _T6= 
# 262 "cyclone/tools/cyclex/lexer.cyl"
Cyc_Lexer_comment(lexbuf);return _T6;case 4: _T7= 
# 263 "cyclone/tools/cyclex/lexer.cyl"
Cyc_Lexer_comment(lexbuf);return _T7;case 5: _T8= 
# 264 "cyclone/tools/cyclex/lexer.cyl"
Cyc_Lexer_comment(lexbuf);return _T8;case 6: _T9= 
# 265 "cyclone/tools/cyclex/lexer.cyl"
Cyc_Lexer_comment(lexbuf);return _T9;case 7:{struct Cyc_Lexer_Lexical_error_exn_struct*_T16=_cycalloc(sizeof(struct Cyc_Lexer_Lexical_error_exn_struct));_T16->tag= Cyc_Lexer_Lexical_error;
# 266 "cyclone/tools/cyclex/lexer.cyl"
({__typeof__(_tag_fat("unterminated comment",sizeof(char),21U))_T17=_tag_fat("unterminated comment",sizeof(char),21U);_T16->f1= _T17;});_T16->f2= 0;_T16->f3= 0;_TA= (struct Cyc_Lexer_Lexical_error_exn_struct*)_T16;}_TB= (void*)_TA;_rethrow(_TB);case 8:
# 267 "cyclone/tools/cyclex/lexer.cyl"
 Cyc_Lexer_line_start_pos= Cyc_Lexing_lexeme_end(lexbuf);
Cyc_Lexer_line_num= Cyc_Lexer_line_num + 1;_TC= 
Cyc_Lexer_comment(lexbuf);return _TC;case 9: _TD= 
# 271 "cyclone/tools/cyclex/lexer.cyl"
Cyc_Lexer_comment(lexbuf);return _TD;default: _TE= lexbuf;{const struct _CycFn*_T16=_TE->refill_buff;_TF= _T16->call;_T10= (void(*)(const struct _CycFn*self,void*))_TF;_T11= lexbuf;_T12= (void*)_T11;_T10(_T16,_T12);}_T13= 
# 273
Cyc_Lexer_comment_rec(lexbuf,lexstate);return _T13;}{struct Cyc_Lexing_Error_exn_struct*_T16=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T16->tag= Cyc_Lexing_Error;
# 275
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T17=_tag_fat("some action didn't return!",sizeof(char),27U);_T16->f1= _T17;});_T14= (struct Cyc_Lexing_Error_exn_struct*)_T16;}_T15= (void*)_T14;_rethrow(_T15);}
# 277
int Cyc_Lexer_comment(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_Lexer_comment_rec(lexbuf,3);return _T0;}
