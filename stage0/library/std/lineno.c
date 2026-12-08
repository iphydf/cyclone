#include <cyc_include.h>

# 105 "./cyclone/library/std/core.h"
 struct _fat_ptr Cyc_Core_new_string(size_t);
# 129
int Cyc_Core_intcmp(int,int);struct Cyc___cycFILE;struct Cyc_IntPtr_sa_ScanfArg_struct{int tag;int*f1;};
# 195 "./cyclone/library/std/cycboot.h"
extern int Cyc_sscanf(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr);
# 268
extern struct Cyc___cycFILE*Cyc_file_open(struct _fat_ptr,struct _fat_ptr);
extern void Cyc_file_close(struct Cyc___cycFILE*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 211 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_merge_sort(const struct _CycFn*,struct Cyc_List_List*);
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 107
extern struct _fat_ptr Cyc_strdup(struct _fat_ptr);
# 112
extern struct _fat_ptr Cyc_substring(struct _fat_ptr,size_t,size_t);extern char Cyc_Lexing_Error[6U];struct Cyc_Lexing_Error_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_Lexing_lexbuf{const struct _CycFn*refill_buff;void*refill_state;struct _fat_ptr lex_buffer;int lex_buffer_len;int lex_abs_pos;int lex_start_pos;int lex_curr_pos;int lex_last_pos;int lex_last_action;_Bool lex_eof_reached;};
# 78 "./cyclone/library/std/lexing.h"
extern struct Cyc_Lexing_lexbuf*Cyc_Lexing_from_file(struct Cyc___cycFILE*);
# 82
extern struct _fat_ptr Cyc_Lexing_lexeme(struct Cyc_Lexing_lexbuf*);
# 85
extern int Cyc_Lexing_lexeme_end(struct Cyc_Lexing_lexbuf*);struct Cyc_Lineno_Pos{struct _fat_ptr logical_file;struct _fat_ptr line;int line_no;int col;};
# 27 "cyclone/library/std/lineno.cyl"
enum Cyc_Lineno_token_val{Cyc_Lineno_NEWLINE =0U,Cyc_Lineno_LINEDEF =1U,Cyc_Lineno_END =2U};
# 35
const int Cyc_Lineno_lex_base[10U]={0,1,- 2,2,6,- 3,16,7,- 1,8};
const int Cyc_Lineno_lex_backtrk[10U]={- 1,- 1,- 1,1,- 1,- 1,- 1,- 1,- 1,0};
const int Cyc_Lineno_lex_default[10U]={1,1,0,- 1,1,0,7,7,0,- 1};
const int Cyc_Lineno_lex_trans[273U]={0,0,0,0,0,0,0,0,0,0,2,2,2,3,3,4,2,8,8,3,9,0,0,0,0,0,8,0,0,9,0,0,0,0,0,4,0,0,4,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,5,5,0,0,0,0,5,5,0,0,0,0,0,0,0,0,5};
const int Cyc_Lineno_lex_check[273U]={- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,1,3,0,1,4,4,7,9,4,7,- 1,- 1,- 1,- 1,- 1,6,- 1,- 1,6,- 1,- 1,- 1,- 1,- 1,0,- 1,- 1,4,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,4,4,4,4,4,4,4,4,4,4,6,6,6,6,6,6,6,6,6,6,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,1,- 1,- 1,- 1,- 1,4,7,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,6};
int Cyc_Lineno_lex_engine(int start_state,struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lexing_lexbuf*_T0;struct Cyc_Lexing_lexbuf*_T1;struct Cyc_Lexing_lexbuf*_T2;struct Cyc_Lexing_lexbuf*_T3;int _T4;_Bool _T5;const int*_T6;int _T7;size_t _T8;const char*_T9;const int*_TA;int _TB;int _TC;const int*_TD;int _TE;size_t _TF;struct Cyc_Lexing_lexbuf*_T10;struct Cyc_Lexing_lexbuf*_T11;struct Cyc_Lexing_lexbuf*_T12;struct Cyc_Lexing_lexbuf*_T13;int _T14;struct Cyc_Lexing_lexbuf*_T15;int _T16;struct Cyc_Lexing_lexbuf*_T17;_Bool _T18;int _T19;int _T1A;struct Cyc_Lexing_lexbuf*_T1B;struct _fat_ptr _T1C;struct Cyc_Lexing_lexbuf*_T1D;int _T1E;int _T1F;size_t _T20;unsigned char*_T21;char*_T22;char _T23;int _T24;int _T25;const int*_T26;int _T27;size_t _T28;const char*_T29;const int*_T2A;int _T2B;int _T2C;const int*_T2D;int _T2E;size_t _T2F;const int*_T30;int _T31;size_t _T32;struct Cyc_Lexing_lexbuf*_T33;struct Cyc_Lexing_lexbuf*_T34;struct Cyc_Lexing_lexbuf*_T35;int _T36;int _T37;struct Cyc_Lexing_Error_exn_struct*_T38;void*_T39;struct Cyc_Lexing_lexbuf*_T3A;int _T3B;struct Cyc_Lexing_lexbuf*_T3C;
# 42
int state;int base;int backtrk;
int c;
state= start_state;
# 46
if(state < 0)goto _TL0;_T0= lbuf;_T1= lbuf;_T2= lbuf;
# 48
_T1->lex_start_pos= _T2->lex_curr_pos;_T0->lex_last_pos= _T1->lex_start_pos;_T3= lbuf;
_T3->lex_last_action= - 1;goto _TL1;
# 52
_TL0: _T4= - state;state= _T4 - 1;_TL1:
# 54
 _TL2: _T5= (_Bool)1;if(_T5)goto _TL3;else{goto _TL4;}
_TL3: _T6= Cyc_Lineno_lex_base;_T7= state;_T8= (size_t)_T7;_T9= _check_known_subscript_notnull(_T6,10U,sizeof(int),_T8);_TA= (const int*)_T9;base= *_TA;
if(base >= 0)goto _TL5;_TB= - base;_TC= _TB - 1;return _TC;_TL5: _TD= Cyc_Lineno_lex_backtrk;_TE= state;_TF= (size_t)_TE;
# 58
backtrk= _TD[_TF];
if(backtrk < 0)goto _TL7;_T10= lbuf;_T11= lbuf;
_T10->lex_last_pos= _T11->lex_curr_pos;_T12= lbuf;
_T12->lex_last_action= backtrk;goto _TL8;_TL7: _TL8: _T13= lbuf;_T14= _T13->lex_curr_pos;_T15= lbuf;_T16= _T15->lex_buffer_len;
# 64
if(_T14 < _T16)goto _TL9;_T17= lbuf;_T18= _T17->lex_eof_reached;
if(_T18)goto _TLB;else{goto _TLD;}
_TLD: _T19= - state;_T1A= _T19 - 1;return _T1A;
# 68
_TLB: c= 256;goto _TLA;
# 71
_TL9: _T1B= lbuf;_T1C= _T1B->lex_buffer;_T1D= lbuf;_T1E= _T1D->lex_curr_pos;_T1D->lex_curr_pos= _T1E + 1;_T1F= _T1E;_T20= (size_t)_T1F;_T21= _check_fat_subscript(_T1C,sizeof(char),_T20);_T22= (char*)_T21;_T23= *_T22;c= (int)_T23;_T24= c;_T25= - 1;
if(_T24!=_T25)goto _TLE;c= 256;goto _TLF;
# 74
_TLE: if(c >= 0)goto _TL10;c= 256 + c;goto _TL11;_TL10: _TL11: _TLF: _TLA: _T26= Cyc_Lineno_lex_check;_T27= base + c;_T28= (size_t)_T27;_T29= _check_known_subscript_notnull(_T26,273U,sizeof(int),_T28);_T2A= (const int*)_T29;_T2B= *_T2A;_T2C= state;
# 77
if(_T2B!=_T2C)goto _TL12;_T2D= Cyc_Lineno_lex_trans;_T2E= base + c;_T2F= (size_t)_T2E;
state= _T2D[_T2F];goto _TL13;
# 80
_TL12: _T30= Cyc_Lineno_lex_default;_T31= state;_T32= (size_t)_T31;state= _T30[_T32];_TL13:
# 82
 if(state >= 0)goto _TL14;_T33= lbuf;_T34= lbuf;
_T33->lex_curr_pos= _T34->lex_last_pos;_T35= lbuf;_T36= _T35->lex_last_action;_T37= - 1;
if(_T36!=_T37)goto _TL16;{struct Cyc_Lexing_Error_exn_struct*_T3D=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T3D->tag= Cyc_Lexing_Error;
({__typeof__(_tag_fat("empty token",sizeof(char),12U))_T3E=_tag_fat("empty token",sizeof(char),12U);_T3D->f1= _T3E;});_T38= (struct Cyc_Lexing_Error_exn_struct*)_T3D;}_T39= (void*)_T38;_rethrow(_T39);goto _TL17;
# 87
_TL16: _T3A= lbuf;_T3B= _T3A->lex_last_action;return _T3B;_TL17: goto _TL15;
# 92
_TL14: if(c!=256)goto _TL18;_T3C= lbuf;_T3C->lex_eof_reached= (_Bool)0;goto _TL19;_TL18: _TL19: _TL15: goto _TL2;_TL4:;}
# 96
enum Cyc_Lineno_token_val Cyc_Lineno_token_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct Cyc_Lexing_lexbuf*_T2;void(*_T3)(void);void(*_T4)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T5;void*_T6;enum Cyc_Lineno_token_val _T7;struct Cyc_Lexing_Error_exn_struct*_T8;void*_T9;
lexstate= Cyc_Lineno_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 49 "cyclone/library/std/lineno.cyl"
 return 1U;case 1:
# 50 "cyclone/library/std/lineno.cyl"
 return 0U;case 2:
# 51 "cyclone/library/std/lineno.cyl"
 return 2U;default: _T2= lexbuf;{const struct _CycFn*_TA=_T2->refill_buff;_T3= _TA->call;_T4= (void(*)(const struct _CycFn*self,void*))_T3;_T5= lexbuf;_T6= (void*)_T5;_T4(_TA,_T6);}_T7= 
# 53
Cyc_Lineno_token_rec(lexbuf,lexstate);return _T7;}{struct Cyc_Lexing_Error_exn_struct*_TA=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_TA->tag= Cyc_Lexing_Error;
# 55
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_TB=_tag_fat("some action didn't return!",sizeof(char),27U);_TA->f1= _TB;});_T8= (struct Cyc_Lexing_Error_exn_struct*)_TA;}_T9= (void*)_T8;_rethrow(_T9);}
# 57
enum Cyc_Lineno_token_val Cyc_Lineno_token(struct Cyc_Lexing_lexbuf*lexbuf){enum Cyc_Lineno_token_val _T0;_T0= Cyc_Lineno_token_rec(lexbuf,0);return _T0;}struct _tuple0{struct _fat_ptr f0;int f1;};struct _tuple0;struct _try_envB{int exit;struct _tuple0*ret;struct _fat_ptr*v0;};static void _try_bodyB(void*env_void){void*_T0;int _T1;size_t _T2;struct _try_envB*_T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;size_t _T6;struct _try_envB*_T7;struct _fat_ptr*_T8;struct _fat_ptr _T9;unsigned char*_TA;char*_TB;char*_TC;int _TD;size_t _TE;char _TF;int _T10;struct _try_envB*_T11;struct _fat_ptr*_T12;struct _fat_ptr _T13;unsigned char*_T14;char*_T15;int _T16;size_t _T17;char _T18;int _T19;int _T1A;size_t _T1B;struct _try_envB*_T1C;struct _fat_ptr*_T1D;struct _fat_ptr _T1E;size_t _T1F;struct _try_envB*_T20;struct _fat_ptr*_T21;struct _fat_ptr _T22;unsigned char*_T23;char*_T24;char*_T25;int _T26;size_t _T27;char _T28;int _T29;struct _try_envB*_T2A;struct _fat_ptr*_T2B;struct _fat_ptr _T2C;unsigned char*_T2D;char*_T2E;int _T2F;size_t _T30;char _T31;int _T32;int _T33;size_t _T34;struct _try_envB*_T35;struct _fat_ptr*_T36;struct _fat_ptr _T37;size_t _T38;struct _try_envB*_T39;struct _try_envB*_T3A;int _T3B;struct Cyc_IntPtr_sa_ScanfArg_struct _T3C;struct _try_envB*_T3D;struct _fat_ptr*_T3E;struct _fat_ptr _T3F;int _T40;size_t _T41;int _T42;size_t _T43;struct _fat_ptr _T44;struct _fat_ptr _T45;struct _fat_ptr _T46;struct _try_envB*_T47;struct _try_envB*_T48;int _T49;size_t _T4A;struct _try_envB*_T4B;struct _fat_ptr*_T4C;struct _fat_ptr _T4D;size_t _T4E;struct _try_envB*_T4F;struct _fat_ptr*_T50;struct _fat_ptr _T51;unsigned char*_T52;char*_T53;char*_T54;int _T55;size_t _T56;char _T57;int _T58;int _T59;size_t _T5A;struct _try_envB*_T5B;struct _fat_ptr*_T5C;struct _fat_ptr _T5D;size_t _T5E;struct _try_envB*_T5F;struct _fat_ptr*_T60;struct _fat_ptr _T61;unsigned char*_T62;char*_T63;char*_T64;int _T65;size_t _T66;char _T67;int _T68;int _T69;size_t _T6A;struct _try_envB*_T6B;struct _fat_ptr*_T6C;struct _fat_ptr _T6D;size_t _T6E;int _T6F;size_t _T70;struct _try_envB*_T71;struct _fat_ptr*_T72;struct _fat_ptr _T73;size_t _T74;struct _try_envB*_T75;struct _try_envB*_T76;struct _try_envB*_T77;struct _fat_ptr*_T78;struct _fat_ptr _T79;int _T7A;size_t _T7B;int _T7C;size_t _T7D;struct _try_envB*_T7E;struct _try_envB*_T7F;_T0= env_void;{struct _try_envB*env=(struct _try_envB*)_T0;{
# 59 "cyclone/library/std/lineno.cyl"
int i=0;
_TL1B: _T1= i;_T2= (size_t)_T1;_T3= env;_T4= _T3->v0;_T5= *_T4;_T6= _get_fat_size(_T5,sizeof(char));if(_T2 < _T6)goto _TL1E;else{goto _TL1D;}_TL1E: _T7= env;_T8= _T7->v0;_T9= *_T8;_TA= _T9.curr;_TB= (char*)_TA;_TC= _check_null(_TB);_TD= i;_TE= (size_t)_TD;_TF= _TC[_TE];_T10= (int)_TF;if(_T10 < 48)goto _TL1C;else{goto _TL1F;}_TL1F: _T11= env;_T12= _T11->v0;_T13= *_T12;_T14= _T13.curr;_T15= (char*)_T14;_T16= i;_T17= (size_t)_T16;_T18= _T15[_T17];_T19= (int)_T18;if(_T19 > 57)goto _TL1C;else{goto _TL1D;}
_TL1C: i= i + 1;goto _TL1B;_TL1D: {
int j=i;
_TL20: _T1A= j;_T1B= (size_t)_T1A;_T1C= env;_T1D= _T1C->v0;_T1E= *_T1D;_T1F= _get_fat_size(_T1E,sizeof(char));if(_T1B < _T1F)goto _TL24;else{goto _TL22;}_TL24: _T20= env;_T21= _T20->v0;_T22= *_T21;_T23= _T22.curr;_T24= (char*)_T23;_T25= _check_null(_T24);_T26= j;_T27= (size_t)_T26;_T28= _T25[_T27];_T29= (int)_T28;if(_T29 >= 48)goto _TL23;else{goto _TL22;}_TL23: _T2A= env;_T2B= _T2A->v0;_T2C= *_T2B;_T2D= _T2C.curr;_T2E= (char*)_T2D;_T2F= j;_T30= (size_t)_T2F;_T31= _T2E[_T30];_T32= (int)_T31;if(_T32 <= 57)goto _TL21;else{goto _TL22;}
_TL21: j= j + 1;goto _TL20;_TL22: _T33= i;_T34= (size_t)_T33;_T35= env;_T36= _T35->v0;_T37= *_T36;_T38= 
_get_fat_size(_T37,sizeof(char));if(_T34!=_T38)goto _TL25;{struct _tuple0*_T80=0;_npop_handler(0);_T39= env;_T39->ret= _T80;_T3A= env;_T3A->exit= 1;return;}_TL25: {
# 67
int number=0;{struct Cyc_IntPtr_sa_ScanfArg_struct _T80;_T80.tag= 2;
_T80.f1= & number;_T3C= _T80;}{struct Cyc_IntPtr_sa_ScanfArg_struct _T80=_T3C;void*_T81[1];_T81[0]= & _T80;_T3D= env;_T3E= _T3D->v0;_T3F= *_T3E;_T40= i;_T41= (size_t)_T40;_T42= j - i;_T43= (size_t)_T42;_T44= Cyc_substring(_T3F,_T41,_T43);_T45= _tag_fat("%d",sizeof(char),3U);_T46= _tag_fat(_T81,sizeof(void*),1);_T3B= Cyc_sscanf(_T44,_T45,_T46);}if(_T3B==1)goto _TL27;{struct _tuple0*_T80=0;_npop_handler(0);_T47= env;_T47->ret= _T80;_T48= env;_T48->exit= 2;return;}_TL27:
# 70
 _TL29: _T49= j;_T4A= (size_t)_T49;_T4B= env;_T4C= _T4B->v0;_T4D= *_T4C;_T4E= _get_fat_size(_T4D,sizeof(char));if(_T4A < _T4E)goto _TL2C;else{goto _TL2B;}_TL2C: _T4F= env;_T50= _T4F->v0;_T51= *_T50;_T52= _T51.curr;_T53= (char*)_T52;_T54= _check_null(_T53);_T55= j;_T56= (size_t)_T55;_T57= _T54[_T56];_T58= (int)_T57;if(_T58!=34)goto _TL2A;else{goto _TL2B;}
_TL2A: j= j + 1;goto _TL29;_TL2B:
 j= j + 1;{int k=j;
_TL2D: _T59= k;_T5A= (size_t)_T59;_T5B= env;_T5C= _T5B->v0;_T5D= *_T5C;_T5E= _get_fat_size(_T5D,sizeof(char));if(_T5A < _T5E)goto _TL30;else{goto _TL2F;}_TL30: _T5F= env;_T60= _T5F->v0;_T61= *_T60;_T62= _T61.curr;_T63= (char*)_T62;_T64= _check_null(_T63);_T65= k;_T66= (size_t)_T65;_T67= _T64[_T66];_T68= (int)_T67;if(_T68!=34)goto _TL2E;else{goto _TL2F;}
_TL2E: k= k + 1;goto _TL2D;_TL2F: _T69= j;_T6A= (size_t)_T69;_T6B= env;_T6C= _T6B->v0;_T6D= *_T6C;_T6E= 
_get_fat_size(_T6D,sizeof(char));if(_T6A==_T6E)goto _TL33;else{goto _TL34;}_TL34: _T6F= k;_T70= (size_t)_T6F;_T71= env;_T72= _T71->v0;_T73= *_T72;_T74= _get_fat_size(_T73,sizeof(char));if(_T70==_T74)goto _TL33;else{goto _TL31;}
_TL33:{struct _tuple0*_T80=0;_npop_handler(0);_T75= env;_T75->ret= _T80;_T76= env;_T76->exit= 3;return;}_TL31: _T77= env;_T78= _T77->v0;_T79= *_T78;_T7A= j;_T7B= (size_t)_T7A;_T7C= k - j;_T7D= (size_t)_T7C;{
struct _fat_ptr fname=Cyc_substring(_T79,_T7B,_T7D);struct _tuple0*_T80;_T80= _cycalloc(sizeof(struct _tuple0));
_T80->f0= fname;_T80->f1= number;_npop_handler(0);_T7E= env;_T7E->ret= _T80;_T7F= env;_T7F->exit= 4;return;}}}}}_pop_handler();}}
# 57
static struct _tuple0*Cyc_Lineno_parse_linedef(struct _fat_ptr line){void(*_T0)(void*env_void);struct _try_envB*_T1;int _T2;void*_T3;int _T4;struct _tuple0*_T5;int _T6;struct _tuple0*_T7;int _T8;struct _tuple0*_T9;int _TA;struct _tuple0*_TB;struct _try_envB _TC;_TC.exit= 0;_TC.v0= & line;_T0= _try_bodyB;_T1= & _TC;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL35;_T3= Cyc_Core_get_exn_thrown();{void*_TD=(void*)_T3;
# 81
return 0;;}goto _TL36;_TL35: _T4= _TC.exit;if(_T4!=1)goto _TL37;_T5= _TC.ret;return _T5;_TL37: _T6= _TC.exit;if(_T6!=2)goto _TL39;_T7= _TC.ret;return _T7;_TL39: _T8= _TC.exit;if(_T8!=3)goto _TL3B;_T9= _TC.ret;return _T9;_TL3B: _TA= _TC.exit;if(_TA!=4)goto _TL3D;_TB= _TC.ret;return _TB;_TL3D: _TL36:;}struct _tuple1{int f0;struct Cyc_Lineno_Pos*f1;};
# 85
int Cyc_Lineno_place_cmp(struct _tuple1*place1,struct _tuple1*place2){struct _tuple1*_T0;struct _tuple1 _T1;int _T2;struct _tuple1*_T3;struct _tuple1 _T4;int _T5;int _T6;_T0= place1;_T1= *_T0;_T2= _T1.f0;_T3= place2;_T4= *_T3;_T5= _T4.f0;_T6= 
Cyc_Core_intcmp(_T2,_T5);return _T6;}struct _tuple1;void* __attribute__((weak )) Cyc_Lineno_place_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Lineno_place_cmp((struct _tuple1*)a0,(struct _tuple1*)a1));}const struct _CycFn Cyc_Lineno_place_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Lineno_place_cmp__entry,(void(*)(void))Cyc_Lineno_place_cmp};struct _try_envF{int exit;struct Cyc___cycFILE**v0;struct _fat_ptr*v1;struct Cyc_List_List**v2;};static void _try_bodyF(void*env_void){void*_T0;struct _try_envF*_T1;struct Cyc___cycFILE**_T2;struct Cyc___cycFILE*_T3;struct _try_envF*_T4;struct _fat_ptr*_T5;struct _try_envF*_T6;struct Cyc_List_List**_T7;struct Cyc_List_List*_T8;_Bool _T9;enum Cyc_Lineno_token_val _TA;int _TB;int _TC;struct _try_envF*_TD;struct Cyc_List_List**_TE;struct Cyc_List_List*_TF;void*_T10;struct _tuple1*_T11;struct _tuple1 _T12;int _T13;enum Cyc_Lineno_token_val _T14;int _T15;struct _tuple0*_T16;struct _tuple0 _T17;struct _tuple0*_T18;struct _tuple0 _T19;struct _try_envF*_T1A;struct Cyc_List_List**_T1B;struct Cyc_List_List*_T1C;enum Cyc_Lineno_token_val _T1D;int _T1E;int _T1F;struct _try_envF*_T20;struct Cyc_List_List**_T21;struct Cyc_List_List*_T22;void*_T23;struct _tuple1*_T24;struct _tuple1 _T25;int _T26;struct _try_envF*_T27;struct Cyc_List_List**_T28;struct Cyc_List_List*_T29;void*_T2A;struct _tuple1*_T2B;struct _tuple1 _T2C;struct Cyc_Lineno_Pos*_T2D;struct Cyc_Lineno_Pos*_T2E;struct Cyc_Lineno_Pos*_T2F;struct Cyc_Lineno_Pos*_T30;size_t _T31;int _T32;int _T33;struct _try_envF*_T34;struct Cyc_List_List**_T35;struct Cyc_List_List*_T36;void*_T37;struct _tuple1*_T38;struct _tuple1 _T39;int _T3A;int _T3B;struct Cyc_Lineno_Pos*_T3C;int _T3D;struct Cyc_Lineno_Pos*_T3E;struct _try_envF*_T3F;struct Cyc_List_List**_T40;struct _try_envF*_T41;struct Cyc_List_List**_T42;struct Cyc_List_List*_T43;_T0= env_void;{struct _try_envF*env=(struct _try_envF*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;{
# 94
struct Cyc_Lexing_lexbuf*lbuf=Cyc_Lexing_from_file(_T3);_T4= env;_T5= _T4->v1;{
struct _fat_ptr source_file=*_T5;
int line=1;
struct _fat_ptr this_line;
int eol;
enum Cyc_Lineno_token_val next;
# 101
_TL3F: _T6= env;_T7= _T6->v2;_T8= *_T7;if(_T8!=0)goto _TL40;else{goto _TL41;}
_TL40: _TL42: _T9= (_Bool)1;if(_T9)goto _TL43;else{goto _TL44;}
_TL43: next= Cyc_Lineno_token(lbuf);
eol= Cyc_Lexing_lexeme_end(lbuf);
# 106
this_line= Cyc_Lexing_lexeme(lbuf);_TA= next;_TB= (int)_TA;
# 108
if(_TB==2)goto _TL47;else{goto _TL48;}_TL48: _TC= eol;_TD= env;_TE= _TD->v2;_TF= *_TE;_T10= _TF->hd;_T11= (struct _tuple1*)_T10;_T12= *_T11;_T13= _T12.f0;if(_TC > _T13)goto _TL47;else{goto _TL45;}
_TL47: goto _TL44;_TL45: _T14= next;_T15= (int)_T14;
# 111
if(_T15!=0)goto _TL49;
line= line + 1;goto _TL4A;
# 114
_TL49:{struct _tuple0*fno=Cyc_Lineno_parse_linedef(this_line);
if(fno!=0)goto _TL4B;
line= line + 1;goto _TL4C;
# 120
_TL4B: _T16= fno;_T17= *_T16;source_file= _T17.f0;_T18= fno;_T19= *_T18;
line= _T19.f1;_TL4C:;}_TL4A: goto _TL42;_TL44:
# 125
 _TL4D: _T1A= env;_T1B= _T1A->v2;_T1C= *_T1B;if(_T1C!=0)goto _TL50;else{goto _TL4F;}_TL50: _T1D= next;_T1E= (int)_T1D;if(_T1E==2)goto _TL4E;else{goto _TL51;}_TL51: _T1F= eol;_T20= env;_T21= _T20->v2;_T22= *_T21;_T23= _T22->hd;_T24= (struct _tuple1*)_T23;_T25= *_T24;_T26= _T25.f0;if(_T1F > _T26)goto _TL4E;else{goto _TL4F;}
_TL4E: _T27= env;_T28= _T27->v2;_T29= *_T28;_T2A= _T29->hd;_T2B= (struct _tuple1*)_T2A;_T2C= *_T2B;{struct Cyc_Lineno_Pos*p=_T2C.f1;_T2D= p;
({__typeof__(Cyc_strdup(source_file))_T44=Cyc_strdup(source_file);_T2D->logical_file= _T44;});_T2E= p;
_T2E->line= this_line;_T2F= p;
_T2F->line_no= line;_T30= p;_T31= 
Cyc_strlen(this_line);_T32= (int)_T31;_T33= eol;_T34= env;_T35= _T34->v2;_T36= *_T35;_T37= _T36->hd;_T38= (struct _tuple1*)_T37;_T39= *_T38;_T3A= _T39.f0;_T3B= _T33 - _T3A;_T30->col= _T32 - _T3B;_T3C= p;_T3D= _T3C->col;
if(_T3D >= 0)goto _TL52;_T3E= p;
_T3E->col= 0;goto _TL53;_TL52: _TL53: _T3F= env;_T40= _T3F->v2;_T41= env;_T42= _T41->v2;_T43= *_T42;
*_T40= _T43->tl;}goto _TL4D;_TL4F:
# 135
 line= line + 1;goto _TL3F;_TL41:;}}_pop_handler();}}
# 90
void Cyc_Lineno_poss_of_abss(struct _fat_ptr filename,struct Cyc_List_List*places){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;void(*_T4)(void*env_void);struct _try_envF*_T5;int _T6;void*_T7;_T0= & Cyc_Lineno_place_cmp__fn;_T1= places;
places= Cyc_List_merge_sort(_T0,_T1);_T2= filename;_T3= 
_tag_fat("r",sizeof(char),2U);{struct Cyc___cycFILE*f=Cyc_file_open(_T2,_T3);{struct _try_envF _T8;_T8.exit= 0;_T8.v0= & f;_T8.v1= & filename;_T8.v2= & places;_T4= _try_bodyF;_T5= & _T8;_T6= _cyc_try(_T4,_T5);if(!_T6)goto _TL54;_T7= Cyc_Core_get_exn_thrown();{void*_T9=(void*)_T7;void*_TA;_TA= _T9;{void*y=_TA;
# 139
Cyc_file_close(f);_rethrow(y);};}goto _TL55;_TL54: _TL55:;}
# 142
Cyc_file_close(f);
return;}}
# 146
struct Cyc_Lineno_Pos*Cyc_Lineno_pos_of_abs(struct _fat_ptr filename,int abs){struct Cyc_Lineno_Pos*_T0;struct Cyc_Lineno_Pos*_T1;size_t _T2;struct Cyc_Lineno_Pos*_T3;struct Cyc_Lineno_Pos*_T4;struct _fat_ptr _T5;struct Cyc_List_List*_T6;struct _tuple1*_T7;struct Cyc_Lineno_Pos*_T8;
struct Cyc_Lineno_Pos*ans;ans= _cycalloc(sizeof(struct Cyc_Lineno_Pos));_T0= ans;({__typeof__(_tag_fat("",sizeof(char),1U))_T9=_tag_fat("",sizeof(char),1U);_T0->logical_file= _T9;});_T1= ans;_T2= (size_t)0U;({__typeof__(Cyc_Core_new_string(_T2))_T9=Cyc_Core_new_string(_T2);_T1->line= _T9;});_T3= ans;_T3->line_no= 0;_T4= ans;_T4->col= 0;_T5= filename;{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple1*_TA=_cycalloc(sizeof(struct _tuple1));
_TA->f0= abs;_TA->f1= ans;_T7= (struct _tuple1*)_TA;}_T9->hd= _T7;_T9->tl= 0;_T6= (struct Cyc_List_List*)_T9;}Cyc_Lineno_poss_of_abss(_T5,_T6);_T8= ans;
return _T8;}
