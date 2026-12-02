#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Failure[8U];struct Cyc_Core_Failure_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Not_found[10U];struct Cyc_Core_Not_found_exn_struct{char*tag;};struct Cyc___cycFILE;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 173 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 314
extern long Cyc_List_memq(struct Cyc_List_List*,void*);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);
# 88
extern int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*);struct Cyc___cycFILE;
# 75 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_Lexing_lexbuf{const struct _CycFn*refill_buff;void*refill_state;struct _fat_ptr lex_buffer;int lex_buffer_len;int lex_abs_pos;int lex_start_pos;int lex_curr_pos;int lex_last_pos;int lex_last_action;long lex_eof_reached;};
# 78 "./cyclone/library/std/lexing.h"
extern struct Cyc_Lexing_lexbuf*Cyc_Lexing_from_file(struct Cyc___cycFILE*);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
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
void*Cyc_Parser_regexp_for_string(struct _fat_ptr s){unsigned long _T0;struct Cyc_Syntax_Epsilon_Syntax_Regular_expression_struct*_T1;struct Cyc_Syntax_Epsilon_Syntax_Regular_expression_struct*_T2;void*_T3;struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_T4;struct Cyc_List_List*_T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;const char*_T9;int _TA;char _TB;struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*_TC;struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_TD;struct Cyc_List_List*_TE;struct _fat_ptr _TF;int _T10;unsigned char*_T11;const char*_T12;char _T13;void*_T14;_T0= 
Cyc_strlen(s);{int len=(int)_T0;
if(len!=0)goto _TL0;_T1= & Cyc_Syntax_Epsilon_val;_T2= (struct Cyc_Syntax_Epsilon_Syntax_Regular_expression_struct*)_T1;_T3= (void*)_T2;
return _T3;_TL0:{struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_T15=_cycalloc(sizeof(struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct));_T15->tag= 1;{struct Cyc_List_List*_T16=_cycalloc(sizeof(struct Cyc_List_List));_T6= s;_T7= _T6.curr;_T8= (const char*)_T7;_T9= 
_check_null(_T8);_TA= len - 1;_TB= _T9[_TA];_T16->hd= (void*)_TB;_T16->tl= 0;_T5= (struct Cyc_List_List*)_T16;}_T15->f1= _T5;_T4= (struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*)_T15;}{void*ans=(void*)_T4;{
int n=len - 2;_TL5: if(n >= 0)goto _TL3;else{goto _TL4;}
_TL3:{struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*_T15=_cycalloc(sizeof(struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct));_T15->tag= 2;{struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_T16=_cycalloc(sizeof(struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct));_T16->tag= 1;{struct Cyc_List_List*_T17=_cycalloc(sizeof(struct Cyc_List_List));_TF= s;_T10= n;_T11= _check_fat_subscript(_TF,sizeof(char),_T10);_T12= (const char*)_T11;_T13= *_T12;_T17->hd= (void*)_T13;_T17->tl= 0;_TE= (struct Cyc_List_List*)_T17;}_T16->f1= _TE;_TD= (struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*)_T16;}_T15->f1= (void*)_TD;_T15->f2= ans;_TC= (struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*)_T15;}ans= (void*)_TC;
# 40
n= n + -1;goto _TL5;_TL4:;}_T14= ans;
# 42
return _T14;}}}
# 45
struct Cyc_List_List*Cyc_Parser_char_class(int c1,int c2){struct Cyc_List_List*_T0;int _T1;struct Cyc_List_List*_T2;
struct Cyc_List_List*ans=0;{
int n=c2;_TL9: if(n >= c1)goto _TL7;else{goto _TL8;}
_TL7:{struct Cyc_List_List*_T3=_cycalloc(sizeof(struct Cyc_List_List));_T1= n;_T3->hd= (void*)_T1;_T3->tl= ans;_T0= (struct Cyc_List_List*)_T3;}ans= _T0;
# 47
n= n + -1;goto _TL9;_TL8:;}_T2= ans;
# 49
return _T2;}
# 52
static struct Cyc_List_List*Cyc_Parser_all_chars_s=0;
static struct Cyc_List_List*Cyc_Parser_all_chars (void){struct Cyc_List_List*_T0;
if(Cyc_Parser_all_chars_s!=0)goto _TLA;
Cyc_Parser_all_chars_s= Cyc_Parser_char_class(0,255);goto _TLB;_TLA: _TLB: _T0= Cyc_Parser_all_chars_s;
return _T0;}
# 59
static struct Cyc_List_List*Cyc_Parser_subtract(struct Cyc_List_List*l1,struct Cyc_List_List*l2){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;void*_T2;int _T3;long _T4;void*_T5;long _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;
struct Cyc_List_List*rev_ans=0;
_TLF: if(l1!=0)goto _TLD;else{goto _TLE;}
_TLD: _T0= l2;_T1= l1;_T2= _T1->hd;_T3= (int)_T2;_T4= (long)_T3;_T5= (void*)_T4;_T6= Cyc_List_memq(_T0,_T5);if(_T6)goto _TL10;else{goto _TL12;}
_TL12:{struct Cyc_List_List*_TC=_cycalloc(sizeof(struct Cyc_List_List));_T8= l1;_T9= _T8->hd;_TC->hd= (void*)_T9;_TC->tl= rev_ans;_T7= (struct Cyc_List_List*)_TC;}rev_ans= _T7;goto _TL11;_TL10: _TL11: _TA= l1;
# 61
l1= _TA->tl;goto _TLF;_TLE: _TB= 
# 64
Cyc_List_imp_rev(rev_ans);return _TB;}struct _union_YYSTYPE_YYINITIALSVAL{int tag;int val;};struct _union_YYSTYPE_Lexer_definition_tok{int tag;struct Cyc_Syntax_Lexer_definition*val;};struct _union_YYSTYPE_Location_tok{int tag;struct Cyc_Syntax_Location*val;};struct _union_YYSTYPE_Int_tok{int tag;int val;};struct _union_YYSTYPE_Entrypoint_List_tok{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_Entrypoint_tok{int tag;struct _tuple4*val;};struct _union_YYSTYPE_Acase_List_tok{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_Acase_tok{int tag;struct _tuple2*val;};struct _union_YYSTYPE_Regexp_tok{int tag;void*val;};struct _union_YYSTYPE_Char_tok{int tag;char val;};struct _union_YYSTYPE_String_tok{int tag;struct _fat_ptr val;};struct _union_YYSTYPE_Charclass_tok{int tag;struct Cyc_List_List*val;};union Cyc_YYSTYPE{struct _union_YYSTYPE_YYINITIALSVAL YYINITIALSVAL;struct _union_YYSTYPE_Lexer_definition_tok Lexer_definition_tok;struct _union_YYSTYPE_Location_tok Location_tok;struct _union_YYSTYPE_Int_tok Int_tok;struct _union_YYSTYPE_Entrypoint_List_tok Entrypoint_List_tok;struct _union_YYSTYPE_Entrypoint_tok Entrypoint_tok;struct _union_YYSTYPE_Acase_List_tok Acase_List_tok;struct _union_YYSTYPE_Acase_tok Acase_tok;struct _union_YYSTYPE_Regexp_tok Regexp_tok;struct _union_YYSTYPE_Char_tok Char_tok;struct _union_YYSTYPE_String_tok String_tok;struct _union_YYSTYPE_Charclass_tok Charclass_tok;};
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
# 72 "cycbison.simple"
extern void Cyc_yyerror(struct _fat_ptr,int,int);
# 82
extern int Cyc_yylex (void);
# 87
static int Cyc_yychar=(int)'\000';
# 89
union Cyc_YYSTYPE Cyc_yylval={.YYINITIALSVAL={1,0}};
# 91
static int Cyc_yynerrs=0;struct Cyc_Yystacktype{union Cyc_YYSTYPE v;};
# 145 "cycbison.simple"
int Cyc_yyparse (void){struct _fat_ptr _T0;struct _RegionHandle*_T1;void*_T2;struct Cyc_Yystacktype*_T3;struct Cyc_Yystacktype*_T4;struct _RegionHandle*_T5;unsigned _T6;unsigned _T7;struct _fat_ptr _T8;int _T9;unsigned char*_TA;short*_TB;int _TC;int _TD;int _TE;int _TF;struct _fat_ptr _T10;int _T11;int _T12;struct Cyc_Yystack_overflow_exn_struct*_T13;struct Cyc_Yystack_overflow_exn_struct*_T14;struct _fat_ptr _T15;int _T16;short*_T17;struct _RegionHandle*_T18;unsigned _T19;unsigned _T1A;int _T1B;unsigned _T1C;unsigned _T1D;struct _fat_ptr _T1E;unsigned char*_T1F;short*_T20;unsigned _T21;int _T22;unsigned _T23;struct _fat_ptr _T24;int _T25;struct Cyc_Yystacktype*_T26;struct _RegionHandle*_T27;unsigned _T28;unsigned _T29;int _T2A;unsigned _T2B;unsigned _T2C;struct _fat_ptr _T2D;unsigned _T2E;int _T2F;unsigned char*_T30;struct Cyc_Yystacktype*_T31;unsigned _T32;struct _fat_ptr _T33;unsigned char*_T34;struct Cyc_Yystacktype*_T35;short*_T36;int _T37;char*_T38;short*_T39;short _T3A;int _T3B;int _T3C;int _T3D;int _T3E;int _T3F;short*_T40;int _T41;short _T42;int _T43;short*_T44;int _T45;short _T46;int _T47;int _T48;short*_T49;int _T4A;short _T4B;int _T4C;int _T4D;struct _fat_ptr _T4E;int _T4F;unsigned char*_T50;struct Cyc_Yystacktype*_T51;struct Cyc_Yystacktype _T52;short*_T53;int _T54;char*_T55;short*_T56;short _T57;short*_T58;int _T59;char*_T5A;short*_T5B;short _T5C;struct _fat_ptr _T5D;int _T5E;int _T5F;int _T60;struct _fat_ptr _T61;unsigned char*_T62;unsigned char*_T63;struct Cyc_Yystacktype*_T64;struct Cyc_Yystacktype _T65;int _T66;int _T67;struct Cyc_Syntax_Lexer_definition*_T68;struct Cyc_Yystacktype*_T69;union Cyc_YYSTYPE*_T6A;union Cyc_YYSTYPE*_T6B;struct Cyc_Syntax_Lexer_definition*_T6C;struct Cyc_List_List*_T6D;struct Cyc_Yystacktype*_T6E;union Cyc_YYSTYPE*_T6F;union Cyc_YYSTYPE*_T70;struct Cyc_Yystacktype*_T71;union Cyc_YYSTYPE*_T72;union Cyc_YYSTYPE*_T73;struct Cyc_List_List*_T74;struct Cyc_Syntax_Lexer_definition*_T75;struct Cyc_Yystacktype*_T76;union Cyc_YYSTYPE*_T77;union Cyc_YYSTYPE*_T78;struct Cyc_Yystacktype*_T79;struct Cyc_Yystacktype _T7A;struct Cyc_Syntax_Location*_T7B;struct Cyc_Hashtable_Table*_T7C;struct _fat_ptr*_T7D;struct _fat_ptr*_T7E;unsigned _T7F;struct Cyc_Yystacktype*_T80;union Cyc_YYSTYPE*_T81;union Cyc_YYSTYPE*_T82;struct _fat_ptr _T83;void*_T84;struct Cyc_Yystacktype*_T85;union Cyc_YYSTYPE*_T86;union Cyc_YYSTYPE*_T87;void*_T88;struct Cyc_List_List*_T89;struct Cyc_Yystacktype*_T8A;union Cyc_YYSTYPE*_T8B;union Cyc_YYSTYPE*_T8C;struct Cyc_Yystacktype*_T8D;union Cyc_YYSTYPE*_T8E;union Cyc_YYSTYPE*_T8F;struct _tuple4*_T90;struct Cyc_Yystacktype*_T91;union Cyc_YYSTYPE*_T92;union Cyc_YYSTYPE*_T93;struct _fat_ptr _T94;struct Cyc_Yystacktype*_T95;union Cyc_YYSTYPE*_T96;union Cyc_YYSTYPE*_T97;struct _tuple4*_T98;struct Cyc_Yystacktype*_T99;union Cyc_YYSTYPE*_T9A;union Cyc_YYSTYPE*_T9B;struct Cyc_Yystacktype*_T9C;union Cyc_YYSTYPE*_T9D;union Cyc_YYSTYPE*_T9E;struct Cyc_Yystacktype*_T9F;union Cyc_YYSTYPE*_TA0;union Cyc_YYSTYPE*_TA1;struct _tuple4*_TA2;struct Cyc_Yystacktype*_TA3;union Cyc_YYSTYPE*_TA4;union Cyc_YYSTYPE*_TA5;struct Cyc_Yystacktype*_TA6;union Cyc_YYSTYPE*_TA7;union Cyc_YYSTYPE*_TA8;struct _tuple3*_TA9;struct Cyc_Yystacktype*_TAA;union Cyc_YYSTYPE*_TAB;union Cyc_YYSTYPE*_TAC;struct Cyc_Yystacktype*_TAD;union Cyc_YYSTYPE*_TAE;union Cyc_YYSTYPE*_TAF;struct Cyc_Yystacktype*_TB0;union Cyc_YYSTYPE*_TB1;union Cyc_YYSTYPE*_TB2;struct Cyc_List_List*_TB3;struct Cyc_Yystacktype*_TB4;union Cyc_YYSTYPE*_TB5;union Cyc_YYSTYPE*_TB6;struct Cyc_Yystacktype*_TB7;union Cyc_YYSTYPE*_TB8;union Cyc_YYSTYPE*_TB9;struct Cyc_List_List*_TBA;struct Cyc_Yystacktype*_TBB;union Cyc_YYSTYPE*_TBC;union Cyc_YYSTYPE*_TBD;struct Cyc_List_List*_TBE;struct Cyc_List_List*_TBF;struct Cyc_List_List*_TC0;struct Cyc_Yystacktype*_TC1;union Cyc_YYSTYPE*_TC2;union Cyc_YYSTYPE*_TC3;struct Cyc_Yystacktype*_TC4;union Cyc_YYSTYPE*_TC5;union Cyc_YYSTYPE*_TC6;struct _tuple2*_TC7;struct Cyc_Yystacktype*_TC8;union Cyc_YYSTYPE*_TC9;union Cyc_YYSTYPE*_TCA;struct Cyc_Yystacktype*_TCB;union Cyc_YYSTYPE*_TCC;union Cyc_YYSTYPE*_TCD;struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_TCE;void*_TCF;struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_TD0;struct Cyc_List_List*_TD1;void*_TD2;struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_TD3;struct Cyc_List_List*_TD4;struct Cyc_Yystacktype*_TD5;union Cyc_YYSTYPE*_TD6;union Cyc_YYSTYPE*_TD7;char _TD8;void*_TD9;struct Cyc_Yystacktype*_TDA;union Cyc_YYSTYPE*_TDB;union Cyc_YYSTYPE*_TDC;struct _fat_ptr _TDD;void*_TDE;struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_TDF;struct Cyc_Yystacktype*_TE0;union Cyc_YYSTYPE*_TE1;union Cyc_YYSTYPE*_TE2;void*_TE3;struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct*_TE4;struct Cyc_Yystacktype*_TE5;union Cyc_YYSTYPE*_TE6;union Cyc_YYSTYPE*_TE7;void*_TE8;struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct*_TE9;struct Cyc_Yystacktype*_TEA;union Cyc_YYSTYPE*_TEB;union Cyc_YYSTYPE*_TEC;struct Cyc_Syntax_Epsilon_Syntax_Regular_expression_struct*_TED;struct Cyc_Syntax_Epsilon_Syntax_Regular_expression_struct*_TEE;void*_TEF;struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*_TF0;struct Cyc_Yystacktype*_TF1;union Cyc_YYSTYPE*_TF2;union Cyc_YYSTYPE*_TF3;struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct*_TF4;struct Cyc_Yystacktype*_TF5;union Cyc_YYSTYPE*_TF6;union Cyc_YYSTYPE*_TF7;void*_TF8;struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct*_TF9;struct Cyc_Yystacktype*_TFA;union Cyc_YYSTYPE*_TFB;union Cyc_YYSTYPE*_TFC;struct Cyc_Yystacktype*_TFD;union Cyc_YYSTYPE*_TFE;union Cyc_YYSTYPE*_TFF;void*_T100;struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*_T101;struct Cyc_Yystacktype*_T102;union Cyc_YYSTYPE*_T103;union Cyc_YYSTYPE*_T104;struct Cyc_Yystacktype*_T105;union Cyc_YYSTYPE*_T106;union Cyc_YYSTYPE*_T107;void*_T108;struct Cyc_Yystacktype*_T109;union Cyc_YYSTYPE*_T10A;union Cyc_YYSTYPE*_T10B;void*_T10C;struct _handler_cons*_T10D;int _T10E;struct Cyc_Hashtable_Table*_T10F;struct _fat_ptr*_T110;struct _fat_ptr*_T111;unsigned _T112;struct Cyc_Yystacktype*_T113;union Cyc_YYSTYPE*_T114;union Cyc_YYSTYPE*_T115;struct _fat_ptr _T116;void*_T117;void*_T118;void*_T119;struct Cyc_Core_Not_found_exn_struct*_T11A;char*_T11B;char*_T11C;struct _fat_ptr _T11D;struct Cyc_String_pa_PrintArg_struct _T11E;struct Cyc_Yystacktype*_T11F;union Cyc_YYSTYPE*_T120;union Cyc_YYSTYPE*_T121;struct _fat_ptr _T122;struct _fat_ptr _T123;int _T124;int _T125;struct Cyc_List_List*_T126;struct Cyc_Yystacktype*_T127;union Cyc_YYSTYPE*_T128;union Cyc_YYSTYPE*_T129;struct Cyc_List_List*_T12A;struct Cyc_List_List*_T12B;struct Cyc_Yystacktype*_T12C;struct Cyc_Yystacktype _T12D;struct Cyc_Yystacktype*_T12E;union Cyc_YYSTYPE*_T12F;union Cyc_YYSTYPE*_T130;char _T131;int _T132;struct Cyc_Yystacktype*_T133;union Cyc_YYSTYPE*_T134;union Cyc_YYSTYPE*_T135;char _T136;int _T137;struct Cyc_List_List*_T138;struct Cyc_List_List*_T139;struct Cyc_Yystacktype*_T13A;union Cyc_YYSTYPE*_T13B;union Cyc_YYSTYPE*_T13C;char _T13D;struct Cyc_Yystacktype*_T13E;union Cyc_YYSTYPE*_T13F;union Cyc_YYSTYPE*_T140;struct Cyc_List_List*_T141;struct Cyc_Yystacktype*_T142;union Cyc_YYSTYPE*_T143;union Cyc_YYSTYPE*_T144;struct Cyc_List_List*_T145;struct Cyc_List_List*_T146;int _T147;int _T148;struct _fat_ptr _T149;int _T14A;unsigned char*_T14B;struct Cyc_Yystacktype*_T14C;short*_T14D;int _T14E;short _T14F;short*_T150;int _T151;char*_T152;short*_T153;short _T154;int _T155;struct _fat_ptr _T156;int _T157;unsigned char*_T158;short*_T159;short _T15A;int _T15B;short*_T15C;int _T15D;short _T15E;int _T15F;struct _fat_ptr _T160;unsigned char*_T161;short*_T162;int _T163;short _T164;int _T165;short*_T166;int _T167;short _T168;short*_T169;int _T16A;short _T16B;struct _fat_ptr _T16C;int _T16D;int _T16E;struct _fat_ptr _T16F;int _T170;unsigned char*_T171;short*_T172;short _T173;short*_T174;int _T175;char*_T176;short*_T177;short _T178;int _T179;int _T17A;short*_T17B;int _T17C;short _T17D;int _T17E;short*_T17F;int _T180;short _T181;int _T182;int _T183;struct _fat_ptr _T184;int _T185;unsigned char*_T186;struct Cyc_Yystacktype*_T187;struct Cyc_Yystacktype _T188;struct _RegionHandle _T189=_new_region(0U,"yyregion");struct _RegionHandle*yyregion=& _T189;_push_region(yyregion);{
# 152
int yystate;
int yyn=0;
int yyerrstatus;
int yychar1=0;
# 165 "cycbison.simple"
int yyssp_offset;{unsigned _T18A=200U;_T1= yyregion;_T2= _region_calloc(_T1,0U,sizeof(short),_T18A);_T0= _tag_fat(_T2,sizeof(short),_T18A);}{
# 167
struct _fat_ptr yyss=_T0;
# 169
int yyvsp_offset;{unsigned _T18A=200U;_T5= yyregion;_T6= _check_times(_T18A,sizeof(struct Cyc_Yystacktype));{struct Cyc_Yystacktype*_T18B=_region_malloc(_T5,0U,_T6);{unsigned _T18C=_T18A;unsigned i;i= 0;_TL2C: if(i < _T18C)goto _TL2A;else{goto _TL2B;}_TL2A: _T7= i;
# 178
_T18B[_T7].v= Cyc_yylval;i= i + 1;goto _TL2C;_TL2B:;}_T4= (struct Cyc_Yystacktype*)_T18B;}_T3= _T4;}{
# 176
struct _fat_ptr yyvs=_tag_fat(_T3,sizeof(struct Cyc_Yystacktype),200U);
# 181
struct Cyc_Yystacktype*yyyvsp;
# 187
int yystacksize=200;
# 189
volatile union Cyc_YYSTYPE yyval=Cyc_yylval;
# 193
int yylen;
# 200
yystate= 0;
yyerrstatus= 0;
Cyc_yynerrs= 0;
Cyc_yychar= - 2;
# 210
yyssp_offset= - 1;
yyvsp_offset= 0;
# 216
yynewstate: _T8= yyss;
# 218
yyssp_offset= yyssp_offset + 1;_T9= yyssp_offset;_TA= _check_fat_subscript(_T8,sizeof(short),_T9);_TB= (short*)_TA;_TC= yystate;*_TB= (short)_TC;_TD= yyssp_offset;_TE= yystacksize - 1;_TF= _TE - 7;
# 220
if(_TD < _TF)goto _TL2D;
# 223
if(yystacksize < 10000)goto _TL2F;_T10= 
# 225
_tag_fat("parser stack overflow",sizeof(char),22U);_T11= yystate;_T12= Cyc_yychar;Cyc_yyerror(_T10,_T11,_T12);_T13= & Cyc_Yystack_overflow_val;_T14= (struct Cyc_Yystack_overflow_exn_struct*)_T13;_rethrow(_T14);goto _TL30;_TL2F: _TL30:
# 228
 yystacksize= yystacksize * 2;
if(yystacksize <= 10000)goto _TL31;
yystacksize= 10000;goto _TL32;_TL31: _TL32: _T16= yystacksize;{unsigned _T18A=(unsigned)_T16;_T18= yyregion;_T19= _check_times(_T18A,sizeof(short));{short*_T18B=_region_malloc(_T18,0U,_T19);{unsigned _T18C=_T18A;unsigned i;i= 0;_TL36: if(i < _T18C)goto _TL34;else{goto _TL35;}_TL34: _T1A= i;_T1B= yyssp_offset;_T1C= (unsigned)_T1B;
# 233
if(_T1A > _T1C)goto _TL37;_T1D= i;_T1E= yyss;_T1F= _T1E.curr;_T20= (short*)_T1F;_T21= i;_T22= (int)_T21;_T18B[_T1D]= _T20[_T22];goto _TL38;_TL37: _T23= i;_T18B[_T23]= 0;_TL38: i= i + 1;goto _TL36;_TL35:;}_T17= (short*)_T18B;}_T15= 
# 231
_tag_fat(_T17,sizeof(short),_T18A);}{struct _fat_ptr yyss1=_T15;_T25= yystacksize;{unsigned _T18A=(unsigned)_T25;_T27= yyregion;_T28= _check_times(_T18A,sizeof(struct Cyc_Yystacktype));{struct Cyc_Yystacktype*_T18B=_region_malloc(_T27,0U,_T28);{unsigned _T18C=_T18A;unsigned i;i= 0;_TL3C: if(i < _T18C)goto _TL3A;else{goto _TL3B;}_TL3A: _T29= i;_T2A= yyssp_offset;_T2B= (unsigned)_T2A;
# 243
if(_T29 > _T2B)goto _TL3D;_T2C= i;_T2D= yyvs;_T2E= i;_T2F= (int)_T2E;_T30= _check_fat_subscript(_T2D,sizeof(struct Cyc_Yystacktype),_T2F);_T31= (struct Cyc_Yystacktype*)_T30;_T18B[_T2C]= *_T31;goto _TL3E;_TL3D: _T32= i;_T33= yyvs;_T34= _check_fat_subscript(_T33,sizeof(struct Cyc_Yystacktype),0);_T35= (struct Cyc_Yystacktype*)_T34;_T18B[_T32]= *_T35;_TL3E: i= i + 1;goto _TL3C;_TL3B:;}_T26= (struct Cyc_Yystacktype*)_T18B;}_T24= 
# 241
_tag_fat(_T26,sizeof(struct Cyc_Yystacktype),_T18A);}{struct _fat_ptr yyvs1=_T24;
# 246
yyss= yyss1;
yyvs= yyvs1;}}goto _TL2E;_TL2D: _TL2E: goto yybackup;
# 258
yybackup: _T36= Cyc_yypact;_T37= yystate;_T38= _check_known_subscript_notnull(_T36,59U,sizeof(short),_T37);_T39= (short*)_T38;_T3A= *_T39;
# 274
yyn= (int)_T3A;_T3B= yyn;_T3C= - 32768;
if(_T3B!=_T3C)goto _TL3F;goto yydefault;_TL3F: _T3D= Cyc_yychar;_T3E= - 2;
# 282
if(_T3D!=_T3E)goto _TL41;
# 288
Cyc_yychar= Cyc_yylex();goto _TL42;_TL41: _TL42:
# 292
 if(Cyc_yychar > 0)goto _TL43;
# 294
yychar1= 0;
Cyc_yychar= 0;goto _TL44;
# 303
_TL43: if(Cyc_yychar <= 0)goto _TL45;if(Cyc_yychar > 279)goto _TL45;_T40= Cyc_yytranslate;_T41= Cyc_yychar;_T42= _T40[_T41];_T3F= (int)_T42;goto _TL46;_TL45: _T3F= 36;_TL46: yychar1= _T3F;_TL44: _T43= yychar1;
# 320 "cycbison.simple"
yyn= yyn + _T43;
if(yyn < 0)goto _TL49;else{goto _TL4B;}_TL4B: if(yyn > 100)goto _TL49;else{goto _TL4A;}_TL4A: _T44= Cyc_yycheck;_T45= yyn;_T46= _T44[_T45];_T47= (int)_T46;_T48= yychar1;if(_T47!=_T48)goto _TL49;else{goto _TL47;}
_TL49: goto yydefault;_TL47: _T49= Cyc_yytable;_T4A= yyn;_T4B= _T49[_T4A];
# 324
yyn= (int)_T4B;
# 331
if(yyn >= 0)goto _TL4C;_T4C= yyn;_T4D= - 32768;
# 333
if(_T4C!=_T4D)goto _TL4E;goto yyerrlab;_TL4E:
# 335
 yyn= - yyn;goto yyreduce;
# 338
_TL4C: if(yyn!=0)goto _TL50;goto yyerrlab;_TL50:
# 341
 if(yyn!=58)goto _TL52;{int _T18A=0;_npop_handler(0);return _T18A;}_TL52:
# 352
 if(Cyc_yychar==0)goto _TL54;
Cyc_yychar= - 2;goto _TL55;_TL54: _TL55: _T4E= yyvs;
# 358
yyvsp_offset= yyvsp_offset + 1;_T4F= yyvsp_offset;_T50= _check_fat_subscript(_T4E,sizeof(struct Cyc_Yystacktype),_T4F);_T51= (struct Cyc_Yystacktype*)_T50;{struct Cyc_Yystacktype _T18A;_T18A.v= Cyc_yylval;_T52= _T18A;}*_T51= _T52;
# 362
if(yyerrstatus==0)goto _TL56;
yyerrstatus= yyerrstatus + -1;goto _TL57;_TL56: _TL57:
# 365
 yystate= yyn;goto yynewstate;
# 369
yydefault: _T53= Cyc_yydefact;_T54= yystate;_T55= _check_known_subscript_notnull(_T53,59U,sizeof(short),_T54);_T56= (short*)_T55;_T57= *_T56;
# 371
yyn= (int)_T57;
if(yyn!=0)goto _TL58;goto yyerrlab;_TL58:
# 377
 yyreduce: _T58= Cyc_yyr2;_T59= yyn;_T5A= _check_known_subscript_notnull(_T58,33U,sizeof(short),_T59);_T5B= (short*)_T5A;_T5C= *_T5B;
# 379
yylen= (int)_T5C;_T5D= yyvs;_T5E= yyvsp_offset + 1;_T5F= yylen;_T60= _T5E - _T5F;_T61= 
_fat_ptr_plus(_T5D,sizeof(struct Cyc_Yystacktype),_T60);_T62= _untag_fat_ptr_check_bound(_T61,sizeof(struct Cyc_Yystacktype),7U);_T63= _check_null(_T62);yyyvsp= (struct Cyc_Yystacktype*)_T63;
if(yylen <= 0)goto _TL5A;_T64= yyyvsp;_T65= _T64[0];
yyval= _T65.v;goto _TL5B;_TL5A: _TL5B: _T66= yyn;_T67= (int)_T66;switch(_T67){case 1:  {
# 116 "cyclone/tools/cyclex/parser.cyy"
struct Cyc_Syntax_Lexer_definition*ans;ans= _cycalloc(sizeof(struct Cyc_Syntax_Lexer_definition));_T68= ans;_T69= yyyvsp;_T6A= & _T69[0].v;_T6B= (union Cyc_YYSTYPE*)_T6A;({__typeof__(Cyc_yyget_Location_tok(_T6B))_T18A=Cyc_yyget_Location_tok(_T6B);_T68->header= _T18A;});_T6C= ans;{struct Cyc_List_List*_T18A=_cycalloc(sizeof(struct Cyc_List_List));_T6E= yyyvsp;_T6F= & _T6E[3].v;_T70= (union Cyc_YYSTYPE*)_T6F;({__typeof__(Cyc_yyget_Entrypoint_tok(_T70))_T18B=Cyc_yyget_Entrypoint_tok(_T70);_T18A->hd= _T18B;});_T71= yyyvsp;_T72= & _T71[4].v;_T73= (union Cyc_YYSTYPE*)_T72;_T74= Cyc_yyget_Entrypoint_List_tok(_T73);({__typeof__(Cyc_List_rev(_T74))_T18B=Cyc_List_rev(_T74);_T18A->tl= _T18B;});_T6D= (struct Cyc_List_List*)_T18A;}_T6C->entrypoints= _T6D;_T75= ans;_T76= yyyvsp;_T77= & _T76[5].v;_T78= (union Cyc_YYSTYPE*)_T77;({__typeof__(Cyc_yyget_Location_tok(_T78))_T18A=Cyc_yyget_Location_tok(_T78);_T75->trailer= _T18A;});
yyval= Cyc_Lexer_definition_tok(ans);
Cyc_Parser_parse_result= ans;goto _LL0;}case 2: _T79= yyyvsp;_T7A= _T79[0];
# 122
yyval= _T7A.v;goto _LL0;case 3:{struct Cyc_Syntax_Location*_T18A=_cycalloc(sizeof(struct Cyc_Syntax_Location));
# 123 "cyclone/tools/cyclex/parser.cyy"
_T18A->start_pos= 0;_T18A->end_pos= 0;_T18A->start_line= 1;_T18A->start_col= 0;_T7B= (struct Cyc_Syntax_Location*)_T18A;}yyval= Cyc_Location_tok(_T7B);goto _LL0;case 4: _T7C= 
# 127 "cyclone/tools/cyclex/parser.cyy"
_check_null(Cyc_Parser_named_regexps);{unsigned _T18A=1;_T7F= _check_times(_T18A,sizeof(struct _fat_ptr));{struct _fat_ptr*_T18B=_cycalloc(_T7F);_T80= yyyvsp;_T81= & _T80[2].v;_T82= (union Cyc_YYSTYPE*)_T81;_T83= 
Cyc_yyget_String_tok(_T82);_T18B[0]= _T83;_T7E= (struct _fat_ptr*)_T18B;}_T7D= _T7E;}_T84= (void*)_T7D;_T85= yyyvsp;_T86= & _T85[4].v;_T87= (union Cyc_YYSTYPE*)_T86;_T88= Cyc_yyget_Regexp_tok(_T87);
# 127
Cyc_Hashtable_insert(_T7C,_T84,_T88);
# 129
yyval= Cyc_Int_tok(0);goto _LL0;case 5:
# 130 "cyclone/tools/cyclex/parser.cyy"
 yyval= Cyc_Int_tok(0);goto _LL0;case 6:{struct Cyc_List_List*_T18A=_cycalloc(sizeof(struct Cyc_List_List));_T8A= yyyvsp;_T8B= & _T8A[2].v;_T8C= (union Cyc_YYSTYPE*)_T8B;
# 134 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_Entrypoint_tok(_T8C))_T18B=Cyc_yyget_Entrypoint_tok(_T8C);_T18A->hd= _T18B;});_T8D= yyyvsp;_T8E= & _T8D[0].v;_T8F= (union Cyc_YYSTYPE*)_T8E;({__typeof__(Cyc_yyget_Entrypoint_List_tok(_T8F))_T18B=Cyc_yyget_Entrypoint_List_tok(_T8F);_T18A->tl= _T18B;});_T89= (struct Cyc_List_List*)_T18A;}yyval= Cyc_Entrypoint_List_tok(_T89);goto _LL0;case 7:
# 135 "cyclone/tools/cyclex/parser.cyy"
 yyval= Cyc_Entrypoint_List_tok(0);goto _LL0;case 8:{struct _tuple4*_T18A=_cycalloc(sizeof(struct _tuple4));_T91= yyyvsp;_T92= & _T91[0].v;_T93= (union Cyc_YYSTYPE*)_T92;
# 138 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_String_tok(_T93))_T18B=Cyc_yyget_String_tok(_T93);_T18A->f0= _T18B;});_T94= _tag_fat(0,0,0);_T18A->f1= _T94;_T18A->f2= 0;_T95= yyyvsp;_T96= & _T95[2].v;_T97= (union Cyc_YYSTYPE*)_T96;({__typeof__(Cyc_yyget_Acase_List_tok(_T97))_T18B=Cyc_yyget_Acase_List_tok(_T97);_T18A->f3= _T18B;});_T90= (struct _tuple4*)_T18A;}yyval= Cyc_Entrypoint_tok(_T90);goto _LL0;case 9:{struct _tuple4*_T18A=_cycalloc(sizeof(struct _tuple4));_T99= yyyvsp;_T9A= & _T99[0].v;_T9B= (union Cyc_YYSTYPE*)_T9A;
# 141 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_String_tok(_T9B))_T18B=Cyc_yyget_String_tok(_T9B);_T18A->f0= _T18B;});_T9C= yyyvsp;_T9D= & _T9C[1].v;_T9E= (union Cyc_YYSTYPE*)_T9D;({__typeof__(Cyc_yyget_String_tok(_T9E))_T18B=Cyc_yyget_String_tok(_T9E);_T18A->f1= _T18B;});_T18A->f2= 0;_T9F= yyyvsp;_TA0= & _T9F[3].v;_TA1= (union Cyc_YYSTYPE*)_TA0;({__typeof__(Cyc_yyget_Acase_List_tok(_TA1))_T18B=Cyc_yyget_Acase_List_tok(_TA1);_T18A->f3= _T18B;});_T98= (struct _tuple4*)_T18A;}yyval= Cyc_Entrypoint_tok(_T98);goto _LL0;case 10:{struct _tuple4*_T18A=_cycalloc(sizeof(struct _tuple4));_TA3= yyyvsp;_TA4= & _TA3[0].v;_TA5= (union Cyc_YYSTYPE*)_TA4;
# 144 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_String_tok(_TA5))_T18B=Cyc_yyget_String_tok(_TA5);_T18A->f0= _T18B;});_TA6= yyyvsp;_TA7= & _TA6[1].v;_TA8= (union Cyc_YYSTYPE*)_TA7;({__typeof__(Cyc_yyget_String_tok(_TA8))_T18B=Cyc_yyget_String_tok(_TA8);_T18A->f1= _T18B;});{struct _tuple3*_T18B=_cycalloc(sizeof(struct _tuple3));_TAA= yyyvsp;_TAB= & _TAA[2].v;_TAC= (union Cyc_YYSTYPE*)_TAB;({__typeof__(Cyc_yyget_String_tok(_TAC))_T18C=Cyc_yyget_String_tok(_TAC);_T18B->f0= _T18C;});_TAD= yyyvsp;_TAE= & _TAD[3].v;_TAF= (union Cyc_YYSTYPE*)_TAE;({__typeof__(Cyc_yyget_String_tok(_TAF))_T18C=Cyc_yyget_String_tok(_TAF);_T18B->f1= _T18C;});_TA9= (struct _tuple3*)_T18B;}_T18A->f2= _TA9;_TB0= yyyvsp;_TB1= & _TB0[5].v;_TB2= (union Cyc_YYSTYPE*)_TB1;({__typeof__(Cyc_yyget_Acase_List_tok(_TB2))_T18B=Cyc_yyget_Acase_List_tok(_TB2);_T18A->f3= _T18B;});_TA2= (struct _tuple4*)_T18A;}yyval= Cyc_Entrypoint_tok(_TA2);goto _LL0;case 11:{struct Cyc_List_List*_T18A=_cycalloc(sizeof(struct Cyc_List_List));_TB4= yyyvsp;_TB5= & _TB4[1].v;_TB6= (union Cyc_YYSTYPE*)_TB5;
# 148
({__typeof__(Cyc_yyget_Acase_tok(_TB6))_T18B=Cyc_yyget_Acase_tok(_TB6);_T18A->hd= _T18B;});_TB7= yyyvsp;_TB8= & _TB7[2].v;_TB9= (union Cyc_YYSTYPE*)_TB8;_TBA= Cyc_yyget_Acase_List_tok(_TB9);({__typeof__(Cyc_List_rev(_TBA))_T18B=Cyc_List_rev(_TBA);_T18A->tl= _T18B;});_TB3= (struct Cyc_List_List*)_T18A;}yyval= Cyc_Acase_List_tok(_TB3);goto _LL0;case 12: _TBB= yyyvsp;_TBC= & _TBB[1].v;_TBD= (union Cyc_YYSTYPE*)_TBC;_TBE= 
# 149 "cyclone/tools/cyclex/parser.cyy"
Cyc_yyget_Acase_List_tok(_TBD);_TBF= Cyc_List_rev(_TBE);yyval= Cyc_Acase_List_tok(_TBF);goto _LL0;case 13:{struct Cyc_List_List*_T18A=_cycalloc(sizeof(struct Cyc_List_List));_TC1= yyyvsp;_TC2= & _TC1[2].v;_TC3= (union Cyc_YYSTYPE*)_TC2;
# 152
({__typeof__(Cyc_yyget_Acase_tok(_TC3))_T18B=Cyc_yyget_Acase_tok(_TC3);_T18A->hd= _T18B;});_TC4= yyyvsp;_TC5= & _TC4[0].v;_TC6= (union Cyc_YYSTYPE*)_TC5;({__typeof__(Cyc_yyget_Acase_List_tok(_TC6))_T18B=Cyc_yyget_Acase_List_tok(_TC6);_T18A->tl= _T18B;});_TC0= (struct Cyc_List_List*)_T18A;}yyval= Cyc_Acase_List_tok(_TC0);goto _LL0;case 14:
# 153 "cyclone/tools/cyclex/parser.cyy"
 yyval= Cyc_Acase_List_tok(0);goto _LL0;case 15:{struct _tuple2*_T18A=_cycalloc(sizeof(struct _tuple2));_TC8= yyyvsp;_TC9= & _TC8[0].v;_TCA= (union Cyc_YYSTYPE*)_TC9;
# 155 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_Regexp_tok(_TCA))_T18B=Cyc_yyget_Regexp_tok(_TCA);_T18A->f0= _T18B;});_TCB= yyyvsp;_TCC= & _TCB[1].v;_TCD= (union Cyc_YYSTYPE*)_TCC;({__typeof__(Cyc_yyget_Location_tok(_TCD))_T18B=Cyc_yyget_Location_tok(_TCD);_T18A->f1= _T18B;});_TC7= (struct _tuple2*)_T18A;}yyval= Cyc_Acase_tok(_TC7);goto _LL0;case 16:{struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_T18A=_cycalloc(sizeof(struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct));_T18A->tag= 1;
# 158
({__typeof__(Cyc_Parser_all_chars())_T18B=Cyc_Parser_all_chars();_T18A->f1= _T18B;});_TCE= (struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*)_T18A;}_TCF= (void*)_TCE;yyval= Cyc_Regexp_tok(_TCF);goto _LL0;case 17:{struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_T18A=_cycalloc(sizeof(struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct));_T18A->tag= 1;{struct Cyc_List_List*_T18B=_cycalloc(sizeof(struct Cyc_List_List));
# 160 "cyclone/tools/cyclex/parser.cyy"
_T18B->hd= (void*)256;_T18B->tl= 0;_TD1= (struct Cyc_List_List*)_T18B;}_T18A->f1= _TD1;_TD0= (struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*)_T18A;}_TD2= (void*)_TD0;yyval= Cyc_Regexp_tok(_TD2);goto _LL0;case 18:{struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_T18A=_cycalloc(sizeof(struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct));_T18A->tag= 1;{struct Cyc_List_List*_T18B=_cycalloc(sizeof(struct Cyc_List_List));_TD5= yyyvsp;_TD6= & _TD5[0].v;_TD7= (union Cyc_YYSTYPE*)_TD6;_TD8= 
# 161 "cyclone/tools/cyclex/parser.cyy"
Cyc_yyget_Char_tok(_TD7);_T18B->hd= (void*)_TD8;_T18B->tl= 0;_TD4= (struct Cyc_List_List*)_T18B;}_T18A->f1= _TD4;_TD3= (struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*)_T18A;}_TD9= (void*)_TD3;yyval= Cyc_Regexp_tok(_TD9);goto _LL0;case 19: _TDA= yyyvsp;_TDB= & _TDA[0].v;_TDC= (union Cyc_YYSTYPE*)_TDB;_TDD= 
# 162 "cyclone/tools/cyclex/parser.cyy"
Cyc_yyget_String_tok(_TDC);_TDE= Cyc_Parser_regexp_for_string(_TDD);yyval= Cyc_Regexp_tok(_TDE);goto _LL0;case 20:{struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_T18A=_cycalloc(sizeof(struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct));_T18A->tag= 1;_TE0= yyyvsp;_TE1= & _TE0[1].v;_TE2= (union Cyc_YYSTYPE*)_TE1;
# 163 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_Charclass_tok(_TE2))_T18B=Cyc_yyget_Charclass_tok(_TE2);_T18A->f1= _T18B;});_TDF= (struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*)_T18A;}_TE3= (void*)_TDF;yyval= Cyc_Regexp_tok(_TE3);goto _LL0;case 21:{struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct*_T18A=_cycalloc(sizeof(struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct));_T18A->tag= 4;_TE5= yyyvsp;_TE6= & _TE5[0].v;_TE7= (union Cyc_YYSTYPE*)_TE6;
# 164 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_Regexp_tok(_TE7))_T18B=Cyc_yyget_Regexp_tok(_TE7);_T18A->f1= _T18B;});_TE4= (struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct*)_T18A;}_TE8= (void*)_TE4;yyval= Cyc_Regexp_tok(_TE8);goto _LL0;case 22:{struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct*_T18A=_cycalloc(sizeof(struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct));_T18A->tag= 3;_TEA= yyyvsp;_TEB= & _TEA[0].v;_TEC= (union Cyc_YYSTYPE*)_TEB;
# 165 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_Regexp_tok(_TEC))_T18B=Cyc_yyget_Regexp_tok(_TEC);_T18A->f1= _T18B;});_TED= & Cyc_Syntax_Epsilon_val;_TEE= (struct Cyc_Syntax_Epsilon_Syntax_Regular_expression_struct*)_TED;_T18A->f2= (void*)_TEE;_TE9= (struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct*)_T18A;}_TEF= (void*)_TE9;yyval= Cyc_Regexp_tok(_TEF);goto _LL0;case 23:{struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*_T18A=_cycalloc(sizeof(struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct));_T18A->tag= 2;_TF1= yyyvsp;_TF2= & _TF1[0].v;_TF3= (union Cyc_YYSTYPE*)_TF2;
# 166 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_Regexp_tok(_TF3))_T18B=Cyc_yyget_Regexp_tok(_TF3);_T18A->f1= _T18B;});{struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct*_T18B=_cycalloc(sizeof(struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct));_T18B->tag= 4;_TF5= yyyvsp;_TF6= & _TF5[0].v;_TF7= (union Cyc_YYSTYPE*)_TF6;({__typeof__(Cyc_yyget_Regexp_tok(_TF7))_T18C=Cyc_yyget_Regexp_tok(_TF7);_T18B->f1= _T18C;});_TF4= (struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct*)_T18B;}_T18A->f2= (void*)_TF4;_TF0= (struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*)_T18A;}_TF8= (void*)_TF0;yyval= Cyc_Regexp_tok(_TF8);goto _LL0;case 24:{struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct*_T18A=_cycalloc(sizeof(struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct));_T18A->tag= 3;_TFA= yyyvsp;_TFB= & _TFA[0].v;_TFC= (union Cyc_YYSTYPE*)_TFB;
# 167 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_Regexp_tok(_TFC))_T18B=Cyc_yyget_Regexp_tok(_TFC);_T18A->f1= _T18B;});_TFD= yyyvsp;_TFE= & _TFD[2].v;_TFF= (union Cyc_YYSTYPE*)_TFE;({__typeof__(Cyc_yyget_Regexp_tok(_TFF))_T18B=Cyc_yyget_Regexp_tok(_TFF);_T18A->f2= _T18B;});_TF9= (struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct*)_T18A;}_T100= (void*)_TF9;yyval= Cyc_Regexp_tok(_T100);goto _LL0;case 25:{struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*_T18A=_cycalloc(sizeof(struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct));_T18A->tag= 2;_T102= yyyvsp;_T103= & _T102[0].v;_T104= (union Cyc_YYSTYPE*)_T103;
# 168 "cyclone/tools/cyclex/parser.cyy"
({__typeof__(Cyc_yyget_Regexp_tok(_T104))_T18B=Cyc_yyget_Regexp_tok(_T104);_T18A->f1= _T18B;});_T105= yyyvsp;_T106= & _T105[1].v;_T107= (union Cyc_YYSTYPE*)_T106;({__typeof__(Cyc_yyget_Regexp_tok(_T107))_T18B=Cyc_yyget_Regexp_tok(_T107);_T18A->f2= _T18B;});_T101= (struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*)_T18A;}_T108= (void*)_T101;yyval= Cyc_Regexp_tok(_T108);goto _LL0;case 26: _T109= yyyvsp;_T10A= & _T109[1].v;_T10B= (union Cyc_YYSTYPE*)_T10A;_T10C= 
# 169 "cyclone/tools/cyclex/parser.cyy"
Cyc_yyget_Regexp_tok(_T10B);yyval= Cyc_Regexp_tok(_T10C);goto _LL0;case 27:{struct _handler_cons _T18A;_T10D= & _T18A;_push_handler(_T10D);{int _T18B=0;_T10E= setjmp(_T18A.handler);if(!_T10E)goto _TL5D;_T18B= 1;goto _TL5E;_TL5D: _TL5E: if(_T18B)goto _TL5F;else{goto _TL61;}_TL61: _T10F= 
# 170 "cyclone/tools/cyclex/parser.cyy"
_check_null(Cyc_Parser_named_regexps);{unsigned _T18C=1;_T112= _check_times(_T18C,sizeof(struct _fat_ptr));{struct _fat_ptr*_T18D=_cycalloc(_T112);_T113= yyyvsp;_T114= & _T113[0].v;_T115= (union Cyc_YYSTYPE*)_T114;_T116= 
Cyc_yyget_String_tok(_T115);_T18D[0]= _T116;_T111= (struct _fat_ptr*)_T18D;}_T110= _T111;}_T117= (void*)_T110;_T118= 
# 170
Cyc_Hashtable_lookup(_T10F,_T117);yyval= Cyc_Regexp_tok(_T118);_pop_handler();goto _TL60;_TL5F: _T119= Cyc_Core_get_exn_thrown();{void*_T18C=(void*)_T119;void*_T18D;_T11A= (struct Cyc_Core_Not_found_exn_struct*)_T18C;_T11B= _T11A->tag;_T11C= Cyc_Core_Not_found;if(_T11B!=_T11C)goto _TL62;{struct Cyc_String_pa_PrintArg_struct _T18E;_T18E.tag= 0;_T11F= yyyvsp;_T120= & _T11F[0].v;_T121= (union Cyc_YYSTYPE*)_T120;
# 174
({__typeof__(Cyc_yyget_String_tok(_T121))_T18F=Cyc_yyget_String_tok(_T121);_T18E.f1= _T18F;});_T11E= _T18E;}{struct Cyc_String_pa_PrintArg_struct _T18E=_T11E;void*_T18F[1];_T18F[0]= & _T18E;_T122= _tag_fat("Reference to unbound regexp name `%s'",sizeof(char),38U);_T123= _tag_fat(_T18F,sizeof(void*),1);_T11D= Cyc_aprintf(_T122,_T123);}_T124= - 1;_T125= - 1;Cyc_yyerror(_T11D,_T124,_T125);goto _LL43;_TL62: _T18D= _T18C;{void*exn=_T18D;_rethrow(exn);}_LL43:;}_TL60:;}}goto _LL0;case 28: _T126= 
# 180
Cyc_Parser_all_chars();_T127= yyyvsp;_T128= & _T127[1].v;_T129= (union Cyc_YYSTYPE*)_T128;_T12A= Cyc_yyget_Charclass_tok(_T129);_T12B= Cyc_Parser_subtract(_T126,_T12A);yyval= Cyc_Charclass_tok(_T12B);goto _LL0;case 29: _T12C= yyyvsp;_T12D= _T12C[0];
# 181 "cyclone/tools/cyclex/parser.cyy"
yyval= _T12D.v;goto _LL0;case 30: _T12E= yyyvsp;_T12F= & _T12E[0].v;_T130= (union Cyc_YYSTYPE*)_T12F;_T131= 
# 184
Cyc_yyget_Char_tok(_T130);_T132= (int)_T131;_T133= yyyvsp;_T134= & _T133[2].v;_T135= (union Cyc_YYSTYPE*)_T134;_T136= Cyc_yyget_Char_tok(_T135);_T137= (int)_T136;_T138= Cyc_Parser_char_class(_T132,_T137);yyval= Cyc_Charclass_tok(_T138);goto _LL0;case 31:{struct Cyc_List_List*_T18A=_cycalloc(sizeof(struct Cyc_List_List));_T13A= yyyvsp;_T13B= & _T13A[0].v;_T13C= (union Cyc_YYSTYPE*)_T13B;_T13D= 
# 185 "cyclone/tools/cyclex/parser.cyy"
Cyc_yyget_Char_tok(_T13C);_T18A->hd= (void*)_T13D;_T18A->tl= 0;_T139= (struct Cyc_List_List*)_T18A;}yyval= Cyc_Charclass_tok(_T139);goto _LL0;case 32: _T13E= yyyvsp;_T13F= & _T13E[0].v;_T140= (union Cyc_YYSTYPE*)_T13F;_T141= 
# 186 "cyclone/tools/cyclex/parser.cyy"
Cyc_yyget_Charclass_tok(_T140);_T142= yyyvsp;_T143= & _T142[1].v;_T144= (union Cyc_YYSTYPE*)_T143;_T145= Cyc_yyget_Charclass_tok(_T144);_T146= Cyc_List_append(_T141,_T145);yyval= Cyc_Charclass_tok(_T146);goto _LL0;default: goto _LL0;}_LL0: _T147= yylen;
# 401 "cycbison_simple"
yyvsp_offset= yyvsp_offset - _T147;_T148= yylen;
yyssp_offset= yyssp_offset - _T148;_T149= yyvs;
# 415 "cycbison_simple"
yyvsp_offset= yyvsp_offset + 1;_T14A= yyvsp_offset;_T14B= _check_fat_subscript(_T149,sizeof(struct Cyc_Yystacktype),_T14A);_T14C= (struct Cyc_Yystacktype*)_T14B;(*_T14C).v= yyval;_T14D= Cyc_yyr1;_T14E= yyn;_T14F= _T14D[_T14E];
# 438 "cycbison_simple"
yyn= (int)_T14F;_T150= Cyc_yypgoto;_T151= yyn - 25;_T152= _check_known_subscript_notnull(_T150,11U,sizeof(short),_T151);_T153= (short*)_T152;_T154= *_T153;_T155= (int)_T154;_T156= yyss;_T157= yyssp_offset;_T158= _check_fat_subscript(_T156,sizeof(short),_T157);_T159= (short*)_T158;_T15A= *_T159;_T15B= (int)_T15A;
# 440
yystate= _T155 + _T15B;
if(yystate < 0)goto _TL64;if(yystate > 100)goto _TL64;_T15C= Cyc_yycheck;_T15D= yystate;_T15E= _T15C[_T15D];_T15F= (int)_T15E;_T160= yyss;_T161= _T160.curr;_T162= (short*)_T161;_T163= yyssp_offset;_T164= _T162[_T163];_T165= (int)_T164;if(_T15F!=_T165)goto _TL64;_T166= Cyc_yytable;_T167= yystate;_T168= _T166[_T167];
yystate= (int)_T168;goto _TL65;
# 444
_TL64: _T169= Cyc_yydefgoto;_T16A= yyn - 25;_T16B= _T169[_T16A];yystate= (int)_T16B;_TL65: goto yynewstate;
# 448
yyerrlab:
# 450
 if(yyerrstatus!=0)goto _TL66;
# 453
Cyc_yynerrs= Cyc_yynerrs + 1;_T16C= 
# 493 "cycbison_simple"
_tag_fat("parse error",sizeof(char),12U);_T16D= yystate;_T16E= Cyc_yychar;Cyc_yyerror(_T16C,_T16D,_T16E);goto _TL67;_TL66: _TL67: goto yyerrlab1;
# 497
yyerrlab1:
# 499
 if(yyerrstatus!=3)goto _TL68;
# 504
if(Cyc_yychar!=0)goto _TL6A;{int _T18A=1;_npop_handler(0);return _T18A;}_TL6A:
# 513
 Cyc_yychar= - 2;goto _TL69;_TL68: _TL69:
# 519
 yyerrstatus= 3;goto yyerrhandle;
# 523
yyerrdefault:
# 534 "cycbison_simple"
 yyerrpop:
# 536
 if(yyssp_offset!=0)goto _TL6C;{int _T18A=1;_npop_handler(0);return _T18A;}_TL6C:
# 538
 yyvsp_offset= yyvsp_offset + -1;_T16F= yyss;
yyssp_offset= yyssp_offset + -1;_T170= yyssp_offset;_T171= _check_fat_subscript(_T16F,sizeof(short),_T170);_T172= (short*)_T171;_T173= *_T172;yystate= (int)_T173;
# 553 "cycbison_simple"
yyerrhandle: _T174= Cyc_yypact;_T175= yystate;_T176= _check_known_subscript_notnull(_T174,59U,sizeof(short),_T175);_T177= (short*)_T176;_T178= *_T177;
yyn= (int)_T178;_T179= yyn;_T17A= - 32768;
if(_T179!=_T17A)goto _TL6E;goto yyerrdefault;_TL6E:
# 558
 yyn= yyn + 1;
if(yyn < 0)goto _TL72;else{goto _TL74;}_TL74: if(yyn > 100)goto _TL72;else{goto _TL73;}_TL73: _T17B= Cyc_yycheck;_T17C= yyn;_T17D= _T17B[_T17C];_T17E= (int)_T17D;if(_T17E!=1)goto _TL72;else{goto _TL70;}
_TL72: goto yyerrdefault;_TL70: _T17F= Cyc_yytable;_T180= yyn;_T181= _T17F[_T180];
# 562
yyn= (int)_T181;
if(yyn >= 0)goto _TL75;_T182= yyn;_T183= - 32768;
# 565
if(_T182!=_T183)goto _TL77;goto yyerrpop;_TL77:
# 567
 yyn= - yyn;goto yyreduce;
# 570
_TL75: if(yyn!=0)goto _TL79;goto yyerrpop;_TL79:
# 573
 if(yyn!=58)goto _TL7B;{int _T18A=0;_npop_handler(0);return _T18A;}_TL7B: _T184= yyvs;
# 584 "cycbison_simple"
yyvsp_offset= yyvsp_offset + 1;_T185= yyvsp_offset;_T186= _check_fat_subscript(_T184,sizeof(struct Cyc_Yystacktype),_T185);_T187= (struct Cyc_Yystacktype*)_T186;{struct Cyc_Yystacktype _T18A;_T18A.v= Cyc_yylval;_T188= _T18A;}*_T187= _T188;goto yynewstate;}}}_pop_region();}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};extern int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*);void* __attribute__((weak )) Cyc_Hashtable_hash_stringptr__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Hashtable_hash_stringptr((struct _fat_ptr*)a0));}const struct _CycFn Cyc_Hashtable_hash_stringptr__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Hashtable_hash_stringptr__entry,(void(*)(void))Cyc_Hashtable_hash_stringptr};
# 191 "cyclone/tools/cyclex/parser.cyy"
struct Cyc_Syntax_Lexer_definition*Cyc_Parser_parse_file(struct Cyc___cycFILE*f){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Syntax_Lexer_definition*_T3;_T0= & Cyc_strptrcmp__fn;_T1= & Cyc_Hashtable_hash_stringptr__fn;
Cyc_Parser_named_regexps= Cyc_Hashtable_create(13,_T0,_T1);
# 194
Cyc_Parser_parse_result= 0;{struct Cyc_Core_Opt*_T4=_cycalloc(sizeof(struct Cyc_Core_Opt));
({__typeof__(Cyc_Lexing_from_file(f))_T5=Cyc_Lexing_from_file(f);_T4->v= _T5;});_T2= (struct Cyc_Core_Opt*)_T4;}Cyc_Parser_lbuf= _T2;
Cyc_yyparse();_T3= Cyc_Parser_parse_result;
return _T3;}
