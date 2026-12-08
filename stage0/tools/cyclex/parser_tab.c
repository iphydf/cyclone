#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Failure[8U];struct Cyc_Core_Failure_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Not_found[10U];struct Cyc___cycFILE;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 173 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 314
extern _Bool Cyc_List_memq(struct Cyc_List_List*,void*);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);
# 90
extern int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*);struct Cyc___cycFILE;
# 74 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_Lexing_lexbuf{const struct _CycFn*refill_buff;void*refill_state;struct _fat_ptr lex_buffer;int lex_buffer_len;int lex_abs_pos;int lex_start_pos;int lex_curr_pos;int lex_last_pos;int lex_last_action;_Bool lex_eof_reached;};
# 78 "./cyclone/library/std/lexing.h"
extern struct Cyc_Lexing_lexbuf*Cyc_Lexing_from_file(struct Cyc___cycFILE*);
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 52
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_Syntax_Location{int start_pos;int end_pos;int start_line;int start_col;};struct Cyc_Syntax_Epsilon_Syntax_Regular_expression_struct{int tag;int f1;};struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct{int tag;void*f1;void*f2;};struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct{int tag;void*f1;void*f2;};struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct{int tag;void*f1;};
# 31 "./cyclone/tools/cyclex/syntax.h"
extern struct Cyc_Syntax_Epsilon_Syntax_Regular_expression_struct Cyc_Syntax_Epsilon_val;struct _tuple2{void*f0;struct Cyc_Syntax_Location*f1;};struct _tuple3{struct _fat_ptr f0;struct _fat_ptr f1;};struct _tuple4{struct _fat_ptr f0;struct _fat_ptr f1;struct _tuple3*f2;struct Cyc_List_List*f3;};struct Cyc_Syntax_Lexer_definition{struct Cyc_Syntax_Location*header;struct Cyc_List_List*entrypoints;struct Cyc_Syntax_Location*trailer;};
# 27 "cyclone/tools/cyclex/parser.cyy"
struct Cyc_Core_Opt*Cyc_Parser_lbuf=0;char Cyc_Parser_Parser_error[13U]="Parser_error";
# 32
struct Cyc_Hashtable_Table*Cyc_Parser_named_regexps=0;
struct Cyc_Syntax_Lexer_definition*Cyc_Parser_parse_result=0;
# 35
void*Cyc_Parser_regexp_for_string(struct _fat_ptr s){size_t _T0;struct Cyc_Syntax_Epsilon_Syntax_Regular_expression_struct*_T1;struct Cyc_Syntax_Epsilon_Syntax_Regular_expression_struct*_T2;void*_T3;struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_T4;struct Cyc_List_List*_T5;struct _fat_ptr _T6;int _T7;size_t _T8;unsigned char*_T9;const char*_TA;char _TB;int _TC;intptr_t _TD;struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*_TE;struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_TF;struct Cyc_List_List*_T10;struct _fat_ptr _T11;int _T12;size_t _T13;unsigned char*_T14;const char*_T15;char _T16;int _T17;intptr_t _T18;void*_T19;_T0= 
Cyc_strlen(s);{int len=(int)_T0;
if(len!=0)goto _TL0;_T1= & Cyc_Syntax_Epsilon_val;_T2= (struct Cyc_Syntax_Epsilon_Syntax_Regular_expression_struct*)_T1;_T3= (void*)_T2;
return _T3;_TL0:{struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_T1A=_cycalloc(sizeof(struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct));_T1A->tag= 1;{struct Cyc_List_List*_T1B=_cycalloc(sizeof(struct Cyc_List_List));_T6= s;_T7= len - 1;_T8= (size_t)_T7;_T9= _check_fat_subscript(_T6,sizeof(char),_T8);_TA= (const char*)_T9;_TB= *_TA;_TC= (int)_TB;_TD= (intptr_t)_TC;
_T1B->hd= (void*)_TD;_T1B->tl= 0;_T5= (struct Cyc_List_List*)_T1B;}_T1A->f1= _T5;_T4= (struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*)_T1A;}{void*ans=(void*)_T4;{
int n=len - 2;_TL5: if(n >= 0)goto _TL3;else{goto _TL4;}
_TL3:{struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*_T1A=_cycalloc(sizeof(struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct));_T1A->tag= 2;{struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_T1B=_cycalloc(sizeof(struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct));_T1B->tag= 1;{struct Cyc_List_List*_T1C=_cycalloc(sizeof(struct Cyc_List_List));_T11= s;_T12= n;_T13= (size_t)_T12;_T14= _check_fat_subscript(_T11,sizeof(char),_T13);_T15= (const char*)_T14;_T16= *_T15;_T17= (int)_T16;_T18= (intptr_t)_T17;_T1C->hd= (void*)_T18;_T1C->tl= 0;_T10= (struct Cyc_List_List*)_T1C;}_T1B->f1= _T10;_TF= (struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*)_T1B;}_T1A->f1= (void*)_TF;_T1A->f2= ans;_TE= (struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*)_T1A;}ans= (void*)_TE;
# 40
n= n + -1;goto _TL5;_TL4:;}_T19= ans;
# 42
return _T19;}}}
# 45
struct Cyc_List_List*Cyc_Parser_char_class(int c1,int c2){struct Cyc_List_List*_T0;int _T1;intptr_t _T2;struct Cyc_List_List*_T3;
struct Cyc_List_List*ans=0;{
int n=c2;_TL9: if(n >= c1)goto _TL7;else{goto _TL8;}
_TL7:{struct Cyc_List_List*_T4=_cycalloc(sizeof(struct Cyc_List_List));_T1= n;_T2= (intptr_t)_T1;_T4->hd= (void*)_T2;_T4->tl= ans;_T0= (struct Cyc_List_List*)_T4;}ans= _T0;
# 47
n= n + -1;goto _TL9;_TL8:;}_T3= ans;
# 49
return _T3;}
# 52
static struct Cyc_List_List*Cyc_Parser_all_chars_s=0;
static struct Cyc_List_List*Cyc_Parser_all_chars (void){struct Cyc_List_List*_T0;
if(Cyc_Parser_all_chars_s!=0)goto _TLA;
Cyc_Parser_all_chars_s= Cyc_Parser_char_class(0,255);goto _TLB;_TLA: _TLB: _T0= Cyc_Parser_all_chars_s;
return _T0;}
# 59
static struct Cyc_List_List*Cyc_Parser_subtract(struct Cyc_List_List*l1,struct Cyc_List_List*l2){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;void*_T2;intptr_t _T3;int _T4;intptr_t _T5;void*_T6;_Bool _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;void*_TA;intptr_t _TB;int _TC;intptr_t _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;
struct Cyc_List_List*rev_ans=0;
_TLF: if(l1!=0)goto _TLD;else{goto _TLE;}
_TLD: _T0= l2;_T1= l1;_T2= _T1->hd;_T3= (intptr_t)_T2;_T4= (int)_T3;_T5= (intptr_t)_T4;_T6= (void*)_T5;_T7= Cyc_List_memq(_T0,_T6);if(_T7)goto _TL10;else{goto _TL12;}
_TL12:{struct Cyc_List_List*_T10=_cycalloc(sizeof(struct Cyc_List_List));_T9= l1;_TA= _T9->hd;_TB= (intptr_t)_TA;_TC= (int)_TB;_TD= (intptr_t)_TC;_T10->hd= (void*)_TD;_T10->tl= rev_ans;_T8= (struct Cyc_List_List*)_T10;}rev_ans= _T8;goto _TL11;_TL10: _TL11: _TE= l1;
# 61
l1= _TE->tl;goto _TLF;_TLE: _TF= 
# 64
Cyc_List_imp_rev(rev_ans);return _TF;}struct _union_YYSTYPE_YYINITIALSVAL{int tag;int val;};struct _union_YYSTYPE_Lexer_definition_tok{int tag;struct Cyc_Syntax_Lexer_definition*val;};struct _union_YYSTYPE_Location_tok{int tag;struct Cyc_Syntax_Location*val;};struct _union_YYSTYPE_Int_tok{int tag;int val;};struct _union_YYSTYPE_Entrypoint_List_tok{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_Entrypoint_tok{int tag;struct _tuple4*val;};struct _union_YYSTYPE_Acase_List_tok{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_Acase_tok{int tag;struct _tuple2*val;};struct _union_YYSTYPE_Regexp_tok{int tag;void*val;};struct _union_YYSTYPE_Char_tok{int tag;char val;};struct _union_YYSTYPE_String_tok{int tag;struct _fat_ptr val;};struct _union_YYSTYPE_Charclass_tok{int tag;struct Cyc_List_List*val;};union Cyc_YYSTYPE{struct _union_YYSTYPE_YYINITIALSVAL YYINITIALSVAL;struct _union_YYSTYPE_Lexer_definition_tok Lexer_definition_tok;struct _union_YYSTYPE_Location_tok Location_tok;struct _union_YYSTYPE_Int_tok Int_tok;struct _union_YYSTYPE_Entrypoint_List_tok Entrypoint_List_tok;struct _union_YYSTYPE_Entrypoint_tok Entrypoint_tok;struct _union_YYSTYPE_Acase_List_tok Acase_List_tok;struct _union_YYSTYPE_Acase_tok Acase_tok;struct _union_YYSTYPE_Regexp_tok Regexp_tok;struct _union_YYSTYPE_Char_tok Char_tok;struct _union_YYSTYPE_String_tok String_tok;struct _union_YYSTYPE_Charclass_tok Charclass_tok;};
# 86
static void Cyc_yythrowfail(struct _fat_ptr s){struct Cyc_Core_Failure_exn_struct*_T0;void*_T1;{struct Cyc_Core_Failure_exn_struct*_T2=_cycalloc(sizeof(struct Cyc_Core_Failure_exn_struct));_T2->tag= Cyc_Core_Failure;
_T2->f1= s;_T0= (struct Cyc_Core_Failure_exn_struct*)_T2;}_T1= (void*)_T0;_rethrow(_T1);}static char _TmpG0[19U]="lexer_definition_t";
# 98 "cyclone/tools/cyclex/parser.cyy"
static struct Cyc_Syntax_Lexer_definition*Cyc_yyget_Lexer_definition_tok(union Cyc_YYSTYPE*yy1){union Cyc_YYSTYPE*_T0;union Cyc_YYSTYPE*_T1;struct _union_YYSTYPE_Lexer_definition_tok _T2;unsigned _T3;union Cyc_YYSTYPE*_T4;struct _union_YYSTYPE_Lexer_definition_tok _T5;struct Cyc_Syntax_Lexer_definition*_T6;
static struct _fat_ptr s={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 19U};struct Cyc_Syntax_Lexer_definition*_T7;_T0= yy1;_T1= (union Cyc_YYSTYPE*)_T0;_T2= _T1->Lexer_definition_tok;_T3= _T2.tag;if(_T3!=2)goto _TL13;_T4= yy1;{union Cyc_YYSTYPE _T8=*_T4;_T5= _T8.Lexer_definition_tok;_T7= _T5.val;}{struct Cyc_Syntax_Lexer_definition*yy=_T7;_T6= yy;
# 101
return _T6;}_TL13:
 Cyc_yythrowfail(s);;}
# 105
static union Cyc_YYSTYPE Cyc_Lexer_definition_tok(struct Cyc_Syntax_Lexer_definition*yy1){union Cyc_YYSTYPE _T0;{union Cyc_YYSTYPE _T1;_T1.Lexer_definition_tok.tag= 2U;_T1.Lexer_definition_tok.val= yy1;_T0= _T1;}return _T0;}static char _TmpG1[11U]="location_t";
# 99 "cyclone/tools/cyclex/parser.cyy"
static struct Cyc_Syntax_Location*Cyc_yyget_Location_tok(union Cyc_YYSTYPE*yy1){union Cyc_YYSTYPE*_T0;union Cyc_YYSTYPE*_T1;struct _union_YYSTYPE_Location_tok _T2;unsigned _T3;union Cyc_YYSTYPE*_T4;struct _union_YYSTYPE_Location_tok _T5;struct Cyc_Syntax_Location*_T6;
static struct _fat_ptr s={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 11U};struct Cyc_Syntax_Location*_T7;_T0= yy1;_T1= (union Cyc_YYSTYPE*)_T0;_T2= _T1->Location_tok;_T3= _T2.tag;if(_T3!=3)goto _TL15;_T4= yy1;{union Cyc_YYSTYPE _T8=*_T4;_T5= _T8.Location_tok;_T7= _T5.val;}{struct Cyc_Syntax_Location*yy=_T7;_T6= yy;
# 102
return _T6;}_TL15:
 Cyc_yythrowfail(s);;}
# 106
static union Cyc_YYSTYPE Cyc_Location_tok(struct Cyc_Syntax_Location*yy1){union Cyc_YYSTYPE _T0;{union Cyc_YYSTYPE _T1;_T1.Location_tok.tag= 3U;_T1.Location_tok.val= yy1;_T0= _T1;}return _T0;}static char _TmpG2[4U]="int";
# 100 "cyclone/tools/cyclex/parser.cyy"
static int Cyc_yyget_Int_tok(union Cyc_YYSTYPE*yy1){union Cyc_YYSTYPE*_T0;union Cyc_YYSTYPE*_T1;struct _union_YYSTYPE_Int_tok _T2;unsigned _T3;union Cyc_YYSTYPE*_T4;struct _union_YYSTYPE_Int_tok _T5;int _T6;
static struct _fat_ptr s={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 4U};int _T7;_T0= yy1;_T1= (union Cyc_YYSTYPE*)_T0;_T2= _T1->Int_tok;_T3= _T2.tag;if(_T3!=4)goto _TL17;_T4= yy1;{union Cyc_YYSTYPE _T8=*_T4;_T5= _T8.Int_tok;_T7= _T5.val;}{int yy=_T7;_T6= yy;
# 103
return _T6;}_TL17:
 Cyc_yythrowfail(s);;}
# 107
static union Cyc_YYSTYPE Cyc_Int_tok(int yy1){union Cyc_YYSTYPE _T0;{union Cyc_YYSTYPE _T1;_T1.Int_tok.tag= 4U;_T1.Int_tok.val= yy1;_T0= _T1;}return _T0;}static char _TmpG3[24U]="list_t<entrypoint_t,`H>";
# 101 "cyclone/tools/cyclex/parser.cyy"
static struct Cyc_List_List*Cyc_yyget_Entrypoint_List_tok(union Cyc_YYSTYPE*yy1){union Cyc_YYSTYPE*_T0;union Cyc_YYSTYPE*_T1;struct _union_YYSTYPE_Entrypoint_List_tok _T2;unsigned _T3;union Cyc_YYSTYPE*_T4;struct _union_YYSTYPE_Entrypoint_List_tok _T5;struct Cyc_List_List*_T6;
static struct _fat_ptr s={(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 24U};struct Cyc_List_List*_T7;_T0= yy1;_T1= (union Cyc_YYSTYPE*)_T0;_T2= _T1->Entrypoint_List_tok;_T3= _T2.tag;if(_T3!=5)goto _TL19;_T4= yy1;{union Cyc_YYSTYPE _T8=*_T4;_T5= _T8.Entrypoint_List_tok;_T7= _T5.val;}{struct Cyc_List_List*yy=_T7;_T6= yy;
# 104
return _T6;}_TL19:
 Cyc_yythrowfail(s);;}
# 108
static union Cyc_YYSTYPE Cyc_Entrypoint_List_tok(struct Cyc_List_List*yy1){union Cyc_YYSTYPE _T0;{union Cyc_YYSTYPE _T1;_T1.Entrypoint_List_tok.tag= 5U;_T1.Entrypoint_List_tok.val= yy1;_T0= _T1;}return _T0;}static char _TmpG4[13U]="entrypoint_t";
# 102 "cyclone/tools/cyclex/parser.cyy"
static struct _tuple4*Cyc_yyget_Entrypoint_tok(union Cyc_YYSTYPE*yy1){union Cyc_YYSTYPE*_T0;union Cyc_YYSTYPE*_T1;struct _union_YYSTYPE_Entrypoint_tok _T2;unsigned _T3;union Cyc_YYSTYPE*_T4;struct _union_YYSTYPE_Entrypoint_tok _T5;struct _tuple4*_T6;
static struct _fat_ptr s={(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 13U};struct _tuple4*_T7;_T0= yy1;_T1= (union Cyc_YYSTYPE*)_T0;_T2= _T1->Entrypoint_tok;_T3= _T2.tag;if(_T3!=6)goto _TL1B;_T4= yy1;{union Cyc_YYSTYPE _T8=*_T4;_T5= _T8.Entrypoint_tok;_T7= _T5.val;}{struct _tuple4*yy=_T7;_T6= yy;
# 105
return _T6;}_TL1B:
 Cyc_yythrowfail(s);;}
# 109
static union Cyc_YYSTYPE Cyc_Entrypoint_tok(struct _tuple4*yy1){union Cyc_YYSTYPE _T0;{union Cyc_YYSTYPE _T1;_T1.Entrypoint_tok.tag= 6U;_T1.Entrypoint_tok.val= yy1;_T0= _T1;}return _T0;}static char _TmpG5[19U]="list_t<acase_t,`H>";
# 103 "cyclone/tools/cyclex/parser.cyy"
static struct Cyc_List_List*Cyc_yyget_Acase_List_tok(union Cyc_YYSTYPE*yy1){union Cyc_YYSTYPE*_T0;union Cyc_YYSTYPE*_T1;struct _union_YYSTYPE_Acase_List_tok _T2;unsigned _T3;union Cyc_YYSTYPE*_T4;struct _union_YYSTYPE_Acase_List_tok _T5;struct Cyc_List_List*_T6;
static struct _fat_ptr s={(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 19U};struct Cyc_List_List*_T7;_T0= yy1;_T1= (union Cyc_YYSTYPE*)_T0;_T2= _T1->Acase_List_tok;_T3= _T2.tag;if(_T3!=7)goto _TL1D;_T4= yy1;{union Cyc_YYSTYPE _T8=*_T4;_T5= _T8.Acase_List_tok;_T7= _T5.val;}{struct Cyc_List_List*yy=_T7;_T6= yy;
# 106
return _T6;}_TL1D:
 Cyc_yythrowfail(s);;}
# 110
static union Cyc_YYSTYPE Cyc_Acase_List_tok(struct Cyc_List_List*yy1){union Cyc_YYSTYPE _T0;{union Cyc_YYSTYPE _T1;_T1.Acase_List_tok.tag= 7U;_T1.Acase_List_tok.val= yy1;_T0= _T1;}return _T0;}static char _TmpG6[8U]="acase_t";
# 104 "cyclone/tools/cyclex/parser.cyy"
static struct _tuple2*Cyc_yyget_Acase_tok(union Cyc_YYSTYPE*yy1){union Cyc_YYSTYPE*_T0;union Cyc_YYSTYPE*_T1;struct _union_YYSTYPE_Acase_tok _T2;unsigned _T3;union Cyc_YYSTYPE*_T4;struct _union_YYSTYPE_Acase_tok _T5;struct _tuple2*_T6;
static struct _fat_ptr s={(unsigned char*)_TmpG6,(unsigned char*)_TmpG6,(unsigned char*)_TmpG6 + 8U};struct _tuple2*_T7;_T0= yy1;_T1= (union Cyc_YYSTYPE*)_T0;_T2= _T1->Acase_tok;_T3= _T2.tag;if(_T3!=8)goto _TL1F;_T4= yy1;{union Cyc_YYSTYPE _T8=*_T4;_T5= _T8.Acase_tok;_T7= _T5.val;}{struct _tuple2*yy=_T7;_T6= yy;
# 107
return _T6;}_TL1F:
 Cyc_yythrowfail(s);;}
# 111
static union Cyc_YYSTYPE Cyc_Acase_tok(struct _tuple2*yy1){union Cyc_YYSTYPE _T0;{union Cyc_YYSTYPE _T1;_T1.Acase_tok.tag= 8U;_T1.Acase_tok.val= yy1;_T0= _T1;}return _T0;}static char _TmpG7[21U]="regular_expression_t";
# 105 "cyclone/tools/cyclex/parser.cyy"
static void*Cyc_yyget_Regexp_tok(union Cyc_YYSTYPE*yy1){union Cyc_YYSTYPE*_T0;union Cyc_YYSTYPE*_T1;struct _union_YYSTYPE_Regexp_tok _T2;unsigned _T3;union Cyc_YYSTYPE*_T4;struct _union_YYSTYPE_Regexp_tok _T5;void*_T6;
static struct _fat_ptr s={(unsigned char*)_TmpG7,(unsigned char*)_TmpG7,(unsigned char*)_TmpG7 + 21U};void*_T7;_T0= yy1;_T1= (union Cyc_YYSTYPE*)_T0;_T2= _T1->Regexp_tok;_T3= _T2.tag;if(_T3!=9)goto _TL21;_T4= yy1;{union Cyc_YYSTYPE _T8=*_T4;_T5= _T8.Regexp_tok;_T7= _T5.val;}{void*yy=_T7;_T6= yy;
# 108
return _T6;}_TL21:
 Cyc_yythrowfail(s);;}
# 112
static union Cyc_YYSTYPE Cyc_Regexp_tok(void*yy1){union Cyc_YYSTYPE _T0;{union Cyc_YYSTYPE _T1;_T1.Regexp_tok.tag= 9U;_T1.Regexp_tok.val= yy1;_T0= _T1;}return _T0;}static char _TmpG8[5U]="char";
# 106 "cyclone/tools/cyclex/parser.cyy"
static char Cyc_yyget_Char_tok(union Cyc_YYSTYPE*yy1){union Cyc_YYSTYPE*_T0;union Cyc_YYSTYPE*_T1;struct _union_YYSTYPE_Char_tok _T2;unsigned _T3;union Cyc_YYSTYPE*_T4;struct _union_YYSTYPE_Char_tok _T5;char _T6;
static struct _fat_ptr s={(unsigned char*)_TmpG8,(unsigned char*)_TmpG8,(unsigned char*)_TmpG8 + 5U};char _T7;_T0= yy1;_T1= (union Cyc_YYSTYPE*)_T0;_T2= _T1->Char_tok;_T3= _T2.tag;if(_T3!=10)goto _TL23;_T4= yy1;{union Cyc_YYSTYPE _T8=*_T4;_T5= _T8.Char_tok;_T7= _T5.val;}{char yy=_T7;_T6= yy;
# 109
return _T6;}_TL23:
 Cyc_yythrowfail(s);;}
# 113
static union Cyc_YYSTYPE Cyc_Char_tok(char yy1){union Cyc_YYSTYPE _T0;{union Cyc_YYSTYPE _T1;_T1.Char_tok.tag= 10U;_T1.Char_tok.val= yy1;_T0= _T1;}return _T0;}static char _TmpG9[13U]="string_t<`H>";
# 107 "cyclone/tools/cyclex/parser.cyy"
static struct _fat_ptr Cyc_yyget_String_tok(union Cyc_YYSTYPE*yy1){union Cyc_YYSTYPE*_T0;union Cyc_YYSTYPE*_T1;struct _union_YYSTYPE_String_tok _T2;unsigned _T3;union Cyc_YYSTYPE*_T4;struct _union_YYSTYPE_String_tok _T5;struct _fat_ptr _T6;
static struct _fat_ptr s={(unsigned char*)_TmpG9,(unsigned char*)_TmpG9,(unsigned char*)_TmpG9 + 13U};struct _fat_ptr _T7;_T0= yy1;_T1= (union Cyc_YYSTYPE*)_T0;_T2= _T1->String_tok;_T3= _T2.tag;if(_T3!=11)goto _TL25;_T4= yy1;{union Cyc_YYSTYPE _T8=*_T4;_T5= _T8.String_tok;_T7= _T5.val;}{struct _fat_ptr yy=_T7;_T6= yy;
# 110
return _T6;}_TL25:
 Cyc_yythrowfail(s);;}
# 114
static union Cyc_YYSTYPE Cyc_String_tok(struct _fat_ptr yy1){union Cyc_YYSTYPE _T0;{union Cyc_YYSTYPE _T1;_T1.String_tok.tag= 11U;_T1.String_tok.val= yy1;_T0= _T1;}return _T0;}static char _TmpGA[15U]="list_t<int,`H>";
# 108 "cyclone/tools/cyclex/parser.cyy"
static struct Cyc_List_List*Cyc_yyget_Charclass_tok(union Cyc_YYSTYPE*yy1){union Cyc_YYSTYPE*_T0;union Cyc_YYSTYPE*_T1;struct _union_YYSTYPE_Charclass_tok _T2;unsigned _T3;union Cyc_YYSTYPE*_T4;struct _union_YYSTYPE_Charclass_tok _T5;struct Cyc_List_List*_T6;
static struct _fat_ptr s={(unsigned char*)_TmpGA,(unsigned char*)_TmpGA,(unsigned char*)_TmpGA + 15U};struct Cyc_List_List*_T7;_T0= yy1;_T1= (union Cyc_YYSTYPE*)_T0;_T2= _T1->Charclass_tok;_T3= _T2.tag;if(_T3!=12)goto _TL27;_T4= yy1;{union Cyc_YYSTYPE _T8=*_T4;_T5= _T8.Charclass_tok;_T7= _T5.val;}{struct Cyc_List_List*yy=_T7;_T6= yy;
# 111
return _T6;}_TL27:
 Cyc_yythrowfail(s);;}
# 115
static union Cyc_YYSTYPE Cyc_Charclass_tok(struct Cyc_List_List*yy1){union Cyc_YYSTYPE _T0;{union Cyc_YYSTYPE _T1;_T1.Charclass_tok.tag= 12U;_T1.Charclass_tok.val= yy1;_T0= _T1;}return _T0;}
# 125 "cyclone/tools/cyclex/parser.cyy"
static short Cyc_yytranslate[280U]={0,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24};
# 200 "cyclone/tools/cyclex/parser.cyy"
static short Cyc_yyr1[33U]={0,25,26,26,27,27,28,28,29,29,29,30,30,31,31,32,33,33,33,33,33,33,33,33,33,33,33,33,34,34,35,35,35};
# 207
static short Cyc_yyr2[33U]={0,6,1,0,5,0,3,0,3,4,6,3,2,3,0,2,1,1,1,1,3,2,2,2,3,2,3,1,2,1,3,1,2};
# 214
static short Cyc_yydefact[59U]={3,2,5,0,0,0,0,7,0,0,0,3,0,0,0,14,8,0,1,27,18,19,16,17,0,0,4,0,9,12,14,0,6,31,0,0,29,0,0,21,22,23,25,0,0,11,15,0,28,20,32,26,24,10,13,30,0,0,0};
# 223
static short Cyc_yydefgoto[11U]={56,2,3,11,7,16,29,30,42,35,50};
# 227
static short Cyc_yypact[59U]={5,- -32768,- -32768,- 5,2,9,- 1,- -32768,15,19,23,31,81,34,23,81,- -32768,2,- -32768,- -32768,- -32768,- -32768,- -32768,- -32768,6,81,47,35,- -32768,42,- -32768,30,- -32768,32,51,41,51,3,81,- -32768,- -32768,- -32768,64,23,81,42,- -32768,53,51,- -32768,51,- -32768,64,- -32768,- -32768,- -32768,62,70,- -32768};
# 236
static short Cyc_yypgoto[11U]={- -32768,60,- -32768,- -32768,55,- 13,43,44,- 12,- -32768,4};
# 244
static short Cyc_yytable[101U]={26,28,4,31,9,6,19,20,21,10,33,1,8,37,38,22,23,24,5,39,40,41,25,51,13,12,52,34,36,14,53,15,31,19,20,21,46,1,48,27,17,38,22,23,24,43,39,40,41,25,19,20,21,44,47,33,49,55,38,22,23,24,57,39,40,41,25,19,20,21,58,18,32,45,0,0,22,23,24,0,39,40,41,25,19,20,21,0,54,0,0,0,0,22,23,24,0,0,0,0,25};
# 257
static short Cyc_yycheck[101U]={12,14,7,15,5,3,3,4,5,10,4,6,3,25,11,12,13,14,23,16,17,18,19,20,5,10,38,21,24,10,43,8,44,3,4,5,6,6,34,5,9,11,12,13,14,10,16,17,18,19,3,4,5,11,22,4,15,4,11,12,13,14,0,16,17,18,19,3,4,5,0,11,17,30,- 1,- 1,12,13,14,- 1,16,17,18,19,3,4,5,- 1,44,- 1,- 1,- 1,- 1,12,13,14,- 1,- 1,- 1,- 1,19};char Cyc_Yystack_overflow[17U]="Yystack_overflow";struct Cyc_Yystack_overflow_exn_struct{char*tag;int f1;};
# 45 "cycbison.simple"
struct Cyc_Yystack_overflow_exn_struct Cyc_Yystack_overflow_val={Cyc_Yystack_overflow,0};
# 79 "cycbison.simple"
extern void Cyc_yyerror(struct _fat_ptr,int,int);
# 89
extern int Cyc_yylex (void);
# 94
static int Cyc_yychar=(int)'\000';
# 96
union Cyc_YYSTYPE Cyc_yylval={.YYINITIALSVAL={1,0}};
# 98
static int Cyc_yynerrs=0;struct Cyc_Yystacktype{union Cyc_YYSTYPE v;};struct _tuple4;struct _tuple3;struct _tuple2;struct _try_env2D{int exit;union Cyc_YYSTYPE*v0;struct Cyc_Yystacktype**v1;};static void _try_body2D(void*env_void){void*_T0;struct _try_env2D*_T1;union Cyc_YYSTYPE*_T2;struct Cyc_Hashtable_Table*_T3;struct _fat_ptr*_T4;struct _fat_ptr*_T5;unsigned _T6;struct _try_env2D*_T7;struct Cyc_Yystacktype**_T8;struct Cyc_Yystacktype*_T9;union Cyc_YYSTYPE*_TA;union Cyc_YYSTYPE*_TB;struct _fat_ptr _TC;void*_TD;void*_TE;_T0= env_void;{struct _try_env2D*env=(struct _try_env2D*)_T0;_T1= env;_T2= _T1->v0;_T3= 
# 170 "cyclone/tools/cyclex/parser.cyy"
_check_null(Cyc_Parser_named_regexps);{size_t _TF=1;_T6= _check_times(_TF,sizeof(struct _fat_ptr));{struct _fat_ptr*_T10=_cycalloc(_T6);_T7= env;_T8= _T7->v1;_T9= *_T8;_TA= & _T9[0U].v;_TB= (union Cyc_YYSTYPE*)_TA;_TC= 
Cyc_yyget_String_tok(_TB);_T10[0]= _TC;_T5= (struct _fat_ptr*)_T10;}_T4= _T5;}_TD= (void*)_T4;_TE= 
# 170
Cyc_Hashtable_lookup(_T3,_TD);({__typeof__(Cyc_Regexp_tok(_TE))_TF=Cyc_Regexp_tok(_TE);*_T2= _TF;});_pop_handler();}}
# 152 "cycbison.simple"
int Cyc_yyparse (void){struct _fat_ptr _T0;struct _RegionHandle*_T1;void*_T2;struct Cyc_Yystacktype*_T3;struct Cyc_Yystacktype*_T4;struct _RegionHandle*_T5;unsigned _T6;size_t _T7;struct _fat_ptr _T8;int _T9;size_t _TA;unsigned char*_TB;short*_TC;int _TD;int _TE;int _TF;int _T10;struct _fat_ptr _T11;int _T12;int _T13;struct Cyc_Yystack_overflow_exn_struct*_T14;struct Cyc_Yystack_overflow_exn_struct*_T15;struct _fat_ptr _T16;int _T17;short*_T18;struct _RegionHandle*_T19;unsigned _T1A;size_t _T1B;int _T1C;size_t _T1D;size_t _T1E;struct _fat_ptr _T1F;size_t _T20;unsigned char*_T21;short*_T22;size_t _T23;struct _fat_ptr _T24;int _T25;struct Cyc_Yystacktype*_T26;struct _RegionHandle*_T27;unsigned _T28;size_t _T29;int _T2A;size_t _T2B;size_t _T2C;struct _fat_ptr _T2D;size_t _T2E;unsigned char*_T2F;struct Cyc_Yystacktype*_T30;size_t _T31;struct _fat_ptr _T32;unsigned char*_T33;struct Cyc_Yystacktype*_T34;short*_T35;int _T36;size_t _T37;char*_T38;short*_T39;short _T3A;int _T3B;int _T3C;int _T3D;int _T3E;int _T3F;short*_T40;int _T41;size_t _T42;short _T43;int _T44;short*_T45;int _T46;size_t _T47;short _T48;int _T49;int _T4A;short*_T4B;int _T4C;size_t _T4D;short _T4E;int _T4F;int _T50;struct _fat_ptr _T51;int _T52;size_t _T53;unsigned char*_T54;struct Cyc_Yystacktype*_T55;struct Cyc_Yystacktype _T56;short*_T57;int _T58;size_t _T59;char*_T5A;short*_T5B;short _T5C;short*_T5D;int _T5E;size_t _T5F;char*_T60;short*_T61;short _T62;struct _fat_ptr _T63;int _T64;int _T65;int _T66;ptrdiff_t _T67;struct _fat_ptr _T68;unsigned char*_T69;unsigned char*_T6A;struct Cyc_Yystacktype*_T6B;struct Cyc_Yystacktype _T6C;int _T6D;int _T6E;struct Cyc_Syntax_Lexer_definition*_T6F;struct Cyc_Yystacktype*_T70;union Cyc_YYSTYPE*_T71;union Cyc_YYSTYPE*_T72;struct Cyc_Syntax_Lexer_definition*_T73;struct Cyc_List_List*_T74;struct Cyc_Yystacktype*_T75;union Cyc_YYSTYPE*_T76;union Cyc_YYSTYPE*_T77;struct Cyc_Yystacktype*_T78;union Cyc_YYSTYPE*_T79;union Cyc_YYSTYPE*_T7A;struct Cyc_List_List*_T7B;struct Cyc_Syntax_Lexer_definition*_T7C;struct Cyc_Yystacktype*_T7D;union Cyc_YYSTYPE*_T7E;union Cyc_YYSTYPE*_T7F;struct Cyc_Yystacktype*_T80;struct Cyc_Yystacktype _T81;struct Cyc_Syntax_Location*_T82;struct Cyc_Hashtable_Table*_T83;struct _fat_ptr*_T84;struct _fat_ptr*_T85;unsigned _T86;struct Cyc_Yystacktype*_T87;union Cyc_YYSTYPE*_T88;union Cyc_YYSTYPE*_T89;struct _fat_ptr _T8A;void*_T8B;struct Cyc_Yystacktype*_T8C;union Cyc_YYSTYPE*_T8D;union Cyc_YYSTYPE*_T8E;void*_T8F;struct Cyc_List_List*_T90;struct Cyc_Yystacktype*_T91;union Cyc_YYSTYPE*_T92;union Cyc_YYSTYPE*_T93;struct Cyc_Yystacktype*_T94;union Cyc_YYSTYPE*_T95;union Cyc_YYSTYPE*_T96;struct _tuple4*_T97;struct Cyc_Yystacktype*_T98;union Cyc_YYSTYPE*_T99;union Cyc_YYSTYPE*_T9A;struct _fat_ptr _T9B;struct Cyc_Yystacktype*_T9C;union Cyc_YYSTYPE*_T9D;union Cyc_YYSTYPE*_T9E;struct _tuple4*_T9F;struct Cyc_Yystacktype*_TA0;union Cyc_YYSTYPE*_TA1;union Cyc_YYSTYPE*_TA2;struct Cyc_Yystacktype*_TA3;union Cyc_YYSTYPE*_TA4;union Cyc_YYSTYPE*_TA5;struct Cyc_Yystacktype*_TA6;union Cyc_YYSTYPE*_TA7;union Cyc_YYSTYPE*_TA8;struct _tuple4*_TA9;struct Cyc_Yystacktype*_TAA;union Cyc_YYSTYPE*_TAB;union Cyc_YYSTYPE*_TAC;struct Cyc_Yystacktype*_TAD;union Cyc_YYSTYPE*_TAE;union Cyc_YYSTYPE*_TAF;struct _tuple3*_TB0;struct Cyc_Yystacktype*_TB1;union Cyc_YYSTYPE*_TB2;union Cyc_YYSTYPE*_TB3;struct Cyc_Yystacktype*_TB4;union Cyc_YYSTYPE*_TB5;union Cyc_YYSTYPE*_TB6;struct Cyc_Yystacktype*_TB7;union Cyc_YYSTYPE*_TB8;union Cyc_YYSTYPE*_TB9;struct Cyc_List_List*_TBA;struct Cyc_Yystacktype*_TBB;union Cyc_YYSTYPE*_TBC;union Cyc_YYSTYPE*_TBD;struct Cyc_Yystacktype*_TBE;union Cyc_YYSTYPE*_TBF;union Cyc_YYSTYPE*_TC0;struct Cyc_List_List*_TC1;struct Cyc_Yystacktype*_TC2;union Cyc_YYSTYPE*_TC3;union Cyc_YYSTYPE*_TC4;struct Cyc_List_List*_TC5;struct Cyc_List_List*_TC6;struct Cyc_List_List*_TC7;struct Cyc_Yystacktype*_TC8;union Cyc_YYSTYPE*_TC9;union Cyc_YYSTYPE*_TCA;struct Cyc_Yystacktype*_TCB;union Cyc_YYSTYPE*_TCC;union Cyc_YYSTYPE*_TCD;struct _tuple2*_TCE;struct Cyc_Yystacktype*_TCF;union Cyc_YYSTYPE*_TD0;union Cyc_YYSTYPE*_TD1;struct Cyc_Yystacktype*_TD2;union Cyc_YYSTYPE*_TD3;union Cyc_YYSTYPE*_TD4;struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_TD5;void*_TD6;struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_TD7;struct Cyc_List_List*_TD8;intptr_t _TD9;void*_TDA;struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_TDB;struct Cyc_List_List*_TDC;struct Cyc_Yystacktype*_TDD;union Cyc_YYSTYPE*_TDE;union Cyc_YYSTYPE*_TDF;char _TE0;int _TE1;intptr_t _TE2;void*_TE3;struct Cyc_Yystacktype*_TE4;union Cyc_YYSTYPE*_TE5;union Cyc_YYSTYPE*_TE6;struct _fat_ptr _TE7;void*_TE8;struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_TE9;struct Cyc_Yystacktype*_TEA;union Cyc_YYSTYPE*_TEB;union Cyc_YYSTYPE*_TEC;void*_TED;struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct*_TEE;struct Cyc_Yystacktype*_TEF;union Cyc_YYSTYPE*_TF0;union Cyc_YYSTYPE*_TF1;void*_TF2;struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct*_TF3;struct Cyc_Yystacktype*_TF4;union Cyc_YYSTYPE*_TF5;union Cyc_YYSTYPE*_TF6;struct Cyc_Syntax_Epsilon_Syntax_Regular_expression_struct*_TF7;struct Cyc_Syntax_Epsilon_Syntax_Regular_expression_struct*_TF8;void*_TF9;struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*_TFA;struct Cyc_Yystacktype*_TFB;union Cyc_YYSTYPE*_TFC;union Cyc_YYSTYPE*_TFD;struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct*_TFE;struct Cyc_Yystacktype*_TFF;union Cyc_YYSTYPE*_T100;union Cyc_YYSTYPE*_T101;void*_T102;struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct*_T103;struct Cyc_Yystacktype*_T104;union Cyc_YYSTYPE*_T105;union Cyc_YYSTYPE*_T106;struct Cyc_Yystacktype*_T107;union Cyc_YYSTYPE*_T108;union Cyc_YYSTYPE*_T109;void*_T10A;struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*_T10B;struct Cyc_Yystacktype*_T10C;union Cyc_YYSTYPE*_T10D;union Cyc_YYSTYPE*_T10E;struct Cyc_Yystacktype*_T10F;union Cyc_YYSTYPE*_T110;union Cyc_YYSTYPE*_T111;void*_T112;struct Cyc_Yystacktype*_T113;union Cyc_YYSTYPE*_T114;union Cyc_YYSTYPE*_T115;void*_T116;void(*_T117)(void*env_void);struct _try_env2D*_T118;int _T119;void*_T11A;char**_T11B;char*_T11C;char*_T11D;struct _fat_ptr _T11E;struct Cyc_String_pa_PrintArg_struct _T11F;struct Cyc_Yystacktype*_T120;union Cyc_YYSTYPE*_T121;union Cyc_YYSTYPE*_T122;struct _fat_ptr _T123;struct _fat_ptr _T124;int _T125;int _T126;struct Cyc_List_List*_T127;struct Cyc_Yystacktype*_T128;union Cyc_YYSTYPE*_T129;union Cyc_YYSTYPE*_T12A;struct Cyc_List_List*_T12B;struct Cyc_List_List*_T12C;struct Cyc_Yystacktype*_T12D;struct Cyc_Yystacktype _T12E;struct Cyc_Yystacktype*_T12F;union Cyc_YYSTYPE*_T130;union Cyc_YYSTYPE*_T131;char _T132;int _T133;struct Cyc_Yystacktype*_T134;union Cyc_YYSTYPE*_T135;union Cyc_YYSTYPE*_T136;char _T137;int _T138;struct Cyc_List_List*_T139;struct Cyc_List_List*_T13A;struct Cyc_Yystacktype*_T13B;union Cyc_YYSTYPE*_T13C;union Cyc_YYSTYPE*_T13D;char _T13E;int _T13F;intptr_t _T140;struct Cyc_Yystacktype*_T141;union Cyc_YYSTYPE*_T142;union Cyc_YYSTYPE*_T143;struct Cyc_List_List*_T144;struct Cyc_Yystacktype*_T145;union Cyc_YYSTYPE*_T146;union Cyc_YYSTYPE*_T147;struct Cyc_List_List*_T148;struct Cyc_List_List*_T149;int _T14A;int _T14B;struct _fat_ptr _T14C;int _T14D;size_t _T14E;unsigned char*_T14F;struct Cyc_Yystacktype*_T150;short*_T151;int _T152;size_t _T153;short _T154;short*_T155;int _T156;size_t _T157;char*_T158;short*_T159;short _T15A;int _T15B;struct _fat_ptr _T15C;int _T15D;size_t _T15E;unsigned char*_T15F;short*_T160;short _T161;int _T162;short*_T163;int _T164;size_t _T165;short _T166;int _T167;struct _fat_ptr _T168;unsigned char*_T169;short*_T16A;int _T16B;size_t _T16C;short _T16D;int _T16E;short*_T16F;int _T170;size_t _T171;short _T172;short*_T173;int _T174;size_t _T175;short _T176;struct _fat_ptr _T177;int _T178;int _T179;struct _fat_ptr _T17A;int _T17B;size_t _T17C;unsigned char*_T17D;short*_T17E;short _T17F;short*_T180;int _T181;size_t _T182;char*_T183;short*_T184;short _T185;int _T186;int _T187;short*_T188;int _T189;size_t _T18A;short _T18B;int _T18C;short*_T18D;int _T18E;size_t _T18F;short _T190;int _T191;int _T192;struct _fat_ptr _T193;int _T194;size_t _T195;unsigned char*_T196;struct Cyc_Yystacktype*_T197;struct Cyc_Yystacktype _T198;struct _RegionHandle _T199=_new_region(0U,"yyregion");struct _RegionHandle*yyregion=& _T199;_push_region(yyregion);{
# 159
int yystate;
int yyn=0;
int yyerrstatus;
int yychar1=0;
# 172 "cycbison.simple"
int yyssp_offset;{size_t _T19A=200U;_T1= yyregion;_T2= _region_calloc(_T1,0U,sizeof(short),_T19A);_T0= _tag_fat(_T2,sizeof(short),_T19A);}{
# 174
struct _fat_ptr yyss=_T0;
# 176
int yyvsp_offset;{size_t _T19A=200U;_T5= yyregion;_T6= _check_times(_T19A,sizeof(struct Cyc_Yystacktype));{struct Cyc_Yystacktype*_T19B=_region_malloc(_T5,0U,_T6);{size_t _T19C=_T19A;size_t i;i= 0;_TL2C: if(i < _T19C)goto _TL2A;else{goto _TL2B;}_TL2A: _T7= i;
# 185
_T19B[_T7].v= Cyc_yylval;i= i + 1;goto _TL2C;_TL2B:;}_T4= (struct Cyc_Yystacktype*)_T19B;}_T3= _T4;}{
# 183
struct _fat_ptr yyvs=_tag_fat(_T3,sizeof(struct Cyc_Yystacktype),200U);
# 188
struct Cyc_Yystacktype*yyyvsp;
# 194
int yystacksize=200;
# 196
union Cyc_YYSTYPE yyval=Cyc_yylval;
# 200
int yylen;
# 207
yystate= 0;
yyerrstatus= 0;
Cyc_yynerrs= 0;
Cyc_yychar= - 2;
# 217
yyssp_offset= - 1;
yyvsp_offset= 0;
# 223
yynewstate: _T8= yyss;
# 225
yyssp_offset= yyssp_offset + 1;_T9= yyssp_offset;_TA= (size_t)_T9;_TB= _check_fat_subscript(_T8,sizeof(short),_TA);_TC= (short*)_TB;_TD= yystate;*_TC= (short)_TD;_TE= yyssp_offset;_TF= yystacksize - 1;_T10= _TF - 7;
# 227
if(_TE < _T10)goto _TL2D;
# 230
if(yystacksize < 10000)goto _TL2F;_T11= 
# 232
_tag_fat("parser stack overflow",sizeof(char),22U);_T12= yystate;_T13= Cyc_yychar;Cyc_yyerror(_T11,_T12,_T13);_T14= & Cyc_Yystack_overflow_val;_T15= (struct Cyc_Yystack_overflow_exn_struct*)_T14;_rethrow(_T15);goto _TL30;_TL2F: _TL30:
# 235
 yystacksize= yystacksize * 2;
if(yystacksize <= 10000)goto _TL31;
yystacksize= 10000;goto _TL32;_TL31: _TL32: _T17= yystacksize;{size_t _T19A=(size_t)_T17;_T19= yyregion;_T1A= _check_times(_T19A,sizeof(short));{short*_T19B=_region_malloc(_T19,0U,_T1A);{size_t _T19C=_T19A;size_t i;i= 0;_TL36: if(i < _T19C)goto _TL34;else{goto _TL35;}_TL34: _T1B= i;_T1C= yyssp_offset;_T1D= (size_t)_T1C;
# 240
if(_T1B > _T1D)goto _TL37;_T1E= i;_T1F= yyss;_T20= i;_T21= _check_fat_subscript(_T1F,sizeof(short),_T20);_T22= (short*)_T21;_T19B[_T1E]= *_T22;goto _TL38;_TL37: _T23= i;_T19B[_T23]= 0;_TL38: i= i + 1;goto _TL36;_TL35:;}_T18= (short*)_T19B;}_T16= 
# 238
_tag_fat(_T18,sizeof(short),_T19A);}{struct _fat_ptr yyss1=_T16;_T25= yystacksize;{size_t _T19A=(size_t)_T25;_T27= yyregion;_T28= _check_times(_T19A,sizeof(struct Cyc_Yystacktype));{struct Cyc_Yystacktype*_T19B=_region_malloc(_T27,0U,_T28);{size_t _T19C=_T19A;size_t i;i= 0;_TL3C: if(i < _T19C)goto _TL3A;else{goto _TL3B;}_TL3A: _T29= i;_T2A= yyssp_offset;_T2B= (size_t)_T2A;
# 250
if(_T29 > _T2B)goto _TL3D;_T2C= i;_T2D= yyvs;_T2E= i;_T2F= _check_fat_subscript(_T2D,sizeof(struct Cyc_Yystacktype),_T2E);_T30= (struct Cyc_Yystacktype*)_T2F;_T19B[_T2C]= *_T30;goto _TL3E;_TL3D: _T31= i;_T32= yyvs;_T33= _check_fat_subscript(_T32,sizeof(struct Cyc_Yystacktype),0U);_T34= (struct Cyc_Yystacktype*)_T33;_T19B[_T31]= *_T34;_TL3E: i= i + 1;goto _TL3C;_TL3B:;}_T26= (struct Cyc_Yystacktype*)_T19B;}_T24= 
# 248
_tag_fat(_T26,sizeof(struct Cyc_Yystacktype),_T19A);}{struct _fat_ptr yyvs1=_T24;
# 253
yyss= yyss1;
yyvs= yyvs1;}}goto _TL2E;_TL2D: _TL2E: goto yybackup;
# 265
yybackup: _T35= Cyc_yypact;_T36= yystate;_T37= (size_t)_T36;_T38= _check_known_subscript_notnull(_T35,59U,sizeof(short),_T37);_T39= (short*)_T38;_T3A= *_T39;
# 281
yyn= (int)_T3A;_T3B= yyn;_T3C= - 32768;
if(_T3B!=_T3C)goto _TL3F;goto yydefault;_TL3F: _T3D= Cyc_yychar;_T3E= - 2;
# 289
if(_T3D!=_T3E)goto _TL41;
# 295
Cyc_yychar= Cyc_yylex();goto _TL42;_TL41: _TL42:
# 299
 if(Cyc_yychar > 0)goto _TL43;
# 301
yychar1= 0;
Cyc_yychar= 0;goto _TL44;
# 310
_TL43: if(Cyc_yychar <= 0)goto _TL45;if(Cyc_yychar > 279)goto _TL45;_T40= Cyc_yytranslate;_T41= Cyc_yychar;_T42= (size_t)_T41;_T43= _T40[_T42];_T3F= (int)_T43;goto _TL46;_TL45: _T3F= 36;_TL46: yychar1= _T3F;_TL44: _T44= yychar1;
# 327 "cycbison.simple"
yyn= yyn + _T44;
if(yyn < 0)goto _TL49;else{goto _TL4B;}_TL4B: if(yyn > 100)goto _TL49;else{goto _TL4A;}_TL4A: _T45= Cyc_yycheck;_T46= yyn;_T47= (size_t)_T46;_T48= _T45[_T47];_T49= (int)_T48;_T4A= yychar1;if(_T49!=_T4A)goto _TL49;else{goto _TL47;}
_TL49: goto yydefault;_TL47: _T4B= Cyc_yytable;_T4C= yyn;_T4D= (size_t)_T4C;_T4E= _T4B[_T4D];
# 331
yyn= (int)_T4E;
# 338
if(yyn >= 0)goto _TL4C;_T4F= yyn;_T50= - 32768;
# 340
if(_T4F!=_T50)goto _TL4E;goto yyerrlab;_TL4E:
# 342
 yyn= - yyn;goto yyreduce;
# 345
_TL4C: if(yyn!=0)goto _TL50;goto yyerrlab;_TL50:
# 348
 if(yyn!=58)goto _TL52;{int _T19A=0;_npop_handler(0);return _T19A;}_TL52:
# 359
 if(Cyc_yychar==0)goto _TL54;
Cyc_yychar= - 2;goto _TL55;_TL54: _TL55: _T51= yyvs;
# 365
yyvsp_offset= yyvsp_offset + 1;_T52= yyvsp_offset;_T53= (size_t)_T52;_T54= _check_fat_subscript(_T51,sizeof(struct Cyc_Yystacktype),_T53);_T55= (struct Cyc_Yystacktype*)_T54;{struct Cyc_Yystacktype _T19A;_T19A.v= Cyc_yylval;_T56= _T19A;}*_T55= _T56;
# 369
if(yyerrstatus==0)goto _TL56;
yyerrstatus= yyerrstatus + -1;goto _TL57;_TL56: _TL57:
# 372
 yystate= yyn;goto yynewstate;
# 376
yydefault: _T57= Cyc_yydefact;_T58= yystate;_T59= (size_t)_T58;_T5A= _check_known_subscript_notnull(_T57,59U,sizeof(short),_T59);_T5B= (short*)_T5A;_T5C= *_T5B;
# 378
yyn= (int)_T5C;
if(yyn!=0)goto _TL58;goto yyerrlab;_TL58:
# 384
 yyreduce: _T5D= Cyc_yyr2;_T5E= yyn;_T5F= (size_t)_T5E;_T60= _check_known_subscript_notnull(_T5D,33U,sizeof(short),_T5F);_T61= (short*)_T60;_T62= *_T61;
# 386
yylen= (int)_T62;_T63= yyvs;_T64= yyvsp_offset + 1;_T65= yylen;_T66= _T64 - _T65;_T67= (ptrdiff_t)_T66;_T68= 
_fat_ptr_plus(_T63,sizeof(struct Cyc_Yystacktype),_T67);_T69= _untag_fat_ptr_check_bound(_T68,sizeof(struct Cyc_Yystacktype),7U);_T6A= _check_null(_T69);yyyvsp= (struct Cyc_Yystacktype*)_T6A;
if(yylen <= 0)goto _TL5A;_T6B= yyyvsp;_T6C= _T6B[0U];
yyval= _T6C.v;goto _TL5B;_TL5A: _TL5B: _T6D= yyn;_T6E= (int)_T6D;switch(_T6E){case 1:  {
# 116 "cyclone/tools/cyclex/parser.cyy"
struct Cyc_Syntax_Lexer_definition*ans;ans= _cycalloc(sizeof(struct Cyc_Syntax_Lexer_definition));_T6F= ans;_T70= yyyvsp;_T71= & _T70[0U].v;_T72= (union Cyc_YYSTYPE*)_T71;({__typeof__(Cyc_yyget_Location_tok(_T72))_T19A=Cyc_yyget_Location_tok(_T72);_T6F->header= _T19A;});_T73= ans;{struct Cyc_List_List*_T19A=_cycalloc(sizeof(struct Cyc_List_List));_T75= yyyvsp;_T76= & _T75[3U].v;_T77= (union Cyc_YYSTYPE*)_T76;({__typeof__(Cyc_yyget_Entrypoint_tok(_T77))_T19B=Cyc_yyget_Entrypoint_tok(_T77);_T19A->hd= _T19B;});_T78= yyyvsp;_T79= & _T78[4U].v;_T7A= (union Cyc_YYSTYPE*)_T79;_T7B= Cyc_yyget_Entrypoint_List_tok(_T7A);({__typeof__(Cyc_List_rev(_T7B))_T19B=Cyc_List_rev(_T7B);_T19A->tl= _T19B;});_T74= (struct Cyc_List_List*)_T19A;}_T73->entrypoints= _T74;_T7C= ans;_T7D= yyyvsp;_T7E= & _T7D[5U].v;_T7F= (union Cyc_YYSTYPE*)_T7E;({__typeof__(Cyc_yyget_Location_tok(_T7F))_T19A=Cyc_yyget_Location_tok(_T7F);_T7C->trailer= _T19A;});
yyval= Cyc_Lexer_definition_tok(ans);
Cyc_Parser_parse_result= ans;goto _LL0;}case 2: _T80= yyyvsp;_T81= _T80[0U];
# 122
yyval= _T81.v;goto _LL0;case 3:{struct Cyc_Syntax_Location*_T19A=_cycalloc(sizeof(struct Cyc_Syntax_Location));
# 123 "cyclone/tools/cyclex/parser.cyy"
_T19A->start_pos= 0;_T19A->end_pos= 0;_T19A->start_line= 1;_T19A->start_col= 0;_T82= (struct Cyc_Syntax_Location*)_T19A;}yyval= Cyc_Location_tok(_T82);goto _LL0;case 4: _T83= 
# 127 "cyclone/tools/cyclex/parser.cyy"
_check_null(Cyc_Parser_named_regexps);{size_t _T19A=1;_T86= _check_times(_T19A,sizeof(struct _fat_ptr));{struct _fat_ptr*_T19B=_cycalloc(_T86);_T87= yyyvsp;_T88= & _T87[2U].v;_T89= (union Cyc_YYSTYPE*)_T88;_T8A= 
Cyc_yyget_String_tok(_T89);_T19B[0]= _T8A;_T85= (struct _fat_ptr*)_T19B;}_T84= _T85;}_T8B= (void*)_T84;_T8C= yyyvsp;_T8D= & _T8C[4U].v;_T8E= (union Cyc_YYSTYPE*)_T8D;_T8F= Cyc_yyget_Regexp_tok(_T8E);
# 127
Cyc_Hashtable_insert(_T83,_T8B,_T8F);
# 129
yyval= Cyc_Int_tok(0);goto _LL0;case 5:
# 130 "cyclone/tools/cyclex/parser.cyy"
 yyval= Cyc_Int_tok(0);goto _LL0;case 6:{struct Cyc_List_List*_T19A=_cycalloc(sizeof(struct Cyc_List_List));_T91= yyyvsp;_T92= & _T91[2U].v;_T93= (union Cyc_YYSTYPE*)_T92;
# 134 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_Entrypoint_tok(_T93))_T19B=Cyc_yyget_Entrypoint_tok(_T93);_T19A->hd= _T19B;});_T94= yyyvsp;_T95= & _T94[0U].v;_T96= (union Cyc_YYSTYPE*)_T95;({__typeof__(Cyc_yyget_Entrypoint_List_tok(_T96))_T19B=Cyc_yyget_Entrypoint_List_tok(_T96);_T19A->tl= _T19B;});_T90= (struct Cyc_List_List*)_T19A;}yyval= Cyc_Entrypoint_List_tok(_T90);goto _LL0;case 7:
# 135 "cyclone/tools/cyclex/parser.cyy"
 yyval= Cyc_Entrypoint_List_tok(0);goto _LL0;case 8:{struct _tuple4*_T19A=_cycalloc(sizeof(struct _tuple4));_T98= yyyvsp;_T99= & _T98[0U].v;_T9A= (union Cyc_YYSTYPE*)_T99;
# 138 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_String_tok(_T9A))_T19B=Cyc_yyget_String_tok(_T9A);_T19A->f0= _T19B;});_T9B= _tag_fat(0,0,0);_T19A->f1= _T9B;_T19A->f2= 0;_T9C= yyyvsp;_T9D= & _T9C[2U].v;_T9E= (union Cyc_YYSTYPE*)_T9D;({__typeof__(Cyc_yyget_Acase_List_tok(_T9E))_T19B=Cyc_yyget_Acase_List_tok(_T9E);_T19A->f3= _T19B;});_T97= (struct _tuple4*)_T19A;}yyval= Cyc_Entrypoint_tok(_T97);goto _LL0;case 9:{struct _tuple4*_T19A=_cycalloc(sizeof(struct _tuple4));_TA0= yyyvsp;_TA1= & _TA0[0U].v;_TA2= (union Cyc_YYSTYPE*)_TA1;
# 141 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_String_tok(_TA2))_T19B=Cyc_yyget_String_tok(_TA2);_T19A->f0= _T19B;});_TA3= yyyvsp;_TA4= & _TA3[1U].v;_TA5= (union Cyc_YYSTYPE*)_TA4;({__typeof__(Cyc_yyget_String_tok(_TA5))_T19B=Cyc_yyget_String_tok(_TA5);_T19A->f1= _T19B;});_T19A->f2= 0;_TA6= yyyvsp;_TA7= & _TA6[3U].v;_TA8= (union Cyc_YYSTYPE*)_TA7;({__typeof__(Cyc_yyget_Acase_List_tok(_TA8))_T19B=Cyc_yyget_Acase_List_tok(_TA8);_T19A->f3= _T19B;});_T9F= (struct _tuple4*)_T19A;}yyval= Cyc_Entrypoint_tok(_T9F);goto _LL0;case 10:{struct _tuple4*_T19A=_cycalloc(sizeof(struct _tuple4));_TAA= yyyvsp;_TAB= & _TAA[0U].v;_TAC= (union Cyc_YYSTYPE*)_TAB;
# 144 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_String_tok(_TAC))_T19B=Cyc_yyget_String_tok(_TAC);_T19A->f0= _T19B;});_TAD= yyyvsp;_TAE= & _TAD[1U].v;_TAF= (union Cyc_YYSTYPE*)_TAE;({__typeof__(Cyc_yyget_String_tok(_TAF))_T19B=Cyc_yyget_String_tok(_TAF);_T19A->f1= _T19B;});{struct _tuple3*_T19B=_cycalloc(sizeof(struct _tuple3));_TB1= yyyvsp;_TB2= & _TB1[2U].v;_TB3= (union Cyc_YYSTYPE*)_TB2;({__typeof__(Cyc_yyget_String_tok(_TB3))_T19C=Cyc_yyget_String_tok(_TB3);_T19B->f0= _T19C;});_TB4= yyyvsp;_TB5= & _TB4[3U].v;_TB6= (union Cyc_YYSTYPE*)_TB5;({__typeof__(Cyc_yyget_String_tok(_TB6))_T19C=Cyc_yyget_String_tok(_TB6);_T19B->f1= _T19C;});_TB0= (struct _tuple3*)_T19B;}_T19A->f2= _TB0;_TB7= yyyvsp;_TB8= & _TB7[5U].v;_TB9= (union Cyc_YYSTYPE*)_TB8;({__typeof__(Cyc_yyget_Acase_List_tok(_TB9))_T19B=Cyc_yyget_Acase_List_tok(_TB9);_T19A->f3= _T19B;});_TA9= (struct _tuple4*)_T19A;}yyval= Cyc_Entrypoint_tok(_TA9);goto _LL0;case 11:{struct Cyc_List_List*_T19A=_cycalloc(sizeof(struct Cyc_List_List));_TBB= yyyvsp;_TBC= & _TBB[1U].v;_TBD= (union Cyc_YYSTYPE*)_TBC;
# 148
({__typeof__(Cyc_yyget_Acase_tok(_TBD))_T19B=Cyc_yyget_Acase_tok(_TBD);_T19A->hd= _T19B;});_TBE= yyyvsp;_TBF= & _TBE[2U].v;_TC0= (union Cyc_YYSTYPE*)_TBF;_TC1= Cyc_yyget_Acase_List_tok(_TC0);({__typeof__(Cyc_List_rev(_TC1))_T19B=Cyc_List_rev(_TC1);_T19A->tl= _T19B;});_TBA= (struct Cyc_List_List*)_T19A;}yyval= Cyc_Acase_List_tok(_TBA);goto _LL0;case 12: _TC2= yyyvsp;_TC3= & _TC2[1U].v;_TC4= (union Cyc_YYSTYPE*)_TC3;_TC5= 
# 149 "cyclone/tools/cyclex/parser.cyy"
Cyc_yyget_Acase_List_tok(_TC4);_TC6= Cyc_List_rev(_TC5);yyval= Cyc_Acase_List_tok(_TC6);goto _LL0;case 13:{struct Cyc_List_List*_T19A=_cycalloc(sizeof(struct Cyc_List_List));_TC8= yyyvsp;_TC9= & _TC8[2U].v;_TCA= (union Cyc_YYSTYPE*)_TC9;
# 152
({__typeof__(Cyc_yyget_Acase_tok(_TCA))_T19B=Cyc_yyget_Acase_tok(_TCA);_T19A->hd= _T19B;});_TCB= yyyvsp;_TCC= & _TCB[0U].v;_TCD= (union Cyc_YYSTYPE*)_TCC;({__typeof__(Cyc_yyget_Acase_List_tok(_TCD))_T19B=Cyc_yyget_Acase_List_tok(_TCD);_T19A->tl= _T19B;});_TC7= (struct Cyc_List_List*)_T19A;}yyval= Cyc_Acase_List_tok(_TC7);goto _LL0;case 14:
# 153 "cyclone/tools/cyclex/parser.cyy"
 yyval= Cyc_Acase_List_tok(0);goto _LL0;case 15:{struct _tuple2*_T19A=_cycalloc(sizeof(struct _tuple2));_TCF= yyyvsp;_TD0= & _TCF[0U].v;_TD1= (union Cyc_YYSTYPE*)_TD0;
# 155 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_Regexp_tok(_TD1))_T19B=Cyc_yyget_Regexp_tok(_TD1);_T19A->f0= _T19B;});_TD2= yyyvsp;_TD3= & _TD2[1U].v;_TD4= (union Cyc_YYSTYPE*)_TD3;({__typeof__(Cyc_yyget_Location_tok(_TD4))_T19B=Cyc_yyget_Location_tok(_TD4);_T19A->f1= _T19B;});_TCE= (struct _tuple2*)_T19A;}yyval= Cyc_Acase_tok(_TCE);goto _LL0;case 16:{struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_T19A=_cycalloc(sizeof(struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct));_T19A->tag= 1;
# 158
({__typeof__(Cyc_Parser_all_chars())_T19B=Cyc_Parser_all_chars();_T19A->f1= _T19B;});_TD5= (struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*)_T19A;}_TD6= (void*)_TD5;yyval= Cyc_Regexp_tok(_TD6);goto _LL0;case 17:{struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_T19A=_cycalloc(sizeof(struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct));_T19A->tag= 1;{struct Cyc_List_List*_T19B=_cycalloc(sizeof(struct Cyc_List_List));_TD9= (intptr_t)256;
# 160 "cyclone/tools/cyclex/parser.cyy"
_T19B->hd= (void*)_TD9;_T19B->tl= 0;_TD8= (struct Cyc_List_List*)_T19B;}_T19A->f1= _TD8;_TD7= (struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*)_T19A;}_TDA= (void*)_TD7;yyval= Cyc_Regexp_tok(_TDA);goto _LL0;case 18:{struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_T19A=_cycalloc(sizeof(struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct));_T19A->tag= 1;{struct Cyc_List_List*_T19B=_cycalloc(sizeof(struct Cyc_List_List));_TDD= yyyvsp;_TDE= & _TDD[0U].v;_TDF= (union Cyc_YYSTYPE*)_TDE;_TE0= 
# 161 "cyclone/tools/cyclex/parser.cyy"
Cyc_yyget_Char_tok(_TDF);_TE1= (int)_TE0;_TE2= (intptr_t)_TE1;_T19B->hd= (void*)_TE2;_T19B->tl= 0;_TDC= (struct Cyc_List_List*)_T19B;}_T19A->f1= _TDC;_TDB= (struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*)_T19A;}_TE3= (void*)_TDB;yyval= Cyc_Regexp_tok(_TE3);goto _LL0;case 19: _TE4= yyyvsp;_TE5= & _TE4[0U].v;_TE6= (union Cyc_YYSTYPE*)_TE5;_TE7= 
# 162 "cyclone/tools/cyclex/parser.cyy"
Cyc_yyget_String_tok(_TE6);_TE8= Cyc_Parser_regexp_for_string(_TE7);yyval= Cyc_Regexp_tok(_TE8);goto _LL0;case 20:{struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_T19A=_cycalloc(sizeof(struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct));_T19A->tag= 1;_TEA= yyyvsp;_TEB= & _TEA[1U].v;_TEC= (union Cyc_YYSTYPE*)_TEB;
# 163 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_Charclass_tok(_TEC))_T19B=Cyc_yyget_Charclass_tok(_TEC);_T19A->f1= _T19B;});_TE9= (struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*)_T19A;}_TED= (void*)_TE9;yyval= Cyc_Regexp_tok(_TED);goto _LL0;case 21:{struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct*_T19A=_cycalloc(sizeof(struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct));_T19A->tag= 4;_TEF= yyyvsp;_TF0= & _TEF[0U].v;_TF1= (union Cyc_YYSTYPE*)_TF0;
# 164 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_Regexp_tok(_TF1))_T19B=Cyc_yyget_Regexp_tok(_TF1);_T19A->f1= _T19B;});_TEE= (struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct*)_T19A;}_TF2= (void*)_TEE;yyval= Cyc_Regexp_tok(_TF2);goto _LL0;case 22:{struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct*_T19A=_cycalloc(sizeof(struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct));_T19A->tag= 3;_TF4= yyyvsp;_TF5= & _TF4[0U].v;_TF6= (union Cyc_YYSTYPE*)_TF5;
# 165 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_Regexp_tok(_TF6))_T19B=Cyc_yyget_Regexp_tok(_TF6);_T19A->f1= _T19B;});_TF7= & Cyc_Syntax_Epsilon_val;_TF8= (struct Cyc_Syntax_Epsilon_Syntax_Regular_expression_struct*)_TF7;_T19A->f2= (void*)_TF8;_TF3= (struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct*)_T19A;}_TF9= (void*)_TF3;yyval= Cyc_Regexp_tok(_TF9);goto _LL0;case 23:{struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*_T19A=_cycalloc(sizeof(struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct));_T19A->tag= 2;_TFB= yyyvsp;_TFC= & _TFB[0U].v;_TFD= (union Cyc_YYSTYPE*)_TFC;
# 166 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_Regexp_tok(_TFD))_T19B=Cyc_yyget_Regexp_tok(_TFD);_T19A->f1= _T19B;});{struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct*_T19B=_cycalloc(sizeof(struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct));_T19B->tag= 4;_TFF= yyyvsp;_T100= & _TFF[0U].v;_T101= (union Cyc_YYSTYPE*)_T100;({__typeof__(Cyc_yyget_Regexp_tok(_T101))_T19C=Cyc_yyget_Regexp_tok(_T101);_T19B->f1= _T19C;});_TFE= (struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct*)_T19B;}_T19A->f2= (void*)_TFE;_TFA= (struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*)_T19A;}_T102= (void*)_TFA;yyval= Cyc_Regexp_tok(_T102);goto _LL0;case 24:{struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct*_T19A=_cycalloc(sizeof(struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct));_T19A->tag= 3;_T104= yyyvsp;_T105= & _T104[0U].v;_T106= (union Cyc_YYSTYPE*)_T105;
# 167 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_Regexp_tok(_T106))_T19B=Cyc_yyget_Regexp_tok(_T106);_T19A->f1= _T19B;});_T107= yyyvsp;_T108= & _T107[2U].v;_T109= (union Cyc_YYSTYPE*)_T108;({__typeof__(Cyc_yyget_Regexp_tok(_T109))_T19B=Cyc_yyget_Regexp_tok(_T109);_T19A->f2= _T19B;});_T103= (struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct*)_T19A;}_T10A= (void*)_T103;yyval= Cyc_Regexp_tok(_T10A);goto _LL0;case 25:{struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*_T19A=_cycalloc(sizeof(struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct));_T19A->tag= 2;_T10C= yyyvsp;_T10D= & _T10C[0U].v;_T10E= (union Cyc_YYSTYPE*)_T10D;
# 168 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_Regexp_tok(_T10E))_T19B=Cyc_yyget_Regexp_tok(_T10E);_T19A->f1= _T19B;});_T10F= yyyvsp;_T110= & _T10F[1U].v;_T111= (union Cyc_YYSTYPE*)_T110;({__typeof__(Cyc_yyget_Regexp_tok(_T111))_T19B=Cyc_yyget_Regexp_tok(_T111);_T19A->f2= _T19B;});_T10B= (struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*)_T19A;}_T112= (void*)_T10B;yyval= Cyc_Regexp_tok(_T112);goto _LL0;case 26: _T113= yyyvsp;_T114= & _T113[1U].v;_T115= (union Cyc_YYSTYPE*)_T114;_T116= 
# 169 "cyclone/tools/cyclex/parser.cyy"
Cyc_yyget_Regexp_tok(_T115);yyval= Cyc_Regexp_tok(_T116);goto _LL0;case 27:{struct _try_env2D _T19A;_T19A.exit= 0;_T19A.v0= & yyval;_T19A.v1= & yyyvsp;_T117= _try_body2D;_T118= & _T19A;_T119= _cyc_try(_T117,_T118);if(!_T119)goto _TL5D;_T11A= Cyc_Core_get_exn_thrown();{void*_T19B=(void*)_T11A;void*_T19C;_T11B= (char**)_T19B;_T11C= *_T11B;_T11D= Cyc_Core_Not_found;if(_T11C!=_T11D)goto _TL5F;{struct Cyc_String_pa_PrintArg_struct _T19D;_T19D.tag= 0;_T120= yyyvsp;_T121= & _T120[0U].v;_T122= (union Cyc_YYSTYPE*)_T121;
# 174 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_String_tok(_T122))_T19E=Cyc_yyget_String_tok(_T122);_T19D.f1= _T19E;});_T11F= _T19D;}{struct Cyc_String_pa_PrintArg_struct _T19D=_T11F;void*_T19E[1];_T19E[0]= & _T19D;_T123= _tag_fat("Reference to unbound regexp name `%s'",sizeof(char),38U);_T124= _tag_fat(_T19E,sizeof(void*),1);_T11E= Cyc_aprintf(_T123,_T124);}_T125= - 1;_T126= - 1;Cyc_yyerror(_T11E,_T125,_T126);goto _LL43;_TL5F: _T19C= _T19B;{void*exn=_T19C;_rethrow(exn);}_LL43:;}goto _TL5E;_TL5D: _TL5E:;}goto _LL0;case 28: _T127= 
# 180
Cyc_Parser_all_chars();_T128= yyyvsp;_T129= & _T128[1U].v;_T12A= (union Cyc_YYSTYPE*)_T129;_T12B= Cyc_yyget_Charclass_tok(_T12A);_T12C= Cyc_Parser_subtract(_T127,_T12B);yyval= Cyc_Charclass_tok(_T12C);goto _LL0;case 29: _T12D= yyyvsp;_T12E= _T12D[0U];
# 181 "cyclone/tools/cyclex/parser.cyy"
yyval= _T12E.v;goto _LL0;case 30: _T12F= yyyvsp;_T130= & _T12F[0U].v;_T131= (union Cyc_YYSTYPE*)_T130;_T132= 
# 184
Cyc_yyget_Char_tok(_T131);_T133= (int)_T132;_T134= yyyvsp;_T135= & _T134[2U].v;_T136= (union Cyc_YYSTYPE*)_T135;_T137= Cyc_yyget_Char_tok(_T136);_T138= (int)_T137;_T139= Cyc_Parser_char_class(_T133,_T138);yyval= Cyc_Charclass_tok(_T139);goto _LL0;case 31:{struct Cyc_List_List*_T19A=_cycalloc(sizeof(struct Cyc_List_List));_T13B= yyyvsp;_T13C= & _T13B[0U].v;_T13D= (union Cyc_YYSTYPE*)_T13C;_T13E= 
# 185 "cyclone/tools/cyclex/parser.cyy"
Cyc_yyget_Char_tok(_T13D);_T13F= (int)_T13E;_T140= (intptr_t)_T13F;_T19A->hd= (void*)_T140;_T19A->tl= 0;_T13A= (struct Cyc_List_List*)_T19A;}yyval= Cyc_Charclass_tok(_T13A);goto _LL0;case 32: _T141= yyyvsp;_T142= & _T141[0U].v;_T143= (union Cyc_YYSTYPE*)_T142;_T144= 
# 186 "cyclone/tools/cyclex/parser.cyy"
Cyc_yyget_Charclass_tok(_T143);_T145= yyyvsp;_T146= & _T145[1U].v;_T147= (union Cyc_YYSTYPE*)_T146;_T148= Cyc_yyget_Charclass_tok(_T147);_T149= Cyc_List_append(_T144,_T148);yyval= Cyc_Charclass_tok(_T149);goto _LL0;default: goto _LL0;}_LL0: _T14A= yylen;
# 401 "cycbison_simple"
yyvsp_offset= yyvsp_offset - _T14A;_T14B= yylen;
yyssp_offset= yyssp_offset - _T14B;_T14C= yyvs;
# 415 "cycbison_simple"
yyvsp_offset= yyvsp_offset + 1;_T14D= yyvsp_offset;_T14E= (size_t)_T14D;_T14F= _check_fat_subscript(_T14C,sizeof(struct Cyc_Yystacktype),_T14E);_T150= (struct Cyc_Yystacktype*)_T14F;(*_T150).v= yyval;_T151= Cyc_yyr1;_T152= yyn;_T153= (size_t)_T152;_T154= _T151[_T153];
# 438 "cycbison_simple"
yyn= (int)_T154;_T155= Cyc_yypgoto;_T156= yyn - 25;_T157= (size_t)_T156;_T158= _check_known_subscript_notnull(_T155,11U,sizeof(short),_T157);_T159= (short*)_T158;_T15A= *_T159;_T15B= (int)_T15A;_T15C= yyss;_T15D= yyssp_offset;_T15E= (size_t)_T15D;_T15F= _check_fat_subscript(_T15C,sizeof(short),_T15E);_T160= (short*)_T15F;_T161= *_T160;_T162= (int)_T161;
# 440
yystate= _T15B + _T162;
if(yystate < 0)goto _TL61;if(yystate > 100)goto _TL61;_T163= Cyc_yycheck;_T164= yystate;_T165= (size_t)_T164;_T166= _T163[_T165];_T167= (int)_T166;_T168= yyss;_T169= _T168.curr;_T16A= (short*)_T169;_T16B= yyssp_offset;_T16C= (size_t)_T16B;_T16D= _T16A[_T16C];_T16E= (int)_T16D;if(_T167!=_T16E)goto _TL61;_T16F= Cyc_yytable;_T170= yystate;_T171= (size_t)_T170;_T172= _T16F[_T171];
yystate= (int)_T172;goto _TL62;
# 444
_TL61: _T173= Cyc_yydefgoto;_T174= yyn - 25;_T175= (size_t)_T174;_T176= _T173[_T175];yystate= (int)_T176;_TL62: goto yynewstate;
# 448
yyerrlab:
# 450
 if(yyerrstatus!=0)goto _TL63;
# 453
Cyc_yynerrs= Cyc_yynerrs + 1;_T177= 
# 493 "cycbison_simple"
_tag_fat("parse error",sizeof(char),12U);_T178= yystate;_T179= Cyc_yychar;Cyc_yyerror(_T177,_T178,_T179);goto _TL64;_TL63: _TL64: goto yyerrlab1;
# 497
yyerrlab1:
# 499
 if(yyerrstatus!=3)goto _TL65;
# 504
if(Cyc_yychar!=0)goto _TL67;{int _T19A=1;_npop_handler(0);return _T19A;}_TL67:
# 513
 Cyc_yychar= - 2;goto _TL66;_TL65: _TL66:
# 519
 yyerrstatus= 3;goto yyerrhandle;
# 523
yyerrdefault:
# 534 "cycbison_simple"
 yyerrpop:
# 536
 if(yyssp_offset!=0)goto _TL69;{int _T19A=1;_npop_handler(0);return _T19A;}_TL69:
# 538
 yyvsp_offset= yyvsp_offset + -1;_T17A= yyss;
yyssp_offset= yyssp_offset + -1;_T17B= yyssp_offset;_T17C= (size_t)_T17B;_T17D= _check_fat_subscript(_T17A,sizeof(short),_T17C);_T17E= (short*)_T17D;_T17F= *_T17E;yystate= (int)_T17F;
# 553 "cycbison_simple"
yyerrhandle: _T180= Cyc_yypact;_T181= yystate;_T182= (size_t)_T181;_T183= _check_known_subscript_notnull(_T180,59U,sizeof(short),_T182);_T184= (short*)_T183;_T185= *_T184;
yyn= (int)_T185;_T186= yyn;_T187= - 32768;
if(_T186!=_T187)goto _TL6B;goto yyerrdefault;_TL6B:
# 558
 yyn= yyn + 1;
if(yyn < 0)goto _TL6F;else{goto _TL71;}_TL71: if(yyn > 100)goto _TL6F;else{goto _TL70;}_TL70: _T188= Cyc_yycheck;_T189= yyn;_T18A= (size_t)_T189;_T18B= _T188[_T18A];_T18C= (int)_T18B;if(_T18C!=1)goto _TL6F;else{goto _TL6D;}
_TL6F: goto yyerrdefault;_TL6D: _T18D= Cyc_yytable;_T18E= yyn;_T18F= (size_t)_T18E;_T190= _T18D[_T18F];
# 562
yyn= (int)_T190;
if(yyn >= 0)goto _TL72;_T191= yyn;_T192= - 32768;
# 565
if(_T191!=_T192)goto _TL74;goto yyerrpop;_TL74:
# 567
 yyn= - yyn;goto yyreduce;
# 570
_TL72: if(yyn!=0)goto _TL76;goto yyerrpop;_TL76:
# 573
 if(yyn!=58)goto _TL78;{int _T19A=0;_npop_handler(0);return _T19A;}_TL78: _T193= yyvs;
# 584 "cycbison_simple"
yyvsp_offset= yyvsp_offset + 1;_T194= yyvsp_offset;_T195= (size_t)_T194;_T196= _check_fat_subscript(_T193,sizeof(struct Cyc_Yystacktype),_T195);_T197= (struct Cyc_Yystacktype*)_T196;{struct Cyc_Yystacktype _T19A;_T19A.v= Cyc_yylval;_T198= _T19A;}*_T197= _T198;
# 587
yystate= yyn;goto yynewstate;}}}_pop_region();}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};extern int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*);void* __attribute__((weak )) Cyc_Hashtable_hash_stringptr__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Hashtable_hash_stringptr((struct _fat_ptr*)a0));}const struct _CycFn Cyc_Hashtable_hash_stringptr__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Hashtable_hash_stringptr__entry,(void(*)(void))Cyc_Hashtable_hash_stringptr};
# 191 "cyclone/tools/cyclex/parser.cyy"
struct Cyc_Syntax_Lexer_definition*Cyc_Parser_parse_file(struct Cyc___cycFILE*f){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Syntax_Lexer_definition*_T3;_T0= & Cyc_strptrcmp__fn;_T1= & Cyc_Hashtable_hash_stringptr__fn;
Cyc_Parser_named_regexps= Cyc_Hashtable_create(13,_T0,_T1);
# 194
Cyc_Parser_parse_result= 0;{struct Cyc_Core_Opt*_T4=_cycalloc(sizeof(struct Cyc_Core_Opt));
({__typeof__(Cyc_Lexing_from_file(f))_T5=Cyc_Lexing_from_file(f);_T4->v= _T5;});_T2= (struct Cyc_Core_Opt*)_T4;}Cyc_Parser_lbuf= _T2;
Cyc_yyparse();_T3= Cyc_Parser_parse_result;
return _T3;}
