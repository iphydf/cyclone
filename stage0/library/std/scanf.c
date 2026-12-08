#include <cyc_include.h>
 extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Impossible[11U];struct Cyc_Core_Impossible_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc___cycFILE;
# 51 "cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stdin;
# 89
extern int Cyc_fgetc(struct Cyc___cycFILE*);struct Cyc_ShortPtr_sa_ScanfArg_struct{int tag;short*f1;};struct Cyc_UShortPtr_sa_ScanfArg_struct{int tag;unsigned short*f1;};struct Cyc_IntPtr_sa_ScanfArg_struct{int tag;int*f1;};struct Cyc_UIntPtr_sa_ScanfArg_struct{int tag;unsigned*f1;};struct Cyc_StringPtr_sa_ScanfArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_DoublePtr_sa_ScanfArg_struct{int tag;double*f1;};struct Cyc_FloatPtr_sa_ScanfArg_struct{int tag;float*f1;};struct Cyc_CharPtr_sa_ScanfArg_struct{int tag;struct _fat_ptr f1;};
# 141
extern int Cyc_getc(struct Cyc___cycFILE*);
# 220
extern int Cyc_ungetc(int,struct Cyc___cycFILE*);
# 297
extern int isspace(int);
# 299
extern int isupper(int);
# 311
extern double atof(const char*);
extern long strtol(char*,char**,int);
# 314
extern unsigned long strtoul(char*,char**,int);
# 126 "cyclone/library/std/scanf.cyc"
static struct _fat_ptr Cyc___sccl(char*,struct _fat_ptr);
# 139
static short*Cyc_va_arg_short_ptr(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;short*_T4;void*_T5;unsigned short*_T6;short*_T7;struct Cyc_Core_Invalid_argument_exn_struct*_T8;void*_T9;unsigned short*_TA;short*_TB;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= a;{struct Cyc_ShortPtr_sa_ScanfArg_struct*_TC=(struct Cyc_ShortPtr_sa_ScanfArg_struct*)_T3;_TB= _TC->f1;}{short*p=_TB;_T4= p;
# 142
return _T4;}case 1: _T5= a;{struct Cyc_UShortPtr_sa_ScanfArg_struct*_TC=(struct Cyc_UShortPtr_sa_ScanfArg_struct*)_T5;_TA= _TC->f1;}{unsigned short*p=_TA;_T6= p;_T7= (short*)_T6;
# 144
return _T7;}default:{struct Cyc_Core_Invalid_argument_exn_struct*_TC=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_TC->tag= Cyc_Core_Invalid_argument;
# 146
({__typeof__(_tag_fat("scan expects short pointer",sizeof(char),27U))_TD=_tag_fat("scan expects short pointer",sizeof(char),27U);_TC->f1= _TD;});_T8= (struct Cyc_Core_Invalid_argument_exn_struct*)_TC;}_T9= (void*)_T8;_rethrow(_T9);};}
# 150
static int*Cyc_va_arg_int_ptr(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;int*_T4;void*_T5;unsigned*_T6;int*_T7;struct Cyc_Core_Invalid_argument_exn_struct*_T8;void*_T9;unsigned*_TA;int*_TB;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= a;{struct Cyc_IntPtr_sa_ScanfArg_struct*_TC=(struct Cyc_IntPtr_sa_ScanfArg_struct*)_T3;_TB= _TC->f1;}{int*p=_TB;_T4= p;
# 153
return _T4;}case 3: _T5= a;{struct Cyc_UIntPtr_sa_ScanfArg_struct*_TC=(struct Cyc_UIntPtr_sa_ScanfArg_struct*)_T5;_TA= _TC->f1;}{unsigned*p=_TA;_T6= p;_T7= (int*)_T6;
# 155
return _T7;}default:{struct Cyc_Core_Invalid_argument_exn_struct*_TC=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_TC->tag= Cyc_Core_Invalid_argument;
# 157
({__typeof__(_tag_fat("scan expects int pointer",sizeof(char),25U))_TD=_tag_fat("scan expects int pointer",sizeof(char),25U);_TC->f1= _TD;});_T8= (struct Cyc_Core_Invalid_argument_exn_struct*)_TC;}_T9= (void*)_T8;_rethrow(_T9);};}
# 161
static struct _fat_ptr Cyc_va_arg_string_ptr(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;void*_T6;struct _fat_ptr _T7;struct Cyc_Core_Invalid_argument_exn_struct*_T8;void*_T9;struct _fat_ptr _TA;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 4: _T3= a;{struct Cyc_StringPtr_sa_ScanfArg_struct*_TB=(struct Cyc_StringPtr_sa_ScanfArg_struct*)_T3;_TA= _TB->f1;}{struct _fat_ptr p=_TA;_T4= p;_T5= 
# 163
_fat_ptr_decrease_size(_T4,sizeof(char),1U);return _T5;}case 7: _T6= a;{struct Cyc_CharPtr_sa_ScanfArg_struct*_TB=(struct Cyc_CharPtr_sa_ScanfArg_struct*)_T6;_TA= _TB->f1;}{struct _fat_ptr p=_TA;_T7= p;
# 165
return _T7;}default:{struct Cyc_Core_Invalid_argument_exn_struct*_TB=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_TB->tag= Cyc_Core_Invalid_argument;
# 167
({__typeof__(_tag_fat("scan expects char pointer",sizeof(char),26U))_TC=_tag_fat("scan expects char pointer",sizeof(char),26U);_TB->f1= _TC;});_T8= (struct Cyc_Core_Invalid_argument_exn_struct*)_TB;}_T9= (void*)_T8;_rethrow(_T9);};}
# 171
static double*Cyc_va_arg_double_ptr(void*a){void*_T0;int*_T1;int _T2;void*_T3;double*_T4;struct Cyc_Core_Invalid_argument_exn_struct*_T5;void*_T6;double*_T7;_T0= a;_T1= (int*)_T0;_T2= *_T1;if(_T2!=5)goto _TL3;_T3= a;{struct Cyc_DoublePtr_sa_ScanfArg_struct*_T8=(struct Cyc_DoublePtr_sa_ScanfArg_struct*)_T3;_T7= _T8->f1;}{double*p=_T7;_T4= p;
# 174
return _T4;}_TL3:{struct Cyc_Core_Invalid_argument_exn_struct*_T8=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T8->tag= Cyc_Core_Invalid_argument;
# 176
({__typeof__(_tag_fat("scan expects double pointer",sizeof(char),28U))_T9=_tag_fat("scan expects double pointer",sizeof(char),28U);_T8->f1= _T9;});_T5= (struct Cyc_Core_Invalid_argument_exn_struct*)_T8;}_T6= (void*)_T5;_rethrow(_T6);;}
# 180
static float*Cyc_va_arg_float_ptr(void*a){void*_T0;int*_T1;int _T2;void*_T3;float*_T4;struct Cyc_Core_Invalid_argument_exn_struct*_T5;void*_T6;float*_T7;_T0= a;_T1= (int*)_T0;_T2= *_T1;if(_T2!=6)goto _TL5;_T3= a;{struct Cyc_FloatPtr_sa_ScanfArg_struct*_T8=(struct Cyc_FloatPtr_sa_ScanfArg_struct*)_T3;_T7= _T8->f1;}{float*p=_T7;_T4= p;
# 183
return _T4;}_TL5:{struct Cyc_Core_Invalid_argument_exn_struct*_T8=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T8->tag= Cyc_Core_Invalid_argument;
# 185
({__typeof__(_tag_fat("scan expects float pointer",sizeof(char),27U))_T9=_tag_fat("scan expects float pointer",sizeof(char),27U);_T8->f1= _T9;});_T5= (struct Cyc_Core_Invalid_argument_exn_struct*)_T8;}_T6= (void*)_T5;_rethrow(_T6);;}
# 189
static struct _fat_ptr Cyc_va_arg_char_ptr(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;struct _fat_ptr _T4;void*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_Core_Invalid_argument_exn_struct*_T8;void*_T9;struct _fat_ptr _TA;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 7: _T3= a;{struct Cyc_CharPtr_sa_ScanfArg_struct*_TB=(struct Cyc_CharPtr_sa_ScanfArg_struct*)_T3;_TA= _TB->f1;}{struct _fat_ptr p=_TA;_T4= p;
# 192
return _T4;}case 4: _T5= a;{struct Cyc_StringPtr_sa_ScanfArg_struct*_TB=(struct Cyc_StringPtr_sa_ScanfArg_struct*)_T5;_TA= _TB->f1;}{struct _fat_ptr p=_TA;_T6= p;_T7= 
_fat_ptr_decrease_size(_T6,sizeof(char),1U);return _T7;}default:{struct Cyc_Core_Invalid_argument_exn_struct*_TB=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_TB->tag= Cyc_Core_Invalid_argument;
# 195
({__typeof__(_tag_fat("scan expects char pointer",sizeof(char),26U))_TC=_tag_fat("scan expects char pointer",sizeof(char),26U);_TB->f1= _TC;});_T8= (struct Cyc_Core_Invalid_argument_exn_struct*)_TB;}_T9= (void*)_T8;_rethrow(_T9);};}
# 202
int Cyc__IO_vfscanf(const struct _CycFn*_IO_getc,const struct _CycFn*_IO_ungetc,const struct _CycFn*_IO_peekc,void*fp,struct _fat_ptr fmt0,struct _fat_ptr ap,int*errp){char*_T0;size_t _T1;char*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;unsigned char*_T5;const char*_T6;char _T7;int _T8;int _T9;void(*_TA)(void);void*(*_TB)(const struct _CycFn*self,void*);void*_TC;intptr_t _TD;int _TE;int _TF;int _T10;void(*_T11)(void);void*(*_T12)(const struct _CycFn*self,void*,void*);int _T13;intptr_t _T14;void*_T15;void*_T16;struct _fat_ptr*_T17;struct _fat_ptr _T18;unsigned char*_T19;const char*_T1A;char _T1B;int _T1C;int _T1D;int _T1E;void(*_T1F)(void);void*(*_T20)(const struct _CycFn*self,void*);void*_T21;intptr_t _T22;int _T23;int _T24;void(*_T25)(void);void*(*_T26)(const struct _CycFn*self,void*,void*);int _T27;intptr_t _T28;void*_T29;void*_T2A;int _T2B;int _T2C;int _T2D;int _T2E;int _T2F;int _T30;int _T31;int _T32;int _T33;int _T34;int _T35;int _T36;int _T37;long long _T38;int _T39;long long _T3A;long long _T3B;int _T3C;struct _fat_ptr _T3D;unsigned char*_T3E;void**_T3F;void*_T40;short*_T41;int _T42;struct _fat_ptr _T43;unsigned char*_T44;void**_T45;void*_T46;int*_T47;struct _fat_ptr _T48;unsigned char*_T49;void**_T4A;void*_T4B;int*_T4C;struct _fat_ptr*_T4D;int _T4E;int _T4F;void(*_T50)(void);void*(*_T51)(const struct _CycFn*self,void*);void*_T52;intptr_t _T53;int _T54;int _T55;int _T56;void(*_T57)(void);void*(*_T58)(const struct _CycFn*self,void*);void*_T59;intptr_t _T5A;int _T5B;int _T5C;void(*_T5D)(void);void*(*_T5E)(const struct _CycFn*self,void*);void*_T5F;intptr_t _T60;int _T61;void(*_T62)(void);void*(*_T63)(const struct _CycFn*self,void*);void*_T64;intptr_t _T65;int _T66;int _T67;int _T68;int _T69;int _T6A;void(*_T6B)(void);void*(*_T6C)(const struct _CycFn*self,void*);void*_T6D;intptr_t _T6E;int _T6F;int _T70;int _T71;int _T72;long long _T73;struct _fat_ptr _T74;unsigned char*_T75;void**_T76;void*_T77;struct _fat_ptr*_T78;int _T79;void(*_T7A)(void);void*(*_T7B)(const struct _CycFn*self,void*);void*_T7C;intptr_t _T7D;int _T7E;int _T7F;int _T80;int _T81;struct _fat_ptr _T82;unsigned char*_T83;char*_T84;int _T85;struct _fat_ptr*_T86;long long _T87;int _T88;void(*_T89)(void);void*(*_T8A)(const struct _CycFn*self,void*);void*_T8B;intptr_t _T8C;char*_T8D;int _T8E;char _T8F;size_t _T90;char*_T91;char*_T92;char _T93;void(*_T94)(void);void*(*_T95)(const struct _CycFn*self,void*);long long _T96;int _T97;void(*_T98)(void);void*(*_T99)(const struct _CycFn*self,void*);void*_T9A;intptr_t _T9B;int _T9C;int _T9D;struct _fat_ptr _T9E;unsigned char*_T9F;void**_TA0;void*_TA1;struct _fat_ptr _TA2;struct _fat_ptr*_TA3;int _TA4;void(*_TA5)(void);void*(*_TA6)(const struct _CycFn*self,void*);void*_TA7;intptr_t _TA8;char*_TA9;int _TAA;char _TAB;size_t _TAC;char*_TAD;char*_TAE;char _TAF;struct _fat_ptr _TB0;size_t _TB1;size_t _TB2;struct _fat_ptr _TB3;unsigned char*_TB4;char*_TB5;char*_TB6;int _TB7;struct _fat_ptr*_TB8;void(*_TB9)(void);void*(*_TBA)(const struct _CycFn*self,void*);long long _TBB;int _TBC;void(*_TBD)(void);void*(*_TBE)(const struct _CycFn*self,void*);void*_TBF;intptr_t _TC0;int _TC1;int _TC2;struct _fat_ptr _TC3;unsigned char*_TC4;char*_TC5;struct _fat_ptr _TC6;unsigned char*_TC7;char*_TC8;struct _fat_ptr _TC9;unsigned char*_TCA;struct _fat_ptr _TCB;unsigned char*_TCC;ptrdiff_t _TCD;ptrdiff_t _TCE;struct _fat_ptr _TCF;size_t _TD0;size_t _TD1;struct _fat_ptr _TD2;unsigned char*_TD3;char*_TD4;char*_TD5;int _TD6;int _TD7;void(*_TD8)(void);void*(*_TD9)(const struct _CycFn*self,void*);void*_TDA;intptr_t _TDB;int _TDC;unsigned char _TDD;int _TDE;int _TDF;void(*_TE0)(void);void*(*_TE1)(const struct _CycFn*self,void*);long long _TE2;int _TE3;void(*_TE4)(void);void*(*_TE5)(const struct _CycFn*self,void*);void*_TE6;intptr_t _TE7;int _TE8;int _TE9;int _TEA;struct _fat_ptr _TEB;unsigned char*_TEC;void**_TED;void*_TEE;struct _fat_ptr*_TEF;int _TF0;void(*_TF1)(void);void*(*_TF2)(const struct _CycFn*self,void*);void*_TF3;intptr_t _TF4;int _TF5;unsigned char _TF6;int _TF7;int _TF8;int _TF9;void(*_TFA)(void);void*(*_TFB)(const struct _CycFn*self,void*);void*_TFC;intptr_t _TFD;struct _fat_ptr _TFE;size_t _TFF;size_t _T100;struct _fat_ptr _T101;unsigned char*_T102;char*_T103;char*_T104;int _T105;struct _fat_ptr*_T106;long long _T107;int _T108;void(*_T109)(void);void*(*_T10A)(const struct _CycFn*self,void*);void*_T10B;intptr_t _T10C;int _T10D;int _T10E;struct _fat_ptr _T10F;size_t _T110;size_t _T111;struct _fat_ptr _T112;unsigned char*_T113;char*_T114;char*_T115;struct _fat_ptr _T116;unsigned char*_T117;struct _fat_ptr _T118;unsigned char*_T119;ptrdiff_t _T11A;ptrdiff_t _T11B;long long _T11C;size_t _T11D;size_t _T11E;size_t _T11F;long long _T120;size_t _T121;size_t _T122;size_t _T123;int _T124;int _T125;char*_T126;size_t _T127;int _T128;void(*_T129)(void);void*(*_T12A)(const struct _CycFn*self,void*);void*_T12B;intptr_t _T12C;unsigned char _T12D;int _T12E;int _T12F;int _T130;int _T131;int _T132;int _T133;int _T134;int _T135;short*_T136;int _T137;size_t _T138;char*_T139;short*_T13A;short _T13B;int _T13C;int _T13D;int _T13E;short*_T13F;int _T140;size_t _T141;char*_T142;short*_T143;short _T144;int _T145;int _T146;int _T147;int _T148;int _T149;int _T14A;int _T14B;struct _fat_ptr _T14C;ptrdiff_t _T14D;ptrdiff_t _T14E;struct _fat_ptr _T14F;unsigned char*_T150;char*_T151;char*_T152;int _T153;struct _fat_ptr*_T154;unsigned char*_T155;char*_T156;int _T157;size_t _T158;unsigned char*_T159;char*_T15A;void(*_T15B)(void);void*(*_T15C)(const struct _CycFn*self,void*);int _T15D;void(*_T15E)(void);void*(*_T15F)(const struct _CycFn*self,void*);void*_T160;intptr_t _T161;int _T162;struct _fat_ptr _T163;unsigned char*_T164;char*_T165;char*_T166;struct _fat_ptr*_T167;void(*_T168)(void);void*(*_T169)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T16A;unsigned char*_T16B;char*_T16C;char _T16D;int _T16E;intptr_t _T16F;void*_T170;void*_T171;struct _fat_ptr _T172;size_t _T173;unsigned char*_T174;char*_T175;char _T176;struct _fat_ptr*_T177;void(*_T178)(void);void*(*_T179)(const struct _CycFn*self,void*,void*);int _T17A;intptr_t _T17B;void*_T17C;void*_T17D;int _T17E;unsigned char*_T17F;char*_T180;size_t _T181;unsigned char*_T182;char*_T183;_Bool _T184;long _T185;struct _fat_ptr _T186;unsigned char*_T187;void**_T188;void*_T189;int*_T18A;unsigned long _T18B;struct _fat_ptr _T18C;unsigned char*_T18D;void**_T18E;void*_T18F;short*_T190;unsigned long _T191;struct _fat_ptr _T192;unsigned char*_T193;void**_T194;void*_T195;int*_T196;unsigned long _T197;struct _fat_ptr _T198;unsigned char*_T199;void**_T19A;void*_T19B;int*_T19C;unsigned long _T19D;struct _fat_ptr*_T19E;struct _fat_ptr _T19F;unsigned char*_T1A0;char*_T1A1;size_t _T1A2;struct _fat_ptr _T1A3;unsigned char*_T1A4;ptrdiff_t _T1A5;ptrdiff_t _T1A6;long long _T1A7;size_t _T1A8;size_t _T1A9;size_t _T1AA;long long _T1AB;size_t _T1AC;size_t _T1AD;size_t _T1AE;int _T1AF;int _T1B0;int _T1B1;char*_T1B2;size_t _T1B3;int _T1B4;void(*_T1B5)(void);void*(*_T1B6)(const struct _CycFn*self,void*);void*_T1B7;intptr_t _T1B8;int _T1B9;int _T1BA;int _T1BB;int _T1BC;int _T1BD;int _T1BE;int _T1BF;int _T1C0;int _T1C1;int _T1C2;int _T1C3;int _T1C4;int _T1C5;int _T1C6;int _T1C7;struct _fat_ptr*_T1C8;unsigned char*_T1C9;char*_T1CA;int _T1CB;size_t _T1CC;unsigned char*_T1CD;char*_T1CE;void(*_T1CF)(void);void*(*_T1D0)(const struct _CycFn*self,void*);int _T1D1;void(*_T1D2)(void);void*(*_T1D3)(const struct _CycFn*self,void*);void*_T1D4;intptr_t _T1D5;int _T1D6;struct _fat_ptr _T1D7;unsigned char*_T1D8;char*_T1D9;char*_T1DA;struct _fat_ptr*_T1DB;void(*_T1DC)(void);void*(*_T1DD)(const struct _CycFn*self,void*,void*);struct _fat_ptr _T1DE;unsigned char*_T1DF;char*_T1E0;char _T1E1;int _T1E2;intptr_t _T1E3;void*_T1E4;void*_T1E5;struct _fat_ptr*_T1E6;struct _fat_ptr _T1E7;unsigned char*_T1E8;char*_T1E9;char _T1EA;void(*_T1EB)(void);void*(*_T1EC)(const struct _CycFn*self,void*,void*);int _T1ED;intptr_t _T1EE;void*_T1EF;void*_T1F0;struct _fat_ptr*_T1F1;struct _fat_ptr _T1F2;unsigned char*_T1F3;char*_T1F4;char _T1F5;void(*_T1F6)(void);void*(*_T1F7)(const struct _CycFn*self,void*,void*);int _T1F8;intptr_t _T1F9;void*_T1FA;void*_T1FB;int _T1FC;unsigned char*_T1FD;char*_T1FE;size_t _T1FF;unsigned char*_T200;char*_T201;char*_T202;const char*_T203;struct _fat_ptr _T204;unsigned char*_T205;void**_T206;void*_T207;double*_T208;struct _fat_ptr _T209;unsigned char*_T20A;void**_T20B;void*_T20C;float*_T20D;double _T20E;struct _fat_ptr*_T20F;struct _fat_ptr _T210;unsigned char*_T211;char*_T212;size_t _T213;struct _fat_ptr _T214;unsigned char*_T215;ptrdiff_t _T216;ptrdiff_t _T217;struct Cyc_Core_Impossible_exn_struct*_T218;void*_T219;int*_T21A;uintptr_t _T21B;int*_T21C;int*_T21D;uintptr_t _T21E;int _T21F;int*_T220;int _T221;
# 210
struct _fat_ptr fmt=fmt0;
int c;
long long width;
struct _fat_ptr p=_tag_fat(0,0,0);
int n;
int flags=0;
# 217
struct _fat_ptr p0=_tag_fat(0,0,0);
int nassigned;
int nread;
# 221
int base=0;
_Bool use_strtoul=(_Bool)0;
# 225
char ccltab[256U];
# 227
char buf[(size_t)351U];{size_t _T222=(size_t)350;size_t i;i= 0;_TLB: if(i < _T222)goto _TL9;else{goto _TLA;}_TL9: _T0= buf;_T1= i;_T0[_T1]= '0';i= i + 1;goto _TLB;_TLA: _T2= buf;_T2[_T222]= 0;}{
# 229
int seen_eof=0;
# 232
static short basefix[17U]={10,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
# 234
nassigned= 0;
nread= 0;_TLF:
 if(1)goto _TLD;else{goto _TLE;}
_TLD: _T3= & fmt;_T4= _fat_ptr_inplace_plus_post(_T3,sizeof(char),1);_T5= _check_fat_subscript(_T4,sizeof(char),0U);_T6= (const char*)_T5;_T7= *_T6;c= (int)_T7;
if(c!=0)goto _TL10;goto done;_TL10: _T8= 
# 240
isspace(c);if(!_T8)goto _TL12;_TL17:
 if(1)goto _TL15;else{goto _TL16;}
_TL15:{const struct _CycFn*_T222=_IO_getc;_TA= _T222->call;_TB= (void*(*)(const struct _CycFn*self,void*))_TA;_TC= _TB(_T222,fp);_TD= (intptr_t)_TC;_T9= (int)_TD;}c= _T9;_TE= c;_TF= - 1;
if(_TE!=_TF)goto _TL18;
seen_eof= seen_eof + 1;goto _TL16;_TL18: _T10= 
# 247
isspace(c);if(_T10)goto _TL1A;else{goto _TL1C;}
_TL1C:{const struct _CycFn*_T222=_IO_ungetc;_T11= _T222->call;_T12= (void*(*)(const struct _CycFn*self,void*,void*))_T11;_T13= c;_T14= (intptr_t)_T13;_T15= (void*)_T14;_T16= fp;_T12(_T222,_T15,_T16);}goto _TL16;_TL1A:
# 251
 nread= nread + 1;goto _TL17;_TL16: goto _TLC;_TL12:
# 255
 if(c==37)goto _TL1D;goto literal;_TL1D:
# 257
 width= 0LL;
flags= 0;
# 263
again: _T17= & fmt;_T18= 
_fat_ptr_inplace_plus_post(_T17,sizeof(char),1);_T19= _check_fat_subscript(_T18,sizeof(char),0U);_T1A= (const char*)_T19;_T1B= *_T1A;c= (int)_T1B;_T1C= c;_T1D= (int)_T1C;switch(_T1D){case 37:
# 267
 literal:{const struct _CycFn*_T222=_IO_getc;_T1F= _T222->call;_T20= (void*(*)(const struct _CycFn*self,void*))_T1F;_T21= _T20(_T222,fp);_T22= (intptr_t)_T21;_T1E= (int)_T22;}
n= _T1E;_T23= n;_T24= - 1;
if(_T23!=_T24)goto _TL20;goto eof_failure;_TL20:
# 271
 if(n==c)goto _TL22;{const struct _CycFn*_T222=_IO_ungetc;_T25= _T222->call;_T26= (void*(*)(const struct _CycFn*self,void*,void*))_T25;_T27= n;_T28= (intptr_t)_T27;_T29= (void*)_T28;_T2A= fp;_T26(_T222,_T29,_T2A);}goto match_failure;_TL22:
# 275
 nread= nread + 1;goto _TLC;case 42: _T2B= flags;
# 279
if(!_T2B)goto _TL24;goto control_failure;_TL24:
# 281
 flags= 8;goto again;case 108: _T2C= flags;_T2D= 8 | 64;_T2E= ~ _T2D;
# 284
if(!(_T2C & _T2E))goto _TL26;goto control_failure;_TL26:
# 286
 flags= flags | 1;goto again;case 76: _T2F= flags;_T30= 8 | 64;_T31= ~ _T30;
# 289
if(!(_T2F & _T31))goto _TL28;goto control_failure;_TL28:
# 291
 flags= flags | 2;goto again;case 104: _T32= flags;_T33= 8 | 64;_T34= ~ _T33;
# 294
if(!(_T32 & _T34))goto _TL2A;goto control_failure;_TL2A:
# 296
 flags= flags | 4;goto again;case 48: goto _LLE;case 49: _LLE: goto _LL10;case 50: _LL10: goto _LL12;case 51: _LL12: goto _LL14;case 52: _LL14: goto _LL16;case 53: _LL16: goto _LL18;case 54: _LL18: goto _LL1A;case 55: _LL1A: goto _LL1C;case 56: _LL1C: goto _LL1E;case 57: _LL1E: _T35= flags;_T36= 8 | 64;_T37= ~ _T36;
# 309
if(!(_T35 & _T37))goto _TL2C;goto control_failure;_TL2C:
# 311
 flags= flags | 64;_T38= width * 10LL;_T39= c;_T3A= (long long)_T39;_T3B= _T38 + _T3A;
width= _T3B - 48LL;goto again;case 68:
# 323
 flags= flags | 1;goto _LL22;case 100: _LL22:
# 326
 c= 3;
use_strtoul= (_Bool)0;
base= 10;goto _LL0;case 105:
# 332
 c= 3;
use_strtoul= (_Bool)0;
base= 0;goto _LL0;case 79:
# 338
 flags= flags | 1;goto _LL28;case 111: _LL28:
# 341
 c= 3;
use_strtoul= (_Bool)1;
base= 8;goto _LL0;case 117:
# 347
 c= 3;
use_strtoul= (_Bool)1;
base= 10;goto _LL0;case 88: goto _LL2E;case 120: _LL2E:
# 354
 flags= flags | 256;
c= 3;
use_strtoul= (_Bool)1;
base= 16;goto _LL0;case 69: goto _LL32;case 70: _LL32: goto _LL34;case 101: _LL34: goto _LL36;case 102: _LL36: goto _LL38;case 103: _LL38:
# 365
 c= 4;goto _LL0;case 115:
# 369
 c= 2;goto _LL0;case 91:
# 373
 fmt= Cyc___sccl(ccltab,fmt);
flags= flags | 32;
c= 1;goto _LL0;case 99:
# 379
 flags= flags | 32;
c= 0;goto _LL0;case 112: _T3C= 16 | 256;
# 384
flags= flags | _T3C;
c= 3;
use_strtoul= (_Bool)1;
base= 16;goto _LL0;case 110:
# 391
 if(!(flags & 8))goto _TL2E;goto _TLC;_TL2E:
# 393
 if(!(flags & 4))goto _TL30;_T3D= ap;_T3E= _check_fat_subscript(_T3D,sizeof(void*),0U);_T3F= (void**)_T3E;_T40= *_T3F;_T41= 
Cyc_va_arg_short_ptr(_T40);_T42= nread;*_T41= (short)_T42;goto _TL31;
_TL30: if(!(flags & 1))goto _TL32;_T43= ap;_T44= _check_fat_subscript(_T43,sizeof(void*),0U);_T45= (void**)_T44;_T46= *_T45;_T47= 
Cyc_va_arg_int_ptr(_T46);*_T47= nread;goto _TL33;
# 398
_TL32: _T48= ap;_T49= _check_fat_subscript(_T48,sizeof(void*),0U);_T4A= (void**)_T49;_T4B= *_T4A;_T4C= Cyc_va_arg_int_ptr(_T4B);*_T4C= nread;_TL33: _TL31: _T4D= & ap;
_fat_ptr_inplace_plus(_T4D,sizeof(void*),1);goto _TLC;case 0:
# 406
 nassigned= - 1;goto done;default: _T4E= 
# 410
isupper(c);if(!_T4E)goto _TL34;
flags= flags | 1;goto _TL35;_TL34: _TL35:
 c= 3;
use_strtoul= (_Bool)0;
base= 10;goto _LL0;}_LL0:{const struct _CycFn*_T222=_IO_peekc;_T50= _T222->call;_T51= (void*(*)(const struct _CycFn*self,void*))_T50;_T52= _T51(_T222,fp);_T53= (intptr_t)_T52;_T4F= (int)_T53;}_T54= - 1;
# 421
if(_T4F!=_T54)goto _TL36;goto eof_failure;_TL36: _T55= flags & 32;
# 428
if(_T55!=0)goto _TL38;{const struct _CycFn*_T222=_IO_peekc;_T57= _T222->call;_T58= (void*(*)(const struct _CycFn*self,void*))_T57;_T59= _T58(_T222,fp);_T5A= (intptr_t)_T59;_T56= (int)_T5A;}
n= _T56;
_TL3A: _T5B= isspace(n);if(_T5B)goto _TL3B;else{goto _TL3C;}
_TL3B:{const struct _CycFn*_T222=_IO_getc;_T5D= _T222->call;_T5E= (void*(*)(const struct _CycFn*self,void*))_T5D;_T5F= _T5E(_T222,fp);_T60= (intptr_t)_T5F;_T5C= (int)_T60;}n= _T5C;
nread= nread + 1;{const struct _CycFn*_T222=_IO_peekc;_T62= _T222->call;_T63= (void*(*)(const struct _CycFn*self,void*))_T62;_T64= _T63(_T222,fp);_T65= (intptr_t)_T64;_T61= (int)_T65;}
n= _T61;_T66= n;_T67= - 1;
if(_T66!=_T67)goto _TL3D;goto eof_failure;_TL3D: goto _TL3A;_TL3C: goto _TL39;_TL38: _TL39: _T68= c;_T69= (int)_T68;switch(_T69){case 0:
# 451
 if(width!=0LL)goto _TL40;
width= 1LL;goto _TL41;_TL40: _TL41:
 if(!(flags & 8))goto _TL42;{
long long sum=0LL;
_TL47: if(width > 0LL)goto _TL45;else{goto _TL46;}
_TL45:{const struct _CycFn*_T222=_IO_getc;_T6B= _T222->call;_T6C= (void*(*)(const struct _CycFn*self,void*))_T6B;_T6D= _T6C(_T222,fp);_T6E= (intptr_t)_T6D;_T6A= (int)_T6E;}n= _T6A;_T6F= n;_T70= - 1;
if(_T6F!=_T70)goto _TL48;if(width==0LL)goto _TL48;goto eof_failure;
# 459
_TL48: _T71= n;_T72= - 1;if(_T71!=_T72)goto _TL4A;
seen_eof= seen_eof + 1;goto _TL46;_TL4A:
# 463
 sum= sum + 1;
width= width + -1;goto _TL47;_TL46: _T73= sum;
# 466
nread= nread + _T73;}goto _TL43;
# 468
_TL42:{long long sum=0LL;_T74= ap;_T75= _check_fat_subscript(_T74,sizeof(void*),0U);_T76= (void**)_T75;_T77= *_T76;{
struct _fat_ptr z=Cyc_va_arg_char_ptr(_T77);_T78= & ap;
_fat_ptr_inplace_plus(_T78,sizeof(void*),1);
_TL4F: if(width > 0LL)goto _TL4D;else{goto _TL4E;}
_TL4D:{const struct _CycFn*_T222=_IO_getc;_T7A= _T222->call;_T7B= (void*(*)(const struct _CycFn*self,void*))_T7A;_T7C= _T7B(_T222,fp);_T7D= (intptr_t)_T7C;_T79= (int)_T7D;}n= _T79;_T7E= n;_T7F= - 1;
if(_T7E!=_T7F)goto _TL50;if(width==0LL)goto _TL50;goto eof_failure;
# 475
_TL50: _T80= n;_T81= - 1;if(_T80!=_T81)goto _TL52;
seen_eof= seen_eof + 1;goto _TL4E;_TL52: _T82= z;_T83= _check_fat_subscript(_T82,sizeof(char),0U);_T84= (char*)_T83;_T85= n;
# 479
*_T84= (char)_T85;_T86= & z;
_fat_ptr_inplace_plus(_T86,sizeof(char),1);
sum= sum + 1;
width= width + -1;goto _TL4F;_TL4E: _T87= sum;
# 484
nread= nread + _T87;
nassigned= nassigned + 1;}}_TL43: goto _LL47;case 1:
# 491
 if(width!=0LL)goto _TL54;
width= 4294967295LL;goto _TL55;_TL54: _TL55:
# 494
 if(!(flags & 8))goto _TL56;
n= 0;{const struct _CycFn*_T222=_IO_peekc;_T89= _T222->call;_T8A= (void*(*)(const struct _CycFn*self,void*))_T89;_T8B= _T8A(_T222,fp);_T8C= (intptr_t)_T8B;_T88= (int)_T8C;}{
int c=_T88;
_TL58: _T8D= ccltab;_T8E= c;_T8F= (char)_T8E;_T90= (size_t)_T8F;_T91= _check_known_subscript_notnull(_T8D,256U,sizeof(char),_T90);_T92= (char*)_T91;_T93= *_T92;if(_T93)goto _TL59;else{goto _TL5A;}
_TL59: n= n + 1;{const struct _CycFn*_T222=_IO_getc;_T94= _T222->call;_T95= (void*(*)(const struct _CycFn*self,void*))_T94;_T95(_T222,fp);}
# 500
width= width + -1;_T96= width;if(_T96!=0LL)goto _TL5B;goto _TL5A;_TL5B:{const struct _CycFn*_T222=_IO_peekc;_T98= _T222->call;_T99= (void*(*)(const struct _CycFn*self,void*))_T98;_T9A= _T99(_T222,fp);_T9B= (intptr_t)_T9A;_T97= (int)_T9B;}
# 502
c= _T97;_T9C= c;_T9D= - 1;if(_T9C!=_T9D)goto _TL5D;
if(n!=0)goto _TL5F;goto eof_failure;_TL5F:
# 505
 seen_eof= seen_eof + 1;goto _TL5A;_TL5D: goto _TL58;_TL5A:
# 509
 if(n!=0)goto _TL61;goto match_failure;_TL61:;}goto _TL57;
# 512
_TL56: _T9E= ap;_T9F= _check_fat_subscript(_T9E,sizeof(void*),0U);_TA0= (void**)_T9F;_TA1= *_TA0;_TA2= Cyc_va_arg_string_ptr(_TA1);{struct _fat_ptr p4=_TA2;_TA3= & ap;
_fat_ptr_inplace_plus(_TA3,sizeof(void*),1);{
struct _fat_ptr p5=p4;{const struct _CycFn*_T222=_IO_peekc;_TA5= _T222->call;_TA6= (void*(*)(const struct _CycFn*self,void*))_TA5;_TA7= _TA6(_T222,fp);_TA8= (intptr_t)_TA7;_TA4= (int)_TA8;}{
int c=_TA4;
_TL63: _TA9= ccltab;_TAA= c;_TAB= (char)_TAA;_TAC= (size_t)_TAB;_TAD= _check_known_subscript_notnull(_TA9,256U,sizeof(char),_TAC);_TAE= (char*)_TAD;_TAF= *_TAE;if(_TAF)goto _TL64;else{goto _TL65;}
_TL64: _TB0= p5;_TB1= _get_fat_size(_TB0,sizeof(char));_TB2= (size_t)0;if(_TB1!=_TB2)goto _TL66;goto eof_failure;_TL66: _TB3= p5;_TB4= _TB3.curr;_TB5= (char*)_TB4;_TB6= 
# 519
_check_null(_TB5);_TB7= c;*_TB6= (char)_TB7;_TB8= & p5;
_fat_ptr_inplace_plus(_TB8,sizeof(char),1);{const struct _CycFn*_T222=_IO_getc;_TB9= _T222->call;_TBA= (void*(*)(const struct _CycFn*self,void*))_TB9;_TBA(_T222,fp);}
# 522
width= width + -1;_TBB= width;if(_TBB!=0LL)goto _TL68;goto _TL65;_TL68:{const struct _CycFn*_T222=_IO_peekc;_TBD= _T222->call;_TBE= (void*(*)(const struct _CycFn*self,void*))_TBD;_TBF= _TBE(_T222,fp);_TC0= (intptr_t)_TBF;_TBC= (int)_TC0;}
# 524
c= _TBC;_TC1= c;_TC2= - 1;if(_TC1!=_TC2)goto _TL6A;_TC3= p5;_TC4= _TC3.curr;_TC5= (char*)_TC4;_TC6= p0;_TC7= _TC6.curr;_TC8= (char*)_TC7;
if(_TC5!=_TC8)goto _TL6C;goto eof_failure;_TL6C:
# 527
 seen_eof= seen_eof + 1;goto _TL65;_TL6A: goto _TL63;_TL65: _TC9= p5;_TCA= _TC9.curr;_TCB= p4;_TCC= _TCB.curr;_TCD= _TCA - _TCC;_TCE= _TCD / sizeof(char);
# 531
n= (int)_TCE;
if(n!=0)goto _TL6E;goto match_failure;_TL6E: _TCF= p5;_TD0= 
# 534
_get_fat_size(_TCF,sizeof(char));_TD1= (size_t)0;if(_TD0!=_TD1)goto _TL70;goto eof_failure;_TL70: _TD2= p5;_TD3= _TD2.curr;_TD4= (char*)_TD3;_TD5= 
# 536
_check_null(_TD4);*_TD5= '\000';
nassigned= nassigned + 1;}}}_TL57: _TD6= n;
# 539
nread= nread + _TD6;goto _LL47;case 2:
# 544
 if(width!=0LL)goto _TL72;
width= 4294967295LL;goto _TL73;_TL72: _TL73:
 if(!(flags & 8))goto _TL74;
n= 0;{const struct _CycFn*_T222=_IO_peekc;_TD8= _T222->call;_TD9= (void*(*)(const struct _CycFn*self,void*))_TD8;_TDA= _TD9(_T222,fp);_TDB= (intptr_t)_TDA;_TD7= (int)_TDB;}{
int c=_TD7;
_TL76: _TDC= c;_TDD= (unsigned char)_TDC;_TDE= (int)_TDD;_TDF= isspace(_TDE);if(_TDF)goto _TL78;else{goto _TL77;}
_TL77: n= n + 1;{const struct _CycFn*_T222=_IO_getc;_TE0= _T222->call;_TE1= (void*(*)(const struct _CycFn*self,void*))_TE0;_TE1(_T222,fp);}
# 552
width= width + -1;_TE2= width;if(_TE2!=0LL)goto _TL79;goto _TL78;_TL79:{const struct _CycFn*_T222=_IO_peekc;_TE4= _T222->call;_TE5= (void*(*)(const struct _CycFn*self,void*))_TE4;_TE6= _TE5(_T222,fp);_TE7= (intptr_t)_TE6;_TE3= (int)_TE7;}
# 554
c= _TE3;_TE8= c;_TE9= - 1;if(_TE8!=_TE9)goto _TL7B;
seen_eof= seen_eof + 1;goto _TL78;_TL7B: goto _TL76;_TL78: _TEA= n;
# 559
nread= nread + _TEA;}goto _TL75;
# 561
_TL74: _TEB= ap;_TEC= _check_fat_subscript(_TEB,sizeof(void*),0U);_TED= (void**)_TEC;_TEE= *_TED;{struct _fat_ptr p2=Cyc_va_arg_string_ptr(_TEE);_TEF= & ap;
_fat_ptr_inplace_plus(_TEF,sizeof(void*),1);{
struct _fat_ptr p3=p2;{const struct _CycFn*_T222=_IO_peekc;_TF1= _T222->call;_TF2= (void*(*)(const struct _CycFn*self,void*))_TF1;_TF3= _TF2(_T222,fp);_TF4= (intptr_t)_TF3;_TF0= (int)_TF4;}{
int c=_TF0;
_TL7D: _TF5= c;_TF6= (unsigned char)_TF5;_TF7= (int)_TF6;_TF8= isspace(_TF7);if(_TF8)goto _TL7F;else{goto _TL7E;}
_TL7E:{const struct _CycFn*_T222=_IO_getc;_TFA= _T222->call;_TFB= (void*(*)(const struct _CycFn*self,void*))_TFA;_TFC= _TFB(_T222,fp);_TFD= (intptr_t)_TFC;_TF9= (int)_TFD;}c= _TF9;_TFE= p3;_TFF= 
_get_fat_size(_TFE,sizeof(char));_T100= (size_t)0;if(_TFF!=_T100)goto _TL80;goto eof_failure;_TL80: _T101= p3;_T102= _T101.curr;_T103= (char*)_T102;_T104= 
# 569
_check_null(_T103);_T105= c;*_T104= (char)_T105;_T106= & p3;
_fat_ptr_inplace_plus(_T106,sizeof(char),1);
width= width + -1;_T107= width;if(_T107!=0LL)goto _TL82;goto _TL7F;_TL82:{const struct _CycFn*_T222=_IO_peekc;_T109= _T222->call;_T10A= (void*(*)(const struct _CycFn*self,void*))_T109;_T10B= _T10A(_T222,fp);_T10C= (intptr_t)_T10B;_T108= (int)_T10C;}
# 573
c= _T108;_T10D= c;_T10E= - 1;if(_T10D!=_T10E)goto _TL84;
seen_eof= seen_eof + 1;goto _TL7F;_TL84: goto _TL7D;_TL7F: _T10F= p3;_T110= 
# 578
_get_fat_size(_T10F,sizeof(char));_T111= (size_t)0;if(_T110!=_T111)goto _TL86;goto eof_failure;_TL86: _T112= p3;_T113= _T112.curr;_T114= (char*)_T113;_T115= 
# 580
_check_null(_T114);*_T115= '\000';_T116= p3;_T117= _T116.curr;_T118= p2;_T119= _T118.curr;_T11A= _T117 - _T119;_T11B= _T11A / sizeof(char);
nread= nread + _T11B;
nassigned= nassigned + 1;}}}_TL75: goto _TLC;case 3:
# 588
 if(width==0LL)goto _TL8A;else{goto _TL8B;}_TL8B: _T11C= width;_T11D= sizeof(buf);_T11E= (size_t)1;_T11F= _T11D - _T11E;_T120= (long long)_T11F;if(_T11C > _T120)goto _TL8A;else{goto _TL88;}
_TL8A: _T121= sizeof(buf);_T122= (size_t)1;_T123= _T121 - _T122;width= (long long)_T123;goto _TL89;_TL88: _TL89: _T124= 64 | 128;_T125= _T124 | 512;
flags= flags | _T125;_T126= buf;_T127= (size_t)351U;
p= _tag_fat(_T126,sizeof(char),_T127);_TL8F: if(width!=0LL)goto _TL8D;else{goto _TL8E;}
_TL8D:{const struct _CycFn*_T222=_IO_peekc;_T129= _T222->call;_T12A= (void*(*)(const struct _CycFn*self,void*))_T129;_T12B= _T12A(_T222,fp);_T12C= (intptr_t)_T12B;_T128= (int)_T12C;}_T12D= (unsigned char)_T128;c= (int)_T12D;_T12E= c;_T12F= (int)_T12E;switch(_T12F){case 48:
# 611
 if(base!=0)goto _TL91;
base= 8;
flags= flags | 256;goto _TL92;_TL91: _TL92:
# 615
 if(!(flags & 512))goto _TL93;_T130= 64 | 512;_T131= _T130 | 128;_T132= ~ _T131;
flags= flags & _T132;goto _TL94;
# 618
_TL93: _T133= 64 | 256;_T134= _T133 | 128;_T135= ~ _T134;flags= flags & _T135;_TL94: goto ok;case 49: goto _LL5A;case 50: _LL5A: goto _LL5C;case 51: _LL5C: goto _LL5E;case 52: _LL5E: goto _LL60;case 53: _LL60: goto _LL62;case 54: _LL62: goto _LL64;case 55: _LL64: _T136= basefix;_T137= base;_T138= (size_t)_T137;_T139= _check_known_subscript_notnull(_T136,17U,sizeof(short),_T138);_T13A= (short*)_T139;_T13B= *_T13A;
# 629
base= (int)_T13B;_T13C= 64 | 256;_T13D= _T13C | 128;_T13E= ~ _T13D;
flags= flags & _T13E;goto ok;case 56: goto _LL68;case 57: _LL68: _T13F= basefix;_T140= base;_T141= (size_t)_T140;_T142= _check_known_subscript_notnull(_T13F,17U,sizeof(short),_T141);_T143= (short*)_T142;_T144= *_T143;
# 636
base= (int)_T144;
if(base > 8)goto _TL95;goto _LL54;_TL95: _T145= 64 | 256;_T146= _T145 | 128;_T147= ~ _T146;
# 639
flags= flags & _T147;goto ok;case 65: goto _LL6C;case 66: _LL6C: goto _LL6E;case 67: _LL6E: goto _LL70;case 68: _LL70: goto _LL72;case 69: _LL72: goto _LL74;case 70: _LL74: goto _LL76;case 97: _LL76: goto _LL78;case 98: _LL78: goto _LL7A;case 99: _LL7A: goto _LL7C;case 100: _LL7C: goto _LL7E;case 101: _LL7E: goto _LL80;case 102: _LL80:
# 656
 if(base > 10)goto _TL97;goto _LL54;_TL97: _T148= 64 | 256;_T149= _T148 | 128;_T14A= ~ _T149;
# 658
flags= flags & _T14A;goto ok;case 43: goto _LL84;case 45: _LL84:
# 664
 if(!(flags & 64))goto _TL99;_T14B= ~ 64;
flags= flags & _T14B;goto ok;_TL99: goto _LL54;case 120: goto _LL88;case 88: _LL88:
# 673
 if(!(flags & 256))goto _TL9B;_T14C= p;_T14D= (ptrdiff_t)1;_T14E= - _T14D;_T14F= _fat_ptr_plus(_T14C,sizeof(char),_T14E);_T150= _T14F.curr;_T151= (char*)_T150;_T152= buf;if(_T151!=_T152)goto _TL9B;
base= 16;_T153= ~ 256;
flags= flags & _T153;goto ok;_TL9B: goto _LL54;default: goto _LL54;}_LL54: goto _TL8E;
# 689
ok: _T154= & p;{struct _fat_ptr _T222=
# 693
_fat_ptr_inplace_plus_post(_T154,sizeof(char),1);_T155= _check_fat_subscript(_T222,sizeof(char),0U);_T156= (char*)_T155;{char _T223=*_T156;_T157= c;{char _T224=(char)_T157;_T158= _get_fat_size(_T222,sizeof(char));if(_T158!=1U)goto _TL9D;if(_T223!=0)goto _TL9D;if(_T224==0)goto _TL9D;_throw_arraybounds();goto _TL9E;_TL9D: _TL9E: _T159= _T222.curr;_T15A= (char*)_T159;*_T15A= _T224;}}}{const struct _CycFn*_T222=_IO_getc;_T15B= _T222->call;_T15C= (void*(*)(const struct _CycFn*self,void*))_T15B;_T15C(_T222,fp);}{const struct _CycFn*_T222=_IO_peekc;_T15E= _T222->call;_T15F= (void*(*)(const struct _CycFn*self,void*))_T15E;_T160= _T15F(_T222,fp);_T161= (intptr_t)_T160;_T15D= (int)_T161;}_T162= - 1;
# 695
if(_T15D!=_T162)goto _TL9F;
seen_eof= seen_eof + 1;goto _TL8E;_TL9F:
# 591
 width= width + -1;goto _TL8F;_TL8E:
# 706
 if(!(flags & 128))goto _TLA1;_T163= p;_T164= _T163.curr;_T165= (char*)_T164;_T166= buf;
if(_T165 <= _T166)goto _TLA3;_T167= & p;
_fat_ptr_inplace_plus(_T167,sizeof(char),-1);{const struct _CycFn*_T222=_IO_ungetc;_T168= _T222->call;_T169= (void*(*)(const struct _CycFn*self,void*,void*))_T168;_T16A= p;_T16B= _check_fat_subscript(_T16A,sizeof(char),0U);_T16C= (char*)_T16B;_T16D= *_T16C;_T16E= (int)_T16D;_T16F= (intptr_t)_T16E;_T170= (void*)_T16F;_T171= fp;_T169(_T222,_T170,_T171);}goto _TLA4;_TLA3: _TLA4: goto match_failure;_TLA1: _T172= p;_T173= (size_t)-1;_T174= _check_fat_subscript(_T172,sizeof(char),_T173);_T175= (char*)_T174;_T176= *_T175;
# 713
c= (int)_T176;
if(c==120)goto _TLA7;else{goto _TLA8;}_TLA8: if(c==88)goto _TLA7;else{goto _TLA5;}
_TLA7: _T177= & p;_fat_ptr_inplace_plus(_T177,sizeof(char),-1);{const struct _CycFn*_T222=_IO_ungetc;_T178= _T222->call;_T179= (void*(*)(const struct _CycFn*self,void*,void*))_T178;_T17A= c;_T17B= (intptr_t)_T17A;_T17C= (void*)_T17B;_T17D= fp;_T179(_T222,_T17C,_T17D);}goto _TLA6;_TLA5: _TLA6: _T17E= flags & 8;
# 718
if(_T17E!=0)goto _TLA9;{
unsigned long res;{struct _fat_ptr _T222=p;_T17F= _check_fat_subscript(_T222,sizeof(char),0U);_T180= (char*)_T17F;{char _T223=*_T180;char _T224='\000';_T181= _get_fat_size(_T222,sizeof(char));if(_T181!=1U)goto _TLAB;if(_T223!=0)goto _TLAB;if(_T224==0)goto _TLAB;_throw_arraybounds();goto _TLAC;_TLAB: _TLAC: _T182= _T222.curr;_T183= (char*)_T182;*_T183= _T224;}}_T184= use_strtoul;
# 722
if(!_T184)goto _TLAD;
res= strtoul(buf,0,base);goto _TLAE;
# 725
_TLAD: _T185= strtol(buf,0,base);res= (unsigned long)_T185;_TLAE:
 if(!(flags & 16))goto _TLAF;_T186= ap;_T187= _check_fat_subscript(_T186,sizeof(void*),0U);_T188= (void**)_T187;_T189= *_T188;_T18A= 
Cyc_va_arg_int_ptr(_T189);_T18B= res;*_T18A= (int)_T18B;goto _TLB0;
_TLAF: if(!(flags & 4))goto _TLB1;_T18C= ap;_T18D= _check_fat_subscript(_T18C,sizeof(void*),0U);_T18E= (void**)_T18D;_T18F= *_T18E;_T190= 
Cyc_va_arg_short_ptr(_T18F);_T191= res;*_T190= (short)_T191;goto _TLB2;
_TLB1: if(!(flags & 1))goto _TLB3;_T192= ap;_T193= _check_fat_subscript(_T192,sizeof(void*),0U);_T194= (void**)_T193;_T195= *_T194;_T196= 
Cyc_va_arg_int_ptr(_T195);_T197= res;*_T196= (int)_T197;goto _TLB4;
# 733
_TLB3: _T198= ap;_T199= _check_fat_subscript(_T198,sizeof(void*),0U);_T19A= (void**)_T199;_T19B= *_T19A;_T19C= Cyc_va_arg_int_ptr(_T19B);_T19D= res;*_T19C= (int)_T19D;_TLB4: _TLB2: _TLB0: _T19E= & ap;
_fat_ptr_inplace_plus(_T19E,sizeof(void*),1);
nassigned= nassigned + 1;}goto _TLAA;_TLA9: _TLAA: _T19F= p;_T1A0= _T19F.curr;_T1A1= buf;_T1A2= (size_t)351U;_T1A3= 
# 737
_tag_fat(_T1A1,sizeof(char),_T1A2);_T1A4= _T1A3.curr;_T1A5= _T1A0 - _T1A4;_T1A6= _T1A5 / sizeof(char);nread= nread + _T1A6;goto _LL47;case 4:
# 742
 if(width==0LL)goto _TLB7;else{goto _TLB8;}_TLB8: _T1A7= width;_T1A8= sizeof(buf);_T1A9= (size_t)1;_T1AA= _T1A8 - _T1A9;_T1AB= (long long)_T1AA;if(_T1A7 > _T1AB)goto _TLB7;else{goto _TLB5;}
_TLB7: _T1AC= sizeof(buf);_T1AD= (size_t)1;_T1AE= _T1AC - _T1AD;width= (long long)_T1AE;goto _TLB6;_TLB5: _TLB6: _T1AF= 64 | 128;_T1B0= _T1AF | 256;_T1B1= _T1B0 | 512;
flags= flags | _T1B1;_T1B2= buf;_T1B3= (size_t)351U;
p= _tag_fat(_T1B2,sizeof(char),_T1B3);_TLBC: if(width!=0LL)goto _TLBA;else{goto _TLBB;}
_TLBA:{const struct _CycFn*_T222=_IO_peekc;_T1B5= _T222->call;_T1B6= (void*(*)(const struct _CycFn*self,void*))_T1B5;_T1B7= _T1B6(_T222,fp);_T1B8= (intptr_t)_T1B7;_T1B4= (int)_T1B8;}c= _T1B4;_T1B9= c;_T1BA= (int)_T1B9;switch(_T1BA){case 48: goto _LL8F;case 49: _LL8F: goto _LL91;case 50: _LL91: goto _LL93;case 51: _LL93: goto _LL95;case 52: _LL95: goto _LL97;case 53: _LL97: goto _LL99;case 54: _LL99: goto _LL9B;case 55: _LL9B: goto _LL9D;case 56: _LL9D: goto _LL9F;case 57: _LL9F: _T1BB= 64 | 128;_T1BC= ~ _T1BB;
# 762
flags= flags & _T1BC;goto fok;case 43: goto _LLA3;case 45: _LLA3:
# 767
 if(!(flags & 64))goto _TLBE;_T1BD= ~ 64;
flags= flags & _T1BD;goto fok;_TLBE: goto _LL8B;case 46:
# 773
 if(!(flags & 256))goto _TLC0;_T1BE= 64 | 256;_T1BF= ~ _T1BE;
flags= flags & _T1BF;goto fok;_TLC0: goto _LL8B;case 101: goto _LLA9;case 69: _LLA9: _T1C0= flags;_T1C1= 128 | 512;_T1C2= _T1C0 & _T1C1;
# 781
if(_T1C2!=512)goto _TLC2;_T1C3= flags;_T1C4= 512 | 256;_T1C5= ~ _T1C4;_T1C6= _T1C3 & _T1C5;_T1C7= _T1C6 | 64;
flags= _T1C7 | 128;goto fok;_TLC2: goto _LL8B;default: goto _LL8B;}_LL8B: goto _TLBB;
# 790
fok: _T1C8= & p;{struct _fat_ptr _T222=
_fat_ptr_inplace_plus_post(_T1C8,sizeof(char),1);_T1C9= _check_fat_subscript(_T222,sizeof(char),0U);_T1CA= (char*)_T1C9;{char _T223=*_T1CA;_T1CB= c;{char _T224=(char)_T1CB;_T1CC= _get_fat_size(_T222,sizeof(char));if(_T1CC!=1U)goto _TLC4;if(_T223!=0)goto _TLC4;if(_T224==0)goto _TLC4;_throw_arraybounds();goto _TLC5;_TLC4: _TLC5: _T1CD= _T222.curr;_T1CE= (char*)_T1CD;*_T1CE= _T224;}}}{const struct _CycFn*_T222=_IO_getc;_T1CF= _T222->call;_T1D0= (void*(*)(const struct _CycFn*self,void*))_T1CF;_T1D0(_T222,fp);}{const struct _CycFn*_T222=_IO_peekc;_T1D2= _T222->call;_T1D3= (void*(*)(const struct _CycFn*self,void*))_T1D2;_T1D4= _T1D3(_T222,fp);_T1D5= (intptr_t)_T1D4;_T1D1= (int)_T1D5;}_T1D6= - 1;
# 793
if(_T1D1!=_T1D6)goto _TLC6;
seen_eof= seen_eof + 1;goto _TLBB;_TLC6:
# 745
 width= width + -1;goto _TLBC;_TLBB:
# 803
 if(!(flags & 128))goto _TLC8;
if(!(flags & 512))goto _TLCA;
# 806
_TLCC: _T1D7= p;_T1D8= _T1D7.curr;_T1D9= (char*)_T1D8;_T1DA= buf;if(_T1D9 > _T1DA)goto _TLCD;else{goto _TLCE;}
_TLCD: _T1DB= & p;_fat_ptr_inplace_plus(_T1DB,sizeof(char),-1);{const struct _CycFn*_T222=_IO_ungetc;_T1DC= _T222->call;_T1DD= (void*(*)(const struct _CycFn*self,void*,void*))_T1DC;_T1DE= p;_T1DF= _check_fat_subscript(_T1DE,sizeof(char),0U);_T1E0= (char*)_T1DF;_T1E1= *_T1E0;_T1E2= (int)_T1E1;_T1E3= (intptr_t)_T1E2;_T1E4= (void*)_T1E3;_T1E5= fp;_T1DD(_T222,_T1E4,_T1E5);}goto _TLCC;_TLCE: goto match_failure;_TLCA: _T1E6= & p;
# 813
_fat_ptr_inplace_plus(_T1E6,sizeof(char),-1);_T1E7= p;_T1E8= _check_fat_subscript(_T1E7,sizeof(char),0U);_T1E9= (char*)_T1E8;_T1EA= *_T1E9;
c= (int)_T1EA;
if(c==101)goto _TLCF;if(c==69)goto _TLCF;{const struct _CycFn*_T222=_IO_ungetc;_T1EB= _T222->call;_T1EC= (void*(*)(const struct _CycFn*self,void*,void*))_T1EB;_T1ED= c;_T1EE= (intptr_t)_T1ED;_T1EF= (void*)_T1EE;_T1F0= fp;_T1EC(_T222,_T1EF,_T1F0);}_T1F1= & p;
# 817
_fat_ptr_inplace_plus(_T1F1,sizeof(char),-1);_T1F2= p;_T1F3= _check_fat_subscript(_T1F2,sizeof(char),0U);_T1F4= (char*)_T1F3;_T1F5= *_T1F4;
c= (int)_T1F5;goto _TLD0;_TLCF: _TLD0:{const struct _CycFn*_T222=_IO_ungetc;_T1F6= _T222->call;_T1F7= (void*(*)(const struct _CycFn*self,void*,void*))_T1F6;_T1F8= c;_T1F9= (intptr_t)_T1F8;_T1FA= (void*)_T1F9;_T1FB= fp;_T1F7(_T222,_T1FA,_T1FB);}goto _TLC9;_TLC8: _TLC9: _T1FC= flags & 8;
# 822
if(_T1FC!=0)goto _TLD1;{
double res;{struct _fat_ptr _T222=p;_T1FD= _check_fat_subscript(_T222,sizeof(char),0U);_T1FE= (char*)_T1FD;{char _T223=*_T1FE;char _T224='\000';_T1FF= _get_fat_size(_T222,sizeof(char));if(_T1FF!=1U)goto _TLD3;if(_T223!=0)goto _TLD3;if(_T224==0)goto _TLD3;_throw_arraybounds();goto _TLD4;_TLD3: _TLD4: _T200= _T222.curr;_T201= (char*)_T200;*_T201= _T224;}}_T202= buf;_T203= (const char*)_T202;
# 825
res= atof(_T203);
if(!(flags & 1))goto _TLD5;_T204= ap;_T205= _check_fat_subscript(_T204,sizeof(void*),0U);_T206= (void**)_T205;_T207= *_T206;_T208= 
Cyc_va_arg_double_ptr(_T207);*_T208= res;goto _TLD6;
# 829
_TLD5: _T209= ap;_T20A= _check_fat_subscript(_T209,sizeof(void*),0U);_T20B= (void**)_T20A;_T20C= *_T20B;_T20D= Cyc_va_arg_float_ptr(_T20C);_T20E= res;*_T20D= (float)_T20E;_TLD6: _T20F= & ap;
_fat_ptr_inplace_plus(_T20F,sizeof(void*),1);
nassigned= nassigned + 1;}goto _TLD2;_TLD1: _TLD2: _T210= p;_T211= _T210.curr;_T212= buf;_T213= (size_t)351U;_T214= 
# 833
_tag_fat(_T212,sizeof(char),_T213);_T215= _T214.curr;_T216= _T211 - _T215;_T217= _T216 / sizeof(char);nread= nread + _T217;goto _LL47;default:{struct Cyc_Core_Impossible_exn_struct*_T222=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T222->tag= Cyc_Core_Impossible;
# 836
({__typeof__(_tag_fat("scanf3",sizeof(char),7U))_T223=_tag_fat("scanf3",sizeof(char),7U);_T222->f1= _T223;});_T218= (struct Cyc_Core_Impossible_exn_struct*)_T222;}_T219= (void*)_T218;_rethrow(_T219);}_LL47: _TLC: goto _TLF;_TLE:
# 840
 eof_failure:
 seen_eof= seen_eof + 1;
# 843
if(nassigned!=0)goto _TLD7;
nassigned= - 1;goto _TLD8;_TLD7: _TLD8:
 control_failure:
 match_failure: _T21A= errp;_T21B= (uintptr_t)_T21A;
if(!_T21B)goto _TLD9;_T21C= errp;
*_T21C= *_T21C | 2;goto _TLDA;_TLD9: _TLDA:
 done: _T21D= errp;_T21E= (uintptr_t)_T21D;
if(!_T21E)goto _TLDB;_T21F= seen_eof;if(!_T21F)goto _TLDB;_T220= errp;
*_T220= *_T220 | 1;goto _TLDC;_TLDB: _TLDC: _T221= nassigned;
return _T221;}}
# 861
static struct _fat_ptr Cyc___sccl(char*tab,struct _fat_ptr fmt){struct _fat_ptr*_T0;struct _fat_ptr _T1;unsigned char*_T2;const char*_T3;char _T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;char _T9;char*_TA;int _TB;size_t _TC;int _TD;struct _fat_ptr _TE;ptrdiff_t _TF;ptrdiff_t _T10;struct _fat_ptr _T11;char*_T12;int _T13;size_t _T14;char*_T15;char*_T16;int _T17;struct _fat_ptr*_T18;struct _fat_ptr _T19;unsigned char*_T1A;const char*_T1B;char _T1C;int _T1D;int _T1E;struct _fat_ptr _T1F;ptrdiff_t _T20;ptrdiff_t _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;unsigned char*_T24;const char*_T25;char _T26;struct _fat_ptr*_T27;char*_T28;int _T29;size_t _T2A;char*_T2B;char*_T2C;int _T2D;struct _fat_ptr _T2E;
# 864
int c;int n;int v;_T0= & fmt;_T1= 
# 867
_fat_ptr_inplace_plus_post(_T0,sizeof(char),1);_T2= _check_fat_subscript(_T1,sizeof(char),0U);_T3= (const char*)_T2;_T4= *_T3;c= (int)_T4;
if(c!=94)goto _TLDD;
v= 1;_T5= & fmt;_T6= 
_fat_ptr_inplace_plus_post(_T5,sizeof(char),1);_T7= _check_fat_subscript(_T6,sizeof(char),0U);_T8= (const char*)_T7;_T9= *_T8;c= (int)_T9;goto _TLDE;
# 872
_TLDD: v= 0;_TLDE:
# 874
 n= 0;_TLE2: if(n < 256)goto _TLE0;else{goto _TLE1;}
_TLE0: _TA= tab;_TB= n;_TC= (size_t)_TB;_TD= v;_TA[_TC]= (char)_TD;
# 874
n= n + 1;goto _TLE2;_TLE1:
# 876
 if(c!=0)goto _TLE3;_TE= fmt;_TF= (ptrdiff_t)1;_T10= - _TF;_T11= 
_fat_ptr_plus(_TE,sizeof(char),_T10);return _T11;_TLE3:
# 886
 v= 1 - v;_TLE8:
 if(1)goto _TLE6;else{goto _TLE7;}
_TLE6: _T12= tab;_T13= c;_T14= (size_t)_T13;_T15= _check_known_subscript_notnull(_T12,256U,sizeof(char),_T14);_T16= (char*)_T15;_T17= v;*_T16= (char)_T17;
doswitch: _T18= & fmt;_T19= 
_fat_ptr_inplace_plus_post(_T18,sizeof(char),1);_T1A= _check_fat_subscript(_T19,sizeof(char),0U);_T1B= (const char*)_T1A;_T1C= *_T1B;n= (int)_T1C;_T1D= n;_T1E= (int)_T1D;switch(_T1E){case 0: _T1F= fmt;_T20= (ptrdiff_t)1;_T21= - _T20;_T22= 
# 893
_fat_ptr_plus(_T1F,sizeof(char),_T21);return _T22;case 45: _T23= fmt;_T24= _check_fat_subscript(_T23,sizeof(char),0U);_T25= (const char*)_T24;_T26= *_T25;
# 914
n= (int)_T26;
if(n==93)goto _TLEC;else{goto _TLED;}_TLED: if(n < c)goto _TLEC;else{goto _TLEA;}
_TLEC: c= 45;goto _LL0;_TLEA: _T27= & fmt;
# 919
_fat_ptr_inplace_plus(_T27,sizeof(char),1);
# 921
_TLEE: _T28= tab;c= c + 1;_T29= c;_T2A= (size_t)_T29;_T2B= _check_known_subscript_notnull(_T28,256U,sizeof(char),_T2A);_T2C= (char*)_T2B;_T2D= v;*_T2C= (char)_T2D;
# 920
if(c < n)goto _TLEE;else{goto _TLEF;}_TLEF: goto doswitch;goto _LL0;case 93: _T2E= fmt;
# 940
return _T2E;default:
# 943
 c= n;goto _LL0;}_LL0: goto _TLE8;_TLE7:;}
# 952
static int Cyc_string_getc(struct _fat_ptr*sptr){struct _fat_ptr*_T0;struct _fat_ptr _T1;unsigned char*_T2;char*_T3;struct _fat_ptr _T4;size_t _T5;size_t _T6;struct _fat_ptr _T7;unsigned char*_T8;const char*_T9;char _TA;int _TB;int _TC;struct _fat_ptr*_TD;struct _fat_ptr _TE;ptrdiff_t _TF;char _T10;int _T11;
char c;_T0= sptr;{
struct _fat_ptr s=*_T0;_T1= s;_T2= _T1.curr;_T3= (char*)_T2;
if(_T3==0)goto _TLF2;else{goto _TLF4;}_TLF4: _T4= s;_T5= _get_fat_size(_T4,sizeof(char));_T6= (size_t)0;if(_T5==_T6)goto _TLF2;else{goto _TLF3;}_TLF3: _T7= s;_T8= _T7.curr;_T9= (const char*)_T8;c= _T9[0U];_TA= c;_TB= (int)_TA;if(_TB==0)goto _TLF2;else{goto _TLF0;}
_TLF2: _TC= - 1;return _TC;_TLF0: _TD= sptr;_TE= s;_TF= (ptrdiff_t)1;
({__typeof__(_fat_ptr_plus(_TE,sizeof(char),_TF))_T12=_fat_ptr_plus(_TE,sizeof(char),_TF);*_TD= _T12;});_T10= c;_T11= (int)_T10;
return _T11;}}
# 961
static int Cyc_string_ungetc(int ignore,struct _fat_ptr*sptr){struct _fat_ptr*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;ptrdiff_t _T3;ptrdiff_t _T4;_T0= sptr;_T1= sptr;_T2= *_T1;_T3= (ptrdiff_t)1;_T4= - _T3;
({__typeof__(_fat_ptr_plus(_T2,sizeof(char),_T4))_T5=_fat_ptr_plus(_T2,sizeof(char),_T4);*_T0= _T5;});
# 964
return 0;}
# 967
static int Cyc_string_peekc(struct _fat_ptr*sptr){struct _fat_ptr*_T0;struct _fat_ptr _T1;unsigned char*_T2;char*_T3;struct _fat_ptr _T4;size_t _T5;size_t _T6;struct _fat_ptr _T7;unsigned char*_T8;const char*_T9;char _TA;int _TB;int _TC;char _TD;int _TE;
char c;_T0= sptr;{
struct _fat_ptr s=*_T0;_T1= s;_T2= _T1.curr;_T3= (char*)_T2;
if(_T3==0)goto _TLF7;else{goto _TLF9;}_TLF9: _T4= s;_T5= _get_fat_size(_T4,sizeof(char));_T6= (size_t)0;if(_T5==_T6)goto _TLF7;else{goto _TLF8;}_TLF8: _T7= s;_T8= _T7.curr;_T9= (const char*)_T8;c= _T9[0U];_TA= c;_TB= (int)_TA;if(_TB==0)goto _TLF7;else{goto _TLF5;}
_TLF7: _TC= - 1;return _TC;_TLF5: _TD= c;_TE= (int)_TD;
return _TE;}}static int Cyc_string_getc(struct _fat_ptr*);static void*Cyc_string_getc__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_string_getc((struct _fat_ptr*)a0));}static const struct _CycFn Cyc_string_getc__fn={(void(*)(void))Cyc_string_getc__entry,(void(*)(void))Cyc_string_getc};static int Cyc_string_ungetc(int,struct _fat_ptr*);static void*Cyc_string_ungetc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_string_ungetc((int)((intptr_t)a0),(struct _fat_ptr*)a1));}static const struct _CycFn Cyc_string_ungetc__fn={(void(*)(void))Cyc_string_ungetc__entry,(void(*)(void))Cyc_string_ungetc};static int Cyc_string_peekc(struct _fat_ptr*);static void*Cyc_string_peekc__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_string_peekc((struct _fat_ptr*)a0));}static const struct _CycFn Cyc_string_peekc__fn={(void(*)(void))Cyc_string_peekc__entry,(void(*)(void))Cyc_string_peekc};
# 975
int Cyc_vsscanf(struct _fat_ptr src1,struct _fat_ptr fmt,struct _fat_ptr ap){struct _fat_ptr _T0;const struct _CycFn*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;struct _fat_ptr*_T4;struct _fat_ptr*_T5;void*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;int*_T9;int _TA;_T0= src1;{
# 978
struct _fat_ptr src=_T0;
int err=0;_T1= & Cyc_string_getc__fn;_T2= & Cyc_string_ungetc__fn;_T3= & Cyc_string_peekc__fn;_T4= & src;_T5= (struct _fat_ptr*)_T4;_T6= (void*)_T5;_T7= fmt;_T8= ap;_T9= & err;_TA= 
Cyc__IO_vfscanf(_T1,_T2,_T3,_T6,_T7,_T8,_T9);return _TA;}}
# 983
int Cyc_sscanf(struct _fat_ptr src,struct _fat_ptr fmt,struct _fat_ptr ap){int _T0;_T0= 
# 986
Cyc_vsscanf(src,fmt,ap);return _T0;}
# 989
int Cyc_peekc(struct Cyc___cycFILE*stream){int _T0;
int c=Cyc_fgetc(stream);
Cyc_ungetc(c,stream);_T0= c;
return _T0;}extern int Cyc_getc(struct Cyc___cycFILE*);void* __attribute__((weak )) Cyc_getc__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_getc((struct Cyc___cycFILE*)a0));}const struct _CycFn Cyc_getc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_getc__entry,(void(*)(void))Cyc_getc};extern int Cyc_ungetc(int,struct Cyc___cycFILE*);void* __attribute__((weak )) Cyc_ungetc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_ungetc((int)((intptr_t)a0),(struct Cyc___cycFILE*)a1));}const struct _CycFn Cyc_ungetc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_ungetc__entry,(void(*)(void))Cyc_ungetc};void* __attribute__((weak )) Cyc_peekc__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_peekc((struct Cyc___cycFILE*)a0));}const struct _CycFn Cyc_peekc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_peekc__entry,(void(*)(void))Cyc_peekc};
# 995
int Cyc_vfscanf(struct Cyc___cycFILE*stream,struct _fat_ptr fmt,struct _fat_ptr ap){const struct _CycFn*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc___cycFILE*_T3;void*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;int*_T7;int _T8;
# 998
int err=0;_T0= & Cyc_getc__fn;_T1= & Cyc_ungetc__fn;_T2= & Cyc_peekc__fn;_T3= stream;_T4= (void*)_T3;_T5= fmt;_T6= ap;_T7= & err;_T8= 
Cyc__IO_vfscanf(_T0,_T1,_T2,_T4,_T5,_T6,_T7);return _T8;}
# 1002
int Cyc_fscanf(struct Cyc___cycFILE*stream,struct _fat_ptr fmt,struct _fat_ptr ap){int _T0;_T0= 
# 1005
Cyc_vfscanf(stream,fmt,ap);return _T0;}
# 1008
int Cyc_scanf(struct _fat_ptr fmt,struct _fat_ptr ap){int _T0;_T0= 
# 1011
Cyc_vfscanf(Cyc_stdin,fmt,ap);return _T0;}
