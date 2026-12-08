#include <cyc_include.h>
 struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 161 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdlib.h"
extern char*getenv(const char*);
# 31 "./cyclone/library/std/getopt.h"
extern struct _fat_ptr Cyc_optarg;
# 45
extern int Cyc_optind;
# 50
extern int Cyc_opterr;
# 54
extern int Cyc_optopt;struct Cyc_option{struct _fat_ptr name;int has_arg;int*flag;int val;};struct Cyc___cycFILE;
# 52 "cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 310
extern char*getenv(const char*);
# 40 "cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 53
extern int Cyc_strncmp(struct _fat_ptr,struct _fat_ptr,size_t);
# 122
extern struct _fat_ptr Cyc_strchr(struct _fat_ptr,char);
# 67 "cyclone/library/std/getopt.cyc"
struct _fat_ptr Cyc_optarg;
# 82
int Cyc_optind=1;
# 88
int Cyc___getopt_initialized;
# 97
static struct _fat_ptr Cyc_nextchar;
# 102
int Cyc_opterr=1;
# 108
int Cyc_optopt=(int)'?';
# 140
enum Cyc_ordering_tag{Cyc_REQUIRE_ORDER =0U,Cyc_PERMUTE =1U,Cyc_RETURN_IN_ORDER =2U};
static enum Cyc_ordering_tag Cyc_ordering;
# 144
static struct _fat_ptr Cyc_posixly_correct;
# 152
static int Cyc_first_nonopt;
static int Cyc_last_nonopt;
# 158
static int Cyc_nonoption_flags_max_len;
static int Cyc_nonoption_flags_len;
# 161
static int Cyc_original_argc;
static int Cyc_original_argv;
# 167
static void  __attribute__((unused )) Cyc_store_args_and_env(int argc,struct _fat_ptr argv){struct _fat_ptr _T0;unsigned char*_T1;struct _fat_ptr*_T2;
# 173
Cyc_original_argc= argc;_T0= argv;_T1= _untag_fat_ptr_check_bound(_T0,sizeof(struct _fat_ptr),1U);_T2= (struct _fat_ptr*)_T1;
Cyc_original_argv= (int)_T2;}
# 188
static void Cyc_exchange(struct _fat_ptr argv){int _T0;int _T1;struct _fat_ptr _T2;int _T3;size_t _T4;unsigned char*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;unsigned char*_T8;struct _fat_ptr*_T9;int _TA;size_t _TB;struct _fat_ptr _TC;int _TD;int _TE;int _TF;int _T10;int _T11;size_t _T12;unsigned char*_T13;struct _fat_ptr*_T14;struct _fat_ptr _T15;unsigned char*_T16;struct _fat_ptr*_T17;int _T18;int _T19;int _T1A;int _T1B;int _T1C;size_t _T1D;int _T1E;struct _fat_ptr _T1F;int _T20;size_t _T21;unsigned char*_T22;struct _fat_ptr*_T23;struct _fat_ptr _T24;unsigned char*_T25;struct _fat_ptr*_T26;int _T27;size_t _T28;struct _fat_ptr _T29;int _T2A;size_t _T2B;unsigned char*_T2C;struct _fat_ptr*_T2D;struct _fat_ptr _T2E;unsigned char*_T2F;struct _fat_ptr*_T30;int _T31;size_t _T32;int _T33;int _T34;
# 191
int bottom=Cyc_first_nonopt;
int middle=Cyc_last_nonopt;
int top=Cyc_optind;
struct _fat_ptr tem;
# 201
_TL0: if(top > middle)goto _TL3;else{goto _TL2;}_TL3: if(middle > bottom)goto _TL1;else{goto _TL2;}
_TL1: _T0= top - middle;_T1= middle - bottom;if(_T0 <= _T1)goto _TL4;{
# 204
int len=middle - bottom;
register int i;
# 208
i= 0;_TL9: if(i < len)goto _TL7;else{goto _TL8;}
_TL7: _T2= argv;_T3= bottom + i;_T4= (size_t)_T3;_T5= _check_fat_subscript(_T2,sizeof(struct _fat_ptr),_T4);_T6= (struct _fat_ptr*)_T5;tem= *_T6;_T7= argv;_T8= _T7.curr;_T9= (struct _fat_ptr*)_T8;_TA= bottom + i;_TB= (size_t)_TA;_TC= argv;_TD= top;_TE= middle - bottom;_TF= _TD - _TE;_T10= i;_T11= _TF + _T10;_T12= (size_t)_T11;_T13= _check_fat_subscript(_TC,sizeof(struct _fat_ptr),_T12);_T14= (struct _fat_ptr*)_T13;
_T9[_TB]= *_T14;_T15= argv;_T16= _T15.curr;_T17= (struct _fat_ptr*)_T16;_T18= top;_T19= middle - bottom;_T1A= _T18 - _T19;_T1B= i;_T1C= _T1A + _T1B;_T1D= (size_t)_T1C;
_T17[_T1D]= tem;
# 208
i= i + 1;goto _TL9;_TL8: _T1E= len;
# 215
top= top - _T1E;}goto _TL5;
# 218
_TL4:{int len=top - middle;
register int i;
# 222
i= 0;_TLD: if(i < len)goto _TLB;else{goto _TLC;}
_TLB: _T1F= argv;_T20= bottom + i;_T21= (size_t)_T20;_T22= _check_fat_subscript(_T1F,sizeof(struct _fat_ptr),_T21);_T23= (struct _fat_ptr*)_T22;tem= *_T23;_T24= argv;_T25= _T24.curr;_T26= (struct _fat_ptr*)_T25;_T27= bottom + i;_T28= (size_t)_T27;_T29= argv;_T2A= middle + i;_T2B= (size_t)_T2A;_T2C= _check_fat_subscript(_T29,sizeof(struct _fat_ptr),_T2B);_T2D= (struct _fat_ptr*)_T2C;
_T26[_T28]= *_T2D;_T2E= argv;_T2F= _T2E.curr;_T30= (struct _fat_ptr*)_T2F;_T31= middle + i;_T32= (size_t)_T31;
_T30[_T32]= tem;
# 222
i= i + 1;goto _TLD;_TLC: _T33= len;
# 229
bottom= bottom + _T33;}_TL5: goto _TL0;_TL2: _T34= Cyc_optind - Cyc_last_nonopt;
# 235
Cyc_first_nonopt= Cyc_first_nonopt + _T34;
Cyc_last_nonopt= Cyc_optind;}
# 243
static struct _fat_ptr Cyc__getopt_initialize(int argc,struct _fat_ptr argv,struct _fat_ptr optstring){struct _fat_ptr _T0;void*_T1;void*_T2;unsigned _T3;struct _fat_ptr _T4;unsigned char*_T5;const char*_T6;char _T7;int _T8;struct _fat_ptr*_T9;struct _fat_ptr _TA;unsigned char*_TB;const char*_TC;char _TD;int _TE;struct _fat_ptr*_TF;struct _fat_ptr _T10;unsigned char*_T11;char*_T12;struct _fat_ptr _T13;
# 248
Cyc_last_nonopt= Cyc_optind;Cyc_first_nonopt= Cyc_last_nonopt;
# 250
Cyc_nextchar= _tag_fat(0,0,0);{char*_T14=
# 252
getenv("POSIXLY_CORRECT");_T1= (void*)_T14;_T2= (void*)_T14;_T3= _get_zero_arr_size_char(_T2,1U);_T0= _tag_fat(_T1,sizeof(char),_T3);}Cyc_posixly_correct= _T0;_T4= optstring;_T5= _check_fat_subscript(_T4,sizeof(char),0U);_T6= (const char*)_T5;_T7= *_T6;_T8= (int)_T7;
# 256
if(_T8!=45)goto _TLE;
Cyc_ordering= 2U;_T9= & optstring;
_fat_ptr_inplace_plus(_T9,sizeof(char),1);goto _TLF;
_TLE: _TA= optstring;_TB= _TA.curr;_TC= (const char*)_TB;_TD= _TC[0U];_TE= (int)_TD;if(_TE!=43)goto _TL10;
Cyc_ordering= 0U;_TF= & optstring;
_fat_ptr_inplace_plus(_TF,sizeof(char),1);goto _TL11;
_TL10: _T10= Cyc_posixly_correct;_T11= _T10.curr;_T12= (char*)_T11;if(_T12==0)goto _TL12;
Cyc_ordering= 0U;goto _TL13;
# 265
_TL12: Cyc_ordering= 1U;_TL13: _TL11: _TLF: _T13= optstring;
# 267
return _T13;}
# 326
int Cyc__getopt_internal(int argc,struct _fat_ptr argv,struct _fat_ptr optstring,struct _fat_ptr longopts,int*longind,int long_only){struct _fat_ptr _T0;unsigned char*_T1;const char*_T2;char _T3;int _T4;int _T5;int _T6;struct _fat_ptr _T7;unsigned char*_T8;char*_T9;struct _fat_ptr _TA;unsigned char*_TB;char*_TC;char _TD;int _TE;enum Cyc_ordering_tag _TF;int _T10;struct _fat_ptr _T11;int _T12;size_t _T13;unsigned char*_T14;struct _fat_ptr*_T15;struct _fat_ptr _T16;unsigned char*_T17;char*_T18;char _T19;int _T1A;struct _fat_ptr _T1B;unsigned char*_T1C;struct _fat_ptr*_T1D;int _T1E;size_t _T1F;struct _fat_ptr _T20;unsigned char*_T21;char*_T22;char _T23;int _T24;struct _fat_ptr _T25;int _T26;size_t _T27;unsigned char*_T28;struct _fat_ptr*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;int _T2C;int _T2D;struct _fat_ptr _T2E;int _T2F;size_t _T30;unsigned char*_T31;struct _fat_ptr*_T32;struct _fat_ptr _T33;unsigned char*_T34;char*_T35;char _T36;int _T37;struct _fat_ptr _T38;unsigned char*_T39;struct _fat_ptr*_T3A;int _T3B;size_t _T3C;struct _fat_ptr _T3D;unsigned char*_T3E;char*_T3F;char _T40;int _T41;enum Cyc_ordering_tag _T42;int _T43;int _T44;struct _fat_ptr _T45;unsigned char*_T46;struct _fat_ptr*_T47;int _T48;int _T49;size_t _T4A;struct _fat_ptr _T4B;unsigned char*_T4C;struct _fat_ptr*_T4D;int _T4E;size_t _T4F;struct _fat_ptr _T50;ptrdiff_t _T51;struct _fat_ptr _T52;int _T53;struct _fat_ptr _T54;unsigned char*_T55;struct Cyc_option*_T56;struct _fat_ptr _T57;unsigned char*_T58;struct _fat_ptr*_T59;int _T5A;size_t _T5B;struct _fat_ptr _T5C;unsigned char*_T5D;char*_T5E;char _T5F;int _T60;ptrdiff_t _T61;struct _fat_ptr _T62;unsigned char*_T63;struct Cyc_option*_T64;struct _fat_ptr _T65;int _T66;size_t _T67;unsigned char*_T68;struct _fat_ptr*_T69;struct _fat_ptr _T6A;unsigned char*_T6B;char*_T6C;char _T6D;int _T6E;int _T6F;struct _fat_ptr _T70;unsigned char*_T71;struct _fat_ptr*_T72;int _T73;size_t _T74;struct _fat_ptr _T75;unsigned char*_T76;char*_T77;char _T78;struct _fat_ptr _T79;struct _fat_ptr _T7A;unsigned char*_T7B;struct _fat_ptr*_T7C;int _T7D;size_t _T7E;struct _fat_ptr _T7F;unsigned char*_T80;char*_T81;char _T82;struct _fat_ptr _T83;unsigned char*_T84;uintptr_t _T85;struct _fat_ptr _T86;unsigned char*_T87;char*_T88;char _T89;struct _fat_ptr _T8A;unsigned char*_T8B;char*_T8C;char _T8D;int _T8E;struct _fat_ptr*_T8F;struct _fat_ptr _T90;unsigned char*_T91;const struct Cyc_option*_T92;struct _fat_ptr _T93;unsigned char*_T94;uintptr_t _T95;struct _fat_ptr _T96;unsigned char*_T97;const struct Cyc_option*_T98;struct _fat_ptr _T99;struct _fat_ptr _T9A;struct _fat_ptr _T9B;unsigned char*_T9C;struct _fat_ptr _T9D;unsigned char*_T9E;ptrdiff_t _T9F;ptrdiff_t _TA0;size_t _TA1;int _TA2;struct _fat_ptr _TA3;unsigned char*_TA4;struct _fat_ptr _TA5;unsigned char*_TA6;ptrdiff_t _TA7;ptrdiff_t _TA8;unsigned _TA9;struct _fat_ptr _TAA;unsigned char*_TAB;const struct Cyc_option*_TAC;struct _fat_ptr _TAD;size_t _TAE;unsigned _TAF;struct _fat_ptr _TB0;unsigned char*_TB1;struct Cyc_option*_TB2;int _TB3;struct _fat_ptr _TB4;unsigned char*_TB5;const struct Cyc_option*_TB6;int _TB7;struct _fat_ptr _TB8;unsigned char*_TB9;const struct Cyc_option*_TBA;int _TBB;struct _fat_ptr _TBC;unsigned char*_TBD;const struct Cyc_option*_TBE;int*_TBF;struct _fat_ptr _TC0;unsigned char*_TC1;const struct Cyc_option*_TC2;int*_TC3;struct _fat_ptr _TC4;unsigned char*_TC5;const struct Cyc_option*_TC6;int _TC7;struct _fat_ptr _TC8;unsigned char*_TC9;const struct Cyc_option*_TCA;int _TCB;struct _fat_ptr*_TCC;int _TCD;int _TCE;int _TCF;struct Cyc_String_pa_PrintArg_struct _TD0;struct _fat_ptr _TD1;unsigned char*_TD2;struct _fat_ptr*_TD3;struct Cyc_String_pa_PrintArg_struct _TD4;struct _fat_ptr _TD5;int _TD6;size_t _TD7;unsigned char*_TD8;struct _fat_ptr*_TD9;struct Cyc___cycFILE*_TDA;struct _fat_ptr _TDB;struct _fat_ptr _TDC;struct _fat_ptr*_TDD;size_t _TDE;ptrdiff_t _TDF;struct _fat_ptr _TE0;unsigned char*_TE1;struct Cyc_option*_TE2;struct _fat_ptr _TE3;unsigned char*_TE4;char*_TE5;char _TE6;struct _fat_ptr _TE7;unsigned char*_TE8;const struct Cyc_option*_TE9;int _TEA;struct _fat_ptr _TEB;ptrdiff_t _TEC;int _TED;struct _fat_ptr _TEE;int _TEF;size_t _TF0;unsigned char*_TF1;struct _fat_ptr*_TF2;struct _fat_ptr _TF3;unsigned char*_TF4;char*_TF5;char _TF6;int _TF7;struct Cyc_String_pa_PrintArg_struct _TF8;struct _fat_ptr _TF9;unsigned char*_TFA;struct _fat_ptr*_TFB;struct Cyc_String_pa_PrintArg_struct _TFC;struct _fat_ptr _TFD;unsigned char*_TFE;const struct Cyc_option*_TFF;struct Cyc___cycFILE*_T100;struct _fat_ptr _T101;struct _fat_ptr _T102;struct Cyc_String_pa_PrintArg_struct _T103;struct _fat_ptr _T104;unsigned char*_T105;struct _fat_ptr*_T106;struct Cyc_Int_pa_PrintArg_struct _T107;struct _fat_ptr _T108;unsigned char*_T109;struct _fat_ptr*_T10A;int _T10B;size_t _T10C;struct _fat_ptr _T10D;unsigned char*_T10E;char*_T10F;char _T110;struct Cyc_String_pa_PrintArg_struct _T111;struct _fat_ptr _T112;unsigned char*_T113;const struct Cyc_option*_T114;struct Cyc___cycFILE*_T115;struct _fat_ptr _T116;struct _fat_ptr _T117;struct _fat_ptr*_T118;size_t _T119;ptrdiff_t _T11A;struct _fat_ptr _T11B;unsigned char*_T11C;const struct Cyc_option*_T11D;struct _fat_ptr _T11E;unsigned char*_T11F;const struct Cyc_option*_T120;int _T121;struct _fat_ptr _T122;int _T123;int _T124;size_t _T125;unsigned char*_T126;struct _fat_ptr*_T127;int _T128;struct Cyc_String_pa_PrintArg_struct _T129;struct _fat_ptr _T12A;unsigned char*_T12B;struct _fat_ptr*_T12C;struct Cyc_String_pa_PrintArg_struct _T12D;struct _fat_ptr _T12E;int _T12F;size_t _T130;unsigned char*_T131;struct _fat_ptr*_T132;struct Cyc___cycFILE*_T133;struct _fat_ptr _T134;struct _fat_ptr _T135;struct _fat_ptr*_T136;size_t _T137;ptrdiff_t _T138;struct _fat_ptr _T139;unsigned char*_T13A;const struct Cyc_option*_T13B;char _T13C;struct _fat_ptr _T13D;unsigned char*_T13E;const char*_T13F;char _T140;int _T141;int _T142;struct _fat_ptr*_T143;size_t _T144;ptrdiff_t _T145;int*_T146;struct _fat_ptr _T147;unsigned char*_T148;const struct Cyc_option*_T149;int*_T14A;uintptr_t _T14B;struct _fat_ptr _T14C;unsigned char*_T14D;const struct Cyc_option*_T14E;int*_T14F;struct _fat_ptr _T150;unsigned char*_T151;const struct Cyc_option*_T152;struct _fat_ptr _T153;unsigned char*_T154;const struct Cyc_option*_T155;int _T156;int _T157;struct _fat_ptr _T158;int _T159;size_t _T15A;unsigned char*_T15B;struct _fat_ptr*_T15C;struct _fat_ptr _T15D;unsigned char*_T15E;char*_T15F;char _T160;int _T161;struct _fat_ptr _T162;struct _fat_ptr _T163;unsigned char*_T164;char*_T165;char _T166;struct _fat_ptr _T167;unsigned char*_T168;char*_T169;int _T16A;struct _fat_ptr _T16B;int _T16C;size_t _T16D;unsigned char*_T16E;struct _fat_ptr*_T16F;struct _fat_ptr _T170;unsigned char*_T171;char*_T172;char _T173;int _T174;struct Cyc_String_pa_PrintArg_struct _T175;struct _fat_ptr _T176;unsigned char*_T177;struct _fat_ptr*_T178;struct Cyc_String_pa_PrintArg_struct _T179;struct Cyc___cycFILE*_T17A;struct _fat_ptr _T17B;struct _fat_ptr _T17C;struct Cyc_String_pa_PrintArg_struct _T17D;struct _fat_ptr _T17E;unsigned char*_T17F;struct _fat_ptr*_T180;struct Cyc_Int_pa_PrintArg_struct _T181;struct _fat_ptr _T182;unsigned char*_T183;struct _fat_ptr*_T184;int _T185;size_t _T186;struct _fat_ptr _T187;unsigned char*_T188;char*_T189;char _T18A;struct Cyc_String_pa_PrintArg_struct _T18B;struct Cyc___cycFILE*_T18C;struct _fat_ptr _T18D;struct _fat_ptr _T18E;char*_T18F;char*_T190;unsigned _T191;size_t _T192;unsigned _T193;struct _fat_ptr*_T194;struct _fat_ptr _T195;unsigned char*_T196;char*_T197;struct _fat_ptr _T198;unsigned char*_T199;char*_T19A;char _T19B;int _T19C;struct _fat_ptr _T19D;unsigned char*_T19E;char*_T19F;char _T1A0;int _T1A1;int _T1A2;struct _fat_ptr _T1A3;unsigned char*_T1A4;uintptr_t _T1A5;struct Cyc_String_pa_PrintArg_struct _T1A6;struct _fat_ptr _T1A7;unsigned char*_T1A8;struct _fat_ptr*_T1A9;struct Cyc_Int_pa_PrintArg_struct _T1AA;char _T1AB;struct Cyc___cycFILE*_T1AC;struct _fat_ptr _T1AD;struct _fat_ptr _T1AE;struct Cyc_String_pa_PrintArg_struct _T1AF;struct _fat_ptr _T1B0;unsigned char*_T1B1;struct _fat_ptr*_T1B2;struct Cyc_Int_pa_PrintArg_struct _T1B3;char _T1B4;struct Cyc___cycFILE*_T1B5;struct _fat_ptr _T1B6;struct _fat_ptr _T1B7;char _T1B8;struct _fat_ptr _T1B9;unsigned char*_T1BA;const char*_T1BB;char _T1BC;int _T1BD;struct _fat_ptr _T1BE;unsigned char*_T1BF;const char*_T1C0;char _T1C1;int _T1C2;struct _fat_ptr _T1C3;unsigned char*_T1C4;char*_T1C5;char _T1C6;int _T1C7;int _T1C8;struct Cyc_String_pa_PrintArg_struct _T1C9;struct _fat_ptr _T1CA;unsigned char*_T1CB;struct _fat_ptr*_T1CC;struct Cyc_Int_pa_PrintArg_struct _T1CD;char _T1CE;struct Cyc___cycFILE*_T1CF;struct _fat_ptr _T1D0;struct _fat_ptr _T1D1;char _T1D2;struct _fat_ptr _T1D3;unsigned char*_T1D4;const char*_T1D5;char _T1D6;int _T1D7;char _T1D8;int _T1D9;struct _fat_ptr _T1DA;int _T1DB;int _T1DC;size_t _T1DD;unsigned char*_T1DE;struct _fat_ptr*_T1DF;struct _fat_ptr _T1E0;unsigned char*_T1E1;char*_T1E2;char _T1E3;struct _fat_ptr _T1E4;unsigned char*_T1E5;char*_T1E6;char _T1E7;int _T1E8;struct _fat_ptr*_T1E9;struct _fat_ptr _T1EA;unsigned char*_T1EB;const struct Cyc_option*_T1EC;struct _fat_ptr _T1ED;unsigned char*_T1EE;uintptr_t _T1EF;struct _fat_ptr _T1F0;unsigned char*_T1F1;const struct Cyc_option*_T1F2;struct _fat_ptr _T1F3;struct _fat_ptr _T1F4;struct _fat_ptr _T1F5;unsigned char*_T1F6;struct _fat_ptr _T1F7;unsigned char*_T1F8;ptrdiff_t _T1F9;ptrdiff_t _T1FA;size_t _T1FB;int _T1FC;struct _fat_ptr _T1FD;unsigned char*_T1FE;struct _fat_ptr _T1FF;unsigned char*_T200;ptrdiff_t _T201;ptrdiff_t _T202;unsigned _T203;size_t _T204;struct _fat_ptr _T205;unsigned char*_T206;const struct Cyc_option*_T207;struct _fat_ptr _T208;size_t _T209;struct _fat_ptr _T20A;unsigned char*_T20B;const struct Cyc_option*_T20C;struct _fat_ptr _T20D;unsigned char*_T20E;struct Cyc_option*_T20F;struct _fat_ptr _T210;unsigned char*_T211;const struct Cyc_option*_T212;struct _fat_ptr*_T213;int _T214;int _T215;int _T216;struct Cyc_String_pa_PrintArg_struct _T217;struct _fat_ptr _T218;unsigned char*_T219;struct _fat_ptr*_T21A;struct Cyc_String_pa_PrintArg_struct _T21B;struct _fat_ptr _T21C;int _T21D;size_t _T21E;unsigned char*_T21F;struct _fat_ptr*_T220;struct Cyc___cycFILE*_T221;struct _fat_ptr _T222;struct _fat_ptr _T223;struct _fat_ptr*_T224;size_t _T225;ptrdiff_t _T226;struct _fat_ptr _T227;unsigned char*_T228;struct Cyc_option*_T229;struct _fat_ptr _T22A;unsigned char*_T22B;char*_T22C;char _T22D;struct _fat_ptr _T22E;unsigned char*_T22F;const struct Cyc_option*_T230;int _T231;struct _fat_ptr _T232;ptrdiff_t _T233;int _T234;struct Cyc_String_pa_PrintArg_struct _T235;struct _fat_ptr _T236;unsigned char*_T237;struct _fat_ptr*_T238;struct Cyc_String_pa_PrintArg_struct _T239;struct _fat_ptr _T23A;unsigned char*_T23B;const struct Cyc_option*_T23C;struct Cyc___cycFILE*_T23D;struct _fat_ptr _T23E;struct _fat_ptr _T23F;struct _fat_ptr*_T240;size_t _T241;ptrdiff_t _T242;struct _fat_ptr _T243;unsigned char*_T244;const struct Cyc_option*_T245;int _T246;struct _fat_ptr _T247;int _T248;int _T249;size_t _T24A;unsigned char*_T24B;struct _fat_ptr*_T24C;int _T24D;struct Cyc_String_pa_PrintArg_struct _T24E;struct _fat_ptr _T24F;unsigned char*_T250;struct _fat_ptr*_T251;struct Cyc_String_pa_PrintArg_struct _T252;struct _fat_ptr _T253;int _T254;size_t _T255;unsigned char*_T256;struct _fat_ptr*_T257;struct Cyc___cycFILE*_T258;struct _fat_ptr _T259;struct _fat_ptr _T25A;struct _fat_ptr*_T25B;size_t _T25C;ptrdiff_t _T25D;char _T25E;struct _fat_ptr _T25F;unsigned char*_T260;const char*_T261;char _T262;int _T263;int _T264;struct _fat_ptr*_T265;size_t _T266;ptrdiff_t _T267;int*_T268;struct _fat_ptr _T269;unsigned char*_T26A;const struct Cyc_option*_T26B;int*_T26C;uintptr_t _T26D;struct _fat_ptr _T26E;unsigned char*_T26F;const struct Cyc_option*_T270;int*_T271;struct _fat_ptr _T272;unsigned char*_T273;const struct Cyc_option*_T274;struct _fat_ptr _T275;unsigned char*_T276;const struct Cyc_option*_T277;int _T278;struct _fat_ptr _T279;unsigned char*_T27A;const char*_T27B;char _T27C;int _T27D;struct _fat_ptr _T27E;unsigned char*_T27F;const char*_T280;char _T281;int _T282;struct _fat_ptr _T283;unsigned char*_T284;char*_T285;char _T286;int _T287;struct _fat_ptr _T288;unsigned char*_T289;char*_T28A;char _T28B;int _T28C;int _T28D;struct Cyc_String_pa_PrintArg_struct _T28E;struct _fat_ptr _T28F;unsigned char*_T290;struct _fat_ptr*_T291;struct Cyc_Int_pa_PrintArg_struct _T292;char _T293;struct Cyc___cycFILE*_T294;struct _fat_ptr _T295;struct _fat_ptr _T296;char _T297;struct _fat_ptr _T298;unsigned char*_T299;const char*_T29A;char _T29B;int _T29C;struct _fat_ptr _T29D;int _T29E;int _T29F;size_t _T2A0;unsigned char*_T2A1;struct _fat_ptr*_T2A2;char _T2A3;int _T2A4;
# 330
int print_errors=Cyc_opterr;_T0= optstring;_T1= _check_fat_subscript(_T0,sizeof(char),0U);_T2= (const char*)_T1;_T3= *_T2;_T4= (int)_T3;
if(_T4!=58)goto _TL14;
print_errors= 0;goto _TL15;_TL14: _TL15:
# 334
 if(argc >= 1)goto _TL16;_T5= - 1;
return _T5;_TL16:
# 337
 Cyc_optarg= _tag_fat(0,0,0);
# 339
if(Cyc_optind==0)goto _TL1A;else{goto _TL1B;}_TL1B: _T6= Cyc___getopt_initialized;if(_T6)goto _TL18;else{goto _TL1A;}
_TL1A: if(Cyc_optind!=0)goto _TL1C;
Cyc_optind= 1;goto _TL1D;_TL1C: _TL1D:
 optstring= Cyc__getopt_initialize(argc,argv,optstring);
Cyc___getopt_initialized= 1;goto _TL19;_TL18: _TL19: _T7= Cyc_nextchar;_T8= _T7.curr;_T9= (char*)_T8;
# 349
if(_T9==0)goto _TL20;else{goto _TL21;}_TL21: _TA= Cyc_nextchar;_TB= _check_fat_subscript(_TA,sizeof(char),0U);_TC= (char*)_TB;_TD= *_TC;_TE= (int)_TD;if(_TE==0)goto _TL20;else{goto _TL1E;}
# 354
_TL20: if(Cyc_last_nonopt <= Cyc_optind)goto _TL22;
Cyc_last_nonopt= Cyc_optind;goto _TL23;_TL22: _TL23:
 if(Cyc_first_nonopt <= Cyc_optind)goto _TL24;
Cyc_first_nonopt= Cyc_optind;goto _TL25;_TL24: _TL25: _TF= Cyc_ordering;_T10= (int)_TF;
# 359
if(_T10!=1)goto _TL26;
# 363
if(Cyc_first_nonopt==Cyc_last_nonopt)goto _TL28;if(Cyc_last_nonopt==Cyc_optind)goto _TL28;
Cyc_exchange(argv);goto _TL29;
_TL28: if(Cyc_last_nonopt==Cyc_optind)goto _TL2A;
Cyc_first_nonopt= Cyc_optind;goto _TL2B;_TL2A: _TL2B: _TL29:
# 371
 _TL2C: if(Cyc_optind < argc)goto _TL2F;else{goto _TL2E;}_TL2F: _T11= argv;_T12= Cyc_optind;_T13= (size_t)_T12;_T14= _check_fat_subscript(_T11,sizeof(struct _fat_ptr),_T13);_T15= (struct _fat_ptr*)_T14;_T16= *_T15;_T17= _check_fat_subscript(_T16,sizeof(char),0U);_T18= (char*)_T17;_T19= *_T18;_T1A= (int)_T19;if(_T1A!=45)goto _TL2D;else{goto _TL30;}_TL30: _T1B= argv;_T1C= _T1B.curr;_T1D= (struct _fat_ptr*)_T1C;_T1E= Cyc_optind;_T1F= (size_t)_T1E;_T20= _T1D[_T1F];_T21= _check_fat_subscript(_T20,sizeof(char),1U);_T22= (char*)_T21;_T23= *_T22;_T24= (int)_T23;if(_T24==0)goto _TL2D;else{goto _TL2E;}
_TL2D: Cyc_optind= Cyc_optind + 1;goto _TL2C;_TL2E:
 Cyc_last_nonopt= Cyc_optind;goto _TL27;_TL26: _TL27:
# 381
 if(Cyc_optind==argc)goto _TL31;_T25= argv;_T26= Cyc_optind;_T27= (size_t)_T26;_T28= _check_fat_subscript(_T25,sizeof(struct _fat_ptr),_T27);_T29= (struct _fat_ptr*)_T28;_T2A= *_T29;_T2B= _tag_fat("--",sizeof(char),3U);_T2C= Cyc_strcmp(_T2A,_T2B);if(_T2C)goto _TL31;else{goto _TL33;}
_TL33: Cyc_optind= Cyc_optind + 1;
# 384
if(Cyc_first_nonopt==Cyc_last_nonopt)goto _TL34;if(Cyc_last_nonopt==Cyc_optind)goto _TL34;
Cyc_exchange(argv);goto _TL35;
_TL34: if(Cyc_first_nonopt!=Cyc_last_nonopt)goto _TL36;
Cyc_first_nonopt= Cyc_optind;goto _TL37;_TL36: _TL37: _TL35:
 Cyc_last_nonopt= argc;
# 390
Cyc_optind= argc;goto _TL32;_TL31: _TL32:
# 396
 if(Cyc_optind!=argc)goto _TL38;
# 399
if(Cyc_first_nonopt==Cyc_last_nonopt)goto _TL3A;
Cyc_optind= Cyc_first_nonopt;goto _TL3B;_TL3A: _TL3B: _T2D= - 1;
return _T2D;_TL38: _T2E= argv;_T2F= Cyc_optind;_T30= (size_t)_T2F;_T31= _check_fat_subscript(_T2E,sizeof(struct _fat_ptr),_T30);_T32= (struct _fat_ptr*)_T31;_T33= *_T32;_T34= _check_fat_subscript(_T33,sizeof(char),0U);_T35= (char*)_T34;_T36= *_T35;_T37= (int)_T36;
# 407
if(_T37!=45)goto _TL3E;else{goto _TL3F;}_TL3F: _T38= argv;_T39= _T38.curr;_T3A= (struct _fat_ptr*)_T39;_T3B= Cyc_optind;_T3C= (size_t)_T3B;_T3D= _T3A[_T3C];_T3E= _check_fat_subscript(_T3D,sizeof(char),1U);_T3F= (char*)_T3E;_T40= *_T3F;_T41= (int)_T40;if(_T41==0)goto _TL3E;else{goto _TL3C;}
_TL3E: _T42= Cyc_ordering;_T43= (int)_T42;if(_T43!=0)goto _TL40;_T44= - 1;
return _T44;_TL40: _T45= argv;_T46= _T45.curr;_T47= (struct _fat_ptr*)_T46;_T48= Cyc_optind;
Cyc_optind= _T48 + 1;_T49= _T48;_T4A= (size_t)_T49;Cyc_optarg= _T47[_T4A];
return 1;_TL3C: _T4B= argv;_T4C= _T4B.curr;_T4D= (struct _fat_ptr*)_T4C;_T4E= Cyc_optind;_T4F= (size_t)_T4E;_T50= _T4D[_T4F];_T51= (ptrdiff_t)1;_T52= 
# 417
_fat_ptr_plus(_T50,sizeof(char),_T51);_T54= longopts;_T55= _T54.curr;_T56= (struct Cyc_option*)_T55;if(_T56==0)goto _TL42;_T57= argv;_T58= _T57.curr;_T59= (struct _fat_ptr*)_T58;_T5A= Cyc_optind;_T5B= (size_t)_T5A;_T5C= _T59[_T5B];_T5D= _T5C.curr;_T5E= (char*)_T5D;_T5F= _T5E[1U];_T60= (int)_T5F;_T53= _T60==45;goto _TL43;_TL42: _T53= 0;_TL43: _T61= (ptrdiff_t)_T53;Cyc_nextchar= _fat_ptr_plus(_T52,sizeof(char),_T61);goto _TL1F;_TL1E: _TL1F: _T62= longopts;_T63= _T62.curr;_T64= (struct Cyc_option*)_T63;
# 435
if(_T64==0)goto _TL44;_T65= argv;_T66= Cyc_optind;_T67= (size_t)_T66;_T68= _check_fat_subscript(_T65,sizeof(struct _fat_ptr),_T67);_T69= (struct _fat_ptr*)_T68;_T6A= *_T69;_T6B= _check_fat_subscript(_T6A,sizeof(char),1U);_T6C= (char*)_T6B;_T6D= *_T6C;_T6E= (int)_T6D;if(_T6E==45)goto _TL46;else{goto _TL47;}_TL47: _T6F= long_only;if(_T6F)goto _TL48;else{goto _TL44;}_TL48: _T70= argv;_T71= _T70.curr;_T72= (struct _fat_ptr*)_T71;_T73= Cyc_optind;_T74= (size_t)_T73;_T75= _T72[_T74];_T76= _check_fat_subscript(_T75,sizeof(char),2U);_T77= (char*)_T76;_T78= *_T77;if(_T78)goto _TL46;else{goto _TL49;}_TL49: _T79= optstring;_T7A= argv;_T7B= _T7A.curr;_T7C= (struct _fat_ptr*)_T7B;_T7D= Cyc_optind;_T7E= (size_t)_T7D;_T7F= _T7C[_T7E];_T80= _T7F.curr;_T81= (char*)_T80;_T82= _T81[1U];_T83= 
# 437
Cyc_strchr(_T79,_T82);_T84= _T83.curr;_T85= (uintptr_t)_T84;
# 435
if(_T85)goto _TL44;else{goto _TL46;}
# 438
_TL46:{struct _fat_ptr nameend;
struct _fat_ptr p;
struct _fat_ptr pfound=_tag_fat(0,0,0);
int exact=0;
int ambig=0;
int indfound=- 1;
int option_index;
# 446
nameend= Cyc_nextchar;_TL4D: _T86= nameend;_T87= _check_fat_subscript(_T86,sizeof(char),0U);_T88= (char*)_T87;_T89= *_T88;if(_T89)goto _TL4E;else{goto _TL4C;}_TL4E: _T8A= nameend;_T8B= _T8A.curr;_T8C= (char*)_T8B;_T8D= *_T8C;_T8E= (int)_T8D;if(_T8E!=61)goto _TL4B;else{goto _TL4C;}
_TL4B: _T8F= & nameend;
# 446
_fat_ptr_inplace_plus(_T8F,sizeof(char),1);goto _TL4D;_TL4C:
# 451
 p= longopts;option_index= 0;_TL52: _T90= p;_T91= _check_fat_subscript(_T90,sizeof(struct Cyc_option),0U);_T92= (const struct Cyc_option*)_T91;_T93= _T92->name;_T94= _T93.curr;_T95= (uintptr_t)_T94;if(_T95)goto _TL50;else{goto _TL51;}
_TL50: _T96= p;_T97= _T96.curr;_T98= (const struct Cyc_option*)_T97;_T99= _T98->name;_T9A= Cyc_nextchar;_T9B= nameend;_T9C= _T9B.curr;_T9D= Cyc_nextchar;_T9E= _T9D.curr;_T9F= _T9C - _T9E;_TA0= _T9F / sizeof(char);_TA1= (size_t)_TA0;_TA2= Cyc_strncmp(_T99,_T9A,_TA1);if(_TA2)goto _TL53;else{goto _TL55;}
_TL55: _TA3= nameend;_TA4= _TA3.curr;_TA5= Cyc_nextchar;_TA6= _TA5.curr;_TA7= _TA4 - _TA6;_TA8= _TA7 / sizeof(char);_TA9= (unsigned)_TA8;_TAA= p;_TAB= _TAA.curr;_TAC= (const struct Cyc_option*)_TAB;_TAD= _TAC->name;_TAE= Cyc_strlen(_TAD);_TAF= (unsigned)_TAE;if(_TA9!=_TAF)goto _TL56;
# 455
pfound= p;
indfound= option_index;
exact= 1;goto _TL51;
# 459
_TL56: _TB0= pfound;_TB1= _TB0.curr;_TB2= (struct Cyc_option*)_TB1;if(_TB2!=0)goto _TL58;
# 461
pfound= p;
indfound= option_index;goto _TL59;
_TL58: _TB3= long_only;if(_TB3)goto _TL5C;else{goto _TL5F;}_TL5F: _TB4= pfound;_TB5= _check_fat_subscript(_TB4,sizeof(struct Cyc_option),0U);_TB6= (const struct Cyc_option*)_TB5;_TB7= _TB6->has_arg;_TB8= p;_TB9= _TB8.curr;_TBA= (const struct Cyc_option*)_TB9;_TBB= _TBA->has_arg;if(_TB7!=_TBB)goto _TL5C;else{goto _TL5E;}_TL5E: _TBC= pfound;_TBD= _TBC.curr;_TBE= (const struct Cyc_option*)_TBD;_TBF= _TBE->flag;_TC0= p;_TC1= _TC0.curr;_TC2= (const struct Cyc_option*)_TC1;_TC3= _TC2->flag;if(_TBF!=_TC3)goto _TL5C;else{goto _TL5D;}_TL5D: _TC4= pfound;_TC5= _TC4.curr;_TC6= (const struct Cyc_option*)_TC5;_TC7= _TC6->val;_TC8= p;_TC9= _TC8.curr;_TCA= (const struct Cyc_option*)_TC9;_TCB= _TCA->val;if(_TC7!=_TCB)goto _TL5C;else{goto _TL5A;}
# 466
_TL5C: ambig= 1;goto _TL5B;_TL5A: _TL5B: _TL59: goto _TL54;_TL53: _TL54: _TCC= & p;
# 451
_fat_ptr_inplace_plus_post(_TCC,sizeof(struct Cyc_option),1);option_index= option_index + 1;goto _TL52;_TL51: _TCD= ambig;
# 469
if(!_TCD)goto _TL60;_TCE= exact;if(_TCE)goto _TL60;else{goto _TL62;}
_TL62: _TCF= print_errors;if(!_TCF)goto _TL63;{struct Cyc_String_pa_PrintArg_struct _T2A5;_T2A5.tag= 0;_TD1= argv;_TD2= _check_fat_subscript(_TD1,sizeof(struct _fat_ptr),0U);_TD3= (struct _fat_ptr*)_TD2;
_T2A5.f1= *_TD3;_TD0= _T2A5;}{struct Cyc_String_pa_PrintArg_struct _T2A5=_TD0;{struct Cyc_String_pa_PrintArg_struct _T2A6;_T2A6.tag= 0;_TD5= argv;_TD6= Cyc_optind;_TD7= (size_t)_TD6;_TD8= _check_fat_subscript(_TD5,sizeof(struct _fat_ptr),_TD7);_TD9= (struct _fat_ptr*)_TD8;_T2A6.f1= *_TD9;_TD4= _T2A6;}{struct Cyc_String_pa_PrintArg_struct _T2A6=_TD4;void*_T2A7[2];_T2A7[0]= & _T2A5;_T2A7[1]= & _T2A6;_TDA= Cyc_stderr;_TDB= _tag_fat("%s: option `%s' is ambiguous\n",sizeof(char),30U);_TDC= _tag_fat(_T2A7,sizeof(void*),2);Cyc_fprintf(_TDA,_TDB,_TDC);}}goto _TL64;_TL63: _TL64: _TDD= & Cyc_nextchar;_TDE= 
Cyc_strlen(Cyc_nextchar);_TDF= (ptrdiff_t)_TDE;_fat_ptr_inplace_plus(_TDD,sizeof(char),_TDF);
Cyc_optind= Cyc_optind + 1;
Cyc_optopt= 0;
return 63;_TL60: _TE0= pfound;_TE1= _TE0.curr;_TE2= (struct Cyc_option*)_TE1;
# 478
if(_TE2==0)goto _TL65;
option_index= indfound;
Cyc_optind= Cyc_optind + 1;_TE3= nameend;_TE4= _TE3.curr;_TE5= (char*)_TE4;_TE6= *_TE5;
if(!_TE6)goto _TL67;_TE7= pfound;_TE8= _check_fat_subscript(_TE7,sizeof(struct Cyc_option),0U);_TE9= (const struct Cyc_option*)_TE8;_TEA= _TE9->has_arg;
# 484
if(!_TEA)goto _TL69;_TEB= nameend;_TEC= (ptrdiff_t)1;
Cyc_optarg= _fat_ptr_plus(_TEB,sizeof(char),_TEC);goto _TL6A;
# 487
_TL69: _TED= print_errors;if(!_TED)goto _TL6B;_TEE= argv;_TEF= Cyc_optind - 1;_TF0= (size_t)_TEF;_TF1= _check_fat_subscript(_TEE,sizeof(struct _fat_ptr),_TF0);_TF2= (struct _fat_ptr*)_TF1;_TF3= *_TF2;_TF4= _check_fat_subscript(_TF3,sizeof(char),1U);_TF5= (char*)_TF4;_TF6= *_TF5;_TF7= (int)_TF6;
if(_TF7!=45)goto _TL6D;{struct Cyc_String_pa_PrintArg_struct _T2A5;_T2A5.tag= 0;_TF9= argv;_TFA= _check_fat_subscript(_TF9,sizeof(struct _fat_ptr),0U);_TFB= (struct _fat_ptr*)_TFA;
# 490
_T2A5.f1= *_TFB;_TF8= _T2A5;}{struct Cyc_String_pa_PrintArg_struct _T2A5=_TF8;{struct Cyc_String_pa_PrintArg_struct _T2A6;_T2A6.tag= 0;_TFD= pfound;_TFE= _TFD.curr;_TFF= (const struct Cyc_option*)_TFE;
_T2A6.f1= _TFF->name;_TFC= _T2A6;}{struct Cyc_String_pa_PrintArg_struct _T2A6=_TFC;void*_T2A7[2];_T2A7[0]= & _T2A5;_T2A7[1]= & _T2A6;_T100= Cyc_stderr;_T101= 
# 490
_tag_fat("%s: option `--%s' doesn't allow an argument\n",sizeof(char),45U);_T102= _tag_fat(_T2A7,sizeof(void*),2);Cyc_fprintf(_T100,_T101,_T102);}}goto _TL6E;
# 494
_TL6D:{struct Cyc_String_pa_PrintArg_struct _T2A5;_T2A5.tag= 0;_T104= argv;_T105= _check_fat_subscript(_T104,sizeof(struct _fat_ptr),0U);_T106= (struct _fat_ptr*)_T105;_T2A5.f1= *_T106;_T103= _T2A5;}{struct Cyc_String_pa_PrintArg_struct _T2A5=_T103;{struct Cyc_Int_pa_PrintArg_struct _T2A6;_T2A6.tag= 1;_T108= argv;_T109= _T108.curr;_T10A= (struct _fat_ptr*)_T109;_T10B= Cyc_optind - 1;_T10C= (size_t)_T10B;_T10D= _T10A[_T10C];_T10E= _T10D.curr;_T10F= (char*)_T10E;_T110= _T10F[0U];
_T2A6.f1= (int)_T110;_T107= _T2A6;}{struct Cyc_Int_pa_PrintArg_struct _T2A6=_T107;{struct Cyc_String_pa_PrintArg_struct _T2A7;_T2A7.tag= 0;_T112= pfound;_T113= _T112.curr;_T114= (const struct Cyc_option*)_T113;_T2A7.f1= _T114->name;_T111= _T2A7;}{struct Cyc_String_pa_PrintArg_struct _T2A7=_T111;void*_T2A8[3];_T2A8[0]= & _T2A5;_T2A8[1]= & _T2A6;_T2A8[2]= & _T2A7;_T115= Cyc_stderr;_T116= 
# 494
_tag_fat("%s: option `%c%s' doesn't allow an argument\n",sizeof(char),45U);_T117= _tag_fat(_T2A8,sizeof(void*),3);Cyc_fprintf(_T115,_T116,_T117);}}}_TL6E: goto _TL6C;_TL6B: _TL6C: _T118= & Cyc_nextchar;_T119= 
# 498
Cyc_strlen(Cyc_nextchar);_T11A= (ptrdiff_t)_T119;_fat_ptr_inplace_plus(_T118,sizeof(char),_T11A);_T11B= pfound;_T11C= _T11B.curr;_T11D= (const struct Cyc_option*)_T11C;
# 500
Cyc_optopt= _T11D->val;
return 63;_TL6A: goto _TL68;
# 503
_TL67: _T11E= pfound;_T11F= _check_fat_subscript(_T11E,sizeof(struct Cyc_option),0U);_T120= (const struct Cyc_option*)_T11F;_T121= _T120->has_arg;if(_T121!=1)goto _TL6F;
if(Cyc_optind >= argc)goto _TL71;_T122= argv;_T123= Cyc_optind;
Cyc_optind= _T123 + 1;_T124= _T123;_T125= (size_t)_T124;_T126= _check_fat_subscript(_T122,sizeof(struct _fat_ptr),_T125);_T127= (struct _fat_ptr*)_T126;Cyc_optarg= *_T127;goto _TL72;
# 507
_TL71: _T128= print_errors;if(!_T128)goto _TL73;{struct Cyc_String_pa_PrintArg_struct _T2A5;_T2A5.tag= 0;_T12A= argv;_T12B= _check_fat_subscript(_T12A,sizeof(struct _fat_ptr),0U);_T12C= (struct _fat_ptr*)_T12B;
_T2A5.f1= *_T12C;_T129= _T2A5;}{struct Cyc_String_pa_PrintArg_struct _T2A5=_T129;{struct Cyc_String_pa_PrintArg_struct _T2A6;_T2A6.tag= 0;_T12E= argv;_T12F= Cyc_optind - 1;_T130= (size_t)_T12F;_T131= _check_fat_subscript(_T12E,sizeof(struct _fat_ptr),_T130);_T132= (struct _fat_ptr*)_T131;_T2A6.f1= *_T132;_T12D= _T2A6;}{struct Cyc_String_pa_PrintArg_struct _T2A6=_T12D;void*_T2A7[2];_T2A7[0]= & _T2A5;_T2A7[1]= & _T2A6;_T133= Cyc_stderr;_T134= _tag_fat("%s: option `%s' requires an argument\n",sizeof(char),38U);_T135= _tag_fat(_T2A7,sizeof(void*),2);Cyc_fprintf(_T133,_T134,_T135);}}goto _TL74;_TL73: _TL74: _T136= & Cyc_nextchar;_T137= 
Cyc_strlen(Cyc_nextchar);_T138= (ptrdiff_t)_T137;_fat_ptr_inplace_plus(_T136,sizeof(char),_T138);_T139= pfound;_T13A= _T139.curr;_T13B= (const struct Cyc_option*)_T13A;
Cyc_optopt= _T13B->val;_T13D= optstring;_T13E= _check_fat_subscript(_T13D,sizeof(char),0U);_T13F= (const char*)_T13E;_T140= *_T13F;_T141= (int)_T140;
if(_T141!=58)goto _TL75;_T13C= ':';goto _TL76;_TL75: _T13C= '?';_TL76: _T142= (int)_T13C;return _T142;_TL72: goto _TL70;_TL6F: _TL70: _TL68: _T143= & Cyc_nextchar;_T144= 
# 514
Cyc_strlen(Cyc_nextchar);_T145= (ptrdiff_t)_T144;_fat_ptr_inplace_plus(_T143,sizeof(char),_T145);
if(longind==0)goto _TL77;_T146= longind;
*_T146= option_index;goto _TL78;_TL77: _TL78: _T147= pfound;_T148= _T147.curr;_T149= (const struct Cyc_option*)_T148;_T14A= _T149->flag;_T14B= (uintptr_t)_T14A;
if(!_T14B)goto _TL79;_T14C= pfound;_T14D= _T14C.curr;_T14E= (const struct Cyc_option*)_T14D;_T14F= _T14E->flag;_T150= pfound;_T151= _T150.curr;_T152= (const struct Cyc_option*)_T151;
*_T14F= _T152->val;
return 0;_TL79: _T153= pfound;_T154= _T153.curr;_T155= (const struct Cyc_option*)_T154;_T156= _T155->val;
# 521
return _T156;_TL65: _T157= long_only;
# 528
if(_T157)goto _TL7F;else{goto _TL7D;}_TL7F: _T158= argv;_T159= Cyc_optind;_T15A= (size_t)_T159;_T15B= _check_fat_subscript(_T158,sizeof(struct _fat_ptr),_T15A);_T15C= (struct _fat_ptr*)_T15B;_T15D= *_T15C;_T15E= _check_fat_subscript(_T15D,sizeof(char),1U);_T15F= (char*)_T15E;_T160= *_T15F;_T161= (int)_T160;if(_T161==45)goto _TL7D;else{goto _TL7E;}_TL7E: _T162= optstring;_T163= Cyc_nextchar;_T164= _check_fat_subscript(_T163,sizeof(char),0U);_T165= (char*)_T164;_T166= *_T165;_T167= Cyc_strchr(_T162,_T166);_T168= _T167.curr;_T169= (char*)_T168;if(_T169==0)goto _TL7D;else{goto _TL7B;}
_TL7D: _T16A= print_errors;if(!_T16A)goto _TL80;_T16B= argv;_T16C= Cyc_optind;_T16D= (size_t)_T16C;_T16E= _check_fat_subscript(_T16B,sizeof(struct _fat_ptr),_T16D);_T16F= (struct _fat_ptr*)_T16E;_T170= *_T16F;_T171= _check_fat_subscript(_T170,sizeof(char),1U);_T172= (char*)_T171;_T173= *_T172;_T174= (int)_T173;
if(_T174!=45)goto _TL82;{struct Cyc_String_pa_PrintArg_struct _T2A5;_T2A5.tag= 0;_T176= argv;_T177= _check_fat_subscript(_T176,sizeof(struct _fat_ptr),0U);_T178= (struct _fat_ptr*)_T177;
# 532
_T2A5.f1= *_T178;_T175= _T2A5;}{struct Cyc_String_pa_PrintArg_struct _T2A5=_T175;{struct Cyc_String_pa_PrintArg_struct _T2A6;_T2A6.tag= 0;_T2A6.f1= Cyc_nextchar;_T179= _T2A6;}{struct Cyc_String_pa_PrintArg_struct _T2A6=_T179;void*_T2A7[2];_T2A7[0]= & _T2A5;_T2A7[1]= & _T2A6;_T17A= Cyc_stderr;_T17B= _tag_fat("%s: unrecognized option `--%s'\n",sizeof(char),32U);_T17C= _tag_fat(_T2A7,sizeof(void*),2);Cyc_fprintf(_T17A,_T17B,_T17C);}}goto _TL83;
# 535
_TL82:{struct Cyc_String_pa_PrintArg_struct _T2A5;_T2A5.tag= 0;_T17E= argv;_T17F= _check_fat_subscript(_T17E,sizeof(struct _fat_ptr),0U);_T180= (struct _fat_ptr*)_T17F;_T2A5.f1= *_T180;_T17D= _T2A5;}{struct Cyc_String_pa_PrintArg_struct _T2A5=_T17D;{struct Cyc_Int_pa_PrintArg_struct _T2A6;_T2A6.tag= 1;_T182= argv;_T183= _T182.curr;_T184= (struct _fat_ptr*)_T183;_T185= Cyc_optind;_T186= (size_t)_T185;_T187= _T184[_T186];_T188= _T187.curr;_T189= (char*)_T188;_T18A= _T189[0U];_T2A6.f1= (int)_T18A;_T181= _T2A6;}{struct Cyc_Int_pa_PrintArg_struct _T2A6=_T181;{struct Cyc_String_pa_PrintArg_struct _T2A7;_T2A7.tag= 0;
_T2A7.f1= Cyc_nextchar;_T18B= _T2A7;}{struct Cyc_String_pa_PrintArg_struct _T2A7=_T18B;void*_T2A8[3];_T2A8[0]= & _T2A5;_T2A8[1]= & _T2A6;_T2A8[2]= & _T2A7;_T18C= Cyc_stderr;_T18D= 
# 535
_tag_fat("%s: unrecognized option `%c%s'\n",sizeof(char),32U);_T18E= _tag_fat(_T2A8,sizeof(void*),3);Cyc_fprintf(_T18C,_T18D,_T18E);}}}_TL83: goto _TL81;_TL80: _TL81:{size_t _T2A5=1U + 1U;_T191= _check_times(_T2A5,sizeof(char));{char*_T2A6=_cycalloc_atomic(_T191);{size_t _T2A7=_T2A5 - 1U;size_t i;i= 0;_TL87: if(i < _T2A7)goto _TL85;else{goto _TL86;}_TL85: _T192= i;
# 538
_T2A6[_T192]= '\000';i= i + 1;goto _TL87;_TL86: _T2A6[_T2A7]= 0;}_T190= (char*)_T2A6;}_T18F= _T190;}_T193= 1U + 1U;Cyc_nextchar= _tag_fat(_T18F,sizeof(char),_T193);
Cyc_optind= Cyc_optind + 1;
Cyc_optopt= 0;
return 63;_TL7B:;}goto _TL45;_TL44: _TL45: _T194= & Cyc_nextchar;_T195= 
# 548
_fat_ptr_inplace_plus_post(_T194,sizeof(char),1);_T196= _check_fat_subscript(_T195,sizeof(char),0U);_T197= (char*)_T196;{char c=*_T197;
struct _fat_ptr temp=Cyc_strchr(optstring,c);_T198= Cyc_nextchar;_T199= _check_fat_subscript(_T198,sizeof(char),0U);_T19A= (char*)_T199;_T19B= *_T19A;_T19C= (int)_T19B;
# 552
if(_T19C!=0)goto _TL88;
Cyc_optind= Cyc_optind + 1;goto _TL89;_TL88: _TL89: _T19D= temp;_T19E= _T19D.curr;_T19F= (char*)_T19E;
# 555
if(_T19F==0)goto _TL8C;else{goto _TL8D;}_TL8D: _T1A0= c;_T1A1= (int)_T1A0;if(_T1A1==58)goto _TL8C;else{goto _TL8A;}
_TL8C: _T1A2= print_errors;if(!_T1A2)goto _TL8E;_T1A3= Cyc_posixly_correct;_T1A4= _T1A3.curr;_T1A5= (uintptr_t)_T1A4;
if(!_T1A5)goto _TL90;{struct Cyc_String_pa_PrintArg_struct _T2A5;_T2A5.tag= 0;_T1A7= argv;_T1A8= _check_fat_subscript(_T1A7,sizeof(struct _fat_ptr),0U);_T1A9= (struct _fat_ptr*)_T1A8;
# 559
_T2A5.f1= *_T1A9;_T1A6= _T2A5;}{struct Cyc_String_pa_PrintArg_struct _T2A5=_T1A6;{struct Cyc_Int_pa_PrintArg_struct _T2A6;_T2A6.tag= 1;_T1AB= c;_T2A6.f1= (int)_T1AB;_T1AA= _T2A6;}{struct Cyc_Int_pa_PrintArg_struct _T2A6=_T1AA;void*_T2A7[2];_T2A7[0]= & _T2A5;_T2A7[1]= & _T2A6;_T1AC= Cyc_stderr;_T1AD= _tag_fat("%s: illegal option -- %c\n",sizeof(char),26U);_T1AE= _tag_fat(_T2A7,sizeof(void*),2);Cyc_fprintf(_T1AC,_T1AD,_T1AE);}}goto _TL91;
# 561
_TL90:{struct Cyc_String_pa_PrintArg_struct _T2A5;_T2A5.tag= 0;_T1B0= argv;_T1B1= _check_fat_subscript(_T1B0,sizeof(struct _fat_ptr),0U);_T1B2= (struct _fat_ptr*)_T1B1;_T2A5.f1= *_T1B2;_T1AF= _T2A5;}{struct Cyc_String_pa_PrintArg_struct _T2A5=_T1AF;{struct Cyc_Int_pa_PrintArg_struct _T2A6;_T2A6.tag= 1;_T1B4= c;_T2A6.f1= (int)_T1B4;_T1B3= _T2A6;}{struct Cyc_Int_pa_PrintArg_struct _T2A6=_T1B3;void*_T2A7[2];_T2A7[0]= & _T2A5;_T2A7[1]= & _T2A6;_T1B5= Cyc_stderr;_T1B6= _tag_fat("%s: invalid option -- %c\n",sizeof(char),26U);_T1B7= _tag_fat(_T2A7,sizeof(void*),2);Cyc_fprintf(_T1B5,_T1B6,_T1B7);}}_TL91: goto _TL8F;_TL8E: _TL8F: _T1B8= c;
# 563
Cyc_optopt= (int)_T1B8;
return 63;_TL8A: _T1B9= temp;_T1BA= _check_fat_subscript(_T1B9,sizeof(char),0U);_T1BB= (const char*)_T1BA;_T1BC= *_T1BB;_T1BD= (int)_T1BC;
# 567
if(_T1BD!=87)goto _TL92;_T1BE= temp;_T1BF= _check_fat_subscript(_T1BE,sizeof(char),1U);_T1C0= (const char*)_T1BF;_T1C1= *_T1C0;_T1C2= (int)_T1C1;if(_T1C2!=59)goto _TL92;{
struct _fat_ptr nameend;
struct _fat_ptr p;
struct _fat_ptr pfound=_tag_fat(0,0,0);
int exact=0;
int ambig=0;
int indfound=0;
int option_index;_T1C3= Cyc_nextchar;_T1C4= _check_fat_subscript(_T1C3,sizeof(char),0U);_T1C5= (char*)_T1C4;_T1C6= *_T1C5;_T1C7= (int)_T1C6;
# 577
if(_T1C7==0)goto _TL94;
Cyc_optarg= Cyc_nextchar;
# 581
Cyc_optind= Cyc_optind + 1;goto _TL95;
_TL94: if(Cyc_optind!=argc)goto _TL96;_T1C8= print_errors;
if(!_T1C8)goto _TL98;{struct Cyc_String_pa_PrintArg_struct _T2A5;_T2A5.tag= 0;_T1CA= argv;_T1CB= _check_fat_subscript(_T1CA,sizeof(struct _fat_ptr),0U);_T1CC= (struct _fat_ptr*)_T1CB;
# 585
_T2A5.f1= *_T1CC;_T1C9= _T2A5;}{struct Cyc_String_pa_PrintArg_struct _T2A5=_T1C9;{struct Cyc_Int_pa_PrintArg_struct _T2A6;_T2A6.tag= 1;_T1CE= c;_T2A6.f1= (int)_T1CE;_T1CD= _T2A6;}{struct Cyc_Int_pa_PrintArg_struct _T2A6=_T1CD;void*_T2A7[2];_T2A7[0]= & _T2A5;_T2A7[1]= & _T2A6;_T1CF= Cyc_stderr;_T1D0= _tag_fat("%s: option requires an argument -- %c\n",sizeof(char),39U);_T1D1= _tag_fat(_T2A7,sizeof(void*),2);Cyc_fprintf(_T1CF,_T1D0,_T1D1);}}goto _TL99;_TL98: _TL99: _T1D2= c;
# 587
Cyc_optopt= (int)_T1D2;_T1D3= optstring;_T1D4= _check_fat_subscript(_T1D3,sizeof(char),0U);_T1D5= (const char*)_T1D4;_T1D6= *_T1D5;_T1D7= (int)_T1D6;
if(_T1D7!=58)goto _TL9A;
c= ':';goto _TL9B;
# 591
_TL9A: c= '?';_TL9B: _T1D8= c;_T1D9= (int)_T1D8;
return _T1D9;
# 596
_TL96: _T1DA= argv;_T1DB= Cyc_optind;Cyc_optind= _T1DB + 1;_T1DC= _T1DB;_T1DD= (size_t)_T1DC;_T1DE= _check_fat_subscript(_T1DA,sizeof(struct _fat_ptr),_T1DD);_T1DF= (struct _fat_ptr*)_T1DE;Cyc_optarg= *_T1DF;_TL95:
# 601
 nameend= Cyc_optarg;Cyc_nextchar= nameend;_TL9F: _T1E0= nameend;_T1E1= _check_fat_subscript(_T1E0,sizeof(char),0U);_T1E2= (char*)_T1E1;_T1E3= *_T1E2;if(_T1E3)goto _TLA0;else{goto _TL9E;}_TLA0: _T1E4= nameend;_T1E5= _T1E4.curr;_T1E6= (char*)_T1E5;_T1E7= *_T1E6;_T1E8= (int)_T1E7;if(_T1E8!=61)goto _TL9D;else{goto _TL9E;}
_TL9D: _T1E9= & nameend;
# 601
_fat_ptr_inplace_plus(_T1E9,sizeof(char),1);goto _TL9F;_TL9E:
# 606
 p= longopts;option_index= 0;_TLA4: _T1EA= p;_T1EB= _check_fat_subscript(_T1EA,sizeof(struct Cyc_option),0U);_T1EC= (const struct Cyc_option*)_T1EB;_T1ED= _T1EC->name;_T1EE= _T1ED.curr;_T1EF= (uintptr_t)_T1EE;if(_T1EF)goto _TLA2;else{goto _TLA3;}
_TLA2: _T1F0= p;_T1F1= _T1F0.curr;_T1F2= (const struct Cyc_option*)_T1F1;_T1F3= _T1F2->name;_T1F4= Cyc_nextchar;_T1F5= nameend;_T1F6= _T1F5.curr;_T1F7= Cyc_nextchar;_T1F8= _T1F7.curr;_T1F9= _T1F6 - _T1F8;_T1FA= _T1F9 / sizeof(char);_T1FB= (size_t)_T1FA;_T1FC= Cyc_strncmp(_T1F3,_T1F4,_T1FB);if(_T1FC)goto _TLA5;else{goto _TLA7;}
_TLA7: _T1FD= nameend;_T1FE= _T1FD.curr;_T1FF= Cyc_nextchar;_T200= _T1FF.curr;_T201= _T1FE - _T200;_T202= _T201 / sizeof(char);_T203= (unsigned)_T202;_T204= (size_t)_T203;_T205= p;_T206= _T205.curr;_T207= (const struct Cyc_option*)_T206;_T208= _T207->name;_T209= Cyc_strlen(_T208);if(_T204!=_T209)goto _TLA8;_T20A= p;_T20B= _untag_fat_ptr(_T20A,sizeof(struct Cyc_option),1U);_T20C= (const struct Cyc_option*)_T20B;
# 610
pfound= _tag_fat(_T20C,sizeof(struct Cyc_option),1U);
indfound= option_index;
exact= 1;goto _TLA3;
# 614
_TLA8: _T20D= pfound;_T20E= _T20D.curr;_T20F= (struct Cyc_option*)_T20E;if(_T20F!=0)goto _TLAA;_T210= p;_T211= _untag_fat_ptr(_T210,sizeof(struct Cyc_option),1U);_T212= (const struct Cyc_option*)_T211;
# 616
pfound= _tag_fat(_T212,sizeof(struct Cyc_option),1U);
indfound= option_index;goto _TLAB;
# 620
_TLAA: ambig= 1;_TLAB: goto _TLA6;_TLA5: _TLA6: _T213= & p;
# 606
_fat_ptr_inplace_plus_post(_T213,sizeof(struct Cyc_option),1);option_index= option_index + 1;goto _TLA4;_TLA3: _T214= ambig;
# 622
if(!_T214)goto _TLAC;_T215= exact;if(_T215)goto _TLAC;else{goto _TLAE;}
_TLAE: _T216= print_errors;if(!_T216)goto _TLAF;{struct Cyc_String_pa_PrintArg_struct _T2A5;_T2A5.tag= 0;_T218= argv;_T219= _check_fat_subscript(_T218,sizeof(struct _fat_ptr),0U);_T21A= (struct _fat_ptr*)_T219;
_T2A5.f1= *_T21A;_T217= _T2A5;}{struct Cyc_String_pa_PrintArg_struct _T2A5=_T217;{struct Cyc_String_pa_PrintArg_struct _T2A6;_T2A6.tag= 0;_T21C= argv;_T21D= Cyc_optind;_T21E= (size_t)_T21D;_T21F= _check_fat_subscript(_T21C,sizeof(struct _fat_ptr),_T21E);_T220= (struct _fat_ptr*)_T21F;_T2A6.f1= *_T220;_T21B= _T2A6;}{struct Cyc_String_pa_PrintArg_struct _T2A6=_T21B;void*_T2A7[2];_T2A7[0]= & _T2A5;_T2A7[1]= & _T2A6;_T221= Cyc_stderr;_T222= _tag_fat("%s: option `-W %s' is ambiguous\n",sizeof(char),33U);_T223= _tag_fat(_T2A7,sizeof(void*),2);Cyc_fprintf(_T221,_T222,_T223);}}goto _TLB0;_TLAF: _TLB0: _T224= & Cyc_nextchar;_T225= 
Cyc_strlen(Cyc_nextchar);_T226= (ptrdiff_t)_T225;_fat_ptr_inplace_plus(_T224,sizeof(char),_T226);
Cyc_optind= Cyc_optind + 1;
return 63;_TLAC: _T227= pfound;_T228= _T227.curr;_T229= (struct Cyc_option*)_T228;
# 629
if(_T229==0)goto _TLB1;
option_index= indfound;_T22A= nameend;_T22B= _T22A.curr;_T22C= (char*)_T22B;_T22D= *_T22C;
if(!_T22D)goto _TLB3;_T22E= pfound;_T22F= _check_fat_subscript(_T22E,sizeof(struct Cyc_option),0U);_T230= (const struct Cyc_option*)_T22F;_T231= _T230->has_arg;
# 634
if(!_T231)goto _TLB5;_T232= nameend;_T233= (ptrdiff_t)1;
Cyc_optarg= _fat_ptr_plus(_T232,sizeof(char),_T233);goto _TLB6;
# 637
_TLB5: _T234= print_errors;if(!_T234)goto _TLB7;{struct Cyc_String_pa_PrintArg_struct _T2A5;_T2A5.tag= 0;_T236= argv;_T237= _check_fat_subscript(_T236,sizeof(struct _fat_ptr),0U);_T238= (struct _fat_ptr*)_T237;
# 640
_T2A5.f1= *_T238;_T235= _T2A5;}{struct Cyc_String_pa_PrintArg_struct _T2A5=_T235;{struct Cyc_String_pa_PrintArg_struct _T2A6;_T2A6.tag= 0;_T23A= pfound;_T23B= _T23A.curr;_T23C= (const struct Cyc_option*)_T23B;_T2A6.f1= _T23C->name;_T239= _T2A6;}{struct Cyc_String_pa_PrintArg_struct _T2A6=_T239;void*_T2A7[2];_T2A7[0]= & _T2A5;_T2A7[1]= & _T2A6;_T23D= Cyc_stderr;_T23E= 
# 638
_tag_fat("%s: option `-W %s' doesn't allow an argument\n",sizeof(char),46U);_T23F= _tag_fat(_T2A7,sizeof(void*),2);Cyc_fprintf(_T23D,_T23E,_T23F);}}goto _TLB8;_TLB7: _TLB8: _T240= & Cyc_nextchar;_T241= 
# 642
Cyc_strlen(Cyc_nextchar);_T242= (ptrdiff_t)_T241;_fat_ptr_inplace_plus(_T240,sizeof(char),_T242);
return 63;_TLB6: goto _TLB4;
# 645
_TLB3: _T243= pfound;_T244= _check_fat_subscript(_T243,sizeof(struct Cyc_option),0U);_T245= (const struct Cyc_option*)_T244;_T246= _T245->has_arg;if(_T246!=1)goto _TLB9;
if(Cyc_optind >= argc)goto _TLBB;_T247= argv;_T248= Cyc_optind;
Cyc_optind= _T248 + 1;_T249= _T248;_T24A= (size_t)_T249;_T24B= _check_fat_subscript(_T247,sizeof(struct _fat_ptr),_T24A);_T24C= (struct _fat_ptr*)_T24B;Cyc_optarg= *_T24C;goto _TLBC;
# 649
_TLBB: _T24D= print_errors;if(!_T24D)goto _TLBD;{struct Cyc_String_pa_PrintArg_struct _T2A5;_T2A5.tag= 0;_T24F= argv;_T250= _check_fat_subscript(_T24F,sizeof(struct _fat_ptr),0U);_T251= (struct _fat_ptr*)_T250;
_T2A5.f1= *_T251;_T24E= _T2A5;}{struct Cyc_String_pa_PrintArg_struct _T2A5=_T24E;{struct Cyc_String_pa_PrintArg_struct _T2A6;_T2A6.tag= 0;_T253= argv;_T254= Cyc_optind - 1;_T255= (size_t)_T254;_T256= _check_fat_subscript(_T253,sizeof(struct _fat_ptr),_T255);_T257= (struct _fat_ptr*)_T256;
_T2A6.f1= *_T257;_T252= _T2A6;}{struct Cyc_String_pa_PrintArg_struct _T2A6=_T252;void*_T2A7[2];_T2A7[0]= & _T2A5;_T2A7[1]= & _T2A6;_T258= Cyc_stderr;_T259= 
# 650
_tag_fat("%s: option `%s' requires an argument\n",sizeof(char),38U);_T25A= _tag_fat(_T2A7,sizeof(void*),2);Cyc_fprintf(_T258,_T259,_T25A);}}goto _TLBE;_TLBD: _TLBE: _T25B= & Cyc_nextchar;_T25C= 
# 652
Cyc_strlen(Cyc_nextchar);_T25D= (ptrdiff_t)_T25C;_fat_ptr_inplace_plus(_T25B,sizeof(char),_T25D);_T25F= optstring;_T260= _check_fat_subscript(_T25F,sizeof(char),0U);_T261= (const char*)_T260;_T262= *_T261;_T263= (int)_T262;
if(_T263!=58)goto _TLBF;_T25E= ':';goto _TLC0;_TLBF: _T25E= '?';_TLC0: _T264= (int)_T25E;return _T264;_TLBC: goto _TLBA;_TLB9: _TLBA: _TLB4: _T265= & Cyc_nextchar;_T266= 
# 656
Cyc_strlen(Cyc_nextchar);_T267= (ptrdiff_t)_T266;_fat_ptr_inplace_plus(_T265,sizeof(char),_T267);
if(longind==0)goto _TLC1;_T268= longind;
*_T268= option_index;goto _TLC2;_TLC1: _TLC2: _T269= pfound;_T26A= _T269.curr;_T26B= (const struct Cyc_option*)_T26A;_T26C= _T26B->flag;_T26D= (uintptr_t)_T26C;
if(!_T26D)goto _TLC3;_T26E= pfound;_T26F= _T26E.curr;_T270= (const struct Cyc_option*)_T26F;_T271= _T270->flag;_T272= pfound;_T273= _T272.curr;_T274= (const struct Cyc_option*)_T273;
*_T271= _T274->val;
return 0;_TLC3: _T275= pfound;_T276= _T275.curr;_T277= (const struct Cyc_option*)_T276;_T278= _T277->val;
# 663
return _T278;_TLB1:
# 665
 Cyc_nextchar= _tag_fat(0,0,0);
return 87;}_TL92: _T279= temp;_T27A= _check_fat_subscript(_T279,sizeof(char),1U);_T27B= (const char*)_T27A;_T27C= *_T27B;_T27D= (int)_T27C;
# 668
if(_T27D!=58)goto _TLC5;_T27E= temp;_T27F= _check_fat_subscript(_T27E,sizeof(char),2U);_T280= (const char*)_T27F;_T281= *_T280;_T282= (int)_T281;
if(_T282!=58)goto _TLC7;_T283= Cyc_nextchar;_T284= _check_fat_subscript(_T283,sizeof(char),0U);_T285= (char*)_T284;_T286= *_T285;_T287= (int)_T286;
# 671
if(_T287==0)goto _TLC9;
Cyc_optarg= Cyc_nextchar;
Cyc_optind= Cyc_optind + 1;goto _TLCA;
# 675
_TLC9: Cyc_optarg= _tag_fat(0,0,0);_TLCA:
 Cyc_nextchar= _tag_fat(0,0,0);goto _TLC8;
# 679
_TLC7: _T288= Cyc_nextchar;_T289= _check_fat_subscript(_T288,sizeof(char),0U);_T28A= (char*)_T289;_T28B= *_T28A;_T28C= (int)_T28B;if(_T28C==0)goto _TLCB;
Cyc_optarg= Cyc_nextchar;
# 683
Cyc_optind= Cyc_optind + 1;goto _TLCC;
_TLCB: if(Cyc_optind!=argc)goto _TLCD;_T28D= print_errors;
if(!_T28D)goto _TLCF;{struct Cyc_String_pa_PrintArg_struct _T2A5;_T2A5.tag= 0;_T28F= argv;_T290= _check_fat_subscript(_T28F,sizeof(struct _fat_ptr),0U);_T291= (struct _fat_ptr*)_T290;
# 687
_T2A5.f1= *_T291;_T28E= _T2A5;}{struct Cyc_String_pa_PrintArg_struct _T2A5=_T28E;{struct Cyc_Int_pa_PrintArg_struct _T2A6;_T2A6.tag= 1;_T293= c;_T2A6.f1= (int)_T293;_T292= _T2A6;}{struct Cyc_Int_pa_PrintArg_struct _T2A6=_T292;void*_T2A7[2];_T2A7[0]= & _T2A5;_T2A7[1]= & _T2A6;_T294= Cyc_stderr;_T295= _tag_fat("%s: option requires an argument -- %c\n",sizeof(char),39U);_T296= _tag_fat(_T2A7,sizeof(void*),2);Cyc_fprintf(_T294,_T295,_T296);}}goto _TLD0;_TLCF: _TLD0: _T297= c;
# 689
Cyc_optopt= (int)_T297;_T298= optstring;_T299= _check_fat_subscript(_T298,sizeof(char),0U);_T29A= (const char*)_T299;_T29B= *_T29A;_T29C= (int)_T29B;
if(_T29C!=58)goto _TLD1;
c= ':';goto _TLD2;
# 693
_TLD1: c= '?';_TLD2: goto _TLCE;
# 697
_TLCD: _T29D= argv;_T29E= Cyc_optind;Cyc_optind= _T29E + 1;_T29F= _T29E;_T2A0= (size_t)_T29F;_T2A1= _check_fat_subscript(_T29D,sizeof(struct _fat_ptr),_T2A0);_T2A2= (struct _fat_ptr*)_T2A1;Cyc_optarg= *_T2A2;_TLCE: _TLCC:
 Cyc_nextchar= _tag_fat(0,0,0);_TLC8: goto _TLC6;_TLC5: _TLC6: _T2A3= c;_T2A4= (int)_T2A3;
# 701
return _T2A4;}}
# 705
int Cyc_getopt(int argc,struct _fat_ptr argv,struct _fat_ptr optstring){int _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;_T0= argc;_T1= argv;_T2= optstring;_T3= 
# 709
_tag_fat(0,0,0);_T4= _T3;_T5= 
# 708
Cyc__getopt_internal(_T0,_T1,_T2,_T4,0,0);return _T5;}
