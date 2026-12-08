#include <cyc_include.h>

# 326 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/signal.h"
 extern int kill(int,int);struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 231
extern void perror(const char*);
# 235
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 241
extern int putchar(int);
# 277
extern int Cyc_sprintf(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr);
# 155 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdlib.h"
extern void exit(int);extern char Cyc_Core_Failure[8U];struct Cyc_Core_Failure_exn_struct{char*tag;struct _fat_ptr f1;};
# 110 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/sys/wait.h"
extern int waitpid(int,int*,int);
# 648 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/unistd.h"
extern int close(int);
# 657
extern int dup2(int,int);
# 675
extern int execvp(const char*,const char**);
# 685
extern int fork (void);
# 724
extern int getpid (void);
# 753
extern int pipe(int*);
# 761
extern long Cyc_read(int,struct _fat_ptr,size_t);
# 814
extern long Cyc_write(int,struct _fat_ptr,size_t);
# 33 "cyclone/library/std/execinfo.cyc"
extern int backtrace(int*,int);
# 39
int Cyc_Execinfo_backtrace(struct _fat_ptr array,int size){int _T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;struct Cyc_Core_Failure_exn_struct*_T4;void*_T5;struct _fat_ptr _T6;unsigned char*_T7;int*_T8;int _T9;int _TA;_T0= size;_T1= (size_t)_T0;_T2= array;_T3= 
# 41
_get_fat_size(_T2,sizeof(int));if(_T1 <= _T3)goto _TL0;{struct Cyc_Core_Failure_exn_struct*_TB=_cycalloc(sizeof(struct Cyc_Core_Failure_exn_struct));_TB->tag= Cyc_Core_Failure;
({__typeof__(_tag_fat("backtrace: size > numelts(array)",sizeof(char),33U))_TC=_tag_fat("backtrace: size > numelts(array)",sizeof(char),33U);_TB->f1= _TC;});_T4= (struct Cyc_Core_Failure_exn_struct*)_TB;}_T5= (void*)_T4;_rethrow(_T5);goto _TL1;_TL0: _TL1: _T6= array;_T7= _untag_fat_ptr_check_bound(_T6,sizeof(int),1U);_T8= (int*)_T7;_T9= size;_TA= 
backtrace(_T8,_T9);return _TA;
# 47
return 0;}
# 53
int Cyc_Execinfo_bt (void){int*_T0;size_t _T1;int*_T2;int*_T3;int*_T4;int*_T5;int _T6;int _T7;int _T8;int*_T9;int _TA;int _TB;int*_TC;int _TD;int*_TE;int _TF;int _T10;int*_T11;int _T12;const char**_T13;const char**_T14;const char**_T15;const char**_T16;const char**_T17;const char**_T18;struct _fat_ptr _T19;struct Cyc_Int_pa_PrintArg_struct _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;unsigned char*_T1D;const char**_T1E;int _T1F;int _T20;int*_T21;int _T22;int*_T23;int _T24;int*_T25;int _T26;int*_T27;int _T28;int*_T29;int _T2A;int*_T2B;int _T2C;int*_T2D;int*_T2E;int*_T2F;struct _fat_ptr _T30;int _T31;int _T32;struct Cyc_Int_pa_PrintArg_struct _T33;int*_T34;int _T35;size_t _T36;char*_T37;int*_T38;int _T39;char*_T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;int _T3E;char*_T3F;struct _fat_ptr _T40;int _T41;size_t _T42;struct _fat_ptr _T43;struct _fat_ptr _T44;struct _fat_ptr _T45;struct _fat_ptr _T46;int _T47;char*_T48;struct _fat_ptr _T49;size_t _T4A;char _T4B;int _T4C;char _T4D;int _T4E;char _T4F;int _T50;_Bool _T51;_Bool _T52;int _T53;struct Cyc_Int_pa_PrintArg_struct _T54;int*_T55;int _T56;size_t _T57;char*_T58;int*_T59;int _T5A;char*_T5B;struct _fat_ptr _T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;struct Cyc_String_pa_PrintArg_struct _T5F;char*_T60;struct _fat_ptr _T61;struct _fat_ptr _T62;int _T63;int _T64;int _T65;struct _fat_ptr _T66;struct _fat_ptr _T67;int _T68;char*_T69;struct _fat_ptr _T6A;size_t _T6B;char _T6C;int _T6D;char _T6E;int _T6F;_Bool _T70;
int bt[20U];{size_t _T71=20U;size_t i;i= 0;_TL5: if(i < _T71)goto _TL3;else{goto _TL4;}_TL3: _T0= bt;_T1= i;_T0[_T1]= 0;i= i + 1;goto _TL5;_TL4:;}{
int pid;int self_pid;
# 57
int tochild[2U];_T2= tochild;_T2[0]= 0;_T3= tochild;_T3[1]= 0;{
int fromchild[2U];_T4= fromchild;_T4[0]= 0;_T5= fromchild;_T5[1]= 0;_T6= 
# 60
pipe(tochild);if(_T6)goto _TL8;else{goto _TL9;}_TL9: _T7= pipe(fromchild);if(_T7)goto _TL8;else{goto _TL6;}
_TL8: return 1;_TL6:
# 63
 self_pid= getpid();
# 65
pid= fork();_T8= pid;if(_T8!=0)goto _TLA;_T9= tochild;_TA= _T9[0U];_TB= 
# 67
dup2(_TA,0);if(_TB >= 0)goto _TLC;
perror("dup failed in backtrace");
exit(1);goto _TLD;_TLC: _TLD: _TC= tochild;_TD= _TC[1U];
# 71
close(_TD);_TE= fromchild;_TF= _TE[1U];_T10= 
dup2(_TF,1);if(_T10 >= 0)goto _TLE;
perror("dup failed in backtrace");
exit(1);goto _TLF;_TLE: _TLF: _T11= fromchild;_T12= _T11[0U];
# 76
close(_T12);{
# 78
const char*args[7U];_T13= args;
_T13[0]= "addr2line";_T14= args;
_T14[1]= "--demangle";_T15= args;
_T15[2]= "--basenames";_T16= args;
_T16[3]= "--functions";_T17= args;
_T17[4]= "--exe";_T18= args;{struct Cyc_Int_pa_PrintArg_struct _T71;_T71.tag= 1;
_T71.f1= self_pid;_T1A= _T71;}{struct Cyc_Int_pa_PrintArg_struct _T71=_T1A;void*_T72[1];_T72[0]= & _T71;_T1B= _tag_fat("/proc/%d/exe",sizeof(char),13U);_T1C= _tag_fat(_T72,sizeof(void*),1);_T19= Cyc_aprintf(_T1B,_T1C);}_T1D= _untag_fat_ptr_check_bound(_T19,sizeof(char),1U);_T18[5]= (const char*)_T1D;_T1E= args;
_T1E[6]= 0;_T1F= 
# 87
execvp("addr2line",args);_T20= - 1;if(_T1F!=_T20)goto _TL10;
perror("execlp failed during backtrace");goto _TL11;_TL10: _TL11:
 exit(1);}goto _TLB;
_TLA: if(pid >= 0)goto _TL12;_T21= tochild;_T22= _T21[0U];
# 92
close(_T22);_T23= tochild;_T24= _T23[1U];
close(_T24);_T25= fromchild;_T26= _T25[0U];
close(_T26);_T27= fromchild;_T28= _T27[1U];
close(_T28);
return 1;_TL12: _TLB: _T29= tochild;_T2A= _T29[0U];
# 100
close(_T2A);_T2B= fromchild;_T2C= _T2B[1U];
close(_T2C);_T2D= fromchild;{
int infd=_T2D[0U];_T2E= tochild;{
int outfd=_T2E[1U];_T2F= bt;_T30= 
# 106
_tag_fat(_T2F,sizeof(int),20U);_T31= (int)20U;{int n=Cyc_Execinfo_backtrace(_T30,_T31);{
# 108
int c=0;_TL17: if(c < n)goto _TL15;else{goto _TL16;}
_TL15:{char buf[100U];{struct Cyc_Int_pa_PrintArg_struct _T71;_T71.tag= 1;_T34= bt;_T35= c;_T36= (size_t)_T35;_T37= _check_known_subscript_notnull(_T34,20U,sizeof(int),_T36);_T38= (int*)_T37;_T39= *_T38;
_T71.f1= (unsigned)_T39;_T33= _T71;}{struct Cyc_Int_pa_PrintArg_struct _T71=_T33;void*_T72[1];_T72[0]= & _T71;_T3A= buf;_T3B= _tag_fat(_T3A,sizeof(char),100U);_T3C= _tag_fat("%#x\n",sizeof(char),5U);_T3D= _tag_fat(_T72,sizeof(void*),1);_T32= Cyc_sprintf(_T3B,_T3C,_T3D);}{int len=_T32;_T3E= outfd;_T3F= buf;_T40= 
_tag_fat(_T3F,sizeof(char),100U);_T41= len;_T42= (size_t)_T41;Cyc_write(_T3E,_T40,_T42);}}
# 108
c= c + 1;goto _TL17;_TL16:;}_T43= 
# 118
_tag_fat("Backtrace:\n  Function          Location\n  ----------------  --------------------------------\n",sizeof(char),94U);_T44= _tag_fat(0U,sizeof(void*),0);
# 115
Cyc_printf(_T43,_T44);{
# 119
int c=0;_TL1B: if(c < n)goto _TL19;else{goto _TL1A;}
_TL19:{_Bool unknown=(_Bool)1;
char d;
long ret;
int pos=0;_T45= 
# 125
_tag_fat("  ",sizeof(char),3U);_T46= _tag_fat(0U,sizeof(void*),0);Cyc_printf(_T45,_T46);
# 127
_TL1C: _T47= infd;_T48= & d;_T49= _tag_fat(_T48,sizeof(char),1U);_T4A= (size_t)1U;ret= Cyc_read(_T47,_T49,_T4A);_T4B= d;_T4C= (int)_T4B;
if(_T4C!=10)goto _TL1E;goto _TL1D;_TL1E: _T4D= d;_T4E= (int)_T4D;
# 130
if(_T4E==63)goto _TL20;
unknown= (_Bool)0;goto _TL21;_TL20: _TL21:
 pos= pos + 1;_T4F= d;_T50= (int)_T4F;
putchar(_T50);_T51= (_Bool)1;
# 126
if(_T51)goto _TL1C;else{goto _TL1D;}_TL1D: _T52= unknown;
# 136
if(!_T52)goto _TL22;{
char buf[100U];{struct Cyc_Int_pa_PrintArg_struct _T71;_T71.tag= 1;_T55= bt;_T56= c;_T57= (size_t)_T56;_T58= _check_known_subscript_notnull(_T55,20U,sizeof(int),_T57);_T59= (int*)_T58;_T5A= *_T59;
_T71.f1= (unsigned)_T5A;_T54= _T71;}{struct Cyc_Int_pa_PrintArg_struct _T71=_T54;void*_T72[1];_T72[0]= & _T71;_T5B= buf;_T5C= _tag_fat(_T5B,sizeof(char),100U);_T5D= _tag_fat("(%#x)",sizeof(char),6U);_T5E= _tag_fat(_T72,sizeof(void*),1);_T53= Cyc_sprintf(_T5C,_T5D,_T5E);}{int len=_T53;{struct Cyc_String_pa_PrintArg_struct _T71;_T71.tag= 0;_T60= buf;
({__typeof__(_tag_fat(_T60,sizeof(char),100U))_T72=_tag_fat(_T60,sizeof(char),100U);_T71.f1= _T72;});_T5F= _T71;}{struct Cyc_String_pa_PrintArg_struct _T71=_T5F;void*_T72[1];_T72[0]= & _T71;_T61= _tag_fat("%s",sizeof(char),3U);_T62= _tag_fat(_T72,sizeof(void*),1);Cyc_printf(_T61,_T62);}_T63= len;
pos= pos + _T63;}}goto _TL23;_TL22: _TL23:
# 143
 _TL24: _T64= pos;pos= _T64 + 1;_T65= _T64;if(_T65 < 16)goto _TL25;else{goto _TL26;}
_TL25: putchar(32);goto _TL24;_TL26: _T66= 
_tag_fat("  ",sizeof(char),3U);_T67= _tag_fat(0U,sizeof(void*),0);Cyc_printf(_T66,_T67);
# 148
_TL27: _T68= infd;_T69= & d;_T6A= _tag_fat(_T69,sizeof(char),1U);_T6B= (size_t)1U;ret= Cyc_read(_T68,_T6A,_T6B);_T6C= d;_T6D= (int)_T6C;
if(_T6D!=10)goto _TL29;goto _TL28;_TL29: _T6E= d;_T6F= (int)_T6E;
# 151
putchar(_T6F);_T70= (_Bool)1;
# 147
if(_T70)goto _TL27;else{goto _TL28;}_TL28:
# 153
 putchar(10);}
# 119
c= c + 1;goto _TL1B;_TL1A:;}
# 156
close(infd);
if(infd==outfd)goto _TL2B;
close(outfd);goto _TL2C;_TL2B: _TL2C:
# 160
 kill(pid,15);
waitpid(pid,0,0);
return 0;}}}}}}
