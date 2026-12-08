#include <cyc_include.h>
 struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 136
extern int Cyc_fclose(struct Cyc___cycFILE*);
# 145
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 159
extern struct Cyc___cycFILE*Cyc_fopen(const char*,const char*);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 220
extern int Cyc_getc(struct Cyc___cycFILE*);
# 231
extern void perror(const char*);
# 239
extern int Cyc_putc(int,struct Cyc___cycFILE*);
# 255
extern void Cyc_rewind(struct Cyc___cycFILE*);
# 293
extern struct Cyc___cycFILE*Cyc_tmpfile (void);
# 155 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdlib.h"
extern void exit(int);struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 74
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 78
extern int Cyc_fclose(struct Cyc___cycFILE*);
# 87
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 97
extern struct Cyc___cycFILE*Cyc_fopen(const char*,const char*);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 141
extern int Cyc_getc(struct Cyc___cycFILE*);
# 160
extern int Cyc_putc(int,struct Cyc___cycFILE*);
# 316
extern void exit(int);
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 53
extern int Cyc_strncmp(struct _fat_ptr,struct _fat_ptr,size_t);
# 64
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);
# 107
extern struct _fat_ptr Cyc_strdup(struct _fat_ptr);
# 112
extern struct _fat_ptr Cyc_substring(struct _fat_ptr,size_t,size_t);
# 27 "cyclone/tools/bison/files.h"
extern struct Cyc___cycFILE*Cyc_finput;
extern struct Cyc___cycFILE*Cyc_foutput;
extern struct Cyc___cycFILE*Cyc_fdefines;
extern struct Cyc___cycFILE*Cyc_ftable;
extern struct Cyc___cycFILE*Cyc_fattrs;
# 33
extern struct Cyc___cycFILE*Cyc_fattrs0;
extern struct Cyc___cycFILE*Cyc_fguard;
extern struct Cyc___cycFILE*Cyc_faction;
# 38
extern struct _fat_ptr Cyc_spec_outfile;
# 43
extern struct _fat_ptr Cyc_spec_file_prefix;
# 45
extern struct _fat_ptr Cyc_infile;
extern struct _fat_ptr Cyc_outfile;
extern struct _fat_ptr Cyc_defsfile;
extern struct _fat_ptr Cyc_tabfile;
extern struct _fat_ptr Cyc_attrsfile;
extern struct _fat_ptr Cyc_attrs0file;
extern struct _fat_ptr Cyc_guardfile;
extern struct _fat_ptr Cyc_actfile;
# 34 "cyclone/tools/bison/files.cyc"
struct Cyc___cycFILE*Cyc_finput=0;
struct Cyc___cycFILE*Cyc_foutput=0;
struct Cyc___cycFILE*Cyc_fdefines=0;
struct Cyc___cycFILE*Cyc_ftable=0;
struct Cyc___cycFILE*Cyc_fattrs=0;
struct Cyc___cycFILE*Cyc_fattrs0=0;
struct Cyc___cycFILE*Cyc_fguard=0;
struct Cyc___cycFILE*Cyc_faction=0;
# 44
struct _fat_ptr Cyc_spec_outfile;
# 46
struct _fat_ptr Cyc_infile;
struct _fat_ptr Cyc_outfile;
struct _fat_ptr Cyc_defsfile;
struct _fat_ptr Cyc_tabfile;
struct _fat_ptr Cyc_attrsfile;
struct _fat_ptr Cyc_attrs0file;
struct _fat_ptr Cyc_guardfile;
struct _fat_ptr Cyc_actfile;
# 55
extern int Cyc_noparserflag;
# 61
struct Cyc___cycFILE*Cyc_tryopen(struct _fat_ptr,const char*);
void Cyc_done(int);
# 64
extern struct _fat_ptr Cyc_program_name;
extern int Cyc_verboseflag;
extern int Cyc_definesflag;
int Cyc_fixed_outfiles=0;
# 69
struct _fat_ptr Cyc_stringappend(struct _fat_ptr string1,int end1,struct _fat_ptr string2){struct _fat_ptr _T0;size_t _T1;int _T2;size_t _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;
struct _fat_ptr ostring;_T0= string1;_T1= (size_t)0U;_T2= end1;_T3= (size_t)_T2;_T4= 
# 89
Cyc_substring(_T0,_T1,_T3);_T5= string2;ostring= Cyc_strconcat(_T4,_T5);_T6= ostring;
return _T6;}
# 95
static struct Cyc___cycFILE*Cyc_open_tmpfile (void){struct Cyc_String_pa_PrintArg_struct _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc___cycFILE*_T4;
struct Cyc___cycFILE*ptr=Cyc_tmpfile();
if(ptr!=0)goto _TL0;{struct Cyc_String_pa_PrintArg_struct _T5;_T5.tag= 0;
_T5.f1= Cyc_program_name;_T0= _T5;}{struct Cyc_String_pa_PrintArg_struct _T5=_T0;void*_T6[1];_T6[0]= & _T5;_T1= Cyc_stderr;_T2= _tag_fat("%s: ",sizeof(char),5U);_T3= _tag_fat(_T6,sizeof(void*),1);Cyc_fprintf(_T1,_T2,_T3);}
perror("tmpfile");
Cyc_done(2);goto _TL1;_TL0: _TL1: _T4= ptr;
# 102
return _T4;}
# 107
void Cyc_openfiles (void){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;size_t _T3;struct _fat_ptr _T4;int _T5;ptrdiff_t _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;int _T9;struct _fat_ptr _TA;int _TB;ptrdiff_t _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;size_t _TF;int _T10;struct _fat_ptr _T11;unsigned char*_T12;uintptr_t _T13;size_t _T14;struct _fat_ptr _T15;struct Cyc_String_pa_PrintArg_struct _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;int _T1A;struct _fat_ptr _T1B;size_t _T1C;struct _fat_ptr _T1D;int _T1E;ptrdiff_t _T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;int _T22;struct _fat_ptr _T23;int _T24;struct _fat_ptr _T25;int _T26;struct _fat_ptr _T27;int _T28;struct _fat_ptr _T29;int _T2A;struct _fat_ptr _T2B;int _T2C;struct _fat_ptr _T2D;int _T2E;int _T2F;struct _fat_ptr _T30;int _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;unsigned char*_T34;uintptr_t _T35;struct _fat_ptr _T36;int _T37;struct _fat_ptr _T38;struct _fat_ptr _T39;int _T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;int _T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;int _T40;struct _fat_ptr _T41;
struct _fat_ptr name_base;
int base_length;
int short_base_length;_T0= Cyc_spec_outfile;_T1= _T0.curr;_T2= (uintptr_t)_T1;
# 116
if(!_T2)goto _TL2;
# 119
name_base= Cyc_spec_outfile;_T3= 
# 124
Cyc_strlen(name_base);base_length= (int)_T3;_T4= name_base;_T5= base_length - 4;_T6= (ptrdiff_t)_T5;_T7= 
_fat_ptr_plus(_T4,sizeof(char),_T6);_T8= _tag_fat(".cyc",sizeof(char),5U);_T9= Cyc_strcmp(_T7,_T8);if(_T9)goto _TL4;else{goto _TL6;}
_TL6: base_length= base_length - 4;goto _TL5;_TL4: _TL5:
# 128
 short_base_length= base_length;_TA= name_base;_TB= short_base_length - 4;_TC= (ptrdiff_t)_TB;_TD= 
_fat_ptr_plus(_TA,sizeof(char),_TC);_TE= _tag_fat("_tab",sizeof(char),5U);_TF= (size_t)4U;_T10= Cyc_strncmp(_TD,_TE,_TF);if(_T10)goto _TL7;else{goto _TL9;}
_TL9: short_base_length= short_base_length - 4;goto _TL8;_TL7: _TL8: goto _TL3;
_TL2: _T11= Cyc_spec_file_prefix;_T12= _T11.curr;_T13= (uintptr_t)_T12;if(!_T13)goto _TLA;_T14= 
# 134
Cyc_strlen(Cyc_spec_file_prefix);short_base_length= (int)_T14;
# 136
base_length= short_base_length + 4;{struct Cyc_String_pa_PrintArg_struct _T42;_T42.tag= 0;
# 142
_T42.f1= Cyc_spec_file_prefix;_T16= _T42;}{struct Cyc_String_pa_PrintArg_struct _T42=_T16;void*_T43[1];_T43[0]= & _T42;_T17= _tag_fat("%s_tab",sizeof(char),7U);_T18= _tag_fat(_T43,sizeof(void*),1);_T15= Cyc_aprintf(_T17,_T18);}name_base= _T15;goto _TLB;
# 150
_TLA: _T1A= Cyc_fixed_outfiles;if(!_T1A)goto _TLC;_T1B= _tag_fat("y.y",sizeof(char),4U);_T19= Cyc_strdup(_T1B);goto _TLD;_TLC: _T19= Cyc_infile;_TLD: name_base= _T19;_T1C= 
# 154
Cyc_strlen(name_base);base_length= (int)_T1C;_T1D= name_base;_T1E= base_length - 2;_T1F= (ptrdiff_t)_T1E;_T20= 
_fat_ptr_plus(_T1D,sizeof(char),_T1F);_T21= _tag_fat(".y",sizeof(char),3U);_T22= Cyc_strcmp(_T20,_T21);if(_T22)goto _TLE;else{goto _TL10;}
_TL10: base_length= base_length - 2;goto _TLF;_TLE: _TLF:
 short_base_length= base_length;_T23= name_base;_T24= short_base_length;_T25= 
# 159
_tag_fat("_tab",sizeof(char),5U);name_base= Cyc_stringappend(_T23,_T24,_T25);
base_length= short_base_length + 4;_TLB: _TL3:
# 163
 Cyc_finput= Cyc_tryopen(Cyc_infile,"r");_T26= Cyc_verboseflag;
# 165
if(!_T26)goto _TL11;_T27= name_base;_T28= short_base_length;_T29= 
# 171
_tag_fat(".output",sizeof(char),8U);Cyc_outfile= Cyc_stringappend(_T27,_T28,_T29);
# 173
Cyc_foutput= Cyc_tryopen(Cyc_outfile,"w");goto _TL12;_TL11: _TL12: _T2A= Cyc_noparserflag;
# 176
if(!_T2A)goto _TL13;_T2B= name_base;_T2C= short_base_length;_T2D= 
# 178
_tag_fat(".act",sizeof(char),5U);Cyc_actfile= Cyc_stringappend(_T2B,_T2C,_T2D);
Cyc_faction= Cyc_tryopen(Cyc_actfile,"w");goto _TL14;_TL13: _TL14: _T2E= Cyc_noparserflag;
# 182
if(_T2E)goto _TL15;else{goto _TL17;}
_TL17: Cyc_faction= Cyc_open_tmpfile();goto _TL16;_TL15: _TL16:
 Cyc_fattrs= Cyc_open_tmpfile();
Cyc_fattrs0= Cyc_open_tmpfile();
Cyc_ftable= Cyc_open_tmpfile();_T2F= Cyc_definesflag;
# 188
if(!_T2F)goto _TL18;_T30= name_base;_T31= base_length;_T32= 
_tag_fat(".h",sizeof(char),3U);Cyc_defsfile= Cyc_stringappend(_T30,_T31,_T32);
Cyc_fdefines= Cyc_open_tmpfile();goto _TL19;_TL18: _TL19: _T33= Cyc_spec_outfile;_T34= _T33.curr;_T35= (uintptr_t)_T34;
# 194
if(!_T35)goto _TL1A;
Cyc_tabfile= Cyc_spec_outfile;goto _TL1B;
# 197
_TL1A: _T36= name_base;_T37= base_length;_T38= _tag_fat(".cyc",sizeof(char),5U);Cyc_tabfile= Cyc_stringappend(_T36,_T37,_T38);_TL1B: _T39= name_base;_T3A= short_base_length;_T3B= 
# 209 "cyclone/tools/bison/files.cyc"
_tag_fat(".stype.h",sizeof(char),9U);Cyc_attrsfile= Cyc_stringappend(_T39,_T3A,_T3B);_T3C= name_base;_T3D= short_base_length;_T3E= 
_tag_fat(".stype0.h",sizeof(char),10U);Cyc_attrs0file= Cyc_stringappend(_T3C,_T3D,_T3E);_T3F= name_base;_T40= short_base_length;_T41= 
_tag_fat(".guard.c",sizeof(char),9U);Cyc_guardfile= Cyc_stringappend(_T3F,_T40,_T41);}
# 219
void Cyc_open_extra_files (void){struct Cyc___cycFILE*_T0;struct Cyc___cycFILE*_T1;int _T2;int _T3;struct Cyc___cycFILE*_T4;
struct Cyc___cycFILE*ftmp;
int c;
# 224
ftmp= Cyc_tryopen(Cyc_attrsfile,"w");_T0= 
_check_null(Cyc_fattrs);Cyc_rewind(_T0);
_TL1C: _T1= _check_null(Cyc_fattrs);c= Cyc_getc(_T1);_T2= c;_T3= - 1;if(_T2!=_T3)goto _TL1D;else{goto _TL1E;}
_TL1D: Cyc_putc(c,ftmp);goto _TL1C;_TL1E: _T4= 
_check_null(Cyc_fattrs);Cyc_fclose(_T4);
Cyc_fattrs= ftmp;
# 231
Cyc_fguard= Cyc_tryopen(Cyc_guardfile,"w");}
# 236
struct Cyc___cycFILE*Cyc_tryopen(struct _fat_ptr name,const char*mode){struct _fat_ptr _T0;unsigned char*_T1;unsigned char*_T2;const char*_T3;const char*_T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;unsigned char*_TA;const char*_TB;struct Cyc___cycFILE*_TC;
# 238
struct Cyc___cycFILE*ptr;_T0= name;_T1= _untag_fat_ptr_check_bound(_T0,sizeof(char),1U);_T2= _check_null(_T1);_T3= (const char*)_T2;_T4= mode;
# 240
ptr= Cyc_fopen(_T3,_T4);
if(ptr!=0)goto _TL1F;{struct Cyc_String_pa_PrintArg_struct _TD;_TD.tag= 0;
_TD.f1= Cyc_program_name;_T5= _TD;}{struct Cyc_String_pa_PrintArg_struct _TD=_T5;void*_TE[1];_TE[0]= & _TD;_T6= Cyc_stderr;_T7= _tag_fat("%s: ",sizeof(char),5U);_T8= _tag_fat(_TE,sizeof(void*),1);Cyc_fprintf(_T6,_T7,_T8);}_T9= name;_TA= _untag_fat_ptr(_T9,sizeof(char),1U);_TB= (const char*)_TA;
perror(_TB);
Cyc_done(2);goto _TL20;_TL1F: _TL20: _TC= ptr;
# 246
return _TC;}
# 249
void Cyc_done(int k){struct Cyc___cycFILE*_T0;uintptr_t _T1;struct Cyc___cycFILE*_T2;uintptr_t _T3;struct Cyc___cycFILE*_T4;uintptr_t _T5;struct Cyc___cycFILE*_T6;uintptr_t _T7;struct Cyc___cycFILE*_T8;uintptr_t _T9;struct Cyc___cycFILE*_TA;uintptr_t _TB;struct Cyc___cycFILE*_TC;struct Cyc___cycFILE*_TD;int _TE;int _TF;struct Cyc___cycFILE*_T10;int _T11;struct Cyc___cycFILE*_T12;struct Cyc___cycFILE*_T13;int _T14;int _T15;struct Cyc___cycFILE*_T16;_T0= Cyc_faction;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL21;
Cyc_fclose(Cyc_faction);goto _TL22;_TL21: _TL22: _T2= Cyc_fattrs;_T3= (uintptr_t)_T2;
# 253
if(!_T3)goto _TL23;
Cyc_fclose(Cyc_fattrs);goto _TL24;_TL23: _TL24: _T4= Cyc_fattrs0;_T5= (uintptr_t)_T4;
# 256
if(!_T5)goto _TL25;
Cyc_fclose(Cyc_fattrs0);goto _TL26;_TL25: _TL26: _T6= Cyc_fguard;_T7= (uintptr_t)_T6;
# 259
if(!_T7)goto _TL27;
Cyc_fclose(Cyc_fguard);goto _TL28;_TL27: _TL28: _T8= Cyc_finput;_T9= (uintptr_t)_T8;
# 262
if(!_T9)goto _TL29;
Cyc_fclose(Cyc_finput);goto _TL2A;_TL29: _TL2A: _TA= Cyc_foutput;_TB= (uintptr_t)_TA;
# 265
if(!_TB)goto _TL2B;
Cyc_fclose(Cyc_foutput);goto _TL2C;_TL2B: _TL2C:
# 269
 if(k!=0)goto _TL2D;if(Cyc_ftable==0)goto _TL2D;{
struct Cyc___cycFILE*ftmp;
register int c;
# 273
ftmp= Cyc_tryopen(Cyc_tabfile,"w");_TC= 
_check_null(Cyc_ftable);Cyc_rewind(_TC);
_TL2F: _TD= _check_null(Cyc_ftable);c= Cyc_getc(_TD);_TE= c;_TF= - 1;if(_TE!=_TF)goto _TL30;else{goto _TL31;}
_TL30: Cyc_putc(c,ftmp);goto _TL2F;_TL31:
 Cyc_fclose(ftmp);_T10= 
_check_null(Cyc_ftable);Cyc_fclose(_T10);_T11= Cyc_definesflag;
# 280
if(!_T11)goto _TL32;
ftmp= Cyc_tryopen(Cyc_defsfile,"w");
Cyc_fflush(Cyc_fdefines);_T12= 
_check_null(Cyc_fdefines);Cyc_rewind(_T12);
_TL34: _T13= _check_null(Cyc_fdefines);c= Cyc_getc(_T13);_T14= c;_T15= - 1;if(_T14!=_T15)goto _TL35;else{goto _TL36;}
_TL35: Cyc_putc(c,ftmp);goto _TL34;_TL36:
 Cyc_fclose(ftmp);_T16= 
_check_null(Cyc_fdefines);Cyc_fclose(_T16);goto _TL33;_TL32: _TL33:;}goto _TL2E;_TL2D: _TL2E:
# 296
 exit(k);}
